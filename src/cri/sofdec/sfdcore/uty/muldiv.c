#include "MAIN/cri_time_math_local.h"
#include <stl/limits.h>
// Scale in double precision, using the operand signs to saturate division by zero.
s32 muldiv(s32 multiplicand, s32 multiplier, s32 divisor)
{
    if (divisor == 0) {
        if ((multiplicand ^ multiplier) >= 0) {
            return INT_MAX;
        }
        return INT_MIN;
    }
    return (s32)(((f64)multiplicand * (f64)multiplier) / (f64)divisor);
}
