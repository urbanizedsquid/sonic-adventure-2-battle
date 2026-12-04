/** Stage-private bindings for Knuckles's Cannon's Core lighting, switches, and moving stage geometry. */
#ifndef STG38_RUNTIME_PRIVATE_H
#define STG38_RUNTIME_PRIVATE_H
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/ginja_land_api.h>
#include <common/trail_buffer_types.h>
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
#include <OBJECT/ef_tsuchi.h>
#include <common/expanding_effect_api.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <stdlib.h>
#include <stddef.h>


enum { PLATFORM_TEXTURE_WORD = 7 };

typedef struct EnemyWork EnemyWork;
#include <OBJECT/sound_bank_nominal_gc.h>
typedef PL_KILLCOLLI PlayerTransitionArea;
struct Vec3;
struct Angle3;
typedef struct GC_FOG_TABLE_SAMPLE
{
  u16 lowBits;
  u16 highBits;
} GC_FOG_TABLE_SAMPLE;
typedef struct GC_FOG_DATA
{
  u32 mode;
  u32 color;
  f32 farPlane;
  f32 nearPlane;
  GC_FOG_TABLE_SAMPLE table[128];
} GC_FOG_DATA;

typedef struct ModelState
{
  s32 current;
  s32 requested;
  s32 timer;
  Float height;
  NJS_OBJECT *object;
} ModelState;
#include <common/moving_platform_work.h>
typedef MovingPlatformWork MovingPlatformParentWork;
typedef struct PlatformState
{
  int state;
  int next_state;
  int opaqueWordBeforeFrame;
  s32 frame;
  s32 wait;
  int opaqueWordAfterWait;
} PlatformState;
typedef struct StageObjectMotionState
{
  Angle3 rotation;
  NJS_POINT3 displacement;
  NJS_VECTOR velocity;
  s32 flags;
} StageObjectMotionState;
typedef struct StageTaskInitialization
{
  task *owner;
  void *allocation;
} StageTaskInitialization;
typedef struct Stg37CameraCollisionSpec
{
  s32 type;
  NJS_POINT3 position;
  Angle3 angle;
  NJS_POINT3 scale;
} Stg37CameraCollisionSpec;
typedef struct Stg37PlatformState
{
  NJS_POINT3 base_position;
  OBJ_CAMERAENTRY *camera_volume;
} Stg37PlatformState;
void BGM_SetVolume(s32 volume);
void CCL_CalcRange(task *tp);
extern void DamegeRingScatter(s32);
void *MAlloc(u32 bytes);
void OffControl3D(u32 flags);
void OnControl3D(u32 flags);
void StgPlayMusic(const char *name);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
extern f32 fabsf(f32);
void DrawStageTrailRibbon(void *configValue,AL_TRAIL_BUFFER *instance,NJS_VECTOR *position);
void AL_TrailFree(void *unused,AL_TRAIL_BUFFER *instance);
void BigSplashLoadTextures(void);
void BigSplashReleaseTextures(void);
void BigSplashCreate(const struct Vec3 *position,const struct Angle3 *angle,float size,float power);
void FlashTaskCreateWithCount(float x,float y,float z,float size,unsigned char count,float extra);
void HUDItemIconAdd(s32 player,s32 texture);
s32 FogGCDataLoad(const char *filename,GC_FOG_DATA *fog);
void FogGCManagerFree(void);
extern void CreateFogManager(void);
extern void CreateBgBeamFence1Open(void);
extern void CreateBgBeamFence2Open(void);
extern task *MizugomiCreate(s32, s32, task **);
extern void FreeStageDialogBanks(void);
extern int LoadStageDialogBanks(const char *);
task *MessengerActorCreate(NJS_POINT3 *position,Angle angle,s32 player,s32 index,s32 type,task *parent);
task *CreateSmoke(s32 player,task *parent);
extern void ResetStagePlayerMotions(void);
extern void PlayerMotionShutdown(void);
extern void GolemPolarPosition(int, f32, f32 *, f32 *);
extern void DrawUniformScaledChunkModel(NJS_CNK_MODEL *, f32);
extern void DrawStageChunkModulated(NJS_CNK_MODEL *model, float a, float r, float g, float b);
typedef struct Buffer Buffer;
extern void SET_DIFFUSE_COLOR(Buffer *, int, unsigned);
extern void DrawStageChunkAtScale(NJS_CNK_MODEL *, f32);
extern void CreateBackgroundTask(void);
extern void CreateStageHazardCollision(void);
extern void ClearStageSwitchFlags(void);
extern void SetStageSwitchFlag(int);
extern int GetStageSwitchFlag(int);
extern void DestroyTaskLightController(void);
extern task *CreateTaskLightController(void);
extern s32 LoadLightFile(const char *);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused,s32 count);
s32 voice_play(s32 index, s32 priority);
void CalcVectorAnglesZX(f32 component0, f32 component1, f32 component2, s32 *first_angle, s32 *second_angle);
void EnemyReleaseGroup(task *tp);
EnemyWork *EnemyAllocWork(task *tp);
void FreeResourceBuffer(void *memory);
void LoadStageCameraArchive(void);
void FinishStageRun(s32 winner);
void DisablePlayerPadRead(s32 player);
void LandFreeMobileObject(void *object);
void *LandAllocMobileObject(void);
void LandRemoveMobileEntry(task *owner, void *object);
void LandAddMobileEntry(u32 flags, task *owner, void *object);
s32 DestroyLandManagerTask(void);

