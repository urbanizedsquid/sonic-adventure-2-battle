/** King Boom Boo's arena movement, fire attacks, and the timed chase after the sandglass exposes him. */
#include "assets/boss_bigbogyD/boss_title_glyphs_and_style.inc"
#include <samt/core.h>
#include <samt/ninja/njtexture.h>

typedef struct {
    Uint32 texture;
    Sint16 width;
    Sint16 height;
    Uint16 delay;
    Sint16 textureWidth;
    Sint16 textureHeight;
    Sint16 reserved;
} Glyph;
size_assert(Glyph, 16);

typedef struct {
    Glyph *glyphs;
    Sint16 count;
    Sint16 spacing;
    Sint16 delay;
    Sint16 reserved;
    Glyph *digits;
    Sint16 digitCount;
    Uint16 flags;
    Uint16 lifetime;
    Sint16 reserved2;
    NJS_TEXLIST *textureList;
    Float x;
    Float y;
    Float scale;
    Uint32 color;
} TextData;
size_assert(TextData, 44);

extern NJS_TEXLIST king_boom_boo_gauge_texture_list;

Glyph king_boom_boo_boss_title_glyphs_and_style_glyph_records_1[16] = {
ASSET_king_boom_boo_boss_title_glyphs_and_style_glyph_records_1
};

Glyph king_boom_boo_boss_title_glyphs_and_style_glyph_records_2[13] = {
ASSET_king_boom_boo_boss_title_glyphs_and_style_glyph_records_2
};

TextData king_boom_boo_boss_title_glyphs_and_style_text_data_records = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_title_glyphs_and_style_text_data_records.inc"
    king_boom_boo_boss_title_glyphs_and_style_text_data_records_fields_0(king_boom_boo_boss_title_glyphs_and_style_glyph_records_2, king_boom_boo_boss_title_glyphs_and_style_glyph_records_1, &king_boom_boo_gauge_texture_list)
};

Float kingBoomBooHoverAttackDistance =
ASSET_lbl_85_data_1FC
;

#include "assets/boss_bigbogyD/movement_setti.inc"

#include <include/boss/boss_bigbogy/movement_context.h>

u8 king_boom_boo_movement_settings_bytes =
ASSET_king_boom_boo_movement_settings_bytes
;

BigBogySetting king_boom_boo_movement_settings_big_bogy_setting_records[4] = {
    { 10, 8, { 10 }, 2, 0.97f, 1.2f },
    { 10, 6, { 10 }, 2, 0.9f, 0.8f },
    {  0, 4, { 10 }, 1, 0.0f, 0.8f },
    {  0, 4, { 15 }, 0, 0.5f, 0.0f },
};

f32 king_boom_boo_movement_settings_parameters[45] = {
ASSET_king_boom_boo_movement_settings_parameters
};

#include <include/boss/boss_bigbogy/facing.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/move.h>
#include <samt/sonic/player.h>

f32 sqrtf(f32);
// Measure the distance, horizontal separation and relative heading to the player.
void GetBigBogyPlayerFacing(task *tp, BigBogyFacingResult *out)
{
    u8 framePadding[16]; // stack padding
    BigBogyFacingResult facing;
    taskwk *work = tp->twp;

    facing.delta.x = playertwp[0]->pos.x - work->pos.x;
    facing.delta.y = playertwp[0]->pos.y - work->pos.y;
    facing.delta.z = playertwp[0]->pos.z - work->pos.z;
    facing.distance = sqrtf(facing.delta.z * facing.delta.z +
                            (facing.delta.x * facing.delta.x + facing.delta.y * facing.delta.y));
    facing.horizontal = sqrtf(facing.delta.x * facing.delta.x + facing.delta.z * facing.delta.z);
    facing.heading = MOV_CalcPlayerAngle(tp, 0);
    facing.heading = DiffAngle(facing.heading, work->ang.y);
    *out = facing;
}

#include "assets/boss_bigbogyD/boss_controller.inc"


char king_boom_boo_boss_bogy_exec_text[13] __attribute__((aligned(4))) = "BossBogyExec";

#include <MAIN/chunk_shadow_api.h>
#include <MAIN/rumble_api.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/sound.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/stage_effect_callbacks.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/texture_list_load_api.h>
#include <OBJECT/o_ring.h>
#include <OBJECT/ef_tsuchi.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/land.h>

extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_1;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_2;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_3;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_4;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_5;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_7;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_8;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_9;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_10;
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_1;
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_2;
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_3;
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_4;

const MOTION_TABLE king_boom_boo_boss_controller_motion_table_records[24] = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_controller_motion_table_records.inc"
    { king_boom_boo_boss_controller_motion_table_records_fields_0(&king_boom_boo_ninja_vertex_assets_motion_2) },
    { king_boom_boo_boss_controller_motion_table_records_fields_1(&king_boom_boo_ninja_vertex_assets_motion_5) },
    { king_boom_boo_boss_controller_motion_table_records_fields_2(&king_boom_boo_ninja_vertex_assets_motion_5) },
    { king_boom_boo_boss_controller_motion_table_records_fields_3(&king_boom_boo_ninja_vertex_assets_motion_1) },
    { king_boom_boo_boss_controller_motion_table_records_fields_4(&king_boom_boo_ninja_vertex_assets_motion_1) },
    { king_boom_boo_boss_controller_motion_table_records_fields_5(&king_boom_boo_ninja_vertex_assets_motion_1) },
    { king_boom_boo_boss_controller_motion_table_records_fields_6(&king_boom_boo_ninja_vertex_assets_motion_3) },
    { king_boom_boo_boss_controller_motion_table_records_fields_7(&king_boom_boo_ninja_vertex_assets_motion_3) },
    { king_boom_boo_boss_controller_motion_table_records_fields_8(&king_boom_boo_ninja_vertex_assets_motion_4) },
    { king_boom_boo_boss_controller_motion_table_records_fields_9(&king_boom_boo_ninja_vertex_assets_motion_4) },
    { king_boom_boo_boss_controller_motion_table_records_fields_10(&king_boom_boo_ninja_vertex_assets_motion_10) },
    { king_boom_boo_boss_controller_motion_table_records_fields_11(&king_boom_boo_ninja_vertex_assets_motion_7) },
    { king_boom_boo_boss_controller_motion_table_records_fields_12(&king_boom_boo_ninja_vertex_assets_motion_7) },
    { king_boom_boo_boss_controller_motion_table_records_fields_13(&king_boom_boo_ninja_vertex_assets_motion_8) },
    { king_boom_boo_boss_controller_motion_table_records_fields_14(&king_boom_boo_ninja_vertex_assets_motion_8) },
    { king_boom_boo_boss_controller_motion_table_records_fields_15(&king_boom_boo_ninja_vertex_assets_motion_9) },
    { king_boom_boo_boss_controller_motion_table_records_fields_16(&king_boom_boo_ninja_vertex_assets_motion_5) },
    { king_boom_boo_boss_controller_motion_table_records_fields_17(&king_boom_boo_ninja_vertex_assets_motion_4) },
    { king_boom_boo_boss_controller_motion_table_records_fields_18(&king_boom_boo_ninja_vertex_assets_motion_7) },
    { king_boom_boo_boss_controller_motion_table_records_fields_19(&king_boom_boo_chunk_scene_assets_motion_1) },
    { king_boom_boo_boss_controller_motion_table_records_fields_20(&king_boom_boo_chunk_scene_assets_motion_3) },
    { king_boom_boo_boss_controller_motion_table_records_fields_21(&king_boom_boo_chunk_scene_assets_motion_2) },
    { king_boom_boo_boss_controller_motion_table_records_fields_22(&king_boom_boo_chunk_scene_assets_motion_4) },
    { king_boom_boo_boss_controller_motion_table_records_fields_23(&king_boom_boo_ninja_vertex_assets_motion_2) },
};

const CCL_INFO king_boom_boo_boss_controller_collision_shapes[11] = {
ASSET_king_boom_boo_boss_controller_collision_shapes
};

extern double __frsqrte(double);
// Use three Newton iterations for positive inputs and pass other values through.
#include <sqrtf_refinement.h>

float sqrtf(float x)
SDK_SQRTF_REFINEMENT(0.5, 3.0)

#include <include/boss/boss_bigbogy/phase_context.h>
#include <include/boss/boss_bigbogy/render_context.h>
#include <include/boss/boss_bigbogy/state_context.h>
#include <include/boss/boss_bigbogy/aux_prefix.h>

#include <MAIN/camera_two_point_request.h>
#include <MAIN/camera_arena_request_api.h>
#include <MAIN/camera_request_api.h>
#include <common/boss_gauge.h>

extern const f32 king_boom_boo_draw_big_bogy_target_shadow_float_one;
extern const NJS_POINT3 king_boom_boo_target_effects_points;
extern NJS_MATRIX nj_unit_matrix;
extern NJS_CNK_OBJECT shadow_volume_root;
extern s32 king_boom_boo_moving_object_signed_words_1;
extern s32 king_boom_boo_moving_object_signed_words_2;
extern s32 king_boom_boo_moving_object_signed_words_5;
extern s32 king_boom_boo_moving_object_signed_words_6;
extern f32 kingBoomBooDoorOpenSoundHeightRange;
extern f32 kingBoomBooDoorResetSoundHeightRange;

void SetPlayerLaunchVelocityAndRotation(int, const NJS_VECTOR *, const Angle3 *, int);
void FinishStageRun(s32);
s8 SE_CallV2_SCLoop(s32, const void *, s32, s32, s32, const NJS_POINT3 *);
void SubtractVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void AdvanceBigBogyArenaVelocity(task *, f32);
void SetBigBogyVectorXZ(NJS_POINT3 *, Angle, f32);
void SwingBigBogyHomeYaw(task *, s32, s32, s32);
void AdvanceBigBogyOrbitVelocity(task *);
void SetBossCameraTarget(task *);
void EndBogyFireBowlFlight(task *);
void SetBigBogyAngleEffectMode(task *, s8);
void ClampBigBogyArenaRadius(task *, const NJS_POINT3 *, NJS_POINT3 *);
s32 IsBigBogyBreathActive(void);
void RunBigBogyIntro(task *);
void SteerBigBogyTowardPursuitTarget(task *);
void RunBigBogyCloseRangeAttack(task *);
void UpdateBigBogyCollision(task *);
s32 MoveBigBogyToArenaRadius(task *, f32, f32);
f32 GetBogySandglassTimeRemaining(s32);
extern f32 kingBoomBooSandglassChaseHeightStep;
extern s32 king_boom_boo_boss_controller_signed_words_1;
extern s32 king_boom_boo_boss_controller_signed_words_2;
extern s32 king_boom_boo_boss_controller_signed_words_3;
extern s32 king_boom_boo_boss_controller_signed_words_4;

s8 TryBigBogyPursuitHit(task *);
void SetBigBogyMode(task *, s8);
void UpdateBigBogyHover(task *, f32, f32);
void AdvanceBigBogyMotionPhases(task *);
void UpdateBigBogyMovement(task *);

void GetBigBogyPlayerDistanceAndHeading(task *tp, f32 *horizontal, Angle *heading);

s32 CheckBigBogyHitTransition(task *tp);

void AnimateBigBogyHover(task *tp);

void BreakablePropApplyMode(task *tp);

void StartBigBogyVariantAction(task *tp);

task *GetBigBogyTask(void);

s32 GetBigBogyVariant(void);

#include <samt/shinobi/sg_maloc.h>
extern const f32 kingBoomBooArenaClampRadius;
extern const f32 king_boom_boo_pursuit_float_zero;
s32 StopBigBogyPursuitIfIdle(task *);
void ClampBigBogyArenaRadius(task *, const NJS_POINT3 *, NJS_POINT3 *);

void Serif_Stop(void);
void DestroyBossTaskWork(task *);
extern task *king_boom_boo_actor_task_slot_task;

void DestroyBigBogyBoss(task *tp);

void UpdateBigBogyWaveVertices(task *);
size_assert(Sa2GameState, 0xF0);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);

void UpdateBigBogyArenaWave(task *tp);

#include <include/boss/boss_bigbogy/camera_records.h>

void BigBogyPointCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *parameter);

#include <include/boss/boss_bigbogy/projectile_work.h>

task *CreateBogyFireWall(task *parent, const NJS_POINT3 *position, s32 count, f32 scale);

void BigBogyBreathParticleExec(task *tp);

#include <OBJECT/bigbogy_numeric_helpers.h>

void DrawBigBogyTintedModel(NJS_CNK_MODEL *model, f32 a, f32 b, f32 c, f32 d);


void UpdateBigBogyHoverApproach(task *tp);

void UpdateBigBogyTimedHover(task *tp);

void RunBigBogyFireBowlAttack(task *tp);

void RunBigBogyFireBreathAttack(task *tp);

void RepositionBigBogyOnOrbit(task *tp);

s32 ChooseBigBogyAimPosition(task *tp);

task *CreateBogyFireBreathB(const NJS_POINT3 *position, s32 kind);

void OpenBigBogyDoor(task *tp);



void GetBigBogyEffectPlayerAngles(Angle3 *result, task *tp);



s32 CheckBigBogySphereHit(task *tp, f32 radius);

s32 CheckBigBogyCylinderHit(task *tp, f32 horizontal_radius, f32 vertical_radius);

void LaunchBogyFireBowl(task *tp);

s32 SetBigBogyFollowerTarget(task *follower, task *target);



void BigBogyDoorInit(task *tp);

void BigBogyDoorExec(task *tp);

s32 GetBigBogyOutwardYaw(task *tp, s32 yaw, s32 step);

void BogyFireWallExec(task *tp);

void BigBogyPulseExec(task *tp);

void BigBogyPursuitExec(task *tp);

void BogyFireWallExec_DisplayDelayed(task *tp);

void BogyFireBreathBExec_DisplayDelayed(task *tp);

void BigBogyDoorDisplay(task *tp);

void SettleBigBogyDoor(task *tp);

void CloseBigBogyDoor(task *tp);

task *GetBigBogyDoorSandglass(s32 id);

void DrawBigBogyTargetShadow(task *tp);

void MakeBigBogyArenaTargetPoints(const NJS_POINT3 *input, s32 count, NJS_POINT3 *output);

void PlayBigBogyDoorOpenSound(task *tp);

void PlayBigBogyDoorResetSound(task *tp);

void PlayBigBogyDoorCloseSound(task *tp);


void SetBigBogyPlayerControlMode(task *tp, s8 mode);

void RunBigBogyShrinkSequence(task *tp);

void RunBigBogyGrowSequence(task *tp);


task *GetBigBogyTask(void);


s32 GetBigBogyMode(void);


void EaseBigBogyMotionPhases(task *tp, Angle delta);


s32 TurnBigBogyTowardPlayer(task *tp, Angle rate, Angle limit);


static_assert(offsetof(MOVE_WORK, Phase) == 0x84);

void ClearBigBogyMotionPhases(task *tp);

Angle TurnBigBogyTowardHomeYaw(task *tp, Angle delta);


void LowerBigBogyHomeHeight(task *tp, f32 rate);


void PopBigBogyPointCamera(s32 input);


void BogyFireWallExec_Destroy(task *tp);


void DestroyBogyFireBreathEffect(task *tp);


s32 IsBigBogyPursuitHitActive(task *tp);


void BigBogyDoorDestroy(task *tp);


void SetCollisionMode(task *tp, s32 mode);


void GolemPolarPosition(int angle, f32 radius, f32 *sine, f32 *cosine);


int AngleDelta(int first, int second);

s32 SelectBigBogyActionKind(s32);

extern NJS_MATRIX king_boom_boo_attack_transform_state_matrix;
extern NJS_POINT3 king_boom_boo_attack_transform_state_points_1;
extern NJS_POINT3 king_boom_boo_attack_transform_state_points_2;
extern NJS_POINT3 king_boom_boo_attack_transform_state_points_3;
extern NJS_POINT3 king_boom_boo_attack_transform_state_points_4;
extern NJS_POINT3 king_boom_boo_attack_transform_state_points_5;
extern NJS_POINT3 king_boom_boo_attack_transform_state_points_6;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_35;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_22;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_28;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_5;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_3;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_11;

s32 ChooseBigBogyNextAction(task *tp);

f32 PulseBigBogyDefeatScale(f32 value, f32 *increment);

void CaptureBigBogyModelPoints(NJS_CNK_OBJECT *object);

typedef struct BigBogyPulseSettings {
    u8 minimum;
    u8 maximum;
    u8 restore;
    u16 period;
    NJS_CNK_OBJECT *owner;
} BigBogyPulseSettings;

size_assert(BigBogyPulseSettings, 0xC);
static_assert(offsetof(BigBogyPulseSettings, period) == 4);
static_assert(offsetof(BigBogyPulseSettings, owner) == 8);

extern const BigBogyPulseSettings king_boom_boo_pulse_controller_big_bogy_pulse_settings_records;
extern task *king_boom_boo_pulse_controller_task;

u8 *GetBigBogyPulseMaterialByte(NJS_CNK_OBJECT *object);

void BigBogyPulseDestroy(task *tp);

task *CreateBigBogyPulse(task *parent, const BigBogyPulseSettings *settings);

void WaitBigBogyPursuitChild(task *tp);

s32 CanPlayerHitBogySandglass(task *tp);

void ClampPlayerToBigBogyArena(void);

void AdvanceBigBogyMotionPhases(task *tp);

Angle MoveBigBogyRadially(task *tp, f32 speed);

typedef struct BigBogyCameraMotion {
    NJS_POINT3 target;
    NJS_VECTOR target_step;
    NJS_VECTOR position_step;
    BigBogyCameraPath *path;
} BigBogyCameraMotion;

size_assert(BigBogyCameraMotion, 0x28);
static_assert(offsetof(BigBogyCameraMotion, target_step) == 0xC);
static_assert(offsetof(BigBogyCameraMotion, position_step) == 0x18);
static_assert(offsetof(BigBogyCameraMotion, path) == 0x24);
extern camcontwk easySetCameraControls[4];

void AdvanceBigBogyCameraPath(task *tp);

typedef struct BigBogyAngleEffect {
    union {
        s8 kind;
        s8 modeBytes[4];
    };
    Angle angle;
    Angle phase;
    Angle initial_phase;
    Angle magnitude;
    Angle target_magnitude;
    Angle target_angle;
    Angle3 initial_angles;
    NJS_CNK_OBJECT *model;
    taskwk *parent_work;
    s8 *parent_mode;
    BigBogyAngleEffectAim aim;
} BigBogyAngleEffect;

size_assert(BigBogyAngleEffect, 0x3C);
static_assert(offsetof(BigBogyAngleEffect, angle) == 4);
static_assert(offsetof(BigBogyAngleEffect, magnitude) == 0x10);
static_assert(offsetof(BigBogyAngleEffect, initial_angles) == 0x1C);
static_assert(offsetof(BigBogyAngleEffect, model) == 0x28);
static_assert(offsetof(BigBogyAngleEffect, parent_work) == 0x2C);
static_assert(offsetof(BigBogyAngleEffect, aim) == 0x34);

extern Angle king_boom_boo_shadow_followup_angles_1[10];

void BlendBigBogyEffectAngles(task *);
void SelectBigBogyAngleEffectMode(task *);

void SetBigBogyEffectModelAngles(task *tp, const Angle3 *angles, s8 side);

void BigBogyAngleEffectDestroy(task *tp);

void SwingBigBogyEffectAngles(task *tp);

void AimBigBogyEffectAtPlayer(task *tp);

void ClearBigBogyEffectAngles(task *tp);

void RotateBigBogyEffectAngles(task *tp);

void BigBogyAngleEffectExec(task *tp);

Angle GetBigBogyArenaAngleDifference(const NJS_POINT3 *first, const NJS_POINT3 *second);

void DestroyBigBogyPursuitTask(task *tp);

task *CreateBigBogyPursuitTask(task *parent);

