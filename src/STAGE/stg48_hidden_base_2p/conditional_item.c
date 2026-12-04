#include <common/stage_interaction.h>
#include <set.h>

#include <MAIN/set_user_flag.h>
void SetConditionFlag(task *, s8);
void ItemMonitorUpdate(task *);
void ConditionalItemDest(task *);
void ConditionalItemDispSort(task *);
void ObjectKDItemBoxExec(task *);

void ObjectKDItemBox(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectKDItemBoxExec;
        tp->disp_sort = ConditionalItemDispSort;
        tp->dest = ConditionalItemDest;
        work->smode = 0;
        if (tp->ocp != 0 && (s8)GetSetObjectUserFlag(tp) != 0) work->smode = 1;
    }
}
/* Empty in the original executable. */


void ConditionalItemDest(task *tp)
{
}

void ConditionalItemDispSort(task *tp) { }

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
                if (tp->ocp != 0) SetConditionFlag(tp, 1);
            }
            break;
        case 1:
            if (tp->ctp == 0) CreateChildTask(2, ItemMonitorUpdate, tp);
            {
                task *child = tp->ctp;
                if (child != 0) {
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
        case 2: break;
        }
    }
}
