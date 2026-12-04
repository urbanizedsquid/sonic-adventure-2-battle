
#include <common/animation_phase_tasks.h>

void ObjectHata2Exec(task *tp);
void ObjectHata2Dest(task *tp);
void ObjectHata2Disp(task *tp);

void ObjectHata2(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectHata2Disp;
        tp->exec = ObjectHata2Exec;
        tp->dest = ObjectHata2Dest;
        tp->work.l = (90.0f) * (0.000030517578125f * (f32)rand());
    }
}

void ObjectHata2Dest(task *tp)
{
}

void ObjectHata2Exec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>

extern NJS_TEXLIST *hidden_base_2p_opening_shadow_models_texture_list_table[2];
extern NJS_CNK_MODEL *stg48_object_hata2_disp_pointer_table_01[2];
extern NJS_TEXLIST hidden_base_2p_normal_chunk_bank_texture_list_01;
extern NJS_CNK_MODEL *stg48_object_hata2_disp_pointer_table_03[74];
extern NJS_CNK_MODEL *stg48_object_hata2_disp_pointer_table_02[90];

f32 fabsf(f32);
void DrawScaledPillar(NJS_CNK_MODEL *model, f32 scale);

void ObjectHata2Disp(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame;

    if ((s32)fabsf(work->scl.y) % 2 == 1)
        frame = ((u32)tp->work.l + (u32)sa2GameState.stageFrameCount / 2) % 74;
    else
        frame = ((u32)tp->work.l + (u32)sa2GameState.stageFrameCount) % 90;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    njSetTexture(
        hidden_base_2p_opening_shadow_models_texture_list_table[(s32)fabsf(tp->twp->scl.z) % 2]);
    DrawScaledPillar(stg48_object_hata2_disp_pointer_table_01[(s32)fabsf(tp->twp->scl.z) % 2],
                     1.0f + tp->twp->scl.x);
    njPopMatrixEx();
    njRotateX(NULL, 0x31C7);
    njSetTexture(&hidden_base_2p_normal_chunk_bank_texture_list_01);
    if ((s32)fabsf(tp->twp->scl.y) % 2 == 1)
        DrawScaledPillar(stg48_object_hata2_disp_pointer_table_03[frame], 1.0f + tp->twp->scl.x);
    else
        DrawScaledPillar(stg48_object_hata2_disp_pointer_table_02[frame], 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}
