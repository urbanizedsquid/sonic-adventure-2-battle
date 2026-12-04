#include "src/OBJECT/shared/assets/terrain/collision/unit_collision.inc"


#include "sa2b_types.h"
#include "samt/sonic/task.h"
int32_t CheckRangeOut(task *tp);
#include "sa2b_types.h"
#include "MAIN/enemy_work_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

extern CCL_INFO shared_stop_lockon_collision_shapes_copy[];

extern void EnemyReleaseGroup(task *);
void StopLockonSensorDisp(task *);
void StopLockonSensorDestroy(task *);
void ObjectStopLockOnExec(task *);
void ObjectStopLSDExec(task *);
void StopLsdTriggerDest(task *);
void StopLsdTriggerDisp(task *);
extern void CCL_CalcRangeFromWork(colliwk *);
extern CCL_INFO shared_drift_particle_and_collision_resources_collision_shapes_copy[];
void ObjectStopLSD(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        twp->smode = twp->ang.z & 1;
        twp->wtimer = (unsigned short)twp->ang.x;
        twp->ang.x = 0;
        twp->ang.y &= ~255;
        twp->ang.z &= ~255;
        CCL_Init(tp, &shared_drift_particle_and_collision_resources_collision_shapes_copy[twp->smode], 1, 4);
        twp->cwp->info->a = twp->scl.x;
        twp->cwp->info->b = twp->scl.y;
        twp->cwp->info->c = twp->scl.z;
        if (twp->smode == 0) twp->cwp->info->angz = twp->ang.z;
        CCL_CalcRangeFromWork(twp->cwp);
        twp->id = 21;
        tp->exec = ObjectStopLSDExec;
        tp->disp = StopLsdTriggerDisp;
        tp->dest = StopLsdTriggerDest;
    }
}

void StopLsdTriggerDisp(task *tp) { }



void StopLsdTriggerDest(task *tp)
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
        CCL_Init(tp, shared_stop_lockon_collision_shapes_copy, 1, 2);
        if (!(twp->ang.x & 1)) twp->id = 22;
        else twp->id = 23;
        tp->exec = ObjectStopLockOnExec;
        tp->disp = StopLockonSensorDisp;
        tp->dest = StopLockonSensorDestroy;
    }
}

void StopLockonSensorDisp(task *tp) { }

void StopLockonSensorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void ObjectStopLockOnExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
