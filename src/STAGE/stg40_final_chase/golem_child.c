




#include "assets/stg30D/golem_child.inc"


#include "common/golem_child.h"

typedef struct { f32 value; } GolemChildFloat;
typedef struct { f64 value; } GolemChildDouble;
size_assert(GolemChildFloat, 4);
size_assert(GolemChildDouble, 8);

// The address of a GolemChildFloat also points to its first member.
#define GOLEM_CHILD_READ_FLOAT(constant) (*(const f32 *)&(constant))


const GolemChildFloat golem_child_float_constant_01 = {
ASSET_golem_child_float_constant_01
};
const GolemChildDouble golem_child_double_constant_01 = {
ASSET_golem_child_double_constant_01
};
const GolemChildFloat golem_child_float_constant_02 = {
ASSET_golem_child_float_constant_02
};
const GolemChildFloat golem_child_float_constant_03 = {
ASSET_golem_child_float_constant_03
};
const GolemChildFloat golem_child_float_constant_04 = {
ASSET_golem_child_float_constant_04
};
const GolemChildFloat golem_child_float_constant_05 = {
ASSET_golem_child_float_constant_05
};
const GolemChildFloat golem_child_float_constant_06 = {
ASSET_golem_child_float_constant_06
};
const GolemChildFloat golem_child_float_constant_07 = {
ASSET_golem_child_float_constant_07
};
const GolemChildFloat golem_child_float_constant_08 = {
ASSET_golem_child_float_constant_08
};
const GolemChildFloat golem_child_float_constant_09 = {
ASSET_golem_child_float_constant_09
};
const GolemChildFloat golem_child_float_constant_10 = {
ASSET_golem_child_float_constant_10
};
const GolemChildFloat golem_child_float_constant_11 = {
ASSET_golem_child_float_constant_11
};
const GolemChildFloat golem_child_float_constant_12 = {
ASSET_golem_child_float_constant_12
};
const GolemChildFloat golem_child_float_constant_13 = {
ASSET_golem_child_float_constant_13
};
const GolemChildFloat golem_child_float_constant_14 = {
ASSET_golem_child_float_constant_14
};
const GolemChildFloat golem_child_float_constant_15 = {
ASSET_golem_child_float_constant_15
};
const GolemChildFloat golem_child_float_constant_16 = {
ASSET_golem_child_float_constant_16
};
const GolemChildFloat golem_child_float_constant_17 = {
ASSET_golem_child_float_constant_17
};

void CompositeEnemyInitializeParent(GC_GolemTask *task, taskwk *work)
{
    GolemChildBounds *bounds = (GolemChildBounds *)syCalloc(1, 28);
    if (bounds) {
        GolemChildWork *enemy;
        task->awp = (anywk *)bounds;
        enemy = EnemyInitRewardGroup(task);
        work->smode = njRoundOff(work->scl.x);
        if (work->smode >= 4 || work->smode < 0) work->smode = 0;
        CCL_Init(task, golem_child_collision_shapes_01, 2, 3);
        if (work->smode == 0) {
            enemy->model = &golem_child_chunk_object_01;
            enemy->tracking_radius = 60.0f + work->scl.y;
        }
        else if (work->smode == 1) {
            enemy->model = &golem_child_chunk_object_02;
            enemy->tracking_radius = 60.0f + work->scl.y;
        }
        else if (work->smode == 2) {
            enemy->model = &golem_child_chunk_object_03;
            enemy->tracking_radius = 60.0f + work->scl.y;
        }
        else if (work->smode == 3) {
            enemy->player = work->ang.x & 255;
            enemy->delay = (short)work->ang.z;
            enemy->attack_speed = work->scl.y;
            enemy->model = &golem_child_chunk_object_04;
            LoadExpandingProjectileTextures();
            enemy->tracking_radius = 60.0f;
        }
        if (work->smode != 3 && work->ang.x && work->ang.z) {
            bounds->enabled = 1;
            bounds->max_x = 2.0f * (float)(work->ang.x & 255) + (work->pos.x + 2.0f * (float)(work->ang.x >> 8));
            bounds->min_x = work->pos.x + 2.0f * (float)(work->ang.x >> 8) - 2.0f * (float)(work->ang.x & 255);
            bounds->max_z = 2.0f * (float)(work->ang.z & 255) + (work->pos.z + 2.0f * (float)(work->ang.z >> 8));
            bounds->min_z = work->pos.z + 2.0f * (float)(work->ang.z >> 8) - 2.0f * (float)(work->ang.z & 255);
            bounds->max_y = work->pos.y + 200.0f * fabsf(njFraction(work->scl.y));
            bounds->min_y = work->pos.y + 200.0f * -fabsf(njFraction(work->scl.z));
        }
        work->ang.x = 0;
        work->ang.z = 0;
        work->scl.y = 2.0f;
        enemy->vertical_squared = (60.0f + work->scl.z) * (60.0f + work->scl.z);
        enemy->view_angle = 29127;
        enemy->radius_squared = (60.0f + work->scl.z) * (60.0f + work->scl.z);
        enemy->speed = 0.4f;
        enemy->turn = 768;
        EnemyLightLoadTexture();
        EnemySetHomePosition(work, enemy);
        work->mode = 1;
        if (golem_child_float_constant_01.value == njFraction(work->scl.x)) {
            work->btimer = 1;
            enemy->physics.shadow_radius = 12.0f;
            enemy->physics.shadow_ratio = 1.8f;
        }
        enemy->flags |= 16;
        enemy->flags |= 4;
        task->disp = CompositeEnemyDisp;
        task->dest = CompositeEnemyDestroy;
        LoadShrinkingSpriteTextures();
        LoadTimedBurstTexture();
        if (!golem_child_task_pointer) {
            LoadNamedTextureList(golem_child_e_namitex_name, &golem_child_texture_list);
            golem_child_task_pointer = CreateElementalTask(0, 0, CompositeEnemyTextureTaskExec, golem_child_man_tex_name);
            golem_child_task_pointer->dest = CompositeEnemyTextureTaskDestroy;
        }
    }
}


void CompositeEnemyTransformPoint(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateY(0,  work -> ang .y);
    njCalcPoint(0,  point ,  point );
    njPopMatrixEx();
}


void GolemChildRotateVector(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, work->ang.y);
    njCalcVector(0, point, point);
    njPopMatrixEx();
}


void GolemChildUpdateFacing(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (work->flag & 4096) EnemyTurnToHome(work, enemy);
        else if (work->flag & 8192) {
            int player = FindNearestPlayerIndex(&work->pos);
            if (!player || player == 1) EnemyTurnToPlayer(work, enemy, player);
        }
    }
}

