/*
 * Dolphin cache maintenance acts on hardware cache lines and orders data
 * stores against instruction fetches. For example, OSExceptionInit flushes
 * copied vectors with DCFlushRangeNoSync and invalidates the instruction cache
 * with ICInvalidateRange before dispatch.
 */
#include "Dolphin/PPCArch.h"
#include "Dolphin/db.h"
#include "Dolphin/os.h"





void DCFlashInvalidate(void)
{
    TRAP_UNIMPLEMENTED;
}

/** Synchronize pending operations before enabling the data cache through HID0. */


ASM void DCEnable(void)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc

	sync

	mfspr  r3, SPR_HID0
	ori    r3, r3, HID0_DCE
	mtspr  SPR_HID0, r3

	blr
#endif // clang-format on
}





void DCDisable(void)
{
    TRAP_UNIMPLEMENTED;
}





void DCFreeze(void)
{
    TRAP_UNIMPLEMENTED;
}





void DCUnfreeze(void)
{
    TRAP_UNIMPLEMENTED;
}





void DCTouchLoad(void)
{
    TRAP_UNIMPLEMENTED;
}





void DCBlockZero(void)
{
    TRAP_UNIMPLEMENTED;
}





void DCBlockStore(void)
{
    TRAP_UNIMPLEMENTED;
}





void DCBlockFlush(void)
{
    TRAP_UNIMPLEMENTED;
}





void DCBlockInvalidate(void)
{
    TRAP_UNIMPLEMENTED;
}

/** Issue a hardware invalidate for each 32-byte data cache block in the range.
 * @note Dolphin Emulator has a speedhack in its JITs to recognize the instructions in this
 * loop in order to batch data cache operations.  See `Jit64`/`JitArm64::dcbx` for details.
 */
ASM void DCInvalidateRange(register void* addr, register u32 nBytes) {
#ifdef __MWERKS__ // clang-format off
	nofralloc
	cmplwi   nBytes, 0
	blelr-
	rlwinm.  r5, addr, 0, 27, 31
	beq      _countLines
	addi     nBytes, nBytes, 0x20
_countLines:
	addi     nBytes, nBytes, 31
	srwi     nBytes, nBytes, 5
	mtctr    nBytes
_nextCacheLine:
	dcbi     0, addr
	addi     addr, addr, 32
	bdnz     _nextCacheLine
	blr
#endif // clang-format on
}

/** Flush each data cache block with dcbf, then synchronize through the system-call vector.
 * @note Dolphin Emulator has a speedhack in its JITs to recognize the instructions in this
 * loop in order to batch data cache operations.  See `Jit64`/`JitArm64::dcbx` for details.
 */
ASM void DCFlushRange(register void* addr, register u32 nBytes) {
#ifdef __MWERKS__ // clang-format off
	nofralloc
	cmplwi   nBytes, 0
	blelr-
	rlwinm.  r5, addr, 0, 27, 31
	beq      _countLines
	addi     nBytes, nBytes, 0x20
_countLines:
	addi     nBytes, nBytes, 31
	srwi     nBytes, nBytes, 5
	mtctr    nBytes
_nextCacheLine:
	dcbf     0, addr
	addi     addr, addr, 32
	bdnz     _nextCacheLine

	sc

	blr
#endif // clang-format on
}

/** Write back each data cache block with dcbst, then synchronize through the system-call vector.
 * @note Dolphin Emulator has a speedhack in its JITs to recognize the instructions in this
 * loop in order to batch data cache operations.  See `Jit64`/`JitArm64::dcbx` for details.
 */
ASM void DCStoreRange(register void* addr, register u32 nBytes) {
#ifdef __MWERKS__ // clang-format off
	nofralloc
	cmplwi   nBytes, 0
	blelr-
	rlwinm.  r5, addr, 0, 27, 31
	beq      _countLines
	addi     nBytes, nBytes, 0x20
_countLines:
	addi     nBytes, nBytes, 31
	srwi     nBytes, nBytes, 5
	mtctr    nBytes
_nextCacheLine:
	dcbst    0, addr
	addi     addr, addr, 32
	bdnz     _nextCacheLine

	sc

	blr
#endif // clang-format on
}

