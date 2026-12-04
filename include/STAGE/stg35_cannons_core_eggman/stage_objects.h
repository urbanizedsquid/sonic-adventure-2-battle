/** Eggman's Cannon's Core placements share motion, collision, and effect bindings with the other sections. */
#ifndef RECOVERED_STG35_STAGE_OBJECTS_H
#define RECOVERED_STG35_STAGE_OBJECTS_H
typedef struct EnemyParticle EnemyParticle;
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/stg35_task_dispatch_gc.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <stddef.h>
#include <stdlib.h>

extern f32 fabsf(f32);
extern f32 sqrtf(f32);
typedef struct StageObjectMotionState {
    Angle3 rotation;
    NJS_POINT3 displacement;
    NJS_VECTOR velocity;
    s32 flags;
} StageObjectMotionState;
size_assert(StageObjectMotionState,0x28);
static_assert(offsetof(StageObjectMotionState,displacement)==0xC);
static_assert(offsetof(StageObjectMotionState,velocity)==0x18);
#define MOTION(tp) ((StageObjectMotionState *)(tp)->awp)
#define FRAME (sa2GameState.stageFrameCount)
typedef struct Stg37PlatformState {
    NJS_POINT3 base_position;
    void *camera_volume;
} Stg37PlatformState;
size_assert(Stg37PlatformState,0x10);
typedef struct Stage35MovingObject {
    NJS_OBJECT object;
    NJS_POINT3 start;
    NJS_POINT3 end;
    s32 state50;
    f32 state54;
    s32 state58;
    f32 fraction5C;
    s32 opaqueWordBeforeFrame64;
    s32 frame64;
} Stage35MovingObject;
size_assert(Stage35MovingObject,0x68);
static_assert(offsetof(Stage35MovingObject,frame64)==0x64);
static_assert(offsetof(Stage35MovingObject,start)==0x38);
static_assert(offsetof(Stage35MovingObject,state54)==0x54);
typedef struct DebrisPiece {
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *textures;
    s32 active;
    s32 flags;
    NJS_POINT3 position;
    Angle3 angle;
    NJS_VECTOR scale;
    NJS_VECTOR velocity;
    Angle3 spin;
    s32 age;
    s32 lifetime;
    s32 fadeStart;
    u32 color;
    s32 emitSmoke;
} DebrisPiece;
size_assert(DebrisPiece,0x60);
static_assert(offsetof(DebrisPiece,velocity)==0x34);
#define DEBRIS(tp) ((DebrisPiece *)(tp)->awp)
typedef struct DoorMotion {
    f32 visible;
    f32 active;
    f32 extension;
    f32 height;
    f32 displacement[3];
    f32 velocity[3];
} DoorMotion;
size_assert(DoorMotion,0x28);
static_assert(offsetof(DoorMotion,velocity)==0x1C);
#define DOOR_MOTION(tp) ((DoorMotion *)(tp)->mwp)
typedef struct Buffer Buffer;
#include <stddef.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/uvcng.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>

typedef char Stage35TaskWorkOffset[(offsetof(task, work) == 0x4C) ? 1 : -1];
typedef char Stage35TaskwkOffset[(offsetof(task, twp) == 0x34) ? 1 : -1];
typedef char Stage35FrameOffset[(offsetof(Sa2GameState, stageFrameCount) == 0x7C) ? 1 : -1];
typedef char Stage35MaskOffset[(offsetof(Sa2GameState, playerStatus.playerFlags) == 0xA0) ? 1 : -1];
typedef char Stage35StateExtent[(sizeof(Sa2GameState) == 0xF0) ? 1 : -1];
typedef char Stage35VertexStride[(sizeof(NJS_TEXTURE_VTX) == 0x18) ? 1 : -1];
typedef char Stage35ShadowWorkExtent[(sizeof(xyyzzxsdwstr) == 0xCC) ? 1 : -1];

extern f32 fabsf(f32 value);
extern u16 cannonscoreeggman_debris_and_prop_halfwords_4[];
extern NJS_TEXLIST cannons_core_eggman_secondary_scene_chunk_model_texture_list;
extern NJS_TEXLIST cannons_core_eggman_scene_chunk_models_texture_list_01;
extern NJS_TEXLIST cannons_core_eggman_scene_chunk_models_texture_list_02;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_chunk_model_object;
extern NJS_MOTION cannons_core_eggman_secondary_scene_chunk_model_motion;
extern NJS_MOTION cannons_core_eggman_stage_objects_motion;
extern NJS_CNK_MODEL cannons_core_eggman_scene_chunk_models_model_01;
extern NJS_CNK_MODEL cannons_core_eggman_scene_chunk_models_model_02;
extern s32 cannonscoreeggman_debris_and_prop_word_values_10;
extern s32 cannonscoreeggman_debris_and_prop_word_values_11;
extern s32 cannonscoreeggman_debris_and_prop_word_values_12;
extern f32 cannons_core_eggman_background_script_settings_float_value_12;
extern f32 cannons_core_eggman_background_script_settings_float_value_13;

extern void DrawStageChunkTinted(NJS_CNK_MODEL *, u32);
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);