void CompositeEnemyUpdateHoverHeight(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        float wave = njSin(enemy->bob);
        enemy->bob += 512;
        work->pos.y = enemy->origin.y + 2.0f * wave;
    }
}


void CompositeEnemyUpdateReturnTimer(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (EnemyHomeDistanceSquared(work, enemy) > enemy->tracking_radius * enemy->tracking_radius) {
            work->flag |= 4096;
            enemy->returnTimer = 60.0f * (1.5f + 2.0f * (3.0517578125e-5f * (float)rand()));
        }
        else if (enemy->returnTimer-- <= 0) {
            work->flag &= ~4096;
            enemy->returnTimer = 0;
        }
    }
}


void CompositeEnemySetDeadMode(taskwk *work, GolemChildWork *enemy)
{
    work->mode = 4;
}


void CompositeEnemyHandleParentDamage(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
/* Native stores z twice and leaves x uninitialized. */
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
            CreateEnemyFragmentGroup(work, golem_child_chunk_model_pointers_01, &golem_child_texture_list);
            break;
        case 1:
            CreateEnemyFragmentGroup(work, golem_child_chunk_model_pointers_02, &golem_child_texture_list);
            break;
        case 2:
            CreateEnemyFragmentGroup(work, golem_child_chunk_model_pointers_03, &golem_child_texture_list);
            break;
        case 3:
            CreateEnemyFragmentGroup(work, golem_child_chunk_model_pointers_04, &golem_child_texture_list);
            break;
        }
        switch (work->smode) {
        case 0:
        case 3:
            score = 100;
            break;
        case 1:
            score = 200;
            break;
        case 2:
            score = 300;
            break;
        }
        if (player_touch_attacks(task)) score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        work->flag |= 16384;
        if (enemy->flags & 1024) {
            int player = enemy->damager;
            NJS_POINT3 offset;
            NJS_POINT3 scale;
            /* Native stores z twice and leaves x uninitialized. */
            offset.z = golem_child_float_constant_05.value;
            offset.y = offset.z = golem_child_float_constant_01.value;
            scale.x = scale.y = scale.z = 0.1f;
            switch (work->smode) {
            case 0:
                CreateHeldEnemyBall(player, &golem_child_chunk_object_01, &golem_child_texture_list, &scale, &offset);
                break;
            case 1:
                CreateHeldEnemyBall(player, &golem_child_chunk_object_02, &golem_child_texture_list, &scale, &offset);
                break;
            case 2:
                CreateHeldEnemyBall(player, &golem_child_chunk_object_03, &golem_child_texture_list, &scale, &offset);
                break;
            case 3:
                CreateHeldEnemyBall(player, &golem_child_chunk_object_04, &golem_child_texture_list, &scale, &offset);
                break;
            }
        }
    }
}


void GolemChildUpdatePlayerNearHomeFlag(taskwk *work, GolemChildWork *enemy)
/** Checks whether a player is close enough to the guard's home to wake its pursuit logic. */
{
    if (EnemyFindPlayerNearHome( work ,  enemy ))  work -> flag  |=  8192 ;
    else  work -> flag  &= ~ 8192 ;
}


void CompositeEnemyMoveWithinRadius(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (fabsf(enemy->tracking_radius) < 10.0f) work->pos.y = enemy->origin.y;
        else {
            enemy->speed += enemy->accel;
            enemy->lateral += enemy->lateral_accel;
            if (enemy->speed > 0.4f) enemy->speed = 0.4f;
            else if (enemy->speed < 0.1f) enemy->speed = 0.1f;
            work->pos.x += enemy->speed * njCos(work->ang.y) + enemy->lateral * njSin(work->ang.y);
            work->pos.y = enemy->origin.y;
            work->pos.z += -(enemy->speed * njSin(work->ang.y)) + enemy->lateral * njCos(work->ang.y);
        }
        EnemyClampToHomeRadius(work, enemy, enemy->tracking_radius);
    }
}


void CompositeEnemyAimProjectile(taskwk *work, NJS_POINT3 *position, NJS_POINT3 *velocity)
{
    NJS_POINT3 target;
    float distance;
    float height;
    int pitch;
    int yaw;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(position, &target);
    height = target.y - position->y;
    if (golem_child_float_constant_01.value != distance) {
        pitch = (int)(golem_child_double_constant_01.value * asinf(height / distance));
        yaw = (int)(golem_child_double_constant_01.value * atan2f(position->z - target.z, target.x - position->x));
    }
    else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcPoint(0, velocity, velocity);
    njPopMatrixEx();
}


void CompositeEnemyLaunchTripleAttack(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    NJS_POINT3 position;
    NJS_POINT3 velocity;
    int i;
    for (i = 0; i < 3; i++) {
        position = golem_child_points[i];
        CompositeEnemyTransformPoint(work, &position);
        velocity.x = enemy->attack_speed;
        velocity.y = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
        velocity.z = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
        CompositeEnemyAimProjectile(work, &position, &velocity);
        SpawnExpandingProjectile(task, (float)enemy->player, &velocity, &position);
    }
}


void CompositeEnemyDestroy(GC_GolemTask *task)
#define ENEMY1000_DESTROY_SE_STOP_ID ( taskwk * ) task
{
    EnemyReleaseGroup( task );
    SE_Stop_ID( ENEMY1000_DESTROY_SE_STOP_ID );
}
#undef ENEMY1000_DESTROY_SE_STOP_ID


void GolemChildDeadOut(GC_GolemTask *task)
{
    DeadOut( task );
}


