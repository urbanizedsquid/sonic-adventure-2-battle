/** Grounded Item Monitor behavior shared by Wild Canyon and Dry Lagoon. */

#include <common/ground_monitor_action.h>
#include "common/item_growth.h"
#include <sa2b_types.h>
#include <MAIN/enemy_control.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <common/proximity_reward_icon_api.h>
#include <stddef.h>
size_assert(GrowthNode,24);
size_assert(GroundMonitorAction,8);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(EnemyControlPrefix,0x64);
size_assert(NJS_POINT3,12);
size_assert(CCL_INFO,48);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_MODEL,24);
size_assert(GJS_MODEL,36);
static_assert(offsetof(GrowthNode,radius)==12);
static_assert(offsetof(GrowthNode,limit)==16);
static_assert(offsetof(GrowthNode,next)==20);
static_assert(offsetof(GroundMonitorAction,give)==4);
static_assert(offsetof(EnemyControlPrefix,damager)==0x44);
static_assert(offsetof(playerwk,item)==0x10);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
static_assert(offsetof(task,ocp)==0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(task,disp_sort)==0x20);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
extern GroundMonitorAction dry_lagoon_ground_monitor_actions[11];
extern CCL_INFO dry_lagoon_monitor_and_reward_resources_collision_shapes_2[2];
extern CCL_INFO dry_lagoon_monitor_and_reward_resources_collision_shapes_1[2];
extern NJS_TEXLIST ProximityRewardTextures;
extern GJS_MODEL ProximityRewardCoverModel;
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_CNK_MODEL ProximityRewardModel;
extern char dry_lagoon_exp_man_exec_text[11];
extern s32 DisableObjectFog;
/* Eight-byte Original owner; only the first task pointer word is consumed. */
extern task *ItemGrowthTask;
extern s32(*enemyPositionTestCallback)(NJS_POINT3 *);
BOOL CheckBroken(task *);
int CheckFlag0x20(task *);
void SetBroken(task *);
void SetFlag0x20(task *);
task *CCL_GetBulletHitTask(task *);
EnemyWork *EnemyAllocWork(task *);
void CCL_FreeWork(task *);
void EnemyReleaseGroup(task *);
void HUDItemIconAdd(s32,s32);
void EnemyBounceAttackingPlayer(s32);
void SetPlayerRumble(s32,s32,s32,s32);
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
void gjDrawModel(const GJS_MODEL *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void AddScore(s32);
void AddNumRing(s32,s16);
void AddMechHP(s32,f32);
void AddPlayerLives(s32,s16);
void CreatePlayerSpeedUp(s32);
void GetBarrierP(s32);
void GetThunderBarrierP(s32);
void GetInvincibleBodyForAMomentP(s32);
void ExpManExec(task *);
void ItemGrowthDraw(task *);
void ItemGrowthDestroy(task *);
s32 ItemGrowthQuery(NJS_POINT3 *);
void GroundMonitorDrawBase(task *);
void GroundMonitorDrawOverlay(task *);
void GroundMonitorDestroy(task *);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *),*ItemBoxCreateGrowthLimit(NJS_POINT3 *,f32);