#define STAGE35_COLOR(a, r, g, b) \
    (((u32)(u8)(a) << 24) | ((u32)(u8)(r) << 16) | \
     ((u32)(u8)(g) << 8) | (u8)(b))

/* External resource types follow the original consumers and selected asset definitions. */
#include <STAGE/stg35_cannons_core_eggman/stage_resources.h>

extern void DrawStageLightSequence(NJS_CNK_OBJECT *const *, s32);
extern u32 MultiplyPackedColors(u32,u32);
extern f32 ScaleSceneTextureCoordinate(f32);
extern void gjSetTextureClampMode(Int);
extern void gjSetTextureFlipMode(Int);
extern void njDrawTexture3DEx(const NJS_TEXTURE_VTX *, s32, s32);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void __njColorBlendingMode(int, int);


extern NJS_POINT3 cannons_core_eggman_backdrop_placement_positions[7];
extern s32 cannonscoreeggman_debris_and_prop_word_values[7];
extern char BgColiTaskName[];
extern char CountDownTimerManagerTaskExecTaskName[];
extern CCL_INFO cannons_core_eggman_scene_chunk_models_collision_shapes[8];
extern CCL_INFO cannons_core_eggman_miu_scene_models_collision_shapes_01[3];
extern CCL_INFO cannons_core_eggman_rotation_keyframe_motion_collision_shapes_01;
extern s32 cannonscoreeggman_debris_and_prop_word_values_2;
extern s32 cannonscoreeggman_debris_and_prop_word_values_3;
extern s32 cannonscoreeggman_debris_and_prop_word_values_4;
extern f32 cannons_core_eggman_capsule_damage_radius_growth_step;
extern task *CannonsCoreEggmanTimeSwitchTaskPointer;
extern s32 CannonsCoreEggmanTimeSwitchSignedWordStorage_02;
extern s32 CannonsCoreEggmanTimeSwitchSignedWordStorage_03;
extern s32 CannonsCoreEggmanTimeSwitchSignedWordStorage_04;
extern s32 CannonsCoreEggmanOpeningPlatformSignedWordValues[2];
extern s32 cannons_core_eggman_time_switch_warning_volume;
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL*,u32);
extern task *MessengerActorCreate(NJS_POINT3*,Angle,s32,s32,s32,task*);
extern void CreateCapsuleChild(task*,s32,NJS_POINT3*);
extern void EnemyReleaseGroup(task*);
extern void ObjectCapsuleBombExec(task*);
extern void ObjectCapsuleBombDisp(task*);
extern void ObjectShutterDisp(task*);
extern void ObjectShutterDispDely(task*);
extern void ObjectCcSwitchDisp(task*);
extern void ObjectCcSwitchDispDely(task*);
void CreateBgColi(task*);
void UpdateStageAmbientSound(task*);
void AshibaBrokenPartsExec_Destroy(task*);
void SetChildModelColors(NJS_CNK_OBJECT*,u32);
void DmgColExec(task*);
void CapsuleBombInit(task*);
void CapsuleBombDestroy(task*);
void ObjectLaststepDest(task*);
void ObjectShutter(task*);
void ObjectCcSwitch(task*);
void InitTimeSwitchTask(task*);
void TimeSwitchSensorDestroy(task*);
void CountDownTimerManagerTaskExec(task*);
void CountDownTimerManagerDest(task*);
void CreateTimeSwitchManager(void);
void ClearStageSwitchFlags(void);
void SetStageSwitchFlag(s32);
s32 GetStageSwitchFlag(s32);
void OpeningPlatformLandDestroy(task*);
extern NJS_CNK_OBJECT *const *stg35_draw_stage_light_grid_pointer_table[4];
extern s32 cannons_core_eggman_draw_stage_light_grid_fade_in;
extern s32 cannons_core_eggman_draw_stage_light_grid_fade_out;
extern s32 cannonscoreeggman_debris_and_prop_word_values_5;
extern f32 cannonscoreeggman_debris_and_prop_float_value;
extern f32 cannonscoreeggman_debris_and_prop_float_value_2;
extern f32 cannonscoreeggman_debris_and_prop_float_value_3;
extern f32 cannonscoreeggman_debris_and_prop_float_value_4;
extern f32 cannonscoreeggman_debris_and_prop_float_value_5;
extern f32 cannonscoreeggman_debris_and_prop_float_value_6;
extern NJS_TEXLIST cannons_core_eggman_miu_chunk_models_texture_list;
extern NJS_CNK_MODEL cannons_core_eggman_miu_chunk_models_model_04;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_chunk_models_object_02;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_chunk_models_object_03;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_chunk_models_object_01;
void ObjectLaststepDisp(task*);
extern f32 CapturePeriodicScalar(u32,s32,s32);
extern NJS_TEXLIST cannons_core_eggman_kd_ls_models_texture_list;
extern NJS_TEXLIST cannons_core_eggman_model_texture_list_03;
extern NJS_CNK_OBJECT cannons_core_eggman_kd_ls_models_object_01;
extern NJS_CNK_OBJECT cannons_core_eggman_kd_ls_models_object_02;
extern NJS_CNK_OBJECT cannons_core_eggman_kd_ls_models_object_03;
extern NJS_CNK_OBJECT cannons_core_eggman_kd_ls_models_object_04;
extern NJS_CNK_OBJECT cannons_core_eggman_kd_ls_models_object_05;
extern NJS_CNK_OBJECT cannons_core_eggman_kd_ls_models_object_06;
extern NJS_CNK_OBJECT cannons_core_eggman_kd_ls_models_object_07;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_07;
extern NJS_MOTION cannons_core_eggman_rotation_keyframe_motion_motion;
void ObjectShutterDisp(task*);
void ObjectShutterDispDely(task*);
void ObjectCcSwitchDisp(task*);
void ObjectCcSwitchDispDely(task*);