extern OBJ_LANDTABLE king_boom_boo_arena_land_and_chunk_resources_land_table;
extern OBJ_ITEMTABLE king_boom_boo_set_object_catalog_set_object_table;
extern OBJ_EDITTABLE *king_boom_boo_stage_main_word_state;
extern LIGHT king_boom_boo_arena_light_settings_lights[4];
extern TEX_PVMTABLE king_boom_boo_arena_texture_registries_texture_archive_table[];
extern NJS_TEXLIST **king_boom_boo_arena_texture_registries_texture_lists_2[];
extern NJS_TEXLIST king_boom_boo_boss_texture_registry_texture_list;
extern NJS_TEXLIST king_boom_boo_chunk_scene_assets_texture_list;
extern NJS_TEXLIST king_boom_boo_gauge_texture_list;
extern const SE_ENTRY king_boom_boo_stage_main_sound_entry[];
extern char king_boom_boo_set_b_big_bogy_s_bin_filename[];
extern char king_boom_boo_set_b_big_bogy_u_bin_filename[];
extern char king_boom_boo_modeltex_bossbogy_texture_name[];
extern char king_boom_boo_efftex_bossbogy_texture_name[];
extern char king_boom_boo_titletex_bossbogy_texture_name[];
extern char king_boom_boo_boss_02a_adx_filename[];
extern char king_boom_boo_mh0063_label[];
extern char king_boom_boo_se_ac_kbb_mlt_text[];

void EnemyClearGroupCounts(void);
s32 njReleaseTextureList(NJS_TEXLIST *);
void FreeStageDialogBanks(void);
s32 LoadStageDialogBanks(const char *);

void InitBigBogyStage(void);

void FreeBigBogyStage(void);

#include <Dolphin/GX/GXFrameBuffer.h>
#include <Dolphin/GX/GXTexture.h>
#include <Dolphin/GX/GXTransform.h>
#include <MAIN/ninja_matrix_identity_local.h>

void GetBigBogyCameraStep(const NJS_POINT3 *from, const NJS_POINT3 *to, u16 count,
                          NJS_VECTOR *output);

void StartBigBogyCameraPath(task *tp, u16 count);

void BigBogyPathCameraExec(task *tp);

void BigBogyPathCameraDestroy(task *tp);

task *CreateBigBogyPathCamera(task *parent, const BigBogyCameraPath *input);

void StartBigBogyCameraInterval(task *tp);

void EndBigBogyCameraInterval(task *);

void BigBogyIntervalCameraExec(task *tp);

void CopyBossShadowTexture(s32 size, void *out);

s32 IsBossOrbitReversed(void);

void ReverseBigBogyOrbit(task *tp);

f32 GetBigBogyArenaRadius(const NJS_POINT3 *point, NJS_VECTOR *out);

void GetBigBogyArenaOffsetPoint(const NJS_POINT3 *offset, NJS_POINT3 *out);

void GetBigBogyArenaRadialPoint(const NJS_VECTOR *input, f32 radius, NJS_POINT3 *out);

void GetBigBogyArenaPolarPoint(Angle angle, f32 radius, NJS_POINT3 *out);

void ProjectBigBogyArenaPoint(const NJS_POINT3 *position, f32 radius, NJS_POINT3 *out);


void AdjustBigBogyHeightToPlayer(task *tp);

void UpdateBigBogyCollision(task *tp);

void SteerBigBogyTowardPursuitTarget(task *tp);

void RunBigBogyCloseRangeAttack(task *tp);

Angle GetBigBogyArenaTangent(task *tp, const NJS_POINT3 *position);

void ClampBigBogyArenaRadius(task *tp, const NJS_POINT3 *input, NJS_POINT3 *output);

enum { BIGBOGY_PROJECTILE_DISTANCE = 6, BIGBOGY_RING_DISTANCE = 7 };
extern f32 king_boom_boo_fire_breath_runtime_settings_float_values_1[10];
extern Angle king_boom_boo_fire_breath_runtime_settings_angles_1;
extern const f32 king_boom_boo_arena_projectile_float_one;
task *CreateBigBogyBreathParticle(task *parent, const NJS_POINT3 *target, s8 kind);
s32 IsBigBogyBreathActive(void);
void GrowBogyFireBowl(task *tp);
void MoveBogyFireBowl(task *tp);
void SetBigBogyAngleEffectMode(task *tp, s8 mode);

void ResetBigBogyAngleEffect(task *tp);

void RumbleBigBogyHit(void);

void ApplyBigBogyKnockback(task *tp);

void ShrinkBogyFireBowl(task *tp);

void EndBogyFireBowlFlight(task *tp);

void TickBogyFireBowlFuse(task *tp);

void BogyFireBowlExec(task *tp);

void BigBogyBreathEmitterExec(task *tp);

task *CreateBigBogyBreathEmitter(task *parent, const NJS_POINT3 *position);

typedef struct BigBogyRenderControl {
    BigBogyControlPrefix state;
    NJS_MATRIX projection;
} BigBogyRenderControl;

size_assert(BigBogyRenderControl, BIGBOGY_CONTROL_BYTES);
static_assert(offsetof(BigBogyRenderControl, projection) == 0xB4);

extern s8 defaultObjectLightIndex;
extern f32 kingBoomBooShadowCameraDistance;
extern f32 kingBoomBooShadowViewDirectionScale;
extern f32 kingBoomBooShadowProjectionNear;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_36;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_46;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_6;
void DrawBigBogyTargetShadow(task *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void DrawChunkMotionControl(NJS_CNK_OBJECT *, MOTION_CTRL *);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njSetChunkMotionCallback(void (*callback)(NJS_CNK_OBJECT *));
void QueueShadowTexture(u32, const NJS_POINT3 *, f32, GXTexObj *, void *, NJS_MATRIX *);

void InstallBossModelPointCallback(task *tp);

void BossBogyExec_Display(task *tp);

void SetBigBogyShadowViewport(u32 size, const NJS_POINT3 *position, NJS_MATRIX *shadowProjection);

void GetBigBogyShadowMatrix(const NJS_POINT3 *position, Mtx result, s32 radial);

void BossBogyExec_DisplayShadow(task *tp);

s32 StopBigBogyPursuitIfIdle(task *tp);

void SetBigBogyMode(task *tp, s8 mode);

void ClearBigBogyCameraModeIfActive(task *tp);

typedef struct BigBogyCameraSequence {
    s8 kind;
    s16 transition;
    s16 duration;
    const NJS_POINT3 *position;
    Angle heading;
    CameraOrbitRequest orbit;
} BigBogyCameraSequence;
size_assert(BigBogyCameraSequence, 0x28);
static_assert(offsetof(BigBogyCameraSequence, position) == 8);
static_assert(offsetof(BigBogyCameraSequence, orbit) == 0x10);

extern const f32 kingBoomBooSequenceCameraRadius;
extern const f32 kingBoomBooSequenceCameraHeight;

task *CreateBigBogyIntervalCamera(task *parent, const BigBogyCameraSequence *input);

extern const f32 kingBoomBooHoverVariation;

void GolemSetCameraPosition(BigBogyAuxPrefix *aux, const NJS_POINT3 *position, const NJS_POINT3 *offset);
void CreateBossOmochaoHint(int player, int maximum, void *parent);

void RunBigBogyIntro(task *tp);

void OffsetBigBogyPointXZ(NJS_POINT3 *point, Angle angle, f32 distance);

void UpdateBigBogyMovement(task *tp);

void RunBigBogySandglassChase(task *tp);

void RunBigBogyDamagePhase(task *tp);

void RunBigBogyDefeatSequence(task *tp);

void BossBogyExec(task *tp);

extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_1;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_2;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_3;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_4;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_5;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_7;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_8;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_9;
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_10;
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_1;
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_2;
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_3;
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_4;





extern NJS_TEXLIST king_boom_boo_chunk_scene_assets_texture_list;

extern const NJS_TEXANIM king_boom_boo_arena_projectile_texture_animation_1;
extern const NJS_SPRITE king_boom_boo_arena_projectile_sprite_1;

extern const NJS_TEXANIM king_boom_boo_arena_projectile_texture_animation_2;
extern const NJS_SPRITE king_boom_boo_arena_projectile_sprite_2;

extern const NJS_TEXANIM king_boom_boo_arena_projectile_texture_animation_3;
extern const NJS_SPRITE king_boom_boo_arena_projectile_sprite_3;

extern const CCL_INFO king_boom_boo_arena_geometry_collision_shapes[2];

extern const SE_TBL king_boom_boo_stage_main_sound_table[20];

extern const SE_ENTRY king_boom_boo_stage_main_sound_entry[1];

Angle GetBigBogyOrbitHeading(task *tp);

f32 GetBigBogyHorizontalDistance(const NJS_POINT3 *from, const NJS_POINT3 *to, NJS_VECTOR *result);

void UpdateBigBogyHover(task *tp, f32 variation, f32 acceleration);

void SwingBigBogyHomeYaw(task *tp, s32 rollLimit, s32 yawOffset, s32 turnSpeed);

void SwingBigBogyAimYaw(task *tp, s32 rollLimit, s32 yawOffset, s32 turnSpeed);

void AdvanceBigBogyArenaVelocity(task *tp, f32 maxSpeed);

void AdvanceBigBogyOrbitVelocity(task *tp);

s32 MoveBigBogyToArenaRadius(task *tp, f32 acceleration, f32 boundSide);

void SelectBigBogyAngleEffectMode(task *tp);

void BogyFireBreathBExec(task *tp);

void SetBigBogyVectorXZ(NJS_POINT3 *point, Angle angle, f32 radius);

void FindNearestBigBogyTargetPoint(s8 count, const NJS_POINT3 *points, const NJS_POINT3 *target, NJS_POINT3 *result);

void BounceBigBogyPursuitChild(task *tp, NJS_POINT3 *position, f32 bounce, f32 gravity);

void PositionBigBogyPursuitChild(task *tp);

void MoveBigBogyPursuitChild(task *tp);

void WriteBigBogyWaveVertex(const NJS_POINT3 *point, f32 *output);

extern const NJS_POINT3 king_boom_boo_stage_main_points_2;
extern s32 king_boom_boo_moving_object_signed_words_7;
extern s32 king_boom_boo_moving_object_signed_words_8;
extern s32 king_boom_boo_moving_object_signed_words_9;
void UpdateBigBogyArenaBounds(task *tp);
task *CreateBigBogyBoss(const NJS_POINT3 *, Angle, const NJS_POINT3 *);

s32 SelectBigBogyActionKind(s32 kind);

s32 IsPlayerInBigBogyFrontArc(task *tp, f32 *horizontal);

void EndBigBogyCameraInterval(task *tp);

void PushBigBogyPointCamera(void *target, const NJS_POINT3 *point, s32 action);

s32 ShouldStopPlayerAtBogySandglass(task *tp);

void PlayBogySandglassHitSound(const void *owner);

void PlayBogySandglassTickSound(const void *owner);

void SpringStartSound(const void *owner);

void BogySandglassPostDraw(void);



void SpawnBigBogyStageBoss(task *tp);

#include <Dolphin/GX/GXTexture.h>

typedef struct BigBogyEffectInput {
    s8 selector[8];
    NJS_CNK_OBJECT *model;
    taskwk *work;
    s8 *mode;
    BigBogyAngleEffectAim aim;
} BigBogyEffectInput;

enum {
    BIGBOGY_EFFECT_MAGNITUDE = 1,
    BIGBOGY_EFFECT_ANGLE = 2,
};

size_assert(BigBogyEffectInput, 0x1C);
static_assert(offsetof(BigBogyEffectInput, model) == 8);
static_assert(offsetof(BigBogyEffectInput, aim.position) == 0x18);

extern Angle king_boom_boo_shadow_followup_angles_2[4][3];
extern char king_boom_boo_boss_bogy_exec_text[];
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_3;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_5;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_18;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_33;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_36;

extern u8 king_boom_boo_movement_settings_bytes;
extern NJS_POINT3 king_boom_boo_attack_transform_state_points_4;
extern NJS_POINT3 king_boom_boo_attack_transform_state_points_5;
extern const NJS_POINT3 king_boom_boo_boss_controller_points;

BigBogyAuxPrefix *CreateBossTaskWork(task *tp);
task *CreateBigBogyTargetSandglass(task *, task *);
task *CreateBigBogyArenaWave(task *, NJS_CNK_OBJECT *, NJS_CNK_OBJECT *);
task *CreateBossTitle(task *, const void *);
void CreateBigBogyPursuitChild(task *);
task *CreateBigBogyCollisionTask(void);
void CCL_SetRange(task *, f32);
void DisablePlayerPadRead(s32);
void SetGlobalLightAmbient(s32, f32);
void *MAlloc(u32 bytes);

task *CreateBigBogyAngleEffect(task *parent, const BigBogyEffectInput *input);

void SetBigBogyAngleEffectMode(task *tp, s8 mode);

void BlendBigBogyEffectAngles(task *tp);

void MOV_SetGravity(task *tp, f32 gravity);

void SetBossCameraTarget(task *tp);

task *CreateBigBogyBoss(const NJS_POINT3 *position, Angle yaw, const NJS_POINT3 *home);

typedef struct BigBogyWaveVertex {
    s8 active;
    Angle phase;
    f32 weight;
    NJS_POINT3 original;
} BigBogyWaveVertex;

typedef struct BigBogyWaveModel {
    s16 wordCount;
    Angle phase;
    BigBogyWaveVertex *vertices;
} BigBogyWaveModel;

typedef struct BigBogyWaveGeometry {
    NJS_CNK_OBJECT *object;
    s32 *originalVertices;
    NJS_MATRIX matrix;
    NJS_MATRIX inverse;
} BigBogyWaveGeometry;

typedef struct BigBogyWaveTask {
    BigBogyWaveModel *model;
    NJS_CNK_OBJECT *target;
} BigBogyWaveTask;

enum {
    BIGBOGY_WAVE_GEOMETRY_OFFSET = 0x10,
    BIGBOGY_WAVE_MODEL_SIZE = 0x78,
    BIGBOGY_WAVE_AMPLITUDE = 0,
    BIGBOGY_WAVE_PERIOD = 2,
    BIGBOGY_WAVE_MAX_WEIGHT = 3,
};

size_assert(BigBogyWaveVertex, 0x18);
size_assert(BigBogyWaveModel, 0xC);
size_assert(BigBogyWaveTask, 8);
size_assert(BigBogyWaveGeometry, BIGBOGY_WAVE_MODEL_SIZE - BIGBOGY_WAVE_GEOMETRY_OFFSET);
static_assert(offsetof(BigBogyWaveVertex, original) == 0xC);
static_assert(offsetof(BigBogyWaveGeometry, inverse) + BIGBOGY_WAVE_GEOMETRY_OFFSET == 0x48);

#define BIGBOGY_WAVE_GEOMETRY(model) \
    ((BigBogyWaveGeometry *)((u8 *)(model) + BIGBOGY_WAVE_GEOMETRY_OFFSET))

extern Angle king_boom_boo_fire_breath_runtime_settings_angles_2;
extern f32 king_boom_boo_fire_breath_runtime_settings_float_values_2[5];
extern const f32 king_boom_boo_create_big_bogy_wave_geometry_float_three;
extern const f32 king_boom_boo_arena_wave_float_zero;

void njMemCopy4(void *destination, const void *source, u32 words);
void njPushUnitMatrix(void);

BigBogyWaveModel *CreateBigBogyWaveGeometry(NJS_CNK_OBJECT *object, NJS_CNK_OBJECT *target);

void FreeBigBogyWaveGeometry(task *tp);

void UpdateBigBogyWaveVertices(task *tp);

task *CreateBigBogyArenaWave(task *parent, NJS_CNK_OBJECT *root, NJS_CNK_OBJECT *target);

u32 SetBigBogyPulseMaterialByte(void *owner, s32 value);

#include <include/boss/boss_bigbogy/projectile_work.h>

typedef struct BigBogyFlightStart {
    f32 blendStep;
    f32 blend;
    f32 speed;
    const NJS_POINT3 *parentPosition;
} BigBogyFlightStart;

size_assert(BigBogyFlightStart, 0x10);
static_assert(offsetof(BigBogyFlightStart, parentPosition) == 0xC);

enum {
    BIGBOGY_FLIGHT_SCALE = 0,
    BIGBOGY_FLIGHT_SCALE_STEP = 1,
    BIGBOGY_FLIGHT_HEIGHT = 3,
    BIGBOGY_PROJECTILE_ALPHA = 4,
    BIGBOGY_PROJECTILE_DURATION = 5,
};


void GrowBogyFireBowl(task *tp);

void MoveBogyFireBowl(task *tp);

void BogyFireBowlExec_DisplayDelayed(task *tp);

task *CreateBigBogyBreathParticle(task *parent, const NJS_POINT3 *target, s8 kind);

s32 IsBigBogyBreathActive(void);

extern char king_boom_boo_bogy_fire_bowl_exec_text[];
extern char king_boom_boo_bogy_colli_exec_text[];
extern Angle king_boom_boo_pursuit_angles;
extern s32 king_boom_boo_pursuit_signed_words[10];
extern s8 king_boom_boo_pursuit_byte_state[];
extern const f32 king_boom_boo_pursuit_float_zero;

void ObjectEGhost(task *);
task *CreateBogySandglass(const NJS_POINT3 *, Angle, u8, s32);
void StartBigBogyVariantAction(task *);

void SetBigBogyHorizontalAcceleration(task *tp, f32 acceleration);

void StartBigBogyTimedAction(task *tp);

void SelectBigBogyOpeningAction(task *tp);

Angle RotateBigBogyArenaPoint(task *tp, const NJS_POINT3 *point, Angle amount, NJS_POINT3 *result);

void BogyFireBowlExec_Destroy(task *tp);

task *CreateBogyFireBowl(void *owner, void *input);

void BogyColliExec_Destroy(task *tp);

void BogyColliExec(task *tp);

task *CreateBigBogyCollisionTask(void);

task *CreateBigBogyTargetSandglass(task *owner, task *parent);

task *InitBigBogyPursuitChild(task *tp);

void CreateBigBogyPursuitChild(task *tp);

s8 TryBigBogyPursuitHit(task *tp);

void WaitBigBogyDoorTrigger(task *tp);



void GetBigBogyPlayerDistanceAndHeading(task *tp, f32 *horizontal, Angle *heading)
{
    u8 frame_padding[0x10]; // stack padding
    BigBogyFacingResult result;
    GetBigBogyPlayerFacing(tp, &result);
    if (horizontal != NULL) *horizontal = result.horizontal;
    if (heading != NULL) *heading = result.heading;
}

Angle GetBigBogyOrbitHeading(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *movement = (MOVE_WORK *)tp->mwp;
    NJS_VECTOR displacement;
    u32 angle;

    displacement.x = work->pos.x - movement->HomePos.x;
    displacement.y = work->pos.y - movement->HomePos.y;
    displacement.z = work->pos.z - movement->HomePos.z;
    angle = (u16)((s32)(10430.38043493439 *
                             atan2f(displacement.x, displacement.z)) + 0x4000);
    if (work->flag & 0x100) {
        angle += 0x8000;
    }
    return (u16)angle;
}

s32 SelectBigBogyActionKind(s32 kind)
{
    task *boss;
    s32 result;

    switch ((s8)kind) {
    case 1:
        result = 1;
        break;
    case 2:
        result = 2;
        break;
    case 3:
        boss = GetBigBogyTask();
        if (boss == NULL)
            return -1;
        if (((BigBogyAuxPrefix *)boss->awp)->work.work.sb[1] > 0)
            return 4;
        return 6;
    case 4:
        return 6;
    default:
        return -1;
    }
    return result;
}

s32 IsBossOrbitReversed(void)
{
    task *tp = GetBigBogyTask();
    if (tp == NULL) {
        return -1;
    }
    if (tp->twp->flag & 0x100) {
        return 1;
    }
    return 0;
}

task *GetBigBogyTask(void)
{
    if (king_boom_boo_actor_task_slot_task)
        return king_boom_boo_actor_task_slot_task;
    return 0;
}

s32 GetBigBogyMode(void)
{
    task *tp = GetBigBogyTask();
    if (!tp)
        return -1;
    return (u8)tp->twp->mode;
}

f32 GetBigBogyHorizontalDistance(const NJS_POINT3 *from, const NJS_POINT3 *to, NJS_VECTOR *result)
{
    NJS_VECTOR delta;
    f32 distance;

    SubtractVectors(to, from, &delta);
    distance = sqrtf(delta.x * delta.x + delta.z * delta.z);
    if (result != NULL) {
        *result = delta;
    }
    return distance;
}

s32 GetBigBogyVariant(void)
{
    task *boss = GetBigBogyTask();
    BigBogyAuxPrefix *aux;
    if (boss == NULL) return -1;
    aux = (BigBogyAuxPrefix *)boss->awp;
    return (s32)BIGBOGY_AUX_CAMERA_TAIL(aux)->variant;
}

void ReverseBigBogyOrbit(task *tp)
{
    taskwk *work = tp->twp;
    if (work->flag & 0x100) {
        work->flag &= ~0x100;
    } else {
        work->flag |= 0x100;
    }
}

void SetBigBogyPlayerControlMode(task *tp, s8 mode)
{
    anywk *owned = ((BigBogyAuxPrefix *)tp->awp)->control;
    switch (mode) {
    case 0:
        sa2GameState.playerStatus.playerFlags[0] |= 2;
        sa2GameState.playerStatus.playerFlags[0] &= ~4U;
        break;
    case 1:
        sa2GameState.playerStatus.playerFlags[0] |= 4;
        sa2GameState.playerStatus.playerFlags[0] &= ~2U;
        break;
    default:
        return;
    }
    owned->work.sb[0] = mode;
}

void SetBossCameraTarget(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    NJS_POINT3 offset;
    offset.x = 0.0f;
    offset.y = 40.0f;
    offset.z = 0.0f;
    GolemSetCameraPosition(aux, &work->pos, &offset);
}

const NJS_POINT3 king_boom_boo_boss_controller_points = {
ASSET_king_boom_boo_boss_controller_points
};

// DEV: original bug - The constructor returns without assigning a result, which its stage initializer ignores.
task *CreateBigBogyBoss(const NJS_POINT3 *position, Angle yaw, const NJS_POINT3 *home)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_2, BossBogyExec, king_boom_boo_boss_bogy_exec_text);
    taskwk *work;
    BigBogyAuxPrefix *aux;
    BigBogyControlPrefix *control;
    MOVE_WORK *movement;
    NJS_POINT2 delta;
    u8 frameTail[4]; // stack padding
    NJS_POINT3 cameraPosition;
    u8 cameraReserve[4]; // stack padding
    BigBogyEffectInput firstEffect;
    u8 firstRecordReserve[4]; // stack padding
    BigBogyEffectInput secondEffect;
    NJS_POINT3 arenaOrigin;
    u8 arenaReserve[4]; // stack padding
    u32 textureBytes;

    if (tp == NULL)
        return;
    work = tp->twp;
    aux = CreateBossTaskWork(tp);
    control = syCalloc(1, BIGBOGY_CONTROL_BYTES);
    if (control == NULL) {
        FreeTask(tp);
        return;
    }
    aux->control = &control->work;
    MotionInit((MOTION_CTRL *)aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT], (MOTION_TABLE *)king_boom_boo_boss_controller_motion_table_records);
    movement = (MOVE_WORK *)tp->mwp;
    king_boom_boo_actor_task_slot_task = tp;

    movement->HomePos = *home;
    movement->BottomY = home->y;
    work->pos = *position;
    work->ang.y = yaw;
    work->scl.x = work->scl.y = work->scl.z = 1.0f;
    delta.x = work->pos.x - movement->HomePos.x;
    delta.y = work->pos.x - movement->HomePos.z;
    movement->BoundSide = sqrtf(delta.x * delta.x + delta.y * delta.y);
    MOV_SetGravity(tp, -0.0199999996f);
    work->mode = 0;
    control->work.work.sb[1] = 0;
    control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] = 2;
    BIGBOGY_AUX_CAMERA_TAIL(aux)->variant = (f32)(s8)king_boom_boo_movement_settings_bytes;

    control->work.work.ptr[BIGBOGY_CONTROL_HIT_SLOT] = CreateBigBogyPursuitTask(tp);
    CreateBigBogyPursuitChild((task *)control->work.work.ptr[BIGBOGY_CONTROL_HIT_SLOT]);
    control->work.work.ptr[3] = CreateBigBogyTargetSandglass(tp, (task *)control->work.work.ptr[BIGBOGY_CONTROL_HIT_SLOT]);
    RotateBigBogyArenaPoint(tp, &work->pos, -0x5000, &cameraPosition);
    SetPlayerPositionWithHistory(0, cameraPosition.x, cameraPosition.y, cameraPosition.z);
    CCL_Init(tp, (CCL_INFO *)king_boom_boo_boss_controller_collision_shapes, 11, 3);
    tp->twp->cwp->flag &= ~0x40;
    CCL_SetRange(tp, 400.0f);
    CreateBigBogyCollisionTask();
    CreateBossTitle(tp, &king_boom_boo_boss_title_glyphs_and_style_text_data_records);
    control->object10 = CreateBigBogyPulse(tp, NULL);

    firstEffect.selector[0] = 0;
    firstEffect.model = &king_boom_boo_ninja_vertex_assets_chunk_object_5;
    firstEffect.work = work;
    firstEffect.mode = &work->smode;
    firstEffect.aim.position = &king_boom_boo_attack_transform_state_points_4;
    firstEffect.aim.heading = &work->ang.y;
    control->effect28 = CreateBigBogyAngleEffect(tp, &firstEffect);
    secondEffect.selector[0] = 1;
    secondEffect.model = &king_boom_boo_ninja_vertex_assets_chunk_object_3;
    secondEffect.work = work;
    secondEffect.mode = &work->smode;
    secondEffect.aim.position = &king_boom_boo_attack_transform_state_points_5;
    secondEffect.aim.heading = &work->ang.y;
    control->effect24 = CreateBigBogyAngleEffect(tp, &secondEffect);
    control->model18 = CreateBigBogyArenaWave(tp, &king_boom_boo_ninja_vertex_assets_chunk_object_36, &king_boom_boo_ninja_vertex_assets_chunk_object_33);
    control->model1C = CreateBigBogyArenaWave(tp, &king_boom_boo_ninja_vertex_assets_chunk_object_36, &king_boom_boo_ninja_vertex_assets_chunk_object_18);
    control->ambient = 0.600000024f;
    SetGlobalLightAmbient(2, control->ambient);

    SetBigBogyPlayerControlMode(tp, 0);
    arenaOrigin = king_boom_boo_boss_controller_points;
    MakeBigBogyArenaTargetPoints(&arenaOrigin, 8, control->camera_positions);
    SetMotionSkip((MOTION_CTRL *)aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT], 0);
    DisablePlayerPadRead(0);
    tp->disp = BossBogyExec_Display;
    tp->dest = DestroyBigBogyBoss;

    textureBytes = GXGetTexBufferSize(256, 256, GX_TF_IA4, GX_FALSE, 0);
    control->texture_pixels = MAlloc(textureBytes);
    GXInitTexObj(&control->texture, control->texture_pixels, 256, 256, GX_TF_IA4, GX_CLAMP, GX_CLAMP, GX_FALSE);
    GXInitTexObjLOD(&control->texture, GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);
    tp->disp_shad = BossBogyExec_DisplayShadow;
}

