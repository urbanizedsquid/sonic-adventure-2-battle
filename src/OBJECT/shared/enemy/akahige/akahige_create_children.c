#include <samt/core.h>
#include <MAIN/scene_draw_api.h>

#include "common/bounded_golem_child.h"
#include <samt/sonic/sound.h>

typedef struct {
    f32 value;
} BoundedGolemFloat;
typedef struct {
    f64 value;
} BoundedGolemDouble;
size_assert(BoundedGolemFloat, 4);
size_assert(BoundedGolemDouble, 8);

// The address of a BoundedGolemFloat also points to its first member.
#define BOUNDED_GOLEM_READ_FLOAT(constant) (*(const f32 *)&(constant))


static const BoundedGolemFloat F061_rodata_0 = {0.0f};
static const BoundedGolemDouble F061_rodata_8 = {10430.38043493439};
static const BoundedGolemFloat F061_rodata_10 = {2.4f};
static const BoundedGolemFloat F061_rodata_14 = {0.01f};
static const BoundedGolemFloat F061_rodata_18 = {30.0f};
static const BoundedGolemFloat F061_rodata_1C = {15.0f};
static const BoundedGolemFloat F061_rodata_20 = {5.0f};
static const BoundedGolemFloat F061_rodata_24 = {6.0f};
static const BoundedGolemFloat F061_rodata_28 = {0.04f};
static const BoundedGolemFloat F061_rodata_2C = {0.05f};
static const BoundedGolemFloat F061_rodata_30 = {-1.0f};
static const BoundedGolemFloat F061_rodata_34 = {25.0f};
static const BoundedGolemFloat F061_rodata_38 = {1.0f};
static const BoundedGolemFloat F061_rodata_3C = {3.0f};
static const BoundedGolemFloat F061_rodata_40 = {-3.0f};
static const BoundedGolemFloat F061_rodata_44 = {0.7f};
static const BoundedGolemFloat F061_rodata_48 = {0.68f};
static const BoundedGolemFloat F061_rodata_4C = {0.5f};

void AkahigeInit(task *tp, taskwk *tw)
{
    GolemChildBounds *bounds;
    GolemChildWork *enemy;
    bounds = syCalloc(1, sizeof(GolemChildBounds));
    if (!bounds)
        return;
    tp->awp = (anywk *)bounds;
    enemy = (GolemChildWork *)EnemyInitRewardGroup(tp);
    tw->smode = njRoundOff(tw->scl.x);
    if (tw->smode >= 2 || tw->smode < 0)
        tw->smode = 0;
    CCL_Init(tp, bounded_golem_child_collision_shapes_01, 2, 3);
    if (tw->smode == 0) {
        enemy->model = &bounded_golem_child_chunk_object_01;
        enemy->tracking_radius = 60.0f + tw->scl.y;
    } else if (tw->smode == 1) {
        enemy->model = &bounded_golem_child_chunk_object_02;
        enemy->tracking_radius = 60.0f + tw->scl.y;
    }
    if (tw->ang.x && tw->ang.z) {
        bounds->enabled = 1;
        bounds->max_x = 2.0f * (s32)(tw->ang.x & 255) + (tw->pos.x + 2.0f * (tw->ang.x >> 8));
        bounds->min_x = (tw->pos.x + 2.0f * (tw->ang.x >> 8)) - 2.0f * (s32)(tw->ang.x & 255);
        bounds->max_z = 2.0f * (s32)(tw->ang.z & 255) + (tw->pos.z + 2.0f * (tw->ang.z >> 8));
        bounds->min_z = (tw->pos.z + 2.0f * (tw->ang.z >> 8)) - 2.0f * (s32)(tw->ang.z & 255);
        bounds->max_y = tw->pos.y + 200.0f * fabsf(njFraction(tw->scl.y));
        bounds->min_y = tw->pos.y + 200.0f * (-fabsf(njFraction(tw->scl.z)));
    }
    tw->ang.x = 0;
    tw->ang.z = 0;
    tw->scl.y = 2.0f;
    enemy->vertical_squared = (60.0f + tw->scl.z) * (60.0f + tw->scl.z);
    enemy->view_angle = 0x71C7;
    enemy->radius_squared = (60.0f + tw->scl.z) * (60.0f + tw->scl.z);
    enemy->speed = 0.4f;
    enemy->turn = 0x300;
    EnemyLightLoadTexture();
    EnemySetHomePosition(tw, enemy);
    tw->mode = 1;
    if (njFraction(tw->scl.x) == F061_rodata_0.value) {
        tw->btimer = 1;
        enemy->physics.shadow_radius = 12.0f;
        enemy->physics.shadow_ratio = 1.8f;
    }
    enemy->flags |= 16;
    enemy->flags |= 4;
    tp->disp = AkahigeDisp;
    tp->dest = AkahigeDestroy;
    LoadShrinkingSpriteTextures();
    LoadTimedBurstTexture();
    if (!bounded_golem_child_task_pointer) {
        LoadNamedTextureList(bounded_golem_child_e_akahigetex_name,
                             &bounded_golem_child_texture_list);
        bounded_golem_child_task_pointer = CreateElementalTask(
            0, 0, BoundedGolemChildTextureTaskExec, bounded_golem_child_man_tex_name);
        bounded_golem_child_task_pointer->dest = AkahigeTextureDestroy;
    }
}

