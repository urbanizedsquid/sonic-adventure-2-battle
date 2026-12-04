#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_KUMI_ENEMY_H
#define COMMON_KUMI_ENEMY_H
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_nearest_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <stl/stddef.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <OBJECT/enemy_motion_entry_gc.h>
#include <include/MAIN/chunk_texture_animation.h>

#include <common/enemy_work.h>
typedef EnemyWork KumiEnemyCommonWork;
#include <MAIN/game_state.h>

/* These views describe only the observed engine fields. The enclosing engine
 * records stay opaque; there are no reserved fields or new storage objects. */
typedef struct { s8 value; } KumiSignedFlagView;
typedef struct { f32 value; } KumiWorkFloatView;
typedef struct { s32 value; } KumiWorkIntView;
typedef struct { u8 value; } KumiWorkByteView;
typedef struct { s8 value; } KumiWorkSignedByteView;
#define F003_SBYTE(work, offset) \
    (((KumiWorkSignedByteView *)((u8 *)(work) + (offset)))->value)
#define F003_BYTE(work, offset) \
    (((KumiWorkByteView *)((u8 *)(work) + (offset)))->value)
typedef struct {
    s32 opaqueWordInF003_PhaseView;
    s32 opaqueWordInF003_PhaseView2;
    s32 phaseTick;
} KumiPhaseTimerView;
typedef struct {
    f32 opaqueFloatInF003_VisualView;
    f32 opaqueFloatInF003_VisualView2;
    f32 opaqueFloatInF003_VisualView3;
    f32 visualScalar;
} KumiVisualScalarView;
typedef struct {
    s8 opaqueByteInF003_CounterView;
    s8 opaqueByteInF003_CounterView2;
    s16 counterWord;
} KumiCounterView;
typedef struct {
    s16 opaqueHalfwordInF003_FlagsView;
    s16 opaqueHalfwordInF003_FlagsView2;
} KumiFlagHalfwords;
#define F003_COUNTER(work) ((KumiCounterView *)((u8 *)(work) + 0x46))
#define F003_FLAGS(work) ((KumiFlagHalfwords *)((u8 *)(work) + 0x4C))
#define F003_VISUAL(work) ((KumiVisualScalarView *)((u8 *)(work) + 0xAC))
#define F003_INT(work, offset) \
    (((KumiWorkIntView *)((u8 *)(work) + (offset)))->value)
#define F003_FLOAT(work, offset) \
    (((KumiWorkFloatView *)((u8 *)(work) + (offset)))->value)
#define F003_GLOBAL_FIELD_7C \
    (((const KumiWorkIntView *)((const u8 *)&sa2GameState + 0x7C))->value)
#define F003_ORIGIN(work) ((const NJS_POINT3 *)((const u8 *)(work) + 0x58))
#define F003_PHASE(work) ((KumiPhaseTimerView *)((u8 *)(work) + 0x1C4))
#define F003_GLOBAL_FIELD_3C \
    (((const KumiSignedFlagView *)((const u8 *)&sa2GameState + 0x3C))->value)
#define F003_GLOBAL_FIELD_37 \
    (((const KumiSignedFlagView *)((const u8 *)&sa2GameState + 0x37))->value)
#define F003_WORK_FIELD_1DC(work) \
    (((const KumiWorkFloatView *)((const u8 *)(work) + 0x1DC))->value)