/** Issue hardware flushes for the data cache blocks and leave synchronization to the caller.
 * @note Dolphin Emulator has a speedhack in its JITs to recognize the instructions in this
 * loop in order to batch data cache operations.  See `Jit64`/`JitArm64::dcbx` for details.
 */
ASM void DCFlushRangeNoSync(register void* addr, register u32 nBytes) {
#ifdef __MWERKS__ // clang-format off
	nofralloc
	cmplwi   nBytes, 0
	blelr-
	rlwinm.  r5, addr, 0, 27, 31
	beq      _countLines
	addi     nBytes, nBytes, 0x20
_countLines:
	addi     nBytes, nBytes, 31
	srwi     nBytes, nBytes, 5
	mtctr    nBytes
_nextCacheLine:
	dcbf     0, addr
	addi     addr, addr, 32
	bdnz     _nextCacheLine

	blr
#endif // clang-format on
}

/** Issue hardware writebacks for the data cache blocks and leave synchronization to the caller.
 * @note Dolphin Emulator has a speedhack in its JITs to recognize the instructions in this
 * loop in order to batch data cache operations.  See `Jit64`/`JitArm64::dcbx` for details.
 */
ASM void DCStoreRangeNoSync(register void* addr, register u32 nBytes) {
#ifdef __MWERKS__ // clang-format off
	nofralloc
	cmplwi   nBytes, 0
	blelr-
	rlwinm.  r5, addr, 0, 27, 31
	beq      _countLines
	addi     nBytes, nBytes, 0x20
_countLines:
	addi     nBytes, nBytes, 31
	srwi     nBytes, nBytes, 5
	mtctr    nBytes
_nextCacheLine:
	dcbst    0, addr
	addi     addr, addr, 32
	bdnz     _nextCacheLine

	blr
#endif // clang-format on
}

/** Zero each covered cache block with the hardware cache-block instruction. */


ASM void DCZeroRange(register void* addr, register u32 nBytes)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	cmplwi   nBytes, 0
	blelr-
	rlwinm.  r5, addr, 0, 27, 31
	beq      _countLines
	addi     nBytes, nBytes, 0x20
_countLines:
	addi     nBytes, nBytes, 31
	srwi     nBytes, nBytes, 5
	mtctr    nBytes
_nextCacheLine:
	dcbz     0, addr
	addi     addr, addr, 32
	bdnz     _nextCacheLine

	blr
#endif // clang-format on
}





void DCTouchRange(register void *addr, register u32 nBytes)
{
    TRAP_UNIMPLEMENTED;
}

/** Invalidate instruction cache blocks and synchronize instruction fetch with the processor barriers. */


ASM void ICInvalidateRange(register void* addr, register u32 nBytes) {
#ifdef __MWERKS__ // clang-format off
	nofralloc
	cmplwi   nBytes, 0
	blelr-
	rlwinm.  r5, addr, 0, 27, 31
	beq      _countLines
	addi     nBytes, nBytes, 0x20
_countLines:
	addi     nBytes, nBytes, 31
	srwi     nBytes, nBytes, 5
	mtctr    nBytes
_nextCacheLine:
	icbi     0, addr
	addi     addr, addr, 32
	bdnz     _nextCacheLine

	sync
	isync

	blr
#endif // clang-format on
}

/** Invalidate the entire instruction cache through the hardware HID0 control bit. */


ASM void ICFlashInvalidate(void) {
#ifdef __MWERKS__ // clang-format off
	nofralloc

	mfspr  r3, SPR_HID0
	ori    r3, r3, HID0_ICFI
	mtspr  SPR_HID0, r3

	blr
#endif // clang-format on
}

/** Synchronize instruction fetch before enabling the cache through HID0. */


ASM void ICEnable(void)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc

	isync

	mfspr  r3, SPR_HID0
	ori    r3, r3, HID0_ICE
	mtspr  SPR_HID0, r3

	blr
