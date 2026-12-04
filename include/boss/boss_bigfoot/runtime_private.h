#ifndef BIGFOOT_RUNTIME_PRIVATE_H
#define BIGFOOT_RUNTIME_PRIVATE_H
#include <include/boss/boss_bigfoot/collision_configuration.h>
#include <include/boss/boss_bigfoot/joint_limits.h>
#include <common/boss_aim.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/move.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/camera.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/ginja.h>
#include <Dolphin/gx.h>
#include <Dolphin/mtx.h>
#include <MAIN/camera_modes_local.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/particle_emitters_local.h>
#include <common/boss_collision_child.h>
#include <common/boss_gauge.h>
#include <include/boss/boss_bigfoot/particle_placement.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#ifdef BIGFOOT_EXTERNAL_SQRTF
f32 sqrtf(f32);
#else
#include <math.h>
#endif

/* Complete constructor allocation (0xC8) and common boss work (0x2C). */
typedef struct BossTextureCameraGC
{
  Vec position;
  Vec direction;
  Angle roll;
  Angle ang;
  Float n_clip;
  Float f_clip;
} BossTextureCameraGC;

typedef MOVE_WORK BigfootMove;

typedef struct BigfootEffect BigfootEffect;

typedef struct BigfootWork
{
  BigfootEffect *effect;
  task *history[16];
  s32 opaqueAfterHistory;
  s32 opaqueMiddleWorkWord;
  s32 opaqueBeforeTask;
  task *task50;
  task *task54;
  Angle3 angles58;
  NJS_POINT3 position64;
  f32 playerDistance;
  GXTexObj texture74;
  void *image94;
  NJS_MATRIX textureMatrix98;
} BigfootWork;

typedef struct BigfootCommon
{
  s8 opaqueByteBeforeMove;
  s8 opaqueByteBeforeMove2;
  s8 passCount;
  s8 opaqueByteBeforeMove3;
  s32 opaqueWordBeforeMove;
  MOVE_WORK *move;
  MOTION_CTRL *motion;
  BigfootWork *work;
  task *effect14;
  task *effect18;
  NJS_POINT3 position;
  f32 health;
} BigfootCommon;

typedef BossAimConfig BigfootAimConfig;

typedef struct BossMotionInput
{
  s8 kind;
  NJS_POINT3 *start;
  NJS_POINT3 *end;
  const NJS_VECTOR *velocity;
} BossMotionInput;

typedef struct BigfootPositionNormal
{
  NJS_POINT3 position;
  NJS_VECTOR normal;
} BigfootPositionNormal;

typedef struct BigfootVertexChunk4
{
  u16 type;
  u16 size;
  u16 count;
  u16 index;
  BigfootPositionNormal vertex[4];
  u32 end;
} BigfootVertexChunk4;

typedef struct BigfootVertexChunk3
{
  u16 type;
  u16 size;
  u16 count;
  u16 index;
  BigfootPositionNormal vertex[3];
  u32 end;
} BigfootVertexChunk3;