void DestroyBigBogyBoss(task *tp)
{
    u8 frame_padding[8]; // stack padding
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    BigBogyControlPrefix *control = (BigBogyControlPrefix *)aux->control;
    Serif_Stop();
    if (control->texture_pixels != NULL) {
        syFree(control->texture_pixels);
        control->texture_pixels = NULL;
    }
    DestroyBossTaskWork(tp);
    king_boom_boo_actor_task_slot_task = NULL;
}

void UpdateBigBogyHover(task *tp, f32 variation, f32 acceleration)
{
    u8 framePad[8]; // stack padding
    taskwk *work = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    f32 homeY;
    f32 floorY;

    if (work->pos.y < move->HomePos.y) {
        move->Acc.y += acceleration + variation * (0.000030517578125f * (f32)rand());
    }
    homeY = move->HomePos.y;
    floorY = move->BottomY;
    if (homeY >= floorY) {
        if (work->pos.y < homeY - 4.0f) {
            move->Velo.y = 0.0f;
        }
    } else if (work->pos.y <= floorY) {
        move->Velo.y = 0.0f;
    }
    move->Acc.y *= 0.96f;
}

void SwingBigBogyHomeYaw(task *tp, s32 rollLimit, s32 yawOffset, s32 turnSpeed)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    s32 target;
    s16 flags;
    s32 turnFlag;

    if (work->ang.z < rollLimit) {
        work->ang.z += 0x100;
    }
    turnFlag = work->flag & 0x200;
    if (turnFlag) {
        target = yawOffset + move->HomeAng.y;
    } else {
        target = move->HomeAng.y - yawOffset;
    }
    target &= 0xFFFF;
    work->ang.y = AdjustAngle(work->ang.y, target, turnSpeed);
    work->ang.y = (u16)work->ang.y;
    if (work->ang.y == target) {
        flags = work->flag;
        turnFlag = flags & 0x200;
        if (turnFlag) {
            work->flag = flags & ~0x200;
        } else {
            work->flag = flags | 0x200;
        }
    }
}

void SwingBigBogyAimYaw(task *tp, s32 rollLimit, s32 yawOffset, s32 turnSpeed)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    s32 target;
    s16 flags;
    s32 turnFlag;

    if (work->ang.z < rollLimit) {
        work->ang.z += 0x100;
    }
    turnFlag = work->flag & 0x200;
    if (turnFlag) {
        target = yawOffset + move->AimAng.y;
    } else {
        target = move->AimAng.y - yawOffset;
    }
    target &= 0xFFFF;
    work->ang.y = AdjustAngle(work->ang.y, target, turnSpeed);
    work->ang.y = (u16)work->ang.y;
    if (work->ang.y == target) {
        flags = work->flag;
        turnFlag = flags & 0x200;
        if (turnFlag) {
            work->flag = flags & ~0x200;
        } else {
            work->flag = flags | 0x200;
        }
    }
}

void AdvanceBigBogyMotionPhases(task *tp)
{
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;

    move->Phase.x = (Angle)((f32)move->Phase.x +
                            (256.0f + 256.0f * ((1.0f / 32768.0f) * (f32)rand())));
    move->Phase.y += 0x200;
    move->Phase.z = (Angle)((f32)move->Phase.z +
                            (512.0f + 336.0f * ((1.0f / 32768.0f) * (f32)rand())));
}

void EaseBigBogyMotionPhases(task *tp, Angle delta)
{
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    move->Phase.x = AdjustAngle(move->Phase.x, 0, delta);
    move->Phase.y = AdjustAngle(move->Phase.y, 0, delta);
    move->Phase.z = AdjustAngle(move->Phase.z, 0, delta);
}

void ClearBigBogyMotionPhases(task *tp)
{
    MOVE_WORK *move = GET_MOVE_WORK(tp);

    move->Phase.x = 0;
    move->Phase.y = 0;
    move->Phase.z = 0;
}

void SetBigBogyHorizontalAcceleration(task *tp, f32 acceleration)
{
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    movement->Acc.x = acceleration;
    movement->Acc.z = 0.0f;
    movement->Velo.x *= 0.959999979f;
    movement->Velo.z *= 0.959999979f;
}

s32 TurnBigBogyTowardPlayer(task *tp, Angle rate, Angle limit)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    Angle target;
    Angle diff;
    Angle side;
    if (limit == 0)
        return MOV_TurnToPlayer2(tp, rate, 0);
    target = MOV_CalcPlayerAngle(tp, 0);
    diff = DiffAngle(move->HomeAng.y, target);
    side = SubAngle(move->HomeAng.y, target);
    if (diff > limit)
        diff = limit;
    if (side > 0)
        target = move->HomeAng.y + diff;
    else
        target = move->HomeAng.y - diff;
    work->ang.y = AdjustAngle(work->ang.y, target, rate);
    return DiffAngle(work->ang.y, target);
}

Angle TurnBigBogyTowardHomeYaw(task *tp, Angle delta)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    work->ang.y = AdjustAngle(work->ang.y, move->HomeAng.y, delta);
    return DiffAngle(work->ang.y, move->HomeAng.y);
}

void LowerBigBogyHomeHeight(task *tp, f32 rate)
{
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    if (move->HomePos.y > move->BottomY) {
        move->HomePos.y -= rate;
        if (move->HomePos.y < move->BottomY)
            move->HomePos.y = move->BottomY;
    }
}

const f32 kingBoomBooHoverVariation =
ASSET_lbl_85_rodata_510
;

void AdjustBigBogyHeightToPlayer(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    const taskwk *player = playertwp[0];
    NJS_POINT3 playerPosition = player->pos;
    f32 ceiling;

    if (playerPosition.y > 100.0 + move->BottomY) {
        move->HomePos.y = playerPosition.y - 100.0;
        if (work->pos.y < move->HomePos.y)
            work->pos.y += 2.0f;
    } else {
        move->HomePos.y = move->BottomY;
        if (move->HomePos.y > 100.0 + move->BottomY)
            work->pos.y -= 2.0f;
    }
    if ((s8)work->mode != 5) {
        if (work->pos.y >= (ceiling = 40.0f + move->BottomY))
            work->pos.y = ceiling;
    } else {
        if (work->pos.y >= (ceiling = (40.0f + move->BottomY) - 20.0f))
            work->pos.y = ceiling;
    }
}

void AdvanceBigBogyArenaVelocity(task *tp, f32 maxSpeed) {
    NJS_VECTOR step;
    NJS_VECTOR horizontal_velocity;
    NJS_VECTOR next_position;
    taskwk *work;
    MOVE_WORK *move;
    f32 speed;
    s32 heading;

    work = tp->twp;
    move = (MOVE_WORK *)tp->mwp;
    horizontal_velocity = move->Velo;
    horizontal_velocity.y = 0.0f;
    speed = move->Acc.x + njScalor(&horizontal_velocity);
    if (speed > maxSpeed) {
        speed = maxSpeed;
    }
    ClampBigBogyArenaRadius(tp, &work->pos, &next_position);
    step.x = speed * njSin(move->HomeAng.y);
    next_position.x += step.x;
    step.z = speed * njCos(move->HomeAng.y);
    next_position.z += step.z;
    heading = (s32)(10430.38043493439 * atan2f(next_position.x - work->pos.x, next_position.z - work->pos.z));
    move->Velo.x = speed * njSin(heading);
    move->Velo.z = speed * njCos(heading);
}

void AdvanceBigBogyOrbitVelocity(task *tp) {
    NJS_VECTOR step;
    NJS_VECTOR *velocity;
    NJS_VECTOR horizontal_velocity;
    NJS_VECTOR next_position;
    taskwk *work;
    MOVE_WORK *move;
    f32 maxSpeed;
    f32 speed;
    s32 heading;

    work = tp->twp;
    move = (MOVE_WORK *)tp->mwp;
    velocity = &move->Velo;
    horizontal_velocity = *velocity;
    horizontal_velocity.y = 0.0f;
    speed = move->Acc.x + njScalor(&horizontal_velocity);
    maxSpeed = move->CliffHeight;
    if (speed > maxSpeed) {
        speed = maxSpeed;
    }
    ClampBigBogyArenaRadius(tp, &work->pos, &next_position);
    step.x = speed * njSin(move->HomeAng.y);
    next_position.x += step.x;
    step.z = speed * njCos(move->HomeAng.y);
    next_position.z += step.z;
    heading = GetBigBogyOrbitHeading(tp);
    velocity->x = speed * njSin(heading);
    velocity->z = speed * njCos(heading);
}

s32 IsPlayerInBigBogyFrontArc(task *tp, f32 *horizontal)
{
    BigBogyFacingResult result;
    GetBigBogyPlayerFacing(tp, &result);
    if (horizontal)
        *horizontal = result.horizontal;
    if (result.horizontal < 200.0f) {
        if (result.heading < 0x4000)
            return 1;
        else
            return 0;
    }
    return 0;
}

const Angle3 king_boom_boo_boss_controller_angles = {0, 0, 0};

