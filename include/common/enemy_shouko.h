#include <MAIN/chunk_shadow_api.h>
#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_ENEMY_SHOUKO_H
#define COMMON_ENEMY_SHOUKO_H
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_nearest_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/enemy_animation.h>
#include <stddef.h>

typedef struct EnemyWork EnemyWork;
EnemyWork *EnemyInitRewardGroup(task *), *EnemyAllocWork(task *);
void EnemySetHomePosition(taskwk *,EnemyWork *);
void EnemySavePositionAndReward(taskwk *,EnemyWork *);
void EnemyOnDefeated(taskwk *,EnemyWork *);
void EnemyReleaseGroup(task *);
s32 EnemyCheckDamage(taskwk *,EnemyWork *);
s32 player_touch_attacks(task *);
s32 CheckRangeOut(task *);
Angle EnemyTurnToPlayer(taskwk *,EnemyWork *,s32);
void CreateEnemyFragmentGroup(taskwk *,NJS_CNK_MODEL **,NJS_TEXLIST *);
task *CreateHeldEnemyBall(s32,NJS_CNK_OBJECT *,NJS_TEXLIST *,NJS_VECTOR *,const NJS_VECTOR *);

void ApplyIndexedLight(s32);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadControl3D(void);
void LoadConstantAttr(void);
void SetConstantAttrBits(u32,u32);
void constant_material_set(f32,f32,f32,f32);
s32 SE_CallAtPoint(s32,s32,s32,s16,const NJS_POINT3 *);
void SetPlayerRumble(s32,s32,s32,s32);
typedef struct EnemyParticle EnemyParticle;
EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);

#include <MAIN/path_local.h>

typedef struct ShoukoEnemyTaskWork {
    NJS_VECTOR velocity; u8 opaqueValuesBeforeTargetAngle[12]; Angle targetAngle,initialYaw;
    u8 opaqueValuesBeforePlayerIndex[0x24]; s8 playerIndex; u8 params; s8 pathIndex; u8 missilePhase;
    s16 attackTicks,opaqueHalfwordBeforeMovementFlags,movementFlags; u8 opaqueValuesAfterMovementFlags[6]; f32 opaqueFloatBeforeOrigin;
    NJS_POINT3 origin,targetPosition; u8 opaqueValuesBeforePreviousPosition[12]; NJS_POINT3 previousPosition;
    u8 opaqueValuesBeforePathDistance[12]; f32 pathDistance,bombSpacing,spawnDistance;
    u8 opaqueValuesBeforeShadowRadius[0x4C]; f32 shadowRadius,shadowRatio; u8 opaqueValuesBeforeOscillationAngle[0xD0];
    Angle oscillationAngle,turnStep; u8 opaqueValuesBeforeDesiredYaw[4]; Angle desiredYaw;
    u8 opaqueValuesBeforeAnimation[12]; EnemyAnimation animation;
} ShoukoEnemyTaskWork;
#define F020_SHARED(p) ((EnemyWork *)(p))

/* The line task uses two genuine point elements over its work's angle/position slots. */
typedef struct ShoukoLineTaskWork {
    s8 mode, smode; u8 id, btimer; s16 flag; u16 wtimer;
    NJS_POINT3 endpoints[2];
    NJS_VECTOR velocity;
    colliwk *cwp;
} ShoukoLineTaskWork;

extern NJS_CNK_MODEL *enemy_shouko_chunk_model_pointers[8];
extern NJS_TEXLIST enemy_shouko_texture_list;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_01;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_03;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_02;
extern PATH_TAG *enemy_shouko_route_pointers[2];
extern CCL_INFO enemy_shouko_collision_shapes_01[6];
extern CCL_INFO enemy_shouko_collision_shapes_02[2];
extern CCL_INFO enemy_shouko_collision_shapes_03;
extern CCL_INFO enemy_shouko_collision_shapes_04[2];
extern task *enemy_shouko_task_pointer;
extern char enemy_shouko_e_shotex_name[];
extern char enemy_shouko_man_tex_name[];
extern char enemy_shouko_enemy_shouko_bullet_executor_name[];
extern char enemy_shouko_enemy_shouko_bomb_executor_name[];
extern u32 enemy_shouko_unsigned_word[2];
extern NJS_POINT3 enemy_shouko_points[2];
void EnemyShoukoTextureTaskExec(task *);
void EnemyShoukoTextureDestroy(task *);
void SpawnShrinkingSprite(task *,s32,NJS_POINT3 *,NJS_VECTOR *);
void LoadShrinkingSpriteTextures(void);
void EnemyLightLoadTexture(void);
void LoadTimedBurstTexture(void);
void SpawnTimedBurst(s32,const NJS_VECTOR *);

extern NJS_MATRIX nj_unit_matrix;
extern s8 defaultObjectLightIndex;
extern s16 enemyGroupActivationBits;
Angle DiffAngle(Angle,Angle);
Angle AdjustAngle(Angle,Angle,Angle);
extern PlayerNearestLookup FindNearestPlayerIndex;
f32 njDistanceP2P(const NJS_POINT3 *,const NJS_POINT3 *);
void Dead(task *);
void DeadOut(task *);
s32 CheckRangeOutWithR(task *,f32);
void AddEnemyTechniqueScore(s32);
void CCL_SetRange(task *,f32);
void CCL_CalcRangeFromWork(colliwk *);
void line_queue(const NJS_POINT3 *,const u32 *,s32);
void CreateLargeGunfireEffect(NJS_POINT3 *,NJS_VECTOR *);
void SE_CallLoopAtPoint(s32,taskwk *,s32,s32,const NJS_POINT3 *);


