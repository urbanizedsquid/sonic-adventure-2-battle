#include <STAGE/eternal_engine_2p/object_types.h>
#include <MAIN/rumble_api.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/collision_range_api.h>
#include <MAIN/scene_fog_api.h>
#include <MAIN/constant_material_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/item_icons.h>
#include <STAGE/eternal_engine_2p/snow_particles.h>
#include <STAGE/eternal_engine_2p/omochao.h>
#include <STAGE/eternal_engine_2p/item_monitors.h>

void ItemMonitorInitialize(task *tp)
{
    taskwk *twp = tp->twp;
    int i;
    if (tp->ocp && CheckBroken(tp))
  {
        DeadOut(tp);
        return;
    }
    if ((twp->smode && tp->ptp->ocp) && CheckBroken(tp->ptp))
  {
        DeadOut(tp->ptp);
        return;
    }
    twp->mode = 1;
    twp->scl.z = eternalengine_2p_item_capsules_float_value;
    twp->scl.y = eternalengine_2p_item_capsules_float_value;
    twp->btimer = (unsigned char)((int)twp->scl.x);
    if (twp->btimer >= 11)
        twp->btimer = 10;
    else
        twp->btimer = twp->btimer;
    if (((tp->ocp && (!CheckBroken(tp))) && CheckFlag0x20(tp)) || (((twp->smode && tp->ptp->ocp) && (!CheckBroken(tp->ptp))) && CheckFlag0x20(tp->ptp)))
  {
        if (eternal_engine_2p_monitor_collision_and_rewards_stage_reward_action_values[twp->btimer].kind == 10)
    {
            for (i = 0; i < 11; i++)
      {
                if (eternal_engine_2p_monitor_collision_and_rewards_stage_reward_action_values[i].kind == 7)
        {
                    twp->btimer = (unsigned char)i;
                    break;
                }
            }

    }
    }
    CCL_Init(tp, EternalEngine2pItemMonitorCollision, 1, 2);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    njRotateZ(0, twp->ang.z);
    njCalcPoint(0, &EternalEngine2pItemMonitorCollisionOffset, &((colliwk *)twp->cwp)->info->center);
    njPopMatrixEx();
    CCL_CalcRange(tp);
    EnemyAllocWork(tp);
    tp->dest = ItemMonitorDestroy;
    tp->disp = ItemMonitorDrawBase;
    tp->disp_sort = ItemMonitorDrawOverlay;
}



void ItemMonitorAppear(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask)
  {
        work->scl.z = eternalengine_2p_item_capsules_float_value_2;
        work->mode = 2;
    }
  else
  {
        work->scl.z += eternal_engine_2p_item_monitor_appearance_scale_step;
        if (work->scl.z >= eternalengine_2p_item_capsules_float_value_2)
    {
            work->mode = 2;
            work->scl.z = eternalengine_2p_item_capsules_float_value_2;
        }
        work->scl.y += eternalengine_2p_item_capsules_float_value_3;
    }
}



/** Credits the item to the player responsible for contact or damage and begins the capsule's break effect. */
void ItemMonitorCollect(task *tp)
{
    int player;
    NJS_VECTOR velocity;
    struct
  {
        task *hit;
        taskwk *work;
        StageEnemyContact *motion;
    } contact;
    contact.hit = 0;
    contact.work = tp->twp;
    contact.motion = (StageEnemyContact *)tp->mwp;
    if ((((contact.work->flag & 4) && (contact.motion->player != (-1))) || (contact.hit = CCL_IsHitPlayer(tp))) || (contact.hit = CCL_GetBulletHitTask(tp)))
  {
        if ((!contact.hit) || ((player = IsThisTaskPlayer(contact.hit)) < 0))
            player = contact.motion->player;
        if (player >= 0)
    {
            if (!(playerpwp[player]->item & 0x4000))
      {
                HUDItemIconAdd(player, eternal_engine_2p_monitor_collision_and_rewards_stage_reward_action_values[contact.work->btimer].kind);
                eternal_engine_2p_monitor_collision_and_rewards_stage_reward_action_values[contact.work->btimer].grant((struct task *)tp, player);
                EnemyBounceAttackingPlayer(player);
            }
            contact.work->mode = 3;
            velocity.x = eternalengine_2p_item_capsules_float_value;
            velocity.y = eternal_engine_2p_item_capsule_constants_velocity_y;
            velocity.z = *(const f32 *)&eternalengine_2p_item_capsules_float_value;
            CreateSnowParticle(&contact.work->pos, &velocity, eternal_engine_2p_item_monitor_collection_snow_particle_size);
            SE_Call(0x800D, 0, 0, 0);
            SetPlayerRumble(player, 1, 0x30, 0);
            if (tp->ocp)
                SetBroken(tp);
            if (contact.work->smode && tp->ptp->ocp)
                SetBroken(tp->ptp);
        }
    }
    if (contact.work->mode != 3)
        CCL_Entry(tp);
    if (!sa2GameState.timeStopMask)
        contact.work->scl.y += eternalengine_2p_item_capsules_float_value_3;
}



