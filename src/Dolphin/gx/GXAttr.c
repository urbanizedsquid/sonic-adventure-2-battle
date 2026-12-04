/** Graphics FIFO control and vertex input setup. The command processor decodes vertices using the descriptors and formats queued here. */

#include "Dolphin/PPCArch.h"
#include "Dolphin/gx.h"
#include "Dolphin/hw_regs.h"
#include "Dolphin/os.h"
#include <stddef.h>

#if OS_BUILD_VERSION >= 20011002L
static struct __GXFifoObj *CPUFifo;
static struct __GXFifoObj *GPFifo;
#endif

static OSThread *__GXCurrentThread;
static GXBool CPGPLinked;
static BOOL GXOverflowSuspendInProgress;
static GXBreakPtCallback BreakPointCB;
static u32 __GXOverflowCount;
#if DEBUG
static int IsWGPipeRedirected;
#endif

#if OS_BUILD_VERSION >= 20011002L
#else
static struct __GXFifoObj *GPFifo;
static struct __GXFifoObj *CPUFifo;
#endif

void *__GXCurrentBP;

#if DEBUG
static char __data_0[] = "[GXOverflowHandler]";
#endif

/** Suspend the FIFO producer at the high watermark and wait for the GPU to drain it. */
static inline void GXOverflowHandler(s16 interrupt, OSContext *context)
{
#if DEBUG
    if (__gxVerif->verifyLevel > 1) {
        OSReport(__data_0);
    }
#endif
	OSAssertLine(0x15A, !GXOverflowSuspendInProgress);

    __GXOverflowCount++;
    __GXWriteFifoIntEnable(0, 1);
    __GXWriteFifoIntReset(1, 0);
    GXOverflowSuspendInProgress = TRUE;

#if DEBUG
    if (__gxVerif->verifyLevel > 1) {
        OSReport("[GXOverflowHandler Sleeping]");
    }
#endif
    OSSuspendThread(__GXCurrentThread);
}

/** Resume the FIFO producer at the low watermark and rearm overflow detection. */
static inline void GXUnderflowHandler(s16 interrupt, OSContext *context)
{
#if DEBUG
    if (__gxVerif->verifyLevel > 1) {
        OSReport("[GXUnderflowHandler]");
    }
#endif
	OSAssertLine(0x184, GXOverflowSuspendInProgress);

    OSResumeThread(__GXCurrentThread);
    GXOverflowSuspendInProgress = FALSE;
    __GXWriteFifoIntReset(1U, 1U);
    __GXWriteFifoIntEnable(1U, 0U);
}

static inline void GXBreakPointHandler(s16 interrupt, OSContext *context)
{
    OSContext exceptionContext;

    gx->cpEnable = gx->cpEnable & 0xFFFFFFDF;
    __cpReg[CP_CONTROL] = gx->cpEnable;
    if (BreakPointCB != NULL) {
        OSClearContext(&exceptionContext);
        OSSetCurrentContext(&exceptionContext);
        BreakPointCB();
        OSClearContext(&exceptionContext);
        OSSetCurrentContext(context);
    }
}

static void GXCPInterruptHandler(s16 interrupt, OSContext *context)
{
    gx->cpStatus = __cpReg[CP_STATUS];
    if (GET_REG_FIELD(gx->cpEnable, 1, 3) && GET_REG_FIELD(gx->cpStatus, 1, 1)) {
        GXUnderflowHandler(interrupt, context);
    }
    if (GET_REG_FIELD(gx->cpEnable, 1, 2) && GET_REG_FIELD(gx->cpStatus, 1, 0)) {
        GXOverflowHandler(interrupt, context);
    }
    if (GET_REG_FIELD(gx->cpEnable, 1, 5) && GET_REG_FIELD(gx->cpStatus, 1, 4)) {
        GXBreakPointHandler(interrupt, context);
    }
}

void GXInitFifoBase(GXFifoObj *fifo, void *base, u32 size)
{
    struct _GXFifoObjPriv *realFifo = (struct _GXFifoObjPriv *)fifo;

    OSAssertMsgLine(0x1FF, realFifo != CPUFifo, "GXInitFifoBase: fifo is attached to CPU");
    OSAssertMsgLine(0x201, realFifo != GPFifo, "GXInitFifoBase: fifo is attached to GP");
    OSAssertMsgLine(0x203, ((u32)base & 0x1F) == 0, "GXInitFifoBase: base must be 32B aligned");
    OSAssertMsgLine(0x205, base != NULL, "GXInitFifoBase: base pointer is NULL");
    OSAssertMsgLine(0x207, (size & 0x1F) == 0, "GXInitFifoBase: size must be 32B aligned");
    OSAssertMsgLine(0x209, size >= 0x10000, "GXInitFifoBase: fifo is not large enough");

    realFifo->base = base;
    realFifo->end = (u8 *)base + size - 4;
    realFifo->size = size;
    realFifo->rwDistance = 0;
    GXInitFifoLimits(fifo, size - 0x4000, (size >> 1) & ~0x1F);
    GXInitFifoPtrs(fifo, base, base);
}