#endif // clang-format on
}





void ICDisable(void)
{
    TRAP_UNIMPLEMENTED;
}





void ICFreeze(void)
{
    TRAP_UNIMPLEMENTED;
}





void ICUnfreeze(void)
{
    TRAP_UNIMPLEMENTED;
}





void ICBlockInvalidate(void *)
{
    TRAP_UNIMPLEMENTED;
}





void ICSync(void)
{
    TRAP_UNIMPLEMENTED;
}


#define LC_LINES    512
#define CACHE_LINES 1024
#define OS_CACHED_REGION_PREFIX 0x8000
#define LC_BASE_PREFIX 0xe000
/** Map the locked cache with DBAT3 and initialize its 512 lines with hardware cache instructions. */
static asm void __LCEnable(void) {
  nofralloc
  mfmsr   r5
  ori     r5, r5, 0x1000
  mtmsr   r5

  lis     r3, OS_CACHED_REGION_PREFIX
  li      r4, CACHE_LINES
  mtctr   r4
_touchloop:
  dcbt    0,r3
  dcbst   0,r3
  addi    r3,r3,32
  bdnz    _touchloop
  mfspr   r4, SPR_HID2
  oris    r4, r4, 0x100F
  mtspr   SPR_HID2, r4

  nop 
  nop
  nop
  nop
  nop
  nop
  nop
  nop
  nop
  nop
  nop
  nop
  lis     r3, LC_BASE_PREFIX
  ori     r3, r3, 0x0002
  mtspr   DBAT3L, r3
  ori     r3, r3, 0x01fe
  mtspr   DBAT3U, r3
  isync
  lis     r3, LC_BASE_PREFIX
  li      r6, LC_LINES
  mtctr   r6
  li      r6, 0

_lockloop:
  dcbz_l  r6, r3
  addi    r3, r3, 32
  bdnz+    _lockloop

  nop
  nop
  nop
  nop
  nop
  nop
  nop
  nop
  nop
  nop
  nop
  nop

  blr
}
// Enable the locked cache with interrupts disabled, then restore the previous interrupt state.
void LCEnable(void) {
    BOOL enabled;

    enabled = OSDisableInterrupts();
    __LCEnable();
    OSRestoreInterrupts(enabled);
}


/** Invalidate the mapped cache blocks before clearing the hardware locked-cache enable bit.
 * @note Dolphin Emulator has a speedhack in its JITs to recognize the instructions in this
 * loop in order to batch data cache operations.  See `Jit64`/`JitArm64::dcbx` for details.
 */

ASM void LCDisable(void)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	lis     r3, LC_BASE @ha
	li      r4, LC_LINES
	mtctr   r4
invalidateLockedLine:
	dcbi    r0, r3
	addi    r3, r3, 32
	bdnz    invalidateLockedLine
	mfspr   r4, SPR_HID2
	rlwinm  r4, r4, 0, 4, 2  // HID2_LCE
	mtspr   SPR_HID2, r4
	blr
#endif // clang-format on
}





void LCAllocOneTag(void)
{
    TRAP_UNIMPLEMENTED;
}





void LCAllocTags(void)
{
    TRAP_UNIMPLEMENTED;
}





void LCLoadBlocks(void *destTag, void *srcAddr, u32 numBlocks)
{
    TRAP_UNIMPLEMENTED;
}





void LCStoreBlocks(register void *destAddr, register void *srcTag, register u32 numBlocks)
{
    TRAP_UNIMPLEMENTED;
}





void LCAlloc(void)
{
    TRAP_UNIMPLEMENTED;
}





void LCAllocNoInvalidate(void)
{
    TRAP_UNIMPLEMENTED;
}





u32 LCLoadData(void *destAddr, void *srcAddr, u32 nBytes)
{
    TRAP_UNIMPLEMENTED;
}





u32 LCStoreData(void *destAddr, void *srcAddr, u32 nBytes)
{
    TRAP_UNIMPLEMENTED;
}





