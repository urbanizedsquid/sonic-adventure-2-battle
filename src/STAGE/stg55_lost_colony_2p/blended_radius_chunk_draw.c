#include "assets/stg55D/blended_radius_chunk_draw.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern const f32 LostColony2pSceneFloatValues_03[2];
extern NJS_TEXLIST lost_colony_2p_bombfire_texture_list;
extern NJS_CNK_MODEL lost_colony_2p_bombfire_model;
extern u32 LostColony2pBlendedRadiusChunkFirstColor;
extern u32 LostColony2pBlendedRadiusChunkSecondColor;

u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *model, u32 color);

#define BLENDED_RADIUS_CHUNK_BASE_RADIUS LostColony2pSceneFloatValues_03[0]
void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &lost_colony_2p_bombfire_model.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = BLENDED_RADIUS_CHUNK_BASE_RADIUS + radius;
    scale = radius / originalRadius;
    njSetTexture(&lost_colony_2p_bombfire_texture_list);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&lost_colony_2p_bombfire_model,
                                InterpolatePackedColors(LostColony2pBlendedRadiusChunkFirstColor,
                                                        LostColony2pBlendedRadiusChunkSecondColor, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}
#undef BLENDED_RADIUS_CHUNK_BASE_RADIUS

const f32 LostColony2pSceneFloatValues_03[2] = {
    ASSET_LostColony2pSceneFloatValues_03
};