void AkahigeTransformPoint(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCalcPoint(0, point, point);
    njPopMatrixEx();
}

void BoundedGolemChildRotateVector(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, work->ang.y);
    njCalcVector(0, point, point);
    njPopMatrixEx();
}

void BoundedGolemChildUpdateFacing(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (work->flag & 4096)
            EnemyTurnToHome(work, enemy);
        else if (work->flag & 8192) {
            int player = FindNearestPlayerIndex(&work->pos);
            if (!player || player == 1)
                EnemyTurnToPlayer(work, enemy, player);
        }
    }
}

void AkahigeUpdateHoverHeight(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        float wave = njSin(enemy->bob);
        enemy->bob += 512;
        work->pos.y = enemy->origin.y + 2.0f * wave;
    }
}

void AkahigeUpdateReturnTimer(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (EnemyHomeDistanceSquared(work, enemy) >
            enemy->tracking_radius * enemy->tracking_radius) {
            work->flag |= 4096;
            enemy->returnTimer = 60.0f * (1.5f + 2.0f * (3.0517578125e-5f * (float)rand()));
        } else if (enemy->returnTimer-- <= 0) {
            work->flag &= ~4096;
            enemy->returnTimer = 0;
        }
    }
}

void AkahigeSetDeadMode(taskwk *work, GolemChildWork *enemy)
{
    work->mode = 4;
}

void AkahigeCheckDamage(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    if (EnemyCheckDamage(work, enemy) || (work->flag & 16384)) {
        GC_GolemTask *hit;
        int score;
        CCL_ClearSearch();
        hit = CCL_GetBulletHitTask(task);
        if (hit && hit->twp->id == 6 && enemy->damager == -1) {
            work->flag &= ~4;
            enemy->flags &= ~4096;
            return;
        }
        work->mode = 3;
        work->cwp->info->attr |= 16;
        work->wtimer = 0;
        EnemySetHomePosition(work, enemy);
        switch (work->smode) {
        case 0:
            CreateEnemyFragmentGroup(work, bounded_golem_child_chunk_model_pointers_01,
                                     &bounded_golem_child_texture_list);
            break;
        case 1:
            CreateEnemyFragmentGroup(work, bounded_golem_child_chunk_model_pointers_02,
                                     &bounded_golem_child_texture_list);
            break;
        }
        switch (work->smode) {
        case 0:
            score = 100;
            break;
        case 1:
            score = 200;
            break;
        }
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        work->flag |= 16384;
        if (enemy->flags & 1024) {
            int player = enemy->damager;
            NJS_POINT3 offset;
            NJS_POINT3 scale;
            /* Native stores z twice and leaves x uninitialized. */
            offset.z = F061_rodata_1C.value;
            offset.y = offset.z = F061_rodata_0.value;
            scale.x = scale.y = scale.z = 0.1f;
            switch (work->smode) {
            case 0:
                CreateHeldEnemyBall(player, &bounded_golem_child_chunk_object_01,
                                    &bounded_golem_child_texture_list, &scale, &offset);
                break;
            case 1:
                CreateHeldEnemyBall(player, &bounded_golem_child_chunk_object_02,
                                    &bounded_golem_child_texture_list, &scale, &offset);
                break;
            }
        }
    }
}