void CreateGoalDoorDebris(task*,NJS_CNK_OBJECT*,NJS_TEXLIST*);
void CreateGoalDoorBurstDebris(task*,NJS_CNK_OBJECT*,NJS_TEXLIST*);
void DrawDebrisPieces(task*);
extern void DrawStageChunkScale(NJS_CNK_MODEL*,NJS_VECTOR*);
extern void DrawStageChunkScaleColor(NJS_CNK_MODEL*,u32,NJS_VECTOR*);
extern f32 cannons_core_eggman_stage_environment_runtime_settings_float_value_21;
void DrawDebrisPieces(task*);
void CreateScatteredGoalDoorDebris(task*,NJS_CNK_MODEL*,NJS_TEXLIST*);
extern f32 atan2f(f32,f32);
extern f32 cannons_core_eggman_shadow_ground_sample_radius;
extern f32 cannons_core_eggman_shadow_opacity_falloff_distance;
extern NJS_CNK_MODEL *cannons_core_eggman_goal_door_models_model_pointer;
extern NJS_CNK_OBJECT *cannons_core_eggman_goal_door_models_object_pointer_01;
extern NJS_CNK_OBJECT *cannons_core_eggman_goal_door_models_object_pointer_02;
extern NJS_TEXLIST *cannons_core_eggman_goal_door_models_texture_list_pointer_01;
extern NJS_TEXLIST *cannons_core_eggman_goal_door_models_texture_list_pointer_02;
extern NJS_TEXLIST *cannons_core_eggman_goal_door_models_texture_list_pointer_03;
extern NJS_CNK_MODEL cannons_core_eggman_goal_door_models_model_01;
extern u32 cannonscoreeggman_environment_word_values;
extern s32 cannonscoreeggman_environment_word_values_2;
extern s32 cannonscoreeggman_environment_word_values_3;
extern u32 cannonscoreeggman_environment_word_values_4;
extern u32 cannonscoreeggman_environment_word_values_5;
void UpdatePlayerGroundShadow(task*);
u32 CalcStageHueColor(s32,f32);
void ObjectGoaldoorDisp(task*);
#include <common/item_growth.h>
extern void SpawnTimedBurst(s32,const NJS_VECTOR*);
#include <common/debris_velocity.h>
#include <common/earth_shake.h>
extern DebrisVelocityCreator CreateCrashDebrisWithoutSpin;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_model_08;
extern NJS_CNK_MODEL cannons_core_eggman_miu_scene_models_model_09;
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_03;
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_04;
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_01;
extern NJS_TEXLIST cannons_core_eggman_miu_scene_models_texture_list_02;
extern char DmgColExecTaskName[];
extern CCL_INFO cannons_core_eggman_miu_scene_models_collision_shapes_02;
extern f32 cannons_core_eggman_capsule_blast_shake_velocity;
extern f32 cannons_core_eggman_capsule_followup_shake_velocity;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_02;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_04;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_05;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_06;
extern NJS_CNK_OBJECT cannons_core_eggman_miu_scene_models_object_07;
void ObjectCapsuleBombExec(task*);
void ObjectCapsuleBombDisp(task*);
#include <MAIN/player_state_api.h>
extern s32 IsPlayerOnMobileLandTask(s32,task*);
extern s32 cannons_core_eggman_object_laststep_exec_sound_volume;
extern s32 cannonscoreeggman_moving_object_word_values;
extern f32 cannons_core_eggman_miu_chunk_models_float_value;
#define MOVING(tp) ((Stage35MovingObject *)(tp)->mwp)
#define STAGE35_TRIANGLE(result,period,wait) do { \
    s32 elapsed=(s32)(sa2GameState.stageFrameCount%((u32)(period)*2U)); \
    if(elapsed<(period)) { \
        if(elapsed<(wait))(result)=0.0f; \
        else (result)=(f32)(elapsed-(wait))/(f32)((period)-(wait)); \
    } else { \
        elapsed-=(period); \
        if(elapsed<(wait))(result)=1.0f; \
        else (result)=1.0f-(f32)(elapsed-(wait))/(f32)((period)-(wait)); \
    } \
    if((result)<0.0f)(result)=0.0f; \
    if((result)>1.0f)(result)=1.0f; \
} while(0)
static_assert(offsetof(Stage35MovingObject,fraction5C)==0x5C);
static_assert(offsetof(Stage35MovingObject,opaqueWordBeforeFrame64)==0x60);
void ObjectLaststepExec(task*);

