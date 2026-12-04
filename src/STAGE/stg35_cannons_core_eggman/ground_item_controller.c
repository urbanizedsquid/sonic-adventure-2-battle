#include "src/OBJECT/shared/assets/collectible/rings/ginja_ring_and_sikake_models.inc"
#include "assets/stg40D/ground_monitor_runtime_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/sonic/task.h"

#include "common/ground_monitor.h"

extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST cannons_core_eggman_snow_particle_texture_list;
extern NJS_TEXLIST CannonsCoreEggmanBlendedRadiusChunkTextures;
extern void GroundMonitorGrantSpecial(task *, s32);
extern void GroundMonitorGrantRing5(task *, s32);
extern void GroundMonitorGrantLife(task *, s32);
extern void GroundMonitorGrantRing10(task *, s32);
extern void GroundMonitorGrantRing20(task *, s32);
extern void GroundItemGrantBarrier(task *, s32);
extern void GroundItemGrantGrowth(task *, s32);
extern void GroundItemGrantMechHP12(task *, s32);
extern void GroundItemGrantThunderBarrier(task *, s32);
extern void GroundItemGrantNone(task *, s32);
extern void GroundItemGrantInvincibility(task *, s32);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *stg35_object_texture_groups_pointer_table_01[6] = {
#include "assets/stg40D/FinalChaseGroundMonitorRuntimeTextureListPointers.inc"
    FinalChaseGroundMonitorRuntimeTextureListPointers_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &cannons_core_eggman_snow_particle_texture_list, &CannonsCoreEggmanBlendedRadiusChunkTextures),
};

GroundMonitorAction GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundItemGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundItemGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundItemGrantInvincibility },
};












#include <common/ground_item_controller.h>

s32 CheckRangeOut(task *);
void GroundMonitorInitialize(task *);
void GroundMonitorAppear(task *);
void GroundMonitorCollect(task *);
void GroundMonitorBreak(task *);
void GroundMonitorDrawBroken(task *);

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
    case 0: GroundMonitorInitialize(tp); break;
    case 1: GroundMonitorAppear(tp); break;
    case 2: GroundMonitorCollect(tp); break;
    case 3: GroundMonitorBreak(tp); break;
    case 4:
    case 5: CCL_Entry(tp); break;
    case 6: GroundMonitorDestroy(tp);
    default: work->mode = 0; break;
    }
}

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
        CCL_InitShare(t, GroundMonitorBrokenCollision, 2, 4);
        w->mode = 4;
    }
    else CCL_InitShare(t, GroundMonitorActiveCollision, 2, 2);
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
    CCL_InitShare(t, GroundMonitorBrokenCollision, 2, 4);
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
    if (GroundMonitorActions[t->fwp_value].id != 7) {
        NJS_POINT3 p;
        p.x = 0.0f;
        p.y = 7.5f;
        p.z = 0.0f;
        ProximityRewardDrawIcon(GroundMonitorActions[t->fwp_value].id, &p, (int)(182.04445f * w->scl.y), 6.0f);
    }
    njSetTexture(&ProximityRewardTextures);
    njCnkCacheDrawModel(&ProximityRewardModel);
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
void GroundMonitorDestroy(task *t) {
    EnemyReleaseGroup(t);
    t->fwp_value = 0;
}
void GroundMonitorGrantRing10(task *t, s32 player) {
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, 0.5f);
}
void GroundMonitorGrantLife(task *t, s32 player) {
    AddScore(200);
    AddPlayerLives(player, 1);
    if (t->twp->smode && t->ptp->ocp) SetFlag0x20(t->ptp);
    else if (t->ocp) SetFlag0x20(t);
}
void GroundMonitorGrantRing5(task *t, s32 player) {
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
}
void GroundMonitorGrantSpecial(task *t, s32 player) {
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
        ItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, ItemGrowthTaskName);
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
        ItemGrowthTask = CreateElementalTask(2, 3, ExpManExec, ItemGrowthTaskName);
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

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";