void GXInitFifoPtrs(GXFifoObj *fifo, void *readPtr, void *writePtr)
{
    struct __GXFifoObj *realFifo = (struct __GXFifoObj *)fifo;
    BOOL enabled;

    OSAssertMsgLine(0x231, realFifo != CPUFifo, "GXInitFifoPtrs: fifo is attached to CPU");
    OSAssertMsgLine(0x233, realFifo != GPFifo, "GXInitFifoPtrs: fifo is attached to GP");
    OSAssertMsgLine(0x235, ((u32)readPtr & 0x1F) == 0, "GXInitFifoPtrs: readPtr not 32B aligned");
    OSAssertMsgLine(0x237, ((u32)writePtr & 0x1F) == 0, "GXInitFifoPtrs: writePtr not 32B aligned");
    OSAssertMsgLine(0x23A, realFifo->base <= readPtr && readPtr < realFifo->top, "GXInitFifoPtrs: readPtr not in fifo range");
    OSAssertMsgLine(0x23D, realFifo->base <= writePtr && writePtr < realFifo->top, "GXInitFifoPtrs: writePtr not in fifo range");

    enabled = OSDisableInterrupts();
    realFifo->rdPtr = readPtr;
    realFifo->wrPtr = writePtr;
    realFifo->count = (u8 *)writePtr - (u8 *)readPtr;
    if (realFifo->count < 0) {
        realFifo->count += realFifo->size;
    }
    OSRestoreInterrupts(enabled);
}

void GXInitFifoLimits(GXFifoObj *fifo, u32 hiWatermark, u32 loWatermark)
{
    struct __GXFifoObj *realFifo = (struct __GXFifoObj *)fifo;

    OSAssertMsgLine(0x262, realFifo != GPFifo, "GXInitFifoLimits: fifo is attached to GP");
    OSAssertMsgLine(0x264, (hiWatermark & 0x1F) == 0, "GXInitFifoLimits: hiWatermark not 32B aligned");
    OSAssertMsgLine(0x266, (loWatermark & 0x1F) == 0, "GXInitFifoLimits: loWatermark not 32B aligned");
    OSAssertMsgLine(0x268, hiWatermark < realFifo->top - realFifo->base, "GXInitFifoLimits: hiWatermark too large");
    OSAssertMsgLine(0x26A, loWatermark < hiWatermark, "GXInitFifoLimits: hiWatermark below lo watermark");

    realFifo->hiWatermark = hiWatermark;
    realFifo->loWatermark = loWatermark;
}

/** Point the CPU command stream at this FIFO and link it to the GPU when they share a buffer. */
void GXSetCPUFifo(GXFifoObj *fifo)
{
    struct __GXFifoObj *realFifo = (struct __GXFifoObj *)fifo;
    BOOL enabled = OSDisableInterrupts();

    CPUFifo = realFifo;
    if (CPUFifo == GPFifo) {
        u32 reg = 0;

        __piReg[PI_FIFO_START] = (u32)realFifo->base & ~OS_BASE_UNCACHED;
        __piReg[PI_FIFO_END] = (u32)realFifo->top & ~OS_BASE_UNCACHED;
        SET_REG_FIELD(0x294, reg, 21, 5, ((u32)realFifo->wrPtr & ~OS_BASE_UNCACHED) >> 5);
        SET_REG_FIELD(0x295, reg, 1, 26, 0);
        __piReg[PI_FIFO_PTR] = reg;
        CPGPLinked = GX_TRUE;
        __GXWriteFifoIntReset(1, 1);
        __GXWriteFifoIntEnable(1, 0);
        __GXFifoLink(1);
    } else {
        u32 reg;

        if (CPGPLinked) {
            __GXFifoLink(0);
            CPGPLinked = GX_FALSE;
        }
        __GXWriteFifoIntEnable(0, 0);
        reg = 0;
        __piReg[PI_FIFO_START] = (u32)realFifo->base & ~OS_BASE_UNCACHED;
        __piReg[PI_FIFO_END] = (u32)realFifo->top & ~OS_BASE_UNCACHED;
        SET_REG_FIELD(0x2B7, reg, 21, 5, ((u32)realFifo->wrPtr & ~OS_BASE_UNCACHED) >> 5);
        SET_REG_FIELD(0x2B8, reg, 1, 26, 0);
        __piReg[PI_FIFO_PTR] = reg;
    }

    __mwerks_sync();

    OSRestoreInterrupts(enabled);
}

