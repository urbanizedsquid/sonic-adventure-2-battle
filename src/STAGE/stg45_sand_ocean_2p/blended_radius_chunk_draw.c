#include "assets/stg45D/blended_radius_chunk_draw.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern const f32 SandOcean2pSceneFloatValues_01[2];
extern NJS_TEXLIST sand_ocean_2p_bombfire_model_texture_list;
extern NJS_CNK_MODEL sand_ocean_2p_bombfire_model_chunk_models;
extern u32 SandOcean2pBlendedRadiusChunkFirstColor;
extern u32 SandOcean2pBlendedRadiusChunkSecondColor;

u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void DrawSolidColorChunkModel(NJS_CNK_MODEL *model, u32 color);

#define BLENDED_RADIUS_CHUNK_BASE_RADIUS SandOcean2pSceneFloatValues_01[0]
void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &sand_ocean_2p_bombfire_model_chunk_models.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = BLENDED_RADIUS_CHUNK_BASE_RADIUS + radius;
    scale = radius / originalRadius;
    njSetTexture(&sand_ocean_2p_bombfire_model_texture_list);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawSolidColorChunkModel(&sand_ocean_2p_bombfire_model_chunk_models,
                                InterpolatePackedColors(SandOcean2pBlendedRadiusChunkFirstColor,
                                                        SandOcean2pBlendedRadiusChunkSecondColor, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}
#undef BLENDED_RADIUS_CHUNK_BASE_RADIUS

const f32 SandOcean2pSceneFloatValues_01[2] = {
    ASSET_SandOcean2pSceneFloatValues_01
};
