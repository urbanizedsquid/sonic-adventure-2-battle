/** Tails's Cannon's Core platforms, wind emitters, and goal-door callbacks. */
#ifndef STG36_RUNTIME_PRIVATE_H
#define STG36_RUNTIME_PRIVATE_H
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/ginja_land_api.h>
#include <common/trail_buffer_types.h>
#include <common/retracting_platform.h>
#include <common/debris_velocity.h>
#include <samt/core.h>
#include <samt/ninja/ninja.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/path.h>
#include <samt/sonic/light.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/sound.h>
#include <MAIN/sound_voice_api.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <stdlib.h>
#include <stddef.h>





typedef struct MainObjectCallbacks
{
  void (*callback00)(s32);
  struct EffectRecord *(*callback04)(const NJS_POINT3 *, const NJS_VECTOR *, float);
  void (*callback08)(s32, s32);
  task *(*callback0C)(NJS_POINT3 *, s8, s8);
  task *(*callback10)(s32, s32);
  struct Effect *(*callback14)(NJS_POINT3 *);
  task *(*callback18)(NJS_POINT3 *, float);
  task *(*callback1C)(const NJS_POINT3 *, const NJS_VECTOR *, f32);
  void (*callback20)(f32, f32, f32, f32, u8, f32);
  void (*callback24)(const NJS_POINT3 *, const struct Angle3 *, float, float);
  union 
  {
    u8 tailCallbackBytes[8];
    void (*drawBlendedRadius)(f32, f32);
  };
} MainObjectCallbacks;


typedef struct DebrisPiece
{
  NJS_CNK_MODEL *model;
  NJS_TEXLIST *textures;
  int active;
  int flags;
  NJS_POINT3 position;
  Angle3 angle;
  NJS_VECTOR scale;
  NJS_VECTOR velocity;
  Angle3 spin;
  int age;
  int lifetime;
  int fadeStart;
  unsigned color;
  int emitSmoke;
} DebrisPiece;

#include <common/moving_platform_work.h>

typedef struct Stg37CameraCollisionSpec
{
  s32 type;
  NJS_POINT3 position;
  Angle3 angle;
  NJS_POINT3 scale;
} Stg37CameraCollisionSpec;

typedef struct StagePlatformState
{
  NJS_POINT3 base_position;
  OBJ_CAMERAENTRY *camera_volume;
} StagePlatformState;

typedef struct Effect Effect;

typedef struct WindParticleState
{
  f32 phase;
  NJS_POINT3 center;
  f32 radius;
} WindParticleState;


typedef struct DoorMotion
{
  f32 visible;
  f32 active;
  f32 extension;
  f32 height;
  f32 displacement[3];
  f32 velocity[3];
} DoorMotion;

typedef struct StageObjectMotionState
{
  Angle3 rotation;
  NJS_POINT3 displacement;
  NJS_VECTOR velocity;
  s32 flags;
} StageObjectMotionState;

#include <OBJECT/chunk_geometry.h>

typedef struct 
{
  Uint32 header;
  Uint32 range;
  CnkDiffuseVertex vertices[162];
  Uint32 end;
} CnkDiffuseStream162;



typedef struct EnemyWork EnemyWork;
typedef struct EnemyParticle EnemyParticle;
typedef PL_KILLCOLLI PlayerTransitionArea;
#include <OBJECT/sound_bank_nominal_gc.h>


