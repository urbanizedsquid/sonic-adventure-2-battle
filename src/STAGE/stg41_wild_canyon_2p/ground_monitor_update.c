
#include <common/ground_item_controller.h>

extern GroundMonitorAction WildCanyon2pGroundMonitorActions[11];
extern CCL_INFO wild_canyon_2p_monitor_and_reward_collision_shapes_02[2];
extern CCL_INFO wild_canyon_2p_monitor_and_reward_collision_shapes_01[2];
extern char wild_canyon_2p_monitor_and_reward_expmanexec_name[11];
s32 CheckRangeOut(task *);
extern GJS_MODEL wild_canyon_2p_monitor_and_reward_model_03;
extern GJS_MODEL wild_canyon_2p_monitor_and_reward_model_02;
extern NJS_CNK_MODEL wild_canyon_2p_monitor_and_reward_model_01;
void GroundMonitorInitialize(task *t);
void GroundMonitorInitializeB(task *t);
void GroundMonitorAppear(task *t);
void GroundMonitorCollect(task *t);
void GroundMonitorBreak(task *t);
void GroundMonitorDrawBase(task *t);
void GroundMonitorDrawOverlay(task *t);
void GroundMonitorDrawBaseB(task *t);
void ObjectItembox2BDispSort(task *t);
void GroundMonitorDrawBroken(task *t);
void GroundMonitorDrawBrokenB(task *t);
void GroundMonitorDestroy(task *t);
void GroundMonitorGrantRing10(task *t, s32 player);
void GroundMonitorGrantLife(task *t, s32 player);
void GroundMonitorGrantRing5(task *t, s32 player);
void GroundMonitorGrantSpeedUp(task *t, s32 player);
void GroundMonitorGrantRing20(task *t, s32 player);
void GroundMonitorGrantBarrier(task *t, s32 player);
void GroundItemGrantGrowth(task *t, s32 player);
void GroundItemGrantMechHP12(task *t, s32 player);
void GroundMonitorGrantThunderBarrier(task *t, s32 player);
void GroundItemGrantNone(task *t, s32 player);
void GroundMonitorGrantInvincibility(task *t, s32 player);
void ItemMonitorGiveById(s32 player, s32 item);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *p);
GrowthNode *ItemBoxCreateGrowthLimit(NJS_POINT3 *p, float radius);
void GroundMonitorUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (work->smode == 0 && CheckRangeOut(tp)) return;
    if (work->mode == 0 || work->mode == 1 || work->mode == 2) {
        tp->disp = GroundMonitorDrawBase;
        tp->disp_sort = GroundMonitorDrawOverlay;
    } else if (work->mode == 3 || work->mode == 4) {
        tp->disp = GroundMonitorDrawBroken;
        tp->disp_sort = 0;
    }
    switch (work->mode) {
    case 0: GroundMonitorInitialize(tp);
    break;
    case 1: GroundMonitorAppear(tp);
    break;
    case 2: GroundMonitorCollect(tp);
    break;
    case 3: GroundMonitorBreak(tp);
    break;
    case 4:
    case 5: CCL_Entry(tp);
    break;
    case 6: GroundMonitorDestroy(tp);
    default: work->mode = 0;
    break;
    }
}

void ObjectItembox2B(task *tp)
{
    taskwk *work = tp->twp;
    if (work->smode == 0 && CheckRangeOut(tp)) return;
    if (work->mode == 0 || work->mode == 1 || work->mode == 2) {
        tp->disp = GroundMonitorDrawBaseB;
        tp->disp_sort = ObjectItembox2BDispSort;
    } else if (work->mode == 3 || work->mode == 4) {
        tp->disp = GroundMonitorDrawBrokenB;
        tp->disp_sort = 0;
    }
    switch (work->mode) {
    case 0: GroundMonitorInitializeB(tp);
    break;
    case 1: GroundMonitorAppear(tp);
    break;
    case 2: GroundMonitorCollect(tp);
    break;
    case 3: GroundMonitorBreak(tp);
    break;
    case 4:
    case 5: CCL_Entry(tp);
    break;
    case 6: GroundMonitorDestroy(tp);
    default: work->mode = 0;
    break;
    }
}

void GroundMonitorInitialize(task *t) {
    taskwk *w = t->twp;
    w->mode = 1;
    w->scl.z = 0.0f;
    w->scl.y = 0.0f;
    t->fwp_value = (int)w->scl.x;
    if (t->fwp_value >= 11) t->fwp_value = 10;
    else if (t->fwp_value < 0) t->fwp_value = 0;
    if ((t->ocp && !CheckBroken(t) && CheckFlag0x20(t)) || (w->smode && t->ptp->ocp && !CheckBroken(t->ptp) && CheckFlag0x20(t->ptp))) {
        if (WildCanyon2pGroundMonitorActions[t->fwp_value].id == 10) {
            int i;
            for (i = 0; i < 11; i++) if (WildCanyon2pGroundMonitorActions[i].id == 7) {
                    t->fwp_value = i;
                    break;
                }
        }
    }
    if ((t->ocp && CheckBroken(t)) || (w->smode && t->ptp->ocp && CheckBroken(t->ptp))) {
        CCL_InitShare(t, wild_canyon_2p_monitor_and_reward_collision_shapes_02, 2, 4);
        w->mode = 4;
    }
    else CCL_InitShare(t, wild_canyon_2p_monitor_and_reward_collision_shapes_01, 2, 2);
    EnemyAllocWork(t);
    t->dest = GroundMonitorDestroy;
    t->disp = GroundMonitorDrawBase;
    t->disp_sort = GroundMonitorDrawOverlay;
}

