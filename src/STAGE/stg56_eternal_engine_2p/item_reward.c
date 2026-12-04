/** Eternal Engine 2P ground monitor rewards and the expanding effects queried by nearby enemies. */
#include "assets/stg56D/item_reward.inc"

#include <STAGE/eternal_engine_2p/snow_particles.h>
#include <MAIN/rumble_api.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/scene_fog_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/model_rendering.h>
#include <STAGE/eternal_engine_2p/omochao.h>
#include <STAGE/eternal_engine_2p/placement.h>
#include <STAGE/eternal_engine_2p/item_icons.h>
#include <STAGE/eternal_engine_2p/item_monitors.h>

void ObjectItemBox(task *tp)
{
    taskwk *work = tp->twp;
    if ((!work->smode) && CheckRangeOut(tp))
        return;
    if (((work->mode == 0) || (work->mode == 1)) || (work->mode == 2))
  {
        tp->disp = GroundMonitorDrawBase;
        tp->disp_sort = GroundMonitorDrawOverlay;
    }
  else
    if ((work->mode == 3) || (work->mode == 4))
  {
        tp->disp = GroundMonitorDrawBroken;
        tp->disp_sort = 0;
    }
    switch (work->mode)
  {
    case 0:
        GroundMonitorInitialize(tp);
        break;

    case 1:
        GroundMonitorAppear(tp);
        break;

    case 2:
        GroundMonitorCollect(tp);
        break;

    case 3:
        GroundMonitorBreak(tp);
        break;

    case 4:

    case 5:
        CCL_Entry(tp);
        break;

    case 6:
        GroundMonitorDestroy(tp);

    default:
        work->mode = 0;
        break;

  }

}



void GroundMonitorInitialize(task *tp)
{
    taskwk *work = tp->twp;
    int i;
    work->mode = 1;
    work->scl.z = (0.0f);
    work->scl.y = (0.0f);
    tp->fwp_value = (int)work->scl.x;
    if (tp->fwp_value >= 11)
        tp->fwp_value = 10;
    else
    if (tp->fwp_value < 0)
        tp->fwp_value = 0;
    if (((tp->ocp && (!CheckBroken(tp))) && CheckFlag0x20(tp)) || (((work->smode && tp->ptp->ocp) && (!CheckBroken(tp->ptp))) && CheckFlag0x20(tp->ptp)))
  {
        if (eternal_engine_2p_monitor_model_and_reward_stage_reward_action_values[tp->fwp_value].kind == 10)
    {
            for (i = 0; i < 11; i++)
      {
                if (eternal_engine_2p_monitor_model_and_reward_stage_reward_action_values[i].kind == 7)
        {
                    tp->fwp_value = i;
                    break;
                }
            }

    }
    }
    if ((tp->ocp && CheckBroken(tp)) || ((work->smode && tp->ptp->ocp) && CheckBroken(tp->ptp)))
  {
        CCL_InitShare(tp, EternalEngine2pGroundMonitorBrokenCollision, 2, 4);
        work->mode = 4;
    }
  else
        CCL_InitShare(tp, eternal_engine_2p_monitor_model_and_reward_collision_shapes_01, 2, 2);
    EnemyAllocWork(tp);
    tp->dest = GroundMonitorDestroy;
    tp->disp = GroundMonitorDrawBase;
    tp->disp_sort = GroundMonitorDrawOverlay;
}



void GroundMonitorAppear(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask)
  {
        work->scl.z = (1.0f);
        work->mode = 2;
    }
  else
  {
        work->scl.z += (0.11f);
        if (work->scl.z >= (1.0f))
    {
            work->mode = 2;
            work->scl.z = (1.0f);
        }
        work->scl.y += (5.0f);
    }
}



/** Credits the item and its HUD icon to the player who touched or damaged the monitor. */
void GroundMonitorCollect(task *tp)
{
    task *hit = 0;
    taskwk *work = tp->twp;
    StageEnemyContact *motion = (StageEnemyContact *)tp->mwp;
    int player;
    NJS_VECTOR velocity;
    NJS_VECTOR position;
    if ((((work->flag & 4) && (motion->player != (-1))) || (hit = CCL_IsHitPlayer(tp))) || (hit = CCL_GetBulletHitTask(tp)))
  {
        if ((!hit) || ((player = IsThisTaskPlayer(hit)) < 0))
            player = motion->player;
        if (player >= 0)
    {
            if (!(playerpwp[player]->item & 0x4000))
      {
                HUDItemIconAdd(player, eternal_engine_2p_monitor_model_and_reward_stage_reward_action_values[tp->fwp_value].kind);
                eternal_engine_2p_monitor_model_and_reward_stage_reward_action_values[tp->fwp_value].grant(tp, player);
                EnemyBounceAttackingPlayer(player);
            }
            work->mode = 3;
            position = work->pos;
            position.y += (7.5f);
            velocity.x = (0.0f);
            velocity.y = (0.1f);
            velocity.z = (0.0f);
            CreateSnowParticle(&position, &velocity, (6.0f));
            SE_Call(0x800D, 0, 0, 0);
            SetPlayerRumble(player, 1, 0x30, 0);
            if (tp->ocp)
                SetBroken(tp);
            else
        if (work->smode && tp->ptp->ocp)
                SetBroken(tp->ptp);
        }
    }
    CCL_Entry(tp);
    if (!sa2GameState.timeStopMask)
        work->scl.y += (5.0f);
}



