#ifndef STAGE_STG56_STAGE_OBJECTS_H
#define STAGE_STG56_STAGE_OBJECTS_H
#include <common/phase_particle.h>
#include <MAIN/player_state_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjmodel.h>
#include <OBJECT/gc_mobile_land_api.h>
typedef struct {
    NJS_OBJECT object;
    f32 displacement;
    f32 velocity;
    f32 lift;
    f32 scale;
    f32 shadowHeight;
} StageSpringWork;
/* Three external clipping records; the renderers use models 0 and 2. */
typedef struct {
    u32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeModel;
    GJS_MODEL *model;
} StageSpringModel;
#define SPW(tp) ((StageSpringWork *)(tp)->mwp)
#define SPRING_PLAYER(twp) ((s16)(twp)->wtimer)
#define SPRING_EXIT_STATE (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4])
#define SPRING_GAME_FRAME (sa2GameState.stageFrameCount)
#define SPRING_ASSERT(name, expr) typedef char SpringPlatform_check_##name[(expr) ? 1 : -1]
SPRING_ASSERT(task_size, sizeof(task) == 0x50);
SPRING_ASSERT(task_work, OFFSET_OF(task, twp) == 0x34);
SPRING_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
SPRING_ASSERT(task_inline, OFFSET_OF(task, work) == 0x4C);
SPRING_ASSERT(player_index, OFFSET_OF(taskwk, wtimer) == 6);
SPRING_ASSERT(player_character, OFFSET_OF(playerwk, character) == 3);
SPRING_ASSERT(collision_partner, OFFSET_OF(colliwk, hit_cwp) == 0xA4);
SPRING_ASSERT(collision_owner, OFFSET_OF(colliwk, mytask) == 0x9C);
SPRING_ASSERT(object_size, sizeof(NJS_OBJECT) == 0x38);
SPRING_ASSERT(model_radius, OFFSET_OF(NJS_MODEL, r) == 0x24);
SPRING_ASSERT(ginja_radius, OFFSET_OF(GJS_MODEL, r) == 0x20);
SPRING_ASSERT(work_size, sizeof(StageSpringWork) == 0x4C);
SPRING_ASSERT(displacement, OFFSET_OF(StageSpringWork, displacement) == 0x38);
SPRING_ASSERT(velocity, OFFSET_OF(StageSpringWork, velocity) == 0x3C);
SPRING_ASSERT(lift, OFFSET_OF(StageSpringWork, lift) == 0x40);
SPRING_ASSERT(scale, OFFSET_OF(StageSpringWork, scale) == 0x44);
SPRING_ASSERT(shadow, OFFSET_OF(StageSpringWork, shadowHeight) == 0x48);
SPRING_ASSERT(model_record, sizeof(StageSpringModel) == 0x10);
SPRING_ASSERT(model_pointer, OFFSET_OF(StageSpringModel, model) == 0xC);
SPRING_ASSERT(game_exit, OFFSET_OF(Sa2GameState, controllerAndMenuBytes) + 4 == 0x42);
SPRING_ASSERT(game_frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
#undef SPRING_ASSERT


#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njdraw.h>
#include <stdlib.h>
f32 fabsf(f32);
f32 sqrtf(f32);
f32 atan2f(f32, f32);
#include <stddef.h>

typedef struct BouncingSwitchState {
    u8 triggered;
    u8 phase;
    u16 timer;
    u16 kind;
    u16 switch_id;
    s32 opaqueWordAfterSwitchId3;
    s32 tiltX;
    s32 tiltY;
    s32 tiltZ;
    s32 deformed;
    s32 moving;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
} BouncingSwitchState;
#define BOUNCING_SWITCH_STATE(tp) ((BouncingSwitchState *)(tp)->awp)
#define SPRING_HEIGHT(tp) (SPW(tp)->displacement>-7.0f ? 8.0f+SPW(tp)->displacement : 1.0f)
/* Three group bases are observed at 0x10/0x24/0x38 in a 0x4C allocation.
 * Five-element capacities are inferred from that spacing and footprint; Native
 * accesses only the first three entries, not a proved complete historical type. */
typedef struct LayerEffectWork {
    s8 mode;
    s8 variant;
    s16 frame;
    NJS_POINT3 position;
    f32 scale[5];
    f32 growth[5];
    f32 opacity[5];
} LayerEffectWork;
size_assert(BouncingSwitchState,0x38);
size_assert(LayerEffectWork,0x4C);
static_assert(offsetof(BouncingSwitchState,triggered)==0);
static_assert(offsetof(BouncingSwitchState,phase)==1);
static_assert(offsetof(BouncingSwitchState,timer)==2);
static_assert(offsetof(BouncingSwitchState,kind)==4);
static_assert(offsetof(BouncingSwitchState,switch_id)==6);
static_assert(offsetof(BouncingSwitchState,opaqueWordAfterSwitchId3)==8);
static_assert(offsetof(BouncingSwitchState,tiltX)==0xC);
static_assert(offsetof(BouncingSwitchState,tiltY)==0x10);
static_assert(offsetof(BouncingSwitchState,tiltZ)==0x14);
static_assert(offsetof(BouncingSwitchState,deformed)==0x18);
static_assert(offsetof(BouncingSwitchState,moving)==0x1C);
static_assert(offsetof(BouncingSwitchState,position)==0x20);
static_assert(offsetof(BouncingSwitchState,velocity)==0x2C);
static_assert(offsetof(LayerEffectWork,mode)==0);
static_assert(offsetof(LayerEffectWork,variant)==1);
static_assert(offsetof(LayerEffectWork,frame)==2);
static_assert(offsetof(LayerEffectWork,position)==4);
static_assert(offsetof(LayerEffectWork,scale)==0x10);
static_assert(offsetof(LayerEffectWork,growth)==0x24);
static_assert(offsetof(LayerEffectWork,opacity)==0x38);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);

