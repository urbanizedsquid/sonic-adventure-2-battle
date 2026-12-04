#ifndef COMMON_CHAIN_ENEMY_DECLARATIONS_H
#define COMMON_CHAIN_ENEMY_DECLARATIONS_H

#include <MAIN/texture_list_load_api.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/enemy_local.h>
#include <MAIN/path_local.h>
#include <samt/sonic/sound.h>
#include <string.h>

#include <common/chain_enemy_work.h>

/* Each articulated chain has eight segments, nine sampled joints and a
 * separately allocated model tree. The texture byte and patrol timer share
 * the first word of the actual 0x22C-byte allocation. */
typedef struct ChainShapeWork {
    s8 textureFrame;
    u8 opaqueByteBeforePatrolTimer;
    s16 patrolTimer;
    f32 maximumX;
    f32 minimumX;
    f32 maximumZ;
    f32 minimumZ;
    NJS_POINT3 positionA;
    NJS_POINT3 positionB;
    u8 opaqueValuesBeforeLengthA[0x18];
    f32 lengthA;
    f32 lengthB;
    /* The final right-chain probe reads the first left-chain angle word
     * as a float. This view also spans the two scale arrays. */
    union {
        struct {
            f32 scaleA[8];
            f32 scaleB[8];
            Angle3 anglesA[8];
        };
        f32 aimProbes[17];
    };
    Angle3 anglesB[8];
    NJS_POINT3 jointsA[9];
    NJS_POINT3 jointsB[9];
    NJS_CNK_OBJECT *partA;
    NJS_CNK_OBJECT *partB;
} ChainShapeWork;

typedef struct ChainFragment {
    s16 frame;
    u16 opaqueHalfwordBeforeObject;
    NJS_CNK_OBJECT object;
    union {
        NJS_VECTOR velocity;
        f32 velocityComponent[3];
    };
    Angle direction;
    f32 value4C;
} ChainFragment;

size_assert(EnemyWork, 0x210);
size_assert(ChainShapeWork, 0x22C);
static_assert(OFFSET_OF(ChainShapeWork, aimProbes) == 0x4C);
static_assert(sizeof(((ChainShapeWork *)0)->aimProbes) == 0x44);
size_assert(ChainFragment, 0x50);
static_assert(OFFSET_OF(EnemyWork, minimum) == 0x0C);
static_assert(OFFSET_OF(EnemyWork, phase) == 0x18);
static_assert(OFFSET_OF(EnemyWork, initialYaw) == 0x1C);
static_assert(OFFSET_OF(EnemyWork, bobAngle) == 0x24);
static_assert(OFFSET_OF(EnemyWork, target) == 0x40);
static_assert(OFFSET_OF(EnemyWork, strength) == 0x47);
static_assert(OFFSET_OF(EnemyWork, movementFlags) == 0x4C);
static_assert(OFFSET_OF(EnemyWork, homePosition) == 0x58);
static_assert(OFFSET_OF(EnemyWork, targetPosition) == 0x64);
static_assert(OFFSET_OF(EnemyWork, originalScale) == 0x70);
static_assert(OFFSET_OF(EnemyWork, previous) == 0x7C);
static_assert(OFFSET_OF(EnemyWork, progress) == 0x94);
static_assert(OFFSET_OF(EnemyWork, physics) == 0xBC);
static_assert(OFFSET_OF(EnemyWork, spinStep) == 0x1C8);
static_assert(OFFSET_OF(EnemyWork, goalYaw) == 0x1D0);
static_assert(OFFSET_OF(EnemyWork, farRangeSquared) == 0x1DC);
static_assert(OFFSET_OF(EnemyWork, animation) == 0x1E0);
static_assert(OFFSET_OF(ChainShapeWork, positionA) == 0x14);
static_assert(OFFSET_OF(ChainShapeWork, lengthA) == 0x44);
static_assert(OFFSET_OF(ChainShapeWork, scaleA) == 0x4C);
static_assert(OFFSET_OF(ChainShapeWork, scaleB) == 0x6C);
static_assert(OFFSET_OF(ChainShapeWork, anglesA) == 0x8C);
static_assert(OFFSET_OF(ChainShapeWork, anglesB) == 0xEC);
static_assert(OFFSET_OF(ChainShapeWork, jointsA) == 0x14C);
static_assert(OFFSET_OF(ChainShapeWork, jointsB) == 0x1B8);
static_assert(OFFSET_OF(ChainShapeWork, partA) == 0x224);
static_assert(OFFSET_OF(ChainFragment, velocity) == 0x3C);
static_assert(OFFSET_OF(ChainFragment, direction) == 0x48);