/** Replace the GPU's command stream with reads paused until the new FIFO state is installed. */
void GXSetGPFifo(GXFifoObj *fifo)
{
    struct __GXFifoObj *realFifo = (struct __GXFifoObj *)fifo;
    BOOL enabled = OSDisableInterrupts();

    __GXFifoReadDisable();
    __GXWriteFifoIntEnable(0, 0);
    GPFifo = realFifo;

    __cpReg[CP_FIFO_BASE_LO] = (u32)realFifo->base & 0xFFFF;
    __cpReg[CP_FIFO_END_LO] = (u32)realFifo->top & 0xFFFF;
    __cpReg[CP_FIFO_RW_DISTANCE_LO] = realFifo->count & 0xFFFF;
    __cpReg[CP_FIFO_WRITE_POINTER_LO] = (u32)realFifo->wrPtr & 0xFFFF;
    __cpReg[CP_FIFO_READ_POINTER_LO] = (u32)realFifo->rdPtr & 0xFFFF;
    __cpReg[CP_FIFO_HI_WATERMARK_LO] = (u32)realFifo->hiWatermark & 0xFFFF;
    __cpReg[CP_FIFO_LO_WATERMARK_LO] = (u32)realFifo->loWatermark & 0xFFFF;
    __cpReg[CP_FIFO_BASE_HI] = ((u32)realFifo->base & ~OS_BASE_UNCACHED) >> 16;
    __cpReg[CP_FIFO_END_HI] = ((u32)realFifo->top & ~OS_BASE_UNCACHED) >> 16;
    __cpReg[CP_FIFO_RW_DISTANCE_HI] = realFifo->count >> 16;
    __cpReg[CP_FIFO_WRITE_POINTER_HI] = ((u32)realFifo->wrPtr & ~OS_BASE_UNCACHED) >> 16;
    __cpReg[CP_FIFO_READ_POINTER_HI] = ((u32)realFifo->rdPtr & ~OS_BASE_UNCACHED) >> 16;
    __cpReg[CP_FIFO_HI_WATERMARK_HI] = (u32)realFifo->hiWatermark >> 16;
    __cpReg[CP_FIFO_LO_WATERMARK_HI] = (u32)realFifo->loWatermark >> 16;

    __mwerks_sync();

    if (CPUFifo == GPFifo) {
        CPGPLinked = GX_TRUE;
        __GXWriteFifoIntEnable(1, 0);
        __GXFifoLink(1);
    } else {
        CPGPLinked = GX_FALSE;
        __GXWriteFifoIntEnable(0, 0);
        __GXFifoLink(0);
    }
    __GXWriteFifoIntReset(1, 1);
    __GXFifoReadEnable();
    OSRestoreInterrupts(enabled);
}

#define SOME_MACRO1(fifo)                                  \
	do {                                                   \
		u32 temp = __cpReg[CP_FIFO_READ_POINTER_HI] << 16; \
		temp |= __cpReg[CP_FIFO_READ_POINTER_LO];          \
		fifo->rdPtr = OSPhysicalToCached(temp);            \
	} while (0)

#define SOME_MACRO2(fifo)                                 \
	do {                                                  \
		u32 temp = __cpReg[CP_FIFO_RW_DISTANCE_HI] << 16; \
		temp |= __cpReg[CP_FIFO_RW_DISTANCE_LO];          \
		fifo->count = temp;                               \
	} while (0)

void *__GXCurrentBP;

void __GXFifoInit(void)
{
    __OSSetInterruptHandler(__OS_INTERRUPT_PI_CP, GXCPInterruptHandler);
    __OSUnmaskInterrupts(OS_INTERRUPTMASK_PI_CP);
    __GXCurrentThread = OSGetCurrentThread();
    GXOverflowSuspendInProgress = FALSE;
#if OS_BUILD_VERSION >= 20011002L
    CPUFifo = NULL;
    GPFifo = NULL;
#endif
}

void __GXFifoReadEnable(void)
{
    SET_REG_FIELD(0, gx->cpEnable, 1, 0, 1);
    __cpReg[CP_CONTROL] = gx->cpEnable;
}

void __GXFifoReadDisable(void)
{
    SET_REG_FIELD(0, gx->cpEnable, 1, 0, 0);
    __cpReg[CP_CONTROL] = gx->cpEnable;
}

void __GXFifoLink(u8 en)
{
    SET_REG_FIELD(0x4B0, gx->cpEnable, 1, 4, (en != 0) ? 1 : 0);
    __cpReg[CP_CONTROL] = gx->cpEnable;
}

