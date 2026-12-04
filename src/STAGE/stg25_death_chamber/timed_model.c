
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

s32 CheckRangeOut(task *tp);
void TimedModelDisplay(task *tp);
void TimedModelExec(task *tp);
void StageTaskDestroyHook(task *tp);


void TimedModelCreate(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->disp = TimedModelDisplay;
    tp->exec = TimedModelExec;
    tp->dest = StageTaskDestroyHook;
    tp->work.l = (s32)(65535.0f * (0.000030517578125f * rand()));
}

void StageTaskDestroyHook(task *tp)
{
}


void TimedModelExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp))
        tp->work.l = (s32)((u32)tp->work.l + (u32)tp->twp->ang.z);
}


#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
void OnControl3D(u32);
void OffControl3D(u32);
extern NJS_TEXLIST death_chamber_scene_chunk_models_texture_list;
extern NJS_CNK_MODEL death_chamber_scene_chunk_models_chunk_model;
void GroundShadowDrawScaled(NJS_CNK_MODEL *, f32);

void TimedModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, tp->work.l);
    njSetTexture(&death_chamber_scene_chunk_models_texture_list);
    GroundShadowDrawScaled(&death_chamber_scene_chunk_models_chunk_model, 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float stg25D_9_scalar_tail = 0.0f;