void CompositeEnemyUpdateActiveParent(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CompositeEnemyUpdateReturnTimer(work, enemy);
    GolemChildUpdatePlayerNearHomeFlag(work, enemy);
    GolemChildUpdateFacing(work, enemy);
    if (!(work->flag & 8192) || CheckBroken(task)) CompositeEnemyMoveWithinRadius(work, enemy);
    CompositeEnemyUpdateHoverHeight(work, enemy);
    if (!(fabsf(enemy->tracking_radius) < 10.0f) && !sa2GameState.timeStopMask) {
        NJS_POINT3 position;
        NJS_POINT3 velocity;
        position.x = -30.0f;
        position.y = position.z = golem_child_float_constant_01.value;
        CompositeEnemyTransformPoint(work, &position);
        if (!(work->flag & 12288)) velocity.x = -0.7f;
        else velocity.x = -0.3f;
        velocity.y = velocity.z = golem_child_float_constant_01.value;
        GolemChildRotateVector(work, &velocity);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
        if (work->smode == 0 || work->smode == 3) {
            position.x = -15.0f;
            position.y = 14.0f;
            position.z = golem_child_float_constant_01.value;
            CompositeEnemyTransformPoint(work, &position);
            SpawnShrinkingSprite(0, 1, &position, &velocity);
            position.x = -15.0f;
            position.y = -7.0f;
            position.z = -13.0f;
            CompositeEnemyTransformPoint(work, &position);
            SpawnShrinkingSprite(0, 1, &position, &velocity);
            position.x = -15.0f;
            position.y = -7.0f;
            position.z = 13.0f;
            CompositeEnemyTransformPoint(work, &position);
            SpawnShrinkingSprite(0, 1, &position, &velocity);
        }
    }
    CompositeEnemyHandleParentDamage(task, work, enemy);
    if (work->mode != 3) {
        if (!sa2GameState.timeStopMask) work->wtimer++;
        if (work->smode == 3) {
            if (!(work->flag & 8192)) work->wtimer = 0;
            else if (work->flag & 2048) work->flag &= ~2048;
            else if (work->wtimer > enemy->delay) {
                work->mode = 2;
                work->wtimer = 0;
                CompositeEnemyLaunchTripleAttack(task, work, enemy);
            }
        }
        else if (!CheckBroken(task) && (work->flag & 8192)) {
            NJS_POINT3 direction;
            NJS_POINT3 facing;
            int player = FindNearestPlayerIndex(&work->pos);
            if (player != -1) {
                direction = playertwp[player]->pos;
                njSubVector(&direction, &work->pos);
                direction.y = golem_child_float_constant_01.value;
                njUnitVector(&direction);
            }
            else direction.x = direction.y = direction.z = golem_child_float_constant_01.value;
            facing.x = golem_child_float_constant_12.value;
            facing.y = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
            facing.z = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
            GolemChildRotateVector(work, &facing);
            if (njInnerProduct(&direction, &facing) > 0.906f) {
                work->wtimer = 0;
                work->mode = 2;
                SetBroken(task);
            }
        }
    }
}


void CompositeEnemyUpdateAttackRecovery(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CompositeEnemyHandleParentDamage(task, work, enemy);
    if (work->mode != 3 && !sa2GameState.timeStopMask) {
        work->wtimer++;
        if (!(fabsf(enemy->tracking_radius) < 10.0f)) {
            NJS_POINT3 position;
            NJS_POINT3 velocity;
            position.x = -27.0f;
            position.y = position.z = golem_child_float_constant_01.value;
            CompositeEnemyTransformPoint(work, &position);
            velocity.x = -0.3f;
            velocity.y = velocity.z = golem_child_float_constant_01.value;
            GolemChildRotateVector(work, &velocity);
            SpawnShrinkingSprite(0, 0, &position, &velocity);
            if (work->smode == 0 || work->smode == 3) {
                position.x = -15.0f;
                position.y = 14.0f;
                position.z = golem_child_float_constant_01.value;
                CompositeEnemyTransformPoint(work, &position);
                SpawnShrinkingSprite(0, 1, &position, &velocity);
                position.x = -15.0f;
                position.y = -7.0f;
                position.z = -13.0f;
                CompositeEnemyTransformPoint(work, &position);
                SpawnShrinkingSprite(0, 1, &position, &velocity);
                position.x = -15.0f;
                position.y = -7.0f;
                position.z = 13.0f;
                CompositeEnemyTransformPoint(work, &position);
                SpawnShrinkingSprite(0, 1, &position, &velocity);
            }
        }
        if (work->smode == 3) {
            if (work->flag & 2048) work->flag &= ~2048;
            else if (work->wtimer > enemy->delay) {
                work->mode = 1;
                work->wtimer = 0;
            }
        }
        else if (work->flag & 32768) {
            work->flag &= ~32768;
            work->mode = 1;
            work->wtimer = 0;
            return;
        }
    }
}


void CompositeEnemyDisp(GC_GolemTask *tp)
// TODO: Recover the original locals for the renderer frame.
// stack padding
{
    // TODO: Recover the original locals for the renderer frame.
    u8 stackPadding[80]; // stack padding
    taskwk *work = tp->twp;
    GolemChildWork *enemy = (GolemChildWork *)GC_GOLEM_WORK(tp);
    ApplyIndexedLight(8);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, (s32)((u32)work->ang.y + 0x4000U));
    njSetTexture(&golem_child_texture_list);
    njCnkDrawCachedObject(enemy->model);
    njPopMatrixEx();
    if (work->btimer != 0) EnemyDrawShadow(work, enemy);
    ApplyIndexedLight((s32)defaultObjectLightIndex);
}


void CompositeEnemyExecuteParent(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy = GC_GOLEM_WORK(task);
    if (work->mode && CheckRangeOut(task)) return;
    switch (work->mode) {
    case 0:
        CompositeEnemyInitializeParent(task, work);
        if (!CheckBroken(task)) CreateGolemChildren(task);
        return;
    case 1:
        CompositeEnemyUpdateActiveParent(task, work, enemy);
        break;
    case 2:
        CompositeEnemyUpdateAttackRecovery(task, work, enemy);
        break;
    case 3:
        CompositeEnemySetDeadMode(work, enemy);
    case 4:
        GolemChildDeadOut(task);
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
            position.z = golem_child_float_constant_01.value;
            njCalcPoint(0, &position, &position);
            SpawnEnemyLight(task, 2, &position);
            njPopMatrixEx();
        }
        if (work->mode != 3) SE_RestartAtPointForFrames(16401, work, 1, 50, 80, &work->pos);
    }
    if (work->mode != 3) CCL_Entry(task);
}


void GolemChildAimAtPlayer(taskwk *work, NJS_POINT3 *result)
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
    if (golem_child_float_constant_01.value != distance) {
        pitch = (int)(golem_child_double_constant_01.value * asinf(height / distance));
        yaw = (int)(golem_child_double_constant_01.value * atan2f(work->pos.z - target.z, target.x - work->pos.x));
    }
    else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(work->ang.x, pitch, 1024);
    yaw = AdjustAngle(work->ang.y, yaw, 256);
    velocity.x = golem_child_float_constant_02.value;
    velocity.y = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
    velocity.z = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcVector(0, &velocity, result);
    njPopMatrixEx();
    work->ang.x = pitch;
    work->ang.y = yaw;
}