void __GXWriteFifoIntEnable(u8 hiWatermarkEn, u8 loWatermarkEn)
{
    SET_REG_FIELD(0x4C6, gx->cpEnable, 1, 2, hiWatermarkEn);
    SET_REG_FIELD(0x4C7, gx->cpEnable, 1, 3, loWatermarkEn);
    __cpReg[CP_CONTROL] = gx->cpEnable;
}

void __GXWriteFifoIntReset(u8 hiWatermarkClr, u8 loWatermarkClr)
{
    SET_REG_FIELD(0x4DE, gx->cpClr, 1, 0, hiWatermarkClr);
    SET_REG_FIELD(0x4DF, gx->cpClr, 1, 1, loWatermarkClr);
    __cpReg[CP_CLEAR] = gx->cpClr;
}

#define SET_REG_FIELD2(line, reg, mask, val)                                                       \
	do {                                                                                           \
		OSAssertMsgLine(line, ((val) & ~(mask)) == 0, "GX Internal: Register field out of range"); \
		(reg) = ((u32)(reg) & ~(mask)) | ((u32)(val));                                             \
	} while (0)

#include "Dolphin/GX/GXAttr.h"


#define CHECK_ATTRPTR(line, attrPtr) OSAssertMsgLine(line, (attrPtr) != NULL, "GXSetVtxDescv: attrPtr is NULL")
#define CHECK_ATTRNAME(line, attr) \
	OSAssertMsgLine(line, (attr) >= GX_VA_PNMTXIDX && (attr) < GX_VA_MAX_ATTR, "GXSetVtxDesc: Invalid vertex attribute name")
#define CHECK_ATTRNAME2(line, attr) \
	OSAssertMsgLine(line, (attr) >= GX_VA_POS && (attr) <= GX_VA_MAX_ATTR, "GXSetVtxAttrFmt: Invalid vertex attribute name")
#define CHECK_ATTRNAME3(line, attr) \
	OSAssertMsgLine(line, (attr) >= GX_VA_POS && (attr) <= GX_LIGHT_ARRAY, "GXSetArray: Invalid vertex attribute name")
#define CHECK_ATTRTYPE(line, type) \
	OSAssertMsgLine(line, (type) >= GX_NONE && (type) <= GX_INDEX16, "GXSetVtxDesc: Invalid vertex attribute type")
#define CHECK_VTXFMT(line, vtxfmt) OSAssertMsgLine(line, (vtxfmt) < GX_MAX_VTXFMT, "GXSetVtxAttrFmt: Format Index is out of range")
#define CHECK_FRAC(line, frac)     OSAssertMsgLine(line, (frac) < 32, "GXSetVtxAttrFmt: Frac value is >= 32")
#define CHECK_LISTPTR(line, list)  OSAssertMsgLine(line, (list) != NULL, "GXSetVtxAttrFmt: list pointer is NULL")

static void __GXXfVtxSpecs(void)
{
    u32 nCols = 0;
    u32 nNrm;
    u32 nTex;
    u32 reg;

    nCols = GET_REG_FIELD(gx->vcdLo, 2, 13) ? 1 : 0;
    nCols += GET_REG_FIELD(gx->vcdLo, 2, 15) ? 1 : 0;
    nNrm = gx->hasBiNrms ? 2 : gx->hasNrms ? 1 : 0;
    nTex = 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 0) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 2) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 4) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 6) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 8) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 10) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 12) ? 1 : 0;
    nTex += GET_REG_FIELD(gx->vcdHi, 2, 14) ? 1 : 0;
    reg = (nCols) | (nNrm << 2) | (nTex << 4);
    GX_WRITE_XF_REG(8, reg);
#if OS_BUILD_VERSION >= 20011002L
    gx->bpSent = 1;
#else
    gx->bpSent = 0;
#endif
}

