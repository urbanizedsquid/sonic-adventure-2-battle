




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



void DrawTintedUniformChunk(NJS_CNK_MODEL *model, u32 color, f32 scale)
{
    float *modelRadius = &model->r;
    float savedRadius = *modelRadius;
    *modelRadius = savedRadius * scale;
    njScale(NULL, scale, scale, scale);
    DrawChunkModelColorMultiply(model, color);
    *modelRadius = savedRadius;
}