s32 CheckRangeOut(task *);
extern GJS_MODEL dry_lagoon_monitor_and_reward_resources_geometry_model_2;
extern GJS_MODEL dry_lagoon_monitor_and_reward_resources_geometry_model_1;
extern NJS_CNK_MODEL dry_lagoon_monitor_and_reward_resources_chunk_model;
void GroundMonitorInit(task *t);
void ItemBox2BInit(task *t);
void GroundMonitorAppear(task *t);
void GroundMonitorCollect(task *t);
void GroundMonitorBreak(task *t);
void GroundMonitorDrawBase(task *t);
void GroundMonitorDrawOverlay(task *t);
void ObjectItembox2BDisp(task *t);
void ObjectItembox2BDispSort(task *t);
void GroundMonitorDispBroken(task *t);
void ItemBox2BDispBroken(task *t);
void GroundMonitorDestroy(task *t);
void GroundMonitorGrantRing10(task *t, s32 player);
void GroundMonitorGrantLife(task *t, s32 player);
void GroundMonitorGrantRing5(task *t, s32 player);
void GroundMonitorGrantSpeedUp(task *t, s32 player);
void GroundMonitorGrantRing20(task *t, s32 player);
void GroundMonitorGrantBarrier(task *t, s32 player);
void ItemBox2GrantGrowth(task *t, s32 player);
void GroundMonitorGrantHealth(task *t, s32 player);
void GroundMonitorGrantThunderBarrier(task *t, s32 player);
void ItemBox2GrantNone(task *t, s32 player);
void GroundMonitorGrantInvincibility(task *t, s32 player);
void ItemMonitorGiveById(s32 player, s32 item);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *p);
GrowthNode *ItemBoxCreateGrowthLimit(NJS_POINT3 *p, float radius);
void ObjectItembox(task *tp)
{
    taskwk *work = tp->twp;
    if (work->smode == 0 && CheckRangeOut(tp)) return;
    if (work->mode == 0 || work->mode == 1 || work->mode == 2) {
        tp->disp = GroundMonitorDrawBase;
        tp->disp_sort = GroundMonitorDrawOverlay;
    } else if (work->mode == 3 || work->mode == 4) {
        tp->disp = GroundMonitorDispBroken;
        tp->disp_sort = 0;
    }
    switch (work->mode) {
    case 0: GroundMonitorInit(tp);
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
        tp->disp = ObjectItembox2BDisp;
        tp->disp_sort = ObjectItembox2BDispSort;
    } else if (work->mode == 3 || work->mode == 4) {
        tp->disp = ItemBox2BDispBroken;
        tp->disp_sort = 0;
    }
    switch (work->mode) {
    case 0: ItemBox2BInit(tp);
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

void GroundMonitorInit(task *t) {
    taskwk *w = t->twp;
    w->mode = 1;
    w->scl.z = 0.0f;
    w->scl.y = 0.0f;
    t->fwp_value = (int)w->scl.x;
    if (t->fwp_value >= 11)t->fwp_value = 10;
    else if (t->fwp_value < 0)t->fwp_value = 0;
    if ((t->ocp && !CheckBroken(t) && CheckFlag0x20(t)) || (w->smode && t->ptp->ocp && !CheckBroken(t->ptp) && CheckFlag0x20(t->ptp))) {
        if (dry_lagoon_ground_monitor_actions[t->fwp_value].id == 10) {
            int i;
            for (i = 0; i < 11; i++)if (dry_lagoon_ground_monitor_actions[i].id == 7) {
                    t->fwp_value = i;
                    break;
                }
        }
    }
    if ((t->ocp && CheckBroken(t)) || (w->smode && t->ptp->ocp && CheckBroken(t->ptp))) {
        CCL_InitShare(t, dry_lagoon_monitor_and_reward_resources_collision_shapes_2, 2, 4);
        w->mode = 4;
    }
    else CCL_InitShare(t, dry_lagoon_monitor_and_reward_resources_collision_shapes_1, 2, 2);
    EnemyAllocWork(t);
    t->dest = GroundMonitorDestroy;
    t->disp = GroundMonitorDrawBase;
    t->disp_sort = GroundMonitorDrawOverlay;
}

void ItemBox2BInit(task *t) {
    taskwk *w = t->twp;
    w->mode = 1;
    w->scl.z = 0.0f;
    w->scl.y = 0.0f;
    t->fwp_value = (int)w->scl.x;
    if (t->fwp_value >= 11)t->fwp_value = 10;
    else if (t->fwp_value < 0)t->fwp_value = 0;
    if ((t->ocp && !CheckBroken(t) && CheckFlag0x20(t)) || (w->smode && t->ptp->ocp && !CheckBroken(t->ptp) && CheckFlag0x20(t->ptp))) {
        if (dry_lagoon_ground_monitor_actions[t->fwp_value].id == 10) {
            int i;
            for (i = 0; i < 11; i++)if (dry_lagoon_ground_monitor_actions[i].id == 7) {
                    t->fwp_value = i;
                    break;
                }
        }
    }
    if ((t->ocp && CheckBroken(t)) || (w->smode && t->ptp->ocp && CheckBroken(t->ptp))) {
        CCL_InitShare(t, dry_lagoon_monitor_and_reward_resources_collision_shapes_2, 2, 4);
        w->mode = 4;
    }
    else CCL_InitShare(t, dry_lagoon_monitor_and_reward_resources_collision_shapes_1, 2, 2);
    EnemyAllocWork(t);
    t->dest = GroundMonitorDestroy;
    t->disp = ObjectItembox2BDisp;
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
                HUDItemIconAdd(player, dry_lagoon_ground_monitor_actions[t->fwp_value].id);
                dry_lagoon_ground_monitor_actions[t->fwp_value].give(t, player);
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
    CCL_InitShare(t, dry_lagoon_monitor_and_reward_resources_collision_shapes_2, 2, 4);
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
    if (dry_lagoon_ground_monitor_actions[t->fwp_value].id != 7) {
        NJS_POINT3 p;
        p.x = 0.0f;
        p.y = 7.5f;
        p.z = 0.0f;
        ProximityRewardDrawIcon(dry_lagoon_ground_monitor_actions[t->fwp_value].id, &p, (int)(182.04445f * w->scl.y), 6.0f);
    }
    njSetTexture(&ProximityRewardTextures);
    njCnkCacheDrawModel(&ProximityRewardModel);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void ObjectItembox2BDisp(task *t) {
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
    gjDrawModel(&dry_lagoon_monitor_and_reward_resources_geometry_model_2);
    gjDrawModel(&dry_lagoon_monitor_and_reward_resources_geometry_model_1);
    if (dry_lagoon_ground_monitor_actions[t->fwp_value].id != 7) {
        NJS_POINT3 p;
        p.x = 0.0f;
        p.y = 7.5f;
        p.z = 0.0f;
        ProximityRewardDrawIcon(dry_lagoon_ground_monitor_actions[t->fwp_value].id, &p, (int)(182.04445f * w->scl.y), 6.0f);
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
    njCnkCacheDrawModel(&dry_lagoon_monitor_and_reward_resources_chunk_model);
    if (dry_lagoon_ground_monitor_actions[t->fwp_value].id != 7) {
        NJS_POINT3 p;
        p.x = 0.0f;
        p.y = 7.5f;
        p.z = 0.0f;
        ProximityRewardDrawIcon(dry_lagoon_ground_monitor_actions[t->fwp_value].id, &p, (int)(182.04445f * w->scl.y), 6.0f);
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void GroundMonitorDispBroken(task *t)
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


void ItemBox2BDispBroken(task *t) {
    taskwk *w = t->twp;
    njSetTexture(&ProximityRewardTextures);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    njRotateZ(0, w->ang.z);
    gjDrawModel(&dry_lagoon_monitor_and_reward_resources_geometry_model_2);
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


void ItemBox2GrantGrowth(task *t, s32 player)
{
    AddScore(200);
    ItemGrowthCreateDefault(& t -> twp -> pos );
}


void GroundMonitorGrantHealth(task *t, s32 player) {
    AddScore(200);
    AddMechHP(player, 12.0f);
}

void GroundMonitorGrantThunderBarrier(task *t, s32 player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}


void ItemBox2GrantNone(task *t, s32 player) {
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
        for (i = 0; i < 11; i++) if (dry_lagoon_ground_monitor_actions[i].id == item) {
                HUDItemIconAdd(player, dry_lagoon_ground_monitor_actions[i].id);
                dry_lagoon_ground_monitor_actions[i].give(0, player);
                break;
            }
    }
}

GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *p)
{
    GrowthNode *e = 0;
    if (!ItemGrowthTask) {
        ItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, dry_lagoon_exp_man_exec_text);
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
        ItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, dry_lagoon_exp_man_exec_text);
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


task *ItemGrowthTask;