void BoundedGolemChildUpdatePlayerNearHomeFlag(taskwk *work, GolemChildWork *enemy)
{
    if (EnemyFindPlayerNearHome(work, enemy))
        work->flag |= 8192;
    else
        work->flag &= ~8192;
}

void AkahigeMoveWithinHomeRadius(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (fabsf(enemy->tracking_radius) < 10.0f)
            work->pos.y = enemy->origin.y;
        else {
            enemy->speed += enemy->accel;
            enemy->lateral += enemy->lateral_accel;
            if (enemy->speed > 0.4f)
                enemy->speed = 0.4f;
            else if (enemy->speed < 0.1f)
                enemy->speed = 0.1f;
            work->pos.x += enemy->speed * njCos(work->ang.y) + enemy->lateral * njSin(work->ang.y);
            work->pos.y = enemy->origin.y;
            work->pos.z +=
                -(enemy->speed * njSin(work->ang.y)) + enemy->lateral * njCos(work->ang.y);
        }
        EnemyClampToHomeRadius(work, enemy, enemy->tracking_radius);
    }
}

void AkahigeDestroy(GC_GolemTask *task)
{
    EnemyReleaseGroup(task);
    SE_Stop_ID((taskwk *)task);
}

void BoundedGolemChildDeadOut(GC_GolemTask *task)
{
    DeadOut(task);
}

void AkahigePatrol(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    AkahigeUpdateReturnTimer(work, enemy);
    BoundedGolemChildUpdatePlayerNearHomeFlag(work, enemy);
    BoundedGolemChildUpdateFacing(work, enemy);
    if (!(work->flag & 8192) || CheckBroken(task))
        AkahigeMoveWithinHomeRadius(work, enemy);
    AkahigeUpdateHoverHeight(work, enemy);
    if (!(fabsf(enemy->tracking_radius) < 10.0f)) {
        NJS_POINT3 position;
        NJS_POINT3 velocity;
        position.x = -30.0f;
        position.y = position.z = F061_rodata_0.value;
        AkahigeTransformPoint(work, &position);
        if (!(work->flag & 12288))
            velocity.x = -0.7f;
        else
            velocity.x = -0.3f;
        velocity.y = velocity.z = F061_rodata_0.value;
        BoundedGolemChildRotateVector(work, &velocity);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
        if (work->smode == 0) {
            position.x = -15.0f;
            position.y = 14.0f;
            position.z = F061_rodata_0.value;
            AkahigeTransformPoint(work, &position);
            SpawnShrinkingSprite(0, 1, &position, &velocity);
            position.x = -15.0f;
            position.y = -7.0f;
            position.z = -13.0f;
            AkahigeTransformPoint(work, &position);
            SpawnShrinkingSprite(0, 1, &position, &velocity);
            position.x = -15.0f;
            position.y = -7.0f;
            position.z = 13.0f;
            AkahigeTransformPoint(work, &position);
            SpawnShrinkingSprite(0, 1, &position, &velocity);
        }
    }
    AkahigeCheckDamage(task, work, enemy);
    if (work->mode != 3) {
        if (!sa2GameState.timeStopMask)
            work->wtimer++;
        if (!CheckBroken(task) && (work->flag & 8192)) {
            NJS_POINT3 direction;
            NJS_POINT3 facing;
            int player = FindNearestPlayerIndex(&work->pos);
            if (player != -1) {
                direction = playertwp[player]->pos;
                njSubVector(&direction, &work->pos);
                direction.y = F061_rodata_0.value;
                njUnitVector(&direction);
            } else
                direction.x = direction.y = direction.z = F061_rodata_0.value;
            facing.x = F061_rodata_38.value;
            facing.y = BOUNDED_GOLEM_READ_FLOAT(F061_rodata_0);
            facing.z = BOUNDED_GOLEM_READ_FLOAT(F061_rodata_0);
            BoundedGolemChildRotateVector(work, &facing);
            if (njInnerProduct(&direction, &facing) > 0.906f) {
                work->wtimer = 0;
                work->mode = 2;
                SetBroken(task);
            }
        }
    }
}

