#include "assets/stg53D/blended_radius_chunk_draw.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern const f32 CosmicWall2pSceneFloatValues_15[2];
extern NJS_TEXLIST cosmic_wall_2p_fixture_chunk_model_texture_list;
extern NJS_CNK_MODEL cosmic_wall_2p_fixture_chunk_model_model;
extern u32 cosmic_wall_2p_blended_radius_chunk_first_color;
extern u32 cosmic_wall_2p_blended_radius_chunk_end_color;

u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *model, u32 color);

#define BLENDED_RADIUS_CHUNK_BASE_RADIUS CosmicWall2pSceneFloatValues_15[0]
void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &cosmic_wall_2p_fixture_chunk_model_model.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = BLENDED_RADIUS_CHUNK_BASE_RADIUS + radius;
    scale = radius / originalRadius;
    njSetTexture(&cosmic_wall_2p_fixture_chunk_model_texture_list);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&cosmic_wall_2p_fixture_chunk_model_model,
                                InterpolatePackedColors(cosmic_wall_2p_blended_radius_chunk_first_color,
                                                        cosmic_wall_2p_blended_radius_chunk_end_color, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}
#undef BLENDED_RADIUS_CHUNK_BASE_RADIUS

const f32 CosmicWall2pSceneFloatValues_15[2] = {
    ASSET_CosmicWall2pSceneFloatValues_15
};