void GolemChildMoveTowardPlayer(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        GolemChildAimAtPlayer(work, (NJS_POINT3 *)&enemy->speed);
        njAddVector(&work->pos, (NJS_POINT3 *)&enemy->speed);
        enemy->accel = golem_child_float_constant_01.value;
        enemy->vertical_accel = golem_child_float_constant_01.value;
        enemy->lateral_accel = golem_child_float_constant_01.value;
    }
}


void CompositeEnemyUpdateChildLaunch(GC_GolemTask *tp)
{
    taskwk *parent_work;
    taskwk *work;
    NJS_POINT3 displacement;
    f32 localX;
    work = tp->twp;
    parent_work = tp->ptp->twp;
    if (sa2GameState.timeStopMask == 0) {
        njPushMatrixEx();
        localX = work->scl.x;
        displacement.x = localX * GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_03);
        displacement.y = work->scl.y * GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_03);
        displacement.z = work->scl.z * GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_03);
        njUnitMatrix(0);
        njRotateY(0, parent_work->ang.y);
        njCalcPoint(0, &displacement, &displacement);
        njAddVector(&work->pos, &displacement);
        njPopMatrixEx();
    }
}


void GolemChildFollowParentTransform(GC_GolemTask *task)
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


void CompositeEnemyHandleChildImpact(GC_GolemTask *task, int kind, NJS_POINT3 *position)
{
    int nearby = 0;
    GC_GolemTask *sibling = task->ptp->ctp;
    do {
        if (sibling != task && sibling->disp == GolemChildNoDisplay) {
            taskwk *work = sibling->twp;
            if ((!work->smode || work->smode == 1) && work->wtimer < 15) {
                if (njDistanceP2P(position, &work->pos) < golem_child_float_constant_04.value) {
                    nearby = 1;
                    break;
                }
            }
        }
        sibling = sibling->next;
    }
    while (sibling != task->ptp->ctp);
    if (!nearby) {
        NJS_POINT3 velocity;
        if (kind) task->twp->smode = 0;
        else task->twp->smode = 1;
        SpawnTimedBurst(task->twp->smode, position);
        CreateSparkStreaks(20, position, 0);
        SE_RestartAtPointForFrames(16409, (taskwk *)((char *)task->ptp->twp + golem_child_signed_bytes_state), 1, 110, 120, position);
        golem_child_signed_bytes_state++;
        if (golem_child_signed_bytes_state > 2) golem_child_signed_bytes_state = 0;
        velocity.x = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
        velocity.y = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
        velocity.z = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
        CreateAnimatedEnemyParticle(position, &velocity, golem_child_float_constant_05.value);
    }
    else {
        if (kind) task->twp->smode = 8;
        else task->twp->smode = 9;
        SpawnTimedBurst(task->twp->smode, position);
    }
}