void SetPlayerLightIndex(s32 index,s32 player);
void SetDefaultObjectLightIndex(s32 index);
void SetDefaultPlayerLightIndex(s32 index);
void SetLightRecord(u32 index,LIGHT* light);
void LoadControl3D(void);
void SaveControl3D(void);
u32 InterpolatePackedColors(u32 first, u32 second, float amount);
void DeleteParticleCoreTask(void);
void CreateParticleCoreTask(void);
s32 IsPlayerOnMobileLandTask(s32 player,task *land);
void SetPlayerPositionWithHistory(s32 player,float x,float y,float z);
int CreatePlayerFallDeathTask(PlayerTransitionArea *regions);
OBJ_EDITTABLE *set_read_stage(const char *name, s32 minimum_records);
s32 set_end(void);
s32 set_start(OBJ_ITEMTABLE *table, OBJ_EDITTABLE *data);
s8 SoundStartFollowingFor(u32 tone, const task *owner, s32 priority, s16 volume, s32 timer);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
void SoundLoadMenuBank(const char *filename,const SoundBank *bank);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *resources, NJS_TEXLIST ***textureGroups);
void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *resources, NJS_TEXLIST ***textureGroups);
void LoadTextureResourceGroups(TEX_PVMTABLE *entries, NJS_TEXLIST ***groups);
BOOL SetCameraAdjustMode(s32 player, s32 level, s32 mode);
OBJ_CAMERAPARAM *PushCameraTaskMode(s32 player, s32 mode);
s32 GetActiveCameraTaskLevel(s32 player);
void SetCameraCollisionSecondPoint(f32 x,f32 y,f32 z);
void DisableCameraCollisionVolume(void *volume);
void *CreateCameraCollisionVolume(Stg37CameraCollisionSpec *spec);
task *CreateMessageWindowTask(s32 mode, const char *text, s32 defaultCountdown, s32 font);
void gjSetBackColor(u32 first,u32 second,u32 third);
void gjSetChunkBlendFlags(s32 flags);
void njCnkSetDirectLightColor(f32 value0,f32 value1,f32 value2);
void njCnkSetDirectLightIntensity(f32 value0,f32 value1);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *object,NJS_MOTION *motion,f32 frame);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjSetRenderControlMask(u32 mask, u32 control);
void gjSetFog(void);
extern GC_FOG_DATA CannonsCoreKnucklesWaterFogTransitionGcFogData_02;
extern s32 CannonsCoreKnucklesWaterFogTransitionSignedWordStorage;
extern GC_FOG_DATA CannonsCoreKnucklesWaterFogTransitionGcFogData_01;
extern s32 cannonscoreknuckles_environment_word_values;
extern OBJ_EDITTABLE *cannons_core_knuckles_scene_actor_state_placement_catalog_pointer;
extern task *cannons_core_knuckles_time_switch_state_task_pointer;
extern s32 cannons_core_knuckles_time_switch_ticks_remaining;
extern s32 cannons_core_knuckles_time_switch_ticks_previous_update;
extern s32 cannons_core_knuckles_time_switch_warning_ticks_remaining;
extern s32 cannons_core_knuckles_time_switch_warning_active;
extern NJS_POINT3 cannons_core_knuckles_scene_camera_state_positions_01;
extern NJS_POINT3 cannons_core_knuckles_scene_camera_state_positions_02;
extern task *cannons_core_knuckles_scene_camera_state_task_pointer;
extern task *water_fog_transition_task_pointer;
extern OBJ_LANDTABLE cannons_core_knuckles_land_scene_models_land_table;
extern NJS_TEXLIST CcPoisonTextures;
extern NJS_TEXLIST **ObjectTextureGroups[38];
extern TEX_PVMTABLE ObjectTextureArchives[];
extern OBJ_ITEMTABLE CannonsCoreKnucklesStageObjectCatalogPlacementCatalog;
extern NJS_TEXLIST **BackgroundTextureGroups[2];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern PlayerTransitionArea CannonsCoreKnucklesBackgroundClipAndLightsPlKillcolliValues[3];
extern LIGHT CannonsCoreKnucklesBackgroundClipAndLightsLightingValues[];
extern char BgClipTaskName[];
extern char stg38_stg38_light_bin_name[];
extern char stg38_c_core_2_adx_name[];
extern char stg38_stg38_fog_b_bin_name[];
extern char stg38_stg38_fog_bin_name[];
extern char stg38_mh0038_name[];
extern char stg38_se_ac_cc_kn_mlt_name[];
extern s32 CannonsCoreKnucklesStageRuntimeScalarsSignedWord_01;
extern s32 CannonsCoreKnucklesStageRuntimeScalarsSignedWord_02;
extern s32 CannonsCoreKnucklesStageRuntimeScalarsSignedWord_03;
extern s32 CannonsCoreKnucklesStageRuntimeScalarsSignedWord_04;
extern NJS_TEXLIST cannons_core_knuckles_scene_basic_chunk_models_texture_list_01;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_basic_chunk_models_model_01;
extern NJS_OBJECT cannons_core_knuckles_scene_basic_chunk_models_object_01;
extern NJS_TEXLIST cannons_core_knuckles_scene_basic_chunk_models_texture_list_02;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_basic_chunk_models_model_03;
extern NJS_OBJECT cannons_core_knuckles_scene_basic_chunk_models_object_02;
extern u32 CannonsCoreKnucklesSceneTextureAndCollisionSettingsUnsignedWord_01;
extern f32 CannonsCoreKnucklesSceneTextureAndCollisionSettingsFloatValue;
extern CCL_INFO CannonsCoreKnucklesSceneTextureAndCollisionSettingsCollisionShapes;
extern u32 CannonsCoreKnucklesSceneTextureAndCollisionSettingsUnsignedWord_02;
extern u32 CannonsCoreKnucklesSceneTextureAndCollisionSettingsUnsignedWord_03;
extern u32 CannonsCoreKnucklesSceneTextureAndCollisionSettingsUnsignedWord_04;
extern NJS_CNK_MODEL cannons_core_knuckles_black_box_model_02;
extern NJS_CNK_MODEL cannons_core_knuckles_black_box_model_03;
extern NJS_TEXLIST cannons_core_knuckles_black_box_texture_list_02;
extern NJS_CNK_MODEL cannons_core_knuckles_black_box_model_04;
extern NJS_TEXLIST cannons_core_knuckles_black_box_texture_list_03;
extern NJS_CNK_MODEL cannons_core_knuckles_black_box_model_05;
extern NJS_CNK_MODEL cannons_core_knuckles_black_box_model_06;
extern NJS_CNK_MODEL cannons_core_knuckles_black_box_model_07;
extern NJS_CNK_MODEL *cannons_core_knuckles_black_box_model_pointer_01;
#include <STAGE/stg38_cannons_core_knuckles/scene_resources_private.h>
extern NJS_OBJECT *cannons_core_knuckles_black_box_object_pointer_01;
extern CCL_INFO cannons_core_knuckles_black_box_collision_shapes_01[];
extern CCL_INFO cannons_core_knuckles_black_box_collision_shapes_02[];
extern s32 cannons_core_knuckles_black_box_signed_word;
extern f32 cannons_core_knuckles_black_box_parameters[2];
extern NJS_TEXLIST cannons_core_knuckles_black_box_texture_list_04;
extern NJS_CNK_MODEL cannons_core_knuckles_black_box_model_08;
extern NJS_CNK_MODEL cannons_core_knuckles_black_box_model_09;
extern NJS_TEXLIST cannons_core_knuckles_black_box_texture_list_05;
extern NJS_CNK_MODEL cannons_core_knuckles_black_box_model_10;
extern NJS_CNK_MODEL cannons_core_knuckles_black_box_model_11;
extern NJS_CNK_MODEL *cannons_core_knuckles_black_box_model_pointer_02;

