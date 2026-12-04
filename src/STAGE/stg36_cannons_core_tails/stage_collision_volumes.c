/** Shared stage collision volumes for the light-dash and homing lock-on restrictions. */
#include "src/STAGE/stg36_cannons_core_tails/assets/stage_collision_resources.inc"

#include "sa2b_types.h"
#include "MAIN/enemy_work_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
extern int32_t CheckRangeOut(task *tp);
extern CCL_INFO CannonsCoreTailsStageCollisionVolumesCollisionShapes_01[];
extern CCL_INFO CannonsCoreTailsStageCollisionVolumesCollisionShapes[];
#include <common/spring_player_platform.h>

extern void EnemyReleaseGroup(task *);
void ObjectStopLSDDisp(task *);
void ObjectStopLSDDest(task *);
void ObjectStopLSDExec(task *);
void ObjectStopLockOnDisp(task *);
void StopLockonSensorDestroy(task *);
void ObjectStopLockOnExec(task *);
void StageVolumeCreate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        twp->smode = twp->ang.z & 1;
        twp->wtimer = (unsigned short)twp->ang.x;
        twp->ang.x = 0;
        twp->ang.y &= ~255;
        twp->ang.z &= ~255;
        CCL_Init(tp, &CannonsCoreTailsStageCollisionVolumesCollisionShapes_01[twp->smode], 1, 4);
        twp->cwp->info->a = twp->scl.x;
        twp->cwp->info->b = twp->scl.y;
        twp->cwp->info->c = twp->scl.z;
        if (twp->smode == 0) twp->cwp->info->angz = twp->ang.z;
        CCL_CalcRangeFromWork(twp->cwp);
        twp->id = 21;
        tp->exec = ObjectStopLSDExec;
        tp->disp = ObjectStopLSDDisp;
        tp->dest = ObjectStopLSDDest;
    }
}



void ObjectStopLSDDisp(task *tp)
{
}


void ObjectStopLSDDest(task *tp)
{
}

void ObjectStopLSDExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
void ObjectStopLockOn(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        EnemyAllocWork(tp);
        CCL_Init(tp, CannonsCoreTailsStageCollisionVolumesCollisionShapes, 1, 2);
        if (!(twp->ang.x & 1)) twp->id = 22;
        else twp->id = 23;
        tp->exec = ObjectStopLockOnExec;
        tp->disp = ObjectStopLockOnDisp;
        tp->dest = StopLockonSensorDestroy;
    }
}



void ObjectStopLockOnDisp(task *tp)
{
}

void StopLockonSensorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}

void ObjectStopLockOnExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO CannonsCoreTailsStageCollisionVolumesCollisionShapes[1] = {
ASSET_CannonsCoreTailsStageCollisionVolumesCollisionShapes
};