void GolemChildDisp(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy = GC_GOLEM_WORK(task);
    u32 tick;
    if (task->ptp->ctp == task || task->last->disp != GolemChildDisp) {
        ApplyIndexedLight(8);
        if (work->mode && GetStageNum() == 27) {
            njDisableFog();
            gjSetFog();
        }
        njSetTexture(&golem_child_texture_list);
        njPushMatrixEx();
    }
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y + 16384);
    njRotateX(0, -work->ang.x);
    njRotateZ(0, work->ang.z);
    tick = sa2GameState.stageFrameCount;
    if (tick != golem_child_unsigned_word) {
        golem_child_unsigned_word = tick;
        AnimateChunkMaterial(&golem_child_chunk_model, &golem_child_resource_descriptor, (u32)(s32)enemy->delay);
    }
    njCnkCacheDrawModel(&golem_child_chunk_model);
    if (task->ptp->ctp->last == task || task->next->disp != GolemChildDisp) {
        njPopMatrixEx();
    }
    else {
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (task->ptp->twp->btimer == 1) {
        EnemyDrawShadow(work, enemy);
    }
    if (task->ptp->ctp->last == task || task->next->disp != GolemChildDisp) {
        if (work->mode && GetStageNum() == 27) {
            njEnableFog();
            gjSetFog();
        }
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}


void CompositeEnemyHandleChildDamage(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
/* The canonical interface reads/clears the owner slot at enemy +0x40. */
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
    if (collision->hit_cwp && IsThisTaskPlayer(collision->hit_cwp->mytask) != -1) player_hit = 1;
    if (EnemyCheckDamage(work, enemy) || player_hit == 1) {
        work->scl.x = golem_child_float_constant_06.value;
        work->scl.y = golem_child_float_constant_01.value;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info->attr |= 16;
        if (enemy->target_task || CCL_GetEnemyHitTask(task) || !(work->flag & 4) || CCL_IsHitPlayer(task) || CCL_GetBulletHitTask(task)) {
            task->twp->smode = 5;
            SpawnTimedBurst(5, &work->pos);
            CreateSparkStreaks(8, &work->pos, 0);
            SE_RestartAtPointForFrames(16409, (taskwk *)((char *)task->ptp->twp + golem_child_signed_bytes_state), 1, 110, 120, &work->pos);
            golem_child_signed_bytes_state++;
            if (golem_child_signed_bytes_state > 2) golem_child_signed_bytes_state = 0;
            work->mode = 4;
        }
        else {
            CompositeEnemyHandleChildImpact(task, 0, &work->pos);
            work->mode = 3;
        }
        work->wtimer = 0;
        /* The canonical interface reads/clears the owner slot at enemy +0x40. */
        if (enemy->target_task) lockon_release((GC_GolemTask *)enemy);
    }
}


void GolemChildCheckBounds(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    GolemChildBounds *bounds = GC_GOLEM_BOUNDS(task->ptp);
    if (bounds->enabled == 1) {
        enemy->flags &= ~448;
        if (work->pos.x > bounds->max_x || work->pos.x < bounds->min_x) enemy->flags |= 256;
        if (work->pos.y > bounds->max_y) enemy->flags |= 64;
        if (work->pos.y < bounds->min_y) enemy->flags |= 128;
        if (work->pos.z > bounds->max_z || work->pos.z < bounds->min_z) enemy->flags |= 256;
    }
    else EnemyUpdateGroundContact(work, enemy);
}


void GolemChildMode0(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CompositeEnemyHandleChildDamage(task, work, enemy);
    if (work->mode == 3 || work->mode == 4) task->ptp->twp->flag |= 16384;
    GolemChildFollowParentTransform(task);
    if (task->ptp->twp->smode != 3 && task->ptp->twp->mode == 2) {
        work->wtimer = 0;
        work->mode = 1;
        work->cwp->info->attr &= ~1048576;
        SE_RestartForFrames(16402, (char *)task->ptp->twp + golem_child_signed_bytes_state, 0, 0, 110);
        golem_child_signed_bytes_state++;
        if (golem_child_signed_bytes_state > 2) golem_child_signed_bytes_state = 0;
    }
}


void GolemChildMode1(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CompositeEnemyHandleChildDamage(task, work, enemy);
    if (work->wtimer < 70) CompositeEnemyUpdateChildLaunch(task);
    GolemChildCheckBounds(task, work, enemy);
    if (enemy->flags & 448) {
        work->scl.x = golem_child_float_constant_06.value;
        work->scl.y = golem_child_float_constant_01.value;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info->attr |= 16;
        CompositeEnemyHandleChildImpact(task, enemy->flags & 128, &work->pos);
        work->mode = 3;
        work->wtimer = 0;
    }
    else if (work->wtimer > 180) {
        work->wtimer = 0;
        work->mode = 2;
        task->ptp->twp->flag |= 32768;
        SE_RestartForFrames(16403, (char *)task->ptp->twp + golem_child_signed_bytes_state, 0, 0, 120);
        golem_child_signed_bytes_state++;
        if (golem_child_signed_bytes_state > 2) golem_child_signed_bytes_state = 0;
    }
}


void GolemChildMode2(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CompositeEnemyHandleChildDamage(task, work, enemy);
    GolemChildMoveTowardPlayer(work, enemy);
    GolemChildCheckBounds(task, work, enemy);
    if ((enemy->flags & 448) || work->wtimer > 300) {
        work->scl.x = golem_child_float_constant_06.value;
        work->scl.y = golem_child_float_constant_01.value;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info->attr |= 16;
        CompositeEnemyHandleChildImpact(task, enemy->flags & 128, &work->pos);
        work->mode = 3;
        work->wtimer = 0;
    }
}




void GolemChildNoDisplay(GC_GolemTask * task)
{
}

void GolemChildMode4(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CCL_INFO *info = &work->cwp->info[1];
    if (!sa2GameState.timeStopMask) {
        if (work->scl.x < golem_child_float_constant_07.value) {
            work->scl.x += golem_child_float_constant_08.value;
            info->a += golem_child_float_constant_08.value;
            CCL_SetRange(task, info->a);
        }
        else {
            work->scl.y -= golem_child_float_constant_09.value;
            if (work->scl.y < golem_child_float_constant_10.value) {
                work->mode = 5;
                work->wtimer = 0;
            }
        }
        work->ang.y += 256;
    }
}


void GolemChildMode3(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CCL_INFO *info = &work->cwp->info[1];
    if (!sa2GameState.timeStopMask) {
        if (work->scl.x < golem_child_float_constant_11.value) {
            work->scl.x += golem_child_float_constant_12.value;
            info->a += golem_child_float_constant_12.value;
            CCL_SetRange(task, info->a);
        }
        else {
            work->scl.y -= golem_child_float_constant_09.value;
            if (work->scl.y < golem_child_float_constant_10.value) {
                work->mode = 5;
                work->wtimer = 0;
            }
        }
        work->ang.y += 256;
    }
}


void GolemChildDestroy(GC_GolemTask *task)
{
    if (GC_GOLEM_WORK(task)->target_task && task->ptp && task->ptp->ocp) SetBroken(task->ptp);
    EnemyReleaseGroup(task);
}


void GolemChildTaskMain(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy = GC_GOLEM_WORK(task);
    if (!task->ptp) {
        if (CheckRangeOut(task)) return;
    }
    else if ((task->ptp->twp->flag & 16384) || task->ptp->exec == DestroyTask) {
        FreeTask(task);
        return;
    }
    switch (work->mode) {
    case 0:
        GolemChildMode0(task, work, enemy);
        if (work->mode == 3 || work->mode == 4) task->disp = GolemChildNoDisplay;
        break;
    case 1:
        GolemChildMode1(task, work, enemy);
        if (work->mode == 3 || work->mode == 4) task->disp = GolemChildNoDisplay;
        break;
    case 2:
        GolemChildMode2(task, work, enemy);
        if (work->mode == 3 || work->mode == 4) task->disp = GolemChildNoDisplay;
        break;
    case 3:
        GolemChildMode3(task, work, enemy);
        if (work->mode != 3) {
            FreeTask(task);
            return;
        }
        break;
    case 4:
        GolemChildMode4(task, work, enemy);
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


void GolemChildInitialize(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy;
    CCL_Init(task, golem_child_collision_shapes_02, 2, 2);
    task->twp->cwp->flag &= ~64;
    enemy = EnemyAllocWork(task);
    enemy->physics.shadow_radius = golem_child_float_constant_06.value;
    enemy->physics.shadow_ratio = golem_child_float_constant_12.value;
    enemy->flags |= 16;
    work->wtimer = 0;
    work->mode = 0;
    enemy->target_angle = work->ang.y;
    enemy->frame = golem_child_float_constant_01.value;
    enemy->physics.probe_offset.x = golem_child_float_constant_01.value;
    enemy->physics.probe_offset.y = golem_child_float_constant_01.value;
    enemy->physics.probe_offset.z = golem_child_float_constant_01.value;
    enemy->physics.ceiling_offset = golem_child_float_constant_13.value;
    enemy->physics.radius = golem_child_float_constant_13.value;
    enemy->physics.vertical_offset = golem_child_float_constant_14.value;
    enemy->physics.wall_bounce = golem_child_float_constant_15.value;
    enemy->physics.floor_bounce = golem_child_float_constant_16.value;
    enemy->physics.floor_drag = golem_child_float_constant_17.value;
    enemy->physics.response = golem_child_float_constant_15.value;
    EnemySetHomePosition(work, enemy);
    task->dest = GolemChildDestroy;
    task->disp = GolemChildDisp;
}





#include <samt/core.h>
#include <samt/sonic/task.h>
extern NJS_POINT3 final_chase_golem_child_runtime_models_vectors[];
extern Angle  final_chase_golem_child_runtime_models_angles[];
extern void GolemChildTaskMain(task *);
extern void GolemChildInitialize(task *);
/** Uses the parent variant to choose the group size and initial offsets of the Golem children. */
void CreateGolemChildren(task *parent) {
    int count;
    int i;
    task *child;
    if (!parent) return;
    if (parent->twp->smode == 0) count = 3;
    else if (parent->twp->smode == 1) count = 6;
    else if (parent->twp->smode == 2) count = 9;
    else if (parent->twp->smode == 3) count = 3;
    else return;
    for (i = 0; i < count; i++) {
        child = CreateChildTask(2, GolemChildTaskMain, parent);
        if (child) {
            child->twp->smode = (signed char)i;
            child->twp->scl = final_chase_golem_child_runtime_models_vectors[i];
            child->twp->ang.z = final_chase_golem_child_runtime_models_angles[i];
            GolemChildInitialize(child);
        }
    }
}

#include "assets/stg40D/golem_child_uv_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;
size_assert(UVStrip14, 60);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip14 strip0;
} UVProgramStrips14;
size_assert(UVProgramStrips14, 64);

extern UVCHANGEINFO golem_child_resource_descriptor;
extern UVProgramStrips14 final_chase_golem_child_uv_models_uvprogram_strips14;
extern Sint16 final_chase_scene_polygons_58[702];

UVProgramStrips14 final_chase_golem_child_uv_models_uvprogram_strips14 = {
ASSET_final_chase_golem_child_uv_models_uvprogram_strips14
};

UVCHANGEINFO golem_child_resource_descriptor = {
#include "assets/stg40D/golem_child_resource_descriptor.inc"
    golem_child_resource_descriptor_fields_0(NULL, (s16*)&final_chase_golem_child_uv_models_uvprogram_strips14, NULL, NULL, NULL)
};

Sint16 final_chase_scene_polygons_58[702] = {
ASSET_final_chase_scene_polygons_58
};

#include "assets/stg40D/golem_child_uv_models_vertex_streams.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif

#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[67];
    Uint32 end;
} CnkNormalStream67;
typedef char CheckSize_CnkNormalStream67[(sizeof(CnkNormalStream67) == 1620) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9) == 228) ? 1 : -1];
#include "OBJECT/chunk_normal_stream39.h"
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52) == 1260) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
typedef char CheckSize_CnkNormalStream42[(sizeof(CnkNormalStream42) == 1020) ? 1 : -1];
extern Sint16 final_chase_scene_polygons_58[702];
extern CnkNormalStream67 final_chase_scene_vertices_58;
extern NJS_CNK_MODEL final_chase_scene_235_model;
extern NJS_CNK_OBJECT final_chase_scene_object_235;
extern Sint16 final_chase_scene_polygons_59[120];
extern CnkNormalStream11 final_chase_scene_vertices_59;
extern NJS_CNK_MODEL final_chase_scene_236_model;
extern NJS_CNK_OBJECT final_chase_scene_object_236;
extern Sint16 final_chase_scene_polygons_60[114];
extern CnkNormalStream9 final_chase_scene_vertices_60;
extern NJS_CNK_MODEL final_chase_scene_237_model;
extern NJS_CNK_OBJECT final_chase_scene_object_237;
extern Sint16 final_chase_scene_polygons_61[304];
extern CnkNormalStream39 final_chase_scene_vertices_61;
extern NJS_CNK_MODEL final_chase_scene_model_95;
extern NJS_CNK_OBJECT golem_child_chunk_object_01;
extern Sint16 final_chase_scene_polygons_62[120];
extern CnkNormalStream11 final_chase_scene_vertices_62;
extern NJS_CNK_MODEL final_chase_scene_238_model;
extern NJS_CNK_OBJECT final_chase_scene_object_238;
extern Sint16 final_chase_scene_polygons_63[114];
extern CnkNormalStream9 final_chase_scene_vertices_63;
extern NJS_CNK_MODEL final_chase_scene_239_model;
extern NJS_CNK_OBJECT final_chase_scene_object_239;
extern Sint16 final_chase_scene_polygons_64[420];
extern CnkNormalStream52 final_chase_scene_vertices_64;
extern NJS_CNK_MODEL final_chase_scene_240_model;
extern NJS_CNK_OBJECT final_chase_scene_object_240;
extern Sint16 final_chase_scene_polygons_65[304];
extern CnkNormalStream39 final_chase_scene_vertices_65;
extern NJS_CNK_MODEL final_chase_scene_model_99;
extern NJS_CNK_OBJECT golem_child_chunk_object_02;
extern Sint16 final_chase_scene_polygons_66[120];
extern CnkNormalStream11 final_chase_scene_vertices_66;
extern NJS_CNK_MODEL final_chase_scene_241_model;
extern NJS_CNK_OBJECT final_chase_scene_object_241;
extern Sint16 final_chase_scene_polygons_67[298];
extern CnkNormalStream32 final_chase_scene_vertices_67;
extern NJS_CNK_MODEL final_chase_scene_242_model;
extern NJS_CNK_OBJECT final_chase_scene_object_242;
extern Sint16 final_chase_scene_polygons_68[420];
extern CnkNormalStream52 final_chase_scene_vertices_68;
extern NJS_CNK_MODEL final_chase_scene_243_model;
extern NJS_CNK_OBJECT final_chase_scene_object_243;
extern Sint16 final_chase_scene_polygons_69[304];
extern CnkNormalStream39 final_chase_scene_vertices_69;
extern NJS_CNK_MODEL final_chase_scene_model_103;
extern NJS_CNK_OBJECT golem_child_chunk_object_03;
extern Sint16 final_chase_scene_polygons_70[388];
extern CnkNormalStream42 final_chase_scene_vertices_70;
extern NJS_CNK_MODEL final_chase_scene_244_model;
extern NJS_CNK_OBJECT final_chase_scene_object_244;
extern Sint16 final_chase_scene_polygons_71[702];
extern CnkNormalStream67 final_chase_scene_vertices_71;
extern NJS_CNK_MODEL final_chase_scene_245_model;
extern NJS_CNK_OBJECT final_chase_scene_object_245;
extern Sint16 final_chase_scene_polygons_72[120];
extern CnkNormalStream11 final_chase_scene_vertices_72;
extern NJS_CNK_MODEL final_chase_scene_246_model;
extern NJS_CNK_OBJECT final_chase_scene_object_246;
extern Sint16 final_chase_scene_polygons_73[114];
extern CnkNormalStream9 final_chase_scene_vertices_73;
extern NJS_CNK_MODEL final_chase_scene_247_model;
extern NJS_CNK_OBJECT final_chase_scene_object_247;
extern Sint16 final_chase_scene_polygons_74[304];
extern CnkNormalStream39 final_chase_scene_vertices_74;
extern NJS_CNK_MODEL final_chase_scene_model_108;
extern NJS_CNK_OBJECT golem_child_chunk_object_04;


