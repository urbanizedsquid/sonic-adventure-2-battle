/** Big Foot's encounter controller coordinates beam passes, missile salvos and crash sequences. */
#include <common/grobo_callbacks.h>
#include "assets/boss_bigfootD/boss_actor.inc"

#include <include/boss/boss_bigfoot/collision_configuration.h>

CCL_INFO big_foot_boss_actor_collision_shapes[11] = {
    { 0, 0, 113, -115, 0x0600u, { 0.0f, 2.0f, -2.0f }, 14.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 113, -83, 0x0600u, { 0.0f, 15.0f, -6.8f }, 22.0f, 8.0f, 8.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -83, 0x0600u, { 0.0f, 0.0f, -12.0f }, 9.0f, 18.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -83, 0x0600u, { 0.0f, 0.0f, -10.0f }, 9.0f, 18.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, 0.0f, 0.0f }, 9.5f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, 0.0f, 0.0f }, 9.5f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, -10.0f, -8.0f }, 17.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -84, 0x2618u, { 0.0f, -40.0f, -8.0f }, 12.0f, 25.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -113, 0x0600u, { 0.0f, -5.0f, -8.0f }, 15.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 2, 113, -83, 0x0600u, { 0.0f, 2.0f, -2.0f }, 5.5f, 13.0f, 0.0f, 0.0f, 0, 0x4000, -0x4000 },
    { 0, 2, 113, -83, 0x0600u, { 0.0f, 2.0f, -2.0f }, 5.5f, 15.0f, 0.0f, 0.0f, 0, 0x4000, -0x4000 },
};

BigfootCollisionOffset big_foot_boss_actor_bigfoot_collision_offset_records[11] = {
    { &big_foot_boss_actor_collision_shapes[0], &big_foot_body_joint_state_points_8, { 0.0f, 0.0f, -3.5f } },
    { &big_foot_boss_actor_collision_shapes[1], &big_foot_body_joint_state_points_8, { 0.0f, 17.0f, -6.8f } },
    { &big_foot_boss_actor_collision_shapes[2], &big_foot_body_joint_state_points_9, { -2.0f, 9.0f, -10.0f } },
    { &big_foot_boss_actor_collision_shapes[3], &big_foot_body_joint_state_points_10, { 2.0f, 9.0f, -10.0f } },
    { &big_foot_boss_actor_collision_shapes[4], &big_foot_body_joint_state_points_9, { -3.0f, -9.0f, 0.0f } },
    { &big_foot_boss_actor_collision_shapes[5], &big_foot_body_joint_state_points_10, { 3.0f, -9.0f, 0.0f } },
    { &big_foot_boss_actor_collision_shapes[6], &big_foot_body_joint_state_points_8, { 0.0f, -15.0f, -8.0f } },
    { &big_foot_boss_actor_collision_shapes[7], &big_foot_body_joint_state_points_8, { 0.0f, -40.0f, -8.0f } },
    { &big_foot_boss_actor_collision_shapes[8], &big_foot_body_joint_state_points_8, { 0.0f, -5.0f, -8.0f } },
    { &big_foot_boss_actor_collision_shapes[9], &big_foot_body_joint_state_points_8, { -12.0f, 2.0f, -2.0f } },
    { &big_foot_boss_actor_collision_shapes[10], &big_foot_body_joint_state_points_8, { 12.0f, 2.0f, -2.0f } },
};

char big_foot_boss_big_foot_exec_text[16] = "BossBigFootExec";

BigfootPort big_foot_boss_actor_bigfoot_port_records[16] = {
    { 0, 0 }, { 0, 2 }, { 1, 0 }, { 1, 2 },
    { 0, 1 }, { 0, 3 }, { 1, 1 }, { 1, 3 },
    { 0, 0 }, { 0, 2 }, { 1, 0 }, { 1, 2 },
    { 0, 1 }, { 0, 3 }, { 1, 1 }, { 1, 3 },
};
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
f32 sqrtf(f32);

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


extern double __frsqrte(double);
inline float sqrtf(float x);

void CreateBigFootBoss(const NJS_POINT3 *position, Angle yaw)
{
    task *tp = CreateElementalTask(2, LEV_2, BossBigFootExec, big_foot_boss_big_foot_exec_text);
    taskwk *twp = tp->twp;
    BigfootCommon *common = CreateBossTaskWork(tp);
    BigfootWork *work = syCalloc(1, sizeof(BigfootWork));
    BigfootEffectAngles limits;
    BossCollisionChildConfig follower;
    if (!work)
    {
        FreeTask(tp);
        return;
    }
    common->work = work;
    MotionInit(common->motion, (MOTION_TABLE *)big_foot_motion_table_motion_table_records);
    work->effect = CreateJointControl(&big_foot_ginja_vertex_and_mesh_data_geometry_object_17, &big_foot_body_joint_state_points_7);
    if (work->effect)
    {
        limits = big_foot_motion_table_bigfoot_effect_angles_records;
        SetJointLimits(work->effect, &limits);
    }
    follower.position = &work->position64;
    follower.angles = &work->angles58;
    follower.kind = 0;
    follower.radius = bigFootFlightAndTrackingRadius;
    work->task54 = BossCollisionChildCreate(tp, &follower);
    twp->pos = *position;
    twp->ang.y = yaw;
    MOV_SetGravity(tp, (-0.05f));
    CCL_Init(tp, big_foot_boss_actor_collision_shapes, 11, 3);
    tp->twp->cwp->flag &= ~0x40;
    InitBigFootBossState(tp);
    DisablePlayerPadRead(0);
    tp->disp = BossBigFootExec_Display;
    tp->dest = DestroyBigFootBoss;
    work->image94 = syCalloc(1, GXGetTexBufferSize(256, 256, 2, 0, 0));
    GXInitTexObj(&work->texture74, work->image94, 256, 256, 2, 0, 0, 0);
    GXInitTexObjLOD(&work->texture74, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    tp->disp_shad = BossBigFootExec_DisplayShadow;
}

void InitBigFootBossState(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *aux = (BigfootCommon *)tp->awp;
    MOTION_CTRL *motion = aux->motion;
    BigfootWork *boss = aux->work;
    f32 initialHealth;
    s8 i;
    twp->mode = 1;
    twp->wtimer = 0;
    twp->btimer = 0;
    initialHealth = 4.0f;
    aux->health = initialHealth;
    boss->position64 = twp->pos;
    big_foot_body_joint_state_points_4 = twp->pos;
    twp->id = 6;
    for (i = 0; i < 16; ++i)
    {
        boss->history[i] = 0;
    }

    boss->task50 = 0;
    SetMotionSkip(motion, 6);
    twp->flag |= 1;
}

void DestroyBigFootBoss(task *tp)
{
  u8 pad[16]; // stack padding
    BigfootWork *work = ((BigfootCommon *)tp->awp)->work;
    if (work->image94)
    {
        syFree(work->image94);
        work->image94 = NULL;
    }
    RestoreJoint(work->effect);
    FreeJointControl(work->effect);
    Serif_Stop();
    DestroyBossTaskWork(tp);
}

s32 UpdateBigFootFlightAttitude(task *tp, f32 turnStrength)
{
    taskwk *twp = tp->twp;
    BigfootMove *movement = (BigfootMove *)tp->mwp;
    s32 turnAngle;
    f32 turn;
    f32 response;
    f32 previous;
    f32 speedSquared;
    f32 speedChange;
    f32 horizontalX;
    f32 horizontalZ;

    movement->Phase.x += 0x210;
    movement->Phase.y += 0x250;
    movement->Phase.z += 0x300;
    turn = (f32)(-SubAngle(MOV_GetAngleToAimPos(tp), twp->ang.y));
    turn *= 2.0f;
    if (0.0f < turn)
    {
        if (turn < 16384.0f)
            response = njSin((s32)turn);
        else
            response = 1.0f;
    }
    else
    {
        if (turn > (-16384.0f))
            response = njSin((s32)turn);
        else
            response = (-1.0f);
    }
    previous = movement->HomePos.y;
    movement->HomePos.y = previous + ((response * turnStrength) - (0.06f * previous));
    twp->ang.y += (s32)(182.04445f * movement->HomePos.y);
    previous = movement->HomePos.z;
    movement->HomePos.z = previous + ((0.0026f * ((f32)(((f64)(16.0f * (-movement->HomePos.y))) - (0.0054931640625 * ((f64)twp->ang.z))))) - (0.045f * previous));
    twp->ang.z += (s32)(182.04445f * movement->HomePos.z);
    horizontalX = movement->Velo.x;
    horizontalZ = movement->Velo.z;
    speedSquared = (horizontalX * horizontalX) + (horizontalZ * horizontalZ);
    speedChange = speedSquared - movement->Top;
    movement->Top = speedSquared;
    previous = movement->HomePos.x;
    movement->HomePos.x = previous + ((0.0035f * ((f32)(((f64)(70.0f * speedChange)) - (0.0054931640625 * ((f64)twp->ang.x))))) - (0.08f * previous));
    twp->ang.x += (s32)(182.04445f * movement->HomePos.x);
    turnAngle = (s32)turn;
    return turnAngle;
}

const Angle big_foot_boss_actor_angles[3] = {
ASSET_big_foot_boss_actor_angles
};
const NJS_VECTOR big_foot_boss_actor_vectors_1 = {
ASSET_big_foot_boss_actor_vectors_1
};

void UpdateBigFootAircraftAnchors(task *tp, const NJS_VECTOR *scale)
{
    taskwk *twp = tp->twp;
    Angle angles[3];
    s8 i;
    Angle *angle;
    NJS_POINT3 *origin;
    __memcpy(angles, big_foot_boss_actor_angles, sizeof(angles));
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, twp->ang.y);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    angle = angles;
    origin = big_foot_body_joint_state_points_3;
    i = 0;
    while (i < 3)
    {
        NJS_VECTOR velocity;
        u8 pad[96]; // stack padding
        NJS_VECTOR input = big_foot_boss_actor_vectors_1;
        njPushMatrixEx();
        njRotateX(NULL, *angle);
        njCalcVector(NULL, &input, &velocity);
        njPopMatrixEx();
        if (scale)
        {
            velocity.x *= scale->x;
            velocity.y *= scale->y;
            velocity.z *= scale->z;
        }
        CreateBigFootAircraftAnchor(tp, 2, origin, &velocity);
        ++angle;
        ++origin;
        ++i;
    }

    njPopMatrix(1);
}

