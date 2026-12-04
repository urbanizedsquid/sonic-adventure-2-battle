#include <MAIN/chunk_shadow_api.h>
#include <MAIN/stage_number_api.h>
#ifndef COMMON_FAMILY_F001_H
#define COMMON_FAMILY_F001_H
#include <MAIN/player_state_api.h>
#include <MAIN/player_nearest_api.h>
struct GC_FLOAT_PHASE_PARTICLE;
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include <samt/sonic/player.h>
#include "samt/shinobi/sg_maloc.h"
#if defined(F001_TYPED_MODEL_BANK) || defined(OMOCHAO_FALLBACK_DIALOGUE_OWNS_ETERNAL_ENGINE_MODELS) || defined(OMOCHAO_OWNS_COLLISION_AND_DIALOGUE_CONTROLS)
int32_t CheckRangeOut(task *tp);
#else
#include "set.h"
#endif
#include <samt/sonic/c_colli.h>
task *CCL_IsHitPlayer(task *);
#include <common/contact_work.h>
#include <OBJECT/capture_value_gc_types.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/sonic/light.h>

#include <common/trail_buffer_api.h>
typedef union OmochaoPackedColor {
    u32 value;
    struct {
        u8 a;
        u8 r;
        u8 g;
        u8 b;
    } components;
} OmochaoPackedColor;
#include <common/omochao_work.h>
#include <common/omochao_vector.h>
size_assert(OMOCHAO_WORK, 0xDC);
size_assert(CaptureState, 0x58);
size_assert(AL_PARTICLE_GC, 0x40);

#include <samt/sonic/task/motionwk.h>
size_assert(motionwk, 0x40);
#include <common/stage_hit_region_query.h>

#include <common/model_render_info.h>


typedef char F001_work_size[sizeof(OMOCHAO_WORK) == 0xDC ? 1 : -1];
typedef char F001_work_child[OFFSET_OF(OMOCHAO_WORK, child) == 0x3C ? 1 : -1];
typedef char F001_work_home[OFFSET_OF(OMOCHAO_WORK, initialPosition) == 0x40 ? 1 : -1];
typedef char F001_work_models[OFFSET_OF(OMOCHAO_WORK, ribbon) == 0x74 ? 1 : -1];
typedef char F001_work_shadow[OFFSET_OF(OMOCHAO_WORK, capture) == 0x84 ? 1 : -1];
typedef char F001_hit_size[sizeof(StageHitRegionResult) == 0x1C ? 1 : -1];
typedef char F001_particle_color[OFFSET_OF(AL_PARTICLE_GC, color) == 0x14 ? 1 : -1];
typedef char F001_motion_parameter[OFFSET_OF(motionwk, parameter_word) == 0x30 ? 1 : -1];
typedef char F001_force_flags[OFFSET_OF(ContactWork, flags) == 0x60 ? 1 : -1];
size_assert(Sa2GameState, 0xF0);
static_assert(OFFSET_OF(Sa2GameState, language) == 0x11);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
static_assert(OFFSET_OF(Sa2GameState, controllerAndMenuBytes[4]) == 0x42);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
size_assert(LIGHT, 0x20);
static_assert(OFFSET_OF(LIGHT, inten) == 0xC);
static_assert(OFFSET_OF(LIGHT, ambient) == 0x10);
static_assert(OFFSET_OF(LIGHT, r) == 0x14);
#define GET_OMOCHAO_WORK(tp) ((OMOCHAO_WORK *) (tp)->awp)

int rand(void);
f32 atan2f(f32, f32);
f32 sqrtf(f32);
f32 fabsf(f32);
extern taskwk *playertwp[8];
extern task *playertp[8];
extern s32 DisableObjectFog;
s32 GetPlayerCharacter(s32);


