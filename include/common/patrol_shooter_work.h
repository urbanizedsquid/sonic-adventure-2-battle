#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_FAMILY_F010_H
#define COMMON_FAMILY_F010_H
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
#include <MAIN/enemy_animation.h>
#include <stddef.h>
#include <stdlib.h>


typedef struct EnemyWork EnemyWork;

extern s32 CheckRangeOut(task *);
task* CreateHeldEnemyBall(s32 player, NJS_CNK_OBJECT* object, NJS_TEXLIST* textures, NJS_VECTOR* scale, const NJS_VECTOR* offset);
void EnemyReadHomeOffset(taskwk* twp, EnemyWork* work);
void EnemyUpdateAnimation(EnemyAnimation* animation);
void EnemyOnDefeated(taskwk *tw, EnemyWork *ew);
s32 EnemyCheckDamage(taskwk *twp, EnemyWork *enemy);
void CreateEnemyFragmentGroup(taskwk *twp, NJS_CNK_MODEL **models, NJS_TEXLIST *textures);
Angle EnemyTurnToPlayer(taskwk *work, EnemyWork *steering, s32 player);
void EnemyClampToHomeRadius(taskwk *work, EnemyWork *steering, f32 radius);
f32 EnemyHomeDistanceXZSquared(taskwk* work, EnemyWork* enemy);
void EnemySavePositionAndReward(taskwk *work,EnemyWork *enemy);
void EnemySetHomePosition(taskwk *work,EnemyWork *enemy);
void EnemyUpdateGroundContact(taskwk *work,EnemyWork *enemy);
void EnemyDrawShadow(taskwk *work, EnemyWork *enemy);
s32 EnemyFindPlayerNearHomeOffset(taskwk *twp,EnemyWork *work);
s32 EnemyFindPlayerNearHome(taskwk *twp,EnemyWork *work);
s32 EnemyFindPlayerNearBody(taskwk *twp,EnemyWork *work);
void EnemyReleaseGroup(task *tp);
EnemyWork *EnemyInitGroup(task *tp);
EnemyWork *EnemyInitRewardGroup(task *tp);
extern f32 ApproachFloat(f32,f32,f32);
extern void SetPlayerRumble(s32,s32,s32,s32);

extern s32 SE_CallAtPoint(s32,s32,s32,s16,const NJS_POINT3 *);
extern f32 sqrtf(f32);
extern f32 atan2f(f32, f32);
extern f32 asinf(f32);
extern f32 fabsf(f32);
extern NJS_MATRIX nj_unit_matrix;
extern s32 player_touch_attacks(task *);
extern void ApplyIndexedLight(s32);
extern task *CCL_IsHitPlayer(task *);
extern void AddEnemyTechniqueScore(s32);

extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
extern void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);

extern PlayerNearestLookup FindNearestPlayerIndex;
extern f32 njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);


/* The 0x210-byte block allocated by the shared enemy constructors. */
typedef struct PatrolShooterWork {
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
    u8 opaqueValuesBeforePlayer[2];
    s8 player;
    s16 delay;
    s16 opaqueHalfwordBeforeFlags;
    s16 flags;
    s16 opaqueHalfwordBeforeSpin;
    s16 spin;
    u8 opaqueValuesBeforeOrigin[6];
    NJS_POINT3 origin;
    NJS_POINT3 target;
    u8 opaqueValuesBeforePrevious[12];
    NJS_POINT3 previous;
    NJS_POINT3 weapon_position;
    f32 attack_speed;
    u8 opaqueValuesBeforeHitSpeed[4];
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
    u8 opaqueValuesBeforeShadowRadius[8];
    f32 shadowRadius;
    f32 shadowRatio;
    u8 opaqueValuesBeforeQueryY[4];
    f32 queryY;
    u8 opaqueValuesBeforeFloor[84];
    f32 floor;
    u8 opaqueValuesBeforeBob[112];
    s32 bob;
    s32 turn;
    s32 opaqueWordBeforeTargetAngle;
    s32 target_angle;
    s32 view_angle;
    f32 viewRangeSquared;
    f32 nearRangeSquared;
    EnemyAnimation animation;
} PatrolShooterWork;
#define F010_WORK(tp) ((PatrolShooterWork *)(tp)->mwp)
#define F010_SHARED(p) ((EnemyWork *)(p))

