/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_task_gc.h>
extern int32_t CheckRangeOut(task *);
extern void RangeTaskExecute(task *);
extern void RangeTaskDestroy(task *);

void ObjectEffobj0(task *task)
{
    if (!CheckRangeOut(task)) {
        task->exec = RangeTaskExecute;
        task->dest = RangeTaskDestroy;
    }
}