void UpdateBigBogyMovement(task *tp)
{
    BigBogyControlPrefix *control;
    BigBogyAuxPrefix *aux;
    f32 *cameraWork;
    taskwk *work;
    MOVE_WORK *move;
    NJS_POINT3 *position;
    NJS_VECTOR *accelWork;
    f32 dx;
    f32 squaredX;
    f32 dz;
    f32 speedLimit;
    f32 acceleration;
    f32 maxSpeed;
    f32 speed;
    f32 nextSpeed;
    u8 cameraMode;
    u8 currentMode;
    u8 mode;

    work = tp->twp;
    aux = (BigBogyAuxPrefix *)tp->awp;
    control = (BigBogyControlPrefix *)aux->control;
    cameraWork = (f32 *)aux;
    move = (MOVE_WORK *)tp->mwp;
    cameraMode = (u8)BIGBOGY_CONTROL_CAMERA_MODE(control);
    switch ((s8)cameraMode) {
    case 0: {
        NJS_VECTOR horizontal_velocity;
        BigBogyFacingResult facing;
        NJS_VECTOR player_velocity;
        Angle3 launch_angle;
        NJS_POINT3 hit_position;
        NJS_POINT3 player_position;
        s8 collider;
        s8 hit;
        task *hitChild;
        taskwk *childWork;

        move->HomeAng.y = GetBigBogyOrbitHeading(tp);
        position = &work->pos;
        accelWork = &move->Acc;
        accelWork->y += move->Gravity;
        move->Velo.y += accelWork->y;
        work->pos.y += move->Velo.y;
        horizontal_velocity = move->Velo;
        horizontal_velocity.y = 0.0f;
        speed = move->Acc.x + njScalor(&horizontal_velocity);
        GetBigBogyPlayerFacing(tp, &facing);
        if (facing.heading < 0x2AAA) {
            maxSpeed = move->CliffHeight;
        } else {
            maxSpeed = 0.5f * move->CliffHeight;
        }
        if (speed > maxSpeed) {
            speed = maxSpeed;
        }
        if ((s32)(work->flag & 0x800) == 0) {
            AdvanceBigBogyArenaVelocity(tp, maxSpeed);
        } else {
            SetBigBogyVectorXZ(&move->Velo, (s32)(10430.38043493439 * atan2f(move->AimPos.x - work->pos.x, move->AimPos.z - work->pos.z)), speed);
        }
        position->x += move->Velo.x;
        position->z += move->Velo.z;
        accelWork->x = 0.0f;
        accelWork->y = 0.0f;
        accelWork->z = 0.0f;
        if (work->mode != 0) {
            if ((work->pos.y < (move->BottomY - 4.0f)) && (move->Velo.y < 0.0f)) {
                move->Velo.y = 0.0f;
                work->pos.y = move->BottomY - 4.0f;
            }
        } else if ((work->pos.y < ((2e+01f) + move->BottomY)) && (move->Velo.y < 0.0f)) {
            move->Velo.y = 0.0f;
            work->pos.y = (2e+01f) + move->BottomY;
        }
        if (SetBigBogyFollowerTarget(BIGBOGY_CONTROL_OBJECT0C(control), BIGBOGY_CONTROL_HIT(control)) == 0) {
            for (collider = 0; collider <= 7; ++collider) {
                CCL_SetAttackPower(tp, collider, 0);
            }
            SetBigBogyMode(tp, 8);
        }
        if (CCL_IsHitPlayer(tp) != NULL) {
            launch_angle = king_boom_boo_boss_controller_angles;
            if (GetBigBogyArenaRadius(&playertwp[0]->pos, &player_velocity) < 1.3e+02f) {
                if (njScalor(&player_velocity) > 0.0f) {
                    njUnitVector(&player_velocity);
                }
                player_velocity.x *= -3.0f;
                if (playertwp[0]->pos.y < -25.0f) {
                    player_velocity.y = 2.0f;
                } else {
                    player_velocity.y = 0.0f;
                }
                player_velocity.z *= -3.0f;
            } else {
                player_velocity.x = 3.0f;
                if (playertwp[0]->pos.y < -25.0f) {
                    player_velocity.y = 2.0f;
                } else {
                    player_velocity.y = 0.0f;
                }
                player_velocity.z = 0.0f;
                if ((f32)DiffAngle((s32)(f32)MOV_CalcPlayerAngle(tp, 0), work->ang.y) < 16384.0f) {
                    launch_angle.y = move->HomeAng.y;
                } else {
                    launch_angle.y = move->HomeAng.y + 0x8000;
                }
                SetPlayerLaunchVelocityAndRotation(0, &player_velocity, &launch_angle, 0x3C);
            }
        } else {
            currentMode = (u8)work->mode;
            if (((s8)currentMode != 5) && ((s8)currentMode != 0) && ((s8)currentMode != 6) && ((s8)(u8)playertwp[0]->mode == 0xF)) {
                if (control->child != NULL) {
                    EndBogyFireBowlFlight(control->child);
                    control->child = NULL;
                }
                if (work->mode == 7) {
                    SE_CallTimed(0xA, tp, 1, 0, 0x3C);
                    SE_SetVoiceVolume(tp, 0xA, 0x64);
                }
                SetBigBogyMode(tp, 5);
            }
        }
        mode = (u8)work->mode;
        if (((s8)mode != 0) && ((s8)mode != 6)) {
            SetBossCameraTarget(tp);
            return;
        }
        hit = 0;
        if ((s8)mode == 6) {
            hitChild = BIGBOGY_CONTROL_HIT(control)->ctp;
            if (hitChild != NULL) {
                childWork = hitChild->twp;
                hit_position = childWork->pos;
                player_position = playertwp[0]->pos;
                dx = hit_position.x - player_position.x;
                squaredX = dx * dx;
                dz = hit_position.z - player_position.z;
                if (sqrtf(squaredX + (dz * dz)) < (3e+02f)) {
                    SetBossCameraTarget(tp);
                    cameraWork[(BIGBOGY_AUX_CAMERA_TAIL_OFFSET + offsetof(BigBogyAuxCameraTail, camera_target.y)) / sizeof(f32)] = 7.0f + move->BottomY;
                    hit = 1;
                }
            }
        } else {
            hit = 1;
        }
        if (hit != 0)
            return;
        SetBossCameraTarget(tp);
        return;
    }
    case 2:
        BIGBOGY_AUX_CAMERA_TAIL(cameraWork)->camera_target = work->pos;
        if ((s8)(u8)control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] == 6) {
            cameraWork[(BIGBOGY_AUX_CAMERA_TAIL_OFFSET + offsetof(BigBogyAuxCameraTail, camera_target.y)) / sizeof(f32)] = move->BottomY - (1e+01f);
            return;
        }
        break;
    case 3: {
        NJS_VECTOR horizontal_speed;
        NJS_VECTOR horizontal_acceleration;
        NJS_POINT3 aim_snapshot;

        move->HomeAng.y = GetBigBogyOrbitHeading(tp);
        move->Acc.y += move->Gravity;
        move->Velo.y += move->Acc.y;
        work->pos.y += move->Velo.y;
        if ((s32)(work->flag & 0x800) == 0) {
            AdvanceBigBogyArenaVelocity(tp, move->CliffHeight);
        } else {
            horizontal_speed = move->Velo;
            horizontal_acceleration = move->Acc;
            horizontal_speed.y = 0.0f;
            horizontal_acceleration.y = 0.0f;
            acceleration = njScalor(&horizontal_acceleration);
            nextSpeed = njScalor(&horizontal_speed);
            nextSpeed += acceleration;
            speedLimit = move->CliffHeight;
            if (nextSpeed > speedLimit) {
                nextSpeed = speedLimit;
            }
            aim_snapshot = move->AimPos;
            SetBigBogyVectorXZ(&move->Velo, (s32)(10430.38043493439 * atan2f(aim_snapshot.x - work->pos.x, aim_snapshot.z - work->pos.z)), nextSpeed);
        }
        work->pos.x += move->Velo.x;
        work->pos.z += move->Velo.z;
        move->Acc.x *= 0.0f;
        move->Acc.y *= 0.0f;
        move->Acc.z *= 0.0f;
        if ((work->pos.y < move->BottomY) && (move->Velo.y < 0.0f)) {
            move->Velo.y = 0.0f;
            work->pos.y = move->BottomY;
        }
        BIGBOGY_AUX_CAMERA_TAIL(cameraWork)->camera_target = work->pos;
        cameraWork[(BIGBOGY_AUX_CAMERA_TAIL_OFFSET + offsetof(BigBogyAuxCameraTail, camera_target.y)) / sizeof(f32)] += 7.0f;
        return;
    }
    case 5:
        BIGBOGY_AUX_CAMERA_TAIL(cameraWork)->camera_target = work->pos;
        cameraWork[(BIGBOGY_AUX_CAMERA_TAIL_OFFSET + offsetof(BigBogyAuxCameraTail, camera_target.y)) / sizeof(f32)] += 12.0f;
        return;
    default:
        move->Acc.y += move->Gravity;
        move->Velo.y += move->Acc.y;
        work->pos.y += move->Velo.y;
        move->Acc.y = 0.0f;
        if ((work->pos.y < (move->BottomY - 4.0f)) && (move->Velo.y < 0.0f)) {
            move->Velo.y = 0.0f;
            work->pos.y = move->BottomY - 4.0f;
        }
        SetBossCameraTarget(tp);
        break;
    }
}

void UpdateBigBogyCollision(task *tp)
{
    u8 framePad[8]; // stack padding
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    taskwk *work;

    work = tp->twp;
    if ((s8)BIGBOGY_CONTROL_CAMERA_MODE((BigBogyControlPrefix *)aux->control) == 0) {
        NJS_POINT3 collisionCenter;
        CCL_SetInfoCenter(tp, 5, &king_boom_boo_attack_transform_state_points_1);
        CCL_SetInfoCenter(tp, 6, &king_boom_boo_attack_transform_state_points_2);
        collisionCenter = king_boom_boo_attack_transform_state_points_6;
        collisionCenter.y -= 10.0f;
        CCL_SetInfoCenter(tp, 7, &collisionCenter);
    }
    if ((s8)work->mode != 0) {
        CCL_Entry(tp);
    }
}

void StartBigBogyTimedAction(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    anywk *control = aux->control;

    SetMotionLink((MOTION_CTRL *)aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT], 19);
    work->wtimer = king_boom_boo_movement_settings_big_bogy_setting_records[(s8)(s32)BIGBOGY_AUX_CAMERA_TAIL(aux)->variant - 1].mode * 60;
    control->work.sb[1] = 0;
    control->work.sb[BIGBOGY_CONTROL_PHASE_BYTE] = 2;
    SetBigBogyMode(tp, 2);
}

void StartBigBogyVariantAction(task *tp)
{
    struct { task *owner;
    BigBogyAuxPrefix *aux; } access;
    access.owner = tp;
    access.aux = (BigBogyAuxPrefix *)tp->awp;
    access.aux->work.work.sb[1] = king_boom_boo_movement_settings_big_bogy_setting_records[
        (s8)(s32)BIGBOGY_AUX_CAMERA_TAIL(access.aux)->variant - 1].opaque_mode_byte;
    SetBigBogyMode(access.owner, 4);
}
/** Switch to pursuit when the target is acquired, or reposition when the target is lost. */
s32 CheckBigBogyHitTransition(task *tp)
{
    struct { task *owner;
    s8 status; } query;
    query.owner = tp;
    query.status = TryBigBogyPursuitHit((task *)((BigBogyAuxPrefix *)query.owner->awp)->control->work.ptr[BIGBOGY_CONTROL_HIT_SLOT]);
    if (query.status == 1) {
        SetBigBogyMode(query.owner, 3);
        return 1;
    }
    if (query.status == -1) {
        SetBigBogyMode(query.owner, 8);
        return 1;
    }
    return 0;
}
/** Advance King Boom Boo's attack sequence, using the hover timer to defer the next firing pattern. */
s32 ChooseBigBogyNextAction(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    anywk *control = aux->control;
    s32 result = SelectBigBogyActionKind(control->work.ub[2]);

    switch ((s8)result) {
    case 2:
        SetMotionLink(aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT], 18);
        SetBigBogyMode(tp, 2);
        result = 2;
        break;
    case 4:
        SetBigBogyMode(tp, 4);
        break;
    case 6:
        if (work->smode < 3) {
            SetBigBogyMode(tp, 6);
        } else {
            SetBigBogyMode(tp, 1);
        }
        break;
    case 1:
        SetMotionLink(aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT], 18);
        control->work.ub[1] = 0;
        control->work.ub[2] = 2;
        work->wtimer = king_boom_boo_movement_settings_big_bogy_setting_records[
            (s8)(s32)BIGBOGY_AUX_CAMERA_TAIL(aux)->variant - 1].mode * 60;
        SetBigBogyMode(tp, 2);
        result = 2;
        break;
    default:
        SetBigBogyMode(tp, 1);
        result = 1;
        break;
    }
    return result;
}
/** Reset the outgoing attack child and flight pose before entering the new phase. */
void SetBigBogyMode(task *tp, s8 mode)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    BigBogyControlPrefix *control = (BigBogyControlPrefix *)aux->control;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;

    if (control->child != NULL) {
        FreeTask(control->child);
        control->child = NULL;
    }
    {
        Angle pitch = 0;
        Angle roll = 0;
        work->ang.x = pitch;
        work->ang.z = roll;
    }
    work->flag &= ~0x800;
    if (move->ViewAngle != 0)
        move->ViewAngle = 0;
    work->mode = mode;
    work->smode = 0;
}

void SelectBigBogyOpeningAction(task *tp)
{
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    u16 duration = king_boom_boo_movement_settings_big_bogy_setting_records[(s8)(s32)BIGBOGY_AUX_CAMERA_TAIL(aux)->variant - 1].mode * 60;
    if (duration)
        StartBigBogyTimedAction(tp);
    else
        StartBigBogyVariantAction(tp);
}

void AnimateBigBogyHover(task *tp)
{
    u8 frame_padding[16]; // stack padding

    MOTION_CTRL *motion = (MOTION_CTRL *)((BigBogyAuxPrefix *)tp->awp)->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT];
    UpdateBigBogyHover(tp, (*(const f32 *)&kingBoomBooHoverVariation), 0.100000001f);
    AdvanceBigBogyMotionPhases(tp);
    MotionControl(motion);
    UpdateBigBogyMovement(tp);
}
/** Play the opening camera sequence before handing control back for the arena chase. */
void RunBigBogyIntro(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    BigBogyControlPrefix *control = (BigBogyControlPrefix *)aux->control;
    Angle yaw;
    Angle heading;
    BigBogyCameraSequence sequence;
    CameraOrbitRequest orbit;
    NJS_POINT3 offset;
    u16 previous;

    switch ((s8)work->smode) {
    case 0:
        BIGBOGY_CONTROL_CAMERA_MODE(control) = 0;
        work->wtimer = 360;
        {
            BigBogyAuxPrefix *introAux = aux;
            BossGaugeGCCreate(tp, &BIGBOGY_AUX_CAMERA_TAIL(introAux)->variant);
        }
        orbit.speed = 1.0f;
        yaw = work->ang.y - 0xA000;
        orbit.yaw = yaw;
        offset.y = 60.0f;
        offset.x = offset.z = 0.0f;
        GolemSetCameraPosition(aux, &work->pos, &offset);
        orbit.target = &BIGBOGY_AUX_CAMERA_TAIL(aux)->camera_target;
        orbit.first_distance = 220.0f;
        orbit.second_distance = 130.0f;
        orbit.rotation = 0x6000;
        sequence.orbit = orbit;
        sequence.kind = 1;
        sequence.transition = 20;
        sequence.duration = 50;
        sequence.position = &BIGBOGY_CONTROL_HIT(control)->ctp->twp->pos;
        heading = work->ang.y + 0x8000;
        sequence.heading = heading;
        control->object20 = CreateBigBogyIntervalCamera(tp, &sequence);
        voice_play_priority_2(0x88E);
        ++work->smode;
        /* fall through */
    case 1:
        CCL_Disable(tp, 8);
        CCL_Disable(tp, 9);
        CCL_Disable(tp, 10);
        previous = work->wtimer--;
        if (previous == 0) {
            f32 followOffset;
            CameraFollowRequest follow;
            if (control->object20 != NULL) {
                FreeTask(control->object20);
                control->object20 = NULL;
            }
            follow.target = &BIGBOGY_AUX_CAMERA_TAIL(aux)->camera_target;
            follow.distance = 60.0f;
            follow.height = 0.0f;
            follow.blend = 1.0f;
            follow.adjust = 10;
            follow.flags.bytes.collision = 1;
            follow.flags.bytes.timer = 1;
            followOffset = 0.0f;
            follow.offset = followOffset;
            follow.mode = 0;
            /* The follow setup fills the desired values and counter. */
            EnablePlayerPadRead(0);
            StartCameraFollow(0, &follow);
            CreateBossOmochaoHint(0, 3, tp);
            SetBigBogyMode(tp, 1);
        }
        break;
    }
    SE_CallV2_Timer(16, tp, 1, 0, 5, &work->pos);
    UpdateBigBogyHover(tp, (*(const f32 *)&kingBoomBooHoverVariation), 0.100000001f);
    AdvanceBigBogyMotionPhases(tp);
}
/** Build up orbit speed and interrupt the approach with a close-range attack if the player gets ahead. */
void UpdateBigBogyHoverApproach(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    anywk *control = aux->control;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    MOTION_CTRL *motion = aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT];
    NJS_VECTOR horizontal;
    f32 distance;

    switch (work->smode) {
    case 0:
        move->CliffHeight = playerpwp[0]->p.max_x_spd * king_boom_boo_movement_settings_parameters[34];
        move->Gravity = -king_boom_boo_movement_settings_parameters[30];
        SetMotionLink(motion, 11);
        work->wtimer = 180;
        control->work.sb[BIGBOGY_CONTROL_PHASE_BYTE] = 1;
        voice_play_priority_2(2179);
        work->smode++;
        /* fall through */
    case 1:
        if (work->wtimer == 0) {
            horizontal.x = move->Velo.x;
            horizontal.y = 0.0f;
            horizontal.z = move->Velo.z;
            if (njScalor(&horizontal) > 0.899999976f * move->CliffHeight) {
                SetMotionSkip(motion, 12);
                work->smode++;
            }
        } else {
            work->wtimer--;
        }
        break;
    case 2:
        if (IsMotionEnd(motion))
            SelectBigBogyOpeningAction(tp);
        break;
    }
    AdjustBigBogyHeightToPlayer(tp);
    SetBigBogyHorizontalAcceleration(tp, king_boom_boo_movement_settings_parameters[31]);
    UpdateBigBogyHover(tp, king_boom_boo_movement_settings_parameters[33], king_boom_boo_movement_settings_parameters[32]);
    if (IsPlayerInBigBogyFrontArc(tp, &distance) == 0) {
        TurnBigBogyTowardHomeYaw(tp, 256);
    } else {
        TurnBigBogyTowardPlayer(tp, 256, 12288);
        if (distance < kingBoomBooHoverAttackDistance)
            SetBigBogyMode(tp, 7);
    }
    AdvanceBigBogyMotionPhases(tp);
    CheckBigBogyHitTransition(tp);
}
/** Circle at the player's height until the timer calls for the next attack or the player comes within reach. */
void UpdateBigBogyTimedHover(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    MOTION_CTRL *motion = aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT];
    BigBogyFacingResult facing;
    f32 distance;
    GetBigBogyPlayerFacing(tp, &facing);
    switch (work->smode) {
    case 0:
        move->CliffHeight = playerpwp[0]->p.max_x_spd * king_boom_boo_movement_settings_parameters[9];
        move->Gravity = -king_boom_boo_movement_settings_parameters[5];
        work->smode++;
        /* fall through */
    case 1:
        UpdateBigBogyHover(tp, king_boom_boo_movement_settings_parameters[8], king_boom_boo_movement_settings_parameters[7]);
        SetBigBogyHorizontalAcceleration(tp, king_boom_boo_movement_settings_parameters[6]);
        break;
    }
    if (IsPlayerInBigBogyFrontArc(tp, &distance) == 0) {
        TurnBigBogyTowardHomeYaw(tp, 256);
    } else {
        TurnBigBogyTowardPlayer(tp, 256, 12288);
        if (distance < kingBoomBooHoverAttackDistance)
            SetBigBogyMode(tp, 7);
    }
    AdjustBigBogyHeightToPlayer(tp);
    AdvanceBigBogyMotionPhases(tp);
    if (work->wtimer == 0)
        StartBigBogyVariantAction(tp);
    else
        work->wtimer--;
    SE_CallV2_Timer(16, tp, 1, 0, 5, &work->pos);
    if (motion->curr_num == 19) {
        if (sa2GameState.stageFrameCount % 15 == 0 ||
            (sa2GameState.stageFrameCount % 7 == 0 &&
             3.05175781e-05f * (f32)rand() < 0.200000003f))
            SE_CallAtPoint(10, 0, 0, 30, &work->pos);
    }
    CheckBigBogyHitTransition(tp);
}
/** Wind up each fireball, release it at the throw frame, and repeat until the volley is spent. */
void RunBigBogyFireBowlAttack(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    BigBogyControlPrefix *control = (BigBogyControlPrefix *)aux->control;
    MOTION_CTRL *motion = aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT];
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    f32 horizontal;
    switch (work->smode) {
    case 0:
        move->CliffHeight = playerpwp[0]->p.max_x_spd * king_boom_boo_movement_settings_parameters[19];
        control->work.work.ub[BIGBOGY_CONTROL_PHASE_BYTE] = 3;
        work->smode++;
        /* fall through */
    case 1:
        SetMotionLinkStep(motion, 3, 30);
        move->Gravity = -king_boom_boo_movement_settings_parameters[15];
        move->Acc.y += 1.14999998f;
        move->Velo.y = 0.0f;
        work->smode++;
        /* fall through */
    case 2:
        move->Velo.x *= 0.959999979f;
        move->Velo.z *= 0.959999979f;
        SetBigBogyHorizontalAcceleration(tp, king_boom_boo_movement_settings_parameters[16]);
        if (motion->curr_num == 4 || (motion->flag == 2 && motion->curr_num == 3))
            UpdateBigBogyHover(tp, king_boom_boo_movement_settings_parameters[18], king_boom_boo_movement_settings_parameters[17]);
        else
            UpdateBigBogyHover(tp, king_boom_boo_movement_settings_parameters[23], king_boom_boo_movement_settings_parameters[22]);
        if (IsMotionStop(motion)) {
            aux->work.work.sb[1]--;
            control->child = CreateBogyFireBowl(tp, &king_boom_boo_attack_transform_state_points_2);
            SetMotionLink(motion, 5);
            move->Gravity = -king_boom_boo_movement_settings_parameters[10];
            work->smode++;
        }
        break;
    case 3:
        if (TryBigBogyPursuitHit(control->work.work.ptr[BIGBOGY_CONTROL_HIT_SLOT]) == 1)
            SetBigBogyMode(tp, 3);
        SetBigBogyHorizontalAcceleration(tp, king_boom_boo_movement_settings_parameters[11]);
        LowerBigBogyHomeHeight(tp, king_boom_boo_movement_settings_parameters[12]);
        UpdateBigBogyHover(tp, king_boom_boo_movement_settings_parameters[13], king_boom_boo_movement_settings_parameters[12]);
        if (control->child && motion->minfo[0].frame > 11.0f) {
            LaunchBogyFireBowl(control->child);
            voice_play_priority_2(2176);
            control->child = 0;
        }
        if (IsMotionStop(motion)) {
            if (aux->work.work.sb[1] > 0)
                work->smode = 1;
            else {
                work->flag &= ~0x2000;
                SetBigBogyMode(tp, 6);
            }
        }
        break;
    }
    AdjustBigBogyHeightToPlayer(tp);
    AdvanceBigBogyMotionPhases(tp);
    if (!IsPlayerInBigBogyFrontArc(tp, &horizontal))
        TurnBigBogyTowardHomeYaw(tp, 256);
    else {
        TurnBigBogyTowardPlayer(tp, 256, 12288);
        if (horizontal < kingBoomBooHoverAttackDistance)
            SetBigBogyMode(tp, 7);
    }
    SE_CallV2_Timer(16, tp, 1, 0, 5, &work->pos);
    CheckBigBogyHitTransition(tp);
}
/** Brake and settle before starting the breath emitter, then clear it before returning to the chase. */
void RunBigBogyFireBreathAttack(task *tp) {
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    BigBogyControlPrefix *control = (BigBogyControlPrefix *)aux->control;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    MOTION_CTRL *motion = aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT];
    switch (work->smode) {
    case 0:
        move->Gravity = -king_boom_boo_movement_settings_parameters[0];
        control->work.work.ub[BIGBOGY_CONTROL_PHASE_BYTE] = 4;
        work->smode++;
    case 1:
        move->Velo.x *= 0.5f;
        if (fabsf(move->Velo.x) < 0.100000001f) move->Velo.x = 0.0f;
        move->Velo.z *= 0.5f;
        if (fabsf(move->Velo.z) < 0.100000001f) move->Velo.z = 0.0f;
        EaseBigBogyMotionPhases(tp, 256);
        if (4.0f != BIGBOGY_AUX_CAMERA_TAIL(aux)->variant && !(work->flag & 0x2000) && CheckBigBogyHitTransition(tp) == 1) {
            work->flag |= 0x2000;
            break;
        }
        SE_CallV2_Timer(16, tp, 1, 0, 5, &work->pos);
        if (0.0f == move->Velo.x && 0.0f == move->Velo.z && work->pos.y < move->BottomY && !TurnBigBogyTowardHomeYaw(tp, 256)) {
            work->pos.y = move->BottomY;
            move->HomePos.y = move->BottomY;
            ClearBigBogyMotionPhases(tp);
            SetMotionLink(motion, 6);
            voice_play_priority_2(2188);
            work->smode++;
        }
        break;
    case 2:
        SE_CallTimed(13, tp, 1, 0, 5);
        SE_SetVoiceVolume(tp, 13, 20);
        if (motion->curr_num == 7) {
            control->child = CreateBigBogyBreathEmitter(tp, &king_boom_boo_attack_transform_state_points_6);
            voice_play_priority_2(2189);
            SetPlayerRumblePulsed(0, 2, 10, 5);
            work->smode++;
        }
        else if (4.0f != BIGBOGY_AUX_CAMERA_TAIL(aux)->variant && !(work->flag & 0x2000) && CheckBigBogyHitTransition(tp) == 1) {
            work->flag |= 0x2000;
        }
        break;
    case 3:
        SE_CallTimed(14, tp, 1, 0, 5);
        SE_SetVoiceVolume(tp, 14, 20);
        if (IsMotionStop(motion)) {
            work->wtimer = king_boom_boo_movement_settings_big_bogy_setting_records[(u8)(BIGBOGY_AUX_CAMERA_TAIL(aux)->variant - 1.0f)].duration_seconds * 60;
            SetMotionLink(motion, 21);
            work->btimer = 30;
            work->smode++;
        }
        break;
    case 4:
        if (work->btimer) {
            SE_CallTimed(14, tp, 1, 0, 5);
            SE_SetVoiceVolume(tp, 14, work->btimer * 2 - 40);
            work->btimer--;
        }
        if (work->wtimer == 0) {
            if (control->child) {
                FreeTask(control->child);
                control->child = 0;
            }
            SetBigBogyMode(tp, 1);
            control->work.work.ub[BIGBOGY_CONTROL_PHASE_BYTE] = 1;
        }
        else work->wtimer--;
        break;
    }
}