void GroundMonitorInitializeB(task *t) {
    taskwk *w = t->twp;
    w->mode = 1;
    w->scl.z = 0.0f;
    w->scl.y = 0.0f;
    t->fwp_value = (int)w->scl.x;
    if (t->fwp_value >= 11) t->fwp_value = 10;
    else if (t->fwp_value < 0) t->fwp_value = 0;
    if ((t->ocp && !CheckBroken(t) && CheckFlag0x20(t)) || (w->smode && t->ptp->ocp && !CheckBroken(t->ptp) && CheckFlag0x20(t->ptp))) {
        if (WildCanyon2pGroundMonitorActions[t->fwp_value].id == 10) {
            int i;
            for (i = 0; i < 11; i++) if (WildCanyon2pGroundMonitorActions[i].id == 7) {
                    t->fwp_value = i;
                    break;
                }
        }
    }
    if ((t->ocp && CheckBroken(t)) || (w->smode && t->ptp->ocp && CheckBroken(t->ptp))) {
        CCL_InitShare(t, wild_canyon_2p_monitor_and_reward_collision_shapes_02, 2, 4);
        w->mode = 4;
    }
    else CCL_InitShare(t, wild_canyon_2p_monitor_and_reward_collision_shapes_01, 2, 2);
    EnemyAllocWork(t);
    t->dest = GroundMonitorDestroy;
    t->disp = GroundMonitorDrawBaseB;
    t->disp_sort = ObjectItembox2BDispSort;
}

void GroundMonitorAppear(task *t)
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

/** Credits the monitor item to the player who touched it or hit it with a projectile. */
void GroundMonitorCollect(task *t)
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
                HUDItemIconAdd(player, WildCanyon2pGroundMonitorActions[t->fwp_value].id);
                WildCanyon2pGroundMonitorActions[t->fwp_value].give(t, player);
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

void GroundMonitorBreak(task *t) {
    taskwk *w = t->twp;
    CCL_FreeWork(t);
    CCL_InitShare(t, wild_canyon_2p_monitor_and_reward_collision_shapes_02, 2, 4);
    w->mode = 4;
}

