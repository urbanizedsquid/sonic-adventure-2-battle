#include "assets/main/hio.inc"

#include "Dolphin/hio.h"
#include "Dolphin/exi.h"
#include "Dolphin/os.h"
#include <stddef.h>

/* Mailbox and synchronous DMA transport over the EXI host interface. */
static s32 Chan =
ASSET_Chan
;
static u32 Dev;

typedef char HIOCommandWordSizeAssert[(sizeof(u32) == 4) ? 1 : -1];

BOOL HIOWriteMailbox(u32 word)
{
    int err;
    u32 cmd;

    if (Chan == -1 || __OSGetDIConfig() == 0xFF) {
        return FALSE;
    }
    if (EXILock(Chan, Dev, NULL) == FALSE) {
        return FALSE;
    }
    if (EXISelect(Chan, Dev, 4) == FALSE) {
        EXIUnlock(Chan);
        return FALSE;
    }

    cmd = (word & 0x1FFFFFFF) | 0xC0000000;
    err = 0;
    err |= !EXIImm(Chan, &cmd, 4, 1, NULL);
    err |= !EXISync(Chan);
    err |= !EXIDeselect(Chan);
    EXIUnlock(Chan);
    return !err;
}

BOOL HIORead(u32 addr, void *buffer, s32 size)
{
    int err;
    u32 cmd;

    if (Chan == -1 || __OSGetDIConfig() == 0xFF) {
        return FALSE;
    }
    if (EXILock(Chan, Dev, NULL) == FALSE) {
        return FALSE;
    }
    if (EXISelect(Chan, Dev, 4) == FALSE) {
        EXIUnlock(Chan);
        return FALSE;
    }

    cmd = ((addr << 8) & 0x01FFFC00) | 0x20000000;
    err = 0;
    err |= !EXIImm(Chan, &cmd, 4, 1, NULL);
    err |= !EXISync(Chan);
    err |= !EXIDma(Chan, buffer, size, 0, NULL);
    err |= !EXISync(Chan);
    err |= !EXIDeselect(Chan);
    EXIUnlock(Chan);
    return !err;
}

BOOL HIOWrite(u32 addr, void *buffer, s32 size)
{
    int err;
    u32 cmd;

    if (Chan == -1 || __OSGetDIConfig() == 0xFF) {
        return FALSE;
    }
    if (EXILock(Chan, Dev, NULL) == FALSE) {
        return FALSE;
    }
    if (EXISelect(Chan, Dev, 4) == FALSE) {
        EXIUnlock(Chan);
        return FALSE;
    }

    cmd = ((addr << 8) & 0x01FFFC00) | 0xA0000000;
    err = 0;
    err |= !EXIImm(Chan, &cmd, 4, 1, NULL);
    err |= !EXISync(Chan);
    err |= !EXIDma(Chan, buffer, size, 1, NULL);
    err |= !EXISync(Chan);
    err |= !EXIDeselect(Chan);
    EXIUnlock(Chan);
    return !err;
}