__declspec(weak) float fabsf(float f)
{
    return  __fabsf ( f );
}

/** Reverse the orbit and cut across the arena toward the pursuit target before choosing the next attack. */
void SteerBigBogyTowardPursuitTarget(task *tp)
{
    BigBogyFacingResult facing;
    NJS_POINT3 hitPosition;
    NJS_POINT3 target;
    NJS_VECTOR toPlayer;
    NJS_VECTOR toAim;
    taskwk *work;
    BigBogyAuxPrefix *aux;
    BigBogyControlPrefix *control;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    f32 heightLimit;
    f32 squaredX;
    f32 speedZ;
    taskwk *hitWork;
    u16 timer;

    work = tp->twp;
    aux = (BigBogyAuxPrefix *)tp->awp;
    control = (BigBogyControlPrefix *)aux->control;
    move = (MOVE_WORK *)tp->mwp;
    motion = BIGBOGY_AUX_MOTION(aux);
    GetBigBogyPlayerFacing(tp, &facing);
    switch ((s8)work->smode) {
    case 0:
        if (BIGBOGY_CONTROL_HIT(control)->ctp == NULL) {
            SetBigBogyMode(tp, 8);
            return;
        }
        move->Velo.y = 0.0f;
        move->Acc.y = 5.9f;
        move->Gravity = -king_boom_boo_movement_settings_parameters[25];
        move->CliffHeight = playerpwp[0]->p.max_x_spd * king_boom_boo_movement_settings_parameters[29];
        ReverseBigBogyOrbit(tp);
        hitWork = BIGBOGY_CONTROL_HIT(control)->ctp->twp;
        hitPosition = hitWork->pos;
        toPlayer.x = playertwp[0]->pos.x - hitPosition.x;
        toPlayer.z = playertwp[0]->pos.z - hitPosition.z;
        if (sqrtf((toPlayer.x * toPlayer.x) + (toPlayer.z * toPlayer.z)) < 25.0f) {
            target.x = hitPosition.x + (0.5f * toPlayer.x);
            target.z = hitPosition.z + (0.5f * toPlayer.z);
        } else {
            target.x = hitPosition.x + (0.8f * toPlayer.x);
            target.z = hitPosition.z + (0.8f * toPlayer.z);
        }
        // DEV: original bug - the clamp copies an uninitialized target.y. The caller takes AimPos.y from HomePos.y.
        ClampBigBogyArenaRadius(tp, &target, &target);
        move->AimPos.x = target.x;
        move->AimPos.y = move->HomePos.y;
        move->AimPos.z = target.z;
        move->AimAng.z = (Angle)(10430.38043493439 *
            atan2f(move->AimPos.x - move->HomePos.x, move->AimPos.z - move->HomePos.z));
        SetMotionLink(motion, 0);
        ++work->smode;
        /* fallthrough */
    case 1:
        MOV_TurnToPlayer2(tp, 0x200, 0);
        SetBigBogyHorizontalAcceleration(tp, 0.15f);
        if ((work->pos.y < (6.0f + king_boom_boo_stage_main_points_1.y)) && (move->Velo.y < 0.0f)) {
            move->Acc.y += 0.8f + (0.5f * ((0.000030517578125f) * (f32)rand()));
            move->Velo.y = 0.0f;
        }
        toAim.x = move->AimPos.x - work->pos.x;
        squaredX = toAim.x * toAim.x;
        toAim.z = move->AimPos.z - work->pos.z;
        if (sqrtf(squaredX + (toAim.z * toAim.z)) < 100.0f) {
            ++work->smode;
        }
        break;
    case 2:
        move->Velo.x *= 0.5f;
        if (fabsf(move->Velo.x) < 0.1f) {
            move->Velo.x = 0.0f;
        }
        move->Velo.z *= 0.5f;
        if (fabsf(move->Velo.z) < 0.1f) {
            move->Velo.z = 0.0f;
        }
        MOV_TurnToPlayer2(tp, 0x400, 0);
        squaredX = move->Velo.x * move->Velo.x;
        speedZ = move->Velo.z;
        if (sqrtf(squaredX + (speedZ * speedZ)) < 0.1f) {
            move->Gravity = -king_boom_boo_movement_settings_parameters[5];
            UpdateBigBogyHover(tp, king_boom_boo_movement_settings_parameters[8], king_boom_boo_movement_settings_parameters[7]);
        } else if ((work->pos.y < (6.0f + king_boom_boo_stage_main_points_1.y)) && (move->Velo.y < 0.0f)) {
            move->Acc.y += 0.5f + (0.5f * ((0.000030517578125f) * (f32)rand()));
            move->Velo.y = 0.0f;
        }
        if ((work->pos.y < move->HomePos.y) && (StopBigBogyPursuitIfIdle(BIGBOGY_CONTROL_HIT(control)) != 0)) {
            ChooseBigBogyNextAction(tp);
        }
        break;
    }
    if (work->pos.y > (heightLimit = 40.0f + king_boom_boo_stage_main_points_1.y)) {
        work->pos.y = heightLimit;
    }
    AdvanceBigBogyMotionPhases(tp);
    if (facing.horizontal < kingBoomBooHoverAttackDistance) {
        SetBigBogyMode(tp, 7);
    }
    SE_CallV2_Timer(0x10, tp, 1, 0, 5, &work->pos);
    if ((s8)control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] == 2) {
        timer = work->wtimer;
        if (timer != 0) {
            work->wtimer = timer - 1;
        }
    }
}
/** Rush at the player, swing off the orbit, and repeat while the player stays within range. */
void RunBigBogyCloseRangeAttack(task *tp)
{
    taskwk *work;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    BigBogyAuxPrefix *aux;
    f32 targetX;
    f32 squaredX;
    f32 targetZ;
    f32 playerSpeed;
    f32 frame;
    BigBogyFacingResult facing;

    work = tp->twp;
    move = (MOVE_WORK *)tp->mwp;
    aux = (BigBogyAuxPrefix *)tp->awp;
    motion = BIGBOGY_AUX_MOTION(aux);
    AdjustBigBogyHeightToPlayer(tp);
    TurnBigBogyTowardPlayer(tp, 0x100, 0);
    GetBigBogyPlayerFacing(tp, &facing);
    switch ((s8)work->smode) {
    case 0:
        playerSpeed = playerpwp[0]->p.max_x_spd;
        move->CliffHeight = playerSpeed * king_boom_boo_movement_settings_parameters[39];
        move->Gravity = -king_boom_boo_movement_settings_parameters[35];
        ClearBigBogyMotionPhases(tp);
        SetMotionLink(motion, 0x10);
        work->flag |= 0x800;
        ++work->smode;
        /* fallthrough */
    case 1:
        SetBigBogyHorizontalAcceleration(tp, king_boom_boo_movement_settings_parameters[36]);
        move->AimPos = playertwp[0]->pos;
        if ((s32)motion->curr_num == 0x10) {
            frame = motion->minfo[0].frame;
            if ((frame > 8.0f) && (frame < 10.0f)) {
                SE_CallTimed(0xA, tp, 1, 0, 0x3C);
                SE_SetVoiceVolume(tp, 0xA, 0x64);
                SetPlayerRumble(0, 3, 5, 0);
            }
        }
        if (IsMotionStop(motion) != 0) {
            RotateBigBogyArenaPoint(tp, &work->pos, 0x2000, &move->AimPos);
            ++work->smode;
        }
        break;
    case 2:
        SetBigBogyHorizontalAcceleration(tp, king_boom_boo_movement_settings_parameters[36]);
        targetX = move->AimPos.x - work->pos.x;
        squaredX = targetX * targetX;
        targetZ = move->AimPos.z - work->pos.z;
        if (sqrtf(squaredX + (targetZ * targetZ)) < 50.0f) {
            move->Acc.x = 0.0f;
            ++work->smode;
        }
        break;
    case 3:
        move->Velo.x *= 0.5f;
        if (fabsf(move->Velo.x) < 0.1f) {
            move->Velo.x = 0.0f;
        }
        move->Velo.z *= 0.5f;
        if (fabsf(move->Velo.z) < 0.1f) {
            move->Velo.z = 0.0f;
        }
        if ((0.0f == move->Velo.x) && (0.0f == move->Velo.z)) {
            if (facing.horizontal > kingBoomBooHoverAttackDistance) {
                SetMotionLink(motion, 0);
                ChooseBigBogyNextAction(tp);
            } else {
                SetMotionLink(motion, 0x10);
                work->smode = 0;
            }
        }
        break;
    }
    SE_CallV2_Timer(0x10, tp, 1, 0, 5, &work->pos);
}
/** Move to a point farther around the arena and clear the previous attack's aiming effects. */
void RepositionBigBogyOnOrbit(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    BigBogyControlPrefix *control = (BigBogyControlPrefix *)aux->control;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    MOTION_CTRL *motion = aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT];
    move->HomeAng.y = GetBigBogyOrbitHeading(tp);
    switch (work->smode) {
    case 0:
        move->held_rotation = 180;
        work->flag |= 0x800;
        move->Gravity = -king_boom_boo_movement_settings_parameters[40];
        SetMotionSkip(motion, 20);
        RotateBigBogyArenaPoint(tp, &work->pos, 6144, &move->AimPos);
        move->Acc.y += 0.100000001f;
        AdvanceBigBogyMotionPhases(tp);
        voice_play_priority_2(2186);
        voice_play_priority_2(2187);
        work->smode++;
        /* fall through */
    case 1:
        move->Acc.x = 0.129999995f;
        move->Velo.x *= 0.899999976f;
        move->Velo.z *= 0.899999976f;
        if (sqrtf((move->AimPos.x - work->pos.x) * (move->AimPos.x - work->pos.x) +
                  (move->AimPos.z - work->pos.z) * (move->AimPos.z - work->pos.z)) < 5.0f)
            work->smode++;
        break;
    case 2:
        move->Velo.x *= 0.800000012f;
        if (fabsf(move->Velo.x) < 0.100000001f)
            move->Velo.x = 0.0f;
        move->Velo.z *= 0.800000012f;
        if (fabsf(move->Velo.z) < 0.100000001f)
            move->Velo.z = 0.0f;
        break;
    }
    TurnBigBogyTowardHomeYaw(tp, 256);
    AdjustBigBogyHeightToPlayer(tp);
    if (move->held_rotation == 60) {
        SetMotionLink(motion, 22);
        ResetBigBogyAngleEffect(control->effect24);
        ResetBigBogyAngleEffect(control->effect28);
    }
    if (move->held_rotation == 0) {
        if (motion->curr_num == 0)
            ChooseBigBogyNextAction(tp);
    } else {
        move->held_rotation--;
    }
    SE_CallV2_Timer(16, tp, 1, 0, 5, &work->pos);
    if (move->held_rotation < 60)
        CheckBigBogyHitTransition(tp);
}
/** Focus on the sandglass, shrink King Boom Boo, then restore control for the timed chase. */
void RunBigBogyShrinkSequence(task *tp) {
    NJS_POINT3 camera_target;
    NJS_VECTOR direction;
    BigBogyCameraPath camera_path;
    NJS_VECTOR nearest_camera;
    BigBogyAuxPrefix *aux;
    BigBogyControlPrefix *control;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    f32 scale;
    f32 cosAngle;
    f32 ambient;
    f32 scaleX;
    f32 sinAngle;
    s32 playerYaw;
    task *player;
    task *effect;
    taskwk *work;
    NJS_POINT3 *object_position;
    u16 timer;
    u8 submode;
    const NJS_POINT3 *position;

    work = tp->twp;
    aux = (BigBogyAuxPrefix *)tp->awp;
    control = (BigBogyControlPrefix *)aux->control;
    move = (MOVE_WORK *)tp->mwp;
    motion = BIGBOGY_AUX_MOTION(aux);
    submode = (u8)work->smode;
    switch ((s8)submode) { /* irregular */
    case 0:
        move->Gravity = -king_boom_boo_movement_settings_parameters[5];
        BIGBOGY_CONTROL_CAMERA_MODE(control) = 1;
        move->Velo.x = move->Velo.y = move->Velo.z = 0.0f;
        object_position = &BIGBOGY_CONTROL_OBJECT0C(control)->twp->pos;
        direction.x = object_position->x - work->pos.x;
        direction.y = (0.0f);
        direction.z = object_position->z - work->pos.z;
        njUnitVector(&direction);
        camera_target.x = object_position->x + ((100.0f) * direction.x);
        camera_target.y = (10.0f) + king_boom_boo_stage_main_points_1.y;
        camera_target.z = object_position->z + ((100.0f) * direction.z);
        PushBigBogyPointCamera(object_position, &camera_target, 4);
        player = *playertp;
        if ((CanPlayerHitBogySandglass(player) != 0) && (ShouldStopPlayerAtBogySandglass(player) != 0)) {
            SetInputP(0, 0xF, 0);
        }
        SetVelocityP(0, (0.0f), (0.0f), (0.0f));
        SetPlayerAcceleration(0, (0.0f), (0.0f), (0.0f));
        DisablePlayerPadRead(0);
        ClearBigBogyMotionPhases(tp);
        SetMotionLink(motion, 8);
        voice_play_priority_2(0x87F);
        voice_play_priority_2(0x889);
        work->smode = (u8)work->smode + 1;
        /* fallthrough */
    case 1:
        MOV_TurnToPlayer2(tp, 0x200, 0);
        if ((s8)(u8)BIGBOGY_CONTROL_OBJECT0C(control)->twp->mode == 3) {
            PopBigBogyPointCamera(0);
            playerYaw = MOV_CalcPlayerAngle(tp, 0);
            FindNearestBigBogyTargetPoint(8, control->camera_positions, &(*playertwp)->pos, &nearest_camera);
            camera_path.points[0] = nearest_camera;
            sinAngle = njSin(playerYaw);
            cosAngle = njCos(playerYaw);
            camera_path.points[1].x = nearest_camera.x + ((20.0f) * sinAngle);
            camera_path.points[1].y = (80.0f) + move->BottomY;
            camera_path.points[1].z = nearest_camera.z + ((20.0f) * cosAngle);
            camera_path.points[3].x = (*playertwp)->pos.x + ((30.0f) * sinAngle);
            camera_path.points[3].y = (20.0f) + king_boom_boo_stage_main_points_1.y;
            camera_path.points[3].z = (*playertwp)->pos.z + ((30.0f) * cosAngle);
            ClampBigBogyArenaRadius(tp, &camera_path.points[3], &camera_path.points[3]);
            position = &work->pos;
            camera_path.points[2] = *position;
            control->object20 = CreateBigBogyPathCamera(tp, &camera_path);
            work->wtimer = 0x3C;
            work->smode = (u8)work->smode + 1;
        }
        break;
    case 2:
        MOV_TurnToPlayer2(tp, 0x200, 0);
        SetBigBogyPlayerControlMode(tp, 1);
        ambient = control->ambient;
        if (ambient < (1.0f)) {
            control->ambient += (*(const f32 *)&kingBoomBooHoverVariation);
            if (control->ambient > (1.0f)) {
                control->ambient = (1.0f);
            }
            SetGlobalLightAmbient(2, control->ambient);
        }
        timer = work->wtimer;
        work->wtimer = timer - 1;
        if (timer == 0) {
            control->ambient = (1.0f);
            SetGlobalLightAmbient(2, (1.0f));
            work->wtimer = 0x78;
            move->AimAng.y = work->ang.y;
            StartBigBogyCameraPath(control->object20, work->wtimer);
            work->smode = (u8)work->smode + 1;
            return;
        }
        break;
    case 3:
        scaleX = work->scl.x;
        if (scaleX > (0.300000012f)) {
            work->scl.x = scaleX - (0.00499999989f);
        }
        scale = work->scl.x;
        work->scl.z = scale;
        work->scl.y = scale;
        work->pos.y += (0.00200000009f);
        if (work->scl.x <= (0.300000012f)) {
            SetMotionLink(motion, 9);
            work->smode = (u8)work->smode + 1;
        }
        move->AimAng.y = AdjustAngle(move->AimAng.y, MOV_CalcPlayerAngle(tp, 0), 0x200);
        SwingBigBogyAimYaw(tp, 0x30, 0x1000, 0x400);
        return;
    case 4:
        move->AimAng.y = AdjustAngle(move->AimAng.y, MOV_CalcPlayerAngle(tp, 0), 0x200);
        SwingBigBogyAimYaw(tp, 0x30, 0x1000, 0x400);
        if (IsMotionStop(motion) != 0) {
            work->scl.x = work->scl.y = work->scl.z = 0.300000012f;
            if ((effect = control->object20)) {
                FreeTask(effect);
                control->object20 = NULL;
            }
            EnablePlayerPadRead(0);
            SetBigBogyMode(tp, 0xA);
        }
        break;
    }
}
/** Return King Boom Boo to his arena orbit and grow him back to fighting size. */
void RunBigBogyGrowSequence(task *tp) {
    NJS_POINT3 player_position;
    NJS_VECTOR teleport_position;
    BigBogyCameraPath camera_path;
    NJS_POINT3 camera_target;
    NJS_VECTOR nearest_camera;
    BigBogyAuxPrefix *aux;
    BigBogyControlPrefix *control;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    f32 scale;
    f32 ambient;
    f32 scaleX;
    NJS_POINT2 camera_direction;
    s32 orbitYaw;
    s8 shapeIndex;
    task *effect;
    taskwk *work;
    taskwk *twp;
    u16 timer;
    u16 phaseTimer;
    u8 submode;

    work = tp->twp;
    aux = (BigBogyAuxPrefix *)tp->awp;
    control = (BigBogyControlPrefix *)aux->control;
    move = (MOVE_WORK *)tp->mwp;
    motion = BIGBOGY_AUX_MOTION(aux);
    submode = (u8)work->smode;
    switch ((s8)submode) { /* irregular */
    case 0:
        DisablePlayerPadRead(0);
        work->flag &= 0xFFFFFFFB;
        player_position = (*playertwp)->pos;
        RotateBigBogyArenaPoint(tp, &player_position, 0x4000, &teleport_position);
        work->pos = teleport_position;
        move->HomeAng.y = GetBigBogyOrbitHeading(tp);
        work->ang.y = move->HomeAng.y;
        work->scl.x = work->scl.y;
        SetMotionLink(motion, 0xF);
        BIGBOGY_CONTROL_CAMERA_MODE(control) = 4;
        orbitYaw = GetBigBogyOrbitHeading(tp);
        camera_direction.x = njSin(orbitYaw);
        camera_direction.y = njCos(orbitYaw);
        camera_target.x = work->pos.x + ((120.0f) * camera_direction.x);
        camera_target.y = move->BottomY;
        camera_target.z = work->pos.z + ((120.0f) * camera_direction.y);
        FindNearestBigBogyTargetPoint(8, control->camera_positions, &camera_target, &nearest_camera);
        camera_path.points[0] = nearest_camera;
        camera_path.points[1].x = nearest_camera.x + ((20.0f) * camera_direction.x);
        camera_path.points[1].y = (80.0f) + move->BottomY;
        camera_path.points[1].z = nearest_camera.z + ((20.0f) * camera_direction.y);
        camera_path.points[3] = camera_target;
        camera_path.points[3].y = (80.0f) + move->BottomY;
        camera_path.points[2] = work->pos;
        camera_path.points[2].y += (60.0f);
        control->object20 = CreateBigBogyPathCamera(tp, &camera_path);
        SetBigBogyPlayerControlMode(tp, 0);
        work->wtimer = 0x78;
        work->smode = (u8)work->smode + 1;
        /* fallthrough */
    case 1:
        ambient = control->ambient;
        if (ambient > (0.600000024f)) {
            control->ambient = ambient - ((*(const f32 *)&kingBoomBooHoverVariation));
            if (control->ambient < (0.600000024f)) {
                control->ambient = (0.600000024f);
            }
            SetGlobalLightAmbient(2, control->ambient);
        }
        if (IsBogySandglassRunning(0) == 0) {
            SE_CallTimed(8, tp, 1, 0, 0xB4);
            SE_SetVoiceVolume(tp, 8, 0x78);
        }
        timer = work->wtimer;
        work->wtimer = timer - 1;
        if ((timer == 0) && (IsBogySandglassRunning(0) == 0)) {
            work->flag &= 0xFFFFFBFF;
            move->Side = (0.0f);
            control->ambient = (0.600000024f);
            SetGlobalLightAmbient(2, (0.600000024f));
            StartBigBogyCameraPath(control->object20, 0x3CU);
            voice_play_priority_2(0x882);
            CreateBigBogyPursuitChild(BIGBOGY_CONTROL_HIT(control));
            twp = BIGBOGY_CONTROL_HIT(control)->ctp->twp;
            twp->pos.y += (10.0f);
            StartBogySandglassFollow(BIGBOGY_CONTROL_OBJECT0C(control), &twp->pos, twp->ang.y);
            work->smode = (u8)work->smode + 1;
        }
        break;
    case 2:
        scaleX = work->scl.x;
        if (scaleX < (1.0f)) {
            work->scl.x += 0.00499999989f;
        }
        scale = work->scl.x;
        work->scl.z = scale;
        work->scl.y = scale;
        SetBigBogyFollowerTarget(BIGBOGY_CONTROL_OBJECT0C(control), BIGBOGY_CONTROL_HIT(control));
        if (work->scl.x >= (1.0f)) {
            work->scl.x = work->scl.y = work->scl.z = 1.0f;
            work->wtimer = 0x3C;
            work->smode = (u8)work->smode + 1;
            return;
        }
        break;
    case 3:
        SetBigBogyFollowerTarget(BIGBOGY_CONTROL_OBJECT0C(control), BIGBOGY_CONTROL_HIT(control));
        phaseTimer = work->wtimer;
        work->wtimer = phaseTimer - 1;
        if (phaseTimer == 0) {
            BIGBOGY_CONTROL_CAMERA_MODE(control) = 0;
            if ((effect = control->object20)) {
                FreeTask(effect);
                control->object20 = NULL;
            }
            SetCameraFollowTarget(0, (0.0f), (60.0f), (1.0f));
            EnablePlayerPadRead(0);
            shapeIndex = 0;
            while (shapeIndex < 8) {
                CCL_Enable(tp, (s32)shapeIndex);
                CCL_SetAttackPower(tp, shapeIndex, 3);
                shapeIndex += 1;
            }
            CCL_Disable(tp, 0xA);
            CCL_Disable(tp, 8);
            CCL_Disable(tp, 9);
            SetBigBogyMode(tp, 1);
        }
        break;
    }
}