void LoadCannonsCoreTailsStage(void);
void ReleaseStageResources(void);
void CannonsCoreTailsStageInit(task *tp);
void UpdateStageAmbientSound(task *tp);
void UpdatePlayerGroundShadow(task *tp);
void BgExec(task *tp);
void BgExec_Destroy(task *t);
void DrawAnimatedMaterialObject(NJS_CNK_OBJECT *object, ChunkMaterialAnimationGC *context, s32 attributes, s32 mask);
void DrawTexturedStageShapeMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, s32 texture, u32 mask);
void DrawStageShapeMotionDefaultColor(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame, u32 mask);
void DrawStageShapeMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame, u32 color, u32 mask);
void DrawStageTintedModel(NJS_OBJECT *object, u32 context);
void DrawStageLightSequence(task *tp);
void DrawStageLightGrid(task *tp);
f32 ScaleSceneTextureCoordinate(f32 value);
u32 CalcStageHueColor(s32 hue, f32 intensity);
void DrawStageRadialLights(task *tp, s32 angle, s32 copies, s32 display_mask);
void BgExec_Display(task *tp);
void BgClip(task *tp);
void CreateBgColi(void);
void BgColiExec(task *t);
float fabsf(float f);
void ObjectGoaldoor(task *tp);
void ObjectGoaldoorDest(task *tp);
void ObjectGoaldoorExec(task *tp);
void ObjectGoaldoorDisp(task *tp);
void ApplyCollisionMode(task *tp);
void SetCollisionMode(task *tp, int mode);
void GoalDoorWaitForHits(task *self);
void PlayGoalDoorImpact(task *tp);
void GoalDoorShedDebris(task *self);
void GoalDoorBreakApart(task *self);
void GoalDoorFinish(task *self);
void AshibaBrokenPartsExec_Destroy(task *tp);
void UpdateDebrisPieces(task *self);
void DrawDebrisPieces(task *tp);
void SetChildModelColors(NJS_CNK_OBJECT *object, u32 color);
void ObjectStep(task *tp);
void ObjectStepb(task *tp);
void SlidingPlatformLandDestroy(task *tp);
void ObjectStepExec(task *tp);
void ObjectStepDisp(task *tp);
void ObjectStepbDisp(task *tp);
void ObjectStepChildExec(task *tp);
void ObjectBlock(task *tp);
void ObjectBlockDest(task *tp);
void ObjectBlockExec(task *tp);
void ObjectBlockDisp(task *tp);
void ObjectBlockDispDely(task *tp);
void ObjectBlockChildExec(task *tp);
void ObjectBlockDestroy(task *tp);
s32 HorizontalPlatformPulsePeriod(task *tp);
void DrawHorizontalPlatformPulse(task *self, NJS_CNK_MODEL *model, int offset);
Float CalcBlockHorizontalOffset(task *tp);
void DrawBlockAnimatedModel(void);
s32 GetHorizontalPlatformMotionFrame(task *self);
float sqrtf(float x);
void ObjectBlock2(task *tp);
void ObjectBlock2Dest(task *tp);
void ObjectBlock2Exec(task *tp);
void ObjectBlock2Disp(task *tp);
void ObjectBlock2DispDely(task *tp);
void ObjectBlock2ChildExec(task *tp);
void ObjectBlock2Destroy(task *tp);
s32 VerticalPlatformPulsePeriod(task *tp);
void DrawVerticalPlatformPulse(task *self, NJS_CNK_MODEL *model, int offset);
f32 CalcBlockVerticalOffset(task *tp);
void DrawBlock2AnimatedModel(NJS_CNK_MODEL *object);
s32 GetVerticalPlatformMotionFrame(task *self);
void CapsuleBombInit(task *tp);
void CapsuleBombDestroy(task *tp);
void ObjectCapsuleBombExec(task *tp);
void ObjectCapsuleBombDisp(task *tp);
task *CreateDrrTama(const NJS_POINT3 *position, const NJS_VECTOR *scale, const NJS_POINT3 *point, f32 value);
void DrrTamaExec(task *tp);
void DrrTamaDest(task *t);
void DrrTamaDisp(task *tp);
void ObjectMujingun(task *tp);
void ObjectMujingunDisp(task *tp);
void ObjectMujingunDest(task *tp);
void ObjectMujingunExec(task *tp);
void ObjectLaststep(task *t);
void ObjectLaststepExec(task *tp);
void ObjectLaststepDisp(task *tp);
void ObjectShutter(task *tp);
void ObjectShutterDest(task *tp);
s32 SlidingPanelTriggered(task *tp);
void ObjectShutterExec(task *tp);
void ObjectShutterDisp(task *tp);
void ObjectShutterDispDely(task *tp);
void ObjectCcSwitch(task *tp);
void InitTimeSwitchTask(task *tp);
void InitTimeSwitchMotion(task *tp);
NJS_POINT3 *ClampTimeSwitchPointToRadius(const NJS_POINT3 *from, f32 radius, const NJS_POINT3 *to);
void UpdateTimeSwitchTilt(task *self);
void UpdateTimeSwitchCollision(task *tp);
void ObjectCcSwitchDisp(task *tp);
void ObjectCcSwitchDispDely(task *tp);
void ObjectCcSwitchDest(task *tp);
void TimeSwitchFreeWork(task *tp);
void SetTimeSwitchDuration(task *tp);
void InitTimeSwitchSensor(task *tp);
void TimeSwitchSensorExec(task *tp);
void SetTimeSwitchSignal(void *owner, s32 enabled);
void UpdateTimeSwitchTickInterval(task *tp);
void CountDownTimerManagerTaskExec(task *tp);
void CountDownTimerManagerDest(task *tp);
void CreateTimeSwitchManager(void);
void ClearStageSwitchFlags(void);
void SetStageSwitchFlag(s32 index);
s32 GetStageSwitchFlag(s32 index);
void CannonsCoreTimeSwitchRegisterCollision(task *tp);
void ObjectLazer(task *tp);
void BarrierUpdate(task *tp);
void BarrierDrawSpan(f32 farg0, f32 halfWidth, f32 limit);
void BarrierDrawMovingSpan(taskwk *work, s32 frame);
void BarrierDrawPosts(task *tp);
void BarrierDrawSpans(task *tp);
extern NJS_TEXLIST cannons_core_tails_diffuse_chunk_models_texture_list;
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void SaveControl3D(void);
extern void OnControl3D(u32 flags);
extern void gjSetChunkBlendFlags(s32 flags);
extern void LoadControl3D(void);
extern void njEnableFog(void);
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
#include <STAGE/stg36_cannons_core_tails/stage_assets.h>


