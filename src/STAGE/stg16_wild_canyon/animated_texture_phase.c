#include <common/animation_phase_tasks.h>

void AnimationPhaseExecute(task *tp);
    void AnimationPhaseDestroy(task *tp);
    void AnimationPhaseDisplay(task *tp);

    void ObjectFlaglow(task *tp)
    {
        if (!CheckRangeOut(tp)) {
            tp->disp = AnimationPhaseDisplay;
            tp->exec = AnimationPhaseExecute;
            tp->dest = AnimationPhaseDestroy;
            tp->work.l = (AnimationPhaseSpan) * (0.000030517578125f * (f32)rand());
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

#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>

extern NJS_TEXLIST *wild_canyon_scene_resources_texture_lists_1[25];
extern NJS_TEXLIST *wild_canyon_scene_resources_texture_lists_2[25];
extern NJS_CNK_MODEL *wild_canyon_scene_resources_chunk_model_table_1[24];
extern NJS_CNK_MODEL *wild_canyon_scene_resources_chunk_model_table_2[24];

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

void AnimationPhaseDisplay(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame = ((u32)tp->work.l + (u32)sa2GameState.stageFrameCount) % 24U;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    if (work->ang.z & 1) {
        njSetTexture(wild_canyon_scene_resources_texture_lists_1[frame]);
        njCnkDrawDirectModel(wild_canyon_scene_resources_chunk_model_table_1[frame]);
    } else {
        njSetTexture(wild_canyon_scene_resources_texture_lists_2[frame]);
        njCnkDrawDirectModel(wild_canyon_scene_resources_chunk_model_table_2[frame]);
    }
    njPopMatrixEx();
}
