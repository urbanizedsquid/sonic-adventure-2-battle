#ifndef HOTSHOT_RUNTIME_PRIVATE_H
#define HOTSHOT_RUNTIME_PRIVATE_H
#include <include/boss/boss_hotshot/collision_configuration.h>
#include <include/boss/boss_hotshot/particle_placement.h>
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
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
typedef struct
{
  s8 kind;
  NJS_POINT3 *start;
  NJS_POINT3 *end;
  const NJS_VECTOR *velocity;
} BossMotionInput;
typedef struct BossTextureCameraGC
{
  Vec position;
  Vec direction;
  Angle roll;
  Angle ang;
  Float n_clip;
  Float f_clip;
} BossTextureCameraGC;
typedef BossAimConfig HotshotAimConfig;
typedef struct HotshotEffect HotshotEffect;
/* Constructor allocates the complete 0xC4-byte work, including the three
 * unassigned word slots at3C/40/44; no byte-padding prefix views are used. */
typedef struct HotshotWork
{
  HotshotEffect *effect[2];
  task *missiles[12];
  task *target38;
  u32 opaqueWordAfterTarget38;
  u32 opaqueWordBeforeTask48;
  u32 opaqueWordBeforeTask482;
  task *task48;
  task *task4C;
  task *task50;
  f32 playerDistance;
  Angle3 angles58;
  NJS_POINT3 position64;
  GXTexObj texture70;
  void *image90;
  NJS_MATRIX textureMatrix94;
} HotshotWork;
typedef struct HotshotCommon
{
  s8 opaqueByteBeforeMove;
  s8 opaqueByteBeforeMove2;
  s8 passCount;
  s8 opaqueByteBeforeMove3;
  s32 opaqueWordBeforeMove;
  MOVE_WORK *move;
  MOTION_CTRL *motion;
  HotshotWork *work;
  task *effect14;
  task *effect18;
  NJS_POINT3 position;
  f32 health;
} HotshotCommon;
typedef struct HotshotEffectAngles
{
  Angle3 step;
  Angle3 maximum;
  Angle3 minimum;
} HotshotEffectAngles;
typedef struct
{
  s8 count;
  f32 radius;
  f32 scale;
  NJS_VECTOR velocity;
} HotshotParticleConfig;
typedef struct
{
  NJS_POINT3 position;
  NJS_VECTOR normal;
} HotshotPositionNormal;
task *BossGaugeGCCreate(task *parent,f32 *health);
CCL_INFO *CCL_GetInfo(task *tp, s32 index);
task *CCL_IsHitPlayer(task *tp);
extern void MOV_SetGravity(task *, f32);
s32 SubAngle(s32 first, s32 second);
extern NJS_MATRIX *_nj_current_matrix_ptr_;
void SubtractVectors(const NJS_VECTOR *first, const NJS_VECTOR *second, NJS_VECTOR *result);
void CCL_SetInfoCenter(task *tp, s32 index, const NJS_POINT3 *position);
BOOL CCL_HasDamageFlag(task *tp);
void Serif_Stop(void);
void constant_material_set(f32 a,f32 r,f32 g,f32 b);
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
extern void MOV_TurnToAimPos(task *, Angle);
extern Angle MOV_GetAngleToAimPos(task *);
void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);
void SetPlayerLaunchVelocityAndRotation(int player,const NJS_VECTOR *input,const Angle3 *rotation,int time);
void QueueShadowTexture(u32 flags, const NJS_POINT3 *position, float radius, GXTexObj *texture,void *pixels,NJS_MATRIX *matrix);
s8 SE_CallSceneLoopTimed(s32 tone, const void *owner, s32 priority, s32 volume, s32 timer);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
void RestorePlayerCameraMode(s32 player);
void gjSetCurrentMatrixIdentity(void);
void gjSetMotionObjectCallback(void (*callback)(const GJS_OBJECT*));
extern HotshotCommon *CreateGroboCommonWork(task *);
extern void ReleaseGroboCommonWork(task *);
extern void GolemSetCameraPosition(void *, const NJS_POINT3 *, const NJS_VECTOR *);
void CreateBossOmochaoHint(int player,int maximum,void *parent);
extern task *CreateGroboFollower(task *, const NJS_POINT3 *, f32);
typedef struct BossMotionState BossMotionState;
extern BossMotionState *GetGroboTargetMotionState(task *);
extern s32 DisableGroboTargetMotionIfIdle(task *);
extern task *CreateGroboFadingSprite(task *, s32, const NJS_POINT3 *, const NJS_VECTOR *);
void SetGroboWideCameraFollow(task *tp, s32 mode);
void SetGroboCloseCameraFollow(s32 camera);
void ShakeGroboCameraAtPoint(NJS_POINT3 *position, signed char mode);
extern task *CreateGroboAim(task *, const HotshotAimConfig *);
extern void SetGroboAimMode(task *, u8);
extern Angle3 *GetGroboAimAngles(task *);
extern task *GroboAttachmentCreate(task *, NJS_POINT3 *, Angle3 *);
extern void GroboAttachmentDropBomb(task *, const NJS_POINT3 *, BossMotionState *);
extern void GroboAttachmentLaunchBeam(task *);
extern HotshotEffect *CreateJointControl(GJS_OBJECT *, NJS_POINT3 *);
extern void FreeJointControl(HotshotEffect *);
extern void SetJointLimits(HotshotEffect *, const HotshotEffectAngles *);
void TrackJointTarget(task *object, HotshotEffect *aim, const NJS_POINT3 *target, float range);
extern s32 ReturnJointToRest(HotshotEffect *);
extern void ApplyLimitedJoint(HotshotEffect *, const Angle3 *);
extern void RestoreJoint(HotshotEffect *);
extern void BeamEmitterCreate(task *, const BossMotionInput *);
extern void EmitGroboParticleRing(const NJS_POINT3 *, const HotshotParticleConfig *);
extern void ResetChildEffect(task *);
extern void AdvanceGroboTimer(u8 *, u8);
extern s32 PlaceGroboAtTarget(task *, const NJS_POINT3 *);
extern task *CreateGroboMissile(task *, NJS_POINT3 *, Angle3 *, f32);
extern void LaunchGroboMissile(task *, const NJS_VECTOR *, s32, f32);
extern s32 GetGroboMissileMode(task *);
extern void DisableChildCollision(task *);
extern task *CreateGroboAircraftLoop(task *);
void FadeGroboAircraftLoop(void);
extern void StopGroboAircraftLoop(void);
extern s8 defaultObjectLightIndex;
extern NJS_POINT3 hot_shot_body_joint_state_points_1[4];
extern NJS_MATRIX hot_shot_body_joint_state_matrix_2;
extern NJS_POINT3 hot_shot_body_joint_state_points_2[4];
extern NJS_POINT3 hot_shot_body_joint_state_points_3[3];
extern NJS_POINT3 hot_shot_body_joint_state_points_4;
extern NJS_POINT3 hot_shot_body_joint_state_points_5;
extern NJS_POINT3 hot_shot_body_joint_state_points_6;
extern NJS_POINT3 hot_shot_body_joint_state_points_7;
extern NJS_POINT3 hot_shot_body_joint_state_points_11;
extern NJS_POINT3 hot_shot_body_joint_state_points_12;
extern NJS_MATRIX hot_shot_body_joint_state_matrix_1;
extern GJS_OBJECT hot_shot_ginja_scene_models_geometry_object_1;
extern GJS_OBJECT hot_shot_ginja_scene_models_geometry_object_5;
extern s32 hot_shot_boss_actor_signed_words;
extern f32 hotShotShadowCameraHeight;
extern f32 hot_shot_camera_position_offsets_direction_y;
extern f32 hotShotShadowProjectionNear;
extern GJS_OBJECT hot_shot_ginja_scene_models_geometry_object_12;
extern GJS_OBJECT hot_shot_ginja_scene_models_geometry_object_17;
extern GJS_OBJECT hot_shot_ginja_scene_models_geometry_object_18;
typedef struct
{
  u16 type;
  u16 size;
  u16 count;
  u16 index;
  HotshotPositionNormal vertex[3];
  u32 end;
} HotshotVertexChunk3;
extern HotshotVertexChunk3 hot_shot_grobo_body_vertex_chunks_hotshot_vertex_chunk3_records;
typedef struct
{
  u16 type;
  u16 size;
  u16 count;
  u16 index;
  HotshotPositionNormal vertex[4];
  u32 end;
} HotshotVertexChunk4;
extern HotshotVertexChunk4 hot_shot_grobo_body_vertex_chunks_hotshot_vertex_chunk4_records_1;
extern HotshotVertexChunk4 hot_shot_grobo_body_vertex_chunks_hotshot_vertex_chunk4_records_2;
extern NJS_TEXLIST GroboTextures;
extern GJS_OBJECT hot_shot_ninja_resources_geometry_object_1;
extern GJS_OBJECT hot_shot_ninja_resources_geometry_object_2;
extern const MOTION_TABLE hot_shot_boss_actor_motion_table_records[];
extern const HotshotEffectAngles hot_shot_boss_actor_hotshot_effect_angles_records_1;
extern const HotshotEffectAngles hot_shot_boss_actor_hotshot_effect_angles_records_2;
extern const f32 hot_shot_boss_actor_float_zero;
extern const f32 hot_shot_boss_actor_float_four;
extern const f32 hot_shot_boss_actor_float_two;
extern const f32 hot_shot_boss_actor_float_one;
extern const Angle hot_shot_boss_actor_angles[3];
extern const NJS_VECTOR hot_shot_boss_actor_vectors_1;
extern const NJS_VECTOR hot_shot_boss_actor_vectors_2;
extern const NJS_VECTOR hot_shot_boss_actor_vectors_3;
extern const f32 hot_shot_position_hot_shot_for_missile_attack_float_half;
extern const HotshotParticleConfig hot_shot_boss_actor_hotshot_particle_config_records_1;
extern const HotshotParticleConfig hot_shot_boss_actor_hotshot_particle_config_records_2;
extern const f32 hot_shot_boss_actor_float_three;
extern const Angle3 hot_shot_boss_actor_angles_1;
extern const Angle3 hot_shot_boss_actor_angles_2;
extern const HotshotParticleConfig hot_shot_boss_actor_hotshot_particle_config_records_3;
extern const NJS_POINT3 hot_shot_boss_actor_points_2;
extern const NJS_POINT3 hot_shot_boss_actor_points_3;
extern const NJS_POINT3 hot_shot_boss_actor_points_4;
extern const NJS_POINT3 hot_shot_boss_actor_points_5[3];
extern const NJS_POINT3 hot_shot_boss_actor_points_6;
extern const NJS_POINT3 hot_shot_boss_actor_points_7[5];
extern const NJS_POINT3 hot_shot_boss_actor_points_8;
extern const NJS_POINT3 hot_shot_boss_actor_points_9;
extern const NJS_POINT3 hot_shot_boss_actor_points_10[3];
extern const HotshotParticleConfig hot_shot_boss_actor_hotshot_particle_config_records_4;
extern const Angle3 hot_shot_boss_actor_angles_3;
extern const Angle3 hot_shot_boss_actor_angles_4;
extern const NJS_POINT3 hot_shot_boss_actor_points_11;
extern const f32 hotShotBodyRenderOffsetY;
extern const NJS_POINT3 hot_shot_boss_actor_points_12;
extern const NJS_POINT3 hot_shot_boss_actor_points_13;
extern const f32 hotShotShadowProjectionFar;
extern const f32 hotShotShadowLightProjectionNear;
extern NJS_MATRIX nj_unit_matrix;
void *__memcpy(void *destination, const void *source, size_t size);
extern const NJS_POINT3 hot_shot_boss_actor_points_1;
task *BossGaugeGCCreate(task *, f32 *);
task *CreateGroboGlyphDisplay(task *, s8, const NJS_POINT3 *);
task *CreateGroboVoiceSequence(task *, s8, f32 *);
void EnablePlayerPadRead(s32);
void RestorePlayerCameraMode(s32);