extern int32_t CheckRangeOut(task *tp);
extern task *CCL_IsHitPlayer(task *tp);
extern s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
extern s32 cannons_core_tails_diffuse_chunk_models_signed_word;
extern CCL_INFO cannons_core_tails_diffuse_chunk_models_collision_shapes_01;
extern void *syCalloc(u32 count, u32 size);
extern void BarrierDestroy(task *);
extern CCL_INFO cannons_core_tails_diffuse_chunk_models_collision_shapes_02;
extern void CCL_CalcRange(task *tp);
extern s32 cannonscoretails_light_file_word_values_2[2];
extern task *cannons_core_tails_stage_manager_state_task_pointer_02;
extern char CountDownTimerManagerTaskExecTaskName[30];
extern int cannonscoretails_light_file_integer_value;
extern int cannonscoretails_light_file_integer_value_2;
extern int cannonscoretails_light_file_integer_value_3;
extern unsigned char cannons_core_tails_time_switch_models_byte;
extern int cannonscoretails_light_file_integer_value_4;
extern int cannons_core_tails_time_switch_volume;
extern int cannons_core_tails_time_switch_running;
extern void FlashTaskCreateWithCount(f32, f32, f32, f32, u8, f32);
extern void TimeSwitchSensorDestroy(task *);
extern CCL_INFO cannons_core_tails_countdown_trigger_settings_collision_shapes;
extern EnemyWork *EnemyAllocWork(task *tp);
extern void syFree(void *memory);
extern f32 cannons_core_tails_time_switch_player_range_squared;
extern NJS_TEXLIST cannons_core_tails_time_switch_models_texture_list_03;
extern void njCnkDrawDirectMotion(NJS_CNK_OBJECT *object,NJS_MOTION *motion,f32 frame);
extern NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_07;
extern NJS_MOTION cannons_core_tails_time_switch_models_motion;
extern NJS_TEXLIST cannons_core_tails_time_switch_models_texture_list_01;
extern NJS_CNK_MODEL cannons_core_tails_time_switch_models_model_01;
extern void gjSetRenderControlMask(u32 mask, u32 control);
extern void SetChunkVertexDiffuseColor(void *, s32, u32);
extern CnkDiffuseStream162 cannons_core_tails_time_switch_models_vertex_commands_02;
extern u32 InterpolatePackedColors(u32 first, u32 second, float amount);
extern unsigned cannons_core_tails_object_cc_switch_disp_blend_start_color;
extern unsigned cannons_core_tails_object_cc_switch_disp_blend_end_color;
extern NJS_TEXLIST cannons_core_tails_time_switch_models_texture_list_02;
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
extern NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_01;
extern NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_03;
extern NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_02;
extern NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_04;
extern f32 cannons_core_tails_time_switch_trigger_displacement_fraction;
extern f32 cannons_core_tails_time_switch_lower_displacement_offset;
extern f32 cannons_core_tails_update_time_switch_tilt_y_increment;
extern void CalcVectorAnglesZX(f32 component0, f32 component1, f32 component2, s32 *first_angle, s32 *second_angle);
extern CCL_INFO cannons_core_tails_time_switch_models_collision_shapes[];
extern s32 CurrentCameraNumber;
extern void SaveConstantAttr(void);
extern NJS_TEXLIST cannons_core_tails_kd_ls_models_texture_list;
extern NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_03;
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
extern NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_02;
extern void LoadConstantAttr(void);
extern f32 CapturePeriodicScalar(u32, s32, s32);
extern NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_06;
extern NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_04;
extern NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_07;
extern NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_01;
extern NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_05;
extern f32 cannons_core_tails_sliding_panel_player_distance;
extern s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
extern s32 cannons_core_tails_object_shutter_exec_tone_6_volume;
extern task *CreateCollisionVolumeChild(task *, NJS_ANGLE3 *, NJS_VECTOR *);
extern f32 cannons_core_tails_sliding_panel_height_step;
extern f32 cannons_core_tails_sliding_panel_extension_step;
extern s32 cannons_core_tails_object_shutter_exec_tone_7_volume;
extern NJS_VECTOR CannonsCoreTailsCannonsCoreSlidingPanelVectors_01;
extern NJS_VECTOR CannonsCoreTailsCannonsCoreSlidingPanelVectors_02;
extern CCL_INFO cannons_core_tails_collision_shape_secondary_collision_shapes[2];
extern int GetStageSwitchState(int);
extern s32 EnemyIsGroupEmpty(u8 group);
extern int PlacementTargetRegistryCount(int);
extern NJS_TEXLIST cannons_core_tails_miu_chunk_models_texture_list;
extern NJS_CNK_MODEL cannons_core_tails_miu_chunk_models_model_04;
extern NJS_CNK_OBJECT cannons_core_tails_miu_chunk_models_object_02;
extern NJS_CNK_OBJECT cannons_core_tails_miu_chunk_models_object_03;
extern NJS_CNK_OBJECT cannons_core_tails_miu_chunk_models_object_01;
extern void OffControl3D(u32 flags);
extern s32 IsPlayerOnMobileLandTask(s32 player,task *land);
extern void SetPlayerPositionWithHistory(s32 player,float x,float y,float z);
extern s32 CannonsCoreTailsCannonsCoreRetractingPlatformSignedWord_01;
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
extern s32 CannonsCoreTailsCannonsCoreRetractingPlatformSignedWord_02;
extern f32 CannonsCoreTailsCannonsCoreRetractingPlatformFloatValue;
extern void ObjectLaststepDest(task *);
extern NJS_OBJECT cannons_core_tails_miu_chunk_models_object_04;
extern void LandAddMobileEntry(u32 flags, task *owner, void *object);
extern task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);
extern CCL_INFO CannonsCoreTailsCannonsCoreRetractingPlatformCollisionShapes;
extern f32 atan2f(f32, f32);
extern NJS_TEXLIST cannons_core_tails_miu_diffuse_model_set_texture_list_02;
extern void AnimateChunkMaterial(NJS_CNK_MODEL *model, ChunkMaterialAnimationGC *animation, u32 ticks);