extern Float cannons_core_eggman_time_switch_collision_radius_squared;
extern s32 CannonsCoreEggmanTimeSwitchSignedWordStorage_01;
extern s32 cannons_core_rouge_time_switch_countdown_enabled;
extern f32 cannons_core_rouge_time_switch_minimum_local_height;
extern f32 cannons_core_eggman_time_switch_collision_radius_squared;
extern f32 cannons_core_rouge_time_switch_player_contact_y_offset;
extern f32 cannons_core_rouge_time_switch_trigger_displacement_ratio;
extern u8 cannons_core_eggman_rotation_keyframe_motion_byte;
extern u32 cannons_core_eggman_object_cc_switch_disp_blend_start_color;
extern u32 cannons_core_eggman_object_cc_switch_disp_blend_end_color;
extern NJS_TEXLIST cannons_core_eggman_model_texture_list_01;
extern NJS_TEXLIST cannons_core_eggman_model_texture_list_02;
extern NJS_TEXLIST cannons_core_rouge_time_switch_models_texture_list_03;
extern NJS_CNK_MODEL cannons_core_eggman_model_model_01;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_01;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_03;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_02;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_04;
extern NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_07;
extern CCL_INFO cannons_core_eggman_rotation_keyframe_motion_collision_shapes_02;
extern Buffer cannons_core_eggman_model_02_vertices;
extern void SetChunkVertexDiffuseColor(Buffer *,int,unsigned);
extern void CalcVectorAnglesZX(f32,f32,f32,s32 *,s32 *);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void SaveControl3D(void);
extern void LoadControl3D(void);
extern u32 InterpolatePackedColors(u32,u32,f32);

