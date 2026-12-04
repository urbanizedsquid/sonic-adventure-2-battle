#ifndef MAIN_CRI_ADX_COEFFICIENTS_LOCAL_H
#define MAIN_CRI_ADX_COEFFICIENTS_LOCAL_H
#include <types.h>

/* Actual MSL declarations; no private math implementation is substituted. */
extern const f32 __float_nan[];
extern const f32 __float_huge[];
f64 cos(f64);
void ADX_GetCoefficient(s32 frequency, s32 rate, s16 *first, s16 *second);
#endif