CCL_INFO *CCL_GetInfo(task *tp, s32 index);
task *CCL_IsHitPlayer(task *tp);
void MOV_SetGravity(task *tp, f32 gravity);
s32 SubAngle(s32 first, s32 second);
extern NJS_MATRIX *_nj_current_matrix_ptr_;
void SubtractVectors(const NJS_VECTOR *first, const NJS_VECTOR *second, NJS_VECTOR *result);
void CCL_SetInfoCenter(task *tp, s32 index, const NJS_POINT3 *position);
BOOL CCL_HasDamageFlag(task *tp);
void Serif_Stop(void);
void constant_material_set(f32 a, f32 r, f32 g, f32 b);
void FinishStageRun(s32 winner);
void DisablePlayerPadRead(s32 player);
void EnablePlayerPadRead(s32 player);
void ApplyIndexedLight(s32 index);
f32 PointDistance(const NJS_POINT3 *first, const NJS_POINT3 *second);
void LoadControl3D(void);
void SaveControl3D(void);
void SetConstantAttrBits(u32 first, u32 second);
void LoadConstantAttr(void);
void SaveConstantAttr(void);
void DrawGinjaMotionControl(GJS_OBJECT *object, MOTION_CTRL *control);
s32 MOV_GetAngleToAimPos(task *tp);
void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);
void SetPlayerLaunchVelocityAndRotation(int player, const NJS_VECTOR *input, const Angle3 *rotation, int time);
void QueueShadowTexture(u32 flags, const NJS_POINT3 *position, float radius, GXTexObj *texture, void *pixels, NJS_MATRIX *matrix);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
void RestorePlayerCameraMode(s32 player);
void gjSetCurrentMatrixIdentity(void);
void gjSetMotionObjectCallback(void (*callback)(const GJS_OBJECT *));
BigfootCommon *CreateBossTaskWork(task *);
void DestroyBossTaskWork(task *);
task *BossGaugeGCCreate(task *parent, f32 *health);
void GolemSetCameraPosition(BigfootCommon *, const NJS_POINT3 *, const NJS_VECTOR *);
void CreateBossOmochaoHint(s32, s32, task *);
task *CreateGroboVoiceSequence(task *, u8, const f32 *);
task *CreateBigFootAircraftAnchor(task *, s32, const NJS_POINT3 *, const NJS_VECTOR *);
void ShakeBigFootCameraByDistance(NJS_POINT3 *, s32);
task *AimCreate(task *, const BigfootAimConfig *);
void AimSetMode(task *, s8);
Angle3 *AimGetAngles(task *);
BigfootEffect *CreateJointControl(GJS_OBJECT *, NJS_POINT3 *);
void FreeJointControl(BigfootEffect *);
void SetJointLimits(BigfootEffect *, const BigfootEffectAngles *);
s32 ReturnJointToRest(BigfootEffect *);
void ApplyLimitedJoint(BigfootEffect *, const Angle3 *);
void RestoreJoint(BigfootEffect *);
void BeamEmitterCreate(task *, const BossMotionInput *);
void ResetChildEffect(task *);
void GroboAdvanceTimer(u8 *, u8);
s32 PlaceGroboAtTarget(task *, const NJS_POINT3 *);
task *CreateGroboMissile(task *, NJS_POINT3 *, Angle3 *, f32);
void LaunchGroboMissile(task *, const NJS_POINT3 *, Angle, f32);
s8 GetGroboMissileMode(task *);
void DisableChildCollision(task *);
task *StartBigFootAircraftLoop(task *);
void FadeBigFootAircraftLoop(void);
void StopBigFootAircraftLoop(void);
task *GlyphDisplayCreate(task *, s8, const NJS_POINT3 *);
extern s8 defaultObjectLightIndex;
extern NJS_POINT3 big_foot_body_joint_state_points_1[4];
extern NJS_MATRIX big_foot_body_joint_state_matrix_2;
extern NJS_POINT3 big_foot_body_joint_state_points_2[4];
extern NJS_POINT3 big_foot_body_joint_state_points_3[3];
extern NJS_POINT3 big_foot_body_joint_state_points_4;
extern NJS_POINT3 big_foot_body_joint_state_points_5;
extern NJS_POINT3 big_foot_body_joint_state_points_6;
extern NJS_POINT3 big_foot_body_joint_state_points_7;
extern NJS_POINT3 big_foot_body_joint_state_points_11;
extern NJS_MATRIX big_foot_body_joint_state_matrix_1;
extern GJS_OBJECT big_foot_ginja_vertex_and_mesh_data_geometry_object_4;
extern s32 big_foot_boss_actor_signed_words;
extern f32 bigFootShadowCameraHeight;
extern f32 big_foot_begin_big_foot_shadow_capture_direction_y;
extern f32 bigFootShadowProjectionNear;
extern GJS_OBJECT big_foot_ginja_vertex_and_mesh_data_geometry_object_11;
extern GJS_OBJECT big_foot_ginja_vertex_and_mesh_data_geometry_object_16;
extern GJS_OBJECT big_foot_ginja_vertex_and_mesh_data_geometry_object_17;
extern BigfootVertexChunk3 big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk3_records;
extern BigfootVertexChunk4 big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk4_records_1;
extern BigfootVertexChunk4 big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk4_records_2;
extern NJS_TEXLIST GroboTextures;
extern GJS_OBJECT big_foot_ninja_resources_geometry_object_1;
extern GJS_OBJECT big_foot_ninja_resources_geometry_object_2;
extern const MOTION_TABLE big_foot_motion_table_motion_table_records[];
extern const BigfootEffectAngles big_foot_motion_table_bigfoot_effect_angles_records;
extern const f32 bigFootFlightAndTrackingRadius;
extern const f32 big_foot_boss_actor_float_zero;
extern const f32 big_foot_boss_actor_float_four;
extern const f32 big_foot_boss_actor_float_two;
extern const f32 big_foot_boss_actor_float_one;
extern const Angle big_foot_boss_actor_angles[3];
extern const NJS_VECTOR big_foot_boss_actor_vectors_1;
extern const NJS_VECTOR big_foot_boss_actor_vectors_2;
extern const NJS_VECTOR big_foot_boss_actor_vectors_3;
extern const NJS_POINT3 big_foot_boss_actor_points;
extern const f32 big_foot_boss_actor_float_half;
extern const BigfootParticleConfig big_foot_boss_actor_bigfoot_particle_config_records_1;
extern const BigfootParticleConfig big_foot_boss_actor_bigfoot_particle_config_records_2;
extern const f32 big_foot_boss_actor_float_three;
extern const Angle3 big_foot_boss_actor_angles_1;
extern const Angle3 big_foot_boss_actor_angles_2;
extern const BigfootParticleConfig big_foot_boss_actor_bigfoot_particle_config_records_3;
extern const f32 bigFootMissileLaunchAngleBias;
extern const f32 bigFootMissileLaunchAngleRandomRange;
extern const f32 bigFootBossRandUnitScale;
extern const f32 bigFootMissileAndEffectLaunchSpeed;
extern const f32 bigFootTurnFirstFootstepStartFrame;
extern const f32 bigFootTurnSecondFootstepStartFrame;
extern const NJS_VECTOR big_foot_attack_and_shadow_parameters_vectors_1;
extern const NJS_VECTOR big_foot_attack_and_shadow_parameters_vectors_2;
extern const NJS_VECTOR big_foot_attack_and_shadow_parameters_vectors_3;
extern const NJS_POINT3 big_foot_attack_and_shadow_parameters_points_1[3];
extern const NJS_VECTOR big_foot_attack_and_shadow_parameters_vectors_4;
extern const NJS_POINT3 big_foot_attack_and_shadow_parameters_points_2[5];
extern const f32 bigFootBodyHeightAndCollapseExtent;
extern const f32 bigFootCollapseCollisionCenterZ;
extern const f32 bigFootCollapseParticleOffsetCenter;
extern const f32 bigFootCollapseMotionSpeedStep;
extern const f32 bigFootCollapseOffsetAndEngineVolumeBase;
extern const f32 bigFootCollapseDebrisOffsetYBase;
extern const f32 bigFootVoicePitchBase;
extern const f32 bigFootVoicePitchRandomRange;
extern const f32 bigFootVoicePanBase;
extern const f32 bigFootVoicePanRandomRange;
extern const NJS_VECTOR big_foot_attack_and_shadow_parameters_vectors_5;
extern const NJS_VECTOR big_foot_attack_and_shadow_parameters_vectors_6;
extern const NJS_POINT3 big_foot_attack_and_shadow_parameters_points_3[3];
extern const f32 bigFootDescentAccelerationStartTimer;
extern const f32 bigFootDescentAccelerationStep;
extern const f32 bigFootCrashHeightAndParticleSpread;
extern const f32 bigFootLandingFloorHeight;
extern const f32 bigFootReboundVerticalSpeed;
extern const f32 bigFootReboundVelocityDamping;
extern const f32 bigFootReboundPassThresholdX;
extern const Angle3 big_foot_attack_and_shadow_parameters_angles_1;
extern const Angle3 big_foot_attack_and_shadow_parameters_angles_2;
extern const f32 bigFootEngineSpeedToPitch;
extern const f32 big_foot_boss_big_foot_exec_velocity_x;
extern const NJS_POINT3 big_foot_attack_and_shadow_parameters_points_4;
extern const f32 bigFootBodyRenderOffsetY;
extern const NJS_POINT3 big_foot_attack_and_shadow_parameters_points_5;
extern const f32 bigFootShadowProjectionFar;
extern const f32 bigFootShadowLightProjectionNear;
extern NJS_MATRIX nj_unit_matrix;
void CreateBigFootBoss(const NJS_POINT3 *position, Angle yaw);
void InitBigFootBossState(task *tp);
void DestroyBigFootBoss(task *tp);
s32 UpdateBigFootFlightAttitude(task *tp, f32 turnStrength);
void UpdateBigFootAircraftAnchors(task *tp, const NJS_VECTOR *scale);
void UpdateBigFootCollisionCenters(task *tp);
void UpdateBigFootBodyPose(task *tp);
void UpdateBigFootCameraTarget(task *tp);
void CheckBigFootDamage(task *tp);
void RunBigFootIntro(task *tp);
void RunBigFootTakeoff(task *tp);
void RunBigFootBeamAttack(task *tp);
void MoveBigFootTowardPlayer(task *tp);
void PrepareBigFootMissileAttack(task *tp);
void FireBigFootMissileVolley(task *tp);
void TurnBigFootToPlayer(task *tp);
void RecoverBigFootAfterMissiles(task *tp);
void RunBigFootCollapseSequence(task *tp);
void RunBigFootCrashLanding(task *tp);
void RunBigFootRebound(task *tp);
void BossBigFootExec(task *tp);
void CaptureBigFootModelPoints(const GJS_OBJECT *object);
void InstallBossModelPointCallback(task *tp);
void BossBigFootExec_Display(task *tp);
void BeginBigFootShadowCapture(u32 size, const NJS_POINT3 *position, Mtx textureMatrix);
void CopyBossShadowTexture(s32 size, void *out);
void BossBigFootExec_DisplayShadow(task *tp);
f32 fabsf(f32 value);

