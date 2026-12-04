#include "MAIN/cri_time_math_local.h"
#include "Dolphin/PPCArch.h"

u64 CriGetTimebaseFrequency(void)
{
    return 0x02696E2CULL;
}


/** Samples both PowerPC time-base registers and retries across a low-word rollover. */

u64 CriGetTimebaseTicks(void)
{
    register s32 upper;
    register s32 check;
    register u32 lower;

    do {
        asm {
            mftb upper, 269
            mftb lower, 268
            mftb check, 269
        }
    } while (check != upper);
    return ((u64)(u32)upper << 32) | lower;
}

void SofdecInitStreamTimeHook(void) { }

#include "MAIN/cri_time_math_local.h"
#include "Dolphin/PPCArch.h"

/* Frame decoding in mpv_frm.c brackets its quantized paired-single kernels
 * with saves and restores of GQR2 through GQR7, preserving the caller's
 * conversion formats. */
// DEV: Preserve the six caller-owned GQRs through the SDK SPR primitives.
void CriRestoreVideoQuantization(VideoQuantizationContext *context)
{
    register u32 q2 = context->gqr[2];
    register u32 q3 = context->gqr[3];
    register u32 q4 = context->gqr[4];
    register u32 q5 = context->gqr[5];
    register u32 q6 = context->gqr[6];
    register u32 q7 = context->gqr[7];
    PPC_MOVE_TO_SPR(SPR_GQR2, q2);
    PPC_MOVE_TO_SPR(SPR_GQR3, q3);
    PPC_MOVE_TO_SPR(SPR_GQR4, q4);
    PPC_MOVE_TO_SPR(SPR_GQR5, q5);
    PPC_MOVE_TO_SPR(SPR_GQR6, q6);
    PPC_MOVE_TO_SPR(SPR_GQR7, q7);
}

// DEV: Preserve the six caller-owned GQRs through the SDK SPR primitives.
void CriSaveVideoQuantization(VideoQuantizationContext *context)
{
    register u32 q2;
    register u32 q3;
    register u32 q4;
    register u32 q5;
    register u32 q6;
    register u32 q7;
    PPC_MOVE_FROM_SPR(SPR_GQR2, q2);
    PPC_MOVE_FROM_SPR(SPR_GQR3, q3);
    PPC_MOVE_FROM_SPR(SPR_GQR4, q4);
    PPC_MOVE_FROM_SPR(SPR_GQR5, q5);
    PPC_MOVE_FROM_SPR(SPR_GQR6, q6);
    PPC_MOVE_FROM_SPR(SPR_GQR7, q7);
    context->gqr[2] = q2;
    context->gqr[3] = q3;
    context->gqr[4] = q4;
    context->gqr[5] = q5;
    context->gqr[6] = q6;
    context->gqr[7] = q7;
}