void ItemMonitorStartBreak(task *tp)
{
     tp ->twp->mode = 4;
}




/** Lets the break effect finish before removing the monitor or its owning capsule. */
void ItemMonitorBreak(task *tp)
{
    taskwk *work = tp->twp;
    f32 scale = work->scl.z;
    work->scl.z = scale + eternal_engine_2p_item_capsule_constants_double_constant;
    if ((scale = work->scl.z) > eternalengine_2p_item_capsules_float_value_3)
  {
        work->scl.z = eternalengine_2p_item_capsules_float_value_3;
        if (work->smode)
    {
            task *owner = tp->ptp;
            if (owner->ocp)
                DeadOut(owner);
            else
                FreeTask(owner);
        }
    else
    {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
    }
}



void ItemMonitorDrawBase(task *tp)
{
    taskwk *twp = tp->twp;
    if (twp->scl.z > eternalengine_2p_item_capsules_float_value_2)
        return;
    if (twp->mode == 4)
  {
        njDisableFog();
        gjSetFog();
    }
    njSetTexture(&eternal_engine_2p_monitor_model_and_reward_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    njRotateZ(0, twp->ang.z);
    njScale(0, twp->scl.z, twp->scl.z, twp->scl.z);
    njCnkCacheDrawModel(&eternal_engine_2p_monitor_model_and_reward_model_02);
    njCnkCacheDrawModel(&eternal_engine_2p_monitor_model_and_reward_model_01);
    njPopMatrixEx();
    if (twp->mode == 4)
  {
        njEnableFog();
        gjSetFog();
    }
}



void ItemMonitorDrawOverlay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR markerPosition;
    if (work->mode == 4)
  {
        njDisableFog();
        gjSetFog();
    }
    if (work->scl.z > eternalengine_2p_item_capsules_float_value_2)
  {
        float opacity;
        opacity = (opacity = work->scl.z - eternalengine_2p_item_capsules_float_value_2, eternalengine_2p_item_capsules_float_value_2 - (opacity * eternal_engine_2p_item_monitor_grant_ring5_mech_health_recovery));
        if (opacity > eternalengine_2p_item_capsules_float_value_2)
            opacity = eternalengine_2p_item_capsules_float_value_2;
        if (opacity < eternalengine_2p_item_capsules_float_value)
            opacity = eternalengine_2p_item_capsules_float_value;
        opacity *= eternal_engine_2p_item_monitor_overlay_alpha_scale;
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x800);
        {
            const f32 alpha = opacity;
            constant_material_set(alpha, eternalengine_2p_item_capsules_float_value_2, eternalengine_2p_item_capsules_float_value_2, eternalengine_2p_item_capsules_float_value_2);
        }
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    {
        float scale = work->scl.z;
        njScale(0, scale, scale, scale);
    }
    if (eternal_engine_2p_monitor_collision_and_rewards_stage_reward_action_values[work->btimer].kind != 7)
  {
        markerPosition.x = eternalengine_2p_item_capsules_float_value;
        markerPosition.y = eternal_engine_2p_item_monitor_reward_icon_y_offset;
        markerPosition.z = *(const f32 *)&eternalengine_2p_item_capsules_float_value;
        ProximityRewardDrawIcon(eternal_engine_2p_monitor_collision_and_rewards_stage_reward_action_values[work->btimer].kind, &markerPosition, (int)(eternal_engine_2p_item_monitor_reward_icon_rotation_step * work->scl.y), eternal_engine_2p_item_monitor_reward_icon_scale);
    }
    njSetTexture(&eternal_engine_2p_monitor_model_and_reward_texture_list);
    if (work->scl.z > eternalengine_2p_item_capsules_float_value_2)
        njCnkCacheDrawModel(&eternal_engine_2p_monitor_model_and_reward_model_02);
    njCnkCacheDrawModel(eternal_engine_2p_monitor_model_and_reward_model_table);
    if (work->scl.z > eternalengine_2p_item_capsules_float_value_2)
        njCnkCacheDrawModel(&eternal_engine_2p_monitor_model_and_reward_model_01);
    njPopMatrixEx();
    if (work->scl.z > eternalengine_2p_item_capsules_float_value_2)
  {
        float zero = eternalengine_2p_item_capsules_float_value;
        constant_material_set(zero, zero, zero, zero);
        LoadConstantAttr();
        LoadControl3D();
    }
    if (work->mode == 4)
  {
        njEnableFog();
        gjSetFog();
    }
}



void ItemMonitorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
     tp -> fwp  =  0 ;
}




