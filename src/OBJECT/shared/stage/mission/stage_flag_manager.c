#include <samt/core.h>
#include <samt/sonic/task.h>
#include <sa2b_types.h>

extern task *StageFlagManagerTask;

extern const char StageFlagManagerName[];

task *StageFlagManagerTask;

void ShutManTask(task *object)
{
}

void StageFlagManagerDestroy(task *object)
{
    if (StageFlagManagerTask == object)
        StageFlagManagerTask = NULL;
}
// Create the shared flag task on first use.
void StageFlagManagerEnsure(void)
{
    if (!StageFlagManagerTask) {
        task *object = CreateElementalTask(2, 3, ShutManTask, StageFlagManagerName);
        if (object) {
            object->dest = StageFlagManagerDestroy;
            StageFlagManagerTask = object;
        }
    }
}
// Read a flag bit, returning one if the task is unavailable or the index is at least 32.
s32 StageFlagManagerGet(s32 index)
{
    if (index >= 32)
        return 1;
    if (!StageFlagManagerTask)
        StageFlagManagerEnsure();
    if (StageFlagManagerTask) {
        if (StageFlagManagerTask->work.l & (1 << index))
            return 1;
        return 0;
    }
    return 1;
}
// Create the shared task if needed and set the requested flag bit.
void StageFlagManagerSet(s32 index)
{
    if (index < 32) {
        if (!StageFlagManagerTask)
            StageFlagManagerEnsure();
        if (StageFlagManagerTask)
            StageFlagManagerTask->work.l |= 1 << index;
    }
}