task *GetActiveMessageTask(void);
task *CreateOwnedMessageWindowWithSoundBase(s32, const char *, s32, s32, task **, s32);
task *CreateOwnedMessageWindow(s32, const char *, s32, s32, task **);
task *CCL_GetEnemyHitTask(task *);
task *CCL_GetBulletHitTask(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;
void ApplyIndexedLight(s32);
void SE_CallAtPoint(s32, s32, s32, s16, NJS_POINT3 *);
void AL_CreateSlowAnimatedParticle(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
void OffControl3D(u32);
void OnControl3D(u32);
void SE_Call(s32, s32, s32, s32);
void SE_CallV2_Timer(s32, void *, s32, s16, s32, NJS_POINT3 *);
void __njColorBlendingMode(s32, s32);
void njEnableFog(void);
void njDisableFog(void);
void gjSetFog(void);
void ds_DrawModelClip(void *);
void njSetLegacyLightIntensity(f32, f32);
void njSetLegacyLightColor(f32, f32, f32);
void njCnkSetDirectLightIntensity(f32, f32);
void njSetAuxLightIntensity(f32, f32);
void njCnkSetDirectLightColor(f32, f32, f32);
void njSetAuxLightColor(f32, f32, f32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern LIGHT stageLightRecords[12];
extern u8 shadow_volume_root[];
extern void *omochao_fallback_dialogue_word_state_01;
extern void **omochao_fallback_dialogue_word_state_02;
extern void **omochao_fallback_dialogue_word_state_03;
extern s32 omochao_fallback_dialogue_signed_word_07[2];
#if defined(OMOCHAO_OWNS_COLLISION_AND_DIALOGUE_CONTROLS)
extern AL_TRAIL_STYLE omochao_fallback_dialogue_ribbon_config;
#endif
#if defined(F001_TYPED_MODEL_BANK) || defined(OMOCHAO_OWNS_COLLISION_AND_DIALOGUE_CONTROLS)
#define F001_RIBBON_CONFIG (&omochao_fallback_dialogue_ribbon_config)
#elif defined(F001_TYPED_RIBBON_AND_COLLISION)
#include <include/STAGE/stg17_mission_street/omochao_ribbon.h>
extern ActorRibbonConfig omochao_fallback_dialogue_ribbon_config;
#define F001_RIBBON_CONFIG (&omochao_fallback_dialogue_ribbon_config)
#else
extern u8 omochao_fallback_dialogue_ribbon_config[];
#define F001_RIBBON_CONFIG omochao_fallback_dialogue_ribbon_config
#endif
#ifdef F001_TYPED_MODEL_BANK
extern char omochao_fallback_dialogue_characters[];
#else
extern u8 omochao_fallback_dialogue_characters[];
#endif
extern u8 omochao_fallback_dialogue_bytes[];
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;
#ifdef F001_GINJA_FALLBACK_OBJECTS
#include <samt/ninja/gjmodel.h>
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;
#else
extern NJS_CNK_OBJECT omochao_fallback_dialogue_object_01;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_object_02;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_object_03;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_object_04;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_object_05;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_object_06;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_object_07;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_object_08;
#endif
#if defined(F001_TYPED_MODEL_BANK) && !defined(F001_SEPARATE_RENDER_BINDINGS)
#define F001_CACHED_MODEL(index) (omochao_fallback_dialogue_render_bindings[index].model)
#else
extern ModelRenderInfo omochao_fallback_dialogue_render_bindings[9];
#define F001_CACHED_MODEL(index) (omochao_fallback_dialogue_render_bindings[index].cachedModel)
#endif
void InitializeMovableContact(task *);
void ReleaseMovableContact(task *);
void UpdateMovableObjectPush(task *);
s32 GetPlayerHoldingTask(task *);
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
AL_PARTICLE_GC *CreateSparkParticle(NJS_POINT3 *, NJS_VECTOR *, f32);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, u32);
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *);
s32 CheckTransformedPointDepth(const NJS_POINT3 *, f32, f32 *);
#include <common/capture_callback_api.h>
void AL_EndShadowCapture(void *);
void AL_InitShadowCapture(void *, s32);
void AL_FreeShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
task *PlayRandomOmochaoMessage(s32, task **);
void PlayOmochaoMessage(s32, task **);
task *LimitOmochaoRotation(task *, const Angle3 *);
void PredictOmochaoPlayerPosition(s32, NJS_POINT3 *, NJS_POINT3 *);
void SetOmochaoFollowOffset(task *, NJS_POINT3 *, NJS_VECTOR *);
void SteerOmochaoTowardTarget(task *);
void UpdateOmochaoFollow(task *);
void ObjectMsgerExec(task *);
void ObjectMsgerDisp(task *);
void ObjectMsgerDispSort(task *);
void ObjectMsgerChildExec(task *);
void ObjectMessenger(task *);
void ObjectMsgerDest(task *);
void ObjectMsgerDispShadow(task *);
extern s32 omochao_fallback_dialogue_signed_word_state;
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern f32 omochao_fallback_dialogue_follow_boost_acceleration_step;
extern f32 omochao_fallback_dialogue_follow_boost_progress_threshold;
extern f32 omochao_fallback_dialogue_follow_acceleration_damping;
extern s32 omochao_fallback_dialogue_signed_word_01;
extern s32 omochao_fallback_dialogue_signed_word_02;
extern s32 omochao_fallback_dialogue_signed_word_03;
extern s32 omochao_fallback_dialogue_signed_word_04;
extern f32 omochao_fallback_dialogue_scale_growth_step;
extern f32 omochao_fallback_dialogue_scale_shrink_step;
extern f32 omochao_fallback_dialogue_animation_speed_step;
extern f32 omochao_fallback_dialogue_animation_speed_scale;
extern s32 omochao_fallback_dialogue_signed_word_05;
extern s32 omochao_fallback_dialogue_signed_word_06;
extern s32 omochao_fallback_dialogue_signed_word_08;
extern s32 omochao_fallback_dialogue_signed_word_09;
extern f32 omochao_fallback_dialogue_position_y_offset;
extern f32 omochao_fallback_dialogue_takeoff_vertical_impulse;
#if defined(F001_TYPED_RIBBON_AND_COLLISION) || defined(OMOCHAO_OWNS_COLLISION_AND_DIALOGUE_CONTROLS) || defined(F001_MODEL_BANK_COLLISION_ARRAY)
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2];
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2];
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1];
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1];
#define F001_COLLISION_RECORDS(symbol) (symbol)
#else
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_01;
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_02;
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_03;
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_04;
#define F001_COLLISION_RECORDS(symbol) (&(symbol))
#endif
extern s32 omochao_fallback_dialogue_signed_word_10;
extern NJS_VECTOR omochao_fallback_dialogue_vectors_01;
extern NJS_VECTOR omochao_fallback_dialogue_vectors_02;
extern u32 omochao_fallback_dialogue_unsigned_word;
extern s32 CurrentCameraNumber;