extern s8 defaultObjectLightIndex;
extern CCL_INFO ai_enemy_collision_shapes[];
extern NJS_CNK_OBJECT ai_enemy_chunk_object_01;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_03;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_02;
extern NJS_CNK_OBJECT golem_chunk_object_01;
extern NJS_CNK_OBJECT golem_chunk_object_02;
extern NJS_CNK_OBJECT golem_chunk_object_03;
extern NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[];
extern NJS_TEXLIST ai_enemy_texture_list;
extern char ai_enemy_e_aitex_name[];
extern char ai_enemy_man_tex_name[];
extern EnemyMotionEntry ai_enemy_resource_descriptor[];
extern task *patrol_shooter_state_task_pointer;
extern NJS_MATRIX patrol_shooter_state_matrix_state;
extern PatrolShooterWork *patrol_shooter_state_word_state;
extern void LoadEnemyBulletTextures(void);
extern void AttachmentGCLoadCache(void);
extern void LoadExpandingProjectileTextures(void);
extern void EnemyLightLoadTexture(void);
extern void LoadShrinkingSpriteTextures(void);
extern void PatrolShooterTextureTaskExec(task *);
extern void PatrolShooterTextureTaskDestroy(task *);
extern void SpawnShrinkingSprite(task *, s32, NJS_POINT3 *, NJS_VECTOR *);
extern void CreateEnemyBullet(task *, s32, const NJS_VECTOR *, const NJS_POINT3 *);
extern void SpawnExpandingProjectile(task *, f32, NJS_VECTOR *, NJS_POINT3 *);
extern void AttachmentGCCreate(task *, NJS_VECTOR *, NJS_POINT3 *);
extern void EmitRadialPhaseDust(const NJS_POINT3 *, f32, f32, s32);
extern void SpawnEnemyLight(task *, s32, const NJS_POINT3 *);
extern s32 DiffAngle(s32, s32);
extern s32 CCL_HasHit(task *);
extern s32 player_hit_attacks(task *, task *);
extern void SetPlayerLaunchVelocityAndRotation(s32, NJS_VECTOR *, Angle3 *, s32);
extern void SoundStartFollowingLoop(s32, task *, s32, s32);
extern void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
extern s32 CheckFlag0x20(task *);
extern void SetFlag0x20(task *);
extern void DeadOut(task *);

void PatrolShooterInitialize(task *tp, taskwk *work);
void PatrolShooterChoosePatrolGoal(taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterUpdateSteering(taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterUpdateHomeRangeFlag(taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterEnterDeadOut(taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterCheckAndApplyDamage(task *tp, taskwk *work, PatrolShooterWork *enemy);
void PatrolShooterUpdateMobileDetection(taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterUpdateStandingDetection(taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterUpdateHoverMovement(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterUpdateFalling(taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterMovementHook(taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterTransformPoint(taskwk *work,NJS_POINT3 *point);
void PatrolShooterRotateVector(taskwk *work,NJS_VECTOR *point);
void PatrolShooterEmitMotionEffects(taskwk *work);
void PatrolShooterAimVelocityAtPlayer(taskwk *work,NJS_POINT3 *position,NJS_VECTOR *velocity);
void PatrolShooterEmitPrimaryAttack(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterEmitConfiguredAttack(task *tp, taskwk *work, PatrolShooterWork *enemy);
void PatrolShooterEmitAlternateAttack(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterDestroy(task *tp);
void PatrolShooterUpdateDeadOut(task *tp);
void PatrolShooterWaitForStandingDetection(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterUpdateStandingCombat(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterWaitForNearbyPlayer(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterUpdateFallAndLanding(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterHoverPatrol(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterPursuePlayer(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterWaitForStandingRecovery(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterUpdateHookedMovement(task *tp,taskwk *work,PatrolShooterWork *enemy);
void PatrolShooterCaptureAttachmentPosition(NJS_CNK_OBJECT *object);
void PatrolShooterDisplay(task *tp);
void PatrolShooterExecute(task *tp);

#define F010_ASSERT(n, e) typedef char n[(e) ? 1 : -1]
F010_ASSERT(f010_work_size, sizeof(PatrolShooterWork) == 0x210);
F010_ASSERT(f010_animation, offsetof(PatrolShooterWork, animation) == 0x1E0);
F010_ASSERT(f010_link, offsetof(PatrolShooterWork, animation.blended) == 0x200);
F010_ASSERT(f010_target, offsetof(PatrolShooterWork, target_task) == 0x40);
F010_ASSERT(f010_timer, offsetof(PatrolShooterWork, wander_timer) == 0x18);
F010_ASSERT(f010_weapon, offsetof(PatrolShooterWork, weapon_position) == 0x88);
F010_ASSERT(f010_bob, offsetof(PatrolShooterWork, bob) == 0x1C4);
F010_ASSERT(f010_collision, offsetof(PatrolShooterWork, collisionRadius) == 0xCC);
F010_ASSERT(f010_shadow, offsetof(PatrolShooterWork, shadowRadius) == 0xEC);
F010_ASSERT(f010_animation_size, sizeof(EnemyAnimation) == 0x30);
F010_ASSERT(f010_object_size, sizeof(NJS_CNK_OBJECT) == 0x38);
F010_ASSERT(f010_matrix_size, sizeof(NJS_MATRIX) == 0x30);
#undef F010_ASSERT
#endif