int32_t CheckRangeOut(task *);
void gjSetRenderControlMask(u32,u32);
void ds_DrawModelClip(void *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void CCL_CalcRangeFromWork(colliwk *);
void SetPlayerRumble(s32,s32,s32,s32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
f32 ApproachFloat(f32,f32,f32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void constant_material_set(f32,f32,f32,f32);
s32 njReleaseTextureList(NJS_TEXLIST *);
s32 LoadNamedTextureList(const char *,NJS_TEXLIST *);
u32 InterpolatePackedColors(u32,u32,f32);
void DrawRingShadow(void);
f32 EvaluatePeriodicFade(u32,s32,s32);
void FlutterParticleEmitCircle(NJS_VECTOR *,NJS_VECTOR *,float,float,int);
extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_ginja_object_models_particle_descriptors_01;
extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_ginja_object_models_particle_descriptors_02;
extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_ginja_object_models_particle_descriptors_03;
extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_ginja_object_models_particle_descriptors_04;
extern NJS_TEXLIST eternal_engine_2p_object_meshes_texture_list_02_01;
extern NJS_TEXLIST eternal_engine_2p_spring_platform_models_texture_list;
extern NJS_TEXLIST TimedBurstTextures;
extern NJS_CNK_MODEL eternal_engine_2p_stage_objects_model_03;
extern NJS_CNK_MODEL eternal_engine_2p_stage_objects_model_01;
extern NJS_CNK_MODEL eternal_engine_2p_stage_objects_model_02;
extern NJS_CNK_MODEL TimedBurstModel;
extern ChunkMaterialAnimationGC TimedBurstMaterialAnimation;
extern NJS_CNK_MODEL *TimedBurstModels[3];
extern NJS_POINT3 *PressureSwitchPositions[16];
extern u32 eternal_engine_2p_sikake_pressure_switch_models_unsigned_words_1;
extern u32 eternal_engine_2p_sikake_pressure_switch_models_unsigned_words_2;
extern u32 eternal_engine_2p_sikake_pressure_switch_models_unsigned_words_3;
extern NJS_CNK_MODEL *cosmic_wall_2p_initial_chunk_models_model_table[5];
extern u8 stageSwitchStateBits[];
extern char TimedBurstTaskName[];
extern char eternal_engine_2p_explosion_texture_names_e_exptex_name[];
extern char eternal_engine_2p_explosion_texture_names_mantex_name[];
extern task *eternal_engine_2p_timed_burst_task_state_task_pointer;
extern s32 EternalEngine2pSpringPlayerPlatformSignedWordStorage;
extern s32 DisableObjectFog;
extern NJS_OBJECT eternal_engine_2p_spring_platform_models_object_04;
extern GJS_OBJECT eternal_engine_2p_spring_platform_models_object_03;
extern CCL_INFO eternal_engine_2p_stage_objects_collision_shapes;
extern StageSpringModel eternal_engine_2p_stage_objects_stage_spring_model_values[3];
extern f32 eternal_engine_2p_stage_objects_float_value_13;
extern f32 eternal_engine_2p_stage_objects_float_value_14;
extern f32 eternal_engine_2p_spring_platform_sonic_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_shadow_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_knuckles_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_rouge_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_egg_walker_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_tails_walker_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_amy_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_metal_sonic_rider_y_offset;
extern f32 eternal_engine_2p_spring_platform_tikal_rider_y_offset;
extern f32 eternal_engine_2p_stage_objects_float_value_10;
extern f32 eternal_engine_2p_stage_objects_float_value_11;
extern f32 eternal_engine_2p_stage_objects_float_value_12;

struct GC_FLOAT_PHASE_PARTICLE *CreateRandomPhaseParticle(const NJS_POINT3 *position,const NJS_VECTOR *velocity,f32 size);
struct GC_FLOAT_PHASE_PARTICLE *CreateSurfaceParticle(const NJS_POINT3 *position,const NJS_VECTOR *velocity,f32 size);
struct GC_FLOAT_PHASE_PARTICLE *CreateActorPhaseParticle(NJS_POINT3 *position,NJS_VECTOR *velocity,f32 size,f32 phase);
struct GC_FLOAT_PHASE_PARTICLE *CreateFragmentTrailPhaseParticle(const NJS_POINT3 *position,const NJS_VECTOR *velocity,f32 size,f32 phase);
u32 PhaseParticleReflectPhase(u32 value,u32 halfRange);
s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *style,AL_PARTICLE_GC *particle);
s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style,AL_PARTICLE_GC *particle);
s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *style,AL_PARTICLE_GC *particle);
s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *style,AL_PARTICLE_GC *particle);
void EmitRectangularDust(const NJS_POINT3 *position,f32 halfWidth,f32 halfDepth,const Angle3 *angles,f32 size,f32 density,f32 speed);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *position,f32 offset,f32 speed,f32 size);
void ObjectSwitch(task *task);
void BouncingSwitchInitialize(task *task);
void BouncingSwitchAllocate(task *tp);
int ResolveBouncingSwitchSeparation(NJS_VECTOR *start,float distance,NJS_VECTOR *end,NJS_VECTOR *result);
void UpdateBouncingSwitchMotion(task *tp);
void ExecuteBouncingSwitchKind(task *tp);
void BouncingSwitchDisplay(task *tp);
void BouncingSwitchDestroy(task *tp);
void FreeBouncingSwitchWork(task *tp);
void UpdateToggleSwitch(task *tp);
void UpdateMomentarySwitch(task *tp);
void UpdateTimedSwitch(task *tp);
void SetBouncingSwitchDuration(taskwk *work);
void SetBouncingSwitchFlashInterval(task *tp);
void UpdateLatchingSwitch(task* task);
void SetBouncingSwitchLit(task* task,s32 enabled);
void FadeBouncingSwitchLight(task* task);
void SetBouncingSwitchState(task* task,s32 enabled);
s32 GetBouncingSwitchState(task* task);
s32 IsBouncingSwitchPressed(task* task);
void SetStageSwitchState(int index,int enabled);
int GetStageSwitchState(int index);
s32 HasBouncingSwitchChanged(s32 index);
void ObjectUDReel(task *tp);
void ObjectUDReelDest(task *tp);
void ObjectUDReelExec(task *tp);
void PlayerSpringPlatformDisplay(task *tp);
void ObjectUDReelDispDely(task *tp);
void PlayerSpringPlatformDisplayBlinking(task *tp);
void ChunkPropInitialize(task *task);
void ObjectModmodDest(task *tp);
void ObjectModmodExec(task *task);
void ChunkPropDisplay(task *task);
task *AllocateTimedBurstTask(void (*exec)(task*));
void TimedBurstDisplay(task *tp);
void TimedBurstUpdateTwoParticleBursts(task *tp);
void TimedBurstUpdateType4(task *tp);
void TimedBurstUpdateSingleParticleBurst(task *tp);
void TimedBurstUpdateType6(task *tp);
void TimedBurstUpdateWithoutParticles(task *tp);
void TimedBurstUpdateType8(task *tp);
void TimedBurstUpdateThreeParticleBursts(task *tp);
void TimedBurstUpdateType0(task *tp);
void TimedBurstUpdateFourParticleBursts(task *tp);
void TimedBurstUpdateType2(task *tp);
void TimedBurstDest(task *context);
void TimedBurstExecute(task *task);
void TimedBurstInitialize(task *task);
void ReleaseTimedBurstTexture(task *tp);
void ManTex(task *tp);
void LoadTimedBurstTexture(void);
void SpawnTimedBurst(int type, const NJS_POINT3 *position);
#endif
