/** Mad Space uses the shared stage fence collision with local scenery bindings in each play mode. */
#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
extern CCL_INFO SharedFenceCollisionShape[];
extern int32_t CheckRangeOut(task *);
extern void FenceDisp(task *);
void ObjectFenceExec(task *);
void ObjectFenceDest(task *);
void ObjectFence(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = FenceDisp;
    tp->exec = ObjectFenceExec;
    tp->dest = ObjectFenceDest;
    twp->mode = 0;
    CCL_Init(tp, SharedFenceCollisionShape, 1, 4);
}



void ObjectFenceDest(task *tp)
{
}


void ObjectFenceExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

#include <MAIN/game_state.h>
#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST mad_space_2p_meteor_ginja_models_texture_list;
extern GJS_OBJECT mad_space_2p_meteor_ginja_models_object_02;

void FenceDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&mad_space_2p_meteor_ginja_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(mad_space_2p_meteor_ginja_models_object_02.model);
    late_DrawModelUV(mad_space_2p_meteor_ginja_models_object_02.child->model,
                     (sa2GameState.stageFrameCount * (s32)work->scl.x) & 0x1FF, 0);
    njPopMatrixEx();
}