extern const Float stg35_time_switch_float_constant_one_06;
extern const Float stg35_time_switch_float_constant_three_15;
extern const Float stg35_time_switch_float_constant_half_16;
extern const Float stg35_time_switch_float_constant_zero_01;
extern const Float stg35_time_switch_float_constant_one_06;
extern CCL_INFO CannonsCoreEggmanDebrisAndPropObjectsCollisionShapes[];
extern NJS_CNK_MODEL cannons_core_eggman_scene_chunk_models_model_03;
extern void gjSetFog(void);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3*,f32);
extern f32 cannons_core_eggman_background_script_settings_float_value_11;
extern u32 stage_environment_unsigned_word_state;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_44;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_45;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_46;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_47;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_02;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_11;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_12;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_28;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_48;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_49;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_50;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_51;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_52;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_41;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_53;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_54;
extern NJS_TEXLIST CcPoisonTextures;
extern NJS_OBJECT cannons_core_eggman_miu_chunk_models_object_04;
extern CCL_INFO cannons_core_eggman_miu_chunk_models_collision_shapes;
extern task*CreateObjectCollisionChildTask(task*,NJS_TEXLIST*,void*,CCL_INFO*,s32,s32);
extern int GetStageSwitchState(int);
extern int PlacementTargetRegistryCount(int);
extern s32 EnemyIsGroupEmpty(u8);
extern void RotateStageVectorXZ(float,float,int,NJS_POINT3 *);
extern void SpawnStageDebrisDust(NJS_POINT3 *,NJS_VECTOR *,float,float);
extern void GolemPolarPosition(int,float,float *,float *);
extern struct GC_DUST_PARTICLE *PlayerDustSpawn(const NJS_POINT3 *,const NJS_VECTOR *,float);
extern struct AL_PARTICLE_GC *CircleEmitParticle(const NJS_POINT3 *,const NJS_VECTOR *,float);
extern void EmitRingSeed(const NJS_POINT3 *,const NJS_VECTOR *,float,float);
extern EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *,const NJS_VECTOR *,float);
extern void FinishStageRun(s32);
extern const float stg35_debris_and_prop_objects_float_constant_one_03;
extern s32 CannonsCoreEggmanDebrisAndPropObjectsSignedWord_01;
extern s32 CannonsCoreEggmanDebrisAndPropObjectsSignedWord_02;
extern s32 CannonsCoreEggmanDebrisAndPropObjectsSignedWord_03;
extern s32 cannons_core_eggman_goal_door_finish_voice_volume;
extern s32 cannonscoreeggman_environment_word_values_6;
extern u32 cannonscoreeggman_environment_word_values_7;
extern u32 cannonscoreeggman_environment_word_values_8[4];
extern float cannonscoreeggman_environment_float_value;
extern float cannonscoreeggman_environment_float_value_2;
extern float cannonscoreeggman_environment_float_value_3;
extern float cannonscoreeggman_environment_float_value_4;
extern float cannonscoreeggman_environment_float_value_5;
extern NJS_VECTOR cannons_core_eggman_stage_environment_runtime_settings_vectors_01[4];
extern NJS_VECTOR cannons_core_eggman_stage_environment_runtime_settings_vectors_02;
extern NJS_VECTOR cannons_core_eggman_stage_environment_runtime_settings_vectors_03;
extern NJS_CNK_OBJECT cannons_core_eggman_goal_door_models_object_26;
extern NJS_CNK_OBJECT cannons_core_eggman_goal_door_models_object_37;
extern NJS_CNK_OBJECT cannons_core_eggman_goal_door_models_object_60;
extern NJS_CNK_OBJECT cannons_core_eggman_goal_door_models_object_71;
extern NJS_CNK_OBJECT cannons_core_eggman_goal_door_models_object_88;
extern NJS_CNK_OBJECT cannons_core_eggman_goal_door_models_object_93;
extern NJS_CNK_MODEL cannons_core_eggman_goal_door_models_model_76;
extern NJS_CNK_MODEL cannons_core_eggman_goal_door_models_model_77;
extern NJS_TEXLIST cannons_core_eggman_goal_door_models_texture_list_03;
extern NJS_TEXLIST cannons_core_eggman_goal_door_models_texture_list_04;
extern NJS_TEXLIST cannons_core_eggman_goal_door_models_texture_list_06;
extern NJS_TEXLIST cannons_core_eggman_goal_door_models_texture_list_07;
extern NJS_TEXLIST cannons_core_eggman_goal_door_models_texture_list_09;
extern NJS_TEXLIST cannons_core_eggman_goal_door_models_texture_list_10;
extern NJS_TEXLIST cannons_core_eggman_goal_door_models_texture_list_11;
extern NJS_TEXLIST cannons_core_eggman_goal_door_models_texture_list_12;
extern NJS_CNK_OBJECT cannons_core_eggman_goal_door_models_object_80;
extern NJS_TEXLIST cannons_core_eggman_goal_door_models_texture_list_08;
extern float cannonscoreeggman_environment_float_value_6;
extern s32 cannons_core_eggman_goal_door_first_delayed_burst_frame;
extern s32 cannons_core_eggman_goal_door_second_delayed_burst_frame;
extern float cannonscoreeggman_environment_float_value_7;
extern float cannons_core_eggman_goal_door_finish_y_increment;
extern float cannonscoreeggman_environment_float_value_8;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_10;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_11;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_12;
extern s32 cannons_core_eggman_goal_door_debris_launch_yaw_scale;
extern s32 cannons_core_eggman_goal_door_debris_launch_pitch_scale;
extern s32 cannons_core_eggman_goal_door_debris_spin_scale;
extern s32 cannons_core_eggman_goal_door_debris_lifetime;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_13;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_14;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_15;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_16;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_17;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_20;
extern float CannonsCoreEggmanDebrisAndPropObjectsFloatValue_01;
extern float CannonsCoreEggmanDebrisAndPropObjectsFloatValue_02;
extern float CannonsCoreEggmanDebrisAndPropObjectsFloatValue_03;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_18;
extern float cannons_core_eggman_stage_environment_runtime_settings_float_value_19;
extern void SetConditionFlag(task *,s8);
extern const float stg35_opening_platform_float_constant_half_01;
extern const float stg35_opening_platform_float_constant_ten_02;
extern u32 MultiplyPackedColors(u32,u32);
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_31;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_32;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_33;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_34;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_35;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_36;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_37;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_38;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_39;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_40;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_41;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_42;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_43;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_01;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_02;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_03;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_04;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_05;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_06;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_07;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_08;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_09;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_10;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_11;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_12;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_13;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_14;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_15;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_16;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_17;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_18;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_19;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_20;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_21;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_22;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_23;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_24;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_25;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_26;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_27;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_28;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_29;
extern const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_30;
extern u16 cannonscoreeggman_debris_and_prop_halfwords_4[];
extern NJS_TEXLIST cannons_core_eggman_secondary_scene_chunk_model_texture_list;
extern NJS_TEXLIST cannons_core_eggman_scene_chunk_models_texture_list_01;
extern NJS_TEXLIST cannons_core_eggman_scene_chunk_models_texture_list_02;
extern NJS_CNK_OBJECT cannons_core_eggman_secondary_scene_chunk_model_object;
extern NJS_MOTION cannons_core_eggman_secondary_scene_chunk_model_motion;
extern NJS_MOTION cannons_core_eggman_stage_objects_motion;
extern NJS_CNK_MODEL cannons_core_eggman_scene_chunk_models_model_01;
extern NJS_CNK_MODEL cannons_core_eggman_scene_chunk_models_model_02;
extern s32 cannonscoreeggman_debris_and_prop_word_values_10;
extern s32 cannonscoreeggman_debris_and_prop_word_values_11;
extern s32 cannonscoreeggman_debris_and_prop_word_values_12;
extern f32 cannons_core_eggman_background_script_settings_float_value_12;
extern f32 cannons_core_eggman_background_script_settings_float_value_13;
extern void DrawStageChunkTinted(NJS_CNK_MODEL *, u32);
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
extern u32 MultiplyPackedColors(u32,u32);
extern void gjSetTextureClampMode(Int);
extern void gjSetTextureFlipMode(Int);
extern void njDrawTexture3DEx(const NJS_TEXTURE_VTX *, s32, s32);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void __njColorBlendingMode(int, int);
extern s8 SE_CallTimed(s32,const void*,s32,s32,s16);
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_04;
extern NJS_CNK_OBJECT cannons_core_eggman_scene_object_02;
extern NJS_CNK_OBJECT cannons_core_eggman_scene_object_03;
extern NJS_CNK_OBJECT cannons_core_eggman_scene_object_04;
extern CCL_INFO CannonsCoreEggmanBarrierChildCollision;
extern s32 cannons_core_eggman_collision_and_carrier_controls_signed_word;
extern const f32 stg35_opening_platform_float_constant_half_01;
extern const f32 stg35_opening_platform_float_constant_ten_02;
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern s8 SoundStartFollowingFor(u32, const struct task *, s32, s16, s32);
extern void DrawStageChunkUniformScale(NJS_CNK_MODEL*,f32);
extern void DrawUniformScaledChunkModel(NJS_CNK_MODEL*,f32);
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_06;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_07;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_11;
extern NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_01;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_01;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_02;
extern NJS_TEXLIST cannons_core_sonic_miu_poison_models_texture_list_02;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_03;
extern NJS_CNK_MODEL cannons_core_sonic_miu_poison_models_model_04;
extern NJS_CNK_MODEL *cannons_core_eggman_miu_poison_models_model_pointer;
extern NJS_TEXLIST *cannons_core_eggman_miu_poison_models_texture_list_table[5];
extern s32 CannonsCoreEggmanVerticalPlatformSignedWord;
extern f32 CannonsCoreEggmanVerticalPlatformFloatValue;
extern const f32 stg35_vertical_platform_float_constant_one_01;
extern void GolemPolarPosition(int,f32,f32*,f32*);
extern void DrawStageChunkUniformScale(NJS_CNK_MODEL*,f32);
extern void DrawStageChunkAtScale(NJS_CNK_MODEL*,f32);
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_02;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_08;
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_03;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_10;
extern NJS_CNK_MODEL *cannons_core_eggman_scene_model_pointer;
extern NJS_TEXLIST *cannons_core_eggman_scene_texture_list_table;
extern s32 cannons_core_eggman_moving_block_collision_signed_word;
extern f32 cannons_core_eggman_moving_block_collision_float_value;
extern const f32 stg35_horizontal_platform_float_constant_one_01;
extern const f32 stg35_horizontal_platform_float_constant_half_04;
extern task *PanelCreateChild(task*,NJS_ANGLE3*,NJS_VECTOR*);