extern NJS_TEXLIST chain_enemy_texture_list_02;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_19;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_26;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_28;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_29;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_33;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_34;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_32;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_27;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_18;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_23;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_24;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_25;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_30;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_31;
extern NJS_MOTION chain_enemy_motion_11;
extern NJS_MOTION chain_enemy_motion_12;
extern NJS_MOTION chain_enemy_motion_13;
extern NJS_MOTION chain_enemy_motion_14;
extern NJS_MOTION chain_enemy_motion_15;
extern NJS_MOTION chain_enemy_motion_16;
extern NJS_MOTION chain_enemy_motion_17;
extern NJS_MOTION chain_enemy_motion_18;
extern NJS_MOTION chain_enemy_motion_20;
extern NJS_MOTION chain_enemy_motion_19;
extern CCL_INFO chain_enemy_collision_shapes_08[18];
extern CCL_INFO chain_enemy_collision_shapes_07[18];
extern CCL_INFO chain_enemy_collision_shapes_06[2];
extern CCL_INFO chain_enemy_collision_shapes_09[18];
extern CCL_INFO chain_enemy_collision_shapes_10;
extern CCL_INFO chain_enemy_collision_shapes_11[2];
extern NJS_CNK_MODEL *chain_enemy_chunk_model_pointers_02[1];
extern EnemyMotionEntry chain_enemy_resource_descriptor_02[17];
extern EnemyMotionEntry chain_enemy_resource_descriptor_03[1];
extern PATH_TAG *chain_enemy_route_pointers[12];
extern s16 chain_enemy_signed_halfword_11[];
extern s16 chain_enemy_signed_halfword_10[];
extern s16 chain_enemy_signed_halfword_12[];
extern s16 chain_enemy_signed_halfword_17[];
extern s16 chain_enemy_signed_halfword_13[];
extern s16 chain_enemy_signed_halfword_18[];
extern s16 chain_enemy_signed_halfword_16[];
extern s16 chain_enemy_signed_halfword_14[];
extern s16 chain_enemy_signed_halfword_15[];
extern NJS_CNK_MODEL chain_enemy_chunk_model_06;
extern NJS_CNK_MODEL chain_enemy_chunk_model_04;
extern NJS_CNK_MODEL chain_enemy_chunk_model_05;
extern char chain_enemy_e_chaostex_name_02[11];
extern char chain_enemy_man_tex_name_02[7];
extern task *chain_enemy_task_pointer_02;
extern NJS_MATRIX chain_enemy_matrix_state_03;
extern NJS_MATRIX chain_enemy_matrix_state_04;
extern ChainShapeWork *chain_enemy_word_state_02;
extern s8 defaultObjectLightIndex;