extern NJS_OBJECT *cannons_core_knuckles_black_box_object_pointer_02;
extern CCL_INFO CannonsCoreKnucklesRadialCollisionPairCollisionShapes_01[];
extern CCL_INFO CannonsCoreKnucklesRadialCollisionPairCollisionShapes_02[];
extern Uint32 CannonsCoreKnucklesStageSwitchTexturesUnsignedWord;
extern f32 CannonsCoreKnucklesStageSwitchTexturesFloatValue;
extern NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_01;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_model_01;
extern NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_02;
extern Buffer cannons_core_knuckles_chunk_scene_vertices_02;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_01;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_02;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_03;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_04;
extern NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_03;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_07;
extern NJS_MOTION cannons_core_knuckles_time_switch_motion_motion;
extern f32 cannons_core_knuckles_time_switch_minimum_local_height;
extern u8 cannons_core_knuckles_time_switch_motion_byte;
extern s32 cannons_core_knuckles_time_switch_countdown_enabled;
extern f32 cannons_core_knuckles_time_switch_collision_radius_squared;
extern CCL_INFO cannons_core_knuckles_time_switch_motion_collision_shapes_01;
extern s32 cannons_core_knuckles_time_switch_warning_volume;
extern f32 cannons_core_knuckles_time_switch_player_contact_y_offset;
extern f32 cannons_core_knuckles_time_switch_trigger_displacement_ratio;
extern Uint32 cannons_core_knuckles_object_cc_switch_disp_blend_end_color;
extern Uint32 cannons_core_knuckles_object_cc_switch_disp_blend_start_color;
extern CCL_INFO cannons_core_knuckles_time_switch_motion_collision_shapes_02;
extern char CountDownTimerManagerTaskExecTaskName[];
extern NJS_MOTION cannons_core_knuckles_scene_motion;
extern NJS_CNK_OBJECT *cannons_core_knuckles_scene_object_pointer;

