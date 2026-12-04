#include <MAIN/chunk_shadow_api.h>
#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_KYOKO_ENEMY_RUNTIME_H
#define COMMON_KYOKO_ENEMY_RUNTIME_H
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_nearest_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/enemy_animation.h>
#include <stddef.h>

/* The shared constructors allocate this real 0x210-byte heap record. */
typedef struct KyokoEnemyWork {
    f32 speed;
    f32 vertical;
    f32 lateral;
    f32 accel;
    f32 vertical_accel;
    f32 lateral_accel;
    s32 wander_timer;
    u8 opaqueValuesBeforeTargetTask[36];
    task *target_task;
    s8 damager;
    u8 opaqueByteBeforeDirection;
    s8 direction;
    s8 parameter;
    s16 delay;
    s16 opaqueHalfwordBeforeFlags;
    s16 flags;
    s16 textureFrame;
    s16 modelAngle;
    u8 opaqueValuesBeforeOrigin[6];
    NJS_POINT3 origin;
    NJS_POINT3 target;
    u8 opaqueValuesBeforePrevious[12];
    NJS_POINT3 previous;
    NJS_POINT3 weapon_position;
    f32 attack_speed;
    f32 attack_height;
    f32 hit_speed;
    NJS_VECTOR normal;
    u8 opaqueValuesBeforeCenter[16];
    NJS_POINT3 center;
    f32 ceilingOffset;
    f32 collisionRadius;
    f32 verticalOffset;
    f32 opaqueFloatAfterVerticalOffset;
    f32 opaqueFloatBeforeFloorBounce;
    f32 floorBounce;
    f32 opaqueFloatAfterFloorBounce;
    f32 opaqueFloatBeforeShadowRadius;
    u32 opaqueWordBeforeShadowRadius;
    f32 shadowRadius;
    f32 shadowRatio;
    u8 opaqueValuesBeforeQueryY[4];
    f32 queryY;
    u8 opaqueValuesBeforeFloor[84];
    f32 floor;
    u8 opaqueValuesBeforeVelocityScale[108];
    f32 velocityScale;
    s32 bob;
    s32 turn;
    s32 opaqueWordBeforeTargetAngle;
    s32 target_angle;
    s32 view_angle;
    f32 viewRangeSquared;
    f32 nearRangeSquared;
    EnemyAnimation animationState;
} KyokoEnemyWork;
typedef struct EnemyWork EnemyWork;
#define F013_SHARED(p) ((EnemyWork *)(p))

extern NJS_MATRIX nj_unit_matrix;
extern NJS_CNK_OBJECT shadow_volume_root;
extern s8 defaultObjectLightIndex;
extern task *CCL_IsHitPlayer(task *);
extern f32 fabsf(f32);
extern f32 asinf(f32);
extern f32 powf(f32,f32);
extern f32 njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
extern s32 DiffAngle(s32,s32);
extern PlayerNearestLookup FindNearestPlayerIndex;
extern s32 CheckRangeOut(task *);
extern s32 player_touch_attacks(task *);
extern void AddEnemyTechniqueScore(s32);
extern void DeadOut(task *);
extern EnemyWork *EnemyInitRewardGroup(task *);
extern void EnemySetHomePosition(taskwk *,EnemyWork *);
extern void EnemyUpdateGroundContact(taskwk *,EnemyWork *);
extern void EnemySavePositionAndReward(taskwk *,EnemyWork *);
extern void EnemyOnDefeated(taskwk *,EnemyWork *);
extern s32 EnemyCheckDamage(taskwk *,EnemyWork *);
extern s32 EnemyFindPlayerNearHome(taskwk *,EnemyWork *);
extern s32 EnemyFindPlayerNearHomeOffset(taskwk *,EnemyWork *);
extern Angle EnemyTurnToHome(taskwk *,EnemyWork *);
extern Angle EnemyTurnToPlayer(taskwk *,EnemyWork *,s32);
extern void EnemyClampToHomeRadiusXZ(taskwk *,EnemyWork *,f32);
extern f32 EnemyHomeDistanceXZSquared(taskwk *, EnemyWork *);
extern void EnemyUpdateAnimation(EnemyAnimation *);
extern void CreateEnemyFragmentGroup(taskwk *,NJS_CNK_MODEL **,NJS_TEXLIST *);
extern task *CreateHeldEnemyBall(s32,NJS_CNK_OBJECT *,NJS_TEXLIST *,NJS_VECTOR *,const NJS_VECTOR *);
extern f32 ApproachFloat(f32,f32,f32);
extern void EnemyReleaseGroup(task *);
/* Sound cleanup compares an opaque owner identity without dereferencing it. */


extern void SoundStartFollowingLoop(s32,task *,s32,s32);
extern s32 IsOutsideCameraDirectionRange(const NJS_POINT3 *,f32);
extern void ApplyIndexedLight(s32);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
extern void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *,const NJS_MOTION_LINK *,f32);
extern void OnControl3D(u32);
extern void OffControl3D(u32);

