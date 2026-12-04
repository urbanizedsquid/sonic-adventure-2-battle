
/** Floating reward pickups open on touch and can be replenished by a stage spawner. */
#include "common/floating_reward.h"
void FloatingRewardInit(task *tp)
{
    taskwk *twp = tp->twp;
    s32 i;
    twp->mode = 1;
    twp->scl.z = 0.0f;
    twp->scl.y = 0.0f;
    tp->fwp_value = (s32)twp->scl.x;
    if (tp->fwp_value >= 11)
        tp->fwp_value = 10;
    else if (tp->fwp_value < 0)
        tp->fwp_value = 0;
    if (tp->ocp && !CheckBroken(tp) && CheckFlag0x20(tp) &&
        FloatingRewardActions[tp->fwp_value].action == 10) {
        for (i = 0; i < 11; ++i) {
            if (FloatingRewardActions[i].action == 7) {
                tp->fwp_value = i;
                break;
            }
        }
    }
    CCL_Init(tp, &FloatingRewardCollision, 1, 2);
    if (tp->ocp && CheckBroken(tp))
        twp->mode = 3;
    twp->wtimer = 0;
}

void FloatingRewardAppear(task *tp)
{
    taskwk *twp = tp->twp;
    twp->scl.z += 0.11f;
    if (twp->scl.z >= 1.0f) {
        twp->mode = 2;
        twp->scl.z = 1.0f;
    }
    twp->scl.y += 5.0f;
}
/** Grant the item to the touching player and give airborne collectors a small upward bounce. */
void FloatingRewardCollect(task *tp)
{
    taskwk *twp = tp->twp;
    s32 player;
    NJS_VECTOR velocity;
    if ((twp->cwp->flag & 1) && (twp->cwp->hit_cwp->id == 0 || twp->cwp->hit_cwp->id == 1) &&
        (player = IsThisTaskPlayer(twp->cwp->hit_cwp->mytask)) != -1) {
        if (!(playerpwp[player]->item & 0x4000)) {
            HUDItemIconAdd(player, FloatingRewardActions[tp->fwp_value].action);
            FloatingRewardActions[tp->fwp_value].callback(tp, player);
            if (!(playertwp[player]->flag & 1))
                SetVelocityP(player, 0.0f, 2.0f, 0.0f);
        }
        twp->mode = 3;
        velocity.x = 0.0f;
        velocity.y = 0.3f;
        velocity.z = 0.0f;
        ItemBoxCreateSnowParticle(&twp->pos, &velocity, 26.0f);
        SE_Call(0x800D, 0, 0, 0);
        SetPlayerRumble(player, 1, 0x30, 0);
        if (tp->ocp)
            SetBroken(tp);
    }
    CCL_Entry(tp);
    twp->scl.y += 5.0f;
}

void FloatingRewardStartDisappear(task *tp)
{
    tp->twp->mode = 4;
    SE_Call(0x1006, 0, 0, 0);
}


void FloatingRewardDisappear(task *tp)
{
    taskwk *twp = tp->twp;
    twp->scl.z += 0.05f;
    if (twp->scl.z > 3.0f) {
        twp->scl.z = 3.0f;
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    }
}

void FloatingRewardDraw(task *tp)
{
    taskwk *twp = tp->twp;
    f32 scaleY;
    f32 scaleZ;
    if (twp->scl.z > 1.0f)
        return;
    njSetTexture(&FloatingRewardTextures);
    if (twp->mode == 4 || DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(-0x801, 0);
    constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    njPushMatrixEx();
    njTranslate(0, twp->pos.x, twp->pos.y + 4.0f * njSin((twp->wtimer + 0x320) << 8), twp->pos.z);
    njRotateY(0, twp->ang.y);
    njRotateX(0, (s32)(182.04445f * (3.5f * njSin(twp->wtimer * 0x280))));
    scaleZ = twp->scl.z + 0.01f * njCos((twp->wtimer + 0x1000) * 0x850);
    scaleY = twp->scl.z + 0.01f * njSin(twp->wtimer << 11);
    njScale(0, twp->scl.z + 0.01f * njCos(twp->wtimer * 0x900), scaleY, scaleZ);
    njCnkCacheDrawModel(&FloatingRewardModel);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    if (twp->mode == 4 || DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}
/** Let the collected monitor swell and fade before removal. */
void FloatingRewardDrawFading(task *tp)
{
    taskwk *twp = tp->twp;
    f32 scaleY;
    f32 scaleZ;
    f32 alpha;
    f32 fadeCoefficient;
    if (twp->scl.z <= 1.0f)
        return;
    njSetTexture(&FloatingRewardTextures);
    if (twp->mode == 4 || DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    fadeCoefficient = 0.5f;
    alpha = 1.0f - (twp->scl.z - 1.0f) * fadeCoefficient;
    if (alpha > 1.0f)
        alpha = 1.0f;
    if (alpha < 0.0f)
        alpha = 0.0f;
    alpha *= 0.7f;
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(0xFF, 0x800);
    constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
    njPushMatrixEx();
    njTranslate(0, twp->pos.x, twp->pos.y + 4.0f * njSin((twp->wtimer + 0x320) << 8), twp->pos.z);
    njRotateY(0, twp->ang.y);
    njRotateX(0, (s32)(182.04445f * (3.5f * njSin(twp->wtimer * 0x280))));
    scaleZ = twp->scl.z + 0.01f * njCos((twp->wtimer + 0x1000) * 0x850);
    scaleY = twp->scl.z + 0.01f * njSin(twp->wtimer << 11);
    njScale(0, twp->scl.z + 0.01f * njCos(twp->wtimer * 0x900), scaleY, scaleZ);
    njCnkCacheDrawModel(&FloatingRewardModel);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    if (twp->mode == 4 || DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}

void FloatingRewardDestroy(task *tp)
{
    tp-> fwp  =  NULL ;
}


void FloatingRewardGrantRing10(task *tp, s32 player)
{
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, 0.5f);
}

void FloatingRewardGrantLife(task *tp, s32 player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    SetFlag0x20(tp);
}


void FloatingRewardGrantRing5(task *tp, s32 player)
{
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
}

void FloatingRewardGrantSpeedUp(task *tp, s32 player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}


void FloatingRewardGrantRing20(task *tp, s32 player)
{
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, 1.0f);
}

#include <common/item_growth.h>

void AddScore(s32);
void GetBarrierP(s32);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);

void FloatingRewardGrantBarrier(task *tp, s32 player)
{
    AddScore(200);
    GetBarrierP(player);
}


void FloatingRewardGrantGrowth(task *tp, s32 player)
{
    AddScore(200);
    ItemGrowthCreateDefault(& tp -> twp -> pos );
}


void AddMechHP(s32, f32);
void GetThunderBarrierP(s32);
void GetInvincibleBodyForAMomentP(s32);


void FloatingRewardGrantMechHP12(task *tp, s32 player)
{
    AddScore(200);
    AddMechHP(player, 12.0f);
}
void FloatingRewardGrantThunderBarrier(task *tp, s32 player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}


/* Action 7 gives no additional reward. */
void FloatingRewardGrantNone(task *tp, s32 player)
{
}

void FloatingRewardGrantInvincibility(task *tp, s32 player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}