CnkNormalStream67 final_chase_scene_vertices_58 = {
ASSET_final_chase_scene_vertices_58
};


NJS_CNK_MODEL final_chase_scene_235_model = {
#include "assets/stg40D/final_chase_scene_235_model.inc"
    final_chase_scene_235_model_fields_0((Sint32*)&final_chase_scene_vertices_58, final_chase_scene_polygons_58)
};


NJS_CNK_OBJECT final_chase_scene_object_235 = {
#include "assets/stg40D/final_chase_scene_object_235.inc"
    final_chase_scene_object_235_fields_0(&final_chase_scene_235_model, NULL, NULL)
};


Sint16 final_chase_scene_polygons_59[120] = {
ASSET_final_chase_scene_polygons_59
};


CnkNormalStream11 final_chase_scene_vertices_59 = {
ASSET_final_chase_scene_vertices_59
};


NJS_CNK_MODEL final_chase_scene_236_model = {
#include "assets/stg40D/final_chase_scene_236_model.inc"
    final_chase_scene_236_model_fields_0((Sint32*)&final_chase_scene_vertices_59, final_chase_scene_polygons_59)
};


NJS_CNK_OBJECT final_chase_scene_object_236 = {
#include "assets/stg40D/final_chase_scene_object_236.inc"
    final_chase_scene_object_236_fields_0(&final_chase_scene_236_model, NULL, &final_chase_scene_object_235)
};