extern s32 cannons_core_eggman_panel_open_volume;
extern s32 cannons_core_eggman_panel_close_volume;
extern f32 cannons_core_eggman_sliding_panel_sound_radius;
extern f32 PanelOpenIncrement_2;
extern f32 PanelRevealIncrement_2;
extern CCL_INFO CannonsCoreEggmanSlidingPanelCollisionShapes[2];
extern NJS_VECTOR CannonsCoreEggmanSlidingPanelVectors_01;
extern NJS_VECTOR CannonsCoreEggmanSlidingPanelVectors_02;
extern u32 cannons_core_eggman_draw_tinted_object_with_texture_index_model_color_multiplier;
extern u32 cannonscoreeggman_debris_and_prop_word_values_7;
extern const f32 stg35_debris_and_prop_objects_float_constant_one_03;
extern s32 CannonsCoreEggmanDebrisAndPropObjectsSignedWord_03;
extern const f32 stg35_vertical_platform_float_constant_one_01;
extern f32 cannons_core_eggman_stage_environment_state_float_value;
extern f32 cannonscoreeggman_debris_and_prop_float_value_7;
extern f32 cannons_core_eggman_background_script_settings_float_value_10;
extern u32 stage_environment_unsigned_word_state;
extern s32 cannons_core_eggman_draw_stage_light_sequence_fade_in;
extern s32 cannonscoreeggman_debris_and_prop_word_values_6;
extern s32 cannons_core_eggman_draw_stage_light_sequence_start_gain;
extern void FlashTaskCreateWithCount(f32,f32,f32,f32,u8,f32);
extern s32 CannonsCoreEggmanTimeSwitchSignedWordStorage_01;
extern s32 CannonsCoreEggmanTimeSwitchSignedWordStorage_03;
extern s32 CannonsCoreEggmanTimeSwitchSignedWordStorage_04;
extern s32 cannons_core_eggman_time_switch_running;
extern s32 cannons_core_eggman_time_switch_warning_volume;
extern const f32 stg35_time_switch_float_constant_zero_01;
extern const f32 stg35_time_switch_float_constant_one_06;
extern const f32 stg35_time_switch_float_constant_three_15;
extern const f32 stg35_time_switch_float_constant_half_16;

extern void EnemyReleaseGroup(task *);