s32 GetBigBogyOutwardYaw(task *tp, s32 yaw, s32 step) {
    s32 outwardYaw;
    taskwk *twp;

    twp = tp->twp;
    outwardYaw = (s32)((10430.38043493439) * atan2f(king_boom_boo_stage_main_points_1.x - twp->pos.x, king_boom_boo_stage_main_points_1.z - twp->pos.z)) + 0x8000;
    if (step == 0) {
        return outwardYaw;
    }
    return AdjustAngle(yaw, outwardYaw, step);
}

Angle MoveBigBogyRadially(task *tp, f32 speed)
{
    taskwk *work = tp->twp;
    motionwk *move = tp->mwp;
    NJS_VECTOR direction;
    Angle angle;

    GetBigBogyArenaRadius(&work->pos, &direction);
    direction.x = -direction.x;
    direction.z = -direction.z;
    angle = (s32)(10430.38043493439 * atan2f(direction.x, direction.z));
    move->acc.x += speed * njSin(angle);
    move->acc.z += speed * njCos(angle);
    move->spd.x += move->acc.x;
    move->spd.z += move->acc.z;
    work->pos.x += move->spd.x;
    work->pos.z += move->spd.z;
    return angle;
}

s32 MoveBigBogyToArenaRadius(task *tp, f32 acceleration, f32 boundSide)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    NJS_POINT3 target;
    NJS_VECTOR direction;
    Angle angle;

    {
        const NJS_POINT3 *position = &work->pos;
        GetBigBogyArenaRadialPoint(position, move->BoundSide, &target);
    }
    direction.x = target.x - work->pos.x;
    direction.y = target.y - work->pos.y;
    direction.z = target.z - work->pos.z;
    angle = (s32)(10430.38043493439 * atan2f(direction.x, direction.z));
    OffsetBigBogyPointXZ(&move->Acc, angle, acceleration);
    move->Velo.x += move->Acc.x;
    move->Velo.z += move->Acc.z;
    work->pos.x += move->Velo.x;
    work->pos.z += move->Velo.z;
    return angle + 0x8000;
}

s32 ChooseBigBogyAimPosition(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    BigBogyControlPrefix *control = (BigBogyControlPrefix *)aux->control;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    f32 desired;
    s8 flavor = king_boom_boo_movement_settings_big_bogy_setting_records[(u8)(BIGBOGY_AUX_CAMERA_TAIL(aux)->variant - 1.0f)].flavor;
    s8 phase = control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE];
    switch (control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE]) {
    case 6:
        desired = GetBigBogyArenaRadius(&work->pos, 0);
        if (desired > 235.0f) {
            desired -= 70.0f;
        } else if (desired < 160.0f) {
            if (flavor == 0)
                desired = 70.0f + desired;
            else if (GetBigBogyArenaRadius(&playertwp[0]->pos, 0) > desired) {
                desired = 70.0f + move->Bottom;
                phase = 8;
            } else
                desired = 30.0f + desired;
        } else if (GetBigBogyArenaRadius(&playertwp[0]->pos, 0) > desired) {
            if (flavor == 0)
                desired -= 30.0f;
            else {
                desired = 70.0f + move->Bottom;
                phase = 8;
            }
        } else
            desired = 70.0f + desired;
        break;
    case 7:
        if (work->pos.y > 120.0f + move->BottomY - 50.0f) {
            desired = work->pos.y - 50.0f;
            if (sqrtf((playertwp[0]->pos.x - work->pos.x) * (playertwp[0]->pos.x - work->pos.x) +
                      (playertwp[0]->pos.z - work->pos.z) * (playertwp[0]->pos.z - work->pos.z)) < 20.0f)
                return 0;
        } else if (work->pos.y < 50.0f + (20.0f + move->BottomY)) {
            if (flavor == 1) {
                desired = 50.0f + work->pos.y;
                if (sqrtf((playertwp[0]->pos.x - work->pos.x) * (playertwp[0]->pos.x - work->pos.x) +
                        (playertwp[0]->pos.z - work->pos.z) * (playertwp[0]->pos.z - work->pos.z)) < 20.0f)
                    return 0;
            } else if (playertwp[0]->pos.y < 30.0f + move->BottomY)
                desired = 50.0f + work->pos.y;
            else {
                desired = king_boom_boo_stage_main_points_1.y;
                phase = 10;
            }
        } else if (work->pos.y > playertwp[0]->pos.y)
            desired = 50.0f + work->pos.y;
        else if (flavor == 1)
            desired = work->pos.y - 50.0f;
        else {
            desired = king_boom_boo_stage_main_points_1.y;
            phase = 10;
        }
        break;
    default:
        return 0;
    }
    control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] = phase;
    {
        NJS_POINT3 target = work->pos;
        if (control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] == 6 || control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] == 10) {
            NJS_VECTOR radial;
            GetBigBogyArenaRadius(&target, &radial);
            {
                const NJS_VECTOR *direction = &radial;
                GetBigBogyArenaRadialPoint(direction, desired, &target);
            }
            target.y = move->BottomY;
        } else {
            NJS_VECTOR radial;
            GetBigBogyArenaRadius(&target, &radial);
            {
                const NJS_VECTOR *direction = &radial;
                GetBigBogyArenaRadialPoint(direction, 130.0f, &target);
            }
            target.y = desired;
        }
        move->AimPos = target;
    }
    return 1;
}

f32 kingBoomBooSandglassChaseHeightStep =
ASSET_lbl_85_data_2F8
;
s32 king_boom_boo_boss_controller_signed_words_1 =
ASSET_king_boom_boo_boss_controller_signed_words_1
;
s32 king_boom_boo_boss_controller_signed_words_2 =
ASSET_king_boom_boo_boss_controller_signed_words_2
;
/** Keep the exposed boss fleeing until a hit interrupts the chase or the sandglass is about to expire. */
void RunBigBogySandglassChase(task *tp)
{
    CameraTwoPointRequest camera;
    NJS_VECTOR rotatedPosition;
    NJS_VECTOR aimPosition;
    NJS_VECTOR radialDirection;
    NJS_VECTOR centerDirection;
    u8 topFramePad[36]; // stack padding
    NJS_POINT3 aim_snapshot;
    NJS_VECTOR horizontal_velocity;
    u8 midFramePad[12]; // stack padding
    NJS_VECTOR speed_vector;
    u8 lowFramePad[20]; // stack padding
    BigBogyAuxPrefix *aux;
    taskwk *work;
    BigBogyControlPrefix *control;
    MOVE_WORK *move;
    f32 orbitSpeedLimit;
    f32 aimHeight;
    f32 distanceToAim;
    f32 heightDifference;
    f32 height;
    f32 friction;
    f32 currentHeight;
    f32 speedLimit;
    f32 horizontalSpeed;
    f32 playerDistance;
    f32 chaseDistance;
    f32 speed;
    f32 range;
    f32 radius;
    f32 chaseRange;
    s16 flags;
    s32 centerHeading;
    s32 aimHeading;
    s32 orbitHeading;
    s32 velocityHeading;
    s32 orbitStep;
    s32 hitPlayer;
    s8 collider;
    u16 previousTimer;
    u8 submode;
    s8 phase;
    u8 playerMode;
    u8 previousSubmode;

    work = tp->twp;
    aux = (BigBogyAuxPrefix *)tp->awp;
    control = (BigBogyControlPrefix *)aux->control;
    move = (MOVE_WORK *)tp->mwp;
    submode = (u8)work->smode;
    switch ((s8)submode) {
    case 0:
        BIGBOGY_CONTROL_CAMERA_MODE(control) = 2;
        work->pos.y = move->BottomY;
        move->Gravity = 0.0f;
        move->Velo.x = move->Velo.y = move->Velo.z = 0.0f;
        move->HomeAng.y = GetBigBogyOrbitHeading(tp);
        work->ang.y = move->HomeAng.y;
        move->BoundFriction = 0.0f;
        for (collider = 0; collider < 0xA; collider += 1) {
            CCL_Disable(tp, (s32)collider);
        }
        CCL_Enable(tp, 0xA);
        work->scl.x = 0.0f;
        camera.first = &BIGBOGY_AUX_CAMERA_TAIL(aux)->camera_target;
        camera.second = (NJS_POINT3 *)&king_boom_boo_stage_main_points_1;
        camera.distance = (6e+01f);
        camera.height = (4e+01f);
        camera.blend = 0.3f;
        camera.adjust = 0xA;
        camera.flags.bytes.collision = 1;
        camera.flags.bytes.timer = 1;
        StartCameraTargetMode(0, &camera);
        SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 5);
        if ((2.0f == *(const f32 *)((const u8 *)aux + BIGBOGY_AUX_CAMERA_TAIL_OFFSET + offsetof(BigBogyAuxCameraTail, variant))) || (3.0f == *(const f32 *)((const u8 *)aux + BIGBOGY_AUX_CAMERA_TAIL_OFFSET + offsetof(BigBogyAuxCameraTail, variant)))) {
            control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] = 8;
        } else {
            control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] = 6;
        }
        SE_Call(0x11, NULL, 0, 0);
        SE_SetVoiceVolume(NULL, 0x11, 0x1E);
        ++work->smode;
        /* fallthrough */
    case 1:
        work->scl.x += 0.025f;
        if (work->scl.x >= 1.5f) {
            work->scl.x = 1.5f;
            ++work->smode;
        }
        break;
    case 2:
        work->flag &= ~0x800;
        phase = control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE];
        switch (phase) {
        case 7:
        case 9:
        case 10:
            range = (7e+01f);
            playerDistance = sqrtf(((playertwp[0]->pos.z - work->pos.z) * (playertwp[0]->pos.z - work->pos.z)) + (((playertwp[0]->pos.x - work->pos.x) * (playertwp[0]->pos.x - work->pos.x)) + ((playertwp[0]->pos.y - work->pos.y) * (playertwp[0]->pos.y - work->pos.y))));
            break;
        default:
            playerDistance = sqrtf(((playertwp[0]->pos.x - work->pos.x) * (playertwp[0]->pos.x - work->pos.x)) + ((playertwp[0]->pos.z - work->pos.z) * (playertwp[0]->pos.z - work->pos.z)));
            range = (7e+01f);
            break;
        }
        if ((playerDistance < range) && (ChooseBigBogyAimPosition(tp) == 1)) {
            work->flag |= 0x800;
            work->smode = 3;
        }
        break;
    case 3: {
        s32 reachedTarget = 0;
        phase = control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE];
        if (phase == 6) {
            distanceToAim = sqrtf(((move->AimPos.x - work->pos.x) * (move->AimPos.x - work->pos.x)) + ((move->AimPos.z - work->pos.z) * (move->AimPos.z - work->pos.z)));
            if ((distanceToAim < 8.0f) || (distanceToAim > 1.3e+02f)) {
                reachedTarget = 1;
            }
        } else if (phase == 7) {
            heightDifference = fabsf(work->pos.y - move->AimPos.y);
            if ((heightDifference < 5.0f) || (heightDifference > 55.0f)) {
                reachedTarget = 1;
            }
        } else if (phase == 11) {
            if (GetBigBogyArenaRadius(&work->pos, NULL) >= (move->BoundSide - 5.0f)) {
                reachedTarget = 1;
            }
        }
        if (reachedTarget == 1) {
            work->flag &= ~0x800;
            IsBossOrbitReversed();
            RotateBigBogyArenaPoint(tp, &work->pos, -0x2000, &rotatedPosition);
            radius = GetBigBogyArenaRadius(&work->pos, NULL);
            if ((s8)(u8)control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] == 7) {
                if (radius < 1.5e+02f) {
                    radius = 1.7e+02f;
                } else if (radius > 2.4e+02f) {
                    radius = 2.2e+02f;
                }
            }
            GetBigBogyArenaRadius(&rotatedPosition, &radialDirection);
            {
                const NJS_POINT3 *point = &rotatedPosition;
                GetBigBogyArenaRadialPoint(point, radius, &aimPosition);
            }
            move->AimPos = aimPosition;
            work->smode = 4;
        }
        break;
    }
    case 4:
        if (sqrtf(((move->AimPos.x - work->pos.x) * (move->AimPos.x - work->pos.x)) + ((move->AimPos.z - work->pos.z) * (move->AimPos.z - work->pos.z))) < (1e+01f)) {
            work->smode = 2;
        } else {
            phase = control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE];
            switch (phase) {
            case 7:
            case 9:
            case 10:
                chaseRange = 55.0f;
                chaseDistance = sqrtf(((playertwp[0]->pos.z - work->pos.z) * (playertwp[0]->pos.z - work->pos.z)) + (((playertwp[0]->pos.x - work->pos.x) * (playertwp[0]->pos.x - work->pos.x)) + ((playertwp[0]->pos.y - work->pos.y) * (playertwp[0]->pos.y - work->pos.y))));
                break;
            default:
                chaseDistance = sqrtf(((playertwp[0]->pos.x - work->pos.x) * (playertwp[0]->pos.x - work->pos.x)) + ((playertwp[0]->pos.z - work->pos.z) * (playertwp[0]->pos.z - work->pos.z)));
                chaseRange = (7e+01f);
                break;
            }
            if (chaseDistance > chaseRange) {
                work->smode = 2;
            }
        }
        break;
    case 5:
        previousTimer = work->wtimer;
        work->wtimer = previousTimer + 1;
        if ((f32)previousTimer >= (3e+01f)) {
            work->flag &= ~0x800;
            work->smode = 2;
        }
        break;
    case 6:
        work->scl.x -= 0.05f;
        if ((work->scl.x <= 0.2f) || (GetBogySandglassTimeRemaining(0) < (6e+01f))) {
            work->scl.x = 0.2f;
            CCL_Disable(tp, 8);
            CCL_Disable(tp, 9);
            CCL_Disable(tp, 0xA);
            work->ang.x = 0;
            work->ang.z = 0;
            ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            move->HomeAng.y = GetBigBogyOrbitHeading(tp);
            move->Phase.x = 0;
            SetBigBogyMode(tp, 9);
        }
        return;
    }
    move->HomeAng.y = GetBigBogyOrbitHeading(tp);
    if ((GetBogySandglassTimeRemaining(0) < 1.2e+02f) && (work->smode != 6)) {
        move->Side = 0.0f;
        work->flag |= 0x400;
        work->scl.x = 1.5f;
        work->smode = 6;
        return;
    }
    hitPlayer = 0;
    if (CCL_IsHitPlayer(tp) != NULL) {
        hitPlayer = 1;
    }
    if ((hitPlayer == 1) || (work->smode == 5)) {
        playerMode = (u8)playertwp[0]->mode;
        phase = control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE];
        if ((phase == 6) || (phase == 8) || (phase == 0xB)) {
            playerpwp[0]->action_sel = 0x3D;
        } else {
            playerpwp[0]->action_sel = 0x41;
        }
        move->Velo.x *= 0.0f;
        move->Velo.y *= 0.0f;
        move->Velo.z *= 0.0f;
        move->Acc.x *= 0.0f;
        move->Acc.y *= 0.0f;
        move->Acc.z *= 0.0f;
        move->BoundFriction += 1.5f;
        move->Phase.x += 0x1800;
        work->scl.x = 1.5f + (0.2f * njSin(move->Phase.x));
        SetPlayerRumble(0, 1, 6, 1);
        if (hitPlayer == 1) {
            previousSubmode = (u8)work->smode;
            if ((s8)previousSubmode != 5) {
                control->work.work.sb[4] = (s8)previousSubmode;
            }
            if (work->smode != 6) {
                work->smode = 5;
            }
            work->wtimer = 0;
        }
        if (((s8)playerMode == 0x3E) || ((s8)playerMode == 0x42)) {
            phase = control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE];
            switch (phase) { /* switch 3; irregular */
            case 6:
                move->Velo.x = 5.0f * njSin(move->HomeAng.y);
                move->Velo.z = 5.0f * njCos(move->HomeAng.y);
                RotateBigBogyArenaPoint(tp, &work->pos, -0x2000, &move->AimPos);
                break;
            case 7:
                move->Velo.x = 5.0f * njSin(-work->ang.z);
                move->Velo.z = 5.0f * njCos(-work->ang.z);
                ClampBigBogyArenaRadius(tp, &work->pos, &move->AimPos);
                break;
            default:
                GetBigBogyArenaRadius(&work->pos, &centerDirection);
                centerHeading = (s32)(10430.38043493439 * atan2f(centerDirection.x, centerDirection.z));
                move->Velo.x = 5.0f * njSin(centerHeading);
                move->Velo.z = 5.0f * njCos(centerHeading);
                ClampBigBogyArenaRadius(tp, &work->pos, &move->AimPos);
                break;
            }
            work->ang.x = 0;
            work->ang.z = 0;
            move->Phase.x = 0;
            SetBigBogyMode(tp, 0xB);
        }
        SE_CallV2_SCLoop(0x12, tp, 1, 0, (s32)(s16)king_boom_boo_boss_controller_signed_words_2, &work->pos);
    } else {
        move->BoundFriction += 0.26f;
        move->CliffHeight = playerpwp[0]->p.max_x_spd * king_boom_boo_movement_settings_big_bogy_setting_records[(u8)(s32)(*(const f32 *)((const u8 *)aux + BIGBOGY_AUX_CAMERA_TAIL_OFFSET + offsetof(BigBogyAuxCameraTail, variant)) - 1.0f)].speed_scale;
        move->Velo.x *= 0.96f;
        move->Velo.z *= 0.96f;
        move->Phase.x = 0;
        phase = control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE];
        switch (phase) { /* switch 4; irregular */
        case 6:
            work->ang.x = 0;
            move->Acc.x = 0.11f;
            if ((s32)(work->flag & 0x800) == 0) {
                AdvanceBigBogyOrbitVelocity(tp);
                work->ang.y = move->HomeAng.y;
            } else {
                aim_snapshot = move->AimPos;
                aimHeading = (s32)(10430.38043493439 * atan2f(aim_snapshot.x - work->pos.x, aim_snapshot.z - work->pos.z));
                move->Velo.x += 0.11f * njSin(aimHeading);
                move->Velo.z += 0.11f * njCos(aimHeading);
                horizontal_velocity = move->Velo;
                horizontal_velocity.y = 0.0f;
                horizontalSpeed = njScalor(&horizontal_velocity);
                speedLimit = move->CliffHeight;
                if (horizontalSpeed > speedLimit) {
                    njUnitVector(&horizontal_velocity);
                    move->Velo.x = horizontal_velocity.x * speedLimit;
                    move->Velo.z = horizontal_velocity.z * speedLimit;
                }
                work->ang.y = aimHeading;
            }
            work->pos.x += move->Velo.x;
            work->pos.z += move->Velo.z;
            velocityHeading = (s32)(10430.38043493439 * atan2f(move->Velo.x, move->Velo.z)) + 0x8000;
            work->ang.z = AdjustAngle(work->ang.z, velocityHeading, 0x200);
            break;
        case 7:
        case 9:
        case 10:
            work->ang.x = 0x4000;
            move->Acc.x = 0.11f;
            move->CliffHeight = 0.8062f * king_boom_boo_movement_settings_big_bogy_setting_records[(u8)(s32)(BIGBOGY_AUX_CAMERA_TAIL(aux)->variant - 1.0f)].alternate_scale;
            speed_vector = move->Velo;
            speed_vector.y = 0.0f;
            speed = move->Acc.x + njScalor(&speed_vector);
            orbitSpeedLimit = move->CliffHeight;
            if (speed > orbitSpeedLimit) {
                speed = orbitSpeedLimit;
            }
            flags = work->flag;
            if ((s32)(flags & 0x800) == 0) {
                NJS_POINT3 previous_position;
                NJS_VECTOR orbitPosition;
                orbitStep = (s32)(65536.0f * (speed / 816.4f));
                if ((s32)(flags & 0x100) != 0) {
                    orbitStep = -orbitStep;
                }
                orbitHeading = (s32)(10430.38043493439 * atan2f(work->pos.x - move->HomePos.x, work->pos.z - move->HomePos.z));
                previous_position = work->pos;
                GetBigBogyArenaPolarPoint(orbitHeading + orbitStep, 1.3e+02f, &orbitPosition);
                orbitPosition.y = work->pos.y;
                work->pos = orbitPosition;
                move->Velo.x = work->pos.x - previous_position.x;
                move->Velo.z = work->pos.z - previous_position.z;
            } else {
                height = work->pos.y;
                aimHeight = move->AimPos.y;
                if (height < aimHeight) {
                    work->pos.y = height + kingBoomBooSandglassChaseHeightStep;
                } else if (height > aimHeight) {
                    work->pos.y = height - kingBoomBooSandglassChaseHeightStep;
                }
            }
            work->ang.y = move->HomeAng.y;
            work->ang.z = (s32)(10430.38043493439 * atan2f(move->HomePos.x - work->pos.x, move->HomePos.z - work->pos.z));
            phase = control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE];
            if (phase == 9) {
                currentHeight = work->pos.y;
                if (currentHeight < ((6e+01f) + move->BottomY)) {
                    work->pos.y = currentHeight + kingBoomBooSandglassChaseHeightStep;
                } else {
                    control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] = 7;
                }
            } else if (phase == 0xA) {
                work->pos.y -= kingBoomBooSandglassChaseHeightStep;
                if (work->pos.y <= (height = move->BottomY)) {
                    work->pos.y = height;
                    control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] = 0xB;
                }
            }
            if (work->pos.y > (1.2e+02f + move->BottomY)) {
                work->pos.y = 1.2e+02f + move->BottomY;
            }
            break;
        case 8: {
            NJS_VECTOR innerDirection;
            NJS_VECTOR innerPosition;
            work->ang.x = 0;
            MoveBigBogyRadially(tp, 0.11f);
            work->ang.z = GetBigBogyOutwardYaw(tp, work->ang.z, 0x400);
            if (GetBigBogyArenaRadius(&work->pos, &innerDirection) <= 1.3e+02f) {
                const NJS_POINT3 *direction = &innerDirection;
                GetBigBogyArenaRadialPoint(direction, 1.3e+02f, &innerPosition);
                work->pos = innerPosition;
                work->pos.y = move->BottomY;
                control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] = 9;
            }
            break;
        }
        case 11:
            work->ang.x = 0;
            work->ang.z = AdjustAngle(work->ang.z, MoveBigBogyToArenaRadius(tp, 0.09f, move->BoundSide), 0x100);
            if (GetBigBogyArenaRadius(&work->pos, NULL) >= kingBoomBooArenaClampRadius) {
                control->work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE] = 6;
            }
            break;
        }
        move->Acc.x *= 0.0f;
        move->Acc.y *= 0.0f;
        move->Acc.z *= 0.0f;
        SE_CallV2_SCLoop(0x12, tp, 1, 0, (s32)(s16)king_boom_boo_boss_controller_signed_words_1, &work->pos);
    }
    friction = move->BoundFriction;
    if (friction > 15.0f) {
        move->BoundFriction = friction - 15.0f;
    }

}