void CreateHotShot(const NJS_POINT3 *position, Angle yaw);
void InitHotShotState(task *tp);
void HotShotDestroy(task *tp);
s32 SteerHotShotToAim(task *tp, f32 turnStrength);
void UpdateHotShotAttachmentOffsets(task *tp, const NJS_VECTOR *scale);
void RegisterHotShotCollision(task *tp);
void UpdateHotShotAttachmentPose(task *tp);
void SetHotShotCameraTarget(task *tp);
void StartHotShotEncounter(task *tp);
void ResetHotShotHitCollision(task *tp);
void UpdateHotShotTakeoff(task *tp);
void UpdateHotShotBeamPass(task *tp);
void TurnHotShotForNextPass(task *tp);
void PositionHotShotForMissileAttack(task *tp);
void FireHotShotMissile(task *tp);
void HoldHotShotMissileAim(task *tp);
void UpdateHotShotHitReaction(task *tp);
void UpdateHotShotCollapse(task *tp);
void UpdateHotShotFinalDescent(task *tp);
void UpdateHotShotAttachmentAttack(task *tp);
void UpdateHotShotImpactRecovery(task *tp);
void BossHotShotExec(task *tp);
void HotShotModelPointCallback(const GJS_OBJECT *object);
void InstallHotShotModelPointCallback(task *tp);
void HotShotDisplay(task *tp);
void BeginHotShotShadowTexture(u32 size, const NJS_POINT3 *position, Mtx textureMatrix);
void CopyHotShotShadowTexture(s32 size, void *out);
void RenderHotShotShadowTexture(task *tp);
f32 fabsf(f32 value);

