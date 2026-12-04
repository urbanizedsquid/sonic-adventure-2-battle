#include "assets/ChaoStgEntrance/al_entrance_gate.inc"

#include <sa2b_types.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
static_assert(sizeof(s8) == 1 && sizeof(u16) == 2 && sizeof(s32) == 4 && sizeof(f32) == 4 &&
              sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, mode) == 0 && offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, pos) == 0x14 && offsetof(taskwk, scl.x) == 0x20);
s32 AL_IsStageChanging(void);
void AL_ChangeStage(eCHAO_STAGE_NUMBER);

void ALO_EntranceGateExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0:
        break;
    case 1:
        work->scl.x += 0.1f;
        if (work->scl.x > 7.0f) {
            work->scl.x = 7.0f;
            work->mode = 2;
        }
        if (!AL_IsStageChanging())
            SE_CallV2_Timer(3, tp, 1, 0, 10, &work->pos);
        break;
    case 2:
        if (work->wtimer++ > 240)
            AL_ChangeStage(4);
        break;
    }
}

#include <OBJECT/entrance_runtime_data_gc.h>

#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>

extern NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_09;
extern NJS_MOTION ChaostgentranceAlEntranceTransferWidgetsMotion;
extern task *EntranceGateTask;
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);

size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_MOTION, 0xC);
size_assert(NJS_TEXLIST, 8);

void ALO_EntranceGateDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&texlist_al_entrance_obj);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njCnkDrawDirectMotion(&ChaostgentranceAlEntranceTransferWidgetsObject_09,
                          &ChaostgentranceAlEntranceTransferWidgetsMotion, work->scl.x);
    njPopMatrixEx();
}

void ALO_EntranceGateDest(task *tp)
{
    EntranceGateTask = NULL;
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/adx.h>

extern task *EntranceGateTask;

void ALO_EntranceOpenGate(void)
{
    if (EntranceGateTask) {
        EntranceGateTask->twp->mode = 1;
        Jingle_Play(EntranceGateOpenJingle);
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>

void ALO_EntranceGateExecutor(task *tp);
void ALO_EntranceGateDisplay(task *tp);
void ALO_EntranceGateDest(task *tp);
extern char ALO_EntranceGateExecutorTaskName[];
extern task *EntranceGateTask;

void ALO_EntranceCreateGate(void)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_2, ALO_EntranceGateExecutor,
                                   ALO_EntranceGateExecutorTaskName);
    taskwk *work;

    if (tp) {
        EntranceGateTask = tp;
        work = tp->twp;
        work->pos.x = 0.0f;
        work->pos.y = 0.0f;
        work->pos.z = -101.5f;
        work->scl.x = 0.0f;
        tp->disp = ALO_EntranceGateDisplay;
        tp->dest = ALO_EntranceGateDest;
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
extern NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_10;
extern char ALO_EntranceLampExecutorTaskName[];
extern char ALO_EntranceLampManagerTaskName[];
typedef char EntranceAnimatedModelSize[sizeof(NJS_CNK_MODEL) == 0x18 ? 1 : -1];
extern task *EntranceLampManagerTask;

extern NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_11;
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);

void ALO_EntranceLampExecutor(task *tp)
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}


void ALO_EntranceLampDelayedDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&texlist_al_entrance_obj);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njCnkDrawDirectObject(&ChaostgentranceAlEntranceTransferWidgetsObject_11);
    njPopMatrixEx();
}

// The constructor installs this empty destructor for the display task.
void ALO_EntranceLampDest(task *tp)
{
}

void ALO_EntranceResetLampManagerTask(void)
{
    EntranceLampManagerTask = NULL;
}

extern void AL_SetModelTextureId(NJS_CNK_MODEL *, unsigned int);
void ALO_EntranceLampManager(task *tp)
{
    taskwk *twp = tp->twp;
    switch (twp->mode) {
    case 0:
        twp->btimer = 16;
        twp->mode++;
        break;
    }
    if (twp->wtimer++) {
        twp->wtimer = 0;
        twp->btimer++;
        if (twp->btimer > 31)
            twp->btimer = 16;
        AL_SetModelTextureId(&ChaostgentranceAlEntranceTransferWidgetsModel_10, twp->btimer);
    }
}

void ALO_EntranceCreateLamp(float x, float y, float z)
{
    task *tp;
    taskwk *twp;
    tp = CreateElementalTask(2, 2, ALO_EntranceLampExecutor, ALO_EntranceLampExecutorTaskName);
    if (tp) {
        twp = tp->twp;
        twp->pos.x = x;
        twp->pos.y = y;
        twp->pos.z = z;
        tp->disp_dely = ALO_EntranceLampDelayedDisplay;
        tp->dest = ALO_EntranceLampDest;
        if (EntranceLampManagerTask == (task *)0)
            EntranceLampManagerTask =
                CreateElementalTask(2, 2, ALO_EntranceLampManager, ALO_EntranceLampManagerTaskName);
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>

char EntranceGateOpenJingle[] = {ASSET_EntranceGateOpenJingle};
char ALO_EntranceGateExecutorTaskName[] __attribute__((aligned(4))) = "ALO_EntranceGateExecutor";
char ALO_EntranceLampExecutorTaskName[] __attribute__((aligned(8))) = "ALO_EntranceLampExecutor";
char ALO_EntranceLampManagerTaskName[] __attribute__((aligned(4))) = "ALO_EntranceLampManager";

task *EntranceLampManagerTask __attribute__((aligned(8)));
task *EntranceGateTask;