s32 king_boom_boo_boss_controller_signed_words_3 =
ASSET_king_boom_boo_boss_controller_signed_words_3
;
s32 king_boom_boo_boss_controller_signed_words_4 =
ASSET_king_boom_boo_boss_controller_signed_words_4
;
/** Allow repeated hits during the sandglass window and choose between escape and defeat when it ends. */
void RunBigBogyDamagePhase(task *tp)
{
    s32 index;
    taskwk *work;
    BigBogyAuxPrefix *aux;
    BigBogyControlPrefix *control;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    NJS_VECTOR edgePosition;
    NJS_VECTOR radialDirection;
    BigBogyFacingResult facing;
    f32 distanceToAim;
    f32 directionZ;
    f32 directionX;
    s16 flags;
    s16 otherFlags;
    s32 motionNumber;
    s32 arenaHeading;
    s32 playerHeading;
    s32 viewAngle;
    s32 nextViewAngle;
    s32 targetHeading;
    s8 collider;
    u16 entryTimer;
    u16 aimTimer;
    u16 attackTimer;
    u16 viewTimer;
    u8 submode;
    u8 nextSubmode;
    u8 attackByte;
    s32 attackSubmode;

    work = tp->twp;
    aux = (BigBogyAuxPrefix *)tp->awp;
    control = (BigBogyControlPrefix *)aux->control;
    move = (MOVE_WORK *)tp->mwp;
    motion = BIGBOGY_AUX_MOTION(aux);
    submode = (u8)work->smode;
    switch ((s8)submode) {
    case 0:
        BIGBOGY_CONTROL_CAMERA_MODE(control) = 3;
        move->Gravity = -0.05f;
        if (work->pos.y > (1.0f + king_boom_boo_stage_main_points_1.y)) {
            GetBigBogyArenaRadius(&work->pos, &radialDirection);
            njUnitVector(&radialDirection);
            move->Velo.x = 6.0f * radialDirection.x;
            move->Velo.y = 0.0f;
            move->Velo.z = 6.0f * radialDirection.z;
            if (work->pos.y < ((4e+01f) + move->BottomY)) {
                move->Velo.y = 2.0f;
            }
            work->ang.y = GetBigBogyOutwardYaw(tp, work->ang.y, 0);
            ProjectBigBogyArenaPoint(&work->pos, 1.2e+02f, &edgePosition);
            work->pos.x = edgePosition.x;
            work->pos.z = edgePosition.z;
        } else {
            work->pos.y = move->BottomY - (2e+01f);
            move->Velo.y = 2.0f;
            work->ang.y = GetBigBogyOrbitHeading(tp);
        }
        SetMotionSkip(motion, 0x11);
        CCL_Disable(tp, 0xA);
        move->CliffHeight = playerpwp[0]->p.max_x_spd;
        move->BoundFriction = 0.0f;
        work->scl.x = work->scl.y;
        ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
        SetCameraFollowTarget(0, (4e+01f), (8e+01f), 0.8f);
        work->flag |= 0x800;
        work->wtimer = 0x12;
        voice_play_priority_2(0x884);
        ++work->smode;
        /* fallthrough */
    case 1:
        entryTimer = work->wtimer;
        work->wtimer = entryTimer - 1;
        if ((entryTimer == 0) || (sqrtf((move->Velo.x * move->Velo.x) + (move->Velo.z * move->Velo.z)) < 2.0f)) {
            CCL_Enable(tp, 8);
            CCL_Enable(tp, 9);
            work->wtimer = 0x78;
            RotateBigBogyArenaPoint(tp, &work->pos, -0x2000, &move->AimPos);
            ++work->smode;
        }
        break;
    case 2:
        SetBigBogyHorizontalAcceleration(tp, 0.15f);
        distanceToAim = sqrtf(((move->AimPos.x - work->pos.x) * (move->AimPos.x - work->pos.x)) + ((move->AimPos.z - work->pos.z) * (move->AimPos.z - work->pos.z)));
        if (distanceToAim > (2e+01f)) {
            work->ang.y = AdjustAngle(work->ang.y, (s32)(10430.38043493439 * atan2f(move->AimPos.x - work->pos.x, move->AimPos.z - work->pos.z)), 0x800);
        } else {
            TurnBigBogyTowardHomeYaw(tp, 0x200);
        }
        aimTimer = work->wtimer;
        work->wtimer = aimTimer - 1;
        if ((aimTimer == 0) || (distanceToAim < (1e+01f))) {
            work->wtimer = 0;
            CCL_SetDefensePower(tp, 8, 0);
            work->flag &= ~0x800;
            move->CliffHeight = 0.5f * playerpwp[0]->p.max_x_spd;
            ++work->smode;
        }
        break;
    case 3:
        SetBigBogyHorizontalAcceleration(tp, 0.66f);
        TurnBigBogyTowardHomeYaw(tp, 0x400);
        if (((s32)(motion->flag & 2) == 0) && ((motion->curr_num == 0xE) || (motion->curr_num == 0xD))) {
            SE_CallV2_SCLoop(0x13, tp, 1, 0xA, (s32)(s16)king_boom_boo_boss_controller_signed_words_4, &work->pos);
        }
        if (GetBogySandglassTimeRemaining(0) < 1.2e+02f) {
            move->Side = 0.0f;
            work->flag |= 0x400;
            work->smode = 6;
        }
        break;
    case 4:
        SetBigBogyHorizontalAcceleration(tp, 0.167f);
        TurnBigBogyTowardHomeYaw(tp, 0x800);
        if (((s32)(motion->flag & 2) == 0) && ((motion->curr_num == 0xE) || (motion->curr_num == 0xD))) {
            SE_CallV2_SCLoop(0x13, tp, 1, 0xA, (s32)(s16)king_boom_boo_boss_controller_signed_words_3, &work->pos);
        }
        if (GetBogySandglassTimeRemaining(0) < 1.2e+02f) {
            move->Side = 0.0f;
            work->flag |= 0x400;
            work->smode = 6;
        }
        break;
    case 5:
        if ((s8)(u8)control->work.work.sb[4] != 4) {
            if ((u16)work->wtimer > 0x78U) {
                SwingBigBogyHomeYaw(tp, 0, 0x1800, 0x800);
            } else {
                TurnBigBogyTowardHomeYaw(tp, 0x400);
                if (((s32)(motion->flag & 2) == 0) && ((motion->curr_num == 0xE) || (motion->curr_num == 0xD))) {
                    SE_CallV2_SCLoop(0x13, tp, 1, 0xA, (s32)(s16)king_boom_boo_boss_controller_signed_words_3, &work->pos);
                }
            }
            SetBigBogyHorizontalAcceleration(tp, 0.157f);
        } else {
            viewTimer = work->wtimer;
            if ((viewTimer > 0x78U) && ((f32)viewTimer < 174.0f)) {
                move->ViewAngle -= 0xA00;
                viewAngle = move->ViewAngle;
                if (viewAngle <= -65536L) {
                    move->ViewAngle = viewAngle + 0x10000;
                }
            } else if (viewTimer <= 0x78U) {
                TurnBigBogyTowardHomeYaw(tp, 0x400);
                if ((motion->curr_num == 0xE) || (motion->curr_num == 0xD)) {
                    SE_CallV2_SCLoop(0x13, tp, 1, 0xA, (s32)(s16)king_boom_boo_boss_controller_signed_words_3, &work->pos);
                }
                nextViewAngle = move->ViewAngle;
                if (nextViewAngle != 0) {
                    move->ViewAngle = nextViewAngle - 0x1000;
                    if ((s32)move->ViewAngle <= -65536L) {
                        move->ViewAngle = 0;
                    }
                }
            }
            SetBigBogyHorizontalAcceleration(tp, 0.157f);
        }
        if ((u16)work->wtimer == 0x78) {
            SetMotionLinkStep(motion, 0xE, 0xFU);
        }
        attackTimer = work->wtimer;
        work->wtimer = attackTimer - 1;
        if (attackTimer == 0) {
            move->ViewAngle = 0;
            CCL_SetDefensePower(tp, 8, 0);
            work->flag &= ~4;
            work->smode = 4;
        }
        break;
    case 6:
        move->Side -= 0.025f;
        TurnBigBogyTowardHomeYaw(tp, 0x800);
        motionNumber = motion->curr_num;
        if (motionNumber == 0xE) {
            SE_CallV2_SCLoop(0x13, tp, 1, 0xA, (s32)(s16)king_boom_boo_boss_controller_signed_words_3, &work->pos);
        } else if (motionNumber == 0xD) {
            SE_CallV2_SCLoop(0x13, tp, 1, 0xA, (s32)(s16)king_boom_boo_boss_controller_signed_words_4, &work->pos);
        }
        if ((move->Side <= -1.0f) || (GetBogySandglassTimeRemaining(0) < (6e+01f))) {
            move->Side = -1.0f;
            CCL_Disable(tp, 8);
            CCL_Disable(tp, 9);
            CCL_Disable(tp, 0xA);
            CCL_SetDefensePower(tp, 8, 3);
            work->flag &= ~0x800;
            SetBigBogyMode(tp, 9);
            return;
        }
        break;
    }
    nextSubmode = (u8)work->smode;
    if (((s8)nextSubmode != 1) && ((s8)nextSubmode != 2) && ((s32)(work->flag & 0x800) == 0)) {
        GetBigBogyPlayerFacing(tp, &facing);
        targetHeading = MOV_CalcPlayerAngle(tp, 0);
        if ((facing.horizontal < 1.5e+02f) && (DiffAngle(move->HomeAng.y, targetHeading) < 0x3000)) {
            ReverseBigBogyOrbit(tp);
        }
    }
    if (CCL_HasDamageFlag(tp) != 0) {
        attackByte = work->smode;
        if (((attackSubmode = (s8)attackByte) == 3) || ((s8)attackByte == 4)) {
            NJS_POINT2 playerOffsetXZ;
            task *attackOwner = tp;

            CCL_SetDefensePower(attackOwner, 8, 3);
            voice_play_priority_2(0x885);
            SE_Call(0, NULL, 0, 0);
            SE_SetVoiceVolume(NULL, 0, 0x78);
            work->wtimer = 0xB4;
            move->CliffHeight = 3.0f * playerpwp[0]->p.max_x_spd;
            SetMotionSkip(motion, 8);
            work->ang.y = move->HomeAng.y;
            arenaHeading = GetBigBogyArenaTangent(0, &work->pos);
            playerOffsetXZ.x = playertwp[0]->pos.x - work->pos.x;
            playerOffsetXZ.y = playertwp[0]->pos.z - work->pos.z;
            playerHeading = (s32)(10430.38043493439 * atan2f(playerOffsetXZ.x, playerOffsetXZ.y));
            if (DiffAngle(arenaHeading, playerHeading) > 0x4000) {
                ReverseBigBogyOrbit(attackOwner);
                directionX = njSin(arenaHeading + 0x8000);
                directionZ = njCos(arenaHeading + 0x8000);
            } else {
                directionX = njSin(arenaHeading);
                directionZ = njCos(arenaHeading);
            }
            move->AimPos.x = work->pos.x + ((1e+01f) * directionX);
            move->AimPos.y = work->pos.y;
            move->AimPos.z = work->pos.z + ((1e+01f) * directionZ);
            move->Velo.x = 2.0f * directionX;
            move->Velo.y = 1.7f;
            move->Velo.z = 2.0f * directionZ;
            control->work.work.sb[4] = work->smode;
            work->flag &= ~0x800;
            *(f32 *)((u8 *)aux + BIGBOGY_AUX_CAMERA_TAIL_OFFSET + offsetof(BigBogyAuxCameraTail, variant)) -= 1.0f;
            SetPlayerRumble(0, 2, 0x1E, 1);
            if (0.0f == BIGBOGY_AUX_CAMERA_TAIL(aux)->variant) {
                move->Velo.x = move->Velo.z = 0.0f;
                move->Velo.y = 1.0f;
                move->Acc.x *= 0.0f;
                move->Acc.y *= 0.0f;
                move->Acc.z *= 0.0f;
                for (collider = 0; (u32)collider < 0xBU; collider += 1) {
                    CCL_SetAttackPower(attackOwner, index = collider, 0);
                    CCL_SetDefensePower(attackOwner, index, 3);
                }
                work->flag &= ~4;
                SetBigBogyMode(attackOwner, 0xC);
                return;
            }
            work->smode = 5;
            work->flag |= 4;
            return;
        }
        flags = work->flag;
        if (((s32)(flags & 4) != 0) && (attackSubmode != 5)) {
            work->flag = flags & ~4;
        }
    } else {
        otherFlags = work->flag;
        if (((s32)(otherFlags & 4) != 0) && (work->smode != 5)) {
            work->flag = otherFlags & ~4;
        }
    }

}