const NJS_VECTOR big_foot_boss_actor_vectors_2 = {
ASSET_big_foot_boss_actor_vectors_2
};
const NJS_VECTOR big_foot_boss_actor_vectors_3 = {
ASSET_big_foot_boss_actor_vectors_3
};

void UpdateBigFootCollisionCenters(task *tp)
{
    s8 mode;
    NJS_VECTOR offset;
    NJS_VECTOR shift;
    Angle3 savedAngles;
    taskwk *twp;
    s8 i;
    BigfootCollisionOffset *entry;
    f32 savedY;

    twp = tp->twp;
    entry = big_foot_boss_actor_bigfoot_collision_offset_records;
    for (i = 0; i < 11; ++i)
    {
        offset = big_foot_boss_actor_vectors_2;
        mode = twp->mode;
        if ((mode == 13) && (big_foot_body_joint_state_points_4.y <= 13.5f))
        {
            shift = big_foot_boss_actor_vectors_3;
            if (entry->position)
                njAddVector(&offset, entry->position);
            njAddVector(&offset, &entry->offset);
            njAddVector(&offset, &shift);
            CCL_SetInfoCenter(tp, i, &offset);
        }
        else
        {
            if (entry->position)
                njAddVector(&offset, entry->position);
            njAddVector(&offset, &entry->offset);
            CCL_SetInfoCenter(tp, i, &offset);
        }
        ++entry;
    }

    if (!(twp->flag & 1))
    {
        BigfootMove *movement = (BigfootMove *)tp->mwp;
        savedY = twp->pos.y;
        savedAngles = twp->ang;
        twp->ang.x += (s32)(182.04445f * (0.8f * njSin(movement->Phase.x)));
        twp->ang.z += (s32)(182.04445f * (1.5f * njSin(movement->Phase.z)));
        twp->pos.y += 0.9f * njSin(movement->Phase.y);
    }
    CCL_Entry(tp);
    if (!(twp->flag & 1))
    {
        twp->pos.y = savedY;
        twp->ang.x = savedAngles.x;
        twp->ang.z = savedAngles.z;
    }
}

void UpdateBigFootBodyPose(task *tp)
{
    BigfootMove *motion = (BigfootMove *)tp->mwp;
    BigfootCommon *aux = (BigfootCommon *)tp->awp;
    BigfootWork *boss = aux->work;
    taskwk *twp = tp->twp;
    boss->angles58 = twp->ang;
    boss->angles58.x += (s32)(182.04445f * (0.8f * njSin(motion->Phase.x)));
    boss->angles58.z += (s32)(182.04445f * (1.5f * njSin(motion->Phase.z)));
    boss->position64 = big_foot_body_joint_state_points_4;
    boss->position64.y += 6.5f;
}

void UpdateBigFootCameraTarget(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    f32 height;
    NJS_VECTOR offset;
    offset.x = 0.0f;
    height = big_foot_body_joint_state_points_4.y;
    offset.y = height;
    offset.z = 0.0f;
    GolemSetCameraPosition(common, &twp->pos, &offset);
}
/** Transfer damage classes from the body hitboxes to the boss collision child. */
void CheckBigFootDamage(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    BigfootWork *work = common->work;
    BossCollisionDamage damage[11];
    s8 i;
    BossCollisionDamage *dst = damage;
    const CCL_INFO *info = big_foot_boss_actor_collision_shapes;

    for (i = 0; i < 11; ++i)
    {
        dst->level = (u8)info->damage & 3;
        dst->type = (s8)(((u8)info->damage & 12) >> 2);
        ++dst;
        ++info;
    }

    BossCollisionSetDamage(tp, damage);
    BossCollisionChildReset(work->task54);
    twp->flag &= ~4;
}

