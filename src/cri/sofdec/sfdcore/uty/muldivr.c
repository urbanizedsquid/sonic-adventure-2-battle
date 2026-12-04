#include "MAIN/cri_time_math_local.h"
#include "Dolphin/PPCArch.h"
// Apply the rounding offset before flooring the scaled result.
s32 CriMulDivRound(s32 multiplicand, s32 multiplier, s32 divisor)
{
    if (divisor == 0) {
        if ((multiplicand ^ multiplier) >= 0) return 2147483647;
        return -2147483647 - 1;
    }
    return (s32)floor(criMulDivRoundingOffset +
                      ((f64)multiplicand * (f64)multiplier) / (f64)divisor);
}
