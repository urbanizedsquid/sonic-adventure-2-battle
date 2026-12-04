#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/player_reward_trigger_setup.h>


extern void PlayerRewardTriggerDisplay(task *);

void PlayerRewardTriggerDestroy(task *);
// Remove a flagged placement or install its reward callbacks when it comes into range.
void ObjectWSMMLS(task *tp)
{
    if (tp->ocp && CheckFlag0x20(tp)) {
        DeadOut(tp);
        return;
    }
    if (!CheckRangeOut(tp)) {
        tp->disp = PlayerRewardTriggerDisplay;
        tp->exec = PlayerRewardTrigger;
        tp->dest = PlayerRewardTriggerDestroy;
    }
}



void PlayerRewardTriggerDestroy(task *tp)
{
}
