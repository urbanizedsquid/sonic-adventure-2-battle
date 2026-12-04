#include <common/animation_phase_tasks.h>

void ObjectFlagLowExec(task *tp);
    void ObjectFlagLowDest(task *tp);
    void ObjectFlagLowDisp(task *tp);

    void ObjectFlagLow(task *tp)
    {
        if (!CheckRangeOut(tp)) {
            tp->disp = ObjectFlagLowDisp;
            tp->exec = ObjectFlagLowExec;
            tp->dest = ObjectFlagLowDest;
            tp->work.l = (AnimationPhaseSpan) * (0.000030517578125f * (f32)rand());
        }
    }

    void ObjectFlagLowDest(task *tp)

{
}

void ObjectFlagLowExec(task *tp)
    {
        if (CheckRangeOut(tp))
            return;
    }

#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>

extern NJS_TEXLIST *wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_01[25];
extern NJS_TEXLIST *wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_02[25];
extern NJS_CNK_MODEL *wild_canyon_2p_canyon_prop_and_stage_models_model_table_01[24];
extern NJS_CNK_MODEL *wild_canyon_2p_canyon_prop_and_stage_models_model_table_02[24];

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

void ObjectFlagLowDisp(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame = ((u32)tp->work.l + (u32)sa2GameState.stageFrameCount) % 24U;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    if (work->ang.z & 1) {
        njSetTexture(wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_01[frame]);
        njCnkDrawDirectModel(wild_canyon_2p_canyon_prop_and_stage_models_model_table_01[frame]);
    } else {
        njSetTexture(wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_02[frame]);
        njCnkDrawDirectModel(wild_canyon_2p_canyon_prop_and_stage_models_model_table_02[frame]);
    }
    njPopMatrixEx();
}
