#include "assets/stg54D/blended_radius_chunk_draw.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern const f32 PyramidCave2pSceneFloatValues_02[2];
extern NJS_TEXLIST grind_race_bombfire_model_texture_list;
extern NJS_CNK_MODEL grind_race_bombfire_model_chunk_models;
extern u32 PyramidCave2pBlendedRadiusChunkFirstColor;
extern u32 PyramidCave2pBlendedRadiusChunkSecondColor;

u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *model, u32 color);

#define BLENDED_RADIUS_CHUNK_BASE_RADIUS PyramidCave2pSceneFloatValues_02[0]
void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &grind_race_bombfire_model_chunk_models.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = BLENDED_RADIUS_CHUNK_BASE_RADIUS + radius;
    scale = radius / originalRadius;
    njSetTexture(&grind_race_bombfire_model_texture_list);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&grind_race_bombfire_model_chunk_models,
                                InterpolatePackedColors(PyramidCave2pBlendedRadiusChunkFirstColor,
                                                        PyramidCave2pBlendedRadiusChunkSecondColor, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}
#undef BLENDED_RADIUS_CHUNK_BASE_RADIUS

const f32 PyramidCave2pSceneFloatValues_02[2] = {
    ASSET_PyramidCave2pSceneFloatValues_02
};
