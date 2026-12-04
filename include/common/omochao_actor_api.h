#include <MAIN/chunk_shadow_api.h>
#include <MAIN/stage_number_api.h>
#ifndef COMMON_OMOCHAO_ACTOR_API_H
#define COMMON_OMOCHAO_ACTOR_API_H
#include <common/trail_buffer_types.h>
#include <common/omochao_work.h>
#include <common/contact_work.h>
#include <MAIN/player_state_api.h>
#include <common/gc_runtime_api.h>
#include <MAIN/player_nearest_api.h>
#include <common/phase_particle_api.h>
#include <common/spark_particle.h>
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task/motionwk.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/ginja.h>
#include <samt/ninja/gjdraw.h>
#include <OBJECT/capture_value_gc_types.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

typedef AL_TRAIL_BUFFER OMOCHAO_RIBBON;
/* Field names describe the actor's observed movement, speech and drawing uses. */
typedef ContactWork OMOCHAO_FORCE;
#include <common/omochao_region.h>
#include <samt/sonic/light.h>
#include <common/model_render_info.h>
#define OMOCHAO_ASSERT(name, expr) typedef char Omochao_check_##name[(expr) ? 1 : -1]
OMOCHAO_ASSERT(work_size, sizeof(OMOCHAO_WORK) == 0xDC);
OMOCHAO_ASSERT(position, OFFSET_OF(OMOCHAO_WORK, position) == 0);
OMOCHAO_ASSERT(acceleration, OFFSET_OF(OMOCHAO_WORK, acceleration) == 0xC);
OMOCHAO_ASSERT(follow, OFFSET_OF(OMOCHAO_WORK, followPosition) == 0x10);
OMOCHAO_ASSERT(scale, OFFSET_OF(OMOCHAO_WORK, scale) == 0x30);
OMOCHAO_ASSERT(child, OFFSET_OF(OMOCHAO_WORK, child) == 0x3C);
OMOCHAO_ASSERT(initial_position, OFFSET_OF(OMOCHAO_WORK, initialPosition) == 0x40);
OMOCHAO_ASSERT(player, OFFSET_OF(OMOCHAO_WORK, player) == 0x50);
OMOCHAO_ASSERT(ribbon, OFFSET_OF(OMOCHAO_WORK, ribbon) == 0x74);
OMOCHAO_ASSERT(capture, OFFSET_OF(OMOCHAO_WORK, capture) == 0x84);
OMOCHAO_ASSERT(force_flags, OFFSET_OF(OMOCHAO_FORCE, flags) == 0x60);
OMOCHAO_ASSERT(region_size, sizeof(OMOCHAO_REGION) == 0x1C);
OMOCHAO_ASSERT(region_target, OFFSET_OF(OMOCHAO_REGION, target) == 0x10);
OMOCHAO_ASSERT(light_size, sizeof(LIGHT) == 0x20);
OMOCHAO_ASSERT(model_pointer, OFFSET_OF(ModelRenderInfo, cachedModel) == 0xC);
OMOCHAO_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
OMOCHAO_ASSERT(task_actor, OFFSET_OF(task, awp) == 0x40);
OMOCHAO_ASSERT(motion_size, sizeof(motionwk) == 0x40);
OMOCHAO_ASSERT(motion_parameter, OFFSET_OF(motionwk, parameter_word) == 0x30);
OMOCHAO_ASSERT(game_player, OFFSET_OF(Sa2GameState, languageAndSystemBytes) + 1 == 0x11);
OMOCHAO_ASSERT(game_pause, OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
OMOCHAO_ASSERT(game_flag42, OFFSET_OF(Sa2GameState, controllerAndMenuBytes) + 4 == 0x42);
OMOCHAO_ASSERT(game_frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
#undef OMOCHAO_ASSERT

extern s32 DisableObjectFog;
extern s32 CurrentCameraNumber;

extern NJS_CNK_OBJECT shadow_volume_root;
extern task *GetActiveMessageTask(void);
extern task *CCL_GetEnemyHitTask(task *);
extern task *CCL_GetBulletHitTask(task *);
extern task *CCL_IsHitPlayer(task *);
extern task *CreateOwnedMessageWindowWithSoundBase(s32, const char *, s32, s32, task **, s32);
extern task *CreateOwnedMessageWindow(s32, const char *, s32, s32, task **);
extern s32 CheckRangeOut(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;

extern s32 GetPlayerCharacter(s32);
extern f32 sqrtf(f32);
extern f32 fabsf(f32);
extern f32 atan2f(f32, f32);
extern s8 SE_Call(s32, const void *, s32, s16);
extern s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);

extern void *AL_CreateSlowAnimatedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void __njColorBlendingMode(s32, s32);
extern void ApplyIndexedLight(s32);
extern void njSetLegacyLightIntensity(f32, f32);
extern void njCnkSetDirectLightIntensity(f32, f32);
extern void njSetAuxLightIntensity(f32, f32);
extern void njCnkSetDirectLightColor(f32, f32, f32);
extern void njSetLegacyLightColor(f32, f32, f32);
extern void njSetAuxLightColor(f32, f32, f32);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern void ds_DrawModelClip(GJS_MODEL *);
extern s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *);
extern s32 GetPlayerHoldingTask(task *);
extern void UpdateMovableObjectPush(task *);
extern s32 CheckTransformedPointDepth(const NJS_POINT3 *, f32, f32 *);
extern void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, u32);
extern void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
extern void AL_InitShadowCapture(void *, s32);
extern void AL_FreeShadowCapture(void *);
extern AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
extern void InitializeMovableContact(task *);
extern void ReleaseMovableContact(task *);
extern void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
extern const char *GetOmochaoMessageText(s32);
extern void BeginStageObjectShadowCapture(void *, NJS_POINT3 *, s32, s32, f32, f32);
extern void AL_EndShadowCapture(void *);
extern void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
extern s32 omochao_signed_word_02;
extern s32 omochao_signed_word_01;
extern u32 omochao_signed_word_05;
extern u32 omochao_signed_word_04;
extern u32 omochao_unsigned_word_05;
extern void **OmochaoShortMessageTable;
extern void **OmochaoLongMessageTable;
extern char omochao_characters_01[];
extern char omochao_characters_02[];
extern char omochao_msger_dmy_task_exec_name[];
extern char omochao_object_messenger_name[];
extern f32 omochao_float_01;
extern f32 omochao_float_02;
extern f32 omochao_float_03;
extern u32 omochao_unsigned_word_01;
extern u32 omochao_unsigned_word_02;
extern u32 omochao_unsigned_word_03;
extern u32 omochao_unsigned_word_04;
extern f32 omochao_float_04;
extern f32 omochao_float_05;
extern f32 omochao_float_06;
extern f32 omochao_float_07;
extern f32 omochao_float_08;
extern f32 omochao_float_09;
extern s32 omochao_signed_word_03[];
extern s32 omochao_signed_word_06;
extern NJS_CNK_OBJECT omochao_chunk_object_05;
extern NJS_CNK_OBJECT omochao_chunk_object_07;
extern GJS_OBJECT omochao_object_05;
extern GJS_OBJECT omochao_object_07;
extern GJS_OBJECT omochao_object_02;
extern GJS_OBJECT omochao_object_04;
extern GJS_OBJECT omochao_object_01;
extern GJS_OBJECT omochao_object_03;
extern GJS_OBJECT omochao_object_06;
extern NJS_CNK_OBJECT omochao_chunk_object_09;
extern NJS_CNK_OBJECT omochao_chunk_object_08;
extern NJS_CNK_OBJECT omochao_chunk_object_06;
extern NJS_CNK_OBJECT omochao_chunk_object_04;
extern NJS_CNK_OBJECT omochao_chunk_object_02;
extern GJS_OBJECT omochao_object_08;
extern NJS_CNK_OBJECT omochao_chunk_object_01;
extern NJS_CNK_OBJECT omochao_chunk_object_03;
extern NJS_TEXLIST OmochaoActorTextureList;
extern s32 OmochaoAlternateModelEnabled;
extern GJS_MODEL *OmochaoAlternateModel;
extern ModelRenderInfo omochao_render_bindings[];
extern NJS_POINT3 omochao_vectors_01;
extern NJS_POINT3 omochao_vectors_02;
struct ActorRibbonConfig;
extern struct ActorRibbonConfig omochao_ribbon_config;
extern CCL_INFO omochao_collision_shapes_02[];
extern CCL_INFO omochao_collision_shapes_01[];
extern CCL_INFO omochao_collision_shapes_04[];
extern CCL_INFO omochao_collision_shapes_03[];

task *PlayRandomOmochaoMessage(s32, task **);
task *PlayOmochaoMessage(s32, task **);
task *LimitOmochaoRotation(task *, const Angle3 *);
void PredictOmochaoPlayerPosition(s32, NJS_POINT3 *, NJS_VECTOR *);
void SetOmochaoFollowOffset(task *, NJS_POINT3 *, NJS_VECTOR *);
void SteerOmochaoTowardTarget(task *);
void UpdateOmochaoFollow(task *);
void ObjectMsgerExec(task *);
void ObjectMsgerDisp(task *);
void ObjectMsgerDispSort(task *);
void ObjectMsgerChildExec(task *);
void ObjectMessenger(task *);
void ObjectMsgerDest(task *);
void MsgerDmyTaskExec(task *);
void OmochaoMessageWindowDestroy(task *);
task *MessengerActorCreate(NJS_POINT3 *, Angle, s32, s32, s32, task *);
void ObjectMsgerDispShadow(task *);
#endif
