#include "assets/Boss_GolemD/item_runtime.inc"

#include "src/OBJECT/shared/assets/terrain/geometry/sikake_04_geometry.inc"

#include <include/boss/boss_golem/item_growth.h>
#include <include/boss/boss_golem/item_monitor.h>
#include <include/boss/boss_golem/growth_draw_api.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST shared_snow_textures_texture_lists_1;

void GroundMonitorGiveBarrierAndScore(task *tp, s32 player);
void GroundMonitorGrantGrowth(task *tp, s32 player);
void GroundMonitorGrantMechHP12(task *tp, s32 player);
void GroundMonitorGiveThunderBarrierAndScore(task *tp, s32 player);
void GroundMonitorGrantNone(task *tp, s32 player);
void GroundMonitorGiveInvincibilityAndScore(task *tp, s32 player);

NJS_TEXLIST *egg_golem_item_runtime_texture_lists[4] = {
#include "assets/Boss_GolemD/egg_golem_item_runtime_texture_lists.inc"
    egg_golem_item_runtime_texture_lists_fields_0(&egg_golem_sikake_04_geometry_texture_list,
                                                  &HUDItemIconTextures,
                                                  &shared_snow_textures_texture_lists_1),
};

GroundMonitorAction egg_golem_item_runtime_ground_monitor_action_records[11] = {
    {8, ItemMonitorGrantSpeedUp},
    {2, ItemMonitorGrantRing5},
    {10, ItemMonitorGrantLife},
    {0, ItemMonitorGrantRing10},
    {1, ItemMonitorGrantRing20},
    {3, GroundMonitorGiveBarrierAndScore},
    {4, GroundMonitorGrantGrowth},
    {5, GroundMonitorGrantMechHP12},
    {6, GroundMonitorGiveThunderBarrierAndScore},
    {7, GroundMonitorGrantNone},
    {9, GroundMonitorGiveInvincibilityAndScore},
};

void ItemMonitorUpdate(task *tp)
{
    taskwk *work = tp->twp;
    int persistent = work->smode;
    int mode;
    if (!persistent && CheckRangeOut(tp)) {
        return;
    }
    mode = work->mode;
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
    default:
        work->mode = 0;
        break;
    }
}

void ItemMonitorInitialize(task *tp)

{

    taskwk *work = tp->twp;
    int i;

    if (tp->ocp && CheckBroken(tp)) {
        DeadOut(tp);
        return;
    }

    if (work->smode && tp->ptp->ocp && CheckBroken(tp->ptp)) {
        DeadOut(tp->ptp);
        return;
    }

    work->mode = 1;
    work->scl.z = 0.0f;
    work->scl.y = 0.0f;
    work->btimer = (int)work->scl.x & 255;

    /* A two-sided clamp reproduces the original join branch. The lower

    check is redundant for the stored unsigned byte; its spelling is inferred. */

    if (work->btimer >= 11)
        work->btimer = 10;
    else if (work->btimer < 0)
        work->btimer = 0;

    if ((tp->ocp && !CheckBroken(tp) && CheckFlag0x20(tp)) ||
        (work->smode && tp->ptp->ocp && !CheckBroken(tp->ptp) && CheckFlag0x20(tp->ptp))) {

        if (egg_golem_item_runtime_ground_monitor_action_records[work->btimer].id == 10)
            for (i = 0; i < 11; ++i)
                if (egg_golem_item_runtime_ground_monitor_action_records[i].id == 7) {
                    work->btimer = i & 255;
                    break;
                }
    }

    CCL_Init(tp, egg_golem_sikake_04_geometry_collision_shapes, 1, 2);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njCalcPoint(0, &egg_golem_item_runtime_points, &work->cwp->info[0].center);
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

    if (sa2GameState.timeStopMask) {
        work->scl.z = 1.0f;
        work->mode = 2;
    } else {
        work->scl.z += 0.05f;
        if (work->scl.z >= 1.0f) {
            work->mode = 2;
            work->scl.z = 1.0f;
        }
        work->scl.y += 5.0f;
    }
}

void ItemMonitorCollect(task *tp)

