#include <common/ground_item_controller.h>

void ProximityRewardGrantBarrier(task *tp, s32 player)
{
    AddScore(200);
    GetBarrierP(player);
}


void ProximityRewardGrantGrowth(task *tp, s32 player)
{
    AddScore(200);
    ItemGrowthCreateDefault(& tp -> twp -> pos );
}


void ProximityRewardGrantAction5(task *tp, s32 player)
{
}

void ProximityRewardGrantThunderBarrier(task *tp, s32 player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}


void ProximityRewardGrantAction7(task *tp, s32 player)
{
}

void ProximityRewardGrantInvincibility(task *tp, s32 player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}
