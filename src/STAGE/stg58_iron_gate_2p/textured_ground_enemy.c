












#include "src/STAGE/shared/assets/enemy/ground/ground_enemy_variant_one.inc"





#include "src/STAGE/stg58_iron_gate_2p/assets/ground_enemy_variant_two.inc"



/** Ground enemy variants share patrol, damage and terrain handling, with charge and bomb-throw attack modes. */
#include "assets/stg41D/textured_ground_enemy.inc"

#include <common/enemy_texture_tasks.h>



    extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
    extern task *textured_ground_enemy_task_pointer_01;
    void EmiTextureDestroy(task *tp)
    {
        njReleaseTextureList(&textured_ground_enemy_texture_list_01);
        textured_ground_enemy_task_pointer_01 = NULL;
    }

    void GroundEnemyTextureTaskExec(task *tp)
    {
    }

    extern NJS_TEXLIST textured_ground_enemy_texture_list_02;
    extern task *textured_ground_enemy_task_pointer_02;
    void EmiTTextureDestroy(task *tp)
    {
        njReleaseTextureList(&textured_ground_enemy_texture_list_02);
        textured_ground_enemy_task_pointer_02 = NULL;
    }

char textured_ground_enemy_e_emitex_name[] = {
ASSET_textured_ground_enemy_e_emitex_name
};
#include <MAIN/texture_list_load_api.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/enemy_local.h>
f32 sqrtf(f32);
f32 atan2f(f32, f32);
/* Family fields occupy the engine's persistent0x210-byte enemy allocation.
 * Physics and animation use the existing shared records. */
