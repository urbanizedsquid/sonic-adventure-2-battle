#ifndef STAGE59_RENDER_MATH_API_H
#define STAGE59_RENDER_MATH_API_H
#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
/* Native helpers in auto_00_00008C4C_text: polar offset, scaled Ginja draw,
 * scaled tinted chunk draw. Radius fields are at Ginja+32 and chunk+20. */
void PolarOffset(Angle yaw, f32 distance, f32 *x, f32 *z);
void ScaledPropDrawModel(GJS_MODEL *model, f32 scale);
void DrawUniformScaledColoredModel(NJS_CNK_MODEL *model, u32 color, f32 scale);
/* Existing environment provider declaration, unchanged. */
void RotateStagePointXZ(float x, float z, int yaw, NJS_VECTOR *result);
#endif