void LoadExpandingProjectileTextures(void);
void LoadTimedBurstTexture(void);
void SpawnTimedBurst(s32, const NJS_POINT3 *);
void ChainEnemyTextureTaskExec(task *);
void EChaosTextureDestroy(task *);
void SpawnChargedExpandingProjectile(task *, f32, NJS_VECTOR *, NJS_POINT3 *);
void RailEnemyDisp(task *);
f32 njFraction(f32);
f32 fabsf(f32);
f32 asinf(f32);
f32 sqrtf(f32 value);
f32 atan2f(f32 y, f32 x);
s32 player_touch_attacks(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;
s32 CCL_HasDamageFlag(task *);
task *CCL_GetHitPlayerTaskWithNum(task *, s32);
void CCL_SetRange(task *, f32);
void AddEnemyTechniqueScore(s32);
void ApplyIndexedLight(s32);
void SetPlayerLaunchVelocityAndRotation(s32, const NJS_VECTOR *, const Angle3 *, s32);
void SetPlayerRumblePulsed(s32, s32, s32, s32);
void SetConditionFlag(task *, s8);
void OffConstantAttr(u32, u32);

void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void njCommitLegacyDrawState(void);
void njSetAuxLightIntensity(f32, f32);
void njSetAuxLightColor(f32, f32, f32);
void EChaosInitArmChains(taskwk *work, ChainShapeWork *variant);
void EChaosApplyArmPose(ChainShapeWork *variant);
void EChaosUpdateArmCollision(taskwk *work, ChainShapeWork *variant);
void EChaosDisableArmCollision(taskwk *work, ChainShapeWork *variant);
void EChaosExtendArms(ChainShapeWork *variant);
void EChaosRetractArms(ChainShapeWork *variant);
void EChaosTrackPlayerWithArms(taskwk *work, EnemyWork *motion, struct ChainShapeWork *auxiliary);
void EChaosInit(task *tp,taskwk *work);
void ChainEnemyChoosePatrolGoal(taskwk *work,EnemyWork *enemy);
void EChaosUpdatePatrolHeading(taskwk *work,EnemyWork *motion,struct ChainShapeWork *auxiliary);
void EChaosCheckPlayerNearHomeOffset(taskwk *work, EnemyWork *enemy);
void EChaosCheckDamage(task *tp,taskwk *twp,EnemyWork *motion);
void ChainEnemyMovementHook(taskwk *work, EnemyWork *motion);
void EChaosUpdateHoverHeight(taskwk *work, EnemyWork *motion);
void EChaosTransformPoint(taskwk *work,NJS_POINT3 *point);
void EChaosAimLaserUp(taskwk *work, struct ChainShapeWork *extra, NJS_POINT3 *position, NJS_VECTOR *velocity);
void EChaosAimLaserDown(taskwk *work, struct ChainShapeWork *extra, NJS_POINT3 *position, NJS_VECTOR *velocity);
void EChaosAimSweepingLaser(taskwk *work,EnemyWork *motion, NJS_POINT3 *origin,NJS_VECTOR *offset);
void EChaosFireLasers(task *tp,taskwk *work,EnemyWork *motion);
void ChainEnemyDeadOut(task *tp);
void EChaosWaitForPlayer(task *tp, taskwk *work, EnemyWork *motion);
void EChaosUpdateGuardCollision(task *tp, taskwk *work, EnemyWork *motion);
void EChaosSweepLasers(task *tp, taskwk *work, EnemyWork *motion);
void EChaosPrepareHoverArmAttack(task *tp, taskwk *work, EnemyWork *motion);
void EChaosHoverWaitForPlayer(task *tp, taskwk *work, EnemyWork *motion);
void EChaosHoverArmAttack(task *tp, taskwk *work, EnemyWork *motion);
void EChaosPrepareGroundArmAttack(task *tp, taskwk *work, EnemyWork *motion);
void EChaosGroundArmAttack(task *tp, taskwk *work, EnemyWork *motion);
void EChaosReleaseFragments(task *tp, taskwk *work, EnemyWork *motion);
void EChaosRecordModelJoints(NJS_CNK_OBJECT *object);
void EChaosDisp(task *tp);
void ObjectEChaos(task *tp);
void EChaosFragmentDisp(task *tp);
void EChaosFragmentDispRed(task *tp);
void EChaosFragmentFall(task *tp);
void EChaosFragmentChase(task *tp);
void EChaosFragmentCountdown(task *tp);
void EChaosFragmentBlast(task *tp);
void EChaosCreateFragment(task*parent);
void RailEnemyAfterActivation(task *self, taskwk *work, EnemyWork *enemy);
void EChaosSetDeadMode(taskwk *work, EnemyWork *enemy);
void ChainEnemyUpdatePlayerNearHomeFlag(taskwk *work, EnemyWork *enemy);
void ChainEnemyDestroy(task *tp);
void RailEnemyConfigurePath(taskwk *work, EnemyWork *enemy, PathTriggerWork *aux);
void RailEnemyUpdateRecovery(task *tp, taskwk *work, EnemyWork *enemy);
void PathChainEnemyDestroy(task *tp);
void RailEnemyTransformPoint(taskwk *work, NJS_POINT3 *point);
void RailEnemyAimVector(taskwk *work, const NJS_POINT3 *origin, NJS_VECTOR *velocity);
void RailEnemyUpdateAfterDelay(task *tp, taskwk *work, EnemyWork *enemy);
void RailEnemyPrepareRecovery(taskwk *work, EnemyWork *enemy);
#endif