const NJS_POINT3 big_foot_boss_actor_points = {
ASSET_big_foot_boss_actor_points
};
/** Run the opening camera and voice cues before handing control to the takeoff phase. */
void RunBigFootIntro(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    MOTION_CTRL *motion = common->motion;
    f32 height;
    s8 state;
    NJS_VECTOR offset;

    offset.x = 0.0f;
    height = 38.0f;
    offset.y = height;
    offset.z = 0.0f;
    GolemSetCameraPosition(common, &twp->pos, &offset);
    state = twp->smode;
    switch (state)
    {
    case 0:
        {
        CameraOrbitRequest orbit;
        NJS_POINT3 position;
        orbit.speed = 0.6666f;
        orbit.yaw = twp->ang.y + 0xA000;
        orbit.target = &common->position;
        orbit.first_distance = 100.0f;
        orbit.second_distance = 60.0f;
        orbit.rotation = 0x471C;
        StartCameraOrbit(0, &orbit);
        playertwp[0]->pos.x = -twp->pos.x;
        playertwp[0]->pos.y = 0.0f;
        playertwp[0]->pos.z = 0.0f;
        SetMotionLink(motion, 6);
        twp->flag |= 1;
        common->effect14 = BossGaugeGCCreate(NULL, &common->health);
        position = big_foot_boss_actor_points;
        common->effect18 = GlyphDisplayCreate(tp, 0, &position);
        twp->wtimer = 450;
        CreateGroboVoiceSequence(tp, 0, &common->health);
        ++twp->smode;
        break;
    }

    case 1:
        if ((--twp->wtimer) == 0)
            {
            CameraFollowRequest follow;
            RestorePlayerCameraMode(0);
            follow.target = &common->position;
            follow.distance = 30.0f;
            follow.height = 15.0f;
            follow.blend = 0.5f;
            follow.adjust = 10;
            follow.flags.bytes.collision = 1;
            follow.flags.bytes.timer = 0;
            follow.offset = 10.0f;
            follow.mode = 0;
            StartCameraFollow(0, &follow);
            EnablePlayerPadRead(0);
            twp->flag |= 0x1000;
            if (common->effect18)
                {
                FreeTask(common->effect18);
                common->effect18 = NULL;
            }
            CreateBossOmochaoHint(0, 3, tp);
            twp->mode = 2;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;

    }

}

const BigfootParticleConfig big_foot_boss_actor_bigfoot_particle_config_records_1 = {
ASSET_big_foot_boss_actor_bigfoot_particle_config_records_1
};
const BigfootParticleConfig big_foot_boss_actor_bigfoot_particle_config_records_2 = {
ASSET_big_foot_boss_actor_bigfoot_particle_config_records_2
};
/** Chain the lift-off motions and clear the grounded flag before the first attack pass. */
void RunBigFootTakeoff(task *tp)
{
    taskwk *twp = tp->twp;
    anywk *taskData = tp->awp;
    BigfootCommon *common = (BigfootCommon *)taskData;
    BigfootMove *movement = (BigfootMove *)tp->mwp;
    MOTION_CTRL *motion = ((const BigfootCommon *)taskData)->motion;
    s8 state = twp->smode;

    switch (state)
    {
    case 0:
        movement->AimPos.y = 40.0f;
        movement->AimPos.z = 0.0f;
        movement->Phase.x = 0;
        movement->Phase.y = 0;
        movement->Phase.z = 0;
        movement->Side = 0.0f;
        movement->Bottom = 0.0f;
        CCL_Enable(tp, 8);
        StartBigFootAircraftLoop(tp);
        ++twp->smode;
        SetMotionLink(motion, 0);
        break;

    case 1:
        {
        NJS_VECTOR scale;
        f32 scaleValue;
        movement->Side += 0.05f;
        if ((scaleValue = movement->Side) > 1.5f)
            movement->Side = 1.5f;
        scaleValue = movement->Side;
        scale.z = scaleValue;
        scale.y = scaleValue;
        scale.x = scaleValue;
        UpdateBigFootAircraftAnchors(tp, &scale);
        if (IsMotionStop(motion))
            {
            BigfootParticleConfig burst;
            movement->Acc.y = 0.8f;
            FadeBigFootAircraftLoop();
            SetMotionLink(motion, 1);
            burst = big_foot_boss_actor_bigfoot_particle_config_records_1;
            EmitBigFootParticleRing(&twp->pos, &burst);
            if (twp->flag & 4)
                CheckBigFootDamage(tp);
            movement->Bottom += 1.0f;
            ++twp->smode;
        }
        break;
    }

    case 2:
        movement->Acc.y *= 0.95f;
        movement->Acc.y += (-0.002f);
        movement->Velo.y *= 0.9f;
        UpdateBigFootAircraftAnchors(tp, NULL);
        if ((motion->curr_num == 1) && IsMotionStop(motion))
            {
            twp->flag &= ~1;
            SetMotionLink(motion, 2);
        }
        if (movement->Velo.y <= 0.0f)
            ++twp->smode;
        break;

    case 3:
        {
        f32 upperLimit;
        f32 lowerLimit;
        f32 verticalSpeed;
        f32 heightError;
        movement->Phase.x += 0x210;
        movement->Phase.y += 0x250;
        if ((motion->curr_num == 1) && IsMotionStop(motion))
            {
            twp->flag &= ~1;
            SetMotionLink(motion, 2);
        }
        MOV_TurnToPlayer2(tp, 0x40, 0);
        UpdateBigFootAircraftAnchors(tp, NULL);
        heightError = twp->pos.y - 10.0f;
        movement->Velo.y *= 0.8f;
        if (heightError > 3.0f)
            heightError = 3.0f;
        else
                if (heightError < (-3.0f))
            heightError = (-3.0f);
        movement->Acc.y -= 0.02f * heightError;
        if (((lowerLimit = (-0.05f)) < heightError) && (heightError < (upperLimit = 0.05f)) &&
            (lowerLimit < (verticalSpeed = movement->Velo.y)) && (verticalSpeed < upperLimit))
            {
            twp->pos.y = 10.0f;
            movement->Velo.y = 0.0f;
            movement->Acc.y = 0.0f;
            twp->wtimer = 30;
            ++twp->smode;
        }
        break;
    }

    case 4:
        movement->Phase.x += 0x210;
        movement->Phase.y += 0x250;
        movement->Phase.z += 0x300;
        if (twp->pos.x > 0.0f)
            movement->Velo.x = (-0.01f);
        else
            movement->Velo.x = 0.01f;
        if (IsMotionStop(motion))
            {
            common->passCount = 2;
            ++common->passCount;
            twp->mode = 3;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
            SetMotionLink(motion, 3);
            twp->flag &= ~0x200;
        }
        UpdateBigFootAircraftAnchors(tp, NULL);
        break;

    }

    if (!(twp->flag & 1))
        movement->Acc.y += 0.05f;
    if ((twp->flag & 0x1000) && (twp->pos.y > 5.0f))
        twp->flag &= ~0x1000;
    if (movement->Bottom > 0.0f)
    {
        if ((((s16)movement->Bottom) % 5) == 0)
        {
            BigfootParticleConfig burst = big_foot_boss_actor_bigfoot_particle_config_records_2;
            EmitBigFootParticleRing(&twp->pos, &burst);
            burst.radius = 5.0f;
            burst.count = 4;
            EmitBigFootParticleRing(&twp->pos, &burst);
        }
        movement->Bottom += 1.0f;
        if (15.0f == movement->Bottom)
            movement->Bottom = 0.0f;
    }
    UpdateBigFootCameraTarget(tp);
}

const Angle3 big_foot_boss_actor_angles_1 = {0, 0x1400, 0x1800};
const Angle3 big_foot_boss_actor_angles_2 = {0, -0x1400, -0xC00};
/** Aim the beam along the player's route and stop firing once Big Foot has passed them. */
void RunBigFootBeamAttack(task *tp)
{
    s8 state;
    anywk *taskData;
    BigfootAimConfig config;
    Angle3 upperLimit;
    Angle3 lowerLimit;
    BossMotionInput follow;
    Angle3 angle;
    NJS_VECTOR distance;
    taskwk *twp;
    BigfootCommon *common;
    BigfootMove *move;
    BigfootWork *work;

    twp = tp->twp;
    taskData = tp->awp;
    common = (BigfootCommon *)taskData;
    move = (BigfootMove *)tp->mwp;
    work = ((const BigfootCommon *)taskData)->work;
    state = twp->smode;
    switch (state)
    {
    case 0:
        if (twp->flag & 0x200)
            {
            config.radius = 40.0f;
            upperLimit = big_foot_boss_actor_angles_1;
            lowerLimit = big_foot_boss_actor_angles_2;
            config.maximum = upperLimit;
            config.minimum = lowerLimit;
            config.turnStep = 32;
            config.target = &big_foot_body_joint_state_points_11;
            work->task50 = AimCreate(tp, &config);
            follow.kind = 2;
            follow.start = &big_foot_body_joint_state_points_11;
            follow.end = &work->task50->twp->pos;
            follow.velocity = &move->Velo;
            BeamEmitterCreate(work->task50, &follow);
            AimSetMode(work->task50, 1);
        }
        twp->cwp->info[7].attr |= 0x10;
        /* A second opaque sound key shares this task lifetime without dereferencing it. */
        SE_CallV2_Timer(6, ((const u8 *)tp) + BIGFOOT_SECONDARY_SOUND_OWNER, 1, 60, 80, &twp->pos);
        move->Bottom = 0.0f;
        ++twp->smode;

    case 1:
        move->AimPos.x = playertwp[0]->pos.x;
        if (playertwp[0]->pos.z > 90.0f)
            move->AimPos.z = 90.0f;
        else
                if (playertwp[0]->pos.z < (-90.0f))
            move->AimPos.z = (-90.0f);
        else
            move->AimPos.z = playertwp[0]->pos.z;
        if (fabsf(playertwp[0]->pos.x - twp->pos.x) < 10.0f)
            {
            move->AimPos.z = 0.0f;
            ++twp->smode;
        }
        break;

    case 2:
        if (move->Velo.x > 0.0f)
            {
            move->AimPos.x = bigFootFlightAndTrackingRadius;
            if ((twp->flag & 0x200) && ((playertwp[0]->pos.x - twp->pos.x) < 0.0f))
                AimSetMode(work->task50, 0);
            if (twp->pos.x > bigFootFlightAndTrackingRadius)
                {
                if ((twp->flag & 0x200) && work->task50)
                    {
                    FreeTask(work->task50);
                    work->task50 = NULL;
                }
                RestoreJoint(work->effect);
                twp->mode = 4;
                twp->smode = 0;
                --common->passCount;
            }
        }
            else
            {
            move->AimPos.x = (-120.0f);
            if ((twp->flag & 0x200) && ((playertwp[0]->pos.x - twp->pos.x) > 0.0f))
                AimSetMode(work->task50, 0);
            if (twp->pos.x < (-120.0f))
                {
                if ((twp->flag & 0x200) && work->task50)
                    {
                    FreeTask(work->task50);
                    work->task50 = NULL;
                }
                RestoreJoint(work->effect);
                twp->mode = 4;
                twp->smode = 0;
                --common->passCount;
            }
        }
        break;

    }

    if (twp->flag & 0x200)
    {
        if (work->task50)
        {
            angle = *AimGetAngles(work->task50);
            angle.z += 0x1000;
            ApplyLimitedJoint(work->effect, &angle);
        }
        move->Acc.x += 0.1f * njSin(twp->ang.y);
        move->Acc.z += 0.1f * njCos(twp->ang.y);
        move->Velo.x *= 0.94f;
        move->Velo.z *= 0.94f;
        UpdateBigFootFlightAttitude(tp, 0.07f);
    }
    else
    {
        move->Acc.x += 0.1f * njSin(twp->ang.y);
        move->Acc.z += 0.1f * njCos(twp->ang.y);
        move->Velo.x *= 0.96f;
        move->Velo.z *= 0.96f;
        UpdateBigFootFlightAttitude(tp, 0.081f);
    }
    move->Acc.y += 0.05f;
    UpdateBigFootCameraTarget(tp);
    UpdateBigFootAircraftAnchors(tp, NULL);
    SubtractVectors(&playertwp[0]->pos, &twp->pos, &distance);
    distance.y = 0.0f;
    if (njScalor(&distance) < 100.0f)
        SetCameraFollowMode(0, 1);
    else
        SetCameraFollowMode(0, 0);
    if (!(playertwp[0]->flag & 1))
        SetCameraFollowMode(0, 0);
}

void MoveBigFootTowardPlayer(task *tp)
{
    u8 pad[8]; // stack padding
    taskwk *twp = tp->twp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    BigfootMove *move = (BigfootMove *)tp->mwp;
    switch (twp->smode)
    {
    case 0:
        move->AimPos.x = playertwp[0]->pos.x;
        if ((twp->pos.z > 48.0f) && (playertwp[0]->pos.z > twp->pos.z))
            move->AimPos.z = 0.9f * twp->pos.z;
        else
                if ((twp->pos.z < (-48.0f)) && (playertwp[0]->pos.z < twp->pos.z))
            move->AimPos.z = 0.9f * twp->pos.z;
        else
            move->AimPos.z = playertwp[0]->pos.z;
        ++twp->smode;

    case 1:
        if (twp->pos.x > 0.0f)
            {
            if (move->Velo.x < 0.0f)
                ++twp->smode;
        }
            else
                if (move->Velo.x > 0.0f)
            ++twp->smode;
        break;

    case 2:
        if (fabsf(twp->pos.x) < 150.0f)
            {
            if (common->passCount == 0)
                {
                twp->mode = 5;
                twp->smode = 0;
            }
                else
                {
                twp->flag |= 0x200;
                twp->mode = 3;
                twp->smode = 0;
            }
        }
        break;

    }

    move->Acc.x += 0.09f * njSin(twp->ang.y);
    move->Acc.z += 0.09f * njCos(twp->ang.y);
    move->Velo.x *= 0.92f;
    move->Velo.z *= 0.92f;
    UpdateBigFootFlightAttitude(tp, 0.081f);
    move->Acc.y += 0.05f;
    UpdateBigFootCameraTarget(tp);
    UpdateBigFootAircraftAnchors(tp, NULL);
}

const BigfootParticleConfig big_foot_boss_actor_bigfoot_particle_config_records_3 = {
ASSET_big_foot_boss_actor_bigfoot_particle_config_records_3
};
/** Set up on the ground and create missiles at the model's launcher mounts. */
void PrepareBigFootMissileAttack(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    BigfootMove *move = (BigfootMove *)tp->mwp;
    MOTION_CTRL *motion = common->motion;
    BigfootWork *work = common->work;
    switch (twp->smode)
    {
    case 0:
        move->AimPos.x = 0.0f;
        move->AimPos.z = 0.0f;
        twp->flag &= ~0x400;
        ++twp->smode;

    case 1:
        move->Acc.x += 0.1f * njSin(twp->ang.y);
        move->Acc.z += 0.1f * njCos(twp->ang.y);
        move->Velo.x *= 0.93f;
        move->Velo.z *= 0.93f;
        UpdateBigFootFlightAttitude(tp, 0.07f);
        move->Acc.y += 0.05f;
        UpdateBigFootAircraftAnchors(tp, NULL);
        if (sqrtf((twp->pos.x * twp->pos.x) + (twp->pos.z * twp->pos.z)) < 170.0f)
            {
            twp->cwp->info[7].attr &= ~0x10;
            ++twp->smode;
        }
        break;

    case 2:
        move->Acc.x += 0.07f * njSin(twp->ang.y);
        move->Acc.z += 0.07f * njCos(twp->ang.y);
        move->Velo.x *= 0.96f;
        move->Velo.z *= 0.96f;
        move->Phase.x += 0x210;
        move->Phase.y += 0x250;
        move->Phase.z += 0x300;
        UpdateBigFootFlightAttitude(tp, 0.07f);
        move->Acc.y += 0.05f;
        UpdateBigFootAircraftAnchors(tp, NULL);
        if (sqrtf((twp->pos.x * twp->pos.x) + (twp->pos.z * twp->pos.z)) < 90.0f)
            {
            move->Acc.x = 0.0f;
            move->Acc.z = 0.0f;
            move->AimAng.y = MOV_CalcPlayerAngle(tp, 0);
            move->AimAng.x = twp->ang.x - 0x400;
            ++twp->smode;
        }
        break;

    case 3:
        move->Phase.x += 0x210;
        move->Phase.y += 0x250;
        move->Phase.z += 0x300;
        if (fabsf(move->Velo.x) < 0.005f)
            move->Velo.x = 0.0f;
        else
            move->Velo.x *= 0.5f;
        if (fabsf(move->Velo.z) < 0.005f)
            move->Velo.z = 0.0f;
        else
            move->Velo.z *= 0.5f;
        if (!(twp->flag & 0x400))
            {
            twp->ang.x = AdjustAngle(twp->ang.x, move->AimAng.x, 0xC0);
            if (SubAngle(twp->ang.x, move->AimAng.x) == 0)
                {
                move->AimAng.x = 0;
                twp->flag |= 0x400;
            }
        }
            else
            {
            twp->ang.x = AdjustAngle(twp->ang.x, move->AimAng.x, 0xC0);
            if (SubAngle(twp->ang.x, move->AimAng.x) == 0)
                {
                SetMotionLink(motion, 4);
                twp->wtimer = big_foot_motion_table_motion_table_records[4].link_step;
                ++twp->smode;
            }
        }
        move->Acc.y += 0.05f;
        UpdateBigFootAircraftAnchors(tp, NULL);
        break;

    case 4:
        move->Phase.x += 0x210;
        move->Phase.y += 0x250;
        move->Phase.z += 0x300;
        twp->ang.y = AdjustAngle(twp->ang.y, move->AimAng.y, 0x80);
        twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x80);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x80);
        move->Acc.y += 0.05f;
        UpdateBigFootAircraftAnchors(tp, NULL);
        if (((f32)(--twp->wtimer)) < (0.5f * ((f32)big_foot_motion_table_motion_table_records[4].link_step)))
            ++twp->smode;
        break;

    case 5:
        move->Acc.y -= 0.0015f;
        move->Phase.x = AdjustAngle(move->Phase.x, 0, 0x80);
        move->Phase.y = AdjustAngle(move->Phase.y, 0, 0x80);
        move->Phase.z = AdjustAngle(move->Phase.z, 0, 0x80);
        twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x100);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x100);
        twp->ang.y = AdjustAngle(twp->ang.y, move->AimAng.y, 0x100);
        move->Acc.y += 0.05f;
        UpdateBigFootAircraftAnchors(tp, NULL);
        if ((--twp->wtimer) == 0)
            ++twp->smode;
        break;

    case 6:
        {
        NJS_VECTOR scale;
        f32 scaleValue;
        move->Acc.y += 0.05f;
        twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x100);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x100);
        twp->ang.y = AdjustAngle(twp->ang.y, move->AimAng.y, 0x100);
        move->Side = 0.8f;
        scaleValue = move->Side;
        scale.z = scaleValue;
        scale.y = scaleValue;
        scale.x = scaleValue;
        UpdateBigFootAircraftAnchors(tp, &scale);
        if (move->Velo.y < (-0.1f))
            move->Acc.y += 0.005f;
        else
            {
            move->Velo.y = 0.0f;
            if (((DiffAngle(twp->ang.y, move->AimAng.y) == 0) && (twp->ang.x == 0)) && (twp->ang.z == 0))
                {
                s8 i;
                const BigfootPort *port;
                SE_CallAtPoint(11, 0, 0, 10, &twp->pos);
                SetMotionLink(motion, 5);
                switch ((s8)common->health)
                    {
                case 4:
                    common->opaqueByteBeforeMove2 = 8;
                    break;

                case 3:
                    common->opaqueByteBeforeMove2 = 12;
                    break;

                case 2:
                    common->opaqueByteBeforeMove2 = 12;
                    break;

                case 1:
                    common->opaqueByteBeforeMove2 = 16;
                    break;

                    }

                port = big_foot_boss_actor_bigfoot_port_records;
                i = 0;
                while (i < common->opaqueByteBeforeMove2)
                    {
                    NJS_POINT3 *point;
                    if (port->side == 0)
                        point = &big_foot_body_joint_state_points_2[port->index];
                    else
                        point = &big_foot_body_joint_state_points_1[port->index];
                    work->history[i] = CreateGroboMissile(tp, point, &twp->ang, bigFootFlightAndTrackingRadius);
                    ++port;
                    ++i;
                }

                twp->flag |= 0x100;
                CCL_Disable(tp, 8);
                ++twp->smode;
            }
        }
        break;
    }

    case 7:
        {
        NJS_VECTOR scale;
        f32 scaleValue;
        move->Side -= 0.05f;
        if ((scaleValue = move->Side) < 0.0f)
            move->Side = 0.0f;
        scaleValue = move->Side;
        scale.z = scaleValue;
        scale.y = scaleValue;
        scale.x = scaleValue;
        UpdateBigFootAircraftAnchors(tp, &scale);
        if (twp->pos.y <= 0.0f)
            {
            BigfootParticleConfig burst;
            twp->ang.x = 0;
            twp->ang.z = 0;
            move->HomePos.x = 0.0f;
            move->HomePos.y = 0.0f;
            move->HomePos.z = 0.0f;
            twp->flag |= 1;
            ShakeBigFootCameraByDistance(&twp->pos, 0);
            twp->pos.y = 0.0f;
            SE_CallAtPoint(7, 0, 0, 100, &twp->pos);
            SE_UpdatePositionForPan(7, 0, 0);
            burst = big_foot_boss_actor_bigfoot_particle_config_records_3;
            EmitBigFootParticleRing(&twp->pos, &burst);
            SetPlayerRumble(0, 2, 45, 1);
            ++twp->smode;
        }
        break;
    }

    case 8:
        if (IsMotionStop(motion))
            {
            twp->mode = 8;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;

    }

    UpdateBigFootCameraTarget(tp);
}
/** Fire a staggered volley with randomized spread, then close the launchers for the turn. */
void FireBigFootMissileVolley(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    BigfootMove *move = (BigfootMove *)tp->mwp;
    s8 state;
    MOTION_CTRL *motion = common->motion;
    BigfootWork *work = common->work;
    state = twp->smode;
    switch (state)
    {
    case 0:
        ++twp->smode;

    case 1:
        twp->wtimer = 1;
        move->Bottom = (f32)common->opaqueByteBeforeMove2;
        ++twp->smode;
        break;

    case 2:
        if ((--twp->wtimer) == 0)
            {
            s32 launchAngle = (s32)(bigFootMissileLaunchAngleBias - (bigFootMissileLaunchAngleRandomRange * (bigFootBossRandUnitScale * ((f32)rand()))));
            NJS_POINT3 point;
            const NJS_POINT3 *target;
            launchAngle += SubAngle(MOV_CalcPlayerAngle(tp, 0), twp->ang.y);
            --common->opaqueByteBeforeMove2;
            point = playertwp[0]->pos;
            target = &point;
            LaunchGroboMissile(work->history[common->opaqueByteBeforeMove2], target, launchAngle, bigFootMissileAndEffectLaunchSpeed);
            work->history[common->opaqueByteBeforeMove2] = NULL;
            if ((common->opaqueByteBeforeMove2 % 4) == 0)
                {
                twp->wtimer = 45;
                twp->smode = 3;
            }
                else
                twp->wtimer = 15;
        }
        break;

    case 3:
        if ((--twp->wtimer) == 0)
            {
            if (common->opaqueByteBeforeMove2 == 0)
                {
                SE_CallAtPoint(11, 0, 0, 10, &twp->pos);
                SetMotionLink(motion, 10);
                twp->flag &= ~0x100;
                twp->wtimer = 60;
                ++twp->smode;
            }
                else
                twp->smode = 1;
        }
        break;

    case 4:
        if ((--twp->wtimer) == 0)
            {
            twp->mode = 6;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;

    }

    UpdateBigFootCameraTarget(tp);
}
/** Turn Big Foot toward the player on the ground and cue the next takeoff. */
void TurnBigFootToPlayer(task *tp)
{
    u8 pad[8]; // stack padding
    taskwk *twp = tp->twp;
    MOTION_CTRL *motion = ((BigfootCommon *)tp->awp)->motion;
    switch (twp->smode)
    {
    case 0:
        twp->wtimer = 120;
        ++twp->smode;
        break;

    case 1:
        {
        Angle angle = MOV_CalcPlayerAngle(tp, 0) + 0x4000;
        if ((angle < (-0x100)) || (angle > 0x100))
            {
            SetMotionLink(motion, 7);
            ++twp->smode;
        }
        break;
    }

    case 2:
        if (motion->curr_num == 7)
            {
            if ((motion->minfo[0].frame >= bigFootTurnFirstFootstepStartFrame) && (motion->minfo[0].frame < 15.0f))
                SE_CallTimed(8, tp, 1, 0, 40);
            if ((motion->minfo[0].frame >= bigFootTurnSecondFootstepStartFrame) && (motion->minfo[0].frame < 30.0f))
                SE_CallTimed(8, ((const u8 *)tp) + BIGFOOT_SECONDARY_SOUND_OWNER, 1, 0, 40);
        }
        MOV_TurnToPlayer2(tp, 0x80, 0);
        if ((--twp->wtimer) == 0)
            ++twp->smode;
        break;

    case 3:
        if (motion->curr_num == 7)
            {
            if ((motion->minfo[0].frame >= bigFootTurnFirstFootstepStartFrame) && (motion->minfo[0].frame < 15.0f))
                SE_CallTimed(8, tp, 1, 0, 40);
            if ((motion->minfo[0].frame >= bigFootTurnSecondFootstepStartFrame) && (motion->minfo[0].frame < 30.0f))
                SE_CallTimed(8, ((const u8 *)tp) + BIGFOOT_SECONDARY_SOUND_OWNER, 1, 0, 40);
        }
        if (IsMotionEnd(motion))
            {
            twp->wtimer = 40;
            SetMotionLink(motion, 6);
            ++twp->smode;
        }
        break;

    case 4:
        if ((--twp->wtimer) == 0)
            {
            twp->mode = 2;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;

    }

    UpdateBigFootCameraTarget(tp);
}
/** Close the missile mounts and remove missiles still attached during the hit recovery. */
void RecoverBigFootAfterMissiles(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    MOTION_CTRL *motion = common->motion;
    BigfootWork *work = common->work;
    switch (twp->smode)
    {
    case 0:
        if (twp->flag & 0x100)
            SetMotionLink(motion, 12);
        else
            SetMotionLink(motion, 14);
        twp->flag |= 4;
        SE_Call(0, 0, 0, 0);
        SE_SetVoiceVolume(0, 0, 120);
        StopBigFootAircraftLoop();
        twp->wtimer = 60;
        twp->btimer = 0;
        ++twp->smode;

    case 1:
        if ((sa2GameState.stageFrameCount % 25) == 0)
            SetPlayerRumble(0, 1, 25, 1);
        if (IsMotionStop(motion) && ((--twp->wtimer) == 0))
            {
            if (twp->flag & 0x100)
                {
                twp->wtimer = 30;
                SE_CallAtPoint(11, 0, 0, 10, &twp->pos);
                SetMotionLink(motion, 10);
                twp->flag &= ~0x100;
            }
                else
                twp->wtimer = 1;
            ++twp->smode;
        }
        break;

    case 2:
        if ((--twp->wtimer) == 0)
            {
            s8 i;
            for (i = 15; i >= 0; --i)
                if (GetGroboMissileMode(work->history[i]) == 0)
                    {
                    FreeTask(work->history[i]);
                    work->history[i] = NULL;
                }

            twp->mode = 2;
            twp->smode = 0;
        }
        break;

    }

    UpdateBigFootCameraTarget(tp);
}
/** Stage the grounded collapse with smoke, debris and impact rumble. */
void RunBigFootCollapseSequence(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    BigfootMove *move = (BigfootMove *)tp->mwp;
    MOTION_CTRL *motion = common->motion;
    BigfootWork *work = common->work;
    CCL_INFO *collision;
    NJS_VECTOR initialVelocity;
    NJS_POINT3 initialPoint;
    u8 modeValue;
    s8 soundAmount;
    NJS_VECTOR collapseVelocity;
    NJS_POINT3 collapsePoint;
    NJS_VECTOR collapseOffset;
    NJS_POINT3 collapseAxis;
    BigfootParticlePlacement collapseParticles;
    NJS_POINT3 collapseOffsets[3];
    NJS_POINT3 finalTarget;
    BigfootParticlePlacement finalParticles;
    NJS_POINT3 finalOffsets[5];
    s8 part;
    f32 randomFactor;
    modeValue = (u8)twp->smode;
    switch ((s8)modeValue)
    {
    case 0:
        FreeTaskC(tp);
        SetMotionLink(motion, 12);
        move->Velo.x = 0.0f;
        move->Velo.y = 0.0f;
        move->Velo.z = 0.0f;
        move->Acc.x = 0.0f;
        move->Acc.y = 0.0f;
        move->Acc.z = 0.0f;
        twp->wtimer = 90;
        collision = CCL_GetInfo(tp, 0);
        collision->a = bigFootBodyHeightAndCollapseExtent;
        collision->center.x = 0.0f;
        collision->center.y = 40.0f;
        collision->center.z = bigFootCollapseCollisionCenterZ;
        ++twp->smode;

    case 1:
        if ((twp->wtimer > 30) && ((twp->wtimer % 15) == 0))
            SetPlayerRumble(0, 1, 25, 1);
        if (((s16)(twp->wtimer % 5)) == 0)
            {
            initialVelocity = big_foot_attack_and_shadow_parameters_vectors_1;
            part = (s8)(5.0f * (bigFootBossRandUnitScale * ((f32)rand())));
            switch (part)
                {
            case 0:
                initialPoint = work->position64;
                initialPoint.x += 5.0f - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                initialPoint.y += 5.0f - (15.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                initialPoint.z += 5.0f + (10.0f - (bigFootBossRandUnitScale * ((f32)rand())));
                break;

            case 1:
                initialPoint = big_foot_body_joint_state_points_4;
                initialPoint.x += 15.0f - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                initialPoint.y += 15.0f - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                initialPoint.z += bigFootCollapseParticleOffsetCenter - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                break;

            case 2:
                initialPoint = big_foot_body_joint_state_points_4;
                initialPoint.x += bigFootCollapseParticleOffsetCenter - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                initialPoint.y += 15.0f - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                initialPoint.z += bigFootCollapseParticleOffsetCenter - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                break;

            case 3:
                initialPoint = big_foot_body_joint_state_points_5;
                initialPoint.x += 3.0f - (1.5f * (bigFootBossRandUnitScale * ((f32)rand())));
                initialPoint.y += 10.0f * (bigFootBossRandUnitScale * ((f32)rand()));
                break;

            case 4:
                initialPoint = big_foot_body_joint_state_points_6;
                initialPoint.x += 3.0f - (1.5f * (bigFootBossRandUnitScale * ((f32)rand())));
                initialPoint.y += 10.0f * (bigFootBossRandUnitScale * ((f32)rand()));
                break;

                }

            CreateAnimatedEnemyParticle(&initialPoint, &initialVelocity, 5.0f);
        }
        if ((twp->wtimer--) == 0)
            {
            SetMotionLink(motion, 13);
            move->Bottom = 0.0f;
            SetMotionSpd(motion, move->Bottom);
            twp->wtimer = 240;
            ++twp->smode;
        }
        break;

    case 2:
        move->Bottom += bigFootCollapseMotionSpeedStep;
        if (move->Bottom > 1.0f)
            move->Bottom = 1.0f;
        SetMotionSpd(motion, move->Bottom);
        if (((motion->curr_num == 13) && (motion->minfo[0].frame >= bigFootTurnFirstFootstepStartFrame)) && (IsMotionEnd(motion) == 0))
            {
            SE_CallTimed(16, tp, 1, 0, 50);
            SE_SetVoiceVolume(tp, 16, 127);
        }
        if ((IsMotionStop(motion) == 0) && ((sa2GameState.stageFrameCount % 25) == 0))
            SetPlayerRumble(0, 1, 25, 1);
        if (((s16)(twp->wtimer % 3)) == 0)
            {
            collapseVelocity = big_foot_attack_and_shadow_parameters_vectors_2;
            collapseAxis = big_foot_attack_and_shadow_parameters_vectors_3;
            njPushMatrix(&nj_unit_matrix);
            njRotateY(NULL, twp->ang.y + 0x4000);
            part = (s8)(5.0f * (bigFootBossRandUnitScale * ((f32)rand())));
            switch (part)
                {
            case 0:
                collapsePoint = big_foot_body_joint_state_points_4;
                collapseOffset.x = bigFootCollapseOffsetAndEngineVolumeBase + (5.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                collapseOffset.y = bigFootCollapseDebrisOffsetYBase - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                collapseOffset.z = 4.0f - (2.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                break;

            case 1:
                collapsePoint = big_foot_body_joint_state_points_4;
                collapseOffset.x = bigFootCollapseParticleOffsetCenter - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                collapseOffset.y = 15.0f - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                collapseOffset.z = 15.0f - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                break;

            case 2:
                collapsePoint = big_foot_body_joint_state_points_4;
                collapseOffset.x = bigFootCollapseParticleOffsetCenter - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                collapseOffset.y = 15.0f - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                collapseOffset.z = bigFootCollapseParticleOffsetCenter - (10.0f * (bigFootBossRandUnitScale * ((f32)rand())));
                break;

            case 3:
                collapsePoint = big_foot_body_joint_state_points_5;
                collapseOffset.x = 3.0f - (1.5f * (bigFootBossRandUnitScale * ((f32)rand())));
                collapseOffset.y = 10.0f * (bigFootBossRandUnitScale * ((f32)rand()));
                randomFactor = bigFootBossRandUnitScale * ((f32)rand());
                collapseOffset.z = 5.0f + (5.0f * randomFactor);
                break;

            case 4:
                collapsePoint = big_foot_body_joint_state_points_6;
                collapseOffset.x = 3.0f - (1.5f * (bigFootBossRandUnitScale * ((f32)rand())));
                collapseOffset.y = 5.0f * (bigFootBossRandUnitScale * ((f32)rand()));
                randomFactor = bigFootBossRandUnitScale * ((f32)rand());
                collapseOffset.z = 5.0f + (5.0f * randomFactor);
                break;

                }

            njTranslateV(NULL, &collapseOffset);
            njCalcPoint(NULL, &collapseAxis, &collapseOffset);
            njPopMatrix(1);
            njAddVector(&collapsePoint, &collapseOffset);
            CreateAnimatedEnemyParticle(&collapsePoint, &collapseVelocity, 5.0f);
            __memcpy(collapseOffsets, big_foot_attack_and_shadow_parameters_points_1, sizeof(collapseOffsets));
            collapseParticles.count = 3;
            collapseParticles.angles = twp->ang;
            collapseParticles.position = big_foot_body_joint_state_points_4;
            EmitBigFootModelParticles(&collapseParticles, collapseOffsets);
        }
        if ((twp->wtimer--) == 0)
            {
            FinishStageRun(0);
            DisablePlayerPadRead(0);
            ++twp->smode;
        }
        break;

    case 3:
        ++twp->wtimer;
        finalTarget = big_foot_attack_and_shadow_parameters_vectors_4;
        finalTarget.y = twp->pos.y;
        if (PlaceGroboAtTarget(tp, &finalTarget) == 1)
            twp->ang.y = 0x4000;
        if ((twp->wtimer % 5) == 0)
            {
            __memcpy(finalOffsets, big_foot_attack_and_shadow_parameters_points_2, sizeof(finalOffsets));
            finalParticles.count = 5;
            finalParticles.angles = twp->ang;
            finalParticles.position = twp->pos;
            EmitBigFootModelParticles(&finalParticles, finalOffsets);
        }
        break;

    }

    if ((twp->smode < 3) && ((sa2GameState.stageFrameCount % 35) == 0))
    {
        SE_Call(1, 0, 0, 0);
        SE_SetVoicePitch( 0, 1, (s16)(bigFootVoicePitchBase + (bigFootVoicePitchRandomRange * (bigFootBossRandUnitScale * ((f32)rand())))));
        randomFactor = bigFootBossRandUnitScale * ((f32)rand());
        soundAmount = (s8)(60.0f + (60.0f * randomFactor));
        SE_SetVoiceVolume(NULL, 1, soundAmount);
        SE_SetVoicePan( 0, 1, (s8)(bigFootVoicePanBase + (bigFootVoicePanRandomRange * (bigFootBossRandUnitScale * ((f32)rand())))));
    }
    UpdateBigFootCameraTarget(tp);
    ReturnJointToRest(work->effect);
}
/** Bring the defeated boss down from the air and cue the crash on impact. */
void RunBigFootCrashLanding(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootMove *mwp = (BigfootMove *)tp->mwp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    BigfootWork *boss = common->work;
    CCL_INFO *collision;
    f32 descentHeight;
    NJS_POINT3 target;
    s8 state;
    NJS_VECTOR velocity;
    NJS_POINT3 point;
    BigfootParticlePlacement particles;
    NJS_POINT3 offsets[3];
    u32 frame;
    s16 debrisPhase;
    s8 soundAmount;
    f32 footHeight;
    f32 floorHeight;
    f32 randomFactor;
    state = twp->smode;
    switch (state)
    {
    case 0:
        mwp->Velo.x = 0.0f;
        mwp->Velo.y = 0.0f;
        mwp->Velo.z = 0.0f;
        mwp->Acc.x = 0.0f;
        mwp->Acc.y = 0.0f;
        mwp->Acc.z = 0.0f;
        twp->flag &= ~0x400;
        collision = CCL_GetInfo(tp, 0);
        collision->a = 30.0f;
        FreeTaskC(tp);
        twp->wtimer = 240;
        ++twp->smode;

    case 1:
        if (!(twp->flag & 0x400))
            {
            twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x100);
            if (twp->ang.x == 0)
                twp->flag |= 0x400;
        }
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x100);
        if (((f32)twp->wtimer) < bigFootDescentAccelerationStartTimer)
            mwp->Acc.y -= bigFootDescentAccelerationStep;
        descentHeight = big_foot_body_joint_state_points_4.y;
        if (descentHeight < bigFootCrashHeightAndParticleSpread)
            twp->ang.x = AdjustAngle(twp->ang.x, -0x1000, 0x100);
        if (((f32)twp->wtimer) < 30.0f)
            {
            mwp->Phase.x = AdjustAngle(mwp->Phase.x, 0, 0x80);
            mwp->Phase.y = AdjustAngle(mwp->Phase.y, 0, 0x80);
            mwp->Phase.z = AdjustAngle(mwp->Phase.z, 0, 0x80);
        }
            else
            {
            mwp->Phase.x += 0x420;
            mwp->Phase.y += 0x500;
            mwp->Phase.z += 0x600;
        }
        frame = sa2GameState.stageFrameCount;
        if ((frame % 35) == 0)
            {
            SE_Call(1, 0, 0, 0);
            SE_SetVoicePitch(0, 1, (s16)(bigFootVoicePitchBase + (bigFootVoicePitchRandomRange * (bigFootBossRandUnitScale * ((f32)rand())))));
            randomFactor = bigFootBossRandUnitScale * ((f32)rand());
            soundAmount = (60.0f + (60.0f * randomFactor));
            SE_SetVoiceVolume(NULL, 1, soundAmount);
            SE_SetVoicePan(0, 1, (s8)(bigFootVoicePanBase + (bigFootVoicePanRandomRange * (bigFootBossRandUnitScale * ((f32)rand())))));
            if (!(twp->flag & 1))
                SetPlayerRumble(0, 1, 25, 1);
        }
        if ((twp->wtimer--) == 0)
            {
            FinishStageRun(0);
            DisablePlayerPadRead(0);
            ++twp->smode;
        }
        break;

    case 2:
        target = big_foot_attack_and_shadow_parameters_vectors_5;
        target.y = twp->pos.y;
        if (PlaceGroboAtTarget(tp, &target) == 1)
            twp->ang.y = 0x4000;
        ++twp->wtimer;
        twp->ang.x = AdjustAngle(twp->ang.x, -0x1000, 0x100);
        break;

    }

    debrisPhase = (s16)(twp->wtimer % 5);
    if (debrisPhase == 0)
    {
        if (twp->smode != 2)
        {
            velocity = big_foot_attack_and_shadow_parameters_vectors_6;
            point = big_foot_body_joint_state_points_4;
            point.x += 10.0f - (bigFootCrashHeightAndParticleSpread * (bigFootBossRandUnitScale * ((f32)rand())));
            point.y += 10.0f - (bigFootCrashHeightAndParticleSpread * (bigFootBossRandUnitScale * ((f32)rand())));
            point.z += 10.0f - (bigFootCrashHeightAndParticleSpread * (bigFootBossRandUnitScale * ((f32)rand())));
            CreateAnimatedEnemyParticle(&point, &velocity, 5.0f);
        }
        __memcpy(offsets, big_foot_attack_and_shadow_parameters_points_3, sizeof(offsets));
        particles.count = 3;
        particles.angles = twp->ang;
        particles.position = big_foot_body_joint_state_points_4;
        EmitBigFootModelParticles(&particles, offsets);
    }
    mwp->Acc.y += 0.05f;
    UpdateBigFootCameraTarget(tp);
    ReturnJointToRest(boss->effect);
    footHeight = big_foot_body_joint_state_points_4.y;
    floorHeight = bigFootLandingFloorHeight;
    if (footHeight < floorHeight)
    {
        motionwk *motion = tp->mwp;
        if (motion->spd.y < 0.0f)
        {
            twp->pos.y = floorHeight + (twp->pos.y - footHeight);
            motion->spd.y = 0.0f;
            SE_CallTimed(15, tp, 1, 0, 120);
            SE_SetVoiceVolume(tp, 15, 120);
            ShakeBigFootCameraByDistance(&twp->pos, 0);
            SetPlayerRumble(0, 4, 45, 2);
        }
    }
}
/** Recover from a nonlethal hit taken in the air. */
void RunBigFootRebound(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *awp = (BigfootCommon *)tp->awp;
    BigfootMove *mwp = (BigfootMove *)tp->mwp;
    MOTION_CTRL *motion = awp->motion;
    BigfootWork *boss = awp->work;
    NJS_VECTOR rebound;
    NJS_VECTOR scale;
    f32 speed;
    f32 height;
    switch (twp->smode)
    {
    case 0:
        if (0.0f == mwp->Velo.x)
            {
            if (twp->pos.x > 0.0f)
                twp->flag &= ~0x800;
            else
                twp->flag |= 0x800;
        }
            else
                if (mwp->Velo.x > 0.0f)
                {
            twp->flag |= 0x800;
        }
                else
                {
            twp->flag &= ~0x800;
        }
        rebound = mwp->Velo;
        speed = njScalor(&rebound);
        if (speed > 1.0f)
            njUnitVector(&rebound);
        if (speed > 0.01f)
            {
            mwp->Velo.x = -rebound.x;
            mwp->Velo.y = bigFootReboundVerticalSpeed;
            mwp->Velo.z = -rebound.z;
        }
            else
            {
            mwp->Velo.x = 0.0f;
            mwp->Velo.y = bigFootReboundVerticalSpeed;
            mwp->Velo.z = 0.0f;
        }
        if (motion->curr_num != 3)
            SetMotionLink(motion, 15);
        SE_Call(0, 0, 0, 0);
        SE_SetVoiceVolume(0, 0, 120);
        SetPlayerRumble(0, 1, 25, 1);
        if (boss->task50 != NULL)
            {
            FreeTask(boss->task50);
            boss->task50 = NULL;
        }
        twp->wtimer = 120;
        twp->flag |= 4;
        ++twp->smode;
        break;

    case 1:
        mwp->Phase.x += 0x420;
        mwp->Phase.y += 0x500;
        mwp->Phase.z += 0x600;
        mwp->Velo.x *= bigFootReboundVelocityDamping;
        mwp->Velo.y *= bigFootReboundVelocityDamping;
        mwp->Velo.z *= bigFootReboundVelocityDamping;
        twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x80);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x80);
        scale.x = (scale.y = (scale.z = 0.5f));
        UpdateBigFootAircraftAnchors(tp, &scale);
        if (mwp->Velo.y < 0.005f)
            mwp->Velo.y = 0.0f;
        if ((twp->wtimer--) == 0)
            {
            mwp->Velo.x = 0.0f;
            mwp->Velo.y = 0.0f;
            mwp->Velo.z = 0.0f;
            mwp->Acc.y = 0.5f;
            if (motion->curr_num != 3)
                SetMotionLink(motion, 15);
            ++twp->smode;
        }
        break;

    case 2:
        mwp->Phase.x += 0x300;
        mwp->Phase.y += 0x370;
        mwp->Phase.z += 0x400;
        twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x80);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x80);
        UpdateBigFootAircraftAnchors(tp, NULL);
        height = twp->pos.y - 10.0f;
        mwp->Velo.y *= 0.8f;
        if (height > 3.0f)
            height = 3.0f;
        else
                if (height < -3.0f)
            height = -3.0f;
        mwp->Acc.y -= 0.02f * height;
        if (-0.05f < height)
            {
            if (((height < 0.05f) && (-0.05f < mwp->Velo.y)) && (mwp->Velo.y < 0.05f))
                {
                twp->pos.y = 10.0f;
                mwp->Velo.y = 0.0f;
                mwp->Acc.y = 0.0f;
                if (twp->flag & 0x800)
                    mwp->AimPos.x = bigFootFlightAndTrackingRadius;
                else
                    mwp->AimPos.x = -120.0f;
                mwp->AimPos.z = 0.0f;
                CheckBigFootDamage(tp);
                twp->cwp->info[7].attr |= 0x10;
                ++twp->smode;
            }
        }
        break;

    case 3:
        mwp->Acc.x += 0.1f * njSin(twp->ang.y);
        mwp->Acc.z += 0.1f * njCos(twp->ang.y);
        mwp->Velo.x *= 0.94f;
        mwp->Velo.z *= 0.94f;
        UpdateBigFootFlightAttitude(tp, 0.081f);
        UpdateBigFootAircraftAnchors(tp, NULL);
        if (fabsf(twp->pos.x) > bigFootFlightAndTrackingRadius)
            {
            mwp->AimPos.x = playertwp[0]->pos.x;
            if ((twp->pos.z > 48.0f) && (playertwp[0]->pos.z > twp->pos.z))
                mwp->AimPos.z = 0.8f * twp->pos.z;
            else
                    if ((twp->pos.z < -48.0f) && (playertwp[0]->pos.z < twp->pos.z))
                mwp->AimPos.z = 0.8f * twp->pos.z;
            else
                mwp->AimPos.z = playertwp[0]->pos.z;
            twp->flag &= ~4;
            ++twp->smode;
        }
        break;

    case 4:
        mwp->Acc.x += 0.09f * njSin(twp->ang.y);
        mwp->Acc.z += 0.09f * njCos(twp->ang.y);
        mwp->Velo.x *= 0.92f;
        mwp->Velo.z *= 0.92f;
        UpdateBigFootAircraftAnchors(tp, NULL);
        UpdateBigFootFlightAttitude(tp, 0.07f);
        if (twp->pos.x > 0.0f)
            {
            if (mwp->Velo.x < 0.0f)
                ++twp->smode;
        }
            else
                if (mwp->Velo.x > 0.0f)
                {
            ++twp->smode;
        }
        break;

    case 5:
        mwp->Acc.x += 0.09f * njSin(twp->ang.y);
        mwp->Acc.z += 0.09f * njCos(twp->ang.y);
        mwp->Velo.x *= 0.92f;
        mwp->Velo.z *= 0.92f;
        UpdateBigFootAircraftAnchors(tp, NULL);
        UpdateBigFootFlightAttitude(tp, 0.07f);
        if (fabsf(twp->pos.x) < bigFootReboundPassThresholdX)
            {
            switch ((s8)awp->health)
                {
            case 4:
                awp->passCount = 2;
                break;

            case 2:

            case 3:
                awp->passCount = 3;
                break;

            case 1:
                awp->passCount = 4;
                break;

                }

            twp->flag &= ~0x400;
            twp->flag |= 0x200;
            twp->mode = 3;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;

    }

    mwp->Acc.y += 0.05f;
    UpdateBigFootCameraTarget(tp);
    ReturnJointToRest(boss->effect);
}

