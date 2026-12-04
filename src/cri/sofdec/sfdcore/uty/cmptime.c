#include "MAIN/cri_time_math_local.h"
// Compare the two cross-products in double precision.
/* Sofdec UTY_CmpTime. */
s32 UTY_CmpTime(s32 first, s32 second, s32 third, s32 fourth)
{
    f64 leftProduct = (f64)first * (f64)fourth;
    f64 rightProduct = (f64)third * (f64)second;

    if (leftProduct <= rightProduct) {
        return 1;
    }
    return 0;
}