void EnemyShoukoInit(task *tp, taskwk *twp);
void EnemyShoukoUpdateYaw(taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoSetDeadMode(taskwk *twp, ShoukoEnemyTaskWork *unused_enemy);
void EnemyShoukoCheckDamage(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoFollowPath(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy);
void ShoukoEnemyDestroy(task *tp);
void ShoukoEnemyDeadOut(task *tp);
void EnemyShoukoTransformPoint(taskwk *twp, NJS_VECTOR *point);
void EnemyShoukoTransformVector(taskwk *twp, NJS_VECTOR *point);
void EnemyShoukoAimAtPlayer(taskwk *twp, NJS_VECTOR *point, NJS_VECTOR *direction);
void EnemyShoukoFireBullet(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoDropBomb(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoEmitExhaust(taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoUpdatePathAttack(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoUpdateHover(taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoUpdateHoverAttack(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoDisp(task *tp);
void ObjectEShouko(task *tp);
void EnemyShoukoTriggerInit(task *tp);
void EnemyShoukoTriggerDisp(task *tp);
void EnemyShoukoTriggerDest(task *tp);
void EnemyShoukoTriggerExec(task *tp);
void EnemyShoukoBulletMove(ShoukoLineTaskWork *line);
void EnemyShoukoBulletDisp(task *tp);
void EnemyShoukoBulletCheckHit(ShoukoLineTaskWork *work);
void EnemyShoukoUpdateBullet(ShoukoLineTaskWork *line);
void EnemyShoukoBulletDest(task *tp);
void EnemyShoukoBulletExecutor(task *tp);
void EnemyShoukoBulletInit(task *tp);
void EnemyShoukoSpawnBullet(task *tp, NJS_VECTOR *point, NJS_VECTOR *direction);
void EnemyShoukoBombMove(taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoBombSpawnBlast(s32 variant, NJS_VECTOR *point);
void EnemyShoukoBombDisp(task *tp);
void EnemyShoukoBombCheckHit(taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoBombUpdateFlight(taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoBombFuseDisp(task *tp);
void EnemyShoukoBombBlastNoDisp(task *tp);
void EnemyShoukoBombUpdateFuse(taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoBombUpdateBlast(taskwk *twp, ShoukoEnemyTaskWork *enemy);
void EnemyShoukoBombDestroy(task *tp);
void EnemyShoukoBombExecutor(task *tp);
void EnemyShoukoBombInit(task *tp);
void EnemyShoukoSpawnBomb(task *tp, NJS_VECTOR *point, NJS_VECTOR *direction, f32 spacing, s32 phase);

#define F020_ASSERT(name, condition) typedef char f020_##name[(condition) ? 1 : -1]
F020_ASSERT(work_size, sizeof(ShoukoEnemyTaskWork) == 0x210);
F020_ASSERT(animation, offsetof(ShoukoEnemyTaskWork, animation) == 0x1E0);
F020_ASSERT(path_sample_size, sizeof(PathSample) == 0x44);
F020_ASSERT(special_size, sizeof(PathTriggerWork) == 0x3C);
F020_ASSERT(line_size, sizeof(ShoukoLineTaskWork) == 0x30);
F020_ASSERT(line_endpoints, offsetof(ShoukoLineTaskWork, endpoints) == 8);
F020_ASSERT(line_velocity, offsetof(ShoukoLineTaskWork, velocity) == 0x20);
F020_ASSERT(line_collision, offsetof(ShoukoLineTaskWork, cwp) == 0x2C);
F020_ASSERT(shadow_radius, offsetof(ShoukoEnemyTaskWork, shadowRadius) == 0xEC);
F020_ASSERT(shadow_ratio, offsetof(ShoukoEnemyTaskWork, shadowRatio) == 0xF0);
F020_ASSERT(path_distance, offsetof(ShoukoEnemyTaskWork, pathDistance) == 0x94);
F020_ASSERT(spawn_distance, offsetof(ShoukoEnemyTaskWork, spawnDistance) == 0x9C);
F020_ASSERT(origin, offsetof(ShoukoEnemyTaskWork, origin) == 0x58);
F020_ASSERT(previous_position, offsetof(ShoukoEnemyTaskWork, previousPosition) == 0x7C);
F020_ASSERT(flags, offsetof(ShoukoEnemyTaskWork, movementFlags) == 0x4C);
F020_ASSERT(target_yaw, offsetof(ShoukoEnemyTaskWork, targetAngle) == 0x18);
F020_ASSERT(initial_yaw, offsetof(ShoukoEnemyTaskWork, initialYaw) == 0x1C);
F020_ASSERT(turn_step, offsetof(ShoukoEnemyTaskWork, turnStep) == 0x1C8);
F020_ASSERT(desired_yaw, offsetof(ShoukoEnemyTaskWork, desiredYaw) == 0x1D0);
#undef F020_ASSERT
#endif
