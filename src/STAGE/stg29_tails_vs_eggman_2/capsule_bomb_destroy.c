/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_task_gc.h>
extern void SetConditionFlag(task *, s8);

void CapsuleBombDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && (work->mode == 2))
        SetConditionFlag(tp, 1);
}
