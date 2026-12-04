
#include <samt/core.h>
#include <samt/sonic/task.h>

extern u8 playerJumpButtonHeld[];
extern u8 playerJumpButtonOff[];
extern u8 playerActionButtonHeld[];
extern u8 playerActionButtonOff[];
extern u8 playerJumpButtonPressed[];
extern u8 playerJumpButtonReleased[];
extern u8 playerActionButtonPressed[];
extern u8 playerActionButtonReleased[];

extern task *ProximityResetTask;
extern s32 ProximityActorCount;
extern char ProximityResetTaskName[];

f32 njDistanceP2P(const NJS_POINT3 *first, const NJS_POINT3 *second);
s32 CheckRangeOut(task *tp);
s32 GetPlayerTransformHistory(s32 player, s32 flags, NJS_POINT3 *position, Angle3 *angle);
void ProximityActorDestroy(task *tp);
void ProximityActorUpdate(task *tp);
void ProximityActorDisplay(task *tp);

void NoconTask(task *tp)
/** Clears jump and action inputs for the selected players for this update. */
{
    if ( tp ->work.l & 1)
    {
        playerJumpButtonHeld[0] = 0;
        playerJumpButtonOff[0] = 0;
        playerActionButtonHeld[0] = 0;
        playerActionButtonOff[0] = 0;
        playerJumpButtonPressed[0] = 0;
        playerJumpButtonReleased[0] = 0;
        playerActionButtonPressed[0] = 0;
        playerActionButtonReleased[0] = 0;
    }
    if ( tp ->work.l & 2)
    {
        playerJumpButtonHeld[1] = 0;
        playerJumpButtonOff[1] = 0;
        playerActionButtonHeld[1] = 0;
        playerActionButtonOff[1] = 0;
        playerJumpButtonPressed[1] = 0;
        playerJumpButtonReleased[1] = 0;
        playerActionButtonPressed[1] = 0;
        playerActionButtonReleased[1] = 0;
    }
     tp ->work.l = 0;
}


void ProximityResetDestroy(task *tp)
{
    if (tp == ProximityResetTask) ProximityResetTask = 0;
}

void ProximityActorInitialize(task *tp)
{
    if (!CheckRangeOut(tp))
    {
        tp->disp = ProximityActorDisplay;
        tp->exec = ProximityActorUpdate;
        tp->dest = ProximityActorDestroy;
        ++ProximityActorCount;
        if (!ProximityResetTask)
        {
            ProximityResetTask = CreateElementalTask(0, 0, NoconTask, ProximityResetTaskName);
            if (ProximityResetTask)
            {
                ProximityResetTask->dest = ProximityResetDestroy;
                ProximityResetTask->work.l = 0;
            }
        }
    }
}

void ProximityActorDestroy(task *tp)
{
    --ProximityActorCount;
    if (ProximityResetTask && ProximityActorCount < 0)
    {
        DestroyTask(ProximityResetTask);
        ProximityResetTask = 0;
    }
}

void ProximityActorUpdate(task *tp)
{
    taskwk *work = tp->twp;
    int mask;
    NJS_POINT3 first;
    NJS_POINT3 second;
    if (!CheckRangeOut(tp))
    {
        mask = 0;
        if (GetPlayerTransformHistory(0, 0, &first, 0) && njDistanceP2P(&first, &work->pos) < work->scl.x) mask |= 1;
        if (GetPlayerTransformHistory(1, 0, &second, 0) && njDistanceP2P(&second, &work->pos) < work->scl.x) mask |= 2;
        if (ProximityResetTask) ProximityResetTask->work.l |= mask;
    }
}

void ProximityActorDisplay(task *tp)
{
}
