
#include <common/proximity_reward.h>


#include "common/item_growth_task.h"

GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *position);
void GetBarrierP(s32 player);
void GetThunderBarrierP(s32 player);
void GetInvincibleBodyForAMomentP(s32 player);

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


void ProximityRewardGrantNone(task *tp, s32 player)
{
}

void ProximityRewardGrantInvincibility(task *tp, s32 player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}
