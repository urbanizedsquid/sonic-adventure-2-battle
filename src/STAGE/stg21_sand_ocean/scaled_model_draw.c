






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

void DrawUniformScaledChunkModel(NJS_CNK_MODEL *model, f32 scale)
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


void OscillatingPlatformDrawSupport(NJS_CNK_MODEL *model, const NJS_VECTOR *scale)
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

void DrawRingModel(NJS_CNK_MODEL *model, f32 scale)
{
    f32 *radius = &model->r;
    f32 original_radius = *radius;

    *radius = original_radius * scale;
    njScale(NULL, scale, scale, scale);
    njCnkCacheDrawModel(model);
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



#include <common/planar_variant_chunk.h>
#include <samt/ninja/njmath.h>

void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);



void DrawUniformScaledChunkColor(NJS_CNK_MODEL *model, u32 color, f32 scale)
{
    float *modelRadius = &model->r;
    float savedRadius = *modelRadius;
    *modelRadius = savedRadius * scale;
    njScale(NULL, scale, scale, scale);
    DrawChunkModelColorMultiply(model, color);
    *modelRadius = savedRadius;
}

void DrawStageChunkScaleColor(NJS_CNK_MODEL *model, u32 color, const NJS_VECTOR *scale)
{
    float maximum = scale->x > scale->y ? scale->x : scale->y;
    float *modelRadius;
    float savedRadius;

    maximum = maximum > scale->z ? maximum : scale->z;
    modelRadius = &model->r;
    savedRadius = *modelRadius;
    *modelRadius = savedRadius * maximum;
    gjScaleCurrentMatrix(scale);
    DrawChunkModelColorMultiply(model, color);
    *modelRadius = savedRadius;
}


void RotatePointXZ(f32 x, f32 z, int angle, f32 *outX, f32 *outZ)
{
    f32 sine = njSin(angle);
    f32 cosine = njCos(angle);
    z = -z;
    *outX = x * cosine - z * sine;
    *outZ = -(x * sine + z * cosine);
}

#include <samt/ninja/njchunk/njcnk_end.h>

u32 MultiplyPackedColors(u32 first, u32 second);

void CopyChunkVerticesWithTint(Sint32 *dst, const Sint32 *src, u32 color, int capacity)
{
    u32 word = *src++;
    int size;
    int count;

    /* The two header words give the chunk size and vertex count. */
    *dst++ = word;
    size = word >> 16;
    word = *src++;
    *dst++ = word;
    count = word >> 16;

    // The original stops on an undersized destination or a missing end chunk.
    while (capacity < size + 4) {
    }
    while (count-- != 0) {
        *dst++ = *src++;
        *dst++ = *src++;
        *dst++ = *src++;
        *dst++ = MultiplyPackedColors(*src++, color);
    }

    word = *src;
    *dst = word;
    while ((Sint32)word != NJD_CE) {
    }
}

void DrawTintedVertexList(NJS_CNK_MODEL *model, u32 color)
{
    Sint32 scratch[768];
    Sint32 *original = model->vlist;
    CopyChunkVerticesWithTint(scratch, original, color, 768);
    model->vlist = scratch;
    njCnkDrawDirectModel(model);
    model->vlist = original;
}