typedef char f003_task_size[sizeof(task) == 0x50 ? 1 : -1];
typedef char f003_task_work[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char f003_motion_work[offsetof(task, mwp) == 0x38 ? 1 : -1];
typedef char f003_taskwk_size[sizeof(taskwk) == 0x30 ? 1 : -1];
typedef char f003_flag_offset[offsetof(taskwk, flag) == 4 ? 1 : -1];
typedef char f003_position_offset[offsetof(taskwk, pos) == 0x14 ? 1 : -1];
typedef char f003_global_flag_size[sizeof(KumiSignedFlagView) == 1 ? 1 : -1];
typedef char f003_work_float_size[sizeof(KumiWorkFloatView) == 4 ? 1 : -1];

typedef char f003_phase_size[sizeof(KumiPhaseTimerView) == 12 ? 1 : -1];
typedef char f003_phase_tick[offsetof(KumiPhaseTimerView, phaseTick) == 8 ? 1 : -1];
typedef char f003_origin_size[sizeof(NJS_POINT3) == 12 ? 1 : -1];

typedef char f003_visual_size[sizeof(KumiVisualScalarView) == 16 ? 1 : -1];
typedef char f003_visual_b8[offsetof(KumiVisualScalarView, visualScalar) == 12 ? 1 : -1];
f32 ApproachFloat(f32 value, f32 target, f32 step);
void SE_CallAtPoint(s32 sound, s32, s32, s16, const NJS_POINT3 *position);

typedef char f003_counter_size[sizeof(KumiCounterView) == 4 ? 1 : -1];
typedef char f003_counter_word[offsetof(KumiCounterView, counterWord) == 2 ? 1 : -1];
typedef char f003_flags_size[sizeof(KumiFlagHalfwords) == 4 ? 1 : -1];
typedef struct KumiModelAsset KumiModelAsset;
typedef struct { s16 value; } KumiWorkShortView;
typedef struct {
    GC_GolemMotionEntry *motions;
    KumiModelAsset *model;
} KumiMotionModelPair;
#define F003_MODEL(work) ((KumiMotionModelPair *)((u8 *)(work) + 0x1F8))
typedef char f003_model_view_size[sizeof(KumiMotionModelPair) == 8 ? 1 : -1];
typedef char f003_model_pointer[offsetof(KumiMotionModelPair, model) == 4 ? 1 : -1];
typedef char f003_short_view_size[sizeof(KumiWorkShortView) == 2 ? 1 : -1];
extern s16 kumi_enemy_signed_halfword_01[];
extern s16 kumi_enemy_signed_halfword_02[];
extern s16 kumi_enemy_signed_halfword_03[];
extern s16 kumi_enemy_halfword_values_01[];
extern s16 kumi_enemy_halfword_values_02[];
extern NJS_CNK_MODEL kumi_enemy_chunk_model;
extern ChunkMaterialAnimationGC kumi_enemy_resource_descriptor_01;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_05;
extern NJS_TEXLIST kumi_enemy_texture_list_05[9];
extern s8 kumi_enemy_signed_bytes;
extern s8 defaultObjectLightIndex;
s32 IsOutsideCameraDirectionRange(const NJS_POINT3 *position, f32 range);
void ApplyIndexedLight(s32 mode);
void constant_material_set(f32, f32, f32, f32);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *model, NJS_MOTION *motion, f32 frame);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *model, NJS_MOTION_LINK *blend, f32 frame);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *model);
void gjSetFog(void);
extern NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7];
extern NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6];
extern NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3];
extern NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6];
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_02;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_03;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_04;
extern NJS_TEXLIST kumi_enemy_texture_list_01;
extern NJS_TEXLIST kumi_enemy_texture_list_02;
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
BOOL IsThisTaskPlayer(task *tp);
void SetSpringVelocityP(s32 player, f32 x, f32 y, f32 z);
task *CCL_GetHitPlayerTaskWithNum(task *tp, s32 index);
s32 EnemyCheckDamage(taskwk *work, KumiEnemyCommonWork *enemy);
void EnemySetHomePosition(taskwk *work, KumiEnemyCommonWork *enemy);
void CreateEnemyFragmentGroup(taskwk *work, NJS_CNK_MODEL **models, NJS_TEXLIST *textures);
void EnemyOnDefeated(taskwk *work, KumiEnemyCommonWork *enemy);
task *CreateHeldEnemyBall(s32 player, NJS_CNK_OBJECT *object, NJS_TEXLIST *textures,
                  NJS_VECTOR *scale, const NJS_VECTOR *offset);