void AkahigeWaitForChildren(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    AkahigeCheckDamage(task, work, enemy);
    if (work->mode != 3) {
        if (!sa2GameState.timeStopMask)
            work->wtimer++;
        if (!(fabsf(enemy->tracking_radius) < 10.0f)) {
            NJS_POINT3 position;
            NJS_POINT3 velocity;
            position.x = -27.0f;
            position.y = position.z = F061_rodata_0.value;
            AkahigeTransformPoint(work, &position);
            velocity.x = -0.3f;
            velocity.y = velocity.z = F061_rodata_0.value;
            BoundedGolemChildRotateVector(work, &velocity);
            SpawnShrinkingSprite(0, 0, &position, &velocity);
            if (work->smode == 0) {
                position.x = -15.0f;
                position.y = 14.0f;
                position.z = F061_rodata_0.value;
                AkahigeTransformPoint(work, &position);
                SpawnShrinkingSprite(0, 1, &position, &velocity);
                position.x = -15.0f;
                position.y = -7.0f;
                position.z = -13.0f;
                AkahigeTransformPoint(work, &position);
                SpawnShrinkingSprite(0, 1, &position, &velocity);
                position.x = -15.0f;
                position.y = -7.0f;
                position.z = 13.0f;
                AkahigeTransformPoint(work, &position);
                SpawnShrinkingSprite(0, 1, &position, &velocity);
            }
        }
        if (work->flag & 32768) {
            work->flag &= ~32768;
            work->mode = 1;
            work->wtimer = 0;
            return;
        }
    }
}

void AkahigeDisp(GC_GolemTask *tp)
{
    // TODO: Recover the original renderer locals.
    u8 stackPadding[80]; // stack padding
    taskwk *work = tp->twp;
    GolemChildWork *enemy = (GolemChildWork *)GC_GOLEM_WORK(tp);
    ApplyIndexedLight(8);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, (s32)((u32)work->ang.y + 0x4000U));
    njSetTexture(&bounded_golem_child_texture_list);
    njCnkDrawCachedObject(enemy->model);
    njPopMatrixEx();
    if (work->btimer != 0)
        EnemyDrawShadow(work, enemy);
    ApplyIndexedLight((s32)defaultObjectLightIndex);
}

void ObjectEAkahige(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy = GC_GOLEM_WORK(task);
    if (work->mode && CheckRangeOut(task))
        return;
    switch (work->mode) {
    case 0:
        UnsetBroken(task);
        AkahigeInit(task, work);
        AkahigeCreateChildren(task);
        return;
    case 1:
        AkahigePatrol(task, work, enemy);
        break;
    case 2:
        AkahigeWaitForChildren(task, work, enemy);
        break;
    case 3:
        AkahigeSetDeadMode(work, enemy);
    case 4:
        BoundedGolemChildDeadOut(task);
        return;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, enemy);
        if (work->flag & 8192) {
            NJS_POINT3 position;
            njPushMatrix(&nj_unit_matrix);
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y);
            position.x = 2.7f;
            position.y = -1.5f;
            position.z = F061_rodata_0.value;
            njCalcPoint(0, &position, &position);
            SpawnEnemyLight(task, 2, &position);
            njPopMatrixEx();
        }
        if (work->mode != 3)
            SE_RestartAtPointForFrames(16401, work, 1, 50, 80, &work->pos);
    }
    if (work->mode != 3)
        CCL_Entry(task);
}

