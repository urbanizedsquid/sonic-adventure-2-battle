#include "assets/stg25D/scaled_effect_model.inc"

#include <samt/core.h>

extern const f32 basictest_scaled_effect_model_float_value[2];

#define BLENDED_RADIUS_CHUNK_BASE_RADIUS basictest_scaled_effect_model_float_value[0]

#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_TEXLIST, 8);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(void *) == 4);
static_assert(offsetof(NJS_CNK_MODEL, r) == 0x14);
static_assert(offsetof(NJS_CNK_MODEL, r) + sizeof(f32) == sizeof(NJS_CNK_MODEL));
extern NJS_CNK_MODEL shared_bombfire_model_chunk_models;
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern u32 shared_bombfire_model_unsigned_words;
extern u32 shared_bombfire_blend_end_color;
static_assert(sizeof(shared_bombfire_model_unsigned_words) == 4);
static_assert(sizeof(shared_bombfire_blend_end_color) == 4);
u32 InterpolatePackedColors(u32, u32, f32);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, u32);
void BlendedRadiusChunkDraw(f32, f32);


void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &shared_bombfire_model_chunk_models.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = BLENDED_RADIUS_CHUNK_BASE_RADIUS + radius;
    scale = radius / originalRadius;
    njSetTexture(&shared_bombfire_model_texture_list);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&shared_bombfire_model_chunk_models,
                                InterpolatePackedColors(shared_bombfire_model_unsigned_words,
                                                        shared_bombfire_blend_end_color, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}


const f32 basictest_scaled_effect_model_float_value[2] = {
ASSET_lbl_2_rodata_F8
};

#include "assets/stg19D/bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"

u32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;
u32 shared_bombfire_blend_end_color =
ASSET_shared_bombfire_blend_end_color
;
