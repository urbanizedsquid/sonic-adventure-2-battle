/** Weapons Bed 2P and the Tails and Eggman duel bind their own choices to the shared floating pickups. */
#include "assets/stg15D/floating_reward.inc"


/** Floating pickups wait for player contact and dispatch the reward to the player who took it. */
#include <common/floating_reward_callbacks.h>

#include "assets/boss_bigbogyD/floating_reward_with_grants.inc"
#include "assets/stg25D/floating_reward_with_grants.inc"

#include <common/floating_reward.h>
#include <OBJECT/chunk_geometry.h>


typedef struct FloatingRewardVertexChunk {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[49];
    Uint32 end;
} FloatingRewardVertexChunk;
size_assert(FloatingRewardVertexChunk, 0x4A4);

char FloatingRewardTextureName[14] = {
ASSET_FloatingRewardTextureName
};

NJS_TEXNAME FloatingRewardTextureFiles[1] = {{FloatingRewardTextureName, 0x0u, 0x0u}};

NJS_TEXLIST FloatingRewardTextures = {FloatingRewardTextureFiles, 1};

Sint16 FloatingRewardPolygons[490] = {
ASSET_FloatingRewardPolygons
};

FloatingRewardVertexChunk FloatingRewardVertices = {
ASSET_FloatingRewardVertices
};

NJS_CNK_MODEL FloatingRewardModel = {
#include "assets/boss_fdogD/FloatingRewardModel_boss_fdogD.inc"
    FloatingRewardModel_boss_fdogD_fields_0((Sint32 *)&FloatingRewardVertices, FloatingRewardPolygons)
};


extern int32_t CheckRangeOut(task *);

CCL_INFO FloatingRewardCollision = {
    0, 0, -80, 0xE0, 0x00800000,
    {0.0f, -4.13f, 0.0f}, 38.0f
};

void FloatingRewardGrantBarrier(task *, s32);
void FloatingRewardGrantGrowth(task *, s32);
void FloatingRewardGrantMechHP12(task *, s32);
void FloatingRewardGrantThunderBarrier(task *, s32);
void FloatingRewardGrantNone(task *, s32);
void FloatingRewardGrantInvincibility(task *, s32);

FloatingRewardAction FloatingRewardActions[11] = {
    {8, FloatingRewardGrantSpeedUp},
    {2, FloatingRewardGrantRing5},
    {10, FloatingRewardGrantLife},
    {0, FloatingRewardGrantRing10},
    {1, FloatingRewardGrantRing20},
    {3, FloatingRewardGrantBarrier},
    {4, FloatingRewardGrantGrowth},
    {5, FloatingRewardGrantMechHP12},
    {6, FloatingRewardGrantThunderBarrier},
    {7, FloatingRewardGrantNone},
    {9, FloatingRewardGrantInvincibility},
};

void FloatingRewardUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (work->mode == 0 || work->mode == 1 || work->mode == 2) {
        tp->disp_sort = FloatingRewardDrawFading;
        tp->disp = FloatingRewardDraw;
    }
    switch (work->mode) {
    case 0:
        tp->dest = FloatingRewardDestroy;
        tp->disp_sort = FloatingRewardDrawFading;
        tp->disp = FloatingRewardDraw;
        FloatingRewardInit(tp);
        break;
    case 1:
        FloatingRewardAppear(tp);
        break;
    case 2:
        FloatingRewardCollect(tp);
        break;
    case 3:
        FloatingRewardStartDisappear(tp);
        break;
    case 4:
        FloatingRewardDisappear(tp);
        break;
    case 5:
        CCL_Entry(tp);
        break;
    case 6:
        FloatingRewardDestroy(tp);
        /* fall through */
    default:
        work->mode = 0;
        break;
    }
    if (!sa2GameState.timeStopMask)
        ++work->wtimer;
}

#include "common/floating_reward.h"