void GroundMonitorDrawBase(task *t)
{
    taskwk *w = t->twp;
    njSetTexture(&ProximityRewardTextures);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    njScale(0, w->scl.z, w->scl.z, w->scl.z);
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


void GroundMonitorDrawOverlay(task *t)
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
    if (WildCanyon2pGroundMonitorActions[t->fwp_value].id != 7) {
        NJS_POINT3 p;
        p.x = 0.0f;
        p.y = 7.5f;
        p.z = 0.0f;
        ProximityRewardDrawIcon(WildCanyon2pGroundMonitorActions[t->fwp_value].id, &p, (int)(182.04445f * w->scl.y), 6.0f);
    }
    njSetTexture(&ProximityRewardTextures);
    njCnkCacheDrawModel(&ProximityRewardModel);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void GroundMonitorDrawBaseB(task *t) {
    taskwk *w = t->twp;
    njSetTexture(&ProximityRewardTextures);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    njScale(0, w->scl.z, w->scl.z, w->scl.z);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    gjDrawModel(&wild_canyon_2p_monitor_and_reward_model_03);
    gjDrawModel(&wild_canyon_2p_monitor_and_reward_model_02);
    if (WildCanyon2pGroundMonitorActions[t->fwp_value].id != 7) {
        NJS_POINT3 p;
        p.x = 0.0f;
        p.y = 7.5f;
        p.z = 0.0f;
        ProximityRewardDrawIcon(WildCanyon2pGroundMonitorActions[t->fwp_value].id, &p, (int)(182.04445f * w->scl.y), 6.0f);
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void ObjectItembox2BDispSort(task *t)
{
    taskwk *w = t->twp;
    njSetTexture(&ProximityRewardTextures);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    njScale(0, w->scl.z, w->scl.z, w->scl.z);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    njCnkCacheDrawModel(&wild_canyon_2p_monitor_and_reward_model_01);
    if (WildCanyon2pGroundMonitorActions[t->fwp_value].id != 7) {
        NJS_POINT3 p;
        p.x = 0.0f;
        p.y = 7.5f;
        p.z = 0.0f;
        ProximityRewardDrawIcon(WildCanyon2pGroundMonitorActions[t->fwp_value].id, &p, (int)(182.04445f * w->scl.y), 6.0f);
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void GroundMonitorDrawBroken(task *t)
{
    taskwk *w = t->twp;
    njSetTexture(&ProximityRewardTextures);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    gjDrawModel(&ProximityRewardCoverModel);
    njPopMatrixEx();
}


void GroundMonitorDrawBrokenB(task *t) {
    taskwk *w = t->twp;
    njSetTexture(&ProximityRewardTextures);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    gjDrawModel(&wild_canyon_2p_monitor_and_reward_model_03);
    njPopMatrixEx();
}

void GroundMonitorDestroy(task *t)
{
    EnemyReleaseGroup( t );
     t -> fwp_value  =  0 ;
}


void GroundMonitorGrantRing10(task *t, s32 player) {
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, 0.5f);
}
// Award the extra life and mark the parent placement or the monitor's own placement as used.
void GroundMonitorGrantLife(task *t, s32 player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    if ( t -> twp -> smode  &&  t -> ptp -> ocp ) SetFlag0x20( t -> ptp );
    else if ( t -> ocp ) SetFlag0x20( t );
}


void GroundMonitorGrantRing5(task *t, s32 player) {
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
}

void GroundMonitorGrantSpeedUp(task *t, s32 player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}


void GroundMonitorGrantRing20(task *t, s32 player) {
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, 1.0f);
}

void GroundMonitorGrantBarrier(task *t, s32 player)
{
    AddScore(200);
    GetBarrierP(player);
}


void GroundItemGrantGrowth(task *t, s32 player)
{
    AddScore(200);
    ItemGrowthCreateDefault(& t -> twp -> pos );
}


void GroundItemGrantMechHP12(task *t, s32 player) {
    AddScore(200);
    AddMechHP(player, 12.0f);
}

void GroundMonitorGrantThunderBarrier(task *t, s32 player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}


void GroundItemGrantNone(task *t, s32 player) {
}

void GroundMonitorGrantInvincibility(task *t, s32 player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}


void ItemMonitorGiveById(s32 player, s32 item)
{
    if (!(playerpwp[player]->item & 0x4000) && item != 7) {
        int i;
        for (i = 0; i < 11; i++) if (WildCanyon2pGroundMonitorActions[i].id == item) {
                HUDItemIconAdd(player, WildCanyon2pGroundMonitorActions[i].id);
                WildCanyon2pGroundMonitorActions[i].give(0, player);
                break;
            }
    }
}

GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *p)
{
    GrowthNode *e = 0;
    if (!ItemGrowthTask) {
        ItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, wild_canyon_2p_monitor_and_reward_expmanexec_name);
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

GrowthNode *ItemBoxCreateGrowthLimit(NJS_POINT3 *p, float radius)
{
    GrowthNode *e = 0;
    if (!ItemGrowthTask) {
        ItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, wild_canyon_2p_monitor_and_reward_expmanexec_name);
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











#include <common/item_growth.h>
#include <common/blended_radius_chunk.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>

extern task *ItemGrowthTask;
extern s32 (*enemyPositionTestCallback)(NJS_POINT3 *);

extern const float ItemGrowthRate[2];

void ExpManExec(task *task)
{
    GrowthNode *previous = 0;
    GrowthNode *node = ITEM_GROWTH_HEAD(task);
    GrowthNode *next;
    while (node) {
        node->radius += ItemGrowthRate[0];
        if (node->radius > node->limit) {
            node->radius = node->limit;
            next = node->next;
            if (ITEM_GROWTH_HEAD(task) == node)
                task->fwp = (struct forcewk *)next;
            if (previous)
                previous->next = next;
            syFree(node);
            node = next;
        } else {
            previous = node;
            node = node->next;
        }
    }
    if (!ITEM_GROWTH_HEAD(task))
        DestroyTask(task);
}

void ItemGrowthDraw(task *tp)
{
    GrowthNode *node;
    for (node = ITEM_GROWTH_HEAD(tp); node; node = node->next) {
        float radius = node->radius;
        float divisor = node->limit;
        float scale = radius / divisor;
        njPushMatrixEx();
        njTranslateEx(&node->position);
        njRotateY(0, sa2GameState.stageFrameCount * 288);
        BlendedRadiusChunkDraw(node->radius, scale);
        njPopMatrixEx();
    }
}

void ItemGrowthDestroy(task *tp)
{
    GrowthNode *next;
    while (ITEM_GROWTH_HEAD(tp)) {
        next = ITEM_GROWTH_HEAD(tp)->next;
        syFree(ITEM_GROWTH_HEAD(tp));
        tp->fwp = (struct forcewk *)next;
    }
    if (tp == ItemGrowthTask) {
        ItemGrowthTask = NULL;
    }
    if (enemyPositionTestCallback == ItemGrowthQuery) {
        enemyPositionTestCallback = NULL;
    }
}

s32 ItemGrowthQuery(NJS_POINT3 *point)
{
    GrowthNode *node;
    if (ItemGrowthTask) {
        for (node = ITEM_GROWTH_HEAD(ItemGrowthTask); node; node = node->next) {
            if (njDistanceP2P(&node->position, point) < node->radius) {
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

const float ItemGrowthRate[2] = {10.0f, 0.0f};






#include <common/ground_item_controller.h>

task *ItemGrowthTask;
