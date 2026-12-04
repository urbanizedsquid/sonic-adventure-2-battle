#include <MAIN/ninja_matrix_local.h>
// Choose the sign from the dot product, blend the components and normalize.
void njBlendQuaternion(const NJS_QUATERNION *first, const NJS_QUATERNION *second,
                 Float blend, NJS_QUATERNION *output)
{
    f32 a = first->re;
    f32 b = first->im[0];
    f32 c = first->im[1];
    f32 d = first->im[2];
    f32 e = second->re;
    f32 f = second->im[0];
    f32 g = second->im[1];
    f32 h = second->im[2];
    f32 complement = 1.0f - blend;
    f32 real;
    f32 x;
    f32 y;
    f32 z;
    f32 inverseLength;
    if (d * h + (c * g + (a * e + b * f)) > 0.0f) {
        real = a * complement + e * blend;
        x = b * complement + f * blend;
        y = c * complement + g * blend;
        z = d * complement + h * blend;
    } else {
        real = a * complement - e * blend;
        x = b * complement - f * blend;
        y = c * complement - g * blend;
        z = d * complement - h * blend;
    }
    inverseLength = 1.0f / sqrtf(z * z + (y * y + (real * real + x * x)));
    output->re = real * inverseLength;
    output->im[0] = x * inverseLength;
    output->im[1] = y * inverseLength;
    output->im[2] = z * inverseLength;
}
