#include <STAGE/eternal_engine_2p/model_rendering.h>
#include <common/enemy_work.h>

void StageSceneInitHook(void)
{
}

void StageSceneExitHook(void)
{
}

/** Scale and tint the pulse model while restoring its shared draw radius afterward. */
void BlendedRadiusChunkDraw(float radius, float blend)
{
    float scale;
    float original_radius;
    original_radius = shared_bombfire_model_chunk_models.r;
    shared_bombfire_model_chunk_models.r = 10.0f + radius;
    scale = radius / original_radius;
    njSetTexture(&shared_bombfire_model_texture_list);
    njPushMatrixEx();
    njScale(0, scale, scale, scale);
    DrawChunkWithReplacedColors(&shared_bombfire_model_chunk_models, InterpolatePackedColors(shared_bombfire_model_unsigned_words, shared_bombfire_blend_end_color, blend));
    njPopMatrixEx();
    shared_bombfire_model_chunk_models.r = original_radius;
}
