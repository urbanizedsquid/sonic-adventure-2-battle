/** Rouge's Cannon's Core moving steps, timed switches, and stage camera volumes. */
#ifndef STG37_STAGE_RUNTIME_PRIVATE_H
#define STG37_STAGE_RUNTIME_PRIVATE_H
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

struct Vec3;
struct Angle3;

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


/* Initializer context retains the task and the allocation result across the call. */
typedef struct StageTaskInitialization {
    task *owner;
    void *allocation;
} StageTaskInitialization;

typedef struct ModelState
{
  s32 current;
  s32 requested;
  s32 timer;
  Float height;
  NJS_OBJECT *object;
} ModelState;
/** Frame and wait counters advance the stage camera sequence. */

typedef struct PlatformState
{
  int state;
  int next_state;
  int opaqueWordBeforeFrame;
  s32 frame;
  s32 wait;
  int opaqueWordAfterWait;
} PlatformState;
#include <common/moving_platform_work.h>
typedef struct Stg37PlatformState
{
  NJS_POINT3 base_position;
  OBJ_CAMERAENTRY *camera_volume;
} Stg37PlatformState;
typedef struct Stg37CameraCollisionSpec
{
  s32 type;
  NJS_POINT3 position;
  Angle3 angle;
  NJS_POINT3 scale;
} Stg37CameraCollisionSpec;
typedef struct StageObjectMotionState
{
  Angle3 rotation;
  NJS_POINT3 displacement;
  NJS_VECTOR velocity;
  s32 flags;
} StageObjectMotionState;
typedef struct EnemyWork EnemyWork;
typedef struct EnemyParticle EnemyParticle;
typedef struct PlayerTransitionArea PlayerTransitionArea;
#include <OBJECT/sound_bank_nominal_gc.h>
#include <OBJECT/chunk_geometry.h>
typedef struct 
{
  Uint32 header;
  Uint32 range;
  CnkDiffuseVertex vertices[162];
  Uint32 end;
} CnkDiffuseStream162;
typedef struct Buffer Buffer;