static inline void SETVCDATTR(GXAttr Attr, GXAttrType Type)
{
    switch (Attr) {
    case GX_VA_PNMTXIDX:
	{
        SET_REG_FIELD(0xA8, gx->vcdLo, 1, 0, Type);
        break;
    }
    case GX_VA_TEX0MTXIDX:
	{
        SET_REG_FIELD(0xA9, gx->vcdLo, 1, 1, Type);
        break;
    }
    case GX_VA_TEX1MTXIDX:
	{
        SET_REG_FIELD(0xAA, gx->vcdLo, 1, 2, Type);
        break;
    }
    case GX_VA_TEX2MTXIDX:
	{
        SET_REG_FIELD(0xAB, gx->vcdLo, 1, 3, Type);
        break;
    }
    case GX_VA_TEX3MTXIDX:
	{
        SET_REG_FIELD(0xAC, gx->vcdLo, 1, 4, Type);
        break;
    }
    case GX_VA_TEX4MTXIDX:
	{
        SET_REG_FIELD(0xAD, gx->vcdLo, 1, 5, Type);
        break;
    }
    case GX_VA_TEX5MTXIDX:
	{
        SET_REG_FIELD(0xAE, gx->vcdLo, 1, 6, Type);
        break;
    }
    case GX_VA_TEX6MTXIDX:
	{
        SET_REG_FIELD(0xAf, gx->vcdLo, 1, 7, Type);
        break;
    }
    case GX_VA_TEX7MTXIDX:
	{
        SET_REG_FIELD(0xB0, gx->vcdLo, 1, 8, Type);
        break;
    }
    case GX_VA_POS:
	{
        SET_REG_FIELD(0xB1, gx->vcdLo, 2, 9, Type);
        break;
    }
    case GX_VA_NRM:
	{
#if OS_BUILD_VERSION >= 20011002L
        if (Type != GX_NONE) {
            gx->hasNrms = 1;
            gx->hasBiNrms = 0;
            gx->nrmType = Type;
        } else {
            gx->hasNrms = 0;
        }
#else
        gx->hasNrms = (Type != 0);
        if (Type != GX_NONE) {
            gx->nrmType = Type;
        }
#endif
        break;
    }
    case GX_VA_NBT:
	{
#if OS_BUILD_VERSION >= 20011002L
        if (Type != GX_NONE) {
            gx->hasBiNrms = 1;
            gx->hasNrms = 0;
            gx->nrmType = Type;
        } else {
            gx->hasBiNrms = 0;
        }
#else
        gx->hasBiNrms = (Type != 0);
        if (Type != GX_NONE) {
            gx->nrmType = Type;
        }
#endif
        break;
    }
    case GX_VA_CLR0:
	{
        SET_REG_FIELD(0xBA, gx->vcdLo, 2, 13, Type);
        break;
    }
    case GX_VA_CLR1:
	{
        SET_REG_FIELD(0xBB, gx->vcdLo, 2, 15, Type);
        break;
    }
    case GX_VA_TEX0:
	{
        SET_REG_FIELD(0xBC, gx->vcdHi, 2, 0, Type);
        break;
    }
    case GX_VA_TEX1:
	{
        SET_REG_FIELD(0xBD, gx->vcdHi, 2, 2, Type);
        break;
    }
    case GX_VA_TEX2:
	{
        SET_REG_FIELD(0xBE, gx->vcdHi, 2, 4, Type);
        break;
    }
    case GX_VA_TEX3:
	{
        SET_REG_FIELD(0xBF, gx->vcdHi, 2, 6, Type);
        break;
    }
    case GX_VA_TEX4:
	{
        SET_REG_FIELD(0xC0, gx->vcdHi, 2, 8, Type);
        break;
    }
    case GX_VA_TEX5:
	{
        SET_REG_FIELD(0xC1, gx->vcdHi, 2, 10, Type);
        break;
    }
    case GX_VA_TEX6:
	{
        SET_REG_FIELD(0xC2, gx->vcdHi, 2, 12, Type);
        break;
    }
    case GX_VA_TEX7:
	{
        SET_REG_FIELD(0xC3, gx->vcdHi, 2, 14, Type);
        break;
    }
    }
}

void GXSetVtxDesc(GXAttr attr, GXAttrType type)
{
    CHECK_GXBEGIN(0xCC, "GXSetVtxDesc");
    CHECK_ATTRNAME(0xCF, attr);
    CHECK_ATTRTYPE(0xD1, type);

    SETVCDATTR(attr, type);
    if (gx->hasNrms || gx->hasBiNrms) {
        SET_REG_FIELD(0xD7, gx->vcdLo, 2, 11, gx->nrmType);
    } else {
        SET_REG_FIELD(0x00, gx->vcdLo, 2, 11, 0);
    }
    gx->dirtyState |= 8;
}

