#include <common/animation_phase_tasks.h>

void AnimationPhaseExecute(task *tp);
void AnimationPhaseDestroy(task *tp);
void AnimationPhaseDisplay(task *tp);

void ObjectHata2(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = AnimationPhaseDisplay;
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

#include <common/scaled_variant_chunk.h>
#include <samt/sonic/player.h>

extern NJS_TEXLIST *hidden_base_stage_texture_list_table_2[3];
extern NJS_CNK_MODEL *hidden_base_stage_chunk_model_table_2[2];
extern NJS_CNK_MODEL *hidden_base_normal_chunk_bank_chunk_model_table_2[];
extern NJS_CNK_MODEL *hidden_base_normal_chunk_bank_chunk_model_table_1[];
extern NJS_TEXLIST hidden_base_normal_chunk_bank_texture_list_1;

void AnimationPhaseDisplay(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame;

    if ((int)fabsf(work->scl.y) % 2 == 1)
        frame = ((u32)tp->work.l + (u32)sa2GameState.stageFrameCount / 2) % 74;
    else
        frame = ((u32)tp->work.l + (u32)sa2GameState.stageFrameCount) % 90;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    njSetTexture(hidden_base_stage_texture_list_table_2[(int)fabsf(tp->twp->scl.z) % 2]);
    DrawScaledPillar(hidden_base_stage_chunk_model_table_2[(int)fabsf(tp->twp->scl.z) % 2], 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
    njRotateX(NULL, 0x31C7);
    njSetTexture(&hidden_base_normal_chunk_bank_texture_list_1);
    if ((int)fabsf(tp->twp->scl.y) % 2 == 1)
        DrawScaledPillar(hidden_base_normal_chunk_bank_chunk_model_table_2[frame], 1.0f + tp->twp->scl.x);
    else
        DrawScaledPillar(hidden_base_normal_chunk_bank_chunk_model_table_1[frame], 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}

/* Original read-only allocation retains a trailing zero word. */
const float stg23D_11_scalar_tail = 0;