f32 PulseBigBogyDefeatScale(f32 value, f32 *increment)
{
    f32 result;
    if (value > 0.45f) {
        *increment = -0.025f + 0.0125f * ((1.0f / 32768.0f) * (f32)rand());
    } else if (value < 0.2f) {
        *increment = 0.025f - 0.0125f * ((1.0f / 32768.0f) * (f32)rand());
    } else if (0.0f == *increment) {
        *increment = 0.025f - 0.0125f * ((1.0f / 32768.0f) * (f32)rand());
    }
    result = value + *increment;
    return result;
}

#pragma push
#pragma opt_dead_assignments off
void RunBigBogyDefeatSequence(task *tp)
{
    BigBogyAuxPrefix *aux;
    BigBogyControlPrefix *control;
    MOTION_CTRL *motion;
    MOVE_WORK *move;
    s32 heading;
    s32 angleDifference;
    taskwk *work;
    u16 previousTimer;
    u8 submode;

    work = tp->twp;
    aux = (BigBogyAuxPrefix *)tp->awp;
    control = (BigBogyControlPrefix *)aux->control;
    move = (MOVE_WORK *)tp->mwp;
    motion = BIGBOGY_AUX_MOTION(aux);
    submode = (u8)work->smode;
    switch ((s8)submode) {
    case 0:
        heading = GetBigBogyOrbitHeading(tp);
        move->Velo.x = 7.5f * njSin(heading);
        move->Velo.z = 7.5f * njCos(heading);
        BIGBOGY_CONTROL_CAMERA_MODE(control) = 5;
        move->Gravity = 0.0f;
        SetMotionLinkStep(motion, 8, 0x2AU);
        SetCameraFollowTarget(0, 25.0f, (4e+01f), 0.8f);
        work->flag &= ~4;
        voice_play_priority_2(0x886);
        ++work->smode;
        /* fallthrough */
    case 1: {
        f32 verticalVelocity;
        f32 horizontalSpeed;
        work->pos.x += move->Velo.x;
        work->pos.y += move->Velo.y;
        work->pos.z += move->Velo.z;
        move->Velo.x *= 0.96f;
        move->Velo.y *= 0.96f;
        move->Velo.z *= 0.96f;
        verticalVelocity = move->Velo.y;
        if (verticalVelocity > 0.0f) {
            move->Velo.y += -0.05f;
        } else {
            move->Velo.y = 0.0f;
        }
        horizontalSpeed = sqrtf((move->Velo.x * move->Velo.x) + (move->Velo.z * move->Velo.z));
        if (horizontalSpeed < 1.5f) {
            work->ang.y += 0x1000;
        }
        if (horizontalSpeed < 0.5f) {
            move->Velo.x = 0.0f;
            move->Velo.y = 0.0f;
            move->Velo.z = 0.0f;
            work->wtimer = 0x78;
            ++work->smode;
        }
        if (sa2GameState.stageFrameCount % 35U == 0U) {
            SE_Call(1, NULL, 0, 0);
            SE_SetVoiceVolume(NULL, 1, (s32)((6e+01f) * (3.0517578e-05f * (f32)rand())) + 0x32);
        }
        if ((u32)(sa2GameState.stageFrameCount % 25) == 0) {
            SetPlayerRumble(0, 2, 0xF, 1);
            return;
        }
        break;
    }
    case 2: {
        f32 currentHeight;
        f32 targetHeight;
        work->ang.y += 0x1000;
        currentHeight = work->pos.y;
        targetHeight = 35.0f + king_boom_boo_stage_main_points_1.y;
        if (currentHeight < targetHeight) {
            work->pos.y += 0.5f;
        } else if (currentHeight > targetHeight) {
            work->pos.y = targetHeight;
        }
        previousTimer = work->wtimer;
        work->wtimer = previousTimer - 1;
        if (previousTimer == 0) {
            work->wtimer = 0x30;
            ++work->smode;
        }
        if (sa2GameState.stageFrameCount % 35U == 0U) {
            SE_Call(1, NULL, 0, 0);
            SE_SetVoiceVolume(NULL, 1, (s32)((6e+01f) * (3.0517578e-05f * (f32)rand())) + 0x32);
        }
        if ((u32)(sa2GameState.stageFrameCount % 25) == 0) {
            SetPlayerRumble(0, 2, 0xF, 1);
            return;
        }
        break;
    }
    case 3:
        angleDifference = DiffAngle(work->ang.y, MOV_CalcPlayerAngle(tp, 0));
        if (angleDifference < 0x2000) {
            angleDifference = MOV_TurnToPlayer2(tp, 0x200, 0);
        } else {
            work->ang.y += 0x1000;
        }
        if (angleDifference < 0x100) {
            ++work->smode;
            work->wtimer = 0x12;
            return;
        }
        break;
    case 4:
        previousTimer = work->wtimer;
        work->wtimer = previousTimer - 1;
        if (previousTimer == 0) {
            work->flag |= 0x400;
            work->wtimer = 0x78;
            move->Side = 0.0f;
            SetCameraFollowTarget(0, (4e+01f), (9e+01f), 0.5f);
            SetPlayerRumble(0, 4, 0x23, 3);
            ++work->smode;
            return;
        }
        break;
    case 5:
        if ((3.0517578e-05f * (f32)rand()) < 0.2f) {
            NJS_POINT3 particle_position = work->pos;
            particle_position.x += (2e+01f) - ((4e+01f) * (3.0517578e-05f * (f32)rand()));
            particle_position.y += (4e+01f) - ((4e+01f) * (3.0517578e-05f * (f32)rand()));
            particle_position.z += (2e+01f) - ((4e+01f) * (3.0517578e-05f * (f32)rand()));
            CreateBogyFireWall(tp, &particle_position, 1, 1.0f);
        }
        if ((u32)(sa2GameState.stageFrameCount % 20) == 0) {
            SE_Call(1, NULL, 0, 0);
            SE_SetVoiceVolume(NULL, 1, ((1e+02f) * (3.0517578e-05f * (f32)rand())));
        }
        work->scl.x = PulseBigBogyDefeatScale(work->scl.x, &move->PrePos.x);
        work->scl.y = PulseBigBogyDefeatScale(work->scl.y, &move->PrePos.y);
        work->scl.z = PulseBigBogyDefeatScale(work->scl.z, &move->PrePos.z);
        move->Side -= 0.01f;
        previousTimer = work->wtimer;
        if (previousTimer != 0) {
            work->wtimer = previousTimer - 1;
        }
        if (move->Side < -1.0f) {
            move->Side = -1.0f;
            if ((u16)work->wtimer == 0) {
                work->wtimer = 0x3C;
                SetCameraFollowTarget(0, (4e+01f), (9e+01f), 0.4f);
                ++work->smode;
                return;
            }
        }
        break;
    case 6:
        previousTimer = work->wtimer;
        work->wtimer = previousTimer - 1;
        if (previousTimer == 0) {
            FinishStageRun(0);
        }
        break;
    }

}
#pragma pop
/** Advance the active King Boom Boo phase before applying movement, collision, and animation. */
void BossBogyExec(task *tp)
{
    u8 framePad[4]; // stack padding
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux;
    u8 mode;

    aux = (BigBogyAuxPrefix *)tp->awp;
    if ((s8)(u8)sa2GameState.timeStopMask == 0) {
        if ((s8)sa2GameState.stopped39 != 0) {
            AnimateBigBogyHover(tp);
            return;
        }
        mode = (u8)work->mode;
        switch ((s8)mode) {
        case 0:
            RunBigBogyIntro(tp);
            break;
        case 1:
            UpdateBigBogyHoverApproach(tp);
            break;
        case 2:
            UpdateBigBogyTimedHover(tp);
            break;
        case 3:
            SteerBigBogyTowardPursuitTarget(tp);
            break;
        case 4:
            RunBigBogyFireBowlAttack(tp);
            break;
        case 5:
            RepositionBigBogyOnOrbit(tp);
            break;
        case 6:
            RunBigBogyFireBreathAttack(tp);
            break;
        case 8:
            RunBigBogyShrinkSequence(tp);
            break;
        case 9:
            RunBigBogyGrowSequence(tp);
            break;
        case 7:
            RunBigBogyCloseRangeAttack(tp);
            break;
        case 10:
            RunBigBogySandglassChase(tp);
            break;
        case 11:
            RunBigBogyDamagePhase(tp);
            break;
        case 12:
            RunBigBogyDefeatSequence(tp);
            break;
        }

        MotionControl(BIGBOGY_AUX_MOTION(aux));
        UpdateBigBogyMovement(tp);
        UpdateBigBogyCollision(tp);
    }
}
/** Capture the moving model points that later drive attacks and arena effects. */
void CaptureBigBogyModelPoints(NJS_CNK_OBJECT *object)
{
    NJS_POINT3 point;
    NJS_POINT3 origin = {0.0f, 0.0f, 0.0f};

    if (object == &king_boom_boo_ninja_vertex_assets_chunk_object_35) {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&king_boom_boo_attack_transform_state_matrix, &point, &king_boom_boo_attack_transform_state_points_3);
    }
    if (object == &king_boom_boo_ninja_vertex_assets_chunk_object_22) {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&king_boom_boo_attack_transform_state_matrix, &point, &king_boom_boo_attack_transform_state_points_2);
    }
    if (object == &king_boom_boo_ninja_vertex_assets_chunk_object_28) {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&king_boom_boo_attack_transform_state_matrix, &point, &king_boom_boo_attack_transform_state_points_1);
    }
    if (object == &king_boom_boo_ninja_vertex_assets_chunk_object_5) {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&king_boom_boo_attack_transform_state_matrix, &point, &king_boom_boo_attack_transform_state_points_4);
    }
    if (object == &king_boom_boo_ninja_vertex_assets_chunk_object_3) {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&king_boom_boo_attack_transform_state_matrix, &point, &king_boom_boo_attack_transform_state_points_5);
    }
    if (object == &king_boom_boo_ninja_vertex_assets_chunk_object_11) {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&king_boom_boo_attack_transform_state_matrix, &point, &king_boom_boo_attack_transform_state_points_6);
    }
}

void InstallBossModelPointCallback(task *tp)
{
    u8 framePad[16]; // stack padding
    njGetMatrix(&king_boom_boo_attack_transform_state_matrix);
    njInvertMatrix(&king_boom_boo_attack_transform_state_matrix);
    njSetChunkMotionCallback(CaptureBigBogyModelPoints);
}

void BossBogyExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    BigBogyControlPrefix *control = (BigBogyControlPrefix *)aux->control;
    MOTION_CTRL *motion = aux->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT];
    MOVE_WORK *movement = (MOVE_WORK *)tp->mwp;
    s32 material = 0;
    f32 sway;
    Angle swayAngle;
    if (BIGBOGY_CONTROL_CAMERA_MODE(control) != 2) {
        njPushMatrixEx();
        InstallBossModelPointCallback(tp);
        njTranslateEx(&work->pos);
        gjScaleCurrentMatrix(&work->scl);
        njTranslate(NULL, 0.0f, 55.0f + 0.899999976f * njSin(movement->Phase.y), 0.0f);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        if (movement->ViewAngle != 0) njRotateX(NULL, movement->ViewAngle);
        sway = 3.0f * njSin(movement->Phase.x);
        swayAngle = NJM_DEG_ANG(sway);
        njRotateX(NULL, swayAngle);
        njTranslate(NULL, 0.0f, -55.0f, 0.0f);
        sway = 5.5f * njSin(movement->Phase.z);
        swayAngle = NJM_DEG_ANG(sway);
        njRotateZ(NULL, swayAngle);
        njRotateY(NULL, 0x4000);
        {
            NJS_TEXLIST *textures = &king_boom_boo_boss_texture_registry_texture_list;
            njSetTexture(textures);
        }
        if (work->flag & 0x400) {
            SaveConstantAttr();
            SaveControl3D();
            OnControl3D(0x820);
            SetConstantAttrBits(0, 0x800);
            constant_material_set(movement->Side, 0.0f, 0.0f, 0.0f);
            material = 1;
        }
        if ((s8)work->mode == 11 && (s8)work->smode == 5) {
            if (sa2GameState.stageFrameCount % 20U < 10U) ApplyIndexedLight(4);
            else ApplyIndexedLight(3);
        } else ApplyIndexedLight(3);
        DrawChunkMotionControl(&king_boom_boo_ninja_vertex_assets_chunk_object_36, motion);
        ApplyIndexedLight((s8)defaultObjectLightIndex);
        if (material == 1) {
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        }
        njPopMatrixEx();
        njSetChunkMotionCallback(NULL);
    }
    DrawBigBogyTargetShadow(BIGBOGY_CONTROL_OBJECT0C(control));
}

f32 kingBoomBooShadowCameraDistance =
ASSET_lbl_85_data_394
;
f32 kingBoomBooShadowViewDirectionScale =
ASSET_lbl_85_data_398
;
f32 kingBoomBooShadowProjectionNear =
ASSET_lbl_85_data_39C
;

void SetBigBogyShadowViewport(u32 size, const NJS_POINT3 *position, NJS_MATRIX *shadowProjection)
{
    union {
        NJS_CAMERA camera;
        Vec eye;
    } view;
    Mtx44 projection;
    Vec target;

    (void)shadowProjection;
    GXInvalidateTexAll();
    GXSetViewport(0.0f, 0.0f, (f32)size, (f32)size, 0.0f, 1.0f);
    GXSetScissor(0, 0, size, size);
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    view.camera = camera_system_work[0].njcam;
    view.eye.x = position->x;
    view.eye.y = position->y + kingBoomBooShadowCameraDistance;
    view.eye.z = position->z;
    view.camera.vx = 0.0f;
    view.camera.vy = kingBoomBooShadowViewDirectionScale;
    view.camera.vz = 0.0f;
    view.camera.roll = 0;
    {
        Vec up = {0.0f, 0.0f, 1.0f};
        target.x = view.eye.x + view.camera.vx;
        target.y = view.eye.y + view.camera.vy;
        target.z = view.eye.z + view.camera.vz;
        C_MTXLookAt(_nj_current_matrix_ptr_->m, &view.eye, &up, &target);
    }
    C_MTXFrustum(projection, 1.0f, -1.0f, -1.0f, 1.0f, kingBoomBooShadowProjectionNear, 10000.0f);
    GXSetProjection(projection, GX_PERSPECTIVE);
}

void GetBigBogyShadowMatrix(const NJS_POINT3 *position, Mtx result, s32 radial)
{
    typedef union {
        NJS_CAMERA camera;
        Vec eye;
    } ShadowCameraView;
    ShadowCameraView view;
    size_assert(ShadowCameraView, 0x28);

    view.camera = camera_system_work[0].njcam;
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    if (radial != 0) {
        NJS_VECTOR direction;
        Vec target;
        direction.x = position->x - king_boom_boo_stage_main_points_1.x;
        direction.y = 0.0f;
        direction.z = position->z - king_boom_boo_stage_main_points_1.z;
        njUnitVector(&direction);
        view.eye.x = king_boom_boo_stage_main_points_1.x + direction.x * kingBoomBooShadowCameraDistance;
        view.eye.y = position->y;
        view.eye.z = king_boom_boo_stage_main_points_1.z + direction.z * kingBoomBooShadowCameraDistance;
        view.camera.vx = direction.x * kingBoomBooShadowViewDirectionScale;
        view.camera.vy = 0.0f;
        view.camera.vz = direction.z * kingBoomBooShadowViewDirectionScale;
        {
            Vec up = {0.0f, -1.0f, 0.0f};
            target.x = king_boom_boo_stage_main_points_1.x;
            target.y = position->y;
            target.z = king_boom_boo_stage_main_points_1.z;
            C_MTXLookAt(_nj_current_matrix_ptr_->m, &view.eye, &up, &target);
        }
    } else {
        ShadowCameraView alternate;
        u8 frameReserve[64]; // stack padding
        Vec target;

        alternate.camera = camera_system_work[0].njcam;
        alternate.eye.x = position->x;
        alternate.eye.y = position->y + kingBoomBooShadowCameraDistance;
        alternate.eye.z = position->z;
        alternate.camera.vx = 0.0f;
        alternate.camera.vy = kingBoomBooShadowViewDirectionScale;
        alternate.camera.vz = 0.0f;
        alternate.camera.roll = 0;
        {
            Vec up = {0.0f, 0.0f, 1.0f};
            target.x = alternate.eye.x + alternate.camera.vx;
            target.y = alternate.eye.y + alternate.camera.vy;
            target.z = alternate.eye.z + alternate.camera.vz;
            C_MTXLookAt(_nj_current_matrix_ptr_->m, &alternate.eye, &up, &target);
        }
    }
    {
        Mtx light;
        C_MTXLightFrustum(light, -1.0f, 1.0f, -1.0f, 1.0f, 50.0f, 0.5f, 0.5f, 0.5f, 0.5f);
        C_MTXConcat(light, _nj_current_matrix_ptr_->m, result);
    }
    njPopMatrixEx();
}

void CopyBossShadowTexture(s32 size, void *out)
{
    GXSetTexCopySrc(0, 0, (u16)size, (u16)size);
    GXSetTexCopyDst((u16)size, (u16)size, GX_TF_IA4,  GX_FALSE );
    GXCopyTex(out,  GX_TRUE );
    GXPixModeSync();
    njPopMatrixEx();
}


void BossBogyExec_DisplayShadow(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAuxPrefix *aux = (BigBogyAuxPrefix *)tp->awp;
    BigBogyRenderControl *control = (BigBogyRenderControl *)aux->control;
    MOVE_WORK *movement = (MOVE_WORK *)tp->mwp;
    NJS_VECTOR scale;
    f32 radial;
    if (BIGBOGY_CONTROL_CAMERA_MODE(&control->state) == 2) {
        SetBigBogyShadowViewport(256, &work->pos, &control->projection);
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
        if (work->ang.x == 0) njRotateY(NULL, work->ang.z);
        scale.x = scale.z = work->scl.x;
        scale.y = 0.100000001f;
        gjScaleCurrentMatrix(&scale);
        njCnkDrawCachedMotion(&king_boom_boo_ninja_vertex_assets_chunk_object_46, &king_boom_boo_ninja_vertex_assets_motion_6, movement->BoundFriction);
        njPopMatrixEx();
        CopyBossShadowTexture(256, control->state.texture_pixels);
        radial = work->ang.x == 0 ? 0.0f : 1.0f;
        GetBigBogyShadowMatrix(&work->pos, control->projection.m, (s32)radial);
        QueueShadowTexture(1, &work->pos, 30.0f, &control->state.texture, control->state.texture_pixels, &control->projection);
    }
}

task *king_boom_boo_actor_task_slot_task;
NJS_POINT3 king_boom_boo_attack_transform_state_points_6;
NJS_POINT3 king_boom_boo_attack_transform_state_points_5;
NJS_POINT3 king_boom_boo_attack_transform_state_points_4;
NJS_POINT3 king_boom_boo_attack_transform_state_points_3;
NJS_POINT3 king_boom_boo_attack_transform_state_points_2;
NJS_POINT3 king_boom_boo_attack_transform_state_points_1;
NJS_MATRIX king_boom_boo_attack_transform_state_matrix;

#include "src/boss/boss_bigbogy/assets/controller_texture_models_and_motions.inc"
