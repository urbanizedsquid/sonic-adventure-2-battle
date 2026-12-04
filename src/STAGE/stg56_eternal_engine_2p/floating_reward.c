#include "assets/stg56D/floating_reward_collision_shapes.inc"

#include <OBJECT/chunk_geometry.h>
#include <STAGE/eternal_engine_2p/hint_box.h>
#include <MAIN/rumble_api.h>
#include <MAIN/scene_fog_api.h>
#include <MAIN/constant_material_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/item_icons.h>
#include <STAGE/eternal_engine_2p/snow_particles.h>
#include <STAGE/eternal_engine_2p/omochao.h>
#include <STAGE/eternal_engine_2p/item_monitors.h>
#include <STAGE/eternal_engine_2p/floating_reward.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} RewardVertexStream49;

size_assert(RewardVertexStream49, 0x4A4);
size_assert(StageRewardAction, 8);

typedef void (*StageRewardGrant)(task *, int);

char eternal_engine_2p_floating_reward_dispatch_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME eternal_engine_2p_floating_reward_dispatch_texture_descriptors[1] = {
    {eternal_engine_2p_floating_reward_dispatch_sikake_01_128_texture_name, 0x00000000u, 0x00000000u}
};

NJS_TEXLIST EternalEngine2pFloatingRewardDispatchTextureList = {
#include "assets/stg56D/EternalEngine2pFloatingRewardDispatchTextureList.inc"
    EternalEngine2pFloatingRewardDispatchTextureList_fields_0( eternal_engine_2p_floating_reward_dispatch_texture_descriptors)
};

Sint16 eternal_engine_2p_floating_reward_dispatch_polygons[490] = {
ASSET_eternal_engine_2p_floating_reward_dispatch_polygons
};

/* NJD_CV_VN command, first vertex/count range, then position and normal. */
RewardVertexStream49 eternal_engine_2p_floating_reward_dispatch_vertices = {
ASSET_eternal_engine_2p_floating_reward_dispatch_vertices
};

NJS_CNK_MODEL EternalEngine2pFloatingRewardDispatchModelValues[1] __attribute__((aligned(4))) = {
#include "assets/stg56D/EternalEngine2pFloatingRewardDispatchModelValues.inc"
    {EternalEngine2pFloatingRewardDispatchModelValues_fields_0( (Sint32 *)&eternal_engine_2p_floating_reward_dispatch_vertices, eternal_engine_2p_floating_reward_dispatch_polygons)},
};

CCL_INFO EternalEngine2pFloatingRewardCollision[1] __attribute__((aligned(4))) = {
ASSET_EternalEngine2pFloatingRewardCollision
};

/* action and callback consumed by indexed_reward_gc. Original action IDs retained. */
StageRewardAction EternalEngine2pFloatingRewardDispatchStageRewardActionValues[11] __attribute__((aligned(4))) = {
        {8, FloatingRewardGrantSpeedUp},
        {2, FloatingRewardGrantRing5},
        {10, FloatingRewardGrantLife},
        {0, FloatingRewardGrantRing10},
        {1, FloatingRewardGrantRing20},
        {3, FloatingRewardGrantBarrier},
        {4, (StageRewardGrant)FloatingRewardGrantGrowth},
        {5, FloatingRewardGrantMechHP12},
        {6, FloatingRewardGrantThunderBarrier},
        {7, (StageRewardGrant)FloatingRewardGrantNone},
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



void FloatingRewardInit(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;

    work->mode = 1;
    work->scl.z = 0.0f;
    work->scl.y = 0.0f;
    tp->fwp_value = (s32)work->scl.x;
    if (tp->fwp_value >= 11) {
        tp->fwp_value = 10;
    } else if (tp->fwp_value < 0) {
        tp->fwp_value = 0;
    }
    if (tp->ocp && !CheckBroken(tp) && CheckFlag0x20(tp) &&
        EternalEngine2pFloatingRewardDispatchStageRewardActionValues[tp->fwp_value].kind == 10) {
        for (i = 0; i < 11; ++i) {
            if (EternalEngine2pFloatingRewardDispatchStageRewardActionValues[i].kind == 7) {
                tp->fwp_value = i;
                break;
            }
        }
    }
    CCL_Init(tp, EternalEngine2pFloatingRewardCollision, 1, 2);
    if (tp->ocp && CheckBroken(tp)) {
        work->mode = 3;
    }
    work->wtimer = 0;
}

void FloatingRewardAppear(task *tp)
{
    taskwk *work = tp->twp;

    work->scl.z += 0.11f;
    if (work->scl.z >= 1.0f) {
        work->mode = 2;
        work->scl.z = 1.0f;
    }
    work->scl.y += 5.0f;
}

void FloatingRewardCollect(task *tp)
{
    taskwk *work = tp->twp;
    s32 player;
    NJS_VECTOR velocity;

    if ((work->cwp->flag & 1) && (work->cwp->hit_cwp->id == 0 || work->cwp->hit_cwp->id == 1) &&
        (player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask)) != -1) {
        if (!(playerpwp[player]->item & 0x4000)) {
            HUDItemIconAdd(
                player,
                EternalEngine2pFloatingRewardDispatchStageRewardActionValues[tp->fwp_value].kind);
            EternalEngine2pFloatingRewardDispatchStageRewardActionValues[tp->fwp_value].grant(
                tp, player);
            if (!(playertwp[player]->flag & 1)) {
                SetVelocityP(player, 0.0f, 2.0f, 0.0f);
            }
        }
        work->mode = 3;
        velocity.x = 0.0f;
        velocity.y = 0.3f;
        velocity.z = 0.0f;
        CreateSnowParticle(&work->pos, &velocity, 26.0f);
        SE_Call(0x800D, 0, 0, 0);
        SetPlayerRumble(player, 1, 0x30, 0);
        if (tp->ocp) {
            SetBroken(tp);
        }
    }
    CCL_Entry(tp);
    work->scl.y += 5.0f;
}