void AkahigeChildAimAtPlayer(taskwk *work, NJS_POINT3 *result)
{
    NJS_POINT3 target;
    NJS_POINT3 velocity;
    float distance;
    float height;
    int pitch;
    int yaw;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(&work->pos, &target);
    height = target.y - work->pos.y;
    if (F061_rodata_0.value != distance) {
        pitch = (int)(F061_rodata_8.value * asinf(height / distance));
        yaw = (int)(F061_rodata_8.value * atan2f(work->pos.z - target.z, target.x - work->pos.x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(work->ang.x, pitch, 1024);
    yaw = AdjustAngle(work->ang.y, yaw, 256);
    velocity.x = F061_rodata_10.value;
    velocity.y = BOUNDED_GOLEM_READ_FLOAT(F061_rodata_0);
    velocity.z = BOUNDED_GOLEM_READ_FLOAT(F061_rodata_0);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcVector(0, &velocity, result);
    njPopMatrixEx();
    work->ang.x = pitch;
    work->ang.y = yaw;
}

void AkahigeChildMoveTowardPlayer(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        AkahigeChildAimAtPlayer(work, (NJS_POINT3 *)&enemy->speed);
        njAddVector(&work->pos, (NJS_POINT3 *)&enemy->speed);
        enemy->accel = F061_rodata_0.value;
        enemy->vertical_accel = F061_rodata_0.value;
        enemy->lateral_accel = F061_rodata_0.value;
    }
}

void AkahigeChildMoveFromParent(GC_GolemTask *tp)
{
    taskwk *parent_work;
    taskwk *work;
    NJS_POINT3 displacement;
    f32 localX;
    work = tp->twp;
    parent_work = tp->ptp->twp;
    njPushMatrixEx();
    localX = work->scl.x;
    displacement.x = localX * BOUNDED_GOLEM_READ_FLOAT(F061_rodata_14);
    displacement.y = work->scl.y * BOUNDED_GOLEM_READ_FLOAT(F061_rodata_14);
    displacement.z = work->scl.z * BOUNDED_GOLEM_READ_FLOAT(F061_rodata_14);
    njUnitMatrix(0);
    njRotateY(0, parent_work->ang.y);
    njCalcPoint(0, &displacement, &displacement);
    njAddVector(&work->pos, &displacement);
    njPopMatrixEx();
}

void AkahigeChildFollowParent(GC_GolemTask *task)
{
    taskwk *parent;
    taskwk *work = task->twp;
    parent = task->ptp->twp;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&parent->pos);
    njRotateY(0, parent->ang.y);
    njCalcPoint(0, &work->scl, &work->pos);
    njPopMatrixEx();
    work->ang.y = parent->ang.y;
}

void AkahigeChildCreateBurst(GC_GolemTask *task, int kind, NJS_POINT3 *position)
{
    int nearby = 0;
    GC_GolemTask *sibling = task->ptp->ctp;
    do {
        if (sibling != task && sibling->disp == BoundedGolemChildNoDisp) {
            taskwk *work = sibling->twp;
            if ((!work->smode || work->smode == 1) && work->wtimer < 15) {
                if (njDistanceP2P(position, &work->pos) < F061_rodata_18.value) {
                    nearby = 1;
                    break;
                }
            }
        }
        sibling = sibling->next;
    } while (sibling != task->ptp->ctp);
    if (!nearby) {
        NJS_POINT3 velocity;
        if (kind)
            task->twp->smode = 0;
        else
            task->twp->smode = 1;
        SpawnTimedBurst(task->twp->smode, position);
        CreateSparkStreaks(20, position, 0);
        SE_CallAtPoint(0x4019, 0, 0, 90, position);
        velocity.x = BOUNDED_GOLEM_READ_FLOAT(F061_rodata_0);
        velocity.y = BOUNDED_GOLEM_READ_FLOAT(F061_rodata_0);
        velocity.z = BOUNDED_GOLEM_READ_FLOAT(F061_rodata_0);
        CreateAnimatedEnemyParticle(position, &velocity, F061_rodata_1C.value);
    } else {
        if (kind)
            task->twp->smode = 8;
        else
            task->twp->smode = 9;
        SpawnTimedBurst(task->twp->smode, position);
    }
}

void AkahigeChildDisp(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy = GC_GOLEM_WORK(task);
    u32 tick;
    if (task->ptp->ctp == task || task->last->disp != AkahigeChildDisp) {
        ApplyIndexedLight(8);
        if (work->mode && GetStageNum() == 27) {
            njDisableFog();
            gjSetFog();
        }
        njSetTexture(&bounded_golem_child_texture_list);
        njPushMatrixEx();
    }
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y + 16384);
    njRotateX(0, -work->ang.x);
    njRotateZ(0, work->ang.z);
    tick = sa2GameState.stageFrameCount;
    if (tick != bounded_golem_child_unsigned_word) {
        bounded_golem_child_unsigned_word = tick;
        AnimateChunkMaterial(&bounded_golem_child_chunk_model,
                             &bounded_golem_child_resource_descriptor, (u32)(s32)enemy->delay);
    }
    njCnkCacheDrawModel(&bounded_golem_child_chunk_model);
    if (task->ptp->ctp->last == task || task->next->disp != AkahigeChildDisp) {
        njPopMatrixEx();
    } else {
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (task->ptp->twp->btimer == 1) {
        EnemyDrawShadow(work, enemy);
    }
    if (task->ptp->ctp->last == task || task->next->disp != AkahigeChildDisp) {
        if (work->mode && GetStageNum() == 27) {
            njEnableFog();
            gjSetFog();
        }
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

void AkahigeChildCheckDamage(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    colliwk *collision = work->cwp;
    int player_hit = 0;
    if (work->mode == 0) {
        GC_GolemTask *hit = CCL_GetBulletHitTask(task);
        if (hit && hit->twp->id == 6 && enemy->damager == -1) {
            work->flag &= ~4;
            enemy->flags &= ~4096;
            return;
        }
    }
    if (collision->hit_cwp && IsThisTaskPlayer(collision->hit_cwp->mytask) != -1)
        player_hit = 1;
    if (EnemyCheckDamage(work, enemy) || player_hit == 1) {
        work->scl.x = F061_rodata_20.value;
        work->scl.y = F061_rodata_0.value;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info->attr |= 16;
        if (enemy->target_task || CCL_GetEnemyHitTask(task) || !(work->flag & 4) ||
            CCL_IsHitPlayer(task) || CCL_GetBulletHitTask(task)) {
            task->twp->smode = 5;
            SpawnTimedBurst(5, &work->pos);
            CreateSparkStreaks(8, &work->pos, 0);
            SE_CallAtPoint(0x4019, 0, 0, 90, &work->pos);
            work->mode = 4;
        } else {
            AkahigeChildCreateBurst(task, 0, &work->pos);
            work->mode = 3;
        }
        work->wtimer = 0;
        /* The canonical interface reads/clears the owner slot at enemy +0x40. */
        if (enemy->target_task)
            lockon_release((GC_GolemTask *)enemy);
    }
}

void AkahigeChildCheckBounds(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    GolemChildBounds *bounds = GC_GOLEM_BOUNDS(task->ptp);
    if (bounds->enabled == 1) {
        enemy->flags &= ~448;
        if (work->pos.x > bounds->max_x || work->pos.x < bounds->min_x)
            enemy->flags |= 256;
        if (work->pos.y > bounds->max_y)
            enemy->flags |= 64;
        if (work->pos.y < bounds->min_y)
            enemy->flags |= 128;
        if (work->pos.z > bounds->max_z || work->pos.z < bounds->min_z)
            enemy->flags |= 256;
    } else
        EnemyUpdateGroundContact(work, enemy);
}

void AkahigeChildWaitForLaunch(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    AkahigeChildCheckDamage(task, work, enemy);
    if (work->mode == 3 || work->mode == 4)
        task->ptp->twp->flag |= 16384;
    AkahigeChildFollowParent(task);
    if (task->ptp->twp->mode == 2) {
        work->wtimer = 0;
        work->mode = 1;
        work->cwp->info->attr &= ~1048576;
        SE_CallV2_Timer(0x4012, work, 1, 10, 40, &work->pos);
    }
}

void AkahigeChildLaunch(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    AkahigeChildCheckDamage(task, work, enemy);
    if (work->wtimer < 70)
        AkahigeChildMoveFromParent(task);
    AkahigeChildCheckBounds(task, work, enemy);
    if (enemy->flags & 448) {
        work->scl.x = F061_rodata_20.value;
        work->scl.y = F061_rodata_0.value;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info->attr |= 16;
        AkahigeChildCreateBurst(task, enemy->flags & 128, &work->pos);
        work->mode = 3;
        work->wtimer = 0;
    } else if (work->wtimer > 180) {
        work->wtimer = 0;
        work->mode = 2;
        task->ptp->twp->flag |= 32768;
        SE_CallAtPoint(0x4013, 0, 0, 90, &work->pos);
    }
}

void AkahigeChildHome(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    AkahigeChildCheckDamage(task, work, enemy);
    AkahigeChildMoveTowardPlayer(work, enemy);
    AkahigeChildCheckBounds(task, work, enemy);
    if ((enemy->flags & 448) || work->wtimer > 300) {
        work->scl.x = F061_rodata_20.value;
        work->scl.y = F061_rodata_0.value;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info->attr |= 16;
        AkahigeChildCreateBurst(task, enemy->flags & 128, &work->pos);
        work->mode = 3;
        work->wtimer = 0;
    }
}

void BoundedGolemChildNoDisp(GC_GolemTask *task)
{
}

void AkahigeChildExpandSmallBlast(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CCL_INFO *info = &work->cwp->info[1];
    if (!sa2GameState.timeStopMask) {
        if (work->scl.x < F061_rodata_24.value) {
            work->scl.x += F061_rodata_28.value;
            info->a += F061_rodata_28.value;
            CCL_SetRange(task, info->a);
        } else {
            work->scl.y -= F061_rodata_2C.value;
            if (work->scl.y < F061_rodata_30.value) {
                work->mode = 5;
                work->wtimer = 0;
            }
        }
        work->ang.y += 256;
    }
}

void AkahigeChildExpandLargeBlast(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CCL_INFO *info = &work->cwp->info[1];
    if (!sa2GameState.timeStopMask) {
        if (work->scl.x < F061_rodata_34.value) {
            work->scl.x += F061_rodata_38.value;
            info->a += F061_rodata_38.value;
            CCL_SetRange(task, info->a);
        } else {
            work->scl.y -= F061_rodata_2C.value;
            if (work->scl.y < F061_rodata_30.value) {
                work->mode = 5;
                work->wtimer = 0;
            }
        }
        work->ang.y += 256;
    }
}

void BoundedGolemChildDestroy(GC_GolemTask *task)
{
    EnemyReleaseGroup(task);
}

void AkahigeChildExec(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy = GC_GOLEM_WORK(task);
    if (!task->ptp) {
        if (CheckRangeOut(task))
            return;
    } else if ((task->ptp->twp->flag & 16384) || task->ptp->exec == DestroyTask) {
        FreeTask(task);
        return;
    }
    switch (work->mode) {
    case 0:
        AkahigeChildWaitForLaunch(task, work, enemy);
        if (work->mode == 3 || work->mode == 4)
            task->disp = BoundedGolemChildNoDisp;
        break;
    case 1:
        AkahigeChildLaunch(task, work, enemy);
        if (work->mode == 3 || work->mode == 4)
            task->disp = BoundedGolemChildNoDisp;
        break;
    case 2:
        AkahigeChildHome(task, work, enemy);
        if (work->mode == 3 || work->mode == 4)
            task->disp = BoundedGolemChildNoDisp;
        break;
    case 3:
        AkahigeChildExpandLargeBlast(task, work, enemy);
        if (work->mode != 3) {
            FreeTask(task);
            return;
        }
        break;
    case 4:
        AkahigeChildExpandSmallBlast(task, work, enemy);
        if (work->mode != 4) {
            FreeTask(task);
            return;
        }
        break;
    }
    CCL_Entry(task);
    if (!sa2GameState.timeStopMask) {
        work->wtimer++;
        enemy->delay++;
    }
}

void AkahigeChildInit(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy;
    CCL_Init(task, bounded_golem_child_collision_shapes_02, 2, 2);
    task->twp->cwp->flag &= ~64;
    enemy = EnemyAllocWork(task);
    enemy->physics.shadow_radius = F061_rodata_20.value;
    enemy->physics.shadow_ratio = F061_rodata_38.value;
    enemy->flags |= 16;
    work->wtimer = 0;
    work->mode = 0;
    enemy->target_angle = work->ang.y;
    enemy->frame = F061_rodata_0.value;
    enemy->physics.probe_offset.x = F061_rodata_0.value;
    enemy->physics.probe_offset.y = F061_rodata_0.value;
    enemy->physics.probe_offset.z = F061_rodata_0.value;
    enemy->physics.ceiling_offset = F061_rodata_3C.value;
    enemy->physics.radius = F061_rodata_3C.value;
    enemy->physics.vertical_offset = F061_rodata_40.value;
    enemy->physics.wall_bounce = F061_rodata_44.value;
    enemy->physics.floor_bounce = F061_rodata_48.value;
    enemy->physics.floor_drag = F061_rodata_4C.value;
    enemy->physics.response = F061_rodata_44.value;
    EnemySetHomePosition(work, enemy);
    task->dest = BoundedGolemChildDestroy;
    task->disp = AkahigeChildDisp;
}
#include <samt/core.h>
#include <MAIN/ninja_texture_resources_local.h>
/* Canonical task callbacks and existing texture/singleton storage views. */
#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
struct task;
#include <samt/sonic/task.h>
extern void AkahigeChildExec(task *);
extern void AkahigeChildInit(task *);
extern NJS_VECTOR AkahigeChildSpawnPositions[];
extern int AkahigeChildSpawnAngles[];

extern NJS_TEXLIST kyoko_enemy_texture_list;
extern struct task *kyoko_enemy_task_pointer;
void AkahigeCreateChildren(task *parent)
{
    int count;
    int i;
    task *child;
    if (parent) {
        if (parent->twp->smode == 0) count = 3;
        else if (parent->twp->smode == 1) count = 6;
        else return;
        for (i = 0; i < count; i++) {
            child = CreateChildTask(2, AkahigeChildExec, parent);
            if (child) {
                child->twp->smode = (signed char)i;
                child->twp->scl = AkahigeChildSpawnPositions[i];
                child->twp->ang.z = AkahigeChildSpawnAngles[i];
                AkahigeChildInit(child);
            }
        }
    }
}

void KyokoTextureTaskDestroy(struct task *unused)
{
    njReleaseTextureList(&kyoko_enemy_texture_list);
    kyoko_enemy_task_pointer = 0;
}

void HoverShooterTextureTaskExec(struct task *unused)
{ }