void BGM_SetVolume(s32 volume);
void CCL_CalcRange(task *tp);
task *CCL_IsHitPlayer(task *tp);
extern void DamegeRingScatter(s32);
void *MAlloc(u32 bytes);
void OffControl3D(u32 flags);
void OnControl3D(u32 flags);
void StgPlayMusic(const char *name);
void __njColorBlendingMode(int side,int mode);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
extern f32 fabsf(f32);
extern void FlashTaskCreateWithCount(f32, f32, f32, f32, u8, f32);
extern void HUDItemIconAdd(s32, s32);
extern void ResetStageFog(void);
extern task *ExpandingCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
extern void CreateBgAnime(void);
extern void CreateBgCoverOpen(void);
extern void FreeStageDialogBanks(void);
extern int LoadStageDialogBanks(const char *);
extern task *MessengerActorCreate(NJS_POINT3 *, Angle, s32, s32, s32, task *);
extern void RegisterStagePlayerMotions(void);
extern void PlayerMotionShutdown(void);
extern task *CreatePlayerSurfaceEmitter(int, task *);
extern void GolemPolarPosition(int, f32, f32 *, f32 *);
extern void DrawStageChunkAtScale(NJS_CNK_MODEL *, f32);
extern void DrawStageChunkModulated(NJS_CNK_MODEL *model, float a, float r, float g, float b);
extern void SET_DIFFUSE_COLOR(void *, s32, u32);
extern void DrawUniformScaledChunkModel(NJS_CNK_MODEL *, f32);
extern void CreateBackgroundTask(void);
extern void CreateStageHazardCollision(void);
extern int LoadStageLightFile(const char *);
extern AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
extern void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
extern void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
extern void BigSplashLoadTextures(void);
extern void BigSplashReleaseTextures(void);
extern void BigSplashCreate(const struct Vec3 *, const struct Angle3 *, float, float);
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
s32 GetPlayerTransformHistory(s32 player,s32 frames,NJS_POINT3 *position,NJS_ANGLE3 *angle);
void SetPlayerPositionWithHistory(s32 player,float x,float y,float z);
int CreatePlayerFallDeathTask(PlayerTransitionArea *regions);
int path_create_manager(PATH_TAG **paths);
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
void gjSetChunkBlendFlags(s32 flags);
void njCnkSetDirectLightColor(f32 value0,f32 value1,f32 value2);
void njCnkSetDirectLightIntensity(f32 value0,f32 value1);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *object,NJS_MOTION *motion,f32 frame);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjSetRenderControlMask(u32 mask, u32 control);
void gjSetFog(void);
extern s32 cannons_core_rouge_stage_runtime_private_signed_word_storage;
extern OBJ_EDITTABLE *cannons_core_rouge_scene_camera_and_light_state_placement_catalog_pointer;
extern task *cannons_core_rouge_stage_runtime_private_task_pointer;
extern task *CannonsCoreRougeProximityResetTask;
extern s32 CannonsCoreRougeTimeSwitchSignedWordStorage_01;
extern s32 CannonsCoreRougeTimeSwitchSignedWordStorage_03;
extern s32 CannonsCoreRougeTimeSwitchSignedWordStorage_04;
extern task *cannons_core_rouge_scene_private_task_pointer;
extern NJS_POINT3 cannons_core_rouge_stage_runtime_private_positions;
extern NJS_POINT3 cannons_core_rouge_goal_door_camera_and_laser_state_positions;
extern OBJ_LANDTABLE cannons_core_rouge_land_object_table_land_table;
extern NJS_TEXLIST CcPoisonTextures;
extern NJS_TEXLIST **ObjectTextureGroups[];
extern TEX_PVMTABLE ObjectTextureArchives[];
extern OBJ_ITEMTABLE cannons_core_rouge_stage_texture_and_set_catalog_placement_catalog;
extern PATH_TAG *cannons_core_rouge_stage_paths_and_environment_path_pointers[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern PlayerTransitionArea cannons_core_rouge_stage_paths_and_environment_player_transition_area;
extern LIGHT cannons_core_rouge_stage_paths_and_environment_lighting_values[2];
extern char BgClipTaskName[];
extern char cannons_core_rouge_stage_paths_and_environment_stg37_light_bin_name[];
extern char cannons_core_rouge_stage_paths_and_environment_c_core_2_adx_name[];
extern char cannons_core_rouge_stage_paths_and_environment_mh0037_name[];
extern char cannons_core_rouge_stage_paths_and_environment_se_ac_cc_ru_mlt_name[];
extern int cannons_core_rouge_update_stage_ambient_sound_voice_volume;
extern int cannonscorerouge_nocon_task_integer_value;
extern int cannonscorerouge_nocon_task_integer_value_2;
extern int cannonscorerouge_nocon_task_integer_value_3;
extern NJS_TEXLIST cannons_core_rouge_miu_scene_models_texture_list_01;
extern NJS_CNK_MODEL cannons_core_rouge_miu_scene_models_model_01;
extern NJS_OBJECT cannons_core_rouge_miu_scene_models_object_01;
extern NJS_TEXLIST cannons_core_rouge_miu_scene_models_texture_list_02;
extern NJS_CNK_MODEL cannons_core_rouge_miu_scene_models_model_03;
extern NJS_OBJECT cannons_core_rouge_miu_scene_models_object_02;
extern s32 cannons_core_rouge_moving_platform_phase_step;
extern f32 cannons_core_rouge_miu_scene_models_float_value;
extern CCL_INFO cannons_core_rouge_miu_scene_models_collision_shapes[];
extern s32 cannons_core_rouge_object_step_exec_tone_10_volume;
extern s32 cannons_core_rouge_object_step_exec_tone_17_volume;
extern s32 cannons_core_rouge_object_step_exec_tone_18_volume;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_02;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_03;
extern NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_02;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_04;
extern NJS_TEXLIST cannons_core_rouge_render_objects_texture_list_03;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_05;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_06;
extern NJS_CNK_MODEL cannons_core_rouge_render_objects_model_07;
extern NJS_CNK_MODEL *cannons_core_rouge_render_objects_model_pointer;
extern NJS_TEXLIST *cannons_core_rouge_render_objects_texture_list_table[4];
extern NJS_OBJECT *cannons_core_rouge_render_objects_object_pointer;
extern CCL_INFO cannons_core_rouge_render_objects_collision_shapes_01[];
extern CCL_INFO cannons_core_rouge_render_objects_collision_shapes_02[];
extern s32 cannons_core_rouge_render_objects_signed_word;
extern f32 cannonscorerouge_nocon_task_float_value;
extern NJS_TEXLIST cannons_core_rouge_poison_texture_lists_texture_list_01;
extern NJS_CNK_MODEL cannons_core_rouge_poison_texture_lists_model_01;
extern NJS_CNK_MODEL cannons_core_rouge_poison_texture_lists_model_02;
extern NJS_TEXLIST cannons_core_rouge_poison_texture_lists_texture_list_02;
extern NJS_CNK_MODEL cannons_core_rouge_poison_texture_lists_model_03;
extern NJS_CNK_MODEL cannons_core_rouge_poison_texture_lists_model_04;
extern NJS_CNK_MODEL *cannons_core_rouge_poison_texture_lists_model_pointer;
extern NJS_TEXLIST *cannons_core_rouge_poison_texture_lists_texture_list_table[5];
extern NJS_OBJECT *cannons_core_rouge_poison_texture_lists_object_pointer;
extern CCL_INFO CannonsCoreRougeBlock2CollisionShapes_01[];
extern CCL_INFO CannonsCoreRougeBlock2CollisionShapes_02[];
extern s32 CannonsCoreRougeBlock2SignedWord;
extern f32 CannonsCoreRougeBlock2FloatValue;
extern NJS_TEXLIST cannons_core_rouge_time_switch_models_texture_list_01;
extern NJS_CNK_MODEL cannons_core_rouge_time_switch_models_model_01;
extern NJS_TEXLIST cannons_core_rouge_time_switch_models_texture_list_02;
extern CnkDiffuseStream162 cannons_core_rouge_time_switch_models_vertex_commands_02;
extern NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_01;
extern NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_02;
extern NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_03;
extern NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_04;
extern NJS_TEXLIST cannons_core_rouge_time_switch_models_texture_list_03;
extern NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_07;
extern NJS_MOTION cannons_core_rouge_stage_runtime_private_motion;
extern f32 cannons_core_rouge_time_switch_minimum_local_height;
extern u8 cannons_core_rouge_stage_runtime_private_byte_value;
extern s32 cannons_core_rouge_time_switch_countdown_enabled;
extern f32 cannons_core_rouge_time_switch_collision_radius_squared;
extern s32 cannons_core_rouge_time_switch_warning_volume;
extern f32 cannons_core_rouge_time_switch_player_contact_y_offset;
extern f32 cannons_core_rouge_time_switch_trigger_displacement_ratio;
extern Uint32 cannons_core_rouge_stage_runtime_private_unsigned_01;
extern Uint32 cannons_core_rouge_stage_runtime_private_unsigned_02;
extern CCL_INFO cannons_core_rouge_stage_runtime_private_collision_shapes_02;
extern NJS_OBJECT cannons_core_rouge_scene_object_81;
extern NJS_CNK_MODEL *cannons_core_rouge_scene_model_table_01[1];
extern NJS_CNK_MODEL *cannons_core_rouge_scene_model_table_02[1];
extern NJS_TEXLIST *cannons_core_rouge_scene_texture_list_table[2];
extern s32 cannons_core_rouge_scene_signed_word_value;
extern void (*stg37_clear_switch_set_state_callback_table[])(task *);
extern void (*stg37_clear_switch_update_state_callback_table[])(task *);
extern NJS_MOTION cannons_core_rouge_goal_door_models_motion;
extern NJS_CNK_OBJECT *cannons_core_rouge_goal_door_models_object_pointer;
extern NJS_TEXLIST *cannons_core_rouge_goal_door_models_texture_list_table[2];
extern s32 cannons_core_rouge_goal_door_first_sound_volume;
extern s32 cannons_core_rouge_goal_door_second_sound_volume;
extern s32 cannons_core_rouge_goal_door_third_sound_volume;
extern int cannons_core_rouge_goal_door_wait_loop_volume;
extern s32 cannons_core_rouge_goal_door_second_sound_frame;
extern s32 cannons_core_rouge_goal_door_third_sound_frame;
extern s32 cannons_core_rouge_goal_door_open_delay;
extern task_exec stg37_object_goal_door_exec_callback_table[3];
extern s32 cannons_core_rouge_goal_door_clear_delay;
extern NJS_TEXLIST cannons_core_rouge_miu_switch_models_texture_list;
extern NJS_CNK_OBJECT cannons_core_rouge_miu_switch_models_object_01;
extern NJS_CNK_OBJECT cannons_core_rouge_miu_switch_models_object_02;
extern NJS_CNK_OBJECT cannons_core_rouge_miu_switch_models_object_03;
extern CCL_INFO cannons_core_rouge_miu_switch_models_collision_shapes_01;
extern CCL_INFO cannons_core_rouge_miu_switch_models_collision_shapes_02;
extern s32 cannons_core_rouge_miu_switch_models_signed_word;
extern const struct SoundBank cannons_core_rouge_stage_sound_bank;
extern const camposwk *pCameraLocations[];
extern MainObjectCallbacks stagePlayerEffectCallbacks;
extern CameraSystemWork camera_system_work[];
extern camcontwk easySetCameraControls;
extern s32 CurrentCameraNumber;
void njDisableFog(void);
void njEnableFog(void);
extern f32 sqrtf(f32);
void *syCalloc(u32 count, u32 size);
void syFree(void *memory);

void LoadCannonsCoreRougeStage(void);
void CloseCannonsCoreEnvironment(void);
void CannonsCoreRougeStageInit(task *tp);
void UpdateStageAmbientSound(task *tp);
void BgClip(task *tp);
void NoconTask(task *tp);
void ProximityResetDestroy(task *tp);
void ProximityActorInitialize(task *tp);
void ProximityActorDestroy(task *tp);
void ProximityActorUpdate(task *tp);
void ProximityActorDisp(task *tp);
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
void ObjectBlockChildExec(task *tp);
void ObjectBlockDestroy(task *tp);
s32 HorizontalPlatformPulsePeriod(task *tp);
void DrawHorizontalPlatformPulse(task *tp, NJS_CNK_MODEL *model, s32 start);
Float CalcBlockHorizontalOffset(task *tp);
void DrawBlockAnimatedModel(void);
s32 GetHorizontalPlatformMotionFrame(task *tp);
void ObjectBlock2(task *tp);
void ObjectBlock2Dest(task *tp);
void ObjectBlock2Exec(task *tp);
void ObjectBlock2Disp(task *tp);
void ObjectBlock2DispDely(task *tp);
void ObjectBlock2ChildExec(task *tp);
void ObjectBlock2Destroy(task *tp);
s32 VerticalPlatformPulsePeriod(task *tp);
void DrawVerticalPlatformPulse(task *tp, NJS_CNK_MODEL *model, s32 start);
f32 CalcBlockVerticalOffset(task *tp);
void DrawBlock2AnimatedModel(NJS_CNK_MODEL *object);
s32 GetVerticalPlatformMotionFrame(task *tp);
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
void ClearStageSwitchFlags(void);
void ObjectLazerChildExec(task *tp);
void BarrierInitialize(task *tp);
void ObjectLazerDest(task *tp);
void BarrierUpdate(task *tp);
void BarrierDrawSpan(f32 farg0, f32 halfWidth, f32 limit);
void BarrierDrawMovingSpan(taskwk *twp, s32 phase);
void BarrierDrawPosts(task *tp);
void BarrierDrawSpans(task *tp);

extern s32 CannonsCoreRougeNoconTaskSignedWordStorage;
extern s32 CannonsCoreRougeTimeSwitchSignedWordStorage_02;
extern task *CannonsCoreRougeTimeSwitchTaskPointer;
extern u32 cannonscorerouge_goal_door_word_values[2];
extern char cannons_core_rouge_stage_paths_and_environment_nocontask_name[];
extern char CountDownTimerManagerTaskExecTaskName[];
extern CCL_INFO cannons_core_rouge_stage_runtime_private_collision_shapes_01;
extern u8 playerActionButtonReleased[2];
extern u8 playerJumpButtonReleased[2];
extern u8 playerActionButtonPressed[2];
extern u8 playerJumpButtonPressed[2];
extern u8 playerActionButtonOff[2];
extern u8 playerJumpButtonOff[2];
extern u8 playerActionButtonHeld[2];
extern u8 playerJumpButtonHeld[2];


/* Native allocation extents, imported table extents, and every private field. */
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


size_assert(CnkDiffuseVertex, 0x10);
size_assert(CnkDiffuseStream162, 0xa2c);
static_assert(offsetof(CnkDiffuseStream162, vertices) == 8);
static_assert(offsetof(CnkDiffuseStream162, end) == 0xa28);
static_assert(offsetof(CnkDiffuseVertex, diffuse) == 0xc);
static_assert(offsetof(playerwk, p.rad) == 0x130);

size_assert(StageTaskInitialization, 8);
static_assert(offsetof(StageTaskInitialization, owner) == 0);
static_assert(offsetof(StageTaskInitialization, allocation) == 4);

#endif