{

    NJS_POINT3 impulse;
    unsigned char unusedBelow[12]; // stack padding
    task *hit = 0;
    taskwk *work = tp->twp;
    int player;
    EnemyWork *heap = (EnemyWork *)tp->mwp;

    if (((work->flag & 4) && heap->playerIndex != -1) || (hit = CCL_IsHitPlayer(tp)) ||
        (hit = CCL_GetBulletHitTask(tp))) {

        if (!hit || (player = IsThisTaskPlayer(hit)) < 0)
            player = heap->playerIndex;

        if (player >= 0) {

            if (!(playerpwp[player]->item & 0x4000)) {
                HUDItemIconAdd(
                    player, egg_golem_item_runtime_ground_monitor_action_records[work->btimer].id);
                egg_golem_item_runtime_ground_monitor_action_records[work->btimer].give(tp, player);
                EnemyBounceAttackingPlayer(player);
            }

            work->mode = 3;
            impulse.x = 0.0f;
            impulse.y = 0.1f;
            impulse.z = 0.0f;
            ItemBoxCreateSnowParticle(&work->pos, &impulse, 6.0f);
            SE_Call(0x800D, 0, 0, 0);
            SetPlayerRumble(player, 1, 48, 0);

            if (tp->ocp)
                SetBroken(tp);
            if (work->smode && tp->ptp->ocp)
                SetBroken(tp->ptp);
        }
    }

    if (work->mode != 3)
        CCL_Entry(tp);
    if (!sa2GameState.timeStopMask)
        work->scl.y += 5.0f;
}

void ItemMonitorStartBreak(task *tp)
{
     tp ->twp->mode = 4;
}

    void ItemMonitorBreak(task *tp)

{
    taskwk *work = tp->twp;

    work->scl.z += 0.2;
    if (work->scl.z > 5.0f) {
        work->scl.z = 5.0f;
        if (work->smode) {
            if (tp->ptp->ocp)
                DeadOut(tp->ptp);
            else
                FreeTask(tp->ptp);
        } else {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
    }
}

void ItemMonitorDrawBase(task *tp)

{

    taskwk *work = tp->twp;

    if (work->scl.z > 1.0f)
        return;
    {
        if (work->mode == 4) {
            njDisableFog();
            gjSetFog();
        }

        njSetTexture(&egg_golem_sikake_04_geometry_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateZ(0, work->ang.z);
        njScale(0, work->scl.z, work->scl.z, work->scl.z);
        njCnkCacheDrawModel(&egg_golem_sikake_04_geometry_chunk_model_3);
        njCnkCacheDrawModel(&egg_golem_sikake_04_geometry_chunk_model_2);
        njPopMatrixEx();

        if (work->mode == 4) {
            njEnableFog();
            gjSetFog();
        }
    }
}

void ItemMonitorDrawOverlay(task *tp)

{

    taskwk *work = tp->twp;
    float initial;
    float alpha;
    NJS_POINT3 offset;

    if (work->mode == 4) {
        njDisableFog();
        gjSetFog();
    }

    if (work->scl.z > 1.0f) {
        initial = 0.25f;
        initial = (work->scl.z - 1.0f) * initial;
        initial = 1.0f - initial;
        alpha = initial;
        if (initial > 1.0f)
            alpha = 1.0f;
        if (alpha < 0.0f)
            alpha = 0.0f;
        alpha *= 0.7f;
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
        constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njScale(0, work->scl.z, work->scl.z, work->scl.z);

    if (egg_golem_item_runtime_ground_monitor_action_records[work->btimer].id != 7) {
        offset.x = 0.0f;
        offset.y = 14.5f;
        offset.z = 0.0f;
        ProximityRewardDrawIcon(
            egg_golem_item_runtime_ground_monitor_action_records[work->btimer].id, &offset,
            (int)(182.04444885253906f * work->scl.y), 9.0f);
    }

    njSetTexture(&egg_golem_sikake_04_geometry_texture_list);
    if (work->scl.z > 1.0f)
        njCnkCacheDrawModel(&egg_golem_sikake_04_geometry_chunk_model_3);
    njCnkCacheDrawModel(&egg_golem_sikake_04_geometry_chunk_model_1);
    if (work->scl.z > 1.0f)
        njCnkCacheDrawModel(&egg_golem_sikake_04_geometry_chunk_model_2);
    njPopMatrixEx();

    if (work->scl.z > 1.0f) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    if (work->mode == 4) {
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
    AddMechHP(player, 0.5f);
}

void ItemMonitorGrantLife(task *tp, s32 player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    if (tp->twp->smode)
        SetFlag0x20(tp->ptp);
    else
        SetFlag0x20(tp);
}

void ItemMonitorGrantRing5(task *tp, s32 player)
{
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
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
    AddMechHP(player, 1.0f);
}

NJS_POINT3 egg_golem_item_runtime_points = {ASSET_egg_golem_item_runtime_points};