void GroundMonitorBreak(task *tp)
{
    taskwk *work = tp->twp;
    CCL_FreeWork(tp);
    CCL_InitShare(tp, EternalEngine2pGroundMonitorBrokenCollision, 2, 4);
    work->mode = 4;
}



void GroundMonitorDrawBase(task *tp)
{
    taskwk *work = tp->twp;
    float scale;
    njSetTexture(eternal_engine_2p_prop_model_catalog_texture_list_table_02);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    scale = work->scl.z;
    njScale(0, scale, scale, scale);
    if (DisableObjectFog)
  {
        njDisableFog();
        gjSetFog();
    }
    gjDrawModel(eternal_engine_2p_prop_model_catalog_model_06);
    gjDrawModel(eternal_engine_2p_prop_model_catalog_model_05);
    if (DisableObjectFog)
  {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}



void GroundMonitorDrawOverlay(task *tp)
{
    taskwk *twp = tp->twp;
    float scale;
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    njRotateZ(0, twp->ang.z);
    scale = twp->scl.z;
    njScale(0, scale, scale, scale);
    if (DisableObjectFog)
  {
        njDisableFog();
        gjSetFog();
    }
    if (eternal_engine_2p_monitor_model_and_reward_stage_reward_action_values[tp->fwp_value].kind != 7)
  {
        NJS_POINT3 position;
        position.x = (0.0f);
        position.y = (7.5f);
        position.z = (0.0f);
        ProximityRewardDrawIcon(eternal_engine_2p_monitor_model_and_reward_stage_reward_action_values[tp->fwp_value].kind, &position, (int)((182.04445f) * twp->scl.y), (6.0f));
    }
    njSetTexture(eternal_engine_2p_prop_model_catalog_texture_list_table_02);
    njCnkCacheDrawModel(&eternal_engine_2p_prop_model_catalog_model_04);
    if (DisableObjectFog)
  {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}



void GroundMonitorDrawBroken(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(eternal_engine_2p_prop_model_catalog_texture_list_table_02);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    gjDrawModel(eternal_engine_2p_prop_model_catalog_model_06);
    njPopMatrixEx();
}



void GroundMonitorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
     tp -> fwp  =  0 ;
}




void GroundMonitorGrantRing10(task *tp, int player)
{
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, (0.5f));
}



void GroundMonitorGrantLife(task *tp, int player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    if ( tp -> twp -> smode  &&  tp -> ptp -> ocp ) SetFlag0x20( tp -> ptp );
    else if ( tp -> ocp ) SetFlag0x20( tp );
}




void GroundMonitorGrantRing5(task *tp, int player)
{
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, (0.25f));
}



void GroundMonitorGrantSpeedUp(task *tp, int player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}




void GroundMonitorGrantRing20(task *tp, int player)
{
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, (1.0f));
}



void GroundMonitorGrantBarrier(task *tp, int player)
{
    AddScore(200);
    GetBarrierP(player);
}




void GroundItemGrantGrowth(task *tp)
{
    AddScore(200);
    ItemGrowthCreateDefault(& tp -> twp -> pos );
}




void GroundItemGrantMechHP12(task *tp, int player)
{
    AddScore(200);
    AddMechHP(player, (12.0f));
}



void GroundMonitorGrantThunderBarrier(task *tp, int player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}




void GroundItemGrantNone(void)
{
}



void GroundMonitorGrantInvincibility(task *tp, int player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}




StageTimedEffect *ItemGrowthCreateDefault(NJS_VECTOR *pos)
{
    StageTimedEffect *effect = 0;
    if (EternalEngine2pItemGrowthTask == 0)
  {
        EternalEngine2pItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, (char *)eternal_engine_2p_monitor_model_and_reward_byte_values);
        if (EternalEngine2pItemGrowthTask)
    {
            EternalEngine2pItemGrowthTask->disp = ItemGrowthDraw;
            EternalEngine2pItemGrowthTask->dest = ItemGrowthDestroy;
        }
    }
    if (EternalEngine2pItemGrowthTask)
  {
        effect = syCalloc(1, sizeof(StageTimedEffect));
        if (effect)
    {
            task *owner;
            if (enemyPositionTestCallback == 0)
                enemyPositionTestCallback = ItemGrowthQuery;
            owner = EternalEngine2pItemGrowthTask;
            effect->position = *pos;
            effect->age = (0.0f);
            effect->next = (StageTimedEffect *)owner->fwp;
            effect->lifetime = (5e+02f);
            owner->fwp = (forcewk *)effect;
        }
    }
    return effect;
}