u32 LCQueueLength(void)
{
    TRAP_UNIMPLEMENTED;
}





void LCQueueWait(register u32 len)
{
    TRAP_UNIMPLEMENTED;
}





void LCFlushQueue(void)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Temporarily change the machine state to disable and invalidate the L2 cache.
 */

void L2Init(void)
{
    u32 oldMSR;

    oldMSR = PPCMfmsr();

    __mwerks_sync();
    PPCMtmsr(MSR_IR | MSR_DR);
    __mwerks_sync();

    L2Disable();

    L2GlobalInvalidate();

    PPCMtmsr(oldMSR);
}

/**
 * Enable the L2 cache and clear its invalidate request.
 */

void L2Enable(void)
{
    PPCMtl2cr((PPCMfl2cr() | L2CR_L2E) & ~L2CR_L2I);
}

/**
 * Synchronize on both sides of the L2 disable.
 */

void L2Disable(void)
{
    __mwerks_sync();
    PPCMtl2cr(PPCMfl2cr() & ~L2CR_L2E);
    __mwerks_sync();
}

/**
 * Disable L2 and wait for the global invalidation to finish before clearing the request.
 */
void L2GlobalInvalidate(void)
{
    L2Disable();

    PPCMtl2cr(PPCMfl2cr() | L2CR_L2I);

    while (PPCMfl2cr() & L2CR_L2IP)
        ;

    PPCMtl2cr(PPCMfl2cr() & ~L2CR_L2I);

    while (PPCMfl2cr() & L2CR_L2IP) {
        DBPrintf(">>> L2 INVALIDATE : SHOULD NEVER HAPPEN\n");
    }
}





void L2SetDataOnly(int)
{
    TRAP_UNIMPLEMENTED;
}





void L2SetWriteThrough(int)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Report and clear locked-cache DMA errors, or dump the context and halt for other machine checks.
 */
void DMAErrorHandler(OSError error, OSContext *context, ...)
{
#pragma unused(error)
    u32 hid2 = PPCMfhid2();

    OSReport("Machine check received\n");
    OSReport("HID2 = 0x%x   SRR1 = 0x%x\n", hid2, context->srr1);
    if (!(hid2 & (HID2_DCHERR | HID2_DNCERR | HID2_DCMERR | HID2_DQOERR)) || !(context->srr1 & SRR1_DMA_BIT)) {
        OSReport("Machine check was not DMA/locked cache related\n");
        OSDumpContext(context);
        PPCHalt();
        // spins forever, so not reached
    }

    OSReport("DMAErrorHandler(): An error occurred while processing DMA.\n");
    OSReport("The following errors have been detected and cleared :\n");

    if (hid2 & HID2_DCHERR) {
        OSReport("\t- Requested a locked cache tag that was already in the cache\n");
    }

    if (hid2 & HID2_DNCERR) {
        OSReport("\t- DMA attempted to access normal cache\n");
    }

    if (hid2 & HID2_DCMERR) {
        OSReport("\t- DMA missed in data cache\n");
    }

    if (hid2 & HID2_DQOERR) {
        OSReport("\t- DMA queue overflowed\n");
    }

    // write hid2 back (to clear the error bits)
    PPCMthid2(hid2);
}

/**
 * Enable any inactive caches and install the DMA machine-check handler.
 */
void __OSCacheInit(void)
{
    if (!(PPCMfhid0() & HID0_ICE)) {
        ICEnable();
        DBPrintf("L1 i-caches initialized\n");
    }
    if (!(PPCMfhid0() & HID0_DCE)) {
        DCEnable();
        DBPrintf("L1 d-caches initialized\n");
    }

    if (!(PPCMfl2cr() & L2CR_L2E)) {
        L2Init();
        L2Enable();
        DBPrintf("L2 cache initialized\n");
    }

    OSSetErrorHandler(OS_ERROR_MACHINE_CHECK, DMAErrorHandler);
    DBPrintf("Locked cache machine check handler installed\n");
}