extern void constant_material_set(f32,f32,f32,f32);
extern void CalcVectorAnglesZX(f32,f32,f32,s32*,s32*);
extern f32 cannons_core_eggman_time_switch_lower_displacement_offset;
extern f32 cannons_core_eggman_update_time_switch_tilt_y_increment;
extern f32 cannons_core_eggman_time_switch_trigger_displacement_fraction;
extern s32 cannons_core_eggman_time_switch_running;
extern const f32 stg35_time_switch_float_constant_one_06;
extern const f32 stg35_time_switch_float_constant_eight_07;
extern const Float stg35_horizontal_platform_float_constant_one_01;
extern const Float stg35_horizontal_platform_float_constant_half_04;
extern const Float stg35_vertical_platform_float_constant_one_01;
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, Float radius);
extern NJS_OBJECT *cannons_core_rouge_render_objects_object_pointer;
extern NJS_OBJECT *cannons_core_eggman_miu_poison_models_object_pointer;
extern CCL_INFO cannons_core_rouge_render_objects_collision_shapes_01[];
extern CCL_INFO cannons_core_rouge_render_objects_collision_shapes_02[];
extern CCL_INFO CannonsCoreEggmanVerticalPlatformCollisionShapes_01[];
extern CCL_INFO CannonsCoreEggmanVerticalPlatformCollisionShapes_02[];
extern void GolemPolarPosition(int angle, float radius, float *x, float *z);
extern NJS_OBJECT *cannons_core_eggman_moving_block_collision_object_pointer;
extern NJS_OBJECT *cannons_core_rouge_poison_texture_lists_object_pointer;
extern CCL_INFO cannons_core_eggman_moving_block_collision_collision_shapes_01[];
extern CCL_INFO cannons_core_eggman_moving_block_collision_collision_shapes_02[];
extern CCL_INFO CannonsCoreRougeBlock2CollisionShapes_01[];
extern CCL_INFO CannonsCoreRougeBlock2CollisionShapes_02[];
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_09;
extern void DrawStageChunkModulated(NJS_CNK_MODEL*,float,float,float,float);
extern const f32 CannonsCoreEggmanHorizontalPlatformFloatConstant_01;
extern const f32 CannonsCoreEggmanHorizontalPlatformFloatConstant_02;
extern const f32 CannonsCoreEggmanHorizontalPlatformFloatConstant_03;
extern const f32 CannonsCoreEggmanVerticalPlatformFloatConstant_01;
extern const f32 CannonsCoreEggmanVerticalPlatformFloatConstant_02;
extern const f32 CannonsCoreEggmanVerticalPlatformFloatConstant_03;
void HorizontalPlatformRegisterCollision(task *tp);
void VerticalPlatformRegisterCollision(task *tp);
void SlidingPanelDestroy(task* tp);
void UpdateTimeSwitchCollision(task *tp);
void SetTimeSwitchDuration(task *tp);
void InitTimeSwitchSensor(task *tp);
void ObjectCcSwitchDest(task *tp);
void ObjectGoaldoor(task *tp);
void DrawStageTintedModel(NJS_CNK_OBJECT*object,u32 context);
void DrawTintedSceneryPart(NJS_CNK_OBJECT*object,u32 context);
void BgExec_Destroy(task*t);
void DrawAnimatedMaterialObject(NJS_CNK_OBJECT*object,ChunkMaterialAnimationGC*motion,u32 texture,s32 flag);
f32 ScaleSceneTextureCoordinate(f32 value);
void BgClip(task *);
void DrawBlock2AnimatedModel(NJS_CNK_MODEL*object);
void ObjectLaststep(task*t);
s32 SlidingPanelTriggered(task*tp);
void GoalDoorWaitForHits(task *self);
void GoalDoorShedDebris(task *self);
void GoalDoorBreakApart(task *self);
void GoalDoorFinish(task *self);
void UpdateDebrisPieces(task *self);
void BgColi(task *tp);
void ObjectGoaldoorDest(task *tp);
void ApplyCollisionMode(task *task);
void SetCollisionMode(task *task,int mode);
void ObjectBlockDestroy(task *tp);
void ObjectBlock2Destroy(task *tp);
void OpeningPlatformRegisterCollision(task *tp);
void BarrierInitialize(task *tp);
void BgExec_Display(task *tp);
void BarrierUpdate(task *tp);
void BarrierDrawSpan(f32 farg0, f32 halfWidth, f32 limit);
void BarrierDrawMovingSpan(taskwk *work, s32 frame);
void BarrierDrawPosts(task *tp);
void BarrierDrawSpans(task *tp);
void ObjectBlock2Disp(task *tp);
void ObjectBlock2DispDely(task *tp);
void ObjectBlockDisp(task *tp);
void ObjectBlockDispDely(task *tp);
void ObjectShutterExec(task *tp);
void ObjectBlockExec(task *tp);
void ObjectBlock2Exec(task *tp);
void DrawTintedObjectWithTextureIndex(NJS_CNK_OBJECT *object,u32 texture,s32 mask);
void DrawStageShapeMotion(NJS_CNK_OBJECT *object,NJS_MOTION *motion,NJS_MOTION *shape,f32 frame,u32 color,s32 mask);
void DrawStageShapeMotionDefaultColor(NJS_CNK_OBJECT *object,NJS_MOTION *motion,NJS_MOTION *shape,f32 frame,s32 mask);
void PlayGoalDoorImpact(task *tp);
f32 CalcBlockVerticalOffset(task *tp);
void DrawStageLightSequence(NJS_CNK_OBJECT *const *objects,s32 count);
void BgExec(task *tp);
void TimeSwitchSensorExec(task *tp);
void SetTimeSwitchSignal(void *owner,s32 enabled);
void UpdateTimeSwitchTickInterval(task *tp);
void DrawStageRadialLights(task *tp, s32 angle, s32 copies, s32 display_mask);
void TimeSwitchFreeWork(task *tp);
void InitTimeSwitchMotion(task *tp);
NJS_POINT3 *ClampTimeSwitchPointToRadius(const NJS_POINT3 *from,f32 radius,const NJS_POINT3 *to);
s32 HorizontalPlatformPulsePeriod(task *tp);
Float CalcBlockHorizontalOffset(task *tp);
s32 VerticalPlatformPulsePeriod(task *tp);
void ObjectBlock2(task *tp);
void ObjectBlock2Dest(task *tp);
void ObjectBlock(task *tp);
void ObjectBlockDest(task *tp);
void UpdateTimeSwitchTilt(task *self);
void DrawBlockAnimatedModel(void);
void DrawHorizontalPlatformPulse(task *self,NJS_CNK_MODEL *model,int offset);
int GetHorizontalPlatformMotionFrame(task *self);
void DrawVerticalPlatformPulse(task *self,NJS_CNK_MODEL *model,int offset);
int GetVerticalPlatformMotionFrame(task *self);
void CreateBgColi(task *tp);
void UpdateStageAmbientSound(task *tp);
void AshibaBrokenPartsExec_Destroy(task *tp);
void SetChildModelColors(NJS_CNK_OBJECT *object,u32 color);
void DmgColExec(task *tp);
void CapsuleBombInit(task *tp);
void CapsuleBombDestroy(task *tp);
void ObjectLaststepDest(task *tp);
void ObjectShutter(task *tp);
void ObjectCcSwitch(task *tp);
void InitTimeSwitchTask(task *tp);
void TimeSwitchSensorDestroy(task *tp);
void CountDownTimerManagerTaskExec(task *tp);
void CountDownTimerManagerDest(task *tp);
void CreateTimeSwitchManager(void);
void ClearStageSwitchFlags(void);
void SetStageSwitchFlag(s32 index);
s32 GetStageSwitchFlag(s32 index);
void OpeningPlatformLandDestroy(task *tp);
void ObjectLaststepDisp(task *tp);
void ObjectShutterDisp(task *tp);
void ObjectShutterDispDely(task *tp);
void ObjectCcSwitchDisp(task *tp);
void ObjectCcSwitchDispDely(task *tp);
void CreateGoalDoorDebris(task *parent,NJS_CNK_OBJECT *object,NJS_TEXLIST *textures);
void CreateGoalDoorBurstDebris(task *parent,NJS_CNK_OBJECT *object,NJS_TEXLIST *textures);
void DrawDebrisPieces(task *tp);
void CreateScatteredGoalDoorDebris(task *parent,NJS_CNK_MODEL *model,NJS_TEXLIST *textures);
void UpdatePlayerGroundShadow(task *tp);
u32 CalcStageHueColor(s32 hue,f32 intensity);
void ObjectGoaldoorDisp(task *tp);
void ObjectCapsuleBombExec(task *tp);
void ObjectCapsuleBombDisp(task *tp);
void ObjectLaststepExec(task *tp);
void ObjectGoaldoorExec(task *tp);