void ItemMonitorGrantRing10(task *tp, s32 player)
{
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, eternal_engine_2p_item_monitor_grant_ring10_mech_health_recovery);
}



void ItemMonitorGrantLife(task *tp, s32 player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    if (tp->twp->smode)
  {
        SetFlag0x20(tp->ptp);
    }
  else
  {
        SetFlag0x20(tp);
    }
}



void ItemMonitorGrantRing5(task *tp, s32 player)
{
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, eternal_engine_2p_item_monitor_grant_ring5_mech_health_recovery);
}



void ItemMonitorGrantSpeedUp(task *tp, s32 player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}




void ItemMonitorGrantRing20(task *tp, s32 player)
{
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, eternalengine_2p_item_capsules_float_value_2);
}



void ItemMonitorGrantBarrier(task *tp, s32 player)
{
    AddScore(200);
    GetBarrierP(player);
}




void ItemMonitorGrantGrowth(task *tp, s32 player)
{
    AddScore(200);
    ItemGrowthCreateDefault(& tp -> twp -> pos );
}




void ItemMonitorGrantMechHP12(task *tp, s32 player)
{
    AddScore(200);
    AddMechHP(player, eternal_engine_2p_item_monitor_grant_mech_hp12_mech_health_recovery);
}



void ItemMonitorGrantThunderBarrier(task *tp, s32 player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}




void GroundMonitorGrantNone(struct task *tp, long player)
{
}



void ItemMonitorGrantInvincibility(task *tp, s32 player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}


#include "assets/stg56D/item_capsules.inc"



const float eternalengine_2p_item_capsules_float_value =
ASSET_lbl_56_rodata_798
;
const float eternalengine_2p_item_capsules_float_value_2 =
ASSET_lbl_56_rodata_79C
;
const float eternal_engine_2p_item_monitor_appearance_scale_step =
ASSET_lbl_56_rodata_7A0
;
const float eternalengine_2p_item_capsules_float_value_3 =
ASSET_lbl_56_rodata_7A4
;
const float eternal_engine_2p_item_capsule_constants_velocity_y =
ASSET_eternal_engine_2p_item_capsule_constants_velocity_y
;
const float eternal_engine_2p_item_monitor_collection_snow_particle_size =
ASSET_lbl_56_rodata_7AC
;
const double eternal_engine_2p_item_capsule_constants_double_constant =
ASSET_eternal_engine_2p_item_capsule_constants_double_constant
;
const float eternal_engine_2p_item_monitor_grant_ring5_mech_health_recovery =
ASSET_lbl_56_rodata_7B8
;
const float eternal_engine_2p_item_monitor_overlay_alpha_scale =
ASSET_lbl_56_rodata_7BC
;
const float eternal_engine_2p_item_monitor_reward_icon_y_offset =
ASSET_lbl_56_rodata_7C0
;
const float eternal_engine_2p_item_monitor_reward_icon_rotation_step =
ASSET_lbl_56_rodata_7C4
;
const float eternal_engine_2p_item_monitor_reward_icon_scale =
ASSET_lbl_56_rodata_7C8
;
const float eternal_engine_2p_item_monitor_grant_ring10_mech_health_recovery =
ASSET_lbl_56_rodata_7CC
;
const float eternal_engine_2p_item_monitor_grant_mech_hp12_mech_health_recovery =
ASSET_lbl_56_rodata_7D0
;
