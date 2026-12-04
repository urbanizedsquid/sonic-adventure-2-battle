/** A Security Hall placement that creates an item monitor once its trigger is met. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/emerald_paths.h>

s32 CheckRangeOut(task *tp);
s32 InteractionGCGetState(s32 index);
s32 InteractionGCGetPosition(s32 index, NJS_POINT3 *position);
void ItemMonitorUpdate(task *tp);

void ObjectKDItemBoxDest(task *tp);
void ObjectKDItemBoxDispSort(task *tp);
void ObjectKDItemBoxExec(task *tp);

void ObjectKditembox(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectKDItemBoxExec;
        tp->disp_sort = ObjectKDItemBoxDispSort;
        tp->dest = ObjectKDItemBoxDest;
        work->smode = 0;
        if (tp->ocp != NULL && (s8)GetSetObjectUserFlag(tp) != 0)
            work->smode = 1;
    }
}



void ObjectKDItemBoxDest(task *tp)
{
}


void ObjectKDItemBoxDispSort(task *tp)
{
}

/** Spawns the child item monitor when the placement reaches its activation state. */
void ObjectKDItemBoxExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 childPosition;
    NJS_POINT3 position;
    Angle3 childAngle;

    if (!CheckRangeOut(tp)) {
        switch (work->smode) {
        case 0:
            if (InteractionGCGetState((work->ang.x & 15) % 8) == 1 &&
                InteractionGCGetPosition((work->ang.x & 15) % 8, &position)) {
                work->smode = 1;
                if (tp->ocp != NULL)
                    SetConditionFlag(tp, 1);
            }
            break;

        case 1:
            if (tp->ctp == NULL)
                CreateChildTask(2, ItemMonitorUpdate, tp);
            {
                task *child = tp->ctp;

                if (child != NULL) {
                    child->twp->smode = 1;
                    childPosition = work->pos;
                    child->twp->pos = childPosition;
                    childAngle = work->ang;
                    child->twp->ang = childAngle;
                    child->twp->scl = work->scl;
                    work->smode = 2;
                    work->mode = 0;
                }
            }
            break;

        case 2:
            break;
        }
    }
}