/** Upload the vertex descriptors and size the dummy vertices used to flush the pipeline. */
void __GXSetVCD(void)
{
    static u8 tbl1[] = {0, 4, 1, 2};
    static u8 tbl2[] = {0, 8, 1, 2};
    static u8 tbl3[] = {0, 12, 1, 2};
    unsigned long vlm;
    unsigned long b;
    unsigned long vl;
    unsigned long vh;

    GX_WRITE_SOME_REG4(8, 0x50, gx->vcdLo, -12);
    GX_WRITE_SOME_REG4(8, 0x60, gx->vcdHi, -12);
    __GXXfVtxSpecs();
    if (gx->vNum != 0) {
        vl = gx->vcdLo;
        vh = gx->vcdHi;
        vlm = GET_REG_FIELD(vl, 1, 0);
        vlm += (u8)GET_REG_FIELD(vl, 1, 1);
        vlm += (u8)GET_REG_FIELD(vl, 1, 2);
        vlm += (u8)GET_REG_FIELD(vl, 1, 3);
        vlm += (u8)GET_REG_FIELD(vl, 1, 4);
        vlm += (u8)GET_REG_FIELD(vl, 1, 5);
        vlm += (u8)GET_REG_FIELD(vl, 1, 6);
        vlm += (u8)GET_REG_FIELD(vl, 1, 7);
        vlm += (u8)GET_REG_FIELD(vl, 1, 8);
        vlm += tbl3[(u8)GET_REG_FIELD(vl, 2, 9)];
        b = (gx->hasBiNrms << 1) + 1;
        vlm += tbl3[(u8)GET_REG_FIELD(vl, 2, 11)] * b;
        vlm += tbl1[(u8)GET_REG_FIELD(vl, 2, 13)];
        vlm += tbl1[(u8)GET_REG_FIELD(vl, 2, 15)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 0)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 2)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 4)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 6)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 8)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 10)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 12)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 14)];
        gx->vLim = vlm;
    }
}

void GXClearVtxDesc(void)
{
    CHECK_GXBEGIN(0x1D3, "GXClearVtxDesc");
    gx->vcdLo = 0;
    SET_REG_FIELD(0x00, gx->vcdLo, 2, 9, 1);
    gx->vcdHi = 0;
    gx->hasNrms = 0;
    gx->hasBiNrms = 0;
    gx->dirtyState |= 8;
}

static inline void SETVAT(u32 *va, u32 *vb, u32 *vc, GXAttr attr, GXCompCnt cnt, GXCompType type, u8 shft)
{
    switch (attr) {
    case GX_VA_POS:
	{
        SET_REG_FIELD(511, *va, 1, 0, cnt);
        SET_REG_FIELD(512, *va, 3, 1, type);
        SET_REG_FIELD(513, *va, 5, 4, shft);
        break;
    }
    case GX_VA_NRM:
    case GX_VA_NBT:
	{
        SET_REG_FIELD(521, *va, 3, 10, type);
        if (cnt == GX_NRM_NBT3) {
            SET_REG_FIELD(0, *va, 1, 9, 1);
            SET_REG_FIELD(0, *va, 1, 31, 1);
        } else {
            SET_REG_FIELD(527, *va, 1, 9, cnt);
            SET_REG_FIELD(528, *va, 1, 31, 0);
        }
        break;
    }
    case GX_VA_CLR0:
	{
        SET_REG_FIELD(0x215, *va, 1, 13, cnt);
        SET_REG_FIELD(0x216, *va, 3, 14, type);
        break;
    }
    case GX_VA_CLR1:
	{
        SET_REG_FIELD(0x219, *va, 1, 0x11, cnt);
        SET_REG_FIELD(0x21A, *va, 3, 18, type);
        break;
    }
    case GX_VA_TEX0:
	{
        SET_REG_FIELD(0x21D, *va, 1, 0x15, cnt);
        SET_REG_FIELD(0x21E, *va, 3, 0x16, type);
        SET_REG_FIELD(0x21F, *va, 5, 0x19, shft);
        break;
    }
    case GX_VA_TEX1:
	{
        SET_REG_FIELD(0x222, *vb, 1, 0, cnt);
        SET_REG_FIELD(0x223, *vb, 3, 1, type);
        SET_REG_FIELD(0x224, *vb, 5, 4, shft);
        break;
    }
    case GX_VA_TEX2:
	{
        SET_REG_FIELD(0x227, *vb, 1, 9, cnt);
        SET_REG_FIELD(0x228, *vb, 3, 10, type);
        SET_REG_FIELD(0x229, *vb, 5, 13, shft);
        break;
    }
    case GX_VA_TEX3:
	{
        SET_REG_FIELD(0x22C, *vb, 1, 18, cnt);
        SET_REG_FIELD(0x22D, *vb, 3, 19, type);
        SET_REG_FIELD(0x22E, *vb, 5, 22, shft);
        break;
    }
    case GX_VA_TEX4:
	{
        SET_REG_FIELD(0x231, *vb, 1, 27, cnt);
        SET_REG_FIELD(0x232, *vb, 3, 28, type);
        SET_REG_FIELD(0x233, *vc, 5, 0, shft);
        break;
    }
    case GX_VA_TEX5:
	{
        SET_REG_FIELD(0x236, *vc, 1, 5, cnt);
        SET_REG_FIELD(0x237, *vc, 3, 6, type);
        SET_REG_FIELD(0x238, *vc, 5, 9, shft);
        break;
    }
    case GX_VA_TEX6:
	{
        SET_REG_FIELD(0x23B, *vc, 1, 14, cnt);
        SET_REG_FIELD(0x23C, *vc, 3, 15, type);
        SET_REG_FIELD(0x23D, *vc, 5, 18, shft);
        break;
    }
    case GX_VA_TEX7:
	{
        SET_REG_FIELD(0x240, *vc, 1, 23, cnt);
        SET_REG_FIELD(0x241, *vc, 3, 24, type);
        SET_REG_FIELD(0x242, *vc, 5, 27, shft);
        break;
    }
    }
}