/* Native allocation sizes, aggregate copies and consumed field offsets. */
size_assert(HotshotWork, 0xC4);
static_assert(offsetof(HotshotWork, missiles) == 8);
static_assert(offsetof(HotshotWork, target38) == 0x38);
static_assert(offsetof(HotshotWork, task48) == 0x48);
static_assert(offsetof(HotshotWork, task4C) == 0x4C);
static_assert(offsetof(HotshotWork, task50) == 0x50);
static_assert(offsetof(HotshotWork, playerDistance) == 0x54);
static_assert(offsetof(HotshotWork, angles58) == 0x58);
static_assert(offsetof(HotshotWork, position64) == 0x64);
static_assert(offsetof(HotshotWork, texture70) == 0x70);
static_assert(offsetof(HotshotWork, image90) == 0x90);
static_assert(offsetof(HotshotWork, textureMatrix94) == 0x94);
size_assert(HotshotCommon, 0x2C);
static_assert(offsetof(HotshotCommon, move) == 8);
static_assert(offsetof(HotshotCommon, motion) == 0xC);
static_assert(offsetof(HotshotCommon, work) == 0x10);
static_assert(offsetof(HotshotCommon, effect14) == 0x14);
static_assert(offsetof(HotshotCommon, effect18) == 0x18);
static_assert(offsetof(HotshotCommon, position) == 0x1C);
static_assert(offsetof(HotshotCommon, health) == 0x28);
size_assert(HotshotEffectAngles, 0x24);
static_assert(offsetof(HotshotEffectAngles, maximum) == 0xC);
static_assert(offsetof(HotshotEffectAngles, minimum) == 0x18);
size_assert(HotshotAimConfig, 0x24);
static_assert(offsetof(HotshotAimConfig, target) == 0x20);
size_assert(BossMotionInput, 0x10);
static_assert(offsetof(BossMotionInput, start) == 4);
static_assert(offsetof(BossMotionInput, end) == 8);
static_assert(offsetof(HotshotCollisionOffset, offset) == 8);
size_assert(HotshotParticleConfig, 0x18);
static_assert(offsetof(HotshotParticleConfig, radius) == 4);
static_assert(offsetof(HotshotParticleConfig, velocity) == 0xC);
size_assert(HotshotPositionNormal, 0x18);
size_assert(HotshotVertexChunk3, 0x54);
size_assert(HotshotVertexChunk4, 0x6C);
static_assert(offsetof(HotshotVertexChunk3, vertex) == 8);
static_assert(offsetof(HotshotVertexChunk4, vertex) == 8);
static_assert(offsetof(HotshotVertexChunk4, end) == 0x68);
size_assert(BossTextureCameraGC, 0x28);
static_assert(offsetof(BossTextureCameraGC, position) == 0);
static_assert(offsetof(BossTextureCameraGC, direction) == 0xC);
static_assert(offsetof(BossTextureCameraGC, roll) == 0x18);
static_assert(offsetof(BossTextureCameraGC, ang) == 0x1C);
static_assert(offsetof(BossTextureCameraGC, n_clip) == 0x20);
static_assert(offsetof(BossTextureCameraGC, f_clip) == 0x24);
size_assert(Vec, 0xC);
size_assert(NJS_POINT3, 0xC);
size_assert(NJS_CAMERA, 0x28);
size_assert(NJS_MATRIX, 0x30);
size_assert(GXTexObj, 0x20);
size_assert(MOTION_CTRL, 0x4C);
size_assert(MOTION_TABLE, 0x1C);
size_assert(MOTION_INFO, 0x18);
static_assert(offsetof(MOTION_CTRL, curr_num) == 4);
static_assert(offsetof(MOTION_CTRL, minfo) == 0x18);
static_assert(offsetof(MOTION_INFO, frame) == 4);
static_assert(offsetof(MOTION_TABLE, link_step) == 0xC);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(MOVE_WORK, Phase) == 0x84);
static_assert(offsetof(MOVE_WORK, Top) == 0xB4);
static_assert(offsetof(MOVE_WORK, Side) == 0xB8);
static_assert(offsetof(MOVE_WORK, Bottom) == 0xBC);

#endif