typedef struct GroundEnemyWork {
    f32 speed;
    f32 verticalVelocity;
    f32 acceleration;
    u8 opaqueValuesBeforeMotionOwner[0x34];
    void *motionOwner;
    s8 playerIndex;
    s8 dropIndex;
    u8 opaqueByteBeforeSubkind;
    s8 subkind;
    s16 activationDelay;
    s16 opaqueHalfwordBeforeMovementFlags;
    s16 movementFlags;
    s16 opaqueHalfwordBeforeTextureScroll;
    s16 textureScroll;
    u8 opaqueValuesBeforeHomePosition[6];
    NJS_POINT3 homePosition;
    NJS_POINT3 targetPosition;
    u8 opaqueValuesBeforePreviousPosition[12];
    NJS_POINT3 previousPosition;
    u8 opaqueValuesBeforeDamageScale[0x14];
    f32 damageScale;
    NJS_VECTOR floorNormal;
    u8 opaqueValuesBeforePhysics[0x10];
    EnemyPhysics physics;
    u8 opaqueValuesBeforeTurnStep[8];
    s32 turnStep;
    s32 opaqueWordBeforeTargetAngle;
    s32 targetAngle;
    s32 opaqueWordBeforeVerticalRangeSquared;
    f32 verticalRangeSquared;
    f32 homeRangeSquared;
    EnemyAnimation animation;
} GroundEnemyWork;
#define GE_SHARED(p) ((EnemyWork *)(p))
typedef struct GroundPlayerPrefix {
    u8 opaqueByteBeforeCharacter;
    s8 character;
} GroundPlayerPrefix;
/* Only the consumed SET range union field is observed through this prefix. */
typedef struct GroundSetCondition {
    u8 opaqueValuesBeforeDistanceSquared[12];
    f32 distanceSquared;
} GroundSetCondition;
/* Native collision handling reads the signed GC character byte at+1. */
size_assert(GroundEnemyWork,0x210);
size_assert(GroundPlayerPrefix,2);
size_assert(GroundSetCondition,16);
size_assert(NJS_LINE,24);
static_assert(OFFSET_OF(NJS_LINE,vx)==12);
size_assert(NJS_PLANE,24);
static_assert(OFFSET_OF(GroundEnemyWork,movementFlags)==0x4C);
static_assert(OFFSET_OF(GroundEnemyWork,homePosition)==0x58);
static_assert(OFFSET_OF(GroundEnemyWork,floorNormal)==0xA0);
static_assert(OFFSET_OF(GroundEnemyWork,physics)==0xBC);
static_assert(OFFSET_OF(GroundEnemyWork,turnStep)==0x1C8);
static_assert(OFFSET_OF(GroundEnemyWork,animation)==0x1E0);
static_assert(OFFSET_OF(GroundPlayerPrefix,character)==1);
static_assert(OFFSET_OF(GroundSetCondition,distanceSquared)==12);
extern CCL_INFO textured_ground_enemy_collision_shapes[4];
extern EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[];
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[];
extern NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[];
extern NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[];
extern NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[];
extern NJS_TEXLIST textured_ground_enemy_texture_list_02;
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
#include <include/MAIN/chunk_texture_animation.h>
extern ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_02;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_03;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_01;
extern char textured_ground_enemy_e_t_emitex_name[];
extern char textured_ground_enemy_man_tex_name[];
extern char textured_ground_enemy_e_emitex_name[];
extern task *textured_ground_enemy_task_pointer_02;
extern task *textured_ground_enemy_task_pointer_01;
extern void LoadEnemyBombTextures(void);
extern void LoadShrinkingSpriteTextures(void);
extern void GroundEnemyTextureTaskExec(task *);
extern void EmiTTextureDestroy(task *);
extern void EmiTextureDestroy(task *);
extern task *EnemyBombCreate(task *,s32,s32,const NJS_POINT3 *);
extern void SpawnShrinkingSprite(task *,s32,NJS_POINT3 *,NJS_VECTOR *);
extern s32 player_touch_attacks(task *);
extern s32 DiffAngle(s32,s32);
extern s32 SubAngle(s32,s32);
extern PlayerNearestLookup FindNearestPlayerIndex;
extern void AddEnemyTechniqueScore(s32);
extern void SetPlayerLaunchVelocityAndRotation(s32,NJS_VECTOR *,Angle3 *,s32);
extern void SoundStartFollowingLoop(s32,task *,s32,s32);
extern s32 IsOutsideCameraDirectionRange(const NJS_POINT3 *,f32);
extern void ApplyIndexedLight(s32);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
extern void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *,const NJS_MOTION_LINK *,f32);
extern f32 njDistanceL2PL(const NJS_LINE *,const NJS_PLANE *,NJS_POINT3 *);
extern s8 defaultObjectLightIndex;
extern void DeadOut(task *);
void GroundEnemyInitialize(task *task);
void GroundEnemyChoosePatrolGoal(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateWandering(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyTurnToTarget(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyCreateDefeatEffects(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyHandleDamage(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateActivation(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyTransformPoint(taskwk *work,NJS_VECTOR *point);
void GroundEnemyTransformVector(taskwk *work,NJS_VECTOR *point);
void GroundEnemyEmitPairedMotionEffects(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyPrepareCharge(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateBombThrow(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateCharge(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyBrakeAfterCharge(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyRecoverFromKnockback(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateMovement(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyDisplay(task *task);
void GroundEnemyDestroy(task *task);
void GroundEnemyUpdateMotionAndDamage(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateFalling(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyDamageMode(task *task,taskwk *work,GroundEnemyWork *enemy);
void ObjectEEmi(task *task);

#define GROUND_ENEMY_ANIMATION(data) (&(data))

/** Select the placement's enemy variant, ground it, and choose its collision and defeat reward handling. */
void GroundEnemyInitialize(task *task) {
    taskwk *work = task->twp;
    GroundEnemyWork *enemy;
    Angle3 normal;
    f32 height;
    work->smode = njRoundOff(work->scl.x);
    if (work->smode >= 5 || work->smode < 0) work->smode = 0;
    if (work->smode == 4) enemy = (GroundEnemyWork *)EnemyAllocWork(task);
    else enemy = (GroundEnemyWork *)EnemyInitRewardGroup(task);
    if (work->smode == 1) CCL_Init(task, textured_ground_enemy_collision_shapes, 3, 3);
    else if (work->smode == 4) CCL_Init(task, textured_ground_enemy_collision_shapes + 3, 1, 3);
    else CCL_Init(task, textured_ground_enemy_collision_shapes, 2, 3);
    if (work->smode == 3) {
        enemy->subkind = work->ang.x & 255;
        if (enemy->subkind > 4 || enemy->subkind < 0) enemy->subkind = 0;
        enemy->activationDelay = work->scl.y;
    }
    if (work->smode == 2) work->mode = 7;
    else if (work->smode == 3) work->mode = 6;
    else work->mode = 1;
    work->wtimer = 0;
    enemy->movementFlags |= 19;
    enemy->physics.shadow_radius = 12.0f;
    enemy->physics.shadow_ratio = 1.2f;
    enemy->verticalRangeSquared = (80.0f + work->scl.z) * (80.0f + work->scl.z);
    enemy->homeRangeSquared = (80.0f + work->scl.z) * (80.0f + work->scl.z);
    enemy->speed = 0.0f;
    enemy->acceleration = 0.0f;
    enemy->physics.probe_offset.x = 0.0f;
    enemy->physics.probe_offset.y = 8.0f;
    enemy->physics.probe_offset.z = 0.0f;
    enemy->physics.ceiling_offset = 6.0f;
    enemy->physics.radius = 18.0f;
    enemy->physics.vertical_offset = -9.0f;
    enemy->physics.floor_drag = 1.0f;
    enemy->physics.floor_bounce = 0.2f;
    if (work->smode == 4) enemy->physics.step_height = 1.0f;
    EnemySetHomePosition(work, GE_SHARED(enemy));
    height = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &normal);
    if (height == -1000000.0f) height = work->pos.y;
    work->pos.y = height;
    work->ang.z = 0;
    work->ang.x = 0;
    enemy->animation.entries = textured_ground_enemy_resource_descriptor_02;
    if (work->smode == 1) {
        enemy->animation.object = &textured_ground_enemy_chunk_object_04;
        enemy->animation.request = 7;
    }
    else if (work->smode == 3) {
        enemy->animation.object = &textured_ground_enemy_chunk_object_02;
        enemy->animation.request = 2;
        LoadEnemyBombTextures();
    }
    else if (work->smode == 4) {
        enemy->animation.object = &textured_ground_enemy_chunk_object_03;
        enemy->animation.request = 5;
    }
    else {
        enemy->animation.object = &textured_ground_enemy_chunk_object_01;
        enemy->animation.request = 0;
    }
    EnemyUpdateAnimation(&enemy->animation);
    enemy->movementFlags |= 4;
    if (work->smode != 3 && work->smode != 2) LoadShrinkingSpriteTextures();
    if (work->smode == 1) {
        if (!textured_ground_enemy_task_pointer_02) {
            LoadNamedTextureList(textured_ground_enemy_e_t_emitex_name, &textured_ground_enemy_texture_list_02);
            textured_ground_enemy_task_pointer_02 = CreateElementalTask(0, 0, GroundEnemyTextureTaskExec, textured_ground_enemy_man_tex_name);
            textured_ground_enemy_task_pointer_02->dest = EmiTTextureDestroy;
        }
    }
    else {
        if (!textured_ground_enemy_task_pointer_01) {
            LoadNamedTextureList(textured_ground_enemy_e_emitex_name, &textured_ground_enemy_texture_list_01);
            textured_ground_enemy_task_pointer_01 = CreateElementalTask(0, 0, GroundEnemyTextureTaskExec, textured_ground_enemy_man_tex_name);
            textured_ground_enemy_task_pointer_01->dest = EmiTextureDestroy;
        }
    }
    task->disp = GroundEnemyDisplay;
    task->dest = GroundEnemyDestroy;
}
/** Pick a new short-range patrol heading around the original placement. */
void GroundEnemyChoosePatrolGoal(taskwk *work, GroundEnemyWork *enemy) {
    f32 radius = sqrtf(enemy->homeRangeSquared);
    f32 displacement;
    displacement = 0.2f * (radius * (3.0517578125e-5f * (f32)rand() - 0.5f));
    enemy->targetPosition.x = enemy->homePosition.x + displacement;
    enemy->targetPosition.y = enemy->homePosition.y;
    displacement = 0.2f * (radius * (3.0517578125e-5f * (f32)rand() - 0.5f));
    enemy->targetPosition.z = enemy->homePosition.z + displacement;
    enemy->targetAngle = (s32)((u32)(s32)(10430.38043493439 * atan2f(enemy->targetPosition.x - work->pos.x, enemy->targetPosition.z - work->pos.z)) - 0x4000u);
}
/** Move at patrol speed and back out of a solid collision before choosing a new heading. */
void GroundEnemyUpdateWandering(taskwk *work, GroundEnemyWork *enemy) {
    u8 stackPadding[8]; // stack padding
    colliwk *collision = work->cwp;
    colliwk *other = collision->hit_cwp;
    enemy->acceleration = 0.02f;
    if (enemy->speed > 0.3f) enemy->speed = 0.3f;
    enemy->turnStep = 0;
    if ((collision->flag & 1) && other->id == 4) {
        GroundEnemyChoosePatrolGoal(work, enemy);
        work->mode = 2;
        work->wtimer = 0;
        work->pos.x = enemy->previousPosition.x;
        work->pos.z = enemy->previousPosition.z;
    }
}
/** Turn in place before resuming the patrol. */
void GroundEnemyTurnToTarget(taskwk *work, GroundEnemyWork *enemy) {
    if (!sa2GameState.timeStopMask) {
        enemy->speed = 0.0f;
        work->ang.y = AdjustAngle(work->ang.y, enemy->targetAngle, 240);
        enemy->turnStep = 240;
        if (SubAngle(work->ang.y, enemy->targetAngle) < 2048) {
            work->mode = 1;
            work->wtimer = 0;
        }
    }
}

void GroundEnemyCreateDefeatEffects(taskwk *work, GroundEnemyWork *enemy) {
    if (work->smode == 1) CreateEnemyFragmentGroup(work, textured_ground_enemy_chunk_model_pointers_02, &textured_ground_enemy_texture_list_02);
    else if (work->smode == 3) CreateEnemyFragmentGroup(work, textured_ground_enemy_chunk_model_pointers_03, &textured_ground_enemy_texture_list_01);
    else if (work->smode == 4) CreateEnemyFragmentGroup(work, textured_ground_enemy_chunk_model_pointers_04, &textured_ground_enemy_texture_list_01);
    else CreateEnemyFragmentGroup(work, textured_ground_enemy_chunk_model_pointers_01, &textured_ground_enemy_texture_list_01);
}
/** Award defeat credit and handle the contact knockback unique to one placement variant. */
void GroundEnemyHandleDamage(task *task, taskwk *work, GroundEnemyWork *enemy) {
    if (EnemyCheckDamage(work, GE_SHARED(enemy))) {
        s32 score;
        work->mode = 11;
        enemy->damageScale = 0.35f;
        score = 100;
        if (player_touch_attacks(task)) score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, GE_SHARED(enemy));
        if (enemy->movementFlags & 1024) {
            s32 player = enemy->playerIndex;
            NJS_VECTOR offset;
            NJS_VECTOR scale;
            offset.x = 0.0f;
            offset.y = -10.0f;
            offset.z = 0.0f;
            scale.x = scale.y = scale.z = 0.13f;
            switch (work->smode) {
            case 0:
            case 2:
                CreateHeldEnemyBall(player, &textured_ground_enemy_chunk_object_01, &textured_ground_enemy_texture_list_01, &scale, &offset);
                break;
            case 1:
                CreateHeldEnemyBall(player, &textured_ground_enemy_chunk_object_04, &textured_ground_enemy_texture_list_02, &scale, &offset);
                break;
            case 3:
                CreateHeldEnemyBall(player, &textured_ground_enemy_chunk_object_02, &textured_ground_enemy_texture_list_01, &scale, &offset);
                break;
            case 4:
                CreateHeldEnemyBall(player, &textured_ground_enemy_chunk_object_03, &textured_ground_enemy_texture_list_01, &scale, &offset);
                break;
            }
        }
        return;
    }
    else {
        if (work->smode == 4) {
            colliwk *other = work->cwp->hit_cwp;
            s32 player;
            if (other && (player = IsThisTaskPlayer(other->mytask)) != -1) {
                const GroundPlayerPrefix *player_work = (const GroundPlayerPrefix *)playerpwp[player];
                taskwk *player_task = playertwp[player];
                if (((player_work->character == 0 || player_work->character == 1) && player_task->mode >= 61 && player_task->mode <= 68) || (player_work->character == 4 && player_task->mode >= 71 && player_task->mode <= 76)) {
                    enemy->speed = -8.0f;
                    work->mode = 8;
                    work->ang.y = EnemyGetPlayerYawDifference(work, GE_SHARED(enemy), player);
                    return;
                }
                else if (!(player_task->flag & 3) && (u32)player <= 1) {
                    NJS_VECTOR velocity;
                    Angle3 angle;
                    velocity.x = -2.5f;
                    velocity.y = 1.8f;
                    velocity.z = 0.0f;
                    angle.x = 0;
                    angle.y = (s32)((u32)work->ang.y + 0xC000u);
                    angle.z = 0;
                    SetPlayerLaunchVelocityAndRotation(player, &velocity, &angle, 0);
                    work->btimer = 5;
                    SE_CallAtPoint(16415, 0, 0, 10, &work->pos);
                    SetPlayerRumble(player, 3, 7, 0);
                }
            }
        }
        if (work->smode == 4) {
            CCL_INFO *info = work->cwp->info;
            if (work->btimer) {
                work->btimer--;
                info->damage &= ~3;
            }
            else info->damage = (info->damage & ~3) | 1;
        }
    }
}
/** Steer back toward home at the patrol boundary, or start an attack on a nearby player. */
#pragma push
#pragma opt_dead_assignments off
void GroundEnemyUpdateActivation(taskwk *work, GroundEnemyWork *enemy) {
    f32 distance = EnemyHomeDistanceSquared(work, GE_SHARED(enemy));
    if ((enemy->movementFlags & 512) || distance > enemy->homeRangeSquared) {
        f32 floorCos;
        if (work->smode != 4 || (floorCos = njCos(4096), enemy->floorNormal.y > floorCos)) enemy->movementFlags &= ~512;
        EnemyTurnToHome(work, GE_SHARED(enemy));
        if (DiffAngle(enemy->targetAngle, work->ang.y) > 2048) work->mode = 2;
        return;
    }
    else {
        u32 index = FindNearestPlayerIndex(&work->pos);
        taskwk *player;
        f32 dy;
        if (index <= 1) player = playertwp[index];
        else return;
        dy = work->pos.y - player->pos.y;
        if (dy * dy < enemy->verticalRangeSquared && EnemyFindPlayerNearHome(work, GE_SHARED(enemy))) {
            work->wtimer = 0;
            work->mode = 3;
            if (work->smode == 1) enemy->animation.request = 8;
            else if (work->smode == 4) enemy->animation.request = 6;
            else if (work->smode == 3) enemy->animation.request = 4;
            else enemy->animation.request = 1;
            if (EnemyIsPointOnScreen(&work->pos)) enemy->targetPosition = player->pos;
            else EnemySetTargetFromPlayerOffset(work, GE_SHARED(enemy), index, (s32)(4.0f * ((1.0f / 32768.0f) * (f32)rand())));
            SE_CallAtPoint(16413, 0, 0, -10, &work->pos);
        }
    }
}
#pragma pop
// Transform the local point in place using the enemy's position and Z-X-Y rotation.
void GroundEnemyTransformPoint(taskwk *work, NJS_VECTOR *point) {
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njCalcPoint(0, point, point);
    njPopMatrixEx();
}

void GroundEnemyTransformVector(taskwk *work, NJS_VECTOR *point) {
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njCalcVector(0, point, point);
    njPopMatrixEx();
}
/* Original callers pass enemy in r5; this helper does not consume it. */
/** Spawn motion particles on both sides of the charging enemy where the variant supports them. */
void GroundEnemyEmitPairedMotionEffects(task *task, taskwk *work, GroundEnemyWork *enemy) {
    NJS_VECTOR point;
    NJS_VECTOR velocity;
    if (!sa2GameState.timeStopMask) {
        if (work->smode == 0) {
            point.x = -17.0f;
            point.y = 12.0f;
            point.z = -8.0f;
            GroundEnemyTransformPoint(work, &point);
            velocity.x = -1.2f;
            velocity.y = 0.5f;
            velocity.z = 0.0f;
            GroundEnemyTransformVector(work, &velocity);
            SpawnShrinkingSprite(task, 0, &point, &velocity);
            point.x = -17.0f;
            point.y = 12.0f;
            point.z = 8.0f;
            GroundEnemyTransformPoint(work, &point);
            SpawnShrinkingSprite(task, 0, &point, &velocity);
        }
        else if (work->smode == 4) {
            point.x = -15.0f;
            point.y = 7.5f;
            point.z = -8.8f;
            GroundEnemyTransformPoint(work, &point);
            velocity.x = -0.5f;
            velocity.y = 0.0f;
            velocity.z = 0.0f;
            GroundEnemyTransformVector(work, &velocity);
            SpawnShrinkingSprite(task, 2, &point, &velocity);
            point.x = -15.0f;
            point.y = 7.5f;
            point.z = 8.8f;
            GroundEnemyTransformPoint(work, &point);
            SpawnShrinkingSprite(task, 2, &point, &velocity);
        }
        else if (work->smode == 1) {
            point.x = -14.9f;
            point.y = 7.1f;
            point.z = -8.6f;
            GroundEnemyTransformPoint(work, &point);
            velocity.x = -0.5f;
            velocity.y = 0.0f;
            velocity.z = 0.0f;
            GroundEnemyTransformVector(work, &velocity);
            SpawnShrinkingSprite(task, 2, &point, &velocity);
            point.x = -14.9f;
            point.y = 7.1f;
            point.z = 8.6f;
            GroundEnemyTransformPoint(work, &point);
            SpawnShrinkingSprite(task, 2, &point, &velocity);
        }
    }
}
/** Slow down and face the nearest player before starting the charge. */
void GroundEnemyPrepareCharge(task *task, taskwk *work, GroundEnemyWork *enemy) {
    if (!sa2GameState.timeStopMask) {
        u32 player;
        if (EnemyHomeDistanceSquared(work, GE_SHARED(enemy)) > enemy->homeRangeSquared) {
            enemy->acceleration = 0.0f;
            enemy->speed = 0.0f;
        }
        else enemy->acceleration = -0.5f;
        enemy->turnStep = 768;
        player = FindNearestPlayerIndex(&work->pos);
        if (player <= 1) EnemyTurnToPlayer(work, GE_SHARED(enemy), player);
        if (work->wtimer > 100) {
            work->wtimer = 0;
            work->mode = 4;
            SoundStartFollowingLoop(16414, task, 0, -10);
        }
    }
}
/** Track the player and release a bomb at a specific point in the throw animation. */
void GroundEnemyUpdateBombThrow(task *task, taskwk *work, GroundEnemyWork *enemy) {
    u32 player;
    enemy->turnStep = 768;
    player = FindNearestPlayerIndex(&work->pos);
    if (player <= 1) EnemyTurnToPlayer(work, GE_SHARED(enemy), player);
    if (work->wtimer > enemy->activationDelay) {
        if (enemy->animation.motion != 3) {
            enemy->animation.request = 3;
            return;
        }
        if (enemy->animation.frame >= 3.0f && enemy->animation.frame < 3.14f) {
            NJS_VECTOR point;
            point.x = 8.7f;
            point.y = 25.1f;
            point.z = 0.0f;
            njPushMatrix(&nj_unit_matrix);
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y);
            njCalcPoint(0, &point, &point);
            njPopMatrixEx();
            EnemyBombCreate(0, enemy->subkind, 0, &point);
            work->wtimer = 0;
            SE_CallAtPoint(16387, 0, 0, 90, &work->pos);
        }
    }
    GroundEnemyHandleDamage(task, work, enemy);
}
/** Accelerate through the charge, braking once player one is behind the enemy or the charge times out. */
void GroundEnemyUpdateCharge(taskwk *work, GroundEnemyWork *enemy) {
    u8 stackPadding[8]; // stack padding
    taskwk *player = playertwp[0];
    if (!sa2GameState.timeStopMask) {
        NJS_VECTOR forward;
        NJS_VECTOR difference;
        enemy->turnStep = 64;
        EnemyTurnToTarget(work, GE_SHARED(enemy));
        enemy->acceleration = 0.1f;
        forward.x = njCos(work->ang.y);
        forward.y = 0.0f;
        forward.z = -njSin(work->ang.y);
        difference.x = player->pos.x - work->pos.x;
        difference.y = 0.0f;
        difference.z = player->pos.z - work->pos.z;
        if (njInnerProduct(&forward, &difference) < 0.0f || work->wtimer > 180) {
            work->mode = 5;
            work->wtimer = 0;
            if (work->smode == 1) enemy->animation.request = 7;
            else if (work->smode == 4) enemy->animation.request = 5;
            else if (work->smode == 3) enemy->animation.request = 2;
            else enemy->animation.request = 0;
        }
    }
}
/** Wait for the charge to lose its momentum before selecting a new patrol goal. */
void GroundEnemyBrakeAfterCharge(taskwk *work, GroundEnemyWork *enemy) {
    if (!sa2GameState.timeStopMask) {
        enemy->turnStep = 0;
        enemy->acceleration = -0.15f;
        if (enemy->speed < 0.5f && enemy->speed > -0.5f) {
            enemy->speed = 0.0f;
            enemy->acceleration = 0.0f;
            GroundEnemyChoosePatrolGoal(work, enemy);
            work->mode = 2;
            work->wtimer = 0;
        }
    }
}
/** Damp recoil until the enemy can resume patrol or leave the current ground contact. */
void GroundEnemyRecoverFromKnockback(taskwk *work, GroundEnemyWork *enemy) {
    if (!sa2GameState.timeStopMask) {
        enemy->turnStep = 0;
        enemy->acceleration = -0.15f;
        if (enemy->speed < 0.5f && enemy->speed > -0.5f) {
            enemy->speed = 0.0f;
            enemy->acceleration = 0.0f;
            if (enemy->movementFlags & 512) enemy->movementFlags &= ~1;
            else work->mode = 1;
        }
    }
}
/** Apply the current movement along the enemy heading or enter a fall when the floor is unsuitable. */
void GroundEnemyUpdateMovement(taskwk *work, GroundEnemyWork *enemy) {
    f32 cosine;
    f32 sine;
    f32 acceleration;
    f32 previous = enemy->speed;
    if (!sa2GameState.timeStopMask) {
        if ((work->smode == 4 && enemy->floorNormal.y < njCos(4096) && 0.0f != njScalor(&enemy->floorNormal) && (enemy->movementFlags & 128)) || !(enemy->movementFlags & 128)) {
            NJS_VECTOR normal;
            NJS_LINE first;
            NJS_PLANE second;
            normal = enemy->floorNormal;
            normal.y = 0.0f;
            njUnitVector(&normal);
            second.px = first.px = 0.0f;
            second.py = first.py = 0.0f;
            second.pz = first.pz = 0.0f;
            first.vx = normal.x;
            first.vy = normal.y;
            first.vz = normal.z;
            second.vx = enemy->floorNormal.x;
            second.vy = enemy->floorNormal.y;
            second.vz = enemy->floorNormal.z;
            njDistanceL2PL(&first, &second, &normal);
            if (njScalor(&normal) > 0.0f) {
                njUnitVector(&normal);
                normal.x *= 2.0f;
                normal.y *= 2.0f;
                normal.z *= 2.0f;
            }
            else {
                normal.x = 0.0f;
                normal.y = -2.0f;
                normal.z = 0.0f;
            }
            njAddVector(&work->pos, &normal);
            work->mode = 9;
            enemy->movementFlags &= ~1;
        }
        else {
            if (enemy->speed < 0.0f && (acceleration = enemy->acceleration) < 0.0f) enemy->acceleration = -acceleration;
            enemy->speed += enemy->acceleration;
            if (enemy->speed < 0.0f && previous > 0.0f) enemy->speed = 0.0f;
            if (enemy->speed > 3.4f) enemy->speed = 3.4f;
            if (enemy->speed < -3.4f) enemy->speed = -3.4f;
            enemy->verticalVelocity += -0.4f - 0.01f * enemy->verticalVelocity;
            cosine = enemy->speed * njCos(work->ang.y);
            work->pos.x += cosine;
            work->pos.y += enemy->verticalVelocity;
            sine = enemy->speed * njSin(work->ang.y);
            work->pos.z -= sine;
        }
    }
}
/** Scroll the ground enemy's material with its movement and draw the current animation or blend. */
void GroundEnemyDisplay(task *task) {
    u8 stackPadding[32]; // stack padding
    taskwk *work = task->twp;
    GroundEnemyWork *enemy = (GroundEnemyWork *)task->mwp;
    if (IsOutsideCameraDirectionRange(&work->pos, 30.0f) == 1) return;
    ApplyIndexedLight(8);
    if (work->smode == 1) njSetTexture(&textured_ground_enemy_texture_list_02);
    else njSetTexture(&textured_ground_enemy_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, (s32)((u32)work->ang.y + 0x4000u));
    if (work->smode == 1) OffsetChunkUVKeys(&textured_ground_enemy_chunk_model_04, &textured_ground_enemy_resource_descriptor_01, 0, enemy->textureScroll);
    else if (work->smode == 3) OffsetChunkUVKeys(&textured_ground_enemy_chunk_model_02, GROUND_ENEMY_ANIMATION(textured_ground_enemy_bytes_02), 0, enemy->textureScroll);
    else if (work->smode == 4) OffsetChunkUVKeys(&textured_ground_enemy_chunk_model_03, GROUND_ENEMY_ANIMATION(textured_ground_enemy_bytes_03), 0, enemy->textureScroll);
    else OffsetChunkUVKeys(&textured_ground_enemy_chunk_model_01, GROUND_ENEMY_ANIMATION(textured_ground_enemy_bytes_01), 0, enemy->textureScroll);
    if (enemy->animation.mode != 2) njCnkDrawCachedMotion(enemy->animation.object, enemy->animation.entries[enemy->animation.motion].motion, enemy->animation.frame);
    else njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended, enemy->animation.frame);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void GroundEnemyDestroy(task *task) {
    EnemyReleaseGroup(task);
    SE_Stop_ID((taskwk *)task);
}

void GroundEnemyUpdateMotionAndDamage(task *task, taskwk *work, GroundEnemyWork *enemy) {
    GroundEnemyUpdateMovement(work, enemy);
    EnemyUpdateGroundContact(work, GE_SHARED(enemy));
    GroundEnemyHandleDamage(task, work, enemy);
}
/** Resume patrol once the falling enemy makes contact with a walkable floor. */
void GroundEnemyUpdateFalling(task *task, taskwk *work, GroundEnemyWork *enemy) {
    f32 floorCos;
    GroundEnemyUpdateMovement(work, enemy);
    enemy->movementFlags &= ~512;
    EnemyUpdateGroundContact(work, GE_SHARED(enemy));
    GroundEnemyHandleDamage(task, work, enemy);
    floorCos = njCos(4096);
    if (enemy->floorNormal.y >= floorCos && 0.0f != njScalor(&enemy->floorNormal) && (enemy->movementFlags & 128)) work->mode = 1;
}

void GroundEnemyDamageMode(task *task, taskwk *work, GroundEnemyWork *enemy) {
    GroundEnemyHandleDamage(task, work, enemy);
}
/** Run the ground enemy's attack and recovery states while a player remains near its placement. */
void ObjectEEmi(task *task) {
    taskwk *work = task->twp;
    GroundEnemyWork *enemy = (GroundEnemyWork *)task->mwp;
    s32 near = 0;
    if (enemy) {
        f32 range = sqrtf(((const GroundSetCondition *)task->ocp)->distanceSquared);
        if (playertwp[0] && njDistanceP2P(&enemy->homePosition, &playertwp[0]->pos) < range) near = 1;
        if (playertwp[1] && njDistanceP2P(&enemy->homePosition, &playertwp[1]->pos) < range) near = 1;
    }
    if (work->mode && near != 1 && CheckRangeOut(task)) return;
    switch (work->mode) {
    case 0:
        GroundEnemyInitialize(task);
        return;
    case 1:
        GroundEnemyUpdateWandering(work, enemy);
        GroundEnemyUpdateActivation(work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        break;
    case 2:
        GroundEnemyTurnToTarget(work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        if (work->smode == 4 && work->mode == 2 && (enemy->movementFlags & 512)) {
            work->mode = 9;
            enemy->movementFlags &= ~1;
        }
        break;
    case 3:
        GroundEnemyPrepareCharge(task, work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        GroundEnemyEmitPairedMotionEffects(task, work, enemy);
        break;
    case 4:
        GroundEnemyUpdateCharge(work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        if (work->mode != 4) SE_Stop_ID((taskwk *)task);
        GroundEnemyEmitPairedMotionEffects(task, work, enemy);
        break;
    case 5:
        GroundEnemyBrakeAfterCharge(work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        break;
    case 11:
        GroundEnemyCreateDefeatEffects(work, enemy);
        DeadOut(task);
        return;
    case 6:
        GroundEnemyUpdateBombThrow(task, work, enemy);
        break;
    case 7:
        GroundEnemyDamageMode(task, work, enemy);
        break;
    case 8:
        GroundEnemyRecoverFromKnockback(work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        break;
    case 9:
        GroundEnemyUpdateFalling(task, work, enemy);
        break;
    }
    work->wtimer++;
    if (work->mode == 2 && work->smode != 4) work->cwp->info->push |= 112;
    else work->cwp->info->push &= ~112;
    if (work->mode != 8 && work->mode != 1 && work->mode != 2) {
        f32 floorCos;
        if (work->smode != 4 || (floorCos = njCos(4096), enemy->floorNormal.y > floorCos)) enemy->movementFlags &= ~512;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, GE_SHARED(enemy));
        enemy->textureScroll -= 32.0f * enemy->speed;
        EnemyUpdateAnimation(&enemy->animation);
    }
    CCL_Entry(task);
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *textured_ground_enemy_task_pointer_02;
task *textured_ground_enemy_task_pointer_01;
