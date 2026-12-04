/** Sand Ocean angled flag variant with a separately selected support model. */
#include <common/animation_phase_tasks.h>

void AnimationPhaseExecute(task *tp);
void AnimationPhaseDestroy(task *tp);
void DrawLayeredFrameModels(task *tp);

void ObjectHata2(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = DrawLayeredFrameModels;
        tp->exec = AnimationPhaseExecute;
        tp->dest = AnimationPhaseDestroy;
        tp->work.l = (90.0f) * (0.000030517578125f * (f32)rand());
    }
}

void AnimationPhaseDestroy(task *tp)
{
}
void AnimationPhaseExecute(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}

#include "common/layered_frame_chunk.h"
#include "OBJECT/stg21_texture_group_endpoint_gc.h"

extern NJS_CNK_MODEL *sand_ocean_saku_shadow_models_chunk_model_table[2];

f32 fabsf(f32);

void DrawLayeredFrameModels(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame = ((u32)tp->work.l + sa2GameState.stageFrameCount) % 90U;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njSetTexture(sand_ocean_saku_shadow_models_texture_lists[(int)fabsf(tp->twp->scl.z) % 2]);
    DrawUniformScaledChunkModel(
        sand_ocean_saku_shadow_models_chunk_model_table[(int)fabsf(tp->twp->scl.z) % 2],
        1.0f + tp->twp->scl.x);
    njPopMatrixEx();
    njRotateX(0, 0x31C7);
    njSetTexture(LayeredFrameChunkTextures[frame]);
    DrawUniformScaledChunkModel(LayeredFrameChunkModels[frame], 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}
/* Original read-only allocation retains a trailing zero word. */
const float stg21D_12_scalar_tail = 0;
