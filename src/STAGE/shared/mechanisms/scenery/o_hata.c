#define AnimationPhaseExternalExecute

#include <common/animation_phase_tasks.h>

void ObjectHataExec(task *tp);
void ObjectHataDestroy(task *tp);
void ObjectHataDisp(task *tp);

void ObjectHata(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectHataDisp;
        tp->exec = ObjectHataExec;
        tp->dest = ObjectHataDestroy;
        tp->work.l = (90.0f) * (0.000030517578125f * (f32)rand());
    }
}

void ObjectHataDestroy(task *tp)
{
}



#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);

void ObjectHataExec(task *task)
{
    if (CheckRangeOut(task)) {
        return;
    }
}

#include "assets/stg47D/object_hata_disp.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
extern float fabsf(float);
#include <MAIN/game_state.h>
extern const float ShortPyramid2pSceneFloatValues_01[];
extern NJS_TEXLIST short_pyramid_2p_textured_chunk_models_texture_list;
extern NJS_TEXLIST short_pyramid_2p_saku_chunk_models_texture_list;
extern NJS_CNK_MODEL *short_pyramid_2p_saku_chunk_models_model_table_02[74];
extern NJS_CNK_MODEL *short_pyramid_2p_saku_chunk_models_model_table_01[90];
extern NJS_CNK_MODEL short_pyramid_2p_saku_chunk_models_model_72;
extern void DrawScaledPillar(NJS_CNK_MODEL *, float);
/** Offsets the waving animation for each flag so nearby flags can move out of sync. */
void ObjectHataDisp(task *tp)
{
    taskwk *work = tp->twp;
    unsigned int frame;
    if ((int)fabsf(work->scl.z) % 2 == 1)
        frame = ((unsigned int)tp->work.l + (sa2GameState.stageFrameCount >> 1)) % 74;
    else
        frame = ((unsigned int)tp->work.l + sa2GameState.stageFrameCount) % 90;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njSetTexture(&short_pyramid_2p_textured_chunk_models_texture_list);
    if ((int)fabsf(tp->twp->scl.z) % 2 == 1)
        DrawScaledPillar(short_pyramid_2p_saku_chunk_models_model_table_02[frame], ShortPyramid2pSceneFloatValues_01[0] + tp->twp->scl.x);
    else
        DrawScaledPillar(short_pyramid_2p_saku_chunk_models_model_table_01[frame], ShortPyramid2pSceneFloatValues_01[0] + tp->twp->scl.x);
    njPopMatrixEx();
    njSetTexture(&short_pyramid_2p_saku_chunk_models_texture_list);
    DrawScaledPillar(&short_pyramid_2p_saku_chunk_models_model_72, ShortPyramid2pSceneFloatValues_01[0] + tp->twp->scl.x);
    njPopMatrixEx();
}

const float ShortPyramid2pSceneFloatValues_01[] = {
ASSET_ShortPyramid2pSceneFloatValues_01
};
