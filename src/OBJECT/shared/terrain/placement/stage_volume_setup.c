#include <samt/core.h>
#include <samt/sonic/task.h>

void ItemRewardSpawnUpdate(task *tp);
void StageTaskDisplayHook(task *tp);

void ObjectItemboxbalGen(task *tp)
{
    taskwk *work = tp->twp;

    work->wtimer = (u16)(work->wtimer + (u32)work->ang.z);
    tp->exec = ItemRewardSpawnUpdate;
    tp->disp = StageTaskDisplayHook;
}
