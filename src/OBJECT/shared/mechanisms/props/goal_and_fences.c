#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmath.h>
s32 StagePanelInstall(task *, NJS_TEXLIST *, GJS_MODEL *, CCL_INFO *, s32,
                      const NJS_OBJECT *, s32);
int32_t CheckRangeOut(task *);
void late_DrawModel(GJS_MODEL *);

void GoalFenceInstall(task *, CCL_INFO *, s32);
void GoalFenceDestroy(task *);
void GoalFenceUpdate(task *);
void GoalFenceAnimatedDisplay(task *);
void GoalFenceDisplay(task *);
extern GJS_MODEL GoalModel;
extern GJS_MODEL SmallFenceModel;
extern GJS_MODEL LargeFenceModel;
extern NJS_TEXLIST GoalTextures;
extern NJS_TEXLIST SmallFenceTextures;
extern NJS_TEXLIST LargeFenceTextures;
extern CCL_INFO GoalCollision[5];
extern CCL_INFO SmallFenceCollision[1];
extern CCL_INFO LargeFenceCollision[3];
extern int GoalFenceFrequencyA;
extern int GoalFenceFrequencyB;
extern float GoalFenceScaleAY;
extern float GoalFenceScaleAX;
extern float GoalFenceScaleBX;
extern float GoalFenceScaleBY;
extern float GoalFenceScaleBZ;

extern NJS_TEXLIST PanelTextures;
extern GJS_OBJECT PanelDrawObject;
extern NJS_OBJECT PanelCollisionObject;

void StageGoalInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&GoalModel;
        tp->fwp = (forcewk *)&GoalTextures;
        GoalFenceInstall(tp, GoalCollision, 5);
    }
}

void StageFenceSmallInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&SmallFenceModel;
        tp->fwp = (forcewk *)&SmallFenceTextures;
        GoalFenceInstall(tp, SmallFenceCollision, 1);
    }
}

void StageFenceLargeInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&LargeFenceModel;
        tp->fwp = (forcewk *)&LargeFenceTextures;
        GoalFenceInstall(tp, LargeFenceCollision, 3);
    }
}

void GoalFenceInstall(task *tp, CCL_INFO *collision, s32 count)
{
    taskwk *work = tp->twp;
    if (!work->mode && !work->smode)
        tp->disp = GoalFenceDisplay;
    else
        tp->disp = GoalFenceAnimatedDisplay;
    tp->exec = GoalFenceUpdate;
    tp->dest = GoalFenceDestroy;
    if (collision)
        CCL_Init(tp, collision, count, 4);
}

void GoalFenceDestroy(task *tp)
{
    tp->fwp = NULL;
    tp->mwp = NULL;
}

void GoalFenceUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp) && work->cwp)
        CCL_Entry(tp);
}

void GoalFenceAnimatedDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    if (work->smode == 4) {
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
    } else {
        njRotateY(NULL, work->ang.y);
    }

    switch (work->mode) {
    case 1: {
        f32 wave = njSin(GoalFenceFrequencyA * (sa2GameState.stageFrameCount + work->wtimer));
        f32 y = 1.0f + GoalFenceScaleAY * wave;
        f32 x = 1.0f + GoalFenceScaleAX * wave;
        njScale(NULL, x, y, x);
        break;
    }
    case 2: {
        f32 wave = njSin(GoalFenceFrequencyB * (sa2GameState.stageFrameCount + work->wtimer));
        f32 y = 1.0f + GoalFenceScaleBX * wave;
        f32 x = 1.0f + GoalFenceScaleBY * wave;
        f32 z = 1.0f + GoalFenceScaleBZ * wave;
        njScale(NULL, x, y, z);
        break;
    }
    }

    if (work->mode == 3) {
        OnControl3D(0x2400);
        late_DrawModel((GJS_MODEL *)tp->mwp);
        OffControl3D(0x2400);
    } else {
        late_DrawModel((GJS_MODEL *)tp->mwp);
    }
    njPopMatrix(1);
}

void GoalFenceDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel((GJS_MODEL *)tp->mwp);
    njPopMatrix(1);
}


void StagePanelInit(task *tp)
{
    StagePanelInstall(tp, &PanelTextures, PanelDrawObject.model,
               NULL, 0, &PanelCollisionObject, 6);
}
