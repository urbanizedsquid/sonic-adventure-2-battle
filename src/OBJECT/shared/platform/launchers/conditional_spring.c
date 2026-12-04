#include <OBJECT/o_spring.h>
#include <common/stage_interaction.h>
#include <set.h>

extern u32 GetSetObjectUserFlag(task *);
extern void SetConditionFlag(task *, s8);
void ConditionalSpringDestroy(task *);
void ConditionalSpringUpdate(task *);
// Enable the interaction check when the spring placement is in range.
#define CONDITIONAL_SPRING_USER_FLAG (s8)GetSetObjectUserFlag(tp)
void ConditionalSpringCreate(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && CONDITIONAL_SPRING_USER_FLAG)
        work->smode = 1;
    if (!CheckRangeOut(tp)) {
        tp->exec = ConditionalSpringUpdate;
        tp->dest = ConditionalSpringDestroy;
        work->smode = 0;
    }
}
#undef CONDITIONAL_SPRING_USER_FLAG
// Select the B spring before starting the interaction check.
#define CONDITIONAL_SPRING_USER_FLAG (s8)GetSetObjectUserFlag(tp)
void ConditionalSpringBCreate(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && CONDITIONAL_SPRING_USER_FLAG)
        work->smode = 1;
    if (!CheckRangeOut(tp)) {
        tp->exec = ConditionalSpringUpdate;
        tp->dest = ConditionalSpringDestroy;
        work->smode = 0;
        work->btimer = 1;
    }
}
#undef CONDITIONAL_SPRING_USER_FLAG



void ConditionalSpringDestroy(task *tp)
{
}

/** Wait for the linked interaction, then spawn the configured spring as a child at the placement. */
void ConditionalSpringUpdate(task *tp)
{
    taskwk *work = tp->twp;
    s32 conditionIndex;
    NJS_POINT3 position;
    s32 positionIndex;
    NJS_POINT3 childPosition;
    task *child;

    if (CheckRangeOut(tp))
        return;

    switch (work->smode) {
    case 0:
        /* The interaction callbacks can change the encoded selector on the task. */
        if (InteractionGCGetState((conditionIndex = (s16)work->scl.z, (conditionIndex & 15) % 8)) == 1 &&
            InteractionGCGetPosition((positionIndex = (s16)work->scl.z, (positionIndex & 15) % 8), &position)) {
            work->smode = 1;
            if (tp->ocp)
                SetConditionFlag(tp, 1);
            break;
        }
        if (tp->ctp)
            FreeTaskC(tp);
        break;

    case 1:
        FreeTaskC(tp);
        if (!tp->ctp) {
            child = CreateChildTask(2, work->btimer ? ObjectSpringB : ObjectSpring, tp);
            if (child)
                child->twp->wtimer = 40;
        }
        child = tp->ctp;
        if (child) {
            childPosition = work->pos;
            child->twp->pos = childPosition;
            child->twp->ang = work->ang;
            child->twp->scl = work->scl;
            work->smode = 2;
            work->mode = 0;
        }
        break;

    case 2:
        if (work->mode) {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
        break;
    }
}