s32 player_touch_attacks(task *tp);
void AddEnemyTechniqueScore(s32 value);
void SE_Call(s32 sound, s32, s32, s16);
void SetPlayerRumble(s32 player, s32, s32, s32);
typedef struct {
    s32 opaqueWordInF003_RangeView;
    f32 opaqueFloatInF003_RangeView;
    f32 secondRangeValue;
} KumiRangeThresholdView;
#define F003_RANGE(work) ((KumiRangeThresholdView *)((u8 *)(work) + 0x1D4))
typedef char f003_range_size[sizeof(KumiRangeThresholdView) == 12 ? 1 : -1];
typedef char f003_range_threshold[offsetof(KumiRangeThresholdView, secondRangeValue) == 8 ? 1 : -1];
extern CCL_INFO kumi_enemy_collision_shapes[4];
extern GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6];
extern char kumi_enemy_e_g_kumitex_name[];
extern char kumi_enemy_man_tex_name[];
extern char kumi_enemy_e_b_kumitex_name[];
extern char kumi_enemy_e_s_kumitex_name[];
extern char kumi_enemy_e_e_kumitex_name[];
extern char kumi_enemy_e_kumitex_name[];
extern NJS_TEXLIST kumi_enemy_texture_list_04;
extern task *kumi_enemy_task_pointer_01;
extern task *kumi_enemy_task_pointer_02;
extern task *kumi_enemy_task_pointer_03;
extern task *kumi_enemy_task_pointer_04;
extern task *kumi_enemy_task_pointer_05;
KumiEnemyCommonWork *EnemyInitRewardGroup(task *tp);
void CCL_SetRange(task *tp, f32 range);
void EnemyReadHomeOffset(taskwk *work, KumiEnemyCommonWork *enemy);
void LoadEnemyBulletTextures(void);
void LoadEnemyBombTextures(void);
void EnemyLightLoadTexture(void);
void FlyingEnemyTextureTaskExec(task *tp);
void KumiTextureDestroy(task *tp);
void KumiGTextureDestroy(task *tp);
void KumiBTextureDestroy(task *tp);
void KumiSTextureDestroy(task *tp);
void KumiETextureDestroy(task *tp);

void njCommitLegacyDrawState(void);
u32 ds_GetModelBufferSize(const void *model);
void *ds_CopyModelToBuffer(const void *model, void *buffer);
void FlyingEnemyInitialize(task *tp, taskwk *work);
void FlyingEnemyUpdateFacing(taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyUpdateHomeRangeFlag(taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyEnterRemovalMode(taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyUpdateActivationFlag(taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyUpdateMovement(taskwk *work, KumiEnemyCommonWork *enemy);
void KumiEnemyUpdateFrameBasedHeight(taskwk *work, KumiEnemyCommonWork *enemy);
void KumiEnemyUpdateHover(taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyDestroy(task *tp);
void KumiEnemyDeadOut(task *tp);
void FlyingEnemyAimVelocityAtNearestPlayer(taskwk *work, const NJS_POINT3 *position, NJS_VECTOR *velocity);
void FlyingEnemyUpdateBehavior(task *tp, taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyUpdateTimedEffect(task *tp, taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyUpdateOrbitingBombDrop(task *tp, taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyWaitForActivation(taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyUpdateAppearance(taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyUpdateDisappearance(taskwk *work, KumiEnemyCommonWork *enemy);
void FlyingEnemyDisplay(task *tp);
void FlyingEnemyDisplaySorted(task *tp);
void EnemyKumi(task *tp);
s32 CheckRangeOut(task *tp);
void EnemySavePositionAndReward(taskwk *work, KumiEnemyCommonWork *enemy);
void EnemyUpdateAnimation(EnemyAnimation *animation);
void SpawnEnemyLight(task *tp, s32, const NJS_POINT3 *position);
void FlyingEnemyHandleDamage(task *tp, taskwk *work, KumiEnemyCommonWork *enemy);
task *EnemyBombCreate(task *parent, s32 kind, s32 mode, const NJS_POINT3 *position);
void CreateEnemyBullet(task *parent, s32 mode, const NJS_VECTOR *velocity, const NJS_POINT3 *position);
void CreateTProminence(task *parent, const NJS_POINT3 *position, f32 radius);


extern taskwk *playertwp[8];
extern NJS_MATRIX nj_unit_matrix;
f32 fabsf(f32 value);
f32 asinf(f32 value);
f32 atan2f(f32 y, f32 x);

void EnemyUpdateGroundContact(taskwk *work, KumiEnemyCommonWork *enemy);
void EnemyClampToHomeRadius(taskwk *work, KumiEnemyCommonWork *enemy, f32 range);
void EnemyTurnToHome(taskwk *work, KumiEnemyCommonWork *enemy);
void EnemyTurnToPlayer(taskwk *work, KumiEnemyCommonWork *enemy, u32 player);
f32 EnemyHomeDistanceSquared(taskwk *work, KumiEnemyCommonWork *enemy);
extern PlayerNearestLookup FindNearestPlayerIndex;
s32 EnemyFindPlayerNearHomeOffset(taskwk *work);
s32 EnemyFindPlayerNearBody(taskwk *work);
void EnemyReleaseGroup(task *tp);
void DeadOut(task *tp);
#endif