void FloatingRewardInit(task *tp)
{
    taskwk *twp = tp->twp;
    s32 i;
    twp->mode = 1;
    twp->scl.z = 0.0f;
    twp->scl.y = 0.0f;
    tp->fwp_value = (s32)twp->scl.x;
    if (tp->fwp_value >= 11) tp->fwp_value = 10;
    else if (tp->fwp_value < 0) tp->fwp_value = 0;
    if (tp->ocp && !CheckBroken(tp) && CheckFlag0x20(tp)
       && FloatingRewardActions[tp->fwp_value].action == 10) {
        for (i = 0; i < 11; ++i) {
            if (FloatingRewardActions[i].action == 7) {
                tp->fwp_value = i;
                break;
            }
        }
    }
    CCL_Init(tp, &FloatingRewardCollision, 1, 2);
    if (tp->ocp && CheckBroken(tp)) twp->mode = 3;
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

void FloatingRewardCollect(task *tp)
{
    taskwk *twp = tp->twp;
    s32 player;
    NJS_VECTOR velocity;
    if ((twp->cwp->flag & 1) &&
       (twp->cwp->hit_cwp->id == 0 || twp->cwp->hit_cwp->id == 1) &&
        (player = IsThisTaskPlayer(twp->cwp->hit_cwp->mytask)) != -1) {
        if (!(playerpwp[player]->item & 0x4000)) {
            HUDItemIconAdd(player, FloatingRewardActions[tp->fwp_value].action);
            FloatingRewardActions[tp->fwp_value].callback(tp, player);
            if (!(playertwp[player]->flag & 1)) SetVelocityP(player, 0.0f, 2.0f, 0.0f);
        }
        twp->mode = 3;
        velocity.x = 0.0f;
        velocity.y = 0.3f;
        velocity.z = 0.0f;
        ItemBoxCreateSnowParticle(&twp->pos, &velocity, 26.0f);
        SE_Call(0x800D, 0, 0, 0);
        SetPlayerRumble(player, 1, 0x30, 0);
        if (tp->ocp) SetBroken(tp);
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
        if (tp->ocp) DeadOut(tp);
        else FreeTask(tp);
    }
}

void FloatingRewardDraw(task *tp)
{
    taskwk *twp = tp->twp;
    f32 scaleY, scaleZ;
    if (twp->scl.z > 1.0f) return;
    njSetTexture(&FloatingRewardTextures);
    if (twp->mode == 4 || DisableObjectFog) { njDisableFog(); gjSetFog(); }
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
    if (twp->mode == 4 || DisableObjectFog) { njEnableFog(); gjSetFog(); }
}

void FloatingRewardDrawFading(task *tp)
{
    taskwk *twp = tp->twp;
    f32 scaleY, scaleZ, alpha;
    f32 fadeCoefficient;
    if (twp->scl.z <= 1.0f) return;
    njSetTexture(&FloatingRewardTextures);
    if (twp->mode == 4 || DisableObjectFog) { njDisableFog(); gjSetFog(); }
    fadeCoefficient = 0.5f;
    alpha = 1.0f - (twp->scl.z - 1.0f) * fadeCoefficient;
    if (alpha > 1.0f) alpha = 1.0f;
    if (alpha < 0.0f) alpha = 0.0f;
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
    if (twp->mode == 4 || DisableObjectFog) { njEnableFog(); gjSetFog(); }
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

const f32 weapons_bed_2p_item_reward_scale[1] = {12.0f};
const f32 weapons_bed_2p_item_reward_random_unit[1] = {1.0f / 32768.0f};

void FloatingRewardGrantMechHP12(task *tp, s32 player)
{
    AddScore(200);
    AddMechHP(player, weapons_bed_2p_item_reward_scale[0]);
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


int32_t CheckRangeOut(task *);
#include <stdlib.h>

extern s8 weapons_bed_2p_item_reward_choices[];
void FloatingRewardUpdate(task *);


void ItemRewardSpawnUpdate(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    taskwk *childWork;

    if (CheckRangeOut(tp))
        return;
    if (!tp->ctp) {
        if (work->wtimer++ > work->ang.x) {
            child = CreateChildTask(2, FloatingRewardUpdate, tp);
            if (child) {
                childWork = child->twp;
                childWork->ang.y = work->ang.y;
                childWork->scl.x = weapons_bed_2p_item_reward_choices[(int)(weapons_bed_2p_item_reward_scale[0] * (weapons_bed_2p_item_reward_random_unit[0] * (f32)rand()))];
            }
            work->wtimer = 0;
        }
    } else {
        work->wtimer = 0;
    }
}

s8 weapons_bed_2p_item_reward_choices[12] = {
ASSET_weapons_bed_2p_item_reward_choices
};

#include "sa2b_types.h"
#include "samt/sonic/task.h"
/* These original callbacks are empty; existing typed callers discard their return. */

void StageTaskDisplayHook(task *context) { }
/** The Weapons Bed two-player placement that generates item box balloons. */
#include <samt/core.h>
#include <samt/sonic/task.h>

void ItemRewardSpawnUpdate(task *tp);
void StageTaskDisplayHook(task *tp);

void ObjectItemBoxBalloonGenerator(task *tp)
{
    taskwk *work = tp->twp;

    work->wtimer = (u16)(work->wtimer + (u32)work->ang.z);
    tp->exec = ItemRewardSpawnUpdate;
    tp->disp = StageTaskDisplayHook;
}
