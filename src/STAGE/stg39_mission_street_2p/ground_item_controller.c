
























#include <common/ground_item_controller.h>

struct task;
void ItemMonitorDest(struct task *);
void ItemMonitorDisp(struct task *);
void ItemMonitorIconDisp(struct task *);
extern GroundMonitorAction Mission2pGroundMonitorActions[11];
extern char mission_2p_item_monitor_models_and_collision_expmanexec_name[11];
extern CCL_INFO mission_2p_monitor_model_and_reward_collision_shapes_01[2];
extern CCL_INFO mission_2p_monitor_model_and_reward_collision_shapes_02[2];
extern NJS_CNK_MODEL mission_2p_monitor_model_and_reward_model_01 ;
extern GJS_MODEL mission_2p_monitor_model_and_reward_model_02 ;
extern GJS_MODEL mission_2p_monitor_model_and_reward_model_03 ;
extern NJS_TEXLIST mission_2p_monitor_model_and_reward_texture_list_01 ;
s32 CheckRangeOut(task *);

void ItemMonitorInit(task *), AnimateItemBoxAppearance(task *), CheckItemBoxDamageAndGiveReward(task *), SetItemBoxBrokenCollision(task *), ItemMonitorBrokenDisp(task *); void ObjectItemBox(task *tp)

{
    taskwk *work = tp->twp;
    if (work->smode == 0 && CheckRangeOut(tp)) return;
    if (work->mode == 0 || work->mode == 1 || work->mode == 2) {
        tp->disp = ItemMonitorDisp;
        tp->disp_sort = ItemMonitorIconDisp;
    } else if (work->mode == 3 || work->mode == 4) {
        tp->disp = ItemMonitorBrokenDisp;
        tp->disp_sort = 0;
    }
    switch (work->mode) {
    case 0: ItemMonitorInit(tp); break;
    case 1: AnimateItemBoxAppearance(tp); break;
    case 2: CheckItemBoxDamageAndGiveReward(tp); break;
    case 3: SetItemBoxBrokenCollision(tp); break;
    case 4:
    case 5: CCL_Entry(tp); break;
    case 6: ItemMonitorDest(tp);
    default: work->mode = 0; break;
    }
}
void ItemMonitorInit(task *t)
{
    taskwk *w = t->twp;
    w->mode = 1;
    w->scl.z = 0.0f;
    w->scl.y = 0.0f;
    t->fwp_value = (int)w->scl.x;
    if (t->fwp_value >= 11) t->fwp_value = 10;
    else if (t->fwp_value < 0) t->fwp_value = 0;
    if ((t->ocp && !CheckBroken(t) && CheckFlag0x20(t)) || (w->smode && t->ptp->ocp && !CheckBroken(t->ptp) && CheckFlag0x20(t->ptp))) {
        if (Mission2pGroundMonitorActions[t->fwp_value].id == 10) {
            int i;
            for (i = 0; i < 11; i++) if (Mission2pGroundMonitorActions[i].id == 7) {
                    t->fwp_value = i;
                    break;
                }
        }
    }
    if ((t->ocp && CheckBroken(t)) || (w->smode && t->ptp->ocp && CheckBroken(t->ptp))) {
        CCL_InitShare(t, mission_2p_monitor_model_and_reward_collision_shapes_02, 2, 4);
        w->mode = 4;
    }
    else CCL_InitShare(t, mission_2p_monitor_model_and_reward_collision_shapes_01, 2, 2);
    EnemyAllocWork(t);
    t->dest = ItemMonitorDest;
    t->disp = ItemMonitorDisp;
    t->disp_sort = ItemMonitorIconDisp;
}



void AnimateItemBoxAppearance(task *t)
{
    taskwk *w = t->twp;
    if (sa2GameState.timeStopMask) {
        w->scl.z = 1.0f;
        w->mode = 2;
    }
    else {
        w->scl.z += 0.11f;
        if (w->scl.z >= 1.0f) {
            w->mode = 2;
            w->scl.z = 1.0f;
        }
        w->scl.y += 5.0f;
    }
}