extern void ObjectGoaldoorDisp(task *);
extern void ObjectLaststepExec(task *);
extern void ObjectLaststepDisp(task *);
extern void ObjectLaststepDest(task *);
extern void TimeSwitchSensorExec(task *);
extern void TimeSwitchSensorDestroy(task *);
extern void OpeningPlatformLandDestroy(task *);
extern NJS_POINT3 *ClampTimeSwitchPointToRadius(const NJS_POINT3 *,f32,const NJS_POINT3 *);
extern void SetConditionFlag(task *,s8);
extern void CCL_CalcRange(task *);

typedef struct EnemyWork EnemyWork;
extern EnemyWork *EnemyAllocWork(task *);
extern CCL_INFO CannonsCoreEggmanDebrisAndPropObjectsCollisionShapes[];
extern CCL_INFO cannons_core_eggman_collision_and_carrier_controls_collision_shapes;
extern task *CCL_IsHitPlayer(task *);
extern s8 SE_CallTimed(s32,const void*,s32,s32,s16);
extern s8 SE_CallAtPoint(s32,const void*,s32,s16,const NJS_POINT3*);

extern void LoadConstantAttr(void);
extern void SaveConstantAttr(void);
extern void gjSetRenderControlMask(u32,u32);


#include <MAIN/player_object_callbacks.h>
#include <common/expanding_effect_api.h>
#include <samt/sonic/texture.h>
struct _OBJ_EDITTABLE;
extern struct _OBJ_EDITTABLE *stage_environment_word_state;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
void FreeStageDialogBanks(void);
void DestroyTaskLightController(void);
void ResetStageFog(void);
void BigSplashReleaseTextures(void);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
void BlendedRadiusChunkDraw(f32, f32);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void DeleteParticleCoreTask(void);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
s32 set_end(void);
s32 DestroyLandManagerTask(void);
void FreeResourceBuffer(void *);
#endif
