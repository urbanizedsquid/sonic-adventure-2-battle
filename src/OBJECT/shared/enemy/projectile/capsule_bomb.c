/** Places the rematch arena's explosive capsule and restores its broken state when saved. */
#include <include/STAGE/stg29_tails_vs_eggman_2/capsule_bomb.h>

void CapsuleBombInit(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = CapsuleBombDisplay;
    tp->exec = CapsuleBombExec;
    tp->dest = CapsuleBombDestroy;
    work->scl.z = work->pos.y;
    CreateCapsuleChild(tp, 0, &work->pos);
    CCL_Init(tp, CapsuleShapes, 3, 4);
    if (work->cwp)
    {
        float height = fabsf(work->scl.y);
        work->cwp->info[1].center.x = work->pos.x;
        work->cwp->info[1].center.y = work->scl.z + height;
        work->cwp->info[1].center.z = work->pos.z;
        work->cwp->info[2].center.x = work->pos.x;
        work->cwp->info[2].center.y = work->scl.z - height;
        work->cwp->info[2].center.z = work->pos.z;
        CCL_CalcRange(tp);
    }
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 2;
}