enum { BIGFOOT_SECONDARY_SOUND_OWNER = 1 };
size_assert(BigfootWork, 0xc8);
size_assert(BigfootCommon, 0x2c);
size_assert(BigfootAimConfig, 0x24);
size_assert(BossMotionInput, 0x10);
size_assert(BigfootPositionNormal, 0x18);
size_assert(BigfootVertexChunk4, 0x6c);
size_assert(BigfootVertexChunk3, 0x54);
size_assert(BossTextureCameraGC, 0x28);
size_assert(NJS_MATRIX, 0x30);
size_assert(MOTION_CTRL, 0x4c);
static_assert(offsetof(BigfootWork, effect) == 0x0);
static_assert(offsetof(BigfootWork, history) == 0x4);
static_assert(offsetof(BigfootWork, opaqueAfterHistory) == 0x44);
static_assert(offsetof(BigfootWork, opaqueMiddleWorkWord) == 0x48);
static_assert(offsetof(BigfootWork, opaqueBeforeTask) == 0x4c);
static_assert(offsetof(BigfootWork, task50) == 0x50);
static_assert(offsetof(BigfootWork, task54) == 0x54);
static_assert(offsetof(BigfootWork, angles58) == 0x58);
static_assert(offsetof(BigfootWork, position64) == 0x64);
static_assert(offsetof(BigfootWork, playerDistance) == 0x70);
static_assert(offsetof(BigfootWork, texture74) == 0x74);
static_assert(offsetof(BigfootWork, image94) == 0x94);
static_assert(offsetof(BigfootWork, textureMatrix98) == 0x98);
static_assert(offsetof(BigfootCommon, move) == 0x8);
static_assert(offsetof(BigfootCommon, motion) == 0xc);
static_assert(offsetof(BigfootCommon, work) == 0x10);
static_assert(offsetof(BigfootCommon, effect14) == 0x14);
static_assert(offsetof(BigfootCommon, effect18) == 0x18);
static_assert(offsetof(BigfootCommon, position) == 0x1c);
static_assert(offsetof(BigfootCommon, health) == 0x28);
static_assert(offsetof(BigfootCollisionOffset, info) == 0x0);
static_assert(offsetof(BigfootCollisionOffset, position) == 0x4);
static_assert(offsetof(BigfootCollisionOffset, offset) == 0x8);
static_assert(offsetof(BigfootAimConfig, radius) == 0x0);
static_assert(offsetof(BigfootAimConfig, turnStep) == 0x4);
static_assert(offsetof(BigfootAimConfig, maximum) == 0x8);
static_assert(offsetof(BigfootAimConfig, minimum) == 0x14);
static_assert(offsetof(BigfootAimConfig, target) == 0x20);
static_assert(offsetof(BossMotionInput, kind) == 0x0);
static_assert(offsetof(BossMotionInput, start) == 0x4);
static_assert(offsetof(BossMotionInput, end) == 0x8);
static_assert(offsetof(BossMotionInput, velocity) == 0xc);
static_assert(offsetof(BigfootVertexChunk4, vertex) == 0x8);
static_assert(offsetof(BigfootVertexChunk4, end) == 0x68);
static_assert(offsetof(BigfootVertexChunk3, vertex) == 0x8);
static_assert(offsetof(BigfootVertexChunk3, end) == 0x50);
static_assert(offsetof(BigfootPositionNormal, normal) == 0xc);
static_assert(offsetof(MOVE_WORK, Velo) == 0x0);
static_assert(offsetof(MOVE_WORK, Acc) == 0xc);
static_assert(offsetof(MOVE_WORK, Phase) == 0x84);
static_assert(offsetof(MOVE_WORK, AimPos) == 0x54);
static_assert(offsetof(MOVE_WORK, HomePos) == 0x6c);
static_assert(offsetof(CameraSystemWork, njcam) == 0x16c);

#endif