extern s32 cannons_core_knuckles_goal_door_first_sound_volume;
extern s32 cannons_core_knuckles_goal_door_second_sound_volume;
extern s32 cannons_core_knuckles_goal_door_third_sound_volume;
extern s32 cannons_core_knuckles_goal_door_wait_loop_volume;
extern s32 cannons_core_knuckles_goal_door_second_sound_frame;
extern s32 cannons_core_knuckles_goal_door_third_sound_frame;
extern s32 cannons_core_knuckles_goal_door_open_delay;
extern void (*stg38_object_goal_door_exec_callback_table[])(task *);
extern s32 cannons_core_knuckles_goal_door_clear_delay;
extern NJS_OBJECT cannons_core_knuckles_switch_platform_models_object;
extern NJS_CNK_MODEL *cannons_core_knuckles_switch_platform_models_model_table_01[1];
extern NJS_CNK_MODEL *cannons_core_knuckles_switch_platform_models_model_table_02[1];

extern s32 cannons_core_knuckles_switch_platform_models_signed_word;
extern void (*stg38_clear_switch_set_state_callback_table[])(task *);
extern void (*stg38_clear_switch_update_state_callback_table[])(task *);
extern const struct SoundBank cannons_core_knuckles_stage_sound_effect_bank_sound_bank;
extern const camposwk *pCameraLocations[];
typedef struct MainObjectCallbacks
{
  void (*callback00)(s32);
  AL_PARTICLE_GC *(*callback04)(const NJS_POINT3 *, const NJS_VECTOR *, float);
  void (*callback08)(s32, s32);
  task *(*callback0C)(NJS_POINT3 *, s8, s8);
  task *(*callback10)(s32, s32);
  struct Effect *(*callback14)(NJS_POINT3 *);
  task *(*callback18)(NJS_POINT3 *, float);
  task *(*callback1C)(const NJS_POINT3 *, const NJS_VECTOR *, f32);
  void (*callback20)(f32, f32, f32, f32, u8, f32);
  void (*callback24)(const struct Vec3 *, const struct Angle3 *, float, float);
  union
  {
    u8 tailCallbackBytes[8];
    void (*callback28)(f32, f32);
  };
} MainObjectCallbacks;
extern MainObjectCallbacks stagePlayerEffectCallbacks;
extern camcontwk easySetCameraControls;
extern s32 CurrentCameraNumber;
void njDisableFog(void);
void njEnableFog(void);
extern f32 sqrtf(f32);
void *syCalloc(u32 count, u32 size);
void syFree(void *memory);

