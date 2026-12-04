/** Rewards that reveal themselves as a player approaches in Tails's Cannon's Core section. */
#include "common/proximity_reward.h"


void ProximityRewardInit(task *tp)
{
    taskwk *twp = tp->twp;
    twp->mode = 1;
    twp->scl.z = 0.0f;
    twp->scl.y = 0.0f;
    tp->fwp_value = (s32)twp->scl.x;
    if (tp->fwp_value >= 11) {
        tp->fwp_value = 10;
    }
    /* The Original does not clamp negative indices or initialize collision/timer. */
    if (tp->ocp && !CheckBroken(tp) && CheckFlag0x20(tp)
        && ProximityRewardActions[tp->fwp_value].action == 10) {
        s32 i;
        for (i = 0; i < 11; i++) {
            if (ProximityRewardActions[i].action == 7) {
                tp->fwp_value = i;
                break;
            }
        }
    }
    if (tp->ocp && CheckBroken(tp)) {
        twp->mode = 3;
    }
}

/** Grows the revealed reward into view, or shows it immediately while time is stopped. */
void ProximityRewardAppear(task *tp)
{
    taskwk *twp = tp->twp;
    if (sa2GameState.timeStopMask) {
        twp->scl.z = 1.0f;
        twp->mode = 2;
    } else {
        twp->scl.z += 0.11f;
        if (twp->scl.z >= 1.0f) {
            twp->mode = 2;
            twp->scl.z = 1.0f;
        }
        twp->scl.y += 5.0f;
    }
}

void ProximityRewardCollect(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 position = twp->pos;
    s32 i;
    s32 player;
    position.y += 5.0f;
    player = -1;
    /* A missing earlier player or collision work ends the entire scan. */
    for (i = 0; i < 2 && playertwp[i] && playertwp[i]->cwp; i++) {
        if ((sa2GameState.sunglassesPlayerMask & (1 << i))
            && njDistanceP2P(&playertwp[i]->cwp->info->center, &position) < 15.0f) {
            player = i;
            break;
        }
    }
    if (player >= 0) {
        NJS_VECTOR effectVelocity;
        NJS_POINT3 effectPosition;
        HUDItemIconAdd(player, ProximityRewardActions[tp->fwp_value].action);
        ProximityRewardActions[tp->fwp_value].callback(tp, player);
        EnemyBounceAttackingPlayer(player);
        twp->mode = 3;
        SE_Call(0x800D, 0, 0, 0);
        SetPlayerRumble(player, 1, 0x30, 0);
        effectPosition = twp->pos;
        effectPosition.y += 7.5f;
        effectVelocity.x = 0.0f;
        effectVelocity.y = 0.1f;
        effectVelocity.z = 0.0f;
        ItemBoxCreateSnowParticle(&effectPosition, &effectVelocity, 6.0f);
        if (tp->ocp) {
            SetBroken(tp);
        }
    }
    if (!sa2GameState.timeStopMask) {
        twp->scl.y += 5.0f;
    }
}

void ProximityRewardDrawBase(task *tp)
{
    taskwk *twp = tp->twp;
    if (sa2GameState.sunglassesPlayerMask & (1 << CurrentCameraNumber)) {
        njSetTexture(&ProximityRewardTextures);
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        njRotateZ(NULL, twp->ang.z);
        njScale(NULL, twp->scl.z, twp->scl.z, twp->scl.z);
        if (DisableObjectFog) {
            njDisableFog();
            gjSetFog();
        }
        gjDrawModel(&ProximityRewardCoverModel);
        gjDrawModel(&ProximityRewardBaseModel);
        if (DisableObjectFog) {
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    }
}


void ProximityRewardDrawOverlay(task *tp)
{
    taskwk *twp = tp->twp;
    if (sa2GameState.sunglassesPlayerMask & (1 << CurrentCameraNumber)) {
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        njRotateZ(NULL, twp->ang.z);
        njScale(NULL, twp->scl.z, twp->scl.z, twp->scl.z);
        if (DisableObjectFog) {
            njDisableFog();
            gjSetFog();
        }
        if (ProximityRewardActions[tp->fwp_value].action != 7) {
            NJS_POINT3 position;
            position.x = 0.0f;
            position.y = 7.5f;
            position.z = 0.0f;
            ProximityRewardDrawIcon(ProximityRewardActions[tp->fwp_value].action,
                &position, (s32)(182.04445f * twp->scl.y), 6.0f);
        }
        njSetTexture(&ProximityRewardTextures);
        njCnkCacheDrawModel(&ProximityRewardModel);
        if (DisableObjectFog) {
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    }
}

void ProximityRewardDestroy(task *tp)
{
    tp-> fwp  =  NULL ;
}


void ProximityRewardGrantRing10(task *tp, s32 player)
{
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, 0.5f);
}

void ProximityRewardGrantLife(task *tp, s32 player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    SetFlag0x20(tp);
}


void ProximityRewardGrantRing5(task *tp, s32 player)
{
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
}

void ProximityRewardGrantSpecial(task *tp, s32 player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}


void ProximityRewardGrantRing20(task *tp, s32 player)
{
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, 1.0f);
}

#include "common/proximity_reward.h"

extern void ProximityRewardGrantBarrier(task *, s32);
extern void ProximityRewardGrantGrowth(task *, s32);
extern void ProximityRewardGrantAction5(task *, s32);
extern void ProximityRewardGrantThunderBarrier(task *, s32);
extern void ProximityRewardGrantNone(task *, s32);
extern void ProximityRewardGrantInvincibility(task *, s32);

ProximityRewardAction ProximityRewardActions[12] = {
    {8, ProximityRewardGrantSpecial},
    {2, ProximityRewardGrantRing5},
    {10, ProximityRewardGrantLife},
    {0, ProximityRewardGrantRing10},
    {1, ProximityRewardGrantRing20},
    {3, ProximityRewardGrantBarrier},
    {4, ProximityRewardGrantGrowth},
    {5, ProximityRewardGrantAction5},
    {6, ProximityRewardGrantThunderBarrier},
    {7, ProximityRewardGrantNone},
    {9, ProximityRewardGrantInvincibility},
    {0, NULL},
};
