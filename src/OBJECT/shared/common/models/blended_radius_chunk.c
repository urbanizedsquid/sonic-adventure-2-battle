
#include "common/blended_radius_chunk.h"

#define BLENDED_RADIUS_CHUNK_BASE_RADIUS 10.0f

void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &BlendedRadiusChunkModel.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = BLENDED_RADIUS_CHUNK_BASE_RADIUS + radius;
    scale = radius / originalRadius;
    njSetTexture(&BlendedRadiusChunkTextures);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&BlendedRadiusChunkModel,
                                InterpolatePackedColors(BlendedRadiusChunkFirstColor,
                                                        BlendedRadiusChunkEndColor, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}