void LoadCannonsCoreKnucklesStage(void);
void CloseCannonsCoreEnvironment(void);
void CannonsCoreKnucklesStageInit(task *t);
void UpdateStageAmbientSound(task *tp);
void BgClip(task *unusedTask);
void ObjectStep(task *tp);
void ObjectStepb(task *tp);
void MovingStepLandDestroy(task *tp);
void ObjectStepExec(task *tp);
void ObjectStepDisp(task *tp);
void ObjectStepbDisp(task *tp);
void ObjectStepChildExec(task *tp);
void ObjectBlock(task *tp);
void ObjectBlockDest(task *tp);
void ObjectBlockExec(task *tp);
void ObjectBlockDisp(task *tp);
void ObjectBlockDispDely(task *tp);
void ObjectBlockChildExec(task *task);
void ObjectBlockDestroy(task *tp);
s32 HorizontalPlatformPulsePeriod(task *tp);
void DrawHorizontalPlatformPulse(task *tp, NJS_CNK_MODEL *model, s32 start);
Float CalcBlockHorizontalOffset(task *tp);
void DrawBlockAnimatedModel(void);
s32 GetHorizontalPlatformMotionFrame(task *self);
void ObjectBlock2(task *tp);
void ObjectBlock2Dest(task *tp);
void ObjectBlock2Exec(task *tp);
void ObjectBlock2Disp(task *tp);
void ObjectBlock2DispDely(task *tp);
void ObjectBlock2ChildExec(task *task);
void ObjectBlock2Destroy(task *tp);
s32 VerticalPlatformPulsePeriod(task *tp);
void DrawVerticalPlatformPulse(task *tp, NJS_CNK_MODEL *model, s32 start);
f32 CalcBlockVerticalOffset(task *tp);
void DrawBlock2AnimatedModel(NJS_CNK_MODEL *object);
s32 GetVerticalPlatformMotionFrame(task *self);
void ObjectCcSwitch(task *tp);
void InitTimeSwitchTask(task *tp);
void InitTimeSwitchMotion(task *tp);
NJS_POINT3 *ClampTimeSwitchPointToRadius(const NJS_POINT3 *from, f32 radius, const NJS_POINT3 *to);
void UpdateTimeSwitchTilt(task *tp);
void UpdateTimeSwitchCollision(task *tp);
void ObjectCcSwitchDisp(task *tp);
void ObjectCcSwitchDispDely(task *tp);
void ObjectCcSwitchDest(task *tp);
void TimeSwitchFreeWork(task *tp);
void SetTimeSwitchDuration(task *tp);
void InitTimeSwitchSensor(task *tp);
void TimeSwitchSensorDestroy(task *tp);
void TimeSwitchSensorExec(task *tp);
void SetTimeSwitchSignal(void *owner, s32 enabled);
void UpdateTimeSwitchTickInterval(task *tp);
void CountDownTimerManagerTaskExec(task *tp);
void CountDownTimerManagerDest(task *tp);
void CreateTimeSwitchManager(void);
void ObjectGoalDoor(task *t);
void ObjectGoalDoorDest(task *tp);
void ObjectGoalDoorExec(task *tp);
void ObjectGoalDoorDisp(task *tp);
PlatformState *AllocGoalDoorWork(task *tp);
void FreeGoalDoorWork(task *tp);
void ApplyNextDoorMode(task *tp);
void GoalDoorRequestState(task *tp, Sint32 next);
void StartGoalDoorCamera(task *tp);
void AdvanceGoalDoorAnimation(task *tp);
void WaitGoalDoorClear(task *tp);
void ObjectClearSw(task *tp);
void ObjectClearSwDest(task *tp);
void ObjectClearSwExec(task *tp);
void ObjectClearSwDisp(task *tp);
ModelState *AllocClearSwitchWork(task *tp);
void FreeClearSwitchWork(task *tp);
void ClearSwitchSetState(task *tp, s32 mode);
void ClearSwitchUpdateState(task *tp);
void ClearSwitchRequestState(task *tp, Sint32 next);
void ClearSwitchEnterWait(task *tp);
void CheckClearSwitchRider(task *t);
void ClearSwitchEnterMove(task *tp);
void UpdateClearSwitchHeight(task *tp);
void ClearSwitchEnterStopped(task *tp);
void StopClearSwitchVerticalMotion(task *t);