extern ChunkMaterialAnimationGC cannons_core_tails_miu_projectile_chunk_material_animation;
extern CCL_INFO cannons_core_tails_miu_projectile_collision_shapes_02;

extern void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
extern AL_TRAIL_STYLE cannons_core_tails_miu_projectile_al_trail_style;

extern NJS_TEXLIST cannons_core_tails_miu_diffuse_model_set_texture_list_01;
extern void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
extern void EnemyReleaseGroup(task *tp);
extern f32 cannons_core_tails_wind_projectile_homing_acceleration_scale;
extern f32 cannons_core_tails_wind_projectile_fall_acceleration;
extern task *cannons_core_tails_stage_manager_state_task_pointer_01;
extern BOOL CCL_HasHit(task *tp);
extern EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size);
extern const char DrrTamaExecTaskName[];
extern CCL_INFO cannons_core_tails_miu_projectile_collision_shapes_01;
extern AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
extern NJS_TEXLIST cannons_core_tails_miu_scene_models_texture_list_02;


extern NJS_TEXLIST cannons_core_tails_miu_scene_models_texture_list_01;




extern NJS_TEXLIST cannons_core_tails_miu_scene_models_texture_list_04;
extern DebrisVelocityCreator CreateCrashDebrisWithoutSpin;

extern NJS_TEXLIST cannons_core_tails_miu_scene_models_texture_list_03;
extern task *CreateCapsuleChild(task *, s32, NJS_POINT3 *);
extern void SpawnTimedBurst(int, const NJS_POINT3 *);
extern void DmgColExec(task *);
extern char DmgColExecTaskName[];
extern CCL_INFO cannons_core_tails_miu_scene_models_collision_shapes_02;
extern Effect *ItemBoxCreateGrowthLimit(NJS_POINT3 *, float);
extern task *CameraShakeImpulseCreate(NJS_POINT3 *, float, float);
extern f32 cannons_core_tails_object_capsule_bomb_exec_shake_radius_300_speed;
extern f32 cannons_core_tails_object_capsule_bomb_exec_shake_radius_350_speed;
extern void SetConditionFlag(task *tp, s8 flag);
extern CCL_INFO cannons_core_tails_miu_scene_models_collision_shapes_01[];
extern s8 GetSetObjectUserFlag(task *tp);
extern NJS_TEXLIST CcPoisonTextures;
extern void DrawStageChunkModulated(NJS_CNK_MODEL *, f32, f32, f32, f32);
extern NJS_CNK_MODEL cannons_core_tails_miu_poison_models_model_01;
extern NJS_CNK_MODEL cannons_core_tails_miu_poison_models_model_04;
extern NJS_TEXLIST cannons_core_tails_miu_poison_models_texture_list_01;
extern void DrawStageChunkUniformScale(NJS_CNK_MODEL *, f32);
extern NJS_CNK_MODEL cannons_core_tails_miu_poison_models_model_02;
extern NJS_TEXLIST cannons_core_tails_miu_poison_models_texture_list_02;
extern NJS_CNK_MODEL cannons_core_tails_miu_poison_models_model_03;
extern NJS_TEXLIST *cannons_core_tails_miu_poison_models_texture_list_table[5];
extern NJS_CNK_MODEL *cannons_core_tails_miu_poison_models_model_pointer;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_03_01;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_02_01;
extern s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_07;
extern f32 cannons_core_tails_miu_effect_settings_float_value;
extern s8 SoundStartFollowingFor(u32 tone, const task *owner, s32 priority, s16 volume, s32 timer);
extern s32 cannons_core_tails_miu_effect_settings_signed_word;
extern void DisableCameraCollisionVolume(void *volume);
extern void LandRemoveMobileEntry(task *owner, void *object);
extern void LandFreeMobileObject(void *object);
extern void *LandAllocMobileObject(void);
extern NJS_OBJECT *cannons_core_tails_miu_poison_models_object_pointer;
extern CCL_INFO cannons_core_tails_collision_shape_pair_collision_shapes_01[];
extern void *CreateCameraCollisionVolume(Stg37CameraCollisionSpec *spec);
extern CCL_INFO cannons_core_tails_collision_shape_pair_collision_shapes_02[];
extern double __frsqrte(double);
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_05;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_03_01;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_06;
extern NJS_TEXLIST *cannons_core_tails_scene_texture_list_table[4];
extern NJS_CNK_MODEL *cannons_core_tails_scene_model_pointer;
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_02_01;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_04_01;
extern void DrawStageChunkAtScale(NJS_CNK_MODEL *, f32);
extern void GolemPolarPosition(int, f32, f32 *, f32 *);
extern f32 cannons_core_tails_scene_float_value;
extern s32 cannons_core_tails_scene_signed_word_value;
extern NJS_OBJECT *cannons_core_tails_scene_object_pointer;
extern CCL_INFO cannons_core_tails_scene_collision_shapes_01[];
extern CCL_INFO cannons_core_tails_scene_collision_shapes_02[];
extern NJS_TEXLIST cannons_core_tails_miu_chunk_basic_models_texture_list_02;
extern NJS_CNK_MODEL cannons_core_tails_miu_chunk_basic_models_model_03;
extern NJS_TEXLIST cannons_core_tails_miu_chunk_basic_models_texture_list_01;
extern NJS_CNK_MODEL cannons_core_tails_miu_chunk_basic_models_model_01;
extern s32 cannons_core_tails_object_step_exec_tone_10_volume;
extern s32 cannons_core_tails_object_step_exec_tone_17_volume;
extern s32 cannons_core_tails_object_step_exec_tone_18_volume;
extern s32 cannons_core_tails_moving_platform_phase_step;
extern f32 cannons_core_tails_miu_chunk_basic_models_float_value;
extern NJS_OBJECT cannons_core_tails_miu_chunk_basic_models_object_02;
extern NJS_OBJECT cannons_core_tails_miu_chunk_basic_models_object_01;
extern CCL_INFO cannons_core_tails_miu_chunk_basic_models_collision_shapes[];
extern void DrawStageChunkScaleColor(NJS_CNK_MODEL *, u32, NJS_VECTOR *);
extern void DrawStageChunkScale(NJS_CNK_MODEL *, NJS_VECTOR *);
extern float cannons_core_tails_goal_door_velocity_y_step;
extern float cannons_core_tails_goal_door_debris_velocity_damping;
extern float cannons_core_tails_goal_door_debris_spin_retention;
extern float cannons_core_tails_collision_shape_float_value_21;
extern void SpawnStageDebrisDust(NJS_POINT3 *, NJS_VECTOR *, float, float);
extern float cannons_core_tails_collision_shape_float_value_22;
extern int cannonscoretails_background_uv_program_integer_value_4;
extern void RotateStageVectorXZ(float, float, int, NJS_POINT3 *);
extern float cannons_core_tails_collision_shape_float_value_10;
extern float cannons_core_tails_collision_shape_float_value_11;
extern float cannons_core_tails_collision_shape_float_value_12;
extern int cannons_core_tails_goal_door_finish_voice_volume;
extern int cannonscoretails_background_uv_program_integer_value_5;
extern float cannons_core_tails_collision_shape_float_value_13;
extern float cannons_core_tails_collision_shape_float_value_14;
extern float cannons_core_tails_collision_shape_float_value_15;
extern void FinishStageRun(s32 winner);
extern float cannonscoretails_background_uv_program_float_value;
extern NJS_VECTOR cannons_core_tails_collision_shape_vectors_01[4];
extern NJS_VECTOR cannons_core_tails_collision_shape_vectors_02;
extern int cannonscoretails_background_uv_program_integer_value_3;
extern struct AL_PARTICLE_GC *CircleEmitParticle(const NJS_POINT3 *, const NJS_VECTOR *, float);
extern float cannonscoretails_background_uv_program_float_value_2;
extern float cannonscoretails_background_uv_program_float_value_3;
extern unsigned cannonscoretails_background_uv_program_word_values_18[4];
extern unsigned cannonscoretails_background_uv_program_word_values_17;
extern float cannonscoretails_background_uv_program_float_value_4;
extern NJS_VECTOR cannons_core_tails_collision_shape_vectors_03;
extern void EmitRingSeed(const NJS_POINT3 *, const NJS_VECTOR *, float, float);
extern float cannonscoretails_background_uv_program_float_value_5;
extern int cannonscoretails_background_uv_program_integer_value;
extern struct GC_DUST_PARTICLE *PlayerDustSpawn(const NJS_POINT3 *, const NJS_VECTOR *, float);
extern void CreateGoalDoorBurstDebris(task *, NJS_CNK_OBJECT *, NJS_TEXLIST *);