s32 big_foot_boss_actor_signed_words =
ASSET_big_foot_boss_actor_signed_words
;
/** Run the active phase and route weak-point hits to the appropriate ground or air reaction. */
void BossBigFootExec(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    BigfootMove *move = (BigfootMove *)tp->mwp;
    MOTION_CTRL *motionInput;
    MOTION_CTRL *motion = (motionInput = common->motion);
    BigfootWork *work = common->work;
    f32 horizontalVolume;
    f32 horizontalSpeed;
    f32 baseVolume;
    s16 engineVolume;
    f32 speed;
    f32 distance;
    s16 volume;
    s32 pitch;
    if (sa2GameState.timeStopMask)
        return;
    if ((s8)sa2GameState.stopped39 != 0)
    {
        MOTION_CTRL *queuedMotion = motionInput;
        MotionControl(queuedMotion);
        return;
    }
    if ((!(twp->flag & 1)) && (twp->mode != 13))
    {
        speed = njScalor(&move->Velo);
        distance = PointDistance(&twp->pos, &playertwp[0]->pos);
        volume = (15.0f - (10.0f * speed));
        engineVolume = (s16)volume;
        if (engineVolume < -40)
            volume = -40;
        SE_CallV2_Timer(4, tp, 1, volume, 5, &twp->pos);
        pitch = ((s32)(bigFootEngineSpeedToPitch * speed)) - 4096;
        if (pitch > 4096)
            pitch = 4096;
        SE_SetVoicePitch(tp, 4, (s16)pitch);
        horizontalSpeed = sqrtf((move->Velo.x * move->Velo.x) + (move->Velo.z * move->Velo.z));
        baseVolume = bigFootCollapseOffsetAndEngineVolumeBase;
        horizontalVolume = baseVolume + (60.0f * horizontalSpeed);
        volume = horizontalVolume;
        if (((s16)horizontalVolume) > 120)
            volume = 120;
        if (((s16)volume) > (-100))
        {
            SE_CallV2_Timer(6, tp, 1, volume, 5, &twp->pos);
            if (work->playerDistance != 0.0f)
            {
                pitch = (s32)(((f32)big_foot_boss_actor_signed_words) * (work->playerDistance - distance));
                if (pitch > 8192)
                    pitch = 8192;
                else
                    if (pitch < (-8192))
                    pitch = -8192;
                SE_SetVoicePitch(tp, 6, (s16)pitch);
            }
            SE_UpdatePositionForPan(6, tp, 0);
        }
        work->playerDistance = distance;
    }
    else
        work->playerDistance = 0.0f;
    switch (twp->mode)
    {
    case 1:
        RunBigFootIntro(tp);
        break;

    case 2:
        RunBigFootTakeoff(tp);
        break;

    case 3:
        RunBigFootBeamAttack(tp);
        break;

    case 4:
        MoveBigFootTowardPlayer(tp);
        break;

    case 5:
        PrepareBigFootMissileAttack(tp);
        break;

    case 6:
        TurnBigFootToPlayer(tp);
        break;

    case 8:
        FireBigFootMissileVolley(tp);
        break;

    case 9:
        RecoverBigFootAfterMissiles(tp);
        break;

    case 10:
        RunBigFootCollapseSequence(tp);
        break;

    case 12:
        RunBigFootRebound(tp);
        break;

    case 13:
        RunBigFootCrashLanding(tp);
        break;

    }

    MotionControl(motion);
    if (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4] == 0)
        MOV_Control(tp);
    if ((twp->mode != 13) && (twp->pos.y < 0.0f))
    {
        motionwk *movement = tp->mwp;
        if (movement->spd.y < 0.0f)
        {
            twp->pos.y = 0.0f;
            movement->spd.y = 0.0f;
        }
    }
    if ((twp->mode == 10) || (twp->mode == 13))
    {
        UpdateBigFootCollisionCenters(tp);
        return;
    }
    UpdateBigFootBodyPose(tp);
    if ((CCL_HasDamageFlag(work->task54) && (!(twp->flag & 4))) && (!(twp->flag & 0x1000)))
    {
        NJS_VECTOR velocity;
        Angle3 rotation = big_foot_attack_and_shadow_parameters_angles_1;
        velocity.x = big_foot_boss_big_foot_exec_velocity_x;
        velocity.y = bigFootMissileAndEffectLaunchSpeed;
        velocity.z = 0.0f;
        rotation.y = twp->ang.y + 0x8000;
        SetPlayerLaunchVelocityAndRotation(0, &velocity, &rotation, 60);
        if ((twp->mode != 9) && (twp->mode != 10))
        {
            common->health -= 1.0f;
            ResetChildEffect(tp);
            DisableChildCollision(work->task54);
            if (common->health > 0.0f)
            {
                if (twp->flag & 1)
                {
                    twp->mode = 9;
                    twp->smode = 0;
                    twp->btimer = 0;
                    twp->wtimer = 0;
                }
                else
                {
                    twp->mode = 12;
                    twp->smode = 0;
                    twp->btimer = 0;
                    twp->wtimer = 0;
                }
            }
            else
            {
                twp->flag &= ~4;
                if (twp->pos.y < 5.0f)
                {
                    twp->mode = 10;
                    twp->smode = 0;
                    twp->btimer = 0;
                    twp->wtimer = 0;
                }
                else
                {
                    twp->mode = 13;
                    twp->smode = 0;
                    twp->btimer = 0;
                    twp->wtimer = 0;
                }
            }
        }
    }
    else
        if (CCL_IsHitPlayer(tp))
        {
        NJS_VECTOR velocity;
        Angle3 rotation = big_foot_attack_and_shadow_parameters_angles_2;
        if ((playertwp[0]->flag & 0x100) && (!(twp->flag & 4)))
            {
            velocity.x = -1.0f;
            velocity.y = 1.0f;
            velocity.z = 0.0f;
            rotation.y = playertwp[0]->ang.y + 0x8000;
            SetPlayerLaunchVelocityAndRotation(0, &velocity, &rotation, 60);
        }
    }
    if (twp->flag & 4)
        GroboAdvanceTimer(&twp->btimer, 10);
    UpdateBigFootCollisionCenters(tp);
}