void FloatingRewardStartDisappear(task *tp)
{
    tp->twp->mode = 4;
    SE_Call(0x1006, 0, 0, 0);
}


void FloatingRewardDisappear(task *tp)
{
    taskwk *work = tp->twp;

    work->scl.z += 0.05f;
    if (work->scl.z > 3.0f) {
        work->scl.z = 3.0f;
        if (tp->ocp) {
            DeadOut(tp);
        } else {
            FreeTask(tp);
        }
    }
}

void FloatingRewardDraw(task *tp)
{
    taskwk *work = tp->twp;
    f32 scaleY;
    f32 scaleZ;

    if (work->scl.z > 1.0f) {
        return;
    }
    njSetTexture(&EternalEngine2pFloatingRewardDispatchTextureList);
    if (work->mode == 4 || DisableObjectFog) {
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
    njTranslate(0, work->pos.x, work->pos.y + 4.0f * njSin((work->wtimer + 0x320) << 8),
                work->pos.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, (s32)(182.04445f * (3.5f * njSin(work->wtimer * 0x280))));
    scaleZ = work->scl.z + 0.01f * njCos((work->wtimer + 0x1000) * 0x850);
    scaleY = work->scl.z + 0.01f * njSin(work->wtimer << 11);
    njScale(0, work->scl.z + 0.01f * njCos(work->wtimer * 0x900), scaleY, scaleZ);
    njCnkCacheDrawModel(EternalEngine2pFloatingRewardDispatchModelValues);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    if (work->mode == 4 || DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}

void FloatingRewardDrawFading(task *tp)
{
    taskwk *work = tp->twp;
    f32 scaleY;
    f32 scaleZ;
    f32 alpha;
    f32 fadeCoefficient;

    if (work->scl.z <= 1.0f) {
        return;
    }
    njSetTexture(&EternalEngine2pFloatingRewardDispatchTextureList);
    if (work->mode == 4 || DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    fadeCoefficient = 0.5f;
    alpha = 1.0f - (work->scl.z - 1.0f) * fadeCoefficient;
    if (alpha > 1.0f) {
        alpha = 1.0f;
    }
    if (alpha < 0.0f) {
        alpha = 0.0f;
    }
    alpha *= 0.7f;
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(0xFF, 0x800);
    constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
    njPushMatrixEx();
    njTranslate(0, work->pos.x, work->pos.y + 4.0f * njSin((work->wtimer + 0x320) << 8),
                work->pos.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, (s32)(182.04445f * (3.5f * njSin(work->wtimer * 0x280))));
    scaleZ = work->scl.z + 0.01f * njCos((work->wtimer + 0x1000) * 0x850);
    scaleY = work->scl.z + 0.01f * njSin(work->wtimer << 11);
    njScale(0, work->scl.z + 0.01f * njCos(work->wtimer * 0x900), scaleY, scaleZ);
    njCnkCacheDrawModel(EternalEngine2pFloatingRewardDispatchModelValues);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    if (work->mode == 4 || DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}

void FloatingRewardDestroy(task *tp)
{
    tp-> fwp_value  =  0 ;
}


void FloatingRewardGrantRing10(task *tp, int player)
{
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, 0.5f);
}

void FloatingRewardGrantLife(task *tp, int player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    SetFlag0x20(tp);
}


void FloatingRewardGrantRing5(task *tp, int player)
{
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
}

void FloatingRewardGrantSpeedUp(task *tp, int player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}


void FloatingRewardGrantRing20(task *tp, int player)
{
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, 1.0f);
}

void FloatingRewardGrantBarrier(task *tp, int player)
{
    AddScore(200);
    GetBarrierP(player);
}


void FloatingRewardGrantGrowth(task *tp)
{
    AddScore(200);
    ItemGrowthCreateDefault(& tp -> twp -> pos );
}


void FloatingRewardGrantMechHP12(task *tp, int player)
{
    AddScore(200);
    AddMechHP(player, 12.0f);
}

void FloatingRewardGrantThunderBarrier(task *tp, int player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}


void FloatingRewardGrantNone(void)
{
}

void FloatingRewardGrantInvincibility(task *tp, int player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}


/** Waits for the placed delay after the previous reward is gone, then rolls an item for its replacement. */
void FloatingRewardSpawnerExecute(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (!tp->ctp) {
            if ((work->wtimer++) > work->ang.x) {
                task *child = CreateChildTask(2, FloatingRewardUpdate, tp);
                if (child) {
                    taskwk *childWork = child->twp;
                    childWork->ang.y = work->ang.y;
                    childWork->scl.x = eternal_engine_2p_resource_variant_indices_characters[(
                        int)(12.0f * ((1.0f / 32768.0f) * (f32)rand()))];
                }
                work->wtimer = 0;
            }
        } else {
            work->wtimer = 0;
        }
    }
}

#include "assets/stg56D/floating_reward.inc"

/* Pickup textures and model geometry. */
/* Actual signed-byte random effect-size lookup table. */
signed char eternal_engine_2p_resource_variant_indices_characters[16]={
ASSET_eternal_engine_2p_resource_variant_indices_characters
};
