#include "sa2b_types.h"
#include <njCubicBezier.h>

// Evaluate the cubic Bezier curve from its four control points.
void njCubicBezier(NJS_VECTOR *weights, NJS_VECTOR *out, s32 unused, f32 x) {
    float inv_x = 1.f - x;
    float b0 = inv_x * inv_x * inv_x;
    float b1 = 3.f * inv_x * inv_x * x;
    float b2 = 3.f * inv_x * x * x;
    float b3 = x * x * x;

    out->x = b0 * weights[0].x + b1 * weights[1].x + b2 * weights[2].x +
         b3 * weights[3].x;
    out->y = b0 * weights[0].y + b1 * weights[1].y + b2 * weights[2].y +
         b3 * weights[3].y;
    out->z = b0 * weights[0].z + b1 * weights[1].z + b2 * weights[2].z +
         b3 * weights[3].z;
}

#include "samt/ninja/ninja.h"
/* Original keeps this classifier local in njFraction's text section. */
enum {
  FP_NAN = 1,
  FP_INFINITE,
  FP_ZERO,
  FP_NORMAL,
  FP_SUBNORMAL
};
static int __fpclassifyf(f32 value);


f32 njFraction2(f32 v, f32 *p);

f32 njFraction(f32 v) {
    static f32 unused = 0;
    return njFraction2(v, &unused);
}
// Split a float into whole and fractional parts according to its exponent class.
f32 njFraction2(f32 value, f32 *outWholeNumber) {
    switch (__fpclassifyf(value)) {
    case FP_NAN:
    case FP_ZERO:
        *outWholeNumber = value;
        return value;
    case FP_INFINITE:
        *outWholeNumber = value;
        return 0.0f;
    case FP_SUBNORMAL:
        *outWholeNumber = 0.0f;
        return value;
    // case FP_NORMAL:
    default: {
        int iv = value;
        f32 decimal = value - iv;
        // if no decimal parts, or the mantissa is so big that the exponent jumps are >= 1
        if (*(int *)&decimal == 0 ||
        ((*(int *)&value) & 0x7f800000) >= 0x4b800000) {
            *outWholeNumber = value;
            return 0.0f;
        } else {
            *outWholeNumber = iv;
            return decimal;
        }
    }
    }
}
// Classify the float from its exponent and fraction bits.
static int __fpclassifyf(f32 value) {
    switch ((*(s32 *)&value) & 0x7f800000) {
    case 0x7f800000:
        if ((*(s32 *)&value) & 0x007fffff)
            return FP_NAN;
        else
            return FP_INFINITE;
    case 0:
        if ((*(s32 *)&value) & 0x007fffff)
            return FP_SUBNORMAL;
        else
            return FP_ZERO;
    }
    return FP_NORMAL;
}