/* Native allocations, actual consumers and canonical GC record geometry. */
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
static_assert(offsetof(MainObjectCallbacks, callback28) == 0x28);
size_assert(ModelState, 0x14);
static_assert(offsetof(ModelState, current) == 0x0);
static_assert(offsetof(ModelState, requested) == 0x4);
static_assert(offsetof(ModelState, timer) == 0x8);
static_assert(offsetof(ModelState, height) == 0xc);
static_assert(offsetof(ModelState, object) == 0x10);
size_assert(PlatformState, 0x18);
static_assert(offsetof(PlatformState, state) == 0x0);
static_assert(offsetof(PlatformState, next_state) == 0x4);
static_assert(offsetof(PlatformState, opaqueWordBeforeFrame) == 0x8);
static_assert(offsetof(PlatformState, frame) == 0xc);
static_assert(offsetof(PlatformState, wait) == 0x10);
static_assert(offsetof(PlatformState, opaqueWordAfterWait) == 0x14);
size_assert(MovingPlatformWork, 0x60);
static_assert(offsetof(MovingPlatformWork, object) == 0x0);
static_assert(offsetof(MovingPlatformWork, origin) == 0x38);
static_assert(offsetof(MovingPlatformWork, endpoint) == 0x44);
static_assert(offsetof(MovingPlatformWork, angle) == 0x50);
static_assert(offsetof(MovingPlatformWork, bob) == 0x54);
static_assert(offsetof(MovingPlatformWork, phase) == 0x58);
static_assert(offsetof(MovingPlatformWork, fraction) == 0x5c);
size_assert(Stg37PlatformState, 0x10);
static_assert(offsetof(Stg37PlatformState, base_position) == 0x0);
static_assert(offsetof(Stg37PlatformState, camera_volume) == 0xc);
size_assert(Stg37CameraCollisionSpec, 0x28);
static_assert(offsetof(Stg37CameraCollisionSpec, type) == 0x0);
static_assert(offsetof(Stg37CameraCollisionSpec, position) == 0x4);
static_assert(offsetof(Stg37CameraCollisionSpec, angle) == 0x10);
static_assert(offsetof(Stg37CameraCollisionSpec, scale) == 0x1c);
size_assert(StageObjectMotionState, 0x28);
static_assert(offsetof(StageObjectMotionState, rotation) == 0x0);
static_assert(offsetof(StageObjectMotionState, displacement) == 0xc);
static_assert(offsetof(StageObjectMotionState, velocity) == 0x18);
static_assert(offsetof(StageObjectMotionState, flags) == 0x24);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(forcewk, 0x1c);
size_assert(NJS_OBJECT, 0x38);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(OBJ_CAMERAPARAM, 0x114);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, fwp) == 0x3c);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(task, work) == 0x4c);
static_assert(offsetof(forcewk, pos_spd.y) == 0x14);
static_assert(offsetof(NJS_OBJECT, model) == 4);
static_assert(offsetof(NJS_OBJECT, pos.y) == 0xc);
static_assert(offsetof(OBJ_CAMERAENTRY, colpos) == 0x10);
static_assert(offsetof(CameraSystemWork, Camera) == 0x258);
static_assert(offsetof(OBJ_CAMERAPARAM, mode) == 0);
static_assert(offsetof(playerwk, mlotp) == 0xa0);
static_assert(offsetof(playerwk, p.rad) == 0x130);
size_assert(StageTaskInitialization, 8);
static_assert(offsetof(StageTaskInitialization, owner) == 0);
static_assert(offsetof(StageTaskInitialization, allocation) == 4);
size_assert(MovingPlatformParentWork, 0x60);
size_assert(GC_FOG_TABLE_SAMPLE, 4);
size_assert(GC_FOG_DATA, 0x210);
static_assert(offsetof(GC_FOG_DATA, table) == 0x10);
size_assert(NJS_TEXLIST, 8);
size_assert(TEX_PVMTABLE, 8);
size_assert(OBJ_ITEMTABLE, 8);
size_assert(PlayerTransitionArea, 8);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
#endif
