
#include <common/animation_phase_tasks.h>

void ObjectHataExec(task *tp);
void ObjectHataDest(task *tp);
void ObjectHataDisp(task *tp);

void ObjectHata(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectHataDisp;
        tp->exec = ObjectHataExec;
        tp->dest = ObjectHataDest;
        tp->work.l = (90.0f) * (0.000030517578125f * (f32)rand());
    }
}

void ObjectHataDest(task *tp)
{
}

void ObjectHataExec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}


#include "assets/stg48D/o_hata.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
extern float fabsf(float);
extern unsigned int sa2GameState[];
extern const float HiddenBase2pSceneFloatValues[];
extern NJS_TEXLIST hidden_base_2p_normal_chunk_bank_texture_list_01;
extern NJS_TEXLIST hidden_base_2p_normal_chunk_bank_texture_list_02;
extern NJS_CNK_MODEL *stg48_object_hata2_disp_pointer_table_03[74];
extern NJS_CNK_MODEL *stg48_object_hata2_disp_pointer_table_02[90];
extern NJS_CNK_MODEL hidden_base_2p_normal_chunk_bank_model_165;
extern void DrawScaledPillar(NJS_CNK_MODEL *, float);
void ObjectHataDisp(task *tp)
{
    taskwk *work = tp->twp;
    unsigned int frame;
    if ((int)fabsf(work->scl.z) % 2 == 1)
        frame = ((unsigned int)tp->work.l + (sa2GameState[31] >> 1)) % 74;
    else
        frame = ((unsigned int)tp->work.l + sa2GameState[31]) % 90;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njSetTexture(&hidden_base_2p_normal_chunk_bank_texture_list_01);
    if ((int)fabsf(tp->twp->scl.z) % 2 == 1)
        DrawScaledPillar(stg48_object_hata2_disp_pointer_table_03[frame], HiddenBase2pSceneFloatValues[0] + tp->twp->scl.x);
    else
        DrawScaledPillar(stg48_object_hata2_disp_pointer_table_02[frame], HiddenBase2pSceneFloatValues[0] + tp->twp->scl.x);
    njPopMatrixEx();
    njSetTexture(&hidden_base_2p_normal_chunk_bank_texture_list_02);
    DrawScaledPillar(&hidden_base_2p_normal_chunk_bank_model_165, HiddenBase2pSceneFloatValues[0] + tp->twp->scl.x);
    njPopMatrixEx();
}

const float HiddenBase2pSceneFloatValues[] = {
ASSET_HiddenBase2pSceneFloatValues
};