void CheckItemBoxDamageAndGiveReward(task *t)
{
    task *hit = 0;
    taskwk *w = t->twp;
    EnemyControlPrefix *m = (EnemyControlPrefix *)t->mwp;
    int player;
    if (((w->flag & 4) && m->damager != -1) || (hit = CCL_IsHitPlayer(t)) || (hit = CCL_GetBulletHitTask(t))) {
        if (!hit || (player = IsThisTaskPlayer(hit)) < 0) player = m->damager;
        if (player >= 0) {
            NJS_POINT3 v;
            NJS_POINT3 p;
            /* The player flag suppresses rewards, but still breaks the monitor. */
            if (!(playerpwp[player]->item & 0x4000)) {
                HUDItemIconAdd(player, Mission2pGroundMonitorActions[t->fwp_value].id);
                Mission2pGroundMonitorActions[t->fwp_value].give(t, player);
                EnemyBounceAttackingPlayer(player);
            }
            w->mode = 3;
            p = w->pos;
            p.y += 7.5f;
            v.x = 0.0f;
            v.y = 0.1f;
            v.z = 0.0f;
            ItemBoxCreateSnowParticle(&p, &v, 6.0f);
            SE_Call(0x800D, 0, 0, 0);
            SetPlayerRumble(player, 1, 48, 0);
            if (t->ocp) SetBroken(t);
            else if (w->smode && t->ptp->ocp) SetBroken(t->ptp);
        }
    }
    CCL_Entry(t);
    if (!sa2GameState.timeStopMask) w->scl.y += 5.0f;
}



void SetItemBoxBrokenCollision(task *t) {
    taskwk *w = t->twp;
    CCL_FreeWork(t);
    CCL_InitShare(t, mission_2p_monitor_model_and_reward_collision_shapes_02, 2, 4);
    w->mode = 4;
}



void ItemMonitorDisp(task *t)
{
    taskwk *w = t->twp;
    njSetTexture(&mission_2p_monitor_model_and_reward_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    njScale(0, w->scl.z, w->scl.z, w->scl.z);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    gjDrawModel(&mission_2p_monitor_model_and_reward_model_03);
    gjDrawModel(&mission_2p_monitor_model_and_reward_model_02);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}



void ItemMonitorIconDisp(task *t)
{
    taskwk *w = t->twp;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    njScale(0, w->scl.z, w->scl.z, w->scl.z);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (Mission2pGroundMonitorActions[t->fwp_value].id != 7) {
        NJS_POINT3 p;
        p.x = 0.0f;
        p.y = 7.5f;
        p.z = 0.0f;
        ProximityRewardDrawIcon(Mission2pGroundMonitorActions[t->fwp_value].id, &p, (int)(182.04445f * w->scl.y), 6.0f);
    }
    njSetTexture(&mission_2p_monitor_model_and_reward_texture_list_01);
    njCnkCacheDrawModel(&mission_2p_monitor_model_and_reward_model_01);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}



void ItemMonitorBrokenDisp(task *t)
{
    taskwk *w = t->twp;
    njSetTexture(&mission_2p_monitor_model_and_reward_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    gjDrawModel(&mission_2p_monitor_model_and_reward_model_03);
    njPopMatrixEx();
}



void ItemMonitorDest(task *t) {
    EnemyReleaseGroup(t);
    t->fwp_value = 0;
}



void ItemMonitorGiveTenRings(task *t, s32 player) {
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, 0.5f);
}



void ItemMonitorGiveLife(task *t, s32 player) {
    AddScore(200);
    AddPlayerLives(player, 1);
    if (t->twp->smode && t->ptp->ocp) SetFlag0x20(t->ptp);
    else if (t->ocp) SetFlag0x20(t);
}



void ItemMonitorGiveFiveRings(task *t, s32 player) {
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
}



void ItemMonitorGiveSpecial(task *t, s32 player) {
    AddScore(200);
    CreatePlayerSpeedUp(player);
}



void ItemMonitorGiveTwentyRings(task *t, s32 player) {
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, 1.0f);
}



