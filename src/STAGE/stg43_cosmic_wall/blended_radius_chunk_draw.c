#include "assets/stg43D/blended_radius_chunk_draw.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern const f32 CosmicWallSceneFloatValues_11[2];
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern NJS_CNK_MODEL shared_bombfire_model_chunk_models;
extern u32 shared_bombfire_model_unsigned_words;
extern u32 shared_bombfire_blend_end_color;

u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *model, u32 color);

#define BLENDED_RADIUS_CHUNK_BASE_RADIUS CosmicWallSceneFloatValues_11[0]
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
#undef BLENDED_RADIUS_CHUNK_BASE_RADIUS

const f32 CosmicWallSceneFloatValues_11[2] = {
    ASSET_CosmicWallSceneFloatValues_11
};
