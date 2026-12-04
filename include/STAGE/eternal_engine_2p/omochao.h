#ifndef ETERNAL_ENGINE_2P_OMOCHAO_H
#define ETERNAL_ENGINE_2P_OMOCHAO_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p/influence.h>
#include <STAGE/eternal_engine_2p_contact_runtime.h>
#include <STAGE/eternal_engine_2p/iron_container.h>

#include <MAIN/stage_number_api.h>
#ifndef COMMON_OMOCHAO_H
#define COMMON_OMOCHAO_H
#include <MAIN/player_state_api.h>
#include <MAIN/player_nearest_api.h>
struct GC_FLOAT_PHASE_PARTICLE;
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/move.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/ginja.h>
#include <samt/ninja/gjdraw.h>

#include <include/chao/shared/al_particle_gc_local.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

/* Field names describe the actor's observed movement, speech and drawing uses. */
typedef struct {
    NJS_POINT3 position;
    f32 acceleration;
    NJS_POINT3 followPosition;
    Angle secondaryAngle;
    Angle bodyAngle;
    Angle captureAngle;
    Angle animationAngle;
    Angle headAngle;
    f32 scale;
    s32 timer;
    s32 talkTimer;
    task *child;
    NJS_POINT3 initialPosition;
    s32 state;
    s32 player;
    s32 attachedPlayer;
    f32 fogFade;
    f32 fogTarget;
    s32 conversationCount;
    s32 offscreenCounter;
    f32 animationSpeed;
    s32 dialogueIdle;
    s32 attachmentTimer;
    AL_TRAIL_BUFFER *ribbon[4];
    CaptureState capture;
} OMOCHAO_WORK;
typedef ContactWork OMOCHAO_FORCE;
typedef LIGHT OMOCHAO_FOG;
typedef IronRenderInfo OMOCHAO_MODEL;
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
OMOCHAO_ASSERT(fog_size, sizeof(OMOCHAO_FOG) == 0x20);
OMOCHAO_ASSERT(model_pointer, OFFSET_OF(OMOCHAO_MODEL, cachedModel) == 0xC);
OMOCHAO_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
OMOCHAO_ASSERT(task_actor, OFFSET_OF(task, awp) == 0x40);
OMOCHAO_ASSERT(motion_parameter, OFFSET_OF(MOVE_WORK, held_rotation) == 0x30);
OMOCHAO_ASSERT(game_player, OFFSET_OF(Sa2GameState, languageAndSystemBytes) + 1 == 0x11);
OMOCHAO_ASSERT(game_pause, OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
OMOCHAO_ASSERT(game_flag42, OFFSET_OF(Sa2GameState, controllerAndMenuBytes) + 4 == 0x42);
OMOCHAO_ASSERT(game_frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
#undef OMOCHAO_ASSERT

extern s32 DisableObjectFog;
extern s32 CurrentCameraNumber;
extern LIGHT stageLightRecords[12];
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

extern void *AL_CreateSlowAnimatedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void ApplyIndexedLight(s32);
extern void njSetLegacyLightIntensity(f32, f32);
extern void njCnkSetDirectLightIntensity(f32, f32);
extern void njSetAuxLightIntensity(f32, f32);
extern void njCnkSetDirectLightColor(f32, f32, f32);
extern void njSetLegacyLightColor(f32, f32, f32);
extern void njSetAuxLightColor(f32, f32, f32);
extern void njCnkDrawModifierObject(NJS_CNK_OBJECT *);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
struct SparkParticleHandle;
extern struct GC_FLOAT_PHASE_PARTICLE *CreateActorPhaseParticle(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
extern const char *GetOmochaoMessageText(s32);
extern s32 eternal_engine_2p_stage_runtime_private_signed_word_value;
extern s32 eternal_engine_2p_omochao_fallback_dialogue_signed_word_05;
extern u32 eternal_engine_2p_stage_runtime_private_unsigned_word_value;
extern u32 eternalengine_2p_omochao_models_word_values_5;
extern s32 eternalengine_2p_omochao_models_word_values_6;
extern void **stg56_omochao_actor_state_word_storage_02;
extern void **stg56_omochao_actor_state_word_storage_01;
extern char eternal_engine_2p_omochao_models_characters[];
extern char EternalEngine2pStageVoiceActorCharacters[];
extern char omochao_msger_dmy_task_exec_name[];
extern char omochao_object_messenger_name[];
extern f32 eternal_engine_2p_light_regions_acceleration_step;
extern f32 eternal_engine_2p_omochao_fallback_dialogue_follow_boost_progress_threshold;
extern f32 eternal_engine_2p_light_regions_acceleration_multiplier;
extern u32 eternalengine_2p_omochao_models_word_values;
extern u32 eternalengine_2p_omochao_models_word_values_2;
extern u32 eternalengine_2p_omochao_models_word_values_3;
extern u32 eternalengine_2p_omochao_models_word_values_4;
extern f32 eternal_engine_2p_omochao_fallback_dialogue_scale_growth_step;
extern f32 eternal_engine_2p_omochao_fallback_dialogue_scale_shrink_step;
extern f32 eternal_engine_2p_omochao_fallback_dialogue_animation_speed_step;
extern f32 eternal_engine_2p_omochao_fallback_dialogue_animation_speed_scale;
extern f32 eternal_engine_2p_light_regions_position_y_step;
extern f32 eternal_engine_2p_object_msger_exec_velo_y_increment;
extern s32 eternal_engine_2p_omochao_fallback_dialogue_signed_word_07[];
extern s32 eternal_engine_2p_omochao_ribbon_settings_signed_word;
extern NJS_CNK_OBJECT eternal_engine_2p_omochao_models_object_05;
extern NJS_CNK_OBJECT eternal_engine_2p_omochao_models_object_07;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_15;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_17;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_11;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_13;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_10;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_12;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_16;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_09;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_08;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_06;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_04;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_02;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_01;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_03;
extern GJS_OBJECT eternal_engine_2p_omochao_models_object_18;
extern NJS_TEXLIST eternal_engine_2p_omochao_models_texture_list_01;
extern s32 eternalengine_2p_light_regions_word_values;
extern GJS_MODEL *eternal_engine_2p_omochao_actor_state_model_pointer;
extern OMOCHAO_MODEL stg56_object_msger_disp_pointer_table[];
extern NJS_POINT3 eternal_engine_2p_omochao_ribbon_settings_positions_01;
extern NJS_POINT3 eternal_engine_2p_omochao_ribbon_settings_positions_02;
extern u8 eternal_engine_2p_omochao_models_actor_ribbon_config[];
extern CCL_INFO eternal_engine_2p_omochao_models_collision_shapes_02[];
extern CCL_INFO eternal_engine_2p_omochao_models_collision_shapes_01[];
extern CCL_INFO eternal_engine_2p_omochao_models_collision_shapes_04[];
extern CCL_INFO eternal_engine_2p_omochao_models_collision_shapes_03[];

task *MessengerActorCreate(NJS_POINT3 *, Angle, s32, s32, s32, task *);
#endif

/* Omochao's model transforms and animation use the actor work below. */
#define ACTOR(tp) ((OMOCHAO_WORK *)(tp)->awp)
#define ACTOR_GAME_PLAYER (*(const s8 *)&sa2GameState.languageAndSystemBytes[1])
#define ACTOR_GAME_FLAG37 (sa2GameState.timeStopMask)
#define ACTOR_GAME_FLAG42 (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4])
#define ACTOR_GAME_FRAME (sa2GameState.stageFrameCount)
#define RandomFloat() (3.0517578e-05f * (f32)rand())
#define VECTOR_SUB(dst,a,b) do { NJS_VECTOR *out=(dst); const NJS_VECTOR *left=(a),*right=(b); out->x=left->x-right->x; out->y=left->y-right->y; out->z=left->z-right->z; } while (0)
#define VECTOR_SCALE(dst,k) do { NJS_VECTOR *out=(dst); out->x*=(k); out->y*=(k); out->z*=(k); } while (0)
#define VECTOR_ADD(dst,a) do { NJS_VECTOR *out=(dst); const NJS_VECTOR *other=(a); out->x+=other->x; out->y+=other->y; out->z+=other->z; } while (0)
#define VecSub VECTOR_SUB
#define SUB VECTOR_SUB
#define VecScale VECTOR_SCALE
#define VecAdd VECTOR_ADD
#define VecScaleValue(dst,k) do { NJS_VECTOR *out=(dst); f32 scale=(k); out->x*=scale; out->y*=scale; out->z*=scale; } while (0)
#define VecSum(dst,a,b) do { NJS_VECTOR *out=(dst); const NJS_VECTOR *left=(a),*right=(b); out->x=left->x+right->x; out->y=left->y+right->y; out->z=left->z+right->z; } while (0)
#define ZERO(v) do { (v).x=0.0f; (v).y=0.0f; (v).z=0.0f; } while (0)
#define ROTATE_OBJECT(obj) do { njTranslateEx(&(obj).pos); njRotateEx((const Angle3 *)(obj).ang,0); } while (0)
typedef union {
    u32 argb;
    struct {
        u8 a;
        u8 r;
        u8 g;
        u8 b;
    }
    channels;
}
Color;

void FreeStageDialogBanks(void);
int LoadStageDialogBanks(const char *name);
#include <common/messenger_local_api.h>
task *PlayRandomOmochaoMessage(s32 index,task **out);
task *PlayOmochaoMessage(s32 index,task **out);
task *LimitOmochaoRotation(task *tp,const Angle3 *reference);
void PredictOmochaoPlayerPosition(s32 player,NJS_POINT3 *position,NJS_VECTOR *direction);
void SetOmochaoFollowOffset(task *tp,NJS_POINT3 *position,NJS_VECTOR *direction);
void SteerOmochaoTowardTarget(task *task);
void UpdateOmochaoFlight(task *task);
void ObjectMsgerExec(task *tp);
void ObjectMsgerDisp(task *tp);
void ObjectMsgerDispSort(task *tp);
void ObjectMsgerChildExec(task *tp);
void ObjectMsger(task *tp);
void ObjectMsgerDest(task *tp);
void ObjectMsgerDispShadow(task *tp);

#endif