void GXSetVtxAttrFmt(GXVtxFmt vtxfmt, GXAttr attr, GXCompCnt cnt, GXCompType type, u8 frac)
{
    u32 *va;
    u32 *vb;
    u32 *vc;

    CHECK_GXBEGIN(0x252, "GXSetVtxAttrFmt");
    CHECK_VTXFMT(0x253, vtxfmt);
    CHECK_ATTRNAME2(0x255, attr);
    CHECK_FRAC(0x256, frac);
    va = &gx->vatA[vtxfmt];
    vb = &gx->vatB[vtxfmt];
    vc = &gx->vatC[vtxfmt];
    SETVAT(va, vb, vc, attr, cnt, type, frac);
    gx->dirtyState |= 0x10;
    gx->dirtyVAT |= (u8)(1 << (u8)vtxfmt);
}

/** Upload only the vertex formats changed since the previous draw. */
void __GXSetVAT(void)
{
    u8 i;

    for (i = 0; i < 8; i++) {
        if (gx->dirtyVAT & (1 << (u8)i)) {
            GX_WRITE_SOME_REG4(8, i | 0x70, gx->vatA[i], i - 12);
            GX_WRITE_SOME_REG4(8, i | 0x80, gx->vatB[i], i - 12);
            GX_WRITE_SOME_REG4(8, i | 0x90, gx->vatC[i], i - 12);
        }
    }
    gx->dirtyVAT = 0;
}

/** Set the memory base and byte stride for one indexed vertex attribute. */
void GXSetArray(GXAttr attr, void *base_ptr, u8 stride)
{
    GXAttr cpAttr;
    unsigned long phyAddr;

    attr;

    CHECK_GXBEGIN(0x34F, "GXSetArray");
    if (attr == GX_VA_NBT) {
        attr = GX_VA_NRM;
    }
    CHECK_ATTRNAME3(0x352, attr);
    cpAttr = attr - GX_VA_POS;
    phyAddr = (u32)base_ptr & 0x3FFFFFFF;
    GX_WRITE_SOME_REG2(8, cpAttr | 0xA0, phyAddr, cpAttr - 12);
    GX_WRITE_SOME_REG3(8, cpAttr | 0xB0, stride, cpAttr - 12);
}

void GXInvalidateVtxCache(void)
{
    CHECK_GXBEGIN(0x368, "GXInvalidateVtxCache");
    GX_WRITE_U8(0x48);
}

