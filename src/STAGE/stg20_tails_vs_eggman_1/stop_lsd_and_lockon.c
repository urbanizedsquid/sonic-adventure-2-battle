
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

#include "src/STAGE/stg20_tails_vs_eggman_1/assets/stop_lockon_collision.inc"
