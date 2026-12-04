#include "assets/ChaoStgEntrance/al_entrance_elevator.inc"

#include <OBJECT/gc_mobile_land_api.h>
#include <OBJECT/entrance_runtime_data_gc.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/land.h>
#include <samt/sonic/move.h>
#include <samt/sonic/sound.h>
#include <stddef.h>
#include <stdlib.h>

extern task *EntranceRestoredChaoTasks[8];

extern NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_15;
extern NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_13;
extern NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_12;
extern NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_14;
extern NJS_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_12;

void AL_EntranceQueueElevatorBehaviors(void);
void ALO_EntranceOpenGate(void);
s32 AL_IsStageChanging(void);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

char ALO_EntranceElevatorExecutorTaskName[] = {
ASSET_ALO_EntranceElevatorExecutorTaskName
};
task *EntranceElevatorTask;

/* A full-size mobile floor uses zero for the two radius bits. */
enum { LANDCOLL_FULL_RADIUS = 0 };

size_assert(NJS_OBJECT, 0x38);
static_assert(offsetof(NJS_MODEL, r) == 0x24);
static_assert(offsetof(MOVE_WORK, Flag) == 0x40);

void ALO_EntranceElevatorExecutor(task *tp)
{
    s32 i;
    NJS_POINT3 *pos;
    taskwk *twp = tp->twp;

    /* scl.x is the door opening and scl.y is the moving floor height. */
    switch (twp->mode) {
    case 0:
        break;
    case 1:
        twp->scl.y += 0.06f;
        if (twp->scl.y > 0.0f) {
            twp->scl.y = 0.0f;
            twp->wtimer = 0;
            twp->mode = 2;
            if (AL_IsStageChanging() == 0) {
                SE_Call(1, NULL, 0, 0);
            }
        }
        twp->scl.x += 0.12f;
        if (twp->scl.x > 24.0f) {
            twp->scl.x = 24.0f;
        }
        if (AL_IsStageChanging() == 0) {
            SE_CallV2_Timer(0, tp, 1, 30, 10, &twp->pos);
        }
        break;
    case 2:
        twp->scl.y = 0.1f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f);
        if (twp->wtimer++ > 6) {
            twp->wtimer = 0;
            twp->scl.y = 0.0f;
            AL_EntranceQueueElevatorBehaviors();
            twp->mode = 3;
        }
        break;
    case 3:
        if (twp->wtimer++ > 600) {
            ALO_EntranceOpenGate();
            twp->mode = 4;
        }
        break;
    }

    {
        NJS_OBJECT *const floor = (NJS_OBJECT *)tp->mwp;

        floor->pos.y = twp->pos.y + twp->scl.y;
        if (twp->mode >= 3) {
            for (i = 0; i < 8; ++i) {
                if (EntranceRestoredChaoTasks[i]) {
                    pos = &EntranceRestoredChaoTasks[i]->twp->pos;
                    if (pos->y < -0.1f) {
                        pos->y = -0.1f;
                        EntranceRestoredChaoTasks[i]->twp->flag |= 1;
                        ((MOVE_WORK *)EntranceRestoredChaoTasks[i]->mwp)->Flag |= 0x400;
                    }
                }
            }
        }
    }
}

void ALO_EntranceElevatorDisplay(task *tp)
{
    taskwk *twp = tp->twp;

    njSetTexture(&texlist_al_entrance_obj);
    njPushMatrixEx();
    njTranslateV(NULL, &twp->pos);
    njCnkDrawDirectModel(&ChaostgentranceAlEntranceTransferWidgetsModel_15);

    njPushMatrixEx();
    njTranslate(NULL, -twp->scl.x, 0.0f, 0.0f);
    njCnkDrawDirectModel(&ChaostgentranceAlEntranceTransferWidgetsModel_13);
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslate(NULL, twp->scl.x, 0.0f, 0.0f);
    njCnkDrawDirectModel(&ChaostgentranceAlEntranceTransferWidgetsModel_12);
    njPopMatrixEx();

    njTranslate(NULL, 0.0f, twp->scl.y, 0.0f);
    njCnkDrawDirectModel(&ChaostgentranceAlEntranceTransferWidgetsModel_14);
    njPopMatrixEx();
}

void ALO_EntranceElevatorDestroy(task *tp)
{
    EntranceElevatorTask = NULL;
}

void ALO_EntranceElevatorStart(void)
{
    if (EntranceElevatorTask) {
        EntranceElevatorTask->twp->mode = 1;
        if (AL_IsStageChanging() == 0) {
            SE_Call(2, NULL, 0, 0);
        }
    }
}

void ALO_EntranceCreateElevator(void)
{
    task *tp = CreateElementalTask(2, 2, ALO_EntranceElevatorExecutor,
                                   ALO_EntranceElevatorExecutorTaskName);
    taskwk *twp;
    NJS_OBJECT *floor;
    u32 flags;
    f32 radius;

    if (tp) {
        EntranceElevatorTask = tp;
        twp = tp->twp;
        tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
        if (!tp->mwp) {
            FreeTask(tp);
            return;
        }
        twp->pos.x = 0.0f;
        twp->pos.y = 0.0f;
        twp->pos.z = -75.5f;
        twp->scl.x = 12.0f;
        twp->scl.y = -20.0f;
        floor = (NJS_OBJECT *)tp->mwp;
        *floor = ChaostgentranceAlEntranceTransferWidgetsObject_12;
        floor->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG);
        floor->pos.x = twp->pos.x;
        floor->pos.y = twp->pos.y;
        floor->pos.z = twp->pos.z;

        flags = LANDCOLL_MOBILE | LANDCOLL_GROUND;
        radius = 5.0f + floor->model->r;
        if (radius > 20.0f) {
            flags |= LANDCOLL_FULL_RADIUS;
        } else if (radius > 10.0f) {
            flags |= LANDCOLL_SMALLRAD;
        } else if (radius > 3.0f) {
            flags |= LANDCOLL_TINYRAD;
        } else {
            flags |= LANDCOLL_SMALLRAD | LANDCOLL_TINYRAD;
        }
        LandAddMobileEntry(flags, tp, floor);
        tp->disp = ALO_EntranceElevatorDisplay;
        tp->dest = ALO_EntranceElevatorDestroy;
    }
}