void CaptureBigFootModelPoints(const GJS_OBJECT *object)
{
    NJS_POINT3 point;
    NJS_POINT3 origin = big_foot_attack_and_shadow_parameters_points_4;
    u8 pad[12]; // stack padding
    BigfootPositionNormal *vertices;
    if (object == (&big_foot_ninja_resources_geometry_object_1))
    {
        vertices = big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk4_records_1.vertex;
        njCalcPoint(NULL, &vertices[0].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_1[0]);
        njCalcPoint(NULL, &vertices[1].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_1[1]);
        njCalcPoint(NULL, &vertices[2].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_1[2]);
        njCalcPoint(NULL, &vertices[3].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_1[3]);
        vertices = big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk4_records_2.vertex;
        njCalcPoint(NULL, &vertices[0].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_2[0]);
        njCalcPoint(NULL, &vertices[1].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_2[1]);
        njCalcPoint(NULL, &vertices[2].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_2[2]);
        njCalcPoint(NULL, &vertices[3].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_2[3]);
        vertices = big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk3_records.vertex;
        njCalcPoint(NULL, &vertices[0].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_3[0]);
        njCalcPoint(NULL, &vertices[1].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_3[1]);
        njCalcPoint(NULL, &vertices[2].position, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_3[2]);
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_4);
        njCalcPoint(&big_foot_body_joint_state_matrix_2, &point, &big_foot_body_joint_state_points_8);
    }
    if (object == (&big_foot_ginja_vertex_and_mesh_data_geometry_object_4))
    {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_2, &point, &big_foot_body_joint_state_points_10);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_6);
    }
    if (object == (&big_foot_ginja_vertex_and_mesh_data_geometry_object_11))
    {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_5);
        njCalcPoint(&big_foot_body_joint_state_matrix_2, &point, &big_foot_body_joint_state_points_9);
    }
    if (object == (&big_foot_ginja_vertex_and_mesh_data_geometry_object_17))
    {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_7);
    }
    if (object == (&big_foot_ginja_vertex_and_mesh_data_geometry_object_16))
    {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&big_foot_body_joint_state_matrix_1, &point, &big_foot_body_joint_state_points_11);
    }
}

