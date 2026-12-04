#define AnimationPhaseExternalExecute

#include <common/animation_phase_tasks.h>

void ObjectHata2Exec(task *tp);
void ObjectHata2Destroy(task *tp);
void ObjectHata2Disp(task *tp);

void ObjectHata2(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectHata2Disp;
        tp->exec = ObjectHata2Exec;
        tp->dest = ObjectHata2Destroy;
        tp->work.l = (90.0f) * (0.000030517578125f * (f32)rand());
    }
}

void ObjectHata2Destroy(task *tp)
{
}



#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);

void ObjectHata2Exec(task *task)
{
    if (CheckRangeOut(task)) {
        return;
    }
}

#include <MAIN/game_state.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST *short_pyramid_2p_saku_shadow_models_texture_list_table[3];
extern NJS_CNK_MODEL *short_pyramid_2p_saku_shadow_models_model_table[2];
extern NJS_CNK_MODEL *short_pyramid_2p_saku_chunk_models_model_table_02[74];
extern NJS_CNK_MODEL *short_pyramid_2p_saku_chunk_models_model_table_01[90];
extern NJS_TEXLIST short_pyramid_2p_textured_chunk_models_texture_list;
f32 fabsf(f32 value);
void DrawScaledPillar(NJS_CNK_MODEL *model, f32 scale);

/** Selects the flag's model and animation speed from its placed variant. */
void ObjectHata2Disp(task *tp) {
    taskwk *work = tp->twp;
    unsigned int frame;
    if ((int)fabsf(work->scl.y) % 2 == 1) frame = ((u32)tp->work.l + sa2GameState.stageFrameCount / 2) % 74;
    else frame = ((u32)tp->work.l + sa2GameState.stageFrameCount) % 90;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njSetTexture(short_pyramid_2p_saku_shadow_models_texture_list_table[(int)fabsf(tp->twp->scl.z) % 2]);
    DrawScaledPillar(short_pyramid_2p_saku_shadow_models_model_table[(int)fabsf(tp->twp->scl.z) % 2], 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
    njRotateX(0, 0x31C7);
    njSetTexture(&short_pyramid_2p_textured_chunk_models_texture_list);
    if ((int)fabsf(tp->twp->scl.y) % 2 == 1) DrawScaledPillar(short_pyramid_2p_saku_chunk_models_model_table_02[frame], 1.0f + tp->twp->scl.x);
    else DrawScaledPillar(short_pyramid_2p_saku_chunk_models_model_table_01[frame], 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}
/* Original read-only allocation retains a trailing zero word. */
const float stg47D_10_scalar_tail = 0;
