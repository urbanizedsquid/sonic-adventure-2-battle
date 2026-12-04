#include "Dolphin/GX/GXStubs.h"

/**
 * The range hook is empty in this SDK build.
 */
void __GXSetRange(f32, f32)
{
    return;
}

#include "Dolphin/gx.h"

/** Submit an aligned command list by reference after applying the pending GX state. */
void GXCallDisplayList(void *list, u32 nbytes)
{
    CHECK_GXBEGIN(0xEC, "GXCallDisplayList");
    OSAssertMsgLine(0xED, !gx->inDispList, "GXCallDisplayList: display list already in progress");
    OSAssertMsgLine(0xEE, (nbytes & 0x1F) == 0, "GXCallDisplayList: nbytes is not 32 byte aligned");
    OSAssertMsgLine(0xEF, ((u32)list & 0x1F) == 0, "GXCallDisplayList: list is not 32 byte aligned");

    if (gx->dirtyState != 0) {
        __GXSetDirtyState();
    }
#if DEBUG
    __GXShadowDispList(list, nbytes);
#endif

    if (!GX_CHECK_FLUSH(gx)) {
        __GXSendFlushPrim();
    }
    GX_WRITE_U8(0x40);
    GX_WRITE_U32(list);
    GX_WRITE_U32(nbytes);
}