void GXSetTexCoordGen2(GXTexCoordID dst_coord, GXTexGenType func, GXTexGenSrc src_param, u32 mtx, GXBool normalize, u32 pt_texmtx)
{
    u32 reg = 0;
    u32 row;
    u32 bumprow; // unused
    u32 form;
    GXAttr mtxIdAttr;

    CHECK_GXBEGIN(936, "GXSetTexCoordGen");
    OSAssertMsgLine(937, dst_coord < 8, "GXSetTexCoordGen: Invalid coordinate Id");
    form = 0;
    row = 5;
    switch (src_param) {
    case GX_TG_POS:
	{
        row = 0;
        form = 1;
        break;
    }
    case GX_TG_NRM:
	{
        row = 1;
        form = 1;
        break;
    }
    case GX_TG_BINRM:
	{
        row = 3;
        form = 1;
        break;
    }
    case GX_TG_TANGENT:
	{
        row = 4;
        form = 1;
        break;
    }
    case GX_TG_COLOR0:
	{
        row = 2;
        break;
    }
    case GX_TG_COLOR1:
	{
        row = 2;
        break;
    }
    case GX_TG_TEX0:
	{
        row = 5;
        break;
    }
    case GX_TG_TEX1:
	{
        row = 6;
        break;
    }
    case GX_TG_TEX2:
	{
        row = 7;
        break;
    }
    case GX_TG_TEX3:
	{
        row = 8;
        break;
    }
    case GX_TG_TEX4:
	{
        row = 9;
        break;
    }
    case GX_TG_TEX5:
	{
        row = 10;
        break;
    }
    case GX_TG_TEX6:
	{
        row = 11;
        break;
    }
    case GX_TG_TEX7:
	{
        row = 12;
        break;
    }
    case GX_TG_TEXCOORD0:
	{
        bumprow;
        break;
    }
    case GX_TG_TEXCOORD1:
	{
        bumprow;
        break;
    }
    case GX_TG_TEXCOORD2:
	{
        bumprow;
        break;
    }
    case GX_TG_TEXCOORD3:
	{
        bumprow;
        break;
    }
    case GX_TG_TEXCOORD4:
	{
        bumprow;
        break;
    }
    case GX_TG_TEXCOORD5:
	{
        bumprow;
        break;
    }
    case GX_TG_TEXCOORD6:
	{
        bumprow;
        break;
    }
    default:
	{
        OSAssertMsgLine(965, 0, "GXSetTexCoordGen: Invalid source parameter");
        break;
    }
    }
    switch (func) {
    case GX_TG_MTX3X4:
	{
        SET_REG_FIELD(974, reg, 1, 1, 0);
        SET_REG_FIELD(975, reg, 1, 2, form);
        SET_REG_FIELD(976, reg, 3, 4, 0);
        SET_REG_FIELD(977, reg, 5, 7, row);
        break;
    }
    case GX_TG_MTX2X4:
	{
        SET_REG_FIELD(981, reg, 1, 1, 1);
        SET_REG_FIELD(982, reg, 1, 2, form);
        SET_REG_FIELD(983, reg, 3, 4, 0);
        SET_REG_FIELD(984, reg, 5, 7, row);
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
	{
        OSAssertMsgLine(997, src_param >= 12 && src_param <= 18, "GXSetTexCoordGen:  Bump source texture value is invalid");
        SET_REG_FIELD(998, reg, 1, 1, 0);
        SET_REG_FIELD(999, reg, 1, 2, form);
        SET_REG_FIELD(1000, reg, 3, 4, 1);
        SET_REG_FIELD(1001, reg, 5, 7, row);
        SET_REG_FIELD(1002, reg, 3, 12, src_param - 12);
        SET_REG_FIELD(1003, reg, 3, 15, func - 2);
        break;
    }
    case GX_TG_SRTG:
	{
        SET_REG_FIELD(1007, reg, 1, 1, 0);
        SET_REG_FIELD(1008, reg, 1, 2, form);
        if (src_param == GX_TG_COLOR0) {
            SET_REG_FIELD(0, reg, 3, 4, 2);
        } else {
            SET_REG_FIELD(0, reg, 3, 4, 3);
        }
        SET_REG_FIELD(0, reg, 5, 7, 2);
        break;
    }
    default:
	{
        OSAssertMsgLine(1019, 0, "GXSetTexCoordGen:  Invalid function");
        break;
    }
    }
    GX_WRITE_XF_REG(dst_coord + 0x40, reg);
    reg = 0;
    SET_REG_FIELD(1038, reg, 6, 0, pt_texmtx - 64);
    SET_REG_FIELD(1039, reg, 1, 8, normalize);
    GX_WRITE_XF_REG(dst_coord + 0x50, reg);
    switch (dst_coord) {
    case GX_TEXCOORD0:
	{
        SET_REG_FIELD(1048, gx->matIdxA, 6, 6, mtx);
        break;
    }
    case GX_TEXCOORD1:
	{
        SET_REG_FIELD(1049, gx->matIdxA, 6, 12, mtx);
        break;
    }
    case GX_TEXCOORD2:
	{
        SET_REG_FIELD(1050, gx->matIdxA, 6, 18, mtx);
        break;
    }
    case GX_TEXCOORD3:
	{
        SET_REG_FIELD(1051, gx->matIdxA, 6, 24, mtx);
        break;
    }
    case GX_TEXCOORD4:
	{
        SET_REG_FIELD(1052, gx->matIdxB, 6, 0, mtx);
        break;
    }
    case GX_TEXCOORD5:
	{
        SET_REG_FIELD(1053, gx->matIdxB, 6, 6, mtx);
        break;
    }
    case GX_TEXCOORD6:
	{
        SET_REG_FIELD(1054, gx->matIdxB, 6, 12, mtx);
        break;
    }
    default:
	{
        SET_REG_FIELD(1055, gx->matIdxB, 6, 18, mtx);
        break;
    }
    }
    mtxIdAttr = dst_coord + 1;
    __GXSetMatrixIndex(mtxIdAttr);
}

void GXSetNumTexGens(u8 nTexGens)
{
    CHECK_GXBEGIN(0x41B, "GXSetNumTexGens");
    SET_REG_FIELD(0x41D, gx->genMode, 4, 0, nTexGens);
    GX_WRITE_XF_REG(0x3F, nTexGens);
    gx->dirtyState |= 4;
}
