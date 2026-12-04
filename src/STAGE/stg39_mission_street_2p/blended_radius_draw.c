#include "assets/stg39D/blended_radius_draw.inc"

#include <sa2b_types.h>


extern const f32 Mission2pBlendedRadiusDrawFloatConstant;


#include "common/blended_radius_chunk.h"

extern NJS_CNK_MODEL mission_2p_scene_model_01;
extern NJS_TEXLIST mission_2p_scene_texture_list_01;
extern u32 Mission2pBlendedRadiusChunkFirstColor;
extern u32 Mission2pBlendedRadiusChunkSecondColor;





void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &mission_2p_scene_model_01.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = Mission2pBlendedRadiusDrawFloatConstant + radius;
    scale = radius / originalRadius;
    njSetTexture(&mission_2p_scene_texture_list_01);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&mission_2p_scene_model_01,
                                InterpolatePackedColors(Mission2pBlendedRadiusChunkFirstColor,
                                                        Mission2pBlendedRadiusChunkSecondColor, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}


const f32 Mission2pBlendedRadiusDrawFloatConstant =
ASSET_Mission2pBlendedRadiusDrawFloatConstant
;
