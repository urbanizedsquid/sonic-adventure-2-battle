#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_GROUND_ENEMY_H
#define COMMON_GROUND_ENEMY_H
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
#ifdef GROUND_ENEMY_TYPED_MATERIAL_ANIMATION
#include <include/MAIN/chunk_texture_animation.h>
extern ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_02;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_03;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_01;
#else
struct ChunkMaterialAnimationGC;
#ifndef GROUND_ENEMY_OWNS_UV_CHANGE
extern struct ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01;
#endif
extern u8 textured_ground_enemy_bytes_02[];
extern u8 textured_ground_enemy_bytes_03[];
extern u8 textured_ground_enemy_bytes_01[];
#endif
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
#ifndef GROUND_ENEMY_TYPED_MATERIAL_ANIMATION
extern void OffsetChunkUVKeys(NJS_CNK_MODEL *,void *,s32,s32);
#endif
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
#endif