extern void CreateScatteredGoalDoorDebris(task *, NJS_CNK_MODEL *, NJS_TEXLIST *);




extern float cannonscoretails_background_uv_program_float_value_6;
extern void CreateGoalDoorDebris(task *, NJS_CNK_OBJECT *, NJS_TEXLIST *);




extern int cannonscoretails_background_uv_program_integer_value_2;




extern s32 cannons_core_tails_play_goal_door_impact_voice_volume;




extern NJS_TEXLIST *cannons_core_tails_goal_door_models_texture_list_pointer_01;
extern NJS_CNK_MODEL *cannons_core_tails_goal_door_models_model_pointer;
extern u32 cannonscoretails_background_uv_program_word_values_12;
extern s32 cannonscoretails_background_uv_program_word_values_13;
extern s32 cannonscoretails_background_uv_program_word_values_14;
extern void DrawStageChunkTinted(NJS_CNK_MODEL *, u32);

extern u32 cannonscoretails_background_uv_program_word_values_15;
extern s32 cannonscoretails_background_uv_program_word_values_16;
extern NJS_TEXLIST *cannons_core_tails_goal_door_models_texture_list_pointer_02;
extern NJS_CNK_OBJECT *cannons_core_tails_goal_door_models_object_pointer_01;
extern NJS_TEXLIST *cannons_core_tails_goal_door_models_texture_list_pointer_03;
extern NJS_CNK_OBJECT *cannons_core_tails_goal_door_models_object_pointer_02;
extern task_exec stg36_object_goaldoor_exec_callback_table[];
extern CCL_INFO cannons_core_tails_collision_shape_collision_shapes[];
extern const char BgColiExecTaskName[];
extern void BgColiExec_Destroy(task *);
#include <STAGE/stg36_cannons_core_tails/material_animation_bindings.h>

