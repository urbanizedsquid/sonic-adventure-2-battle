#include "assets/stg35D/blended_radius_draw.inc"

#include <sa2b_types.h>

extern const f32 CannonsCoreEggmanBlendedRadiusDrawFloatConstant;


#include "common/blended_radius_chunk.h"

extern NJS_CNK_MODEL CannonsCoreEggmanBlendedRadiusChunkModel;
extern NJS_TEXLIST CannonsCoreEggmanBlendedRadiusChunkTextures;
extern u32 CannonsCoreEggmanBlendedRadiusChunkFirstColor;
extern u32 CannonsCoreEggmanBlendedRadiusChunkSecondColor;





void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &CannonsCoreEggmanBlendedRadiusChunkModel.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = CannonsCoreEggmanBlendedRadiusDrawFloatConstant + radius;
    scale = radius / originalRadius;
    njSetTexture(&CannonsCoreEggmanBlendedRadiusChunkTextures);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&CannonsCoreEggmanBlendedRadiusChunkModel,
                                InterpolatePackedColors(CannonsCoreEggmanBlendedRadiusChunkFirstColor,
                                                        CannonsCoreEggmanBlendedRadiusChunkSecondColor, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}


const f32 CannonsCoreEggmanBlendedRadiusDrawFloatConstant =
ASSET_CannonsCoreEggmanBlendedRadiusDrawFloatConstant
;
