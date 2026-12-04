#include "assets/stg26D/collision_marker.inc"

/* Stage bindings for the collision marker. */


#include "assets/stg52D/collision_marker.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

int32_t CheckRangeOut(task *);
void CCL_CalcRangeFromWork(colliwk *);

extern CCL_INFO StageVolumeShapes[2];

void StageVolumeDisplay(task *);
void StageVolumeDestroy(task *);
void StageVolumeUpdate(task *);
// Select a collision shape from the placement angle and size it from the scale vector.
void ObjectStopLSD(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        work->smode = work->ang.z & 1;
        work->wtimer = (unsigned short)work->ang.x;
        work->ang.x = 0;
        work->ang.y &= ~255;
        work->ang.z &= ~255;
        CCL_Init(tp, &StageVolumeShapes[work->smode], 1, 4);
        work->cwp->info->a = work->scl.x;
        work->cwp->info->b = work->scl.y;
        work->cwp->info->c = work->scl.z;
        if (work->smode == 0)
            work->cwp->info->angz = work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);
        work->id = 21;
        tp->exec = StageVolumeUpdate;
        tp->disp = StageVolumeDisplay;
        tp->dest = StageVolumeDestroy;
    }
}



void StageVolumeDisplay(task *tp)
{
}



void StageVolumeDestroy(task *tp)
{
}


void StageVolumeUpdate(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO StageVolumeShapes[2] = {
ASSET_StageVolumeShapes
};
