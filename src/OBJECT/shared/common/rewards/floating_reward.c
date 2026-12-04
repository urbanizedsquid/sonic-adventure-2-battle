
#include <common/floating_reward_callbacks.h>


#include <common/item_growth.h>

void AddScore(s32);
void GetBarrierP(s32);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);

void GroundMonitorGiveBarrierAndScore(task *tp, s32 player)
{
    AddScore(200);
    GetBarrierP(player);
}


void GroundMonitorGrantGrowth(task *tp, s32 player)
{
    AddScore(200);
    ItemGrowthCreateDefault(& tp -> twp -> pos );
}


void AddMechHP(s32, f32);
void GetThunderBarrierP(s32);
void GetInvincibleBodyForAMomentP(s32);


void GroundMonitorGrantMechHP12(task *tp, s32 player)
{
    AddScore(200);
    AddMechHP(player, 12.0f);
}
void GroundMonitorGiveThunderBarrierAndScore(task *tp, s32 player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}


/* Action 7 gives no additional reward. */
void GroundMonitorGrantNone(task *tp, s32 player)
{
}

void GroundMonitorGiveInvincibilityAndScore(task *tp, s32 player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}
