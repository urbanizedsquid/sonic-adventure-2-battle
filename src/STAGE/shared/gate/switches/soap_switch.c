/** Hidden switch volumes mark the placement after the player touches and leaves them. */
#include "assets/stg16D/soap_switch.inc"

#include <sa2b_types.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>
#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);
extern CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2];


void CCL_CalcRangeFromWork(colliwk *collision);

task *CCL_IsHitPlayer(task *tp);

void SetConditionFlag(task *tp, s8 flag);

void ObjectSoapSwDisp(task *tp);

void ObjectSoapSwDest(task *tp);

void ObjectSoapSwExec(task *tp);

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};
// Choose the switch shape from placement angles and size it from the placement scale.
void ObjectSoapSw(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        work->smode = work->ang.z & 1;
        work->btimer = work->ang.y & 1;
        work->wtimer = work->ang.x & 0xffff;
        work->ang.x = 0;
        work->ang.y &= ~0xff;
        work->ang.z &= ~0xff;

        CCL_Init(tp, & shared_chunk_display_collision_collision_shapes_copy [work->smode], 1, 4);
        work->cwp->info->a = njRoundOff(work->scl.x);
        work->cwp->info->b = njRoundOff(work->scl.y);
        work->cwp->info->c = njRoundOff(work->scl.z);
        if (work->smode == 0)
            work->cwp->info->angz = work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);

        work->id = 20;
        tp->exec = ObjectSoapSwExec;
        tp->disp = ObjectSoapSwDisp;
        tp->dest = ObjectSoapSwDest;
    }
}




void ObjectSoapSwDisp(task * tp)
{
}



void ObjectSoapSwDest(task *tp)
{
}

// Set the condition flag when the player leaves the switch after touching it.
void ObjectSoapSwExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (work->mode == 0) {
            if (CCL_IsHitPlayer(tp))
                work->mode = 1;
        } else if (work->mode == 1) {
            if (!CCL_IsHitPlayer(tp)) {
                work->mode = 2;
                SetConditionFlag(tp, 1);
            }
        }
        CCL_Entry(tp);
    }
}
