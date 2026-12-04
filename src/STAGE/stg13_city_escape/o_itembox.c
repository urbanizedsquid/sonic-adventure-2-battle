#include "src/STAGE/stg13_city_escape/assets/itemp_10ring_geometry.inc"

#include "assets/stg51D/ground_monitor_runtime_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/task.h"
#include "common/ground_monitor.h"

extern CCL_INFO city_escape_ground_monitor_runtime_data_resource_payload_2[2];
extern CCL_INFO city_escape_ground_monitor_runtime_data_resource_payload_1[2];
extern NJS_TEXLIST city_escape_itemp_10ring_geometry_texture_list_1;





extern NJS_TEXLIST HUDItemIconTextures;

extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST city_escape_itemp_10ring_geometry_texture_list_2;

CCL_INFO city_escape_ground_monitor_runtime_data_resource_payload_1[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO city_escape_ground_monitor_runtime_data_resource_payload_2[2] = {
ASSET_GroundMonitorBrokenCollision
};

extern NJS_TEXLIST city_escape_itemp_10ring_geometry_texture_list_2;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST city_escape_bombfire_model_texture_list;

NJS_TEXLIST *city_escape_short_deck_2p_ground_monitor_runtime_texture_list_table[6] = {
#include "assets/stg51D/short_deck_2p_ground_monitor_runtime_texture_list_table.inc"
    short_deck_2p_ground_monitor_runtime_texture_list_table_fields_0(&city_escape_itemp_10ring_geometry_texture_list_1, &city_escape_itemp_10ring_geometry_texture_list_2, &HUDItemIconTextures, &SnowPuffTextureList, &city_escape_bombfire_model_texture_list),
};

/** City Escape item monitors, including the break sequence and the player's chosen reward. */
/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_collision_gc.h>
extern int32_t CheckRangeOut(task *);
extern void GroundMonitorDrawBase(task *);
extern void GroundMonitorDrawOverlay(task *);
extern void GroundMonitorDrawBroken(task *);
extern void GroundMonitorInitialize(task *);
extern void GroundMonitorAppear(task *);
extern void GroundMonitorCollect(task *);
extern void GroundMonitorBreak(task *);
extern void GroundMonitorDestroy(task *);

void ObjectItembox(task *tp)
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

/* Item-box and growth-creator symbols for this stage. */
#include <common/ground_item_controller.h>

extern CCL_INFO city_escape_ground_monitor_runtime_data_resource_payload_2[2];
extern CCL_INFO city_escape_ground_monitor_runtime_data_resource_payload_1[2];
extern NJS_TEXLIST city_escape_itemp_10ring_geometry_texture_list_1;
extern GJS_MODEL city_escape_itemp_10ring_geometry_model_2;
extern GJS_MODEL city_escape_itemp_10ring_geometry_model_1;
extern NJS_CNK_MODEL city_escape_itemp_10ring_geometry_chunk_model;
extern char city_escape_exp_man_exec_text[11];

s32 CheckRangeOut(task *);
void GroundMonitorInitialize(task *);
void GroundMonitorAppear(task *);
void GroundMonitorCollect(task *);
void GroundMonitorBreak(task *);
void GroundMonitorDrawBroken(task *);


void GroundMonitorInitialize(task *t)
{
    taskwk *w = t->twp;
    w->mode = 1;
    w->scl.z = 0.0f;
    w->scl.y = 0.0f;
    t->fwp_value = (int)w->scl.x;
    if (t->fwp_value >= 11) t->fwp_value = 10;
    else if (t->fwp_value < 0) t->fwp_value = 0;
    if ((t->ocp && !CheckBroken(t) && CheckFlag0x20(t)) || (w->smode && t->ptp->ocp && !CheckBroken(t->ptp) && CheckFlag0x20(t->ptp))) {
        if (GroundMonitorActions[t->fwp_value].id == 10) {
            int i;
            for (i = 0; i < 11; i++) if (GroundMonitorActions[i].id == 7) {
                    t->fwp_value = i;
                    break;
                }
        }
    }
    if ((t->ocp && CheckBroken(t)) || (w->smode && t->ptp->ocp && CheckBroken(t->ptp))) {
        CCL_InitShare(t, city_escape_ground_monitor_runtime_data_resource_payload_2, 2, 4);
        w->mode = 4;
    }
    else CCL_InitShare(t, city_escape_ground_monitor_runtime_data_resource_payload_1, 2, 2);
    EnemyAllocWork(t);
    t->dest = GroundMonitorDestroy;
    t->disp = GroundMonitorDrawBase;
    t->disp_sort = GroundMonitorDrawOverlay;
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

/** Grants the monitor reward to the player who hit it, using the recorded attacker for indirect hits. */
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
                HUDItemIconAdd(player, GroundMonitorActions[t->fwp_value].id);
                GroundMonitorActions[t->fwp_value].give(t, player);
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
    CCL_InitShare(t, city_escape_ground_monitor_runtime_data_resource_payload_2, 2, 4);
    w->mode = 4;
}

void GroundMonitorDrawBase(task *t)
{
    taskwk *w = t->twp;
    njSetTexture(&city_escape_itemp_10ring_geometry_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    njScale(0, w->scl.z, w->scl.z, w->scl.z);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    gjDrawModel(&city_escape_itemp_10ring_geometry_model_2);
    gjDrawModel(&city_escape_itemp_10ring_geometry_model_1);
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
    if (GroundMonitorActions[t->fwp_value].id != 7) {
        NJS_POINT3 p;
        p.x = 0.0f;
        p.y = 7.5f;
        p.z = 0.0f;
        ProximityRewardDrawIcon(GroundMonitorActions[t->fwp_value].id, &p, (int)(182.04445f * w->scl.y), 6.0f);
    }
    njSetTexture(&city_escape_itemp_10ring_geometry_texture_list_1);
    njCnkCacheDrawModel(&city_escape_itemp_10ring_geometry_chunk_model);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void GroundMonitorDrawBroken(task *t)
{
    taskwk *w = t->twp;
    njSetTexture(&city_escape_itemp_10ring_geometry_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    gjDrawModel(&city_escape_itemp_10ring_geometry_model_2);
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

void GroundMonitorGrantSpecial(task *t, s32 player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}

void GroundMonitorGrantRing20(task *t, s32 player) {
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, 1.0f);
}

void GroundItemGrantBarrier(task *t, s32 player)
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

void GroundItemGrantThunderBarrier(task *t, s32 player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}

/* The Original reward table includes this actual four-byte no-op body. */


void GroundItemGrantNone(task *t, s32 player)
{
}

void GroundItemGrantInvincibility(task *t, s32 player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}

/* Preserve the null task passed through the existing reward table contract. */
void ItemMonitorGiveById(s32 player, s32 item)
{
    if (!(playerpwp[player]->item & 0x4000) && item != 7) {
        int i;
        for (i = 0; i < 11; i++) if (GroundMonitorActions[i].id == item) {
                HUDItemIconAdd(player, GroundMonitorActions[i].id);
                GroundMonitorActions[i].give(0, player);
                break;
            }
    }
}

GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *p)
{
    GrowthNode *e = 0;
    if (!ItemGrowthTask) {
        ItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, city_escape_exp_man_exec_text);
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
        ItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, city_escape_exp_man_exec_text);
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


task *ItemGrowthTask;

#include <common/ground_item_controller.h>

void GroundMonitorGrantRing10(task *, s32);

void GroundMonitorGrantLife(task *, s32);

void GroundMonitorGrantRing5(task *, s32);

void GroundMonitorGrantSpecial(task *, s32);

void GroundMonitorGrantRing20(task *, s32);

void GroundItemGrantBarrier(task *, s32);

void GroundItemGrantGrowth(task *, s32);

void GroundItemGrantMechHP12(task *, s32);

void GroundItemGrantThunderBarrier(task *, s32);

void GroundItemGrantNone(task *, s32);

void GroundItemGrantInvincibility(task *, s32);

GroundMonitorAction GroundMonitorActions[11] = {
    {8, GroundMonitorGrantSpecial},
    {2, GroundMonitorGrantRing5},
    {10, GroundMonitorGrantLife},
    {0, GroundMonitorGrantRing10},
    {1, GroundMonitorGrantRing20},
    {3, GroundItemGrantBarrier},
    {4, GroundItemGrantGrowth},
    {5, GroundItemGrantMechHP12},
    {6, GroundItemGrantThunderBarrier},
    {7, GroundItemGrantNone},
    {9, GroundItemGrantInvincibility},
};

#include <common/item_growth_tasks.h>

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

char city_escape_exp_man_exec_text[11] __attribute__((aligned(4))) = "ExpManExec";
char city_escape_itemp_10ring_texture_name[13] __attribute__((aligned(8))) = "itemp_10ring";
