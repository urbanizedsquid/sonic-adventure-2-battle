






#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);

void DrawUniformScaledGinjaModel(GJS_MODEL *model, f32 scale)
{
    f32 *radius = &model->r;
    f32 original_radius = *radius;

    *radius = original_radius * scale;
    njScale(NULL, scale, scale, scale);
    gjDrawModel(model);
    *radius = original_radius;
}





















#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);


void DrawScaledPlatform(GJS_MODEL *model, const NJS_VECTOR *scale)
{
     f32  maximum = scale->x > scale->y ? scale->x : scale->y;
     f32  *radius;
     f32 original_radius;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
     original_radius  = *radius;
    *radius =  original_radius  * maximum;
    gjScaleCurrentMatrix(scale);
     gjDrawModel (model);
    *radius =  original_radius ;
}






















#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);

void DrawUniformScaledDirectChunkModel(NJS_CNK_MODEL *model, f32 scale)
{
    f32 *radius = &model->r;
    f32 original_radius = *radius;

    *radius = original_radius * scale;
    njScale(NULL, scale, scale, scale);
    njCnkDrawDirectModel(model);
    *radius = original_radius;
}





















#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);


void VectorScaledDraw(NJS_CNK_MODEL *model, const NJS_VECTOR *scale)
{
     f32  maximum = scale->x > scale->y ? scale->x : scale->y;
     f32  *radius;
     f32 original_radius;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
     original_radius  = *radius;
    *radius =  original_radius  * maximum;
    gjScaleCurrentMatrix(scale);
     njCnkDrawDirectModel (model);
    *radius =  original_radius ;
}






















#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);



#include <common/planar_variant_chunk.h>
#include <samt/ninja/njmath.h>







void RotatePlanarPoint(f32 x, f32 z, int angle, f32 *outX, f32 *outZ)
{
    f32 sine = njSin(angle);
    f32 cosine = njCos(angle);
    z = -z;
    *outX = x * cosine - z * sine;
    *outZ = -(x * sine + z * cosine);
}