Sint16 final_chase_scene_polygons_60[114] = {
ASSET_final_chase_scene_polygons_60
};


CnkNormalStream9 final_chase_scene_vertices_60 = {
ASSET_final_chase_scene_vertices_60
};


NJS_CNK_MODEL final_chase_scene_237_model = {
#include "assets/stg40D/final_chase_scene_237_model.inc"
    final_chase_scene_237_model_fields_0((Sint32*)&final_chase_scene_vertices_60, final_chase_scene_polygons_60)
};


NJS_CNK_OBJECT final_chase_scene_object_237 = {
#include "assets/stg40D/final_chase_scene_object_237.inc"
    final_chase_scene_object_237_fields_0(&final_chase_scene_237_model, NULL, &final_chase_scene_object_236)
};


Sint16 final_chase_scene_polygons_61[304] = {
ASSET_final_chase_scene_polygons_61
};


CnkNormalStream39 final_chase_scene_vertices_61 = {
ASSET_final_chase_scene_vertices_61
};


NJS_CNK_MODEL final_chase_scene_model_95 = {
#include "assets/stg40D/final_chase_scene_model_95.inc"
    final_chase_scene_model_95_fields_0((Sint32*)&final_chase_scene_vertices_61, final_chase_scene_polygons_61)
};


NJS_CNK_OBJECT golem_child_chunk_object_01 = {
#include "assets/stg40D/golem_child_chunk_object_01.inc"
    golem_child_chunk_object_01_fields_0(&final_chase_scene_model_95, &final_chase_scene_object_237, NULL)
};


Sint16 final_chase_scene_polygons_62[120] = {
ASSET_final_chase_scene_polygons_62
};


CnkNormalStream11 final_chase_scene_vertices_62 = {
ASSET_final_chase_scene_vertices_62
};


NJS_CNK_MODEL final_chase_scene_238_model = {
#include "assets/stg40D/final_chase_scene_238_model.inc"
    final_chase_scene_238_model_fields_0((Sint32*)&final_chase_scene_vertices_62, final_chase_scene_polygons_62)
};


NJS_CNK_OBJECT final_chase_scene_object_238 = {
#include "assets/stg40D/final_chase_scene_object_238.inc"
    final_chase_scene_object_238_fields_0(&final_chase_scene_238_model, NULL, NULL)
};


Sint16 final_chase_scene_polygons_63[114] = {
ASSET_final_chase_scene_polygons_63
};


CnkNormalStream9 final_chase_scene_vertices_63 = {
ASSET_final_chase_scene_vertices_63
};


NJS_CNK_MODEL final_chase_scene_239_model = {
#include "assets/stg40D/final_chase_scene_239_model.inc"
    final_chase_scene_239_model_fields_0((Sint32*)&final_chase_scene_vertices_63, final_chase_scene_polygons_63)
};


NJS_CNK_OBJECT final_chase_scene_object_239 = {
#include "assets/stg40D/final_chase_scene_object_239.inc"
    final_chase_scene_object_239_fields_0(&final_chase_scene_239_model, NULL, &final_chase_scene_object_238)
};


Sint16 final_chase_scene_polygons_64[420] = {
ASSET_final_chase_scene_polygons_64
};


CnkNormalStream52 final_chase_scene_vertices_64 = {
ASSET_final_chase_scene_vertices_64
};


NJS_CNK_MODEL final_chase_scene_240_model = {
#include "assets/stg40D/final_chase_scene_240_model.inc"
    final_chase_scene_240_model_fields_0((Sint32*)&final_chase_scene_vertices_64, final_chase_scene_polygons_64)
};


NJS_CNK_OBJECT final_chase_scene_object_240 = {
#include "assets/stg40D/final_chase_scene_object_240.inc"
    final_chase_scene_object_240_fields_0(&final_chase_scene_240_model, NULL, &final_chase_scene_object_239)
};


Sint16 final_chase_scene_polygons_65[304] = {
ASSET_final_chase_scene_polygons_65
};


CnkNormalStream39 final_chase_scene_vertices_65 = {
ASSET_final_chase_scene_vertices_65
};


NJS_CNK_MODEL final_chase_scene_model_99 = {
#include "assets/stg40D/final_chase_scene_model_99.inc"
    final_chase_scene_model_99_fields_0((Sint32*)&final_chase_scene_vertices_65, final_chase_scene_polygons_65)
};


NJS_CNK_OBJECT golem_child_chunk_object_02 = {
#include "assets/stg40D/golem_child_chunk_object_02.inc"
    golem_child_chunk_object_02_fields_0(&final_chase_scene_model_99, &final_chase_scene_object_240, NULL)
};


Sint16 final_chase_scene_polygons_66[120] = {
ASSET_final_chase_scene_polygons_66
};


CnkNormalStream11 final_chase_scene_vertices_66 = {
ASSET_final_chase_scene_vertices_66
};


NJS_CNK_MODEL final_chase_scene_241_model = {
#include "assets/stg40D/final_chase_scene_241_model.inc"
    final_chase_scene_241_model_fields_0((Sint32*)&final_chase_scene_vertices_66, final_chase_scene_polygons_66)
};