StageTimedEffect *ItemBoxCreateGrowthLimit(NJS_VECTOR *pos, float lifetime)
{
    StageTimedEffect *effect = 0;
    if (EternalEngine2pItemGrowthTask == 0)
  {
        EternalEngine2pItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, (char *)eternal_engine_2p_monitor_model_and_reward_byte_values);
        if (EternalEngine2pItemGrowthTask)
    {
            EternalEngine2pItemGrowthTask->disp = ItemGrowthDraw;
            EternalEngine2pItemGrowthTask->dest = ItemGrowthDestroy;
        }
    }
    if (EternalEngine2pItemGrowthTask)
  {
        effect = syCalloc(1, sizeof(StageTimedEffect));
        if (effect)
    {
            task *owner;
            if (enemyPositionTestCallback == 0)
                enemyPositionTestCallback = ItemGrowthQuery;
            owner = EternalEngine2pItemGrowthTask;
            effect->position = *pos;
            effect->age = (0.0f);
            effect->next = (StageTimedEffect *)owner->fwp;
            effect->lifetime = lifetime;
            owner->fwp = (forcewk *)effect;
        }
    }
    return effect;
}



void ExpManExec(task *tp)
{
    StageTimedEffect *previous = 0;
    StageTimedEffect *effect = (StageTimedEffect *)tp->fwp;
    while (effect)
  {
        effect->age += (1e+01f);
        if (effect->age > effect->lifetime)
    {
            StageTimedEffect *next;
            effect->age = effect->lifetime;
            next = effect->next;
            if (((StageTimedEffect *)tp->fwp) == effect)
                tp->fwp = (forcewk *)next;
            if (previous)
                previous->next = next;
            syFree(effect);
            effect = next;
        }
    else
    {
            previous = effect;
            effect = effect->next;
        }
    }

    if (tp->fwp == 0)
        DestroyTask(tp);
}



void ItemGrowthDraw(task *tp)
{
    StageTimedEffect *node;
    for (node = (StageTimedEffect *)tp->fwp; node; node = node->next)
  {
        float radius = node->age;
        float divisor = node->lifetime;
        float scale = radius / divisor;
        njPushMatrixEx();
        njTranslateEx(&node->position);
        njRotateY(0, sa2GameState.stageFrameCount * 288);
        BlendedRadiusChunkDraw(node->age, scale);
        njPopMatrixEx();
    }

}



void ItemGrowthDestroy(task *tp)
{
    StageTimedEffect *next;
    while ((StageTimedEffect *)tp->fwp)
  {
        next = ((StageTimedEffect *)tp->fwp)->next;
        syFree((StageTimedEffect *)tp->fwp);
        tp->fwp = (forcewk *)next;
    }

    if (tp == EternalEngine2pItemGrowthTask)
  {
        EternalEngine2pItemGrowthTask = 0;
    }
    if (enemyPositionTestCallback == ItemGrowthQuery)
  {
        enemyPositionTestCallback = 0;
    }
}



/** Reports whether a point lies inside any active expanding reward effect. */
s32 ItemGrowthQuery(NJS_VECTOR *point)
{
    StageTimedEffect *node;
    if (EternalEngine2pItemGrowthTask)
  {
        for (node = (StageTimedEffect *)EternalEngine2pItemGrowthTask->fwp; node; node = node->next)
    {
            if (njDistanceP2P(&node->position, point) < node->age)
      {
                return 1;
            }
        }

        return 0;
    }
    return 0;
}




task *EternalEngine2pItemGrowthTask;







#include "src/OBJECT/shared/assets/collectible/monitors/item_monitor_dispatch_asset_bindings.inc"








/** Stage item boxes can stand alone or belong to a breakable parent, with the same reward and break animation. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
int32_t CheckRangeOut(task *);
#include <samt/sonic/c_colli.h>
void ItemMonitorInitialize(task *);
void ItemMonitorAppear(task *);
void ItemMonitorCollect(task *);
void ItemMonitorStartBreak(task *);
void ItemMonitorBreak(task *);
void ItemMonitorDestroy(task *);
void ObjectItemBoxAir(task *tp)
{

    taskwk *twp = tp->twp;
    s8 active = twp->smode;
    if (active || !CheckRangeOut(tp)) {
        s32 mode = twp->mode;
        switch (mode) {
        case 0:
            ItemMonitorInitialize(tp);
            break;

        case 1:
            ItemMonitorAppear(tp);
            break;

        case 2:
            ItemMonitorCollect(tp);
            break;

        case 3:
            ItemMonitorStartBreak(tp);
            break;

        case 4:
            ItemMonitorBreak(tp);
            break;

        case 5:
            CCL_Entry(tp);
            break;

        case 6:
            ItemMonitorDestroy(tp);
            /* fall through */

        default:
            twp->mode = 0;
        }
    }
}








NJS_VECTOR EternalEngine2pItemMonitorCollisionOffset = {
ASSET_EternalEngine2pItemMonitorCollisionOffset
};
