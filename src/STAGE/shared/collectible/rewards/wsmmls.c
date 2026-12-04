#include <common/player_reward_trigger_setup.h>


void PlayerRewardTriggerDisplay(task *tp);
void PlayerRewardTriggerDest(task *tp);
void ObjectWSMMLS(task *tp)
{
    if (tp->ocp && CheckFlag0x20(tp)) {
        DeadOut(tp);
        return;
    }
    if (!CheckRangeOut(tp)) {
        tp->disp = PlayerRewardTriggerDisplay;
        tp->exec = PlayerRewardTrigger;
        tp->dest = PlayerRewardTriggerDest;
    }
}
void PlayerRewardTriggerDest(task *tp) {}