extern const f32 omochao_fallback_dialogue_float_constant_01;
extern const f32 omochao_fallback_dialogue_float_constant_02;
extern const f32 omochao_fallback_dialogue_float_constant_03;
extern const f32 omochao_fallback_dialogue_float_constant_04;
extern const f32 omochao_fallback_dialogue_float_constant_05;
extern const f32 omochao_fallback_dialogue_float_constant_06;
extern const f32 omochao_fallback_dialogue_float_constant_07;
extern const f32 omochao_fallback_dialogue_float_constant_08;
extern const f32 omochao_fallback_dialogue_float_constant_09;
extern const f32 omochao_fallback_dialogue_float_constant_10;
extern const f32 omochao_fallback_dialogue_float_constant_11;
extern const f32 omochao_fallback_dialogue_float_constant_12;
extern const f64 omochao_fallback_dialogue_double_constant_02;
extern const f32 omochao_fallback_dialogue_float_constant_13;
extern const f32 omochao_fallback_dialogue_float_constant_14;
extern const f32 omochao_fallback_dialogue_float_constant_15;
extern const f32 omochao_fallback_dialogue_float_constant_16;
extern const f32 omochao_fallback_dialogue_float_constant_17;
extern const f32 omochao_fallback_dialogue_float_constant_18;
extern const f32 omochao_fallback_dialogue_float_constant_19;
extern const f32 omochao_fallback_dialogue_float_constant_20;
extern const f32 omochao_fallback_dialogue_float_constant_21;
extern const f32 omochao_fallback_dialogue_float_constant_22;
extern const f32 omochao_fallback_dialogue_float_constant_23;
extern const f32 omochao_fallback_dialogue_float_constant_24;
extern const f32 omochao_fallback_dialogue_float_constant_25;
extern const f32 omochao_fallback_dialogue_float_constant_26;
extern const f32 omochao_fallback_dialogue_float_constant_27;
extern const f32 omochao_fallback_dialogue_float_constant_28;
extern const f32 omochao_fallback_dialogue_float_constant_29;
extern const f32 omochao_fallback_dialogue_float_constant_30;
extern const f32 omochao_fallback_dialogue_float_constant_31;
extern const f32 omochao_fallback_dialogue_float_constant_32;
extern const f32 omochao_fallback_dialogue_float_constant_33;
extern const f32 omochao_fallback_dialogue_float_constant_34;
extern const f32 omochao_fallback_dialogue_float_constant_35;
extern const f32 omochao_fallback_dialogue_float_constant_36;
extern const f32 omochao_fallback_dialogue_float_constant_37;
extern const f32 omochao_fallback_dialogue_float_constant_38;
extern const f32 omochao_fallback_dialogue_float_constant_39;
extern const f32 omochao_fallback_dialogue_float_constant_40;
extern const f32 omochao_fallback_dialogue_float_constant_41;
extern const f32 omochao_fallback_dialogue_float_constant_42;
extern const f32 omochao_fallback_dialogue_float_constant_43;
extern const f32 omochao_fallback_dialogue_float_constant_44;
extern const f32 omochao_fallback_dialogue_float_constant_45;
extern const f32 omochao_fallback_dialogue_float_constant_46;
extern const f32 omochao_fallback_dialogue_float_constant_47;
extern const f32 omochao_fallback_dialogue_float_constant_48;
extern const f32 omochao_fallback_dialogue_float_constant_49;
extern const f32 omochao_fallback_dialogue_float_constant_50;
extern const f32 omochao_fallback_dialogue_float_constant_51;
extern const f32 omochao_fallback_dialogue_float_constant_52;
extern const f32 omochao_fallback_dialogue_float_constant_53;

/* Fixed three-component operations used by the Original point code. */
#include <common/omochao_vector.h>

#endif
