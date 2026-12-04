#include <samt/core.h>
#include <samt/sonic/task.h>
#include "samt/shinobi/sg_maloc.h"
extern const char sand_ocean_2p_timed_burst_attachment_models_exec_name[];
/* Allocate the elemental task and its 0x4C-byte any-work; undo task creation if allocation fails. */
task *AllocateTimedBurstTask(task_exec executor)
{
    task *tp =
        CreateElementalTask(0, 3, executor, sand_ocean_2p_timed_burst_attachment_models_exec_name);
    void *work;
    if (tp == 0)
        return tp;
    work = syCalloc(1, 0x4C);
    if (work == 0) {
        DestroyTask(tp);
        return 0;
    }
    tp->awp = work;
    return tp;
}