void InstallBossModelPointCallback(task *tp)
{
  u8 pad[16]; // stack padding
    njGetMatrix(&big_foot_body_joint_state_matrix_1);
    njInvertMatrix(&big_foot_body_joint_state_matrix_1);
    gjSetMotionObjectCallback(CaptureBigFootModelPoints);
}

void BossBigFootExec_Display(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootMove *move = (BigfootMove *)tp->mwp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    MOTION_CTRL *motion = common->motion;
    GJS_OBJECT *root;
    s32 flashFlag;
    njSetTexture(&GroboTextures);
    njPushMatrixEx();
    InstallBossModelPointCallback(tp);
    root = &big_foot_ninja_resources_geometry_object_1;
    root->evalflags |= 8;
    njTranslateV(NULL, &twp->pos);
    njRotateY(NULL, twp->ang.y);
    if (!(twp->flag & 1))
    {
        njTranslate(NULL, 0.0f, bigFootBodyHeightAndCollapseExtent + (0.9f * njSin(move->Phase.y)), 0.0f);
        njRotateZ(NULL, twp->ang.z + ((s32)(182.04444885253906f * (1.5f * njSin(move->Phase.z)))));
        njRotateX(NULL, twp->ang.x + ((s32)(182.04444885253906f * (0.8f * njSin(move->Phase.x)))));
    }
    else
    {
        njTranslate(NULL, 0.0f, bigFootBodyHeightAndCollapseExtent, 0.0f);
        njRotateZ(NULL, twp->ang.z);
        njRotateX(NULL, twp->ang.x);
    }
    njTranslate(NULL, 0.0f, bigFootBodyRenderOffsetY, 0.0f);
    njGetMatrix(&big_foot_body_joint_state_matrix_2);
    njInvertMatrix(&big_foot_body_joint_state_matrix_2);
    njRotateY(NULL, 0x4000);
    flashFlag = twp->flag & 4;
    if (flashFlag)
    {
        if (twp->btimer < 5)
        {
            SaveConstantAttr();
            SaveControl3D();
            OnControl3D(0x820);
            SetConstantAttrBits(0, 0x800);
            constant_material_set(0.0f, 1.0f, 0.0f, 0.0f);
            ApplyIndexedLight(4);
        }
    }
    else
        ApplyIndexedLight(8);
    OnControl3D(0x2400);
    DrawGinjaMotionControl(&big_foot_ninja_resources_geometry_object_2, motion);
    gjSetMotionObjectCallback(NULL);
    root->evalflags &= ~8;
    root->evalflags |= 0x10;
    DrawGinjaMotionControl(&big_foot_ninja_resources_geometry_object_2, motion);
    root->evalflags &= ~0x10;
    OffControl3D(0x2400);
    flashFlag = twp->flag & 4;
    if (flashFlag && (twp->btimer < 5))
    {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    ApplyIndexedLight((s8)defaultObjectLightIndex);
    njPopMatrixEx();
}

f32 bigFootShadowCameraHeight =
ASSET_lbl_82_data_37C
;
f32 big_foot_begin_big_foot_shadow_capture_direction_y =
ASSET_big_foot_begin_big_foot_shadow_capture_direction_y
;
f32 bigFootShadowProjectionNear =
ASSET_lbl_82_data_384
;

void BeginBigFootShadowCapture(u32 size, const NJS_POINT3 *position, Mtx textureMatrix)
{
    BossTextureCameraGC camera;
    Mtx44 projection;
    Vec target;
    Vec up;
    Mtx light;
    GXInvalidateTexAll();
    GXSetViewport(0.0f, 0.0f, (f32)size, (f32)size, 0.0f, 1.0f);
    GXSetScissor(0, 0, size, size);
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    __memcpy(&camera, &camera_system_work[0].njcam, sizeof(camera));
    camera.position.x = position->x;
    camera.position.y = position->y + bigFootShadowCameraHeight;
    camera.position.z = position->z;
    camera.direction.x = 0.0f;
    camera.direction.y = big_foot_begin_big_foot_shadow_capture_direction_y;
    camera.direction.z = 0.0f;
    camera.roll = 0;
    __memcpy(&up, &big_foot_attack_and_shadow_parameters_points_5, sizeof(up));
    target.x = camera.position.x + camera.direction.x;
    target.y = camera.position.y + camera.direction.y;
    target.z = camera.position.z + camera.direction.z;
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.position, &up, &target);
    camera.roll = 0;
    C_MTXFrustum(projection, 1.0f, -1.0f, -1.0f, 1.0f, bigFootShadowProjectionNear, bigFootShadowProjectionFar);
    GXSetProjection(projection, GX_PERSPECTIVE);
    C_MTXLightFrustum(light, -1.0f, 1.0f, -1.0f, 1.0f, bigFootShadowLightProjectionNear, 0.5f, 0.5f, 0.5f, 0.5f);
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, textureMatrix);
}