extern u32 MultiplyPackedColors(u32 first, u32 second);
extern u32 cannonscoretails_background_uv_program_word_values_7;
extern f32 cannons_core_tails_surface_projection_probe_radius;
extern u32 cannonscoretails_background_uv_program_word_values_8;
extern NJS_TEXLIST cannons_core_tails_scene_geometry_texture_list;
extern NJS_VECTOR activeLandGravityVector;
extern u32 cannons_core_tails_bg_exec_display_texture_index;
extern void gjSetTextureClampMode(Int mode);
extern void gjSetTextureFlipMode(Int mode);
extern void njDrawTexture3DEx(const NJS_TEXTURE_VTX *vertices,s32 count, s32 flags);



extern NJS_MOTION cannons_core_tails_scene_model_motion_motion;

extern NJS_MOTION cannons_core_tails_scene_chunk_models_motion;
extern NJS_TEXLIST cannons_core_tails_scene_chunk_models_texture_list;
extern s32 cannonscoretails_background_uv_program_word_values_9;
extern s32 cannonscoretails_background_uv_program_word_values_10;
extern s32 cannonscoretails_background_uv_program_word_values_11;

extern NJS_MOTION cannons_core_tails_scene_vector_motion_motion;
extern f32 cannons_core_tails_stage_startup_float_value_10;


extern f32 cannons_core_tails_stage_startup_float_value_11;


extern u16 cannonscoretails_background_uv_program_halfwords[];
extern f32 cannons_core_tails_surface_projection_uv_coordinate_scale;
extern s32 cannons_core_tails_light_sweep_fade_in_frames;
extern s32 cannons_core_tails_light_sweep_fade_out_frames;
extern s32 cannons_core_tails_light_sweep_column_delay_frames;
extern f32 cannons_core_tails_light_sweep_reverse_green_scale;
extern NJS_OBJECT **cannons_core_tails_stage_startup_object_table_10[4];
extern f32 cannons_core_tails_light_sweep_forward_blue_scale;
extern f32 cannons_core_tails_light_sweep_forward_red_scale;
extern f32 cannons_core_tails_light_sweep_forward_green_scale;
extern f32 cannons_core_tails_light_sweep_reverse_blue_scale;
extern f32 cannons_core_tails_light_sweep_reverse_red_scale;
extern NJS_OBJECT **cannons_core_tails_stage_startup_object_table_05[4];

extern void DrawColoredChunkMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32, u32);
extern void __njColorBlendingMode(int side,int mode);
extern void constant_material_set(f32 a,f32 r,f32 g,f32 b);
extern u32 cannonscoretails_background_uv_program_word_values_6;
extern task *MessengerActorCreate(NJS_POINT3 *, Angle, s32, s32, s32, task *);
extern f32 cannons_core_tails_surface_projection_opacity_falloff_scale;
extern s32 cannonscoretails_background_uv_program_word_values_5;
extern s32 cannons_core_tails_update_stage_ambient_sound_base_pitch;
extern s32 cannonscoretails_background_uv_program_word_values_3;
extern s32 cannonscoretails_background_uv_program_word_values_4;
extern s32 cannonscoretails_light_file_word_values;
extern s32 cannonscoretails_background_uv_program_word_values_2;
extern s32 cannonscoretails_background_uv_program_word_values;
extern s32 voice_play(s32 index, s32 priority);
extern void FreeStageDialogBanks(void);
extern void ResetStageFog(void);
extern MainObjectCallbacks stagePlayerEffectCallbacks;
extern void BlendedRadiusChunkDraw(float, float);
extern void DamegeRingScatter(s32);
extern void HUDItemIconAdd(s32, s32);
extern void DeleteParticleCoreTask(void);
extern void ReleaseTextureResourceGroups(TEX_PVMTABLE *resources, NJS_TEXLIST ***textureGroups);
extern TEX_PVMTABLE ObjectTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern s32 set_end(void);
extern OBJ_EDITTABLE *cannons_core_scenery_word_state;
extern void FreeResourceBuffer(void *memory);
extern s32 DestroyLandManagerTask(void);
extern void gjSetBackColor(u32 first,u32 second,u32 third);
extern char BgClipTaskName[];