NJS_CNK_OBJECT final_chase_scene_object_241 = {
#include "assets/stg40D/final_chase_scene_object_241.inc"
    final_chase_scene_object_241_fields_0(&final_chase_scene_241_model, NULL, NULL)
};


Sint16 final_chase_scene_polygons_67[298] = {
ASSET_final_chase_scene_polygons_67
};


CnkNormalStream32 final_chase_scene_vertices_67 = {
ASSET_final_chase_scene_vertices_67
};


NJS_CNK_MODEL final_chase_scene_242_model = {
#include "assets/stg40D/final_chase_scene_242_model.inc"
    final_chase_scene_242_model_fields_0((Sint32*)&final_chase_scene_vertices_67, final_chase_scene_polygons_67)
};


NJS_CNK_OBJECT final_chase_scene_object_242 = {
#include "assets/stg40D/final_chase_scene_object_242.inc"
    final_chase_scene_object_242_fields_0(&final_chase_scene_242_model, NULL, &final_chase_scene_object_241)
};


Sint16 final_chase_scene_polygons_68[420] = {
ASSET_final_chase_scene_polygons_68
};


CnkNormalStream52 final_chase_scene_vertices_68 = {
ASSET_final_chase_scene_vertices_68
};


NJS_CNK_MODEL final_chase_scene_243_model = {
#include "assets/stg40D/final_chase_scene_243_model.inc"
    final_chase_scene_243_model_fields_0((Sint32*)&final_chase_scene_vertices_68, final_chase_scene_polygons_68)
};


NJS_CNK_OBJECT final_chase_scene_object_243 = {
#include "assets/stg40D/final_chase_scene_object_243.inc"
    final_chase_scene_object_243_fields_0(&final_chase_scene_243_model, NULL, &final_chase_scene_object_242)
};


Sint16 final_chase_scene_polygons_69[304] = {
ASSET_final_chase_scene_polygons_69
};


CnkNormalStream39 final_chase_scene_vertices_69 = {
ASSET_final_chase_scene_vertices_69
};


NJS_CNK_MODEL final_chase_scene_model_103 = {
#include "assets/stg40D/final_chase_scene_model_103.inc"
    final_chase_scene_model_103_fields_0((Sint32*)&final_chase_scene_vertices_69, final_chase_scene_polygons_69)
};


NJS_CNK_OBJECT golem_child_chunk_object_03 = {
#include "assets/stg40D/golem_child_chunk_object_03.inc"
    golem_child_chunk_object_03_fields_0(&final_chase_scene_model_103, &final_chase_scene_object_243, NULL)
};


Sint16 final_chase_scene_polygons_70[388] = {
ASSET_final_chase_scene_polygons_70
};


CnkNormalStream42 final_chase_scene_vertices_70 = {
ASSET_final_chase_scene_vertices_70
};


NJS_CNK_MODEL final_chase_scene_244_model = {
#include "assets/stg40D/final_chase_scene_244_model.inc"
    final_chase_scene_244_model_fields_0((Sint32*)&final_chase_scene_vertices_70, final_chase_scene_polygons_70)
};


NJS_CNK_OBJECT final_chase_scene_object_244 = {
#include "assets/stg40D/final_chase_scene_object_244.inc"
    final_chase_scene_object_244_fields_0(&final_chase_scene_244_model, NULL, NULL)
};


Sint16 final_chase_scene_polygons_71[702] = {
ASSET_final_chase_scene_polygons_71
};


CnkNormalStream67 final_chase_scene_vertices_71 = {
ASSET_final_chase_scene_vertices_71
};


NJS_CNK_MODEL final_chase_scene_245_model = {
#include "assets/stg40D/final_chase_scene_245_model.inc"
    final_chase_scene_245_model_fields_0((Sint32*)&final_chase_scene_vertices_71, final_chase_scene_polygons_71)
};


NJS_CNK_OBJECT final_chase_scene_object_245 = {
#include "assets/stg40D/final_chase_scene_object_245.inc"
    final_chase_scene_object_245_fields_0(&final_chase_scene_245_model, NULL, &final_chase_scene_object_244)
};


Sint16 final_chase_scene_polygons_72[120] = {
ASSET_final_chase_scene_polygons_72
};


CnkNormalStream11 final_chase_scene_vertices_72 = {
ASSET_final_chase_scene_vertices_72
};


NJS_CNK_MODEL final_chase_scene_246_model = {
#include "assets/stg40D/final_chase_scene_246_model.inc"
    final_chase_scene_246_model_fields_0((Sint32*)&final_chase_scene_vertices_72, final_chase_scene_polygons_72)
};


NJS_CNK_OBJECT final_chase_scene_object_246 = {
#include "assets/stg40D/final_chase_scene_object_246.inc"
    final_chase_scene_object_246_fields_0(&final_chase_scene_246_model, NULL, &final_chase_scene_object_245)
};


Sint16 final_chase_scene_polygons_73[114] = {
ASSET_final_chase_scene_polygons_73
};


CnkNormalStream9 final_chase_scene_vertices_73 = {
ASSET_final_chase_scene_vertices_73
};


NJS_CNK_MODEL final_chase_scene_247_model = {
#include "assets/stg40D/final_chase_scene_247_model.inc"
    final_chase_scene_247_model_fields_0((Sint32*)&final_chase_scene_vertices_73, final_chase_scene_polygons_73)
};


NJS_CNK_OBJECT final_chase_scene_object_247 = {
#include "assets/stg40D/final_chase_scene_object_247.inc"
    final_chase_scene_object_247_fields_0(&final_chase_scene_247_model, NULL, &final_chase_scene_object_246)
};


Sint16 final_chase_scene_polygons_74[304] = {
ASSET_final_chase_scene_polygons_74
};


CnkNormalStream39 final_chase_scene_vertices_74 = {
ASSET_final_chase_scene_vertices_74
};


NJS_CNK_MODEL final_chase_scene_model_108 = {
#include "assets/stg40D/final_chase_scene_model_108.inc"
    final_chase_scene_model_108_fields_0((Sint32*)&final_chase_scene_vertices_74, final_chase_scene_polygons_74)
};


NJS_CNK_OBJECT golem_child_chunk_object_04 = {
#include "assets/stg40D/golem_child_chunk_object_04.inc"
    golem_child_chunk_object_04_fields_0(&final_chase_scene_model_108, &final_chase_scene_object_247, NULL)
};

#include "src/OBJECT/shared/assets/enemy/golem_child/golem_child_runtime_models.inc"