extern CCL_INFO kyoko_enemy_collision_shapes[];
extern NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[];
extern NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[];
extern NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[];
extern NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[];
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_05;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_01;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_02;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;
extern NJS_TEXLIST kyoko_enemy_texture_list;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern EnemyMotionEntry kyoko_enemy_resource_descriptor[];
extern task *kyoko_enemy_task_pointer;
extern char kyoko_enemy_e_kyokotex_name[];
extern char kyoko_enemy_man_tex_name[];
extern void AttachmentGCLoadCache(void);
extern void LoadEnemyBulletTextures(void);
extern void LoadExpandingProjectileTextures(void);
extern void LoadShrinkingSpriteTextures(void);
extern void EmitRadialPhaseDust(const NJS_POINT3 *,f32,f32,s32);
extern void CreateEnemyBullet(task *,s32,const NJS_VECTOR *,const NJS_POINT3 *);
extern void SpawnExpandingProjectile(task *,f32,NJS_VECTOR *,NJS_POINT3 *);
extern void UpdateExpandingProjectileAim(task *,NJS_VECTOR *,NJS_POINT3 *);
extern void AttachmentGCCreate(task *,NJS_VECTOR *,NJS_POINT3 *);
extern void HoverShooterTextureTaskExec(task *);
extern void KyokoTextureTaskDestroy(task *);
extern void SpawnShrinkingSprite(task *,s32,NJS_POINT3 *,NJS_VECTOR *);

void HoverShooterInitialize(task *task);
void HoverShooterTransformPoint(taskwk *work,NJS_POINT3 *point);
void HoverShooterRotateVector(taskwk *work,NJS_VECTOR *vector);
void HoverShooterUpdateFacing(taskwk *work,KyokoEnemyWork *enemy);
void HoverShooterUpdateDistanceFlag(taskwk *work, KyokoEnemyWork *enemy);
void HoverShooterSetDeadMode(taskwk *work, KyokoEnemyWork *unused_enemy);
void HoverShooterHandleDefeat(task *tp,taskwk *work,KyokoEnemyWork *enemy);
void HoverShooterUpdatePlayerNearHomeFlag(taskwk *work,KyokoEnemyWork *enemy);
void HoverShooterUpdateMovement(task *tp,taskwk *work,KyokoEnemyWork *motion);
void HoverShooterUpdateVerticalTracking(taskwk *work,KyokoEnemyWork *motion);
int HoverShooterMoveToTargetHeight(taskwk *work, KyokoEnemyWork *motion);
void HoverShooterAimVelocityAtNearestPlayer(taskwk *work, NJS_POINT3 *origin, NJS_VECTOR *velocity);
void HoverShooterFireBullet(task *tp, taskwk *work, KyokoEnemyWork *motion);
void HoverShooterFireLaser(task *tp, taskwk *work, KyokoEnemyWork *motion);
void HoverShooterUpdateLaserAim(task *tp, taskwk *work, KyokoEnemyWork *motion);
void HoverShooterFireCaptureProjectile(task *tp, taskwk *work, KyokoEnemyWork *motion);
void HoverShooterTrackAttackHeight(taskwk *work, KyokoEnemyWork *motion);
void HoverShooterDestroy(task *tp);
void HoverShooterDeadOut(task *task);
void HoverShooterUpdateHoveringAttacks(task *tp, taskwk *work, KyokoEnemyWork *enemy);
void HoverShooterUpdateMovingAttacks(task *tp, taskwk *work, KyokoEnemyWork *enemy);
void HoverShooterUpdateHeightApproach(task *tp, taskwk *work, KyokoEnemyWork *enemy);
void HoverShooterDisplay(task *tp);
void HoverShooterExecute(task *tp);

#define F013_ASSERT(n,e) typedef char n[(e)?1:-1]
F013_ASSERT(f013_work_size,sizeof(KyokoEnemyWork)==0x210);
F013_ASSERT(f013_animation_size,sizeof(EnemyAnimation)==0x30);
F013_ASSERT(f013_motion_entry_size,sizeof(EnemyMotionEntry)==0x10);
F013_ASSERT(f013_motion_link_size,sizeof(NJS_MOTION_LINK)==0x10);
F013_ASSERT(f013_work_animation,offsetof(KyokoEnemyWork,animationState)==0x1E0);
F013_ASSERT(f013_work_link,offsetof(KyokoEnemyWork,animationState.blended)==0x200);
F013_ASSERT(f013_direction,offsetof(KyokoEnemyWork,direction)==0x46);
F013_ASSERT(f013_parameter,offsetof(KyokoEnemyWork,parameter)==0x47);
F013_ASSERT(f013_delay,offsetof(KyokoEnemyWork,delay)==0x48);
F013_ASSERT(f013_flags,offsetof(KyokoEnemyWork,flags)==0x4C);
F013_ASSERT(f013_texture,offsetof(KyokoEnemyWork,textureFrame)==0x4E);
F013_ASSERT(f013_angle,offsetof(KyokoEnemyWork,modelAngle)==0x50);
F013_ASSERT(f013_home,offsetof(KyokoEnemyWork,origin)==0x58);
F013_ASSERT(f013_speed,offsetof(KyokoEnemyWork,attack_speed)==0x94);
F013_ASSERT(f013_height,offsetof(KyokoEnemyWork,attack_height)==0x98);
F013_ASSERT(f013_radius,offsetof(KyokoEnemyWork,collisionRadius)==0xCC);
F013_ASSERT(f013_shadow,offsetof(KyokoEnemyWork,shadowRadius)==0xEC);
F013_ASSERT(f013_query_y,offsetof(KyokoEnemyWork,queryY)==0xF8);
F013_ASSERT(f013_scale_velocity,offsetof(KyokoEnemyWork,velocityScale)==0x1C0);
F013_ASSERT(f013_view_range,offsetof(KyokoEnemyWork,viewRangeSquared)==0x1D8);
F013_ASSERT(f013_near_range,offsetof(KyokoEnemyWork,nearRangeSquared)==0x1DC);
#undef F013_ASSERT
#endif