extern OBJ_LANDTABLE cannons_core_tails_scene_geometry_land_table;
extern void LoadTextureResourceGroups(TEX_PVMTABLE *entries, NJS_TEXLIST ***groups);
extern void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *resources, NJS_TEXLIST ***textureGroups);
extern OBJ_EDITTABLE *set_read_stage(const char *name, s32 minimum_records);
extern s32 set_start(OBJ_ITEMTABLE *table, OBJ_EDITTABLE *data);
extern OBJ_ITEMTABLE cannons_core_tails_stage_object_names_placement_catalog;
extern void LoadStageCameraArchive(void);
extern void CreateParticleCoreTask(void);
extern void SetCameraCollisionSecondPoint(f32 x,f32 y,f32 z);
extern void njCnkSetDirectLightIntensity(f32 value0,f32 value1);
extern void njCnkSetDirectLightColor(f32 value0,f32 value1,f32 value2);
extern void SetLightRecord(u32 index,LIGHT* light);
extern LIGHT cannons_core_tails_basic_surface_model_lighting_values[2];
extern void SetPlayerLightIndex(s32 index,s32 player);
extern void SetDefaultPlayerLightIndex(s32 index);
extern void SetDefaultObjectLightIndex(s32 index);
extern int LoadStageLightFile(const char *);
extern char cannons_core_tails_stage_startup_stg36_light_bin_name[];
extern void BGM_SetVolume(s32 volume);
extern void StgPlayMusic(const char *name);
extern char cannons_core_tails_stage_startup_c_core_1_adx_name[];
extern int path_create_manager(PATH_TAG **paths);
extern PATH_TAG *cannons_core_tails_empty_stage_paths_path_pointers[];
extern char BgExecTaskName[];
extern int CreatePlayerFallDeathTask(PlayerTransitionArea *regions);
extern PlayerTransitionArea cannons_core_tails_basic_surface_model_pl_killcolli_values[4];
extern task *CreateBrokenDownSmoke(s32, task *);
extern int LoadStageDialogBanks(const char *);
extern char cannons_core_tails_stage_startup_mh0036_name[];
extern task *CreateMessageWindowTask(s32 mode, const char *text, s32 defaultCountdown, s32 font);
extern void SoundLoadMenuBank(const char *filename,const SoundBank *bank);
extern char cannons_core_tails_stage_startup_se_ac_cc_t_mlt_name[];
extern const struct SoundBank cannons_core_tails_stage_sound_bank;
extern f32 cannons_core_tails_collision_shape_float_value_16;
extern f32 cannons_core_tails_collision_shape_float_value_17;
extern s32 cannons_core_tails_goal_door_debris_spin_scale;
extern s32 cannons_core_tails_goal_door_debris_lifetime;
extern f32 cannons_core_tails_collision_shape_float_value_18;
extern f32 cannons_core_tails_collision_shape_float_value_19;
extern f32 cannons_core_tails_collision_shape_float_value_20;
extern s32 cannons_core_tails_goal_door_debris_launch_yaw_scale;
extern s32 cannons_core_tails_goal_door_debris_launch_pitch_scale;
extern f32 cannons_core_tails_collision_shape_float_value_23;
extern f32 cannons_core_tails_collision_shape_float_value_24;
extern f32 cannons_core_tails_capsule_damage_radius_growth_step;
void DmgColExec(task *);


/* Allocation and field contracts from Native, the retained data records, and
 * main symbols: callback table 0x30, shared provider 0x48. */