void CopyBossShadowTexture(s32 size, void *out)
{
    GXSetTexCopySrc(0, 0, (u16)size, (u16)size);
    GXSetTexCopyDst((u16)size, (u16)size, GX_TF_IA4, 0);
    GXCopyTex(out, 1);
    GXPixModeSync();
    njPopMatrixEx();
}

void BossBigFootExec_DisplayShadow(task *tp)
{
    taskwk *twp = tp->twp;
    BigfootCommon *common = (BigfootCommon *)tp->awp;
    BigfootWork *work = common->work;
    MOTION_CTRL *motion = common->motion;
    BigfootMove *move = (BigfootMove *)tp->mwp;
    BeginBigFootShadowCapture(256, &twp->pos, work->textureMatrix98.m);
    njSetTexture(&GroboTextures);
    njPushMatrixEx();
    njTranslateV(NULL, &twp->pos);
    njRotateY(NULL, twp->ang.y);
    if (!(twp->flag & 1))
    {
        njTranslate(NULL, 0.0f, bigFootBodyHeightAndCollapseExtent + (0.9f * njSin(move->Phase.y)), 0.0f);
        njRotateZ(NULL, twp->ang.z + ((s32)(182.04444885253906f * (1.5f * njSin(move->Phase.z)))));
        njRotateX(NULL, twp->ang.x + ((s32)(182.04444885253906f * (0.8f * njSin(move->Phase.x)))));
    }
    else
    {
        njTranslate(NULL, 0.0f, bigFootBodyHeightAndCollapseExtent, 0.0f);
        njRotateZ(NULL, twp->ang.z);
        njRotateX(NULL, twp->ang.x);
    }
    njTranslate(NULL, 0.0f, bigFootBodyRenderOffsetY, 0.0f);
    njRotateY(NULL, 0x4000);
    DrawGinjaMotionControl(&big_foot_ninja_resources_geometry_object_2, motion);
    njPopMatrixEx();
    CopyBossShadowTexture(256, work->image94);
    QueueShadowTexture(4, &twp->pos, 30.0f, &work->texture74, work->image94, &work->textureMatrix98);
}

inline f32 fabsf(f32 value)
{
    return  __fabsf ( value );
}

// Use three Newton iterations for positive inputs and pass other values through.
#include <sqrtf_refinement.h>

inline float sqrtf(float x)
SDK_SQRTF_REFINEMENT(0.5, 3.0)

#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
NJS_MATRIX big_foot_body_joint_state_matrix_2;
NJS_MATRIX big_foot_body_joint_state_matrix_1;

NJS_POINT3 big_foot_body_joint_state_points_11;
NJS_POINT3 big_foot_body_joint_state_points_10;
NJS_POINT3 big_foot_body_joint_state_points_9;
NJS_POINT3 big_foot_body_joint_state_points_8;
NJS_POINT3 big_foot_body_joint_state_points_7;
NJS_POINT3 big_foot_body_joint_state_points_6;
NJS_POINT3 big_foot_body_joint_state_points_5;
NJS_POINT3 big_foot_body_joint_state_points_4;
NJS_POINT3 big_foot_body_joint_state_points_3[3];
NJS_POINT3 big_foot_body_joint_state_points_2[4];
NJS_POINT3 big_foot_body_joint_state_points_1[4];

#include "src/boss/boss_bigfoot/assets/attack_and_shadow_parameters.inc"