void ItemMonitorGiveBarrier(task *t, s32 player) {
    AddScore(200);
    GetBarrierP(player);
}



void ItemMonitorGiveGrowth(task *t, s32 player) {
    AddScore(200);
    ItemGrowthCreateDefault(&t->twp->pos);
}



void ItemMonitorGiveMechHealth(task *t, s32 player) {
    AddScore(200);
    AddMechHP(player, 12.0f);
}



void ItemMonitorGiveThunderBarrier(task *t, s32 player) {
    AddScore(200);
    GetThunderBarrierP(player);
}



void ItemMonitorGiveNothing(task *t, s32 player) {
}



void ItemMonitorGiveInvincibility(task *t, s32 player) {
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}





GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *p)
{
    GrowthNode *e = 0;
    if (!ItemGrowthTask) {
        ItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, mission_2p_item_monitor_models_and_collision_expmanexec_name);
        if (ItemGrowthTask) {
            ItemGrowthTask->disp = ItemGrowthDraw;
            ItemGrowthTask->dest = ItemGrowthDestroy;
        }
    }
    if (ItemGrowthTask) {
        e = syCalloc(1, sizeof(GrowthNode));
        if (e) {
            task *t;
            if (!enemyPositionTestCallback) enemyPositionTestCallback = ItemGrowthQuery;
            t = ItemGrowthTask;
            e->position = *p;
            e->radius = 0.0f;
            e->next = (GrowthNode *)t->fwp;
            e->limit = 500.0f;
            t->fwp = (struct forcewk *)e;
        }
    }
    return e;
}





GrowthNode *ItemBoxCreateGrowthLimit(NJS_POINT3 *p, float radius) {
    GrowthNode *e = 0;
    if (!ItemGrowthTask) {
        ItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, mission_2p_item_monitor_models_and_collision_expmanexec_name);
        if (ItemGrowthTask) {
            ItemGrowthTask->disp = ItemGrowthDraw;
            ItemGrowthTask->dest = ItemGrowthDestroy;

        }
    }



            if (ItemGrowthTask) {
                e = syCalloc(1, sizeof(GrowthNode));
                if (e) {
                    task *t;
                    if (!enemyPositionTestCallback) enemyPositionTestCallback = ItemGrowthQuery;
                    t = ItemGrowthTask;
                    e->position = *p;
                    e->radius = 0.0f;
                    e->next = (GrowthNode *)t->fwp;
                    e->limit = radius;
                    t->fwp = (struct forcewk *)e;

        }



    }



                    return e;

}





#include "common/ground_item_controller.h"

extern void ItemMonitorGiveTenRings(task *, s32);
extern void ItemMonitorGiveLife(task *, s32);
extern void ItemMonitorGiveFiveRings(task *, s32);
extern void ItemMonitorGiveSpecial(task *, s32);
extern void ItemMonitorGiveTwentyRings(task *, s32);
extern void ItemMonitorGiveBarrier(task *, s32);
extern void ItemMonitorGiveGrowth(task *, s32);
extern void ItemMonitorGiveMechHealth(task *, s32);
extern void ItemMonitorGiveThunderBarrier(task *, s32);
extern void ItemMonitorGiveNothing(task *, s32);
extern void ItemMonitorGiveInvincibility(task *, s32);

GroundMonitorAction Mission2pGroundMonitorActions[11] = {
    { 8, ItemMonitorGiveSpecial },
    { 2, ItemMonitorGiveFiveRings },
    { 10, ItemMonitorGiveLife },
    { 0, ItemMonitorGiveTenRings },
    { 1, ItemMonitorGiveTwentyRings },
    { 3, ItemMonitorGiveBarrier },
    { 4, ItemMonitorGiveGrowth },
    { 5, ItemMonitorGiveMechHealth },
    { 6, ItemMonitorGiveThunderBarrier },
    { 7, ItemMonitorGiveNothing },
    { 9, ItemMonitorGiveInvincibility },
};