size_assert(AL_TRAIL_BUFFER, 0x14);
static_assert(offsetof(AL_TRAIL_BUFFER, points) == 0x0);
static_assert(offsetof(AL_TRAIL_BUFFER, capacity) == 0x4);
static_assert(offsetof(AL_TRAIL_BUFFER, head) == 0x8);
static_assert(offsetof(AL_TRAIL_BUFFER, count) == 0xc);
static_assert(offsetof(AL_TRAIL_BUFFER, lastFrame) == 0x10);
size_assert(AL_TRAIL_STYLE, 0x1c);
static_assert(offsetof(AL_TRAIL_STYLE, flags) == 0x0);
static_assert(offsetof(AL_TRAIL_STYLE, endWidth) == 0x4);
static_assert(offsetof(AL_TRAIL_STYLE, startWidth) == 0x8);
static_assert(offsetof(AL_TRAIL_STYLE, startColor) == 0xc);
static_assert(offsetof(AL_TRAIL_STYLE, endColor) == 0x10);
static_assert(offsetof(AL_TRAIL_STYLE, textureListAddress) == 0x14);
static_assert(offsetof(AL_TRAIL_STYLE, textureNumber) == 0x18);
size_assert(MainObjectCallbacks, 0x30);
static_assert(offsetof(MainObjectCallbacks, callback00) == 0x0);
static_assert(offsetof(MainObjectCallbacks, callback04) == 0x4);
static_assert(offsetof(MainObjectCallbacks, callback08) == 0x8);
static_assert(offsetof(MainObjectCallbacks, callback0C) == 0xc);
static_assert(offsetof(MainObjectCallbacks, callback10) == 0x10);
static_assert(offsetof(MainObjectCallbacks, callback14) == 0x14);
static_assert(offsetof(MainObjectCallbacks, callback18) == 0x18);
static_assert(offsetof(MainObjectCallbacks, callback1C) == 0x1c);
static_assert(offsetof(MainObjectCallbacks, callback20) == 0x20);
static_assert(offsetof(MainObjectCallbacks, callback24) == 0x24);
static_assert(offsetof(MainObjectCallbacks, tailCallbackBytes) == 0x28);
static_assert(offsetof(MainObjectCallbacks, drawBlendedRadius) == 0x28);
size_assert(DebrisPiece, 0x60);
static_assert(offsetof(DebrisPiece, model) == 0x0);
static_assert(offsetof(DebrisPiece, textures) == 0x4);
static_assert(offsetof(DebrisPiece, active) == 0x8);
static_assert(offsetof(DebrisPiece, flags) == 0xc);
static_assert(offsetof(DebrisPiece, position) == 0x10);
static_assert(offsetof(DebrisPiece, angle) == 0x1c);
static_assert(offsetof(DebrisPiece, scale) == 0x28);
static_assert(offsetof(DebrisPiece, velocity) == 0x34);
static_assert(offsetof(DebrisPiece, spin) == 0x40);
static_assert(offsetof(DebrisPiece, age) == 0x4c);
static_assert(offsetof(DebrisPiece, lifetime) == 0x50);
static_assert(offsetof(DebrisPiece, fadeStart) == 0x54);
static_assert(offsetof(DebrisPiece, color) == 0x58);
static_assert(offsetof(DebrisPiece, emitSmoke) == 0x5c);
size_assert(MovingPlatformWork, 0x60);
static_assert(offsetof(MovingPlatformWork, object) == 0x0);
static_assert(offsetof(MovingPlatformWork, origin) == 0x38);
static_assert(offsetof(MovingPlatformWork, endpoint) == 0x44);
static_assert(offsetof(MovingPlatformWork, angle) == 0x50);
static_assert(offsetof(MovingPlatformWork, bob) == 0x54);
static_assert(offsetof(MovingPlatformWork, phase) == 0x58);
static_assert(offsetof(MovingPlatformWork, fraction) == 0x5c);
size_assert(Stg37CameraCollisionSpec, 0x28);
static_assert(offsetof(Stg37CameraCollisionSpec, type) == 0x0);
static_assert(offsetof(Stg37CameraCollisionSpec, position) == 0x4);
static_assert(offsetof(Stg37CameraCollisionSpec, angle) == 0x10);
static_assert(offsetof(Stg37CameraCollisionSpec, scale) == 0x1c);
size_assert(StagePlatformState, 0x10);
static_assert(offsetof(StagePlatformState, base_position) == 0x0);
static_assert(offsetof(StagePlatformState, camera_volume) == 0xc);
size_assert(WindParticleState, 0x14);
static_assert(offsetof(WindParticleState, phase) == 0x0);
static_assert(offsetof(WindParticleState, center) == 0x4);
static_assert(offsetof(WindParticleState, radius) == 0x10);
size_assert(RetractPlatformWork, 0x68);
static_assert(offsetof(RetractPlatformWork, land) == 0x0);
static_assert(offsetof(RetractPlatformWork, initialPosition) == 0x38);
static_assert(offsetof(RetractPlatformWork, orbitCenter) == 0x44);
static_assert(offsetof(RetractPlatformWork, orbitAngle) == 0x50);
static_assert(offsetof(RetractPlatformWork, bobOffset) == 0x54);
static_assert(offsetof(RetractPlatformWork, bobAngle) == 0x58);
static_assert(offsetof(RetractPlatformWork, travelFraction) == 0x5c);
size_assert(DoorMotion, 0x28);
static_assert(offsetof(DoorMotion, visible) == 0x0);
static_assert(offsetof(DoorMotion, active) == 0x4);
static_assert(offsetof(DoorMotion, extension) == 0x8);
static_assert(offsetof(DoorMotion, height) == 0xc);
static_assert(offsetof(DoorMotion, displacement) == 0x10);
static_assert(offsetof(DoorMotion, velocity) == 0x1c);
size_assert(StageObjectMotionState, 0x28);
static_assert(offsetof(StageObjectMotionState, rotation) == 0x0);
static_assert(offsetof(StageObjectMotionState, displacement) == 0xc);
static_assert(offsetof(StageObjectMotionState, velocity) == 0x18);
static_assert(offsetof(StageObjectMotionState, flags) == 0x24);
size_assert(CnkDiffuseVertex, 0x10);
static_assert(offsetof(CnkDiffuseVertex, position) == 0x0);
static_assert(offsetof(CnkDiffuseVertex, diffuse) == 0xc);
size_assert(CnkDiffuseStream162, 0xa2c);
static_assert(offsetof(CnkDiffuseStream162, header) == 0x0);
static_assert(offsetof(CnkDiffuseStream162, range) == 0x4);
static_assert(offsetof(CnkDiffuseStream162, vertices) == 0x8);
static_assert(offsetof(CnkDiffuseStream162, end) == 0xa28);
size_assert(NJS_OBJECT, 0x38);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(taskwk, 0x30);
static_assert(offsetof(NJS_OBJECT, model) == 4);
static_assert(offsetof(NJS_OBJECT, pos) == 8);
static_assert(offsetof(NJS_OBJECT, ang) == 0x14);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, fwp) == 0x3C);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(task, work) == 0x4C);
#endif
