






#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);

void ScaledChunkDraw(GJS_MODEL *model, f32 scale)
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

void RunTriggeredAnimationDrawModel(NJS_CNK_MODEL *model, f32 scale)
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














#include <sa2b_types.h>
#include <samt/ninja/njdirect.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/clipped_model_api.h>

void gjScaleCurrentMatrix(const NJS_VECTOR *scale);

void DrawUniformChunkDirect(NJS_DIRECT_HEAD *model, f32 scale)
{
    f32 *radius = &model->r;
    f32 saved = *radius;

    *radius = saved * scale;
    njScale(NULL, scale, scale, scale);
    ds_DrawModelClip(model);
    *radius = saved;
}

void ScaledActorDrawVariantModel(NJS_DIRECT_HEAD *model, const NJS_VECTOR *scale)
{
    f32 maximum = scale->x > scale->y ? scale->x : scale->y;
    f32 *radius;
    f32 saved;

    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
    saved = *radius;
    *radius = saved * maximum;
    gjScaleCurrentMatrix(scale);
    ds_DrawModelClip(model);
    *radius = saved;
}
