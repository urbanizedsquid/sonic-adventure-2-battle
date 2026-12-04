#include "assets/boss_last1D/breath_sprite_an.inc"

#include <samt/core.h>
#include <samt/ninja/njdraw.h>

f32 biolizardBreathParticleScaleStepX = -0.075000003f;
f32 biolizardBreathParticleScaleStepY = 0.075000003f;
f32 biolizardBreathParticleInitialWidthFactor = 0.800000012f;
s32 boss_last1_breath_sprite_and_particle_settings_signed_word =
    ASSET_boss_last1_breath_sprite_and_particle_settings_signed_word;
f32 biolizardBreathParticleInitialScale = 14.0f;
f32 biolizardBreathParticleVerticalAcceleration = 0.00800000038f;

NJS_TEXANIM boss_last1_breath_sprite_and_particle_settings_texture_animation = {
    ASSET_boss_last1_breath_sprite_and_particle_settings_texture_animation};

NJS_SPRITE boss_last1_breath_sprite_and_particle_settings_njs_sprite = {
#include "assets/boss_last1D/boss_last1_breath_sprite_and_particle_settings_njs_sprite.inc"
    boss_last1_breath_sprite_and_particle_settings_njs_sprite_fields_0(
        NULL, &boss_last1_breath_sprite_and_particle_settings_texture_animation)};

char boss_last1_breath_sprite_and_particle_settings_bl1breathexec_name[14]
    __attribute__((aligned(4))) = "BL1BreathExec";

f32 biolizardNarrowBreathBaseRadius = 5.0f;
f32 biolizardNarrowBreathRandomRadiusRange = 5.0f;
f32 biolizardNarrowBreathHeightSpread = 5.0f;
f32 biolizardNarrowBreathHorizontalSpeed = 0.839999974f;
f32 boss_last1_breath_sprite_and_particle_settings_float_value_10 = 15.0f;
f32 boss_last1_breath_sprite_and_particle_settings_float_value_11 = 0.00999999978f;
f32 biolizardBreathParticleBaseRadius = 5.0f;
f32 biolizardBreathParticleRadiusVariation = 5.0f;
f32 boss_last1_breath_sprite_and_particle_settings_float_value_14 = 10.0f;
f32 boss_last1_breath_sprite_and_particle_settings_float_value_15 = 1.20000005f;
f32 boss_last1_breath_sprite_and_particle_settings_float_value_16 = 0.0500000007f;
f32 boss_last1_breath_sprite_and_particle_settings_float_value_17 = 15.0f;

u16 boss_last1_breath_sprite_and_particle_settings_unsigned_short_01 __attribute__((aligned(8))) =
    10;
u16 boss_last1_breath_sprite_and_particle_settings_unsigned_short_02 = 4;
f32 boss_last1_breath_sprite_and_particle_settings_float_value_18 = 3.0f;

#include "assets/boss_last1D/early_stage_mate.inc"

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/uvcng.h>

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[26];
} UVStrip26;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip5 strip0;
    UVStrip5 strip1;
    UVStrip26 strip2;
    UVStrip5 strip3;
    UVStrip5 strip4;
} StageUvProgram;
size_assert(StageUvProgram, 208);
size_assert(UVCHANGEINFO, 36);
extern StageUvProgram boss_last1_early_stage_material_animation_stage_uv_program;
extern UVCHANGEINFO boss_last1_early_stage_material_animation_uv_change_info;

StageUvProgram boss_last1_early_stage_material_animation_stage_uv_program = {
    ASSET_boss_last1_early_stage_material_animation_stage_uv_program};

UVCHANGEINFO boss_last1_early_stage_material_animation_uv_change_info = {
#include "assets/boss_last1D/boss_last1_early_stage_material_animation_uv_change_info.inc"
    boss_last1_early_stage_material_animation_uv_change_info_fields_0(
        NULL, (s16 *)&boss_last1_early_stage_material_animation_stage_uv_program, NULL, NULL,
        NULL)};

#include <samt/ninja/njmath.h>

typedef struct Last1MotionParams {
    u16 delay;
    u16 interval;
    f32 accel;
    f32 speed;
} Last1MotionParams;

size_assert(Last1MotionParams, 12);

Last1MotionParams boss_last1_early_stage_material_animation_last1_motion_params[] = {
    {88, 80, 4.0f, 0.9f},
    {88, 80, 4.5f, 1.25f},
    {88, 80, 5.0f, 1.75f},
};

f32 biolizardProjectileAnimationFrameStep[10] = {
    ASSET_lbl_86_data_8360};

Angle3 boss_last1_early_stage_material_animation_angle3_values[] = {
    {0, 0, 0}, {0, 0, 0}, {0xB10, 0, -0x1000}, {0x1000, 0, 0}, {0x800, 0x300, 0x800}, {0, 0, 0},
};

f32 biolizardProjectileTargetHeights[] = {
    ASSET_lbl_86_data_83D0};
f32 biolizardSplashPower[] = {
    ASSET_lbl_86_data_83D8};
f32 biolizardSplashSize[] = {
    ASSET_lbl_86_data_83DC};

#include "assets/boss_last1D/path_chain_and_e.inc"

#include "sa2b_types.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"
#include <samt/core.h>

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);
extern void path_rail_init(task *);

PATH_TABLE boss_last1_path_chain_and_emission_settings_path_table_01[19] = {
    ASSET_boss_last1_path_chain_and_emission_settings_path_table_01};

PATH_TAG boss_last1_path_chain_and_emission_settings_path_01 = {
#include "assets/boss_last1D/boss_last1_path_chain_and_emission_settings_path_01.inc"
    boss_last1_path_chain_and_emission_settings_path_01_fields_0(
        boss_last1_path_chain_and_emission_settings_path_table_01, (void *)path_rail_init)};

PATH_TABLE boss_last1_path_chain_and_emission_settings_path_table_02[19] = {
    ASSET_boss_last1_path_chain_and_emission_settings_path_table_02};

PATH_TAG boss_last1_path_chain_and_emission_settings_path_02 = {
#include "assets/boss_last1D/boss_last1_path_chain_and_emission_settings_path_02.inc"
    boss_last1_path_chain_and_emission_settings_path_02_fields_0(
        boss_last1_path_chain_and_emission_settings_path_table_02, (void *)path_rail_init)};

PATH_TABLE boss_last1_path_chain_and_emission_settings_path_table_03[4] = {
    ASSET_boss_last1_path_chain_and_emission_settings_path_table_03};

PATH_TAG boss_last1_path_chain_and_emission_settings_path_03 = {
#include "assets/boss_last1D/boss_last1_path_chain_and_emission_settings_path_03.inc"
    boss_last1_path_chain_and_emission_settings_path_03_fields_0(
        boss_last1_path_chain_and_emission_settings_path_table_03, (void *)path_rail_init)};

PATH_TABLE boss_last1_path_chain_and_emission_settings_path_table_04[4] = {
    ASSET_boss_last1_path_chain_and_emission_settings_path_table_04};

PATH_TAG boss_last1_path_chain_and_emission_settings_path_04 = {
#include "assets/boss_last1D/boss_last1_path_chain_and_emission_settings_path_04.inc"
    boss_last1_path_chain_and_emission_settings_path_04_fields_0(
        boss_last1_path_chain_and_emission_settings_path_table_04, (void *)path_rail_init)};

PATH_TABLE boss_last1_path_chain_and_emission_settings_path_table_05[4] = {
    ASSET_boss_last1_path_chain_and_emission_settings_path_table_05};

PATH_TAG boss_last1_path_chain_and_emission_settings_path_05 = {
#include "assets/boss_last1D/boss_last1_path_chain_and_emission_settings_path_05.inc"
    boss_last1_path_chain_and_emission_settings_path_05_fields_0(
        boss_last1_path_chain_and_emission_settings_path_table_05, (void *)path_rail_init)};

PATH_TABLE boss_last1_path_chain_and_emission_settings_path_table_06[4] = {
    ASSET_boss_last1_path_chain_and_emission_settings_path_table_06};

PATH_TAG boss_last1_path_chain_and_emission_settings_path_06 = {
#include "assets/boss_last1D/boss_last1_path_chain_and_emission_settings_path_06.inc"
    boss_last1_path_chain_and_emission_settings_path_06_fields_0(
        boss_last1_path_chain_and_emission_settings_path_table_06, (void *)path_rail_init)};

typedef struct pathtag PATH_TAG;

extern PATH_TAG boss_last1_path_chain_and_emission_settings_path_01;
extern PATH_TAG boss_last1_path_chain_and_emission_settings_path_02;
extern PATH_TAG boss_last1_path_chain_and_emission_settings_path_03;
extern PATH_TAG boss_last1_path_chain_and_emission_settings_path_04;
extern PATH_TAG boss_last1_path_chain_and_emission_settings_path_05;
extern PATH_TAG boss_last1_path_chain_and_emission_settings_path_06;

PATH_TAG *boss_last1_path_chain_and_emission_settings_path_pointers[7] = {
#include "assets/boss_last1D/boss_last1_path_chain_and_emission_settings_path_pointers.inc"
    boss_last1_path_chain_and_emission_settings_path_pointers_fields_0(
        &boss_last1_path_chain_and_emission_settings_path_01,
        &boss_last1_path_chain_and_emission_settings_path_02,
        &boss_last1_path_chain_and_emission_settings_path_03,
        &boss_last1_path_chain_and_emission_settings_path_04,
        &boss_last1_path_chain_and_emission_settings_path_05,
        &boss_last1_path_chain_and_emission_settings_path_06),
};

void *const *biolizardAttackPathTablePointer =
    (void *const *)boss_last1_path_chain_and_emission_settings_path_pointers;

s16 boss_last1_path_chain_and_emission_settings_signed_short_01 =
    ASSET_boss_last1_path_chain_and_emission_settings_signed_short_01;

s16 boss_last1_path_chain_and_emission_settings_signed_short_02 =
    ASSET_boss_last1_path_chain_and_emission_settings_signed_short_02;

s32 boss_last1_path_chain_and_emission_settings_signed_word =
    ASSET_boss_last1_path_chain_and_emission_settings_signed_word;

f32 biolizardChildEffectBobAmplitude =
    ASSET_lbl_86_data_88A0;

f32 biolizardChildHomingBezierRateScale =
    ASSET_lbl_86_data_88A4;

s32 biolizardAlternatePoolProgressLimits[2] = {
    ASSET_lbl_86_data_88A8};

#include "assets/boss_last1D/child_effects.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>

extern NJS_CNK_OBJECT boss_last1_scene_object_07;
extern NJS_CNK_OBJECT boss_last1_scene_object_06;
extern NJS_CNK_OBJECT boss_last1_scene_object_11;
extern NJS_CNK_OBJECT boss_last1_scene_object_10;
extern NJS_CNK_OBJECT boss_last1_scene_object_09;
extern NJS_CNK_OBJECT boss_last1_scene_object_08;

NJS_CNK_OBJECT *BossLast1ChildEffectsObjectPointers[6] = {
    &boss_last1_scene_object_07, &boss_last1_scene_object_06, &boss_last1_scene_object_11,
    &boss_last1_scene_object_10, &boss_last1_scene_object_09, &boss_last1_scene_object_08,
};

f32 BossLast1ChildEffectsFloatValues[2][8] = {ASSET_BossLast1ChildEffectsFloatValues};

#include <include/boss/boss_biolizard/effects_private.h>

/* Boss child movement, pool control and ring effects.
 * TODO: stack allocation, byte conversions and literal/jump-table placement. */

/* The child allocation includes a 0x68-byte state region and five curve points. */
typedef union Last1ChildStateRegion {
    Last1ChildPrefix motion;
    u8 bytes[0x68];
} Last1ChildStateRegion;

typedef struct Last1ChildWork {
    Last1ChildStateRegion state;
    Last1ChildPoints points;
} Last1ChildWork;

size_assert(Last1ChildWork, 0xA4);
static_assert(offsetof(Last1ChildWork, points) == 0x68);

const CCL_INFO BossLast1ChildEffectsCollisionShapes = {ASSET_BossLast1ChildEffectsCollisionShapes};

f32 StepBossChildScale(f32 value, f32 *step, s8 index)
{
    u8 pad[8]; // stack padding
    const f32 *control = BossLast1ChildEffectsFloatValues[index];
    if (*step == 0.0f)
        *step = control[3] - control[4] * (3.0517578e-05f * (f32)rand());
    else if (value >= control[0])
        *step = -control[5] + control[6] * (3.0517578e-05f * (f32)rand());
    else if (value <= control[1] && (value < 0.5f || 3.0517578e-05f * (f32)rand() < control[7]))
        *step = control[3] - control[4] * (3.0517578e-05f * (f32)rand());
    return value + *step;
}

void BL1ChildRiseToTarget(task *tp)
{
    taskwk *work = tp->twp;
    Last1ChildWork *state = (Last1ChildWork *)tp->awp;
    switch ((s8)work->smode) {
    case 0:
        state->state.motion.velocity.y =
            0.00015f * (state->points.target.y * state->points.target.y *
                        (7.0f + 3.0f * (3.0517578e-05f * (f32)rand())));
        ++work->smode;
        /* fall through */
    case 1:
        work->pos.y += state->state.motion.velocity.y;
        state->state.motion.velocity.y *= 0.8f;
        if (state->state.motion.velocity.y < 1.5f)
            state->state.motion.velocity.y = 1.5f;
        if (work->pos.y >= state->points.target.y) {
            work->pos.y = state->points.target.y;
            state->state.motion.velocity.y = 0.0f;
            CreateBL1PulseFlash(tp, &state->points.emissionPosition, 1);
            work->mode = 1;
            work->smode = 0;
        }
    }
}

void BL1ChildHover(task *tp)
{
    taskwk *work = tp->twp;
    Last1ChildPrefix *state = CHILD_STATE(tp);
    state->displayScale = state->scale;
    state->scale.x = StepBossChildScale(state->scale.x, &state->scaleVelocity, 0);
    state->scale.y = state->scale.z = state->scale.x;
    state->shapeAngle = (s32)((f32)state->shapeAngle +
                              (4096.0f + 1e+01f * (2048.0f * (state->displayScale.x - 1.0f))));
    if (state->shapeAngle >= 0x10000)
        state->shapeAngle -= 0x10000;
    state->displayScale.x = 1.0f + 0.02f * njSin(state->shapeAngle);
    state->displayScale.y = 1.0f + 0.02f * njSin(state->shapeAngle + 0x8000);
    state->displayScale.z = 1.0f + 0.02f * njSin(state->shapeAngle);
    if (state->parentState == 1) {
        BL1ApplySurfaceBuoyancy(&work->pos, &state->velocity.y, &state->cooldown);
        BL1RotateChildInPool(tp->ptp, &work->pos);
        return;
    }
    state->bobAngle = (Angle)((u32)state->bobAngle + (u32)state->bobStep);
    if (state->bobAngle > 0x10000)
        state->bobAngle = (Angle)((u32)state->bobAngle - 0x10000U);
}

void BL1ChildAimAtPlayer(task *tp)
{
    taskwk *work = tp->twp;
    Last1ChildWork *state = (Last1ChildWork *)tp->awp;
    u8 curvePad[32]; // stack padding
    NJS_VECTOR delta;
    NJS_VECTOR point;
    f32 maximum;
    f32 other;
    f32 distance;
    switch ((s8)work->smode) {
    case 0:
        work->wtimer = 0x1E;
        tp->twp->cwp->flag &= ~0x40;
        state->state.motion.bobAngle = 0;
        CreateBL1PulseFlash(tp, &work->pos, 0);
        SE_CallAtPoint(0xC, NULL, 0, 0, &work->pos);
        ++work->smode;
        /* fall through */
    case 1:
        if (work->wtimer-- == 0) {
            state->points.target = playertwp[0]->pos;
            state->points.start = work->pos;
            SubtractVectors(&state->points.target, &work->pos, &delta);
            delta.x *= 0.5f;
            delta.y *= 0.5f;
            delta.z *= 0.5f;
            AddVectors(&work->pos, &delta, &point);
            maximum = njScalor(&state->points.target);
            other = njScalor(&work->pos);
            maximum = maximum > other ? maximum : other;
            delta = point;
            njUnitVector(&delta);
            delta.x *= maximum;
            delta.y *= maximum;
            delta.z *= maximum;
            state->points.control1 = delta;
            SubtractVectors(&state->points.target, &work->pos, &delta);
            delta.x *= 0.75f;
            delta.y *= 0.75f;
            delta.z *= 0.75f;
            AddVectors(&work->pos, &delta, &point);
            delta = point;
            njUnitVector(&delta);
            delta.x *= maximum;
            delta.y *= maximum;
            delta.z *= maximum;
            state->points.control2 = delta;
            distance = PointDistance(&work->pos, &state->points.target);
            maximum = 1.0f / sqrtf(distance);
            other = 1.0f / sqrtf(distance);
            distance = other * maximum;
            other = biolizardChildHomingBezierRateScale;
            other *= distance;
            state->state.motion.bezierRate = other;
            state->state.motion.fraction = 0.0f;
            state->state.motion.acceleration = 0.0005f;
            CCL_SetAttackPower(tp, 0, 3);
            CCL_SetDefensePower(tp, 0, 3);
            work->mode = 3;
            work->smode = 0;
        }
        break;
    }
}

void BL1ChildFollowAttackCurve(task *tp)
{
    taskwk *work = tp->twp;
    Last1ChildWork *state = (Last1ChildWork *)tp->awp;
    NJS_POINT3 previous;
    NJS_VECTOR delta;
    u8 followPad[24]; // stack padding
    NJS_POINT3 controls[4];
    NJS_POINT3 output;
    NJS_POINT3 linearOutput;
    f32 x;
    f32 y;
    f32 z;
    f32 distance;
    f32 speed;
    f32 componentSquare1;
    f32 componentSquare2;
    SE_CallV2_SCLoop(0xB, tp, 1, 0, 5, &work->pos);
    previous = work->pos;
    z = state->points.target.z - work->pos.z;
    componentSquare2 = z * z;
    x = state->points.target.x - work->pos.x;
    componentSquare1 = x * x;
    y = state->points.target.y - work->pos.y;
    distance = sqrtf(componentSquare2 + (componentSquare1 + y * y));
    if (distance < 1e+01f) {
        BurstBossPoolChild(tp);
        SE_CallAtPoint(0xA, NULL, 0, 0xA, &work->pos);
        SE_CallAtPoint(0x8015, NULL, 0, 0, &work->pos);
        return;
    }
    z = work->pos.z;
    componentSquare1 = z * z;
    x = work->pos.x;
    componentSquare2 = x * x;
    y = work->pos.y;
    if (sqrtf(componentSquare1 + (componentSquare2 + y * y)) > 500.0f) {
        SE_CallAtPoint(0xA, NULL, 0, -0xA, &work->pos);
        BurstBossPoolChild(tp);
        return;
    }
    if (distance > 1e+01f && state->state.motion.fraction <= 1.0f) {
        /* The actual Ninja defining C consumes four12B control points. */
        controls[0] = state->points.start;
        controls[1] = state->points.control1;
        controls[2] = state->points.control2;
        controls[3] = state->points.target;
        njCubicBezier(controls, &output, 0, state->state.motion.fraction);
        work->pos = output;
    } else {
        SubtractVectors(&state->points.target, &work->pos, &delta);
        njUnitVector(&delta);
        speed = njScalor(&state->state.motion.velocity);
        delta.x *= speed;
        delta.y *= speed;
        delta.z *= speed;
        AddVectors(&work->pos, &delta, &linearOutput);
        work->pos = linearOutput;
    }
    state->state.motion.fraction += state->state.motion.bezierRate;
    state->state.motion.fraction += state->state.motion.acceleration;
    if (state->state.motion.acceleration < 0.01f)
        state->state.motion.acceleration += 0.001f;
    SubtractVectors(&work->pos, &previous, &state->state.motion.velocity);
    CreateBL1IkuraSmoke(tp, &previous, &work->pos);
}

void BL1ChildFadeOut(task *tp)
{
    taskwk *work = tp->twp;
    Last1ChildPrefix *state = CHILD_STATE(tp);
    switch ((s8)work->smode) {
    case 0:
        CreateBL1PulseFlash(tp, &work->pos, 0);
        work->wtimer = 0x3C;
        ++work->smode;
        /* fall through */
    case 1:
        if (work->wtimer == 0x1E)
            CreateBL1PulseFlash(tp, &work->pos, 0);
        if (work->wtimer-- == 0)
            FreeTask(tp);
        break;
    }
    state->opacity -= 0.016f;
    if (state->opacity < -1.0f)
        FreeTask(tp);
}

void BL1ChildRiseAway(task *tp)
{
    taskwk *work = tp->twp;
    Last1ChildPrefix *state = CHILD_STATE(tp);
    BL1ApplySurfaceBuoyancy(&work->pos, &state->velocity.y, &state->cooldown);
    BL1RotateChildInPool(tp->ptp, &work->pos);
    if (work->pos.y > 4e+02f)
        FreeTask(tp);
}

const NJS_VECTOR BossLast1ChildEffectsVectors = {ASSET_BossLast1ChildEffectsVectors};

void BurstBossPoolChild(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR velocity = BossLast1ChildEffectsVectors;
    if (work->mode <= 1)
        CountBossPoolChildRemoved(tp->ptp);
    CreateAnimatedEnemyParticle(&work->pos, &velocity, 5.0f);
    FreeTask(tp);
}

#pragma push
#pragma opt_propagation off // DEV: Load task work and child work before forming the position pointer.
void BL1ChildCheckPlayerCollision(task *tp)
{
    taskwk *work = tp->twp;
    Last1ChildWork *state = (Last1ChildWork *)tp->awp;
    NJS_POINT3 *position = &work->pos;
    const NJS_POINT3 *player = &playertwp[0]->pos;
    CCL_HIT_INFO *hit;
    f32 x;
    f32 z;
    f32 squareX;

    x = player->x - position->x;
    squareX = x * x;
    z = player->z - position->z;
    state->state.motion.playerDistance = sqrtf(squareX + z * z);
    if (!(state->state.motion.playerDistance > 1e+02f)) {
        hit = CCL_IsHitPlayerEx(tp);
        if (hit) {
            if (BossAttackExceedsDefense(tp, hit) == 1) {
                BL1ApplyPlayerImpulse(NULL, 5.0f);
                BurstBossPoolChild(tp);
                SE_CallAtPoint(10, NULL, 0, 30, position);
                BL1SetPlayerHitFlag();
            } else {
                SetVelocityP(0, 0.0f, 3.5f, 0.0f);
                SE_CallAtPoint(10, NULL, 0, -10, position);
                BurstBossPoolChild(tp);
            }
            SetPlayerRumble(0, 1, 5, 0);
        }
        CCL_SetInfoCenter(tp, 0, &state->points.emissionPosition);
        CCL_Entry(tp);
    }
}
#pragma pop

void BL1ChildUpdateCameraDistance(task *tp)
{
    Last1ChildPrefix *state = CHILD_STATE(tp);
    const NJS_POINT3 *p = &tp->twp->pos;
    const NJS_POINT3 *q = &pCameraLocations[0]->pos;
    state->cameraDistance = sqrtf((q->z - p->z) * (q->z - p->z) +
                                  ((q->x - p->x) * (q->x - p->x) + (q->y - p->y) * (q->y - p->y)));
}

void BL1ChildUpdateEmissionPosition(task *tp)
{
    enum {
        emissionOffset = 0x68 + offsetof(Last1ChildPoints, emissionPosition),
        emissionYOffset = emissionOffset + offsetof(NJS_POINT3, y),
    };
    Last1ChildPrefix *state = CHILD_STATE(tp);
    u8 *work = (u8 *)state;

    *(NJS_POINT3 *)(work + emissionOffset) = tp->twp->pos;
    *(f32 *)(work + emissionYOffset) +=
        biolizardChildEffectBobAmplitude * njSin(state->bobAngle);
}

void BL1ChildEffectExec(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask)
        return;
    switch ((s8)work->mode) {
    case 0:
        BL1ChildRiseToTarget(tp);
        break;
    case 1:
        BL1ChildHover(tp);
        break;
    case 2:
        BL1ChildAimAtPlayer(tp);
        break;
    case 3:
        BL1ChildFollowAttackCurve(tp);
        break;
    case 4:
        SE_CallAtPoint(0x8015, NULL, 0, -10, &tp->twp->pos);
        BurstBossPoolChild(tp);
        break;
    case 5:
        BL1ChildFadeOut(tp);
        break;
    case 6:
        BL1ChildRiseAway(tp);
        break;
    }
    BL1ChildUpdateCameraDistance(tp);
    BL1ChildUpdateEmissionPosition(tp);
    BL1ChildCheckPlayerCollision(tp);
}

Last1PoolBand16 BossLast1ChildEffectsLast1PoolBand16Values[2][4] = {
    {
        {150.0f, 220.0f, 30.0f, 0.2f},
        {150.0f, 220.0f, 80.0f, 0.3f},
        {95.0f, 180.0f, 130.0f, 0.3f},
        {45.0f, 130.0f, 175.0f, 0.1f},
    },
    {
        {215.0f, 220.0f, 30.0f, 0.2f},
        {165.0f, 200.0f, 80.0f, 0.3f},
        {115.0f, 150.0f, 130.0f, 0.3f},
        {85.0f, 100.0f, 170.0f, 0.1f},
    },
};

s32 BossLast1ChildEffectsSignedWordValues[8] = {ASSET_BossLast1ChildEffectsSignedWordValues};

void BL1ChildEffectDisp(task *tp)
{
    Last1ChildPrefix *state = CHILD_STATE(tp);
    taskwk *work = tp->twp;
    s32 side;
    NJS_CNK_OBJECT **objects;
    if (state->opacity < 0.0f) {
        SaveConstantAttr();
        SaveControl3D();
        OnControl3D(0x820);
        SetConstantAttrBits(0, 2048);
        constant_material_set(state->opacity, state->opacity, state->opacity, state->opacity);
    }
    OnControl3D(0x2400);
    njSetTexture(&boss_last1_scene_texture_list_01);
    ApplyIndexedLight(9);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njTranslate(NULL, 0.0f,
                biolizardChildEffectBobAmplitude * njSin(state->bobAngle),
                0.0f);
    if (state->cameraDistance < 1.5e+02f)
        side = 0;
    else
        side = 2;
    njRotateY(NULL, 0x4000);
    njPushMatrixEx();
    gjScaleCurrentMatrix(&state->scale);
    objects = &BossLast1ChildEffectsObjectPointers[(s8)side];
    njCnkDrawDirectModel(objects[0]->model);
    njPopMatrixEx();
    njPushMatrixEx();
    gjScaleCurrentMatrix(&state->displayScale);
    njCnkDrawDirectModel(objects[1]->model);
    njPopMatrixEx();
    njPopMatrixEx();
    OffControl3D(0x2400);
    ApplyIndexedLight(defaultObjectLightIndex);
    if (state->opacity < 0.0f) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}

void DestroyBossPoolChild(task *tp)
{
    BossLast1ChildEffectsTaskPointers[CHILD_STATE(tp)->index] = 0;
}

task *CreateBL1ChildEffect(task *parent, NJS_POINT3 *position, s8 kind, s8 index)
{
    s32 step;
    task *tp;
    taskwk *work;
    Last1ChildPrefix *state;
    if (!parent)
        return NULL;
    tp = CreateChildTask(2, BL1ChildEffectExec, parent);
    if (!tp)
        return NULL;
    work = tp->twp;
    state = syCalloc(1, sizeof(Last1ChildWork));
    if (!state) {
        FreeTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)state;
    work->pos = *position;
    ((Last1ChildPoints *)((u8 *)state + 0x68))->target.y = work->pos.y;
    work->pos.y = -1e+01f;
    tp->disp = BL1ChildEffectDisp;
    tp->dest = DestroyBossPoolChild;
    state->scale.x = state->scale.y = state->scale.z = 1.0f;
    state->displayScale.x = state->displayScale.y = state->displayScale.z = 1.0f;
    state->kind = (u8)kind;
    state->index = (u8)index;
    state->parentState = (u32)GetBossChildPoolVariant(parent);
    step = boss_last1_path_chain_and_emission_settings_signed_word;
    state->bobStep = (s32)(0.5f * (f32)step + 0.5f * ((f32)step * (3.0517578e-05f * (f32)rand())));
    if (CCL_Init(tp, (CCL_INFO *)&BossLast1ChildEffectsCollisionShapes, 1, 3) == 0) {
        FreeTask(tp);
        return NULL;
    }
    return tp;
}

void StartBossChildPursuitAim(task *tp)
{
    taskwk *work = tp->twp;
    work->mode = 2;
    work->smode = 0;
}


void StartBossPoolChildBurst(task *tp)
{
    taskwk *work = tp->twp;
    work->mode = 4;
    work->smode = 0;
}


void StartBossPoolChildFade(task *tp)
{
    taskwk *work = tp->twp;
    Last1ChildPrefix *state = CHILD_STATE(tp);
    work->mode = 5;
    work->smode = 0;
    BossLast1ChildEffectsTaskPointers[state->index] = NULL;
}

void DetachBossPoolChild(task *tp)
{
    taskwk *work = tp->twp;
    Last1ChildPrefix *state = CHILD_STATE(tp);
    work->mode = 6;
    work->smode = 0;
    BossLast1ChildEffectsTaskPointers[state->index] = NULL;
}

s32 BL1ChildMatchesSector(task *tp, const s8 *values)
{
    Last1ChildPrefix *state;
    s8 i;
    if (!tp)
        return -1;
    state = CHILD_STATE(tp);
    if (!state)
        return -1;
    for (i = 0; i < 3; ++values, ++i)
        if (*values == (s8)state->kind)
            return 1;
    return 0;
}

void GetBossPoolChildEffectPosition(task *tp, NJS_POINT3 *out)
#define BOSS_CHILD_POOL_POSITION (CHILD_POINTS(tp)->emissionPosition)
{
    *out = BOSS_CHILD_POOL_POSITION;
}
#undef BOSS_CHILD_POOL_POSITION

s8 BL1GetAngleSector(s32 angle)
{
    s8 bin;
    s32 *limit;
    s32 projected;

    projected = angle & 0xFFFF;
    limit = BossLast1ChildEffectsSignedWordValues;
    for (bin = 0; (s8)bin < 8; ++limit, ++bin) {
        if (projected >= 0 && projected < *limit)
            return bin;
    }

    // DEV: original bug. The 0xFFFF angle misses every sector and returns with r3 unchanged.
}

void BL1GetAdjacentSectors(s8 bin, s8 *neighbours)
{
    neighbours[0] = (s8)bin - 1;
    neighbours[1] = bin;
    neighbours[2] = (s8)bin + 1;
    if ((s8)bin == 7)
        neighbours[2] = 0;
    if ((s8)bin == 0)
        neighbours[0] = 7;
}

task *PickActiveBossPoolChild(task *tp)
{
    u8 lookupPad[8]; // stack padding
    Last1Pool20 *pool = POOL20(tp);
    s16 left = pool->count;
    s16 index;
    task **entry;
    AdvanceBossRandomSeed();
    index = (s16)((f32)pool->count * (3.0517578e-05f * (f32)rand()));
    entry = &BossLast1ChildEffectsTaskPointers[index];
    while (left > 0) {
        if (*entry)
            return *entry;
        ++index;
        --left;
        if (index == pool->count) {
            index = 0;
            entry = BossLast1ChildEffectsTaskPointers;
        } else
            ++entry;
    }
    return NULL;
}

#pragma push
#pragma opt_dead_assignments off
void BL1PopulateChildPool(task *tp)
{
    s8 *countCursor;
    taskwk *work = tp->twp;
    Last1Pool20 *pool = POOL20(tp);
    const Last1PoolBand16 *band, *settings;
    task **slot;
    task *child;
    s8 counts[4];
    s8 category;
    s8 index;
    s8 created;
    s16 quadrant;
    s16 entries;
    s16 remainder;
    s16 quotient;
    s32 step;
    s32 heading;
    Angle angle;
    u16 obstacleIndex;
    const Last1CollisionOffset32 *obstacle;
    u8 spawnFrame[16]; // stack padding
    NJS_POINT3 position;
    NJS_VECTOR delta;
    f32 radius;
    f32 distance;
    f32 push;
    f32 inner;
    f32 height;
    f32 range;
    s8 alternate;
    f32 firstBandCount;
    f32 lastBandCount;
    f32 middleBand1Count;
    f32 middleBand2Count;

    if (pool->alternate == 1)
        alternate = 1;
    else
        alternate = 0;

    settings = BossLast1ChildEffectsLast1PoolBand16Values[alternate];
    firstBandCount = (f32)pool->count * settings[0].share;
    counts[0] = (s8)firstBandCount;
    lastBandCount = (f32)pool->count * settings[3].share;
    counts[3] = (s8)lastBandCount;
    middleBand1Count = 0.5f * (f32)(pool->count - counts[0] - counts[3]);
    counts[1] = (s8)middleBand1Count;
    middleBand2Count = 0.5f * (f32)(pool->count - counts[0] - counts[3]);
    counts[2] = (s8)middleBand2Count;
    index = 0;
    slot = BossLast1ChildEffectsTaskPointers;
    category = 0;
    countCursor = counts;
    band = settings;

    for (; category < 4; ++countCursor, ++band, ++category) {
        quotient = *countCursor / 4;
        remainder = *countCursor - 4 * quotient;
        for (quadrant = 0; quadrant < 4; ++quadrant) {
            entries = quotient;
            if (remainder > 0) {
                ++entries;
                --remainder;
            }
            /* Original assumes the configured count gives nonzero entries. */
            if (alternate)
                step = 0x3C00 / entries;
            else
                step = 0x2800 / entries;
            if (quadrant < 2)
                heading = BL1GetAimHeading() + 0x8000;
            else
                heading = BL1GetAimHeading();
            if (quadrant == 1 || quadrant == 3)
                step = -step;

            created = 0;
            angle = (heading + step / 2) & 0xFFFF;
            inner = band->innerRadius;
            height = band->height;
            range = band->outerRadius - inner;
            while (created < entries) {
                AdvanceBossRandomSeed();
                radius = inner + range * (3.0517578e-05f * (f32)rand());
                position.x = radius * njCos(angle);
                position.y = height;
                position.z = -(radius * njSin(angle));
                if (pool->obstacles) {
                    obstacle = pool->obstacles;
                    for (obstacleIndex = 0; (s32)obstacleIndex < pool->obstacleCount;
                         ++obstacle, ++obstacleIndex) {
                        SubtractVectors(&position, &obstacle->sphere.c, &delta);
                        distance = njScalor(&delta);
                        if (distance < obstacle->sphere.r) {
                            push = obstacle->sphere.r - distance;
                            position.x += push * njCos(angle);
                            position.z -= push * njSin(angle);
                        }
                    }
                }

                child = CreateBL1ChildEffect(tp, &position, BL1GetAngleSector(angle), index);
                if (!child)
                    return;
                *slot = child;
                angle += step;
                ++created;
                ++index;
                if (index == pool->count) {
                    work->mode = 1;
                    work->smode = 0;
                    return;
                }
                ++slot;
            }
        }
    }
    work->mode = 1;
    work->smode = 0;
}
#pragma pop

void BL1GetPlayerSectors(s8 *neighbours)
{
    s32 region =
        BL1GetSignedArenaAngleDifference(&BossLast1ModelMotionPositions[5], &playertwp[0]->pos);
    s8 bin = BL1GetAngleSector(region);
    BL1GetAdjacentSectors(bin, neighbours);
}

void BL1LaunchChildrenAtPlayer(task *tp)
{
    taskwk *work = tp->twp;
    Last1Pool20 *pool = POOL20(tp);
    taskwk *ownerWork;
    s8 neighbours[3];
    u8 neighbourPad[4]; // stack padding
    s16 left = pool->count;
    u32 index;
    s8 toRemove;
    task **slot;
    s16 last;
    f32 x;
    f32 z;
    f32 eligible;
    f32 maximum;
    if ((f32)pool->remaining <= 0.5f * (f32)pool->count) {
        if (pool->alternate) {
            work->mode = 7;
            work->smode = 0;
            BL1StartSurfaceRelease();
        } else {
            work->mode = 6;
            work->smode = 0;
        }
        return;
    }
    if (pool->alternate) {
        /* Provider returns a task address; the Original intentionally assumes
         * B508 itself succeeds before checking that task's work pointer. */
        ownerWork = ((task *)BL1GetPulseTask())->twp;
        if (ownerWork) {
            const u8 *player = (const u8 *)playertwp[0];
            f32 distanceX;
            x = ownerWork->pos.x - *(const f32 *)(player + offsetof(taskwk, pos.x));
            distanceX = x * x;
            z = ownerWork->pos.z - *(const f32 *)(player + offsetof(taskwk, pos.z));
            if (sqrtf(distanceX + z * z) < 8e+01f)
                return;
        }
    }
    if (work->wtimer == 0) {
        last = -1;
        BL1GetPlayerSectors(neighbours);
        AdvanceBossRandomSeed();
        index = (u32)((f32)pool->count * (3.0517578e-05f * (f32)rand()));
        slot = &BossLast1ChildEffectsTaskPointers[index];
        if (pool->alternate == 1)
            toRemove = 2;
        else
            toRemove = 1;
        while (toRemove > 0 && left > 0) {
            if (*slot) {
                eligible = 0.0f;
                last = (s16)index;
                if (pool->alternate == 1)
                    eligible = 1.0f;
                else if ((s8)BL1ChildMatchesSector(*slot, neighbours) == 1)
                    eligible = 1.0f;
                if (1.0f == eligible) {
                    StartBossChildPursuitAim(*slot);
                    *slot = NULL;
                    index = (u32)((f32)pool->count * (3.0517578e-05f * (f32)rand()));
                    --pool->remaining;
                    --toRemove;
                    if (toRemove > 0) {
                        left = pool->count;
                        index = (u32)((f32)pool->count * (3.0517578e-05f * (f32)rand()));
                        slot = &BossLast1ChildEffectsTaskPointers[index];
                        continue;
                    }
                }
            }
            ++index;
            --left;
            if (index == (u32)pool->count) {
                index = 0;
                slot = BossLast1ChildEffectsTaskPointers;
            } else
                ++slot;
        }
        if (toRemove > 0 && left == 0 && last != -1) {
            slot = &BossLast1ChildEffectsTaskPointers[last];
            if (*slot) {
                StartBossChildPursuitAim(*slot);
                *slot = NULL;
                --pool->remaining;
            }
        }
        work->wtimer = 60;
    } else
        --work->wtimer;
    if (pool->alternate == 1) {
        maximum = (f32)biolizardAlternatePoolProgressLimits[0];
        if ((f32)pool->progress <
            (f32)biolizardAlternatePoolProgressLimits[0]) {
            pool->progress =
                (s32)((f32)pool->progress +
                      (f32)biolizardAlternatePoolProgressLimits[1]);
            if ((f32)pool->progress > maximum)
                pool->progress = (s32)maximum;
        }
    }
}

void FadeBossPoolChildren(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;
    if ((u32)sa2GameState.stageFrameCount % 5 == 0) {
        for (i = 0; (s8)i < 2; i++) {
            task *found = PickActiveBossPoolChild(tp);
            if (!found) {
                work->mode = 4;
                work->smode = 0;
                break;
            }
            StartBossPoolChildFade(found);
        }
    }
}

void DetachBossPoolChildren(task *tp)
{
    taskwk *work = tp->twp;
    const Last1Pool20 *pool = (const Last1Pool20 *)tp->awp;
    s16 index;
    task **slot;

    switch ((s8)work->smode) {
    case 0:
        slot = BossLast1ChildEffectsTaskPointers;
        for (index = 0; index < pool->count; ++slot, ++index) {
            if (*slot != NULL) {
                DetachBossPoolChild(*slot);
            }
        }
        ++work->smode;
        /* fall through */
    case 1:
        if (tp->ctp == NULL) {
            work->mode = 4;
            work->smode = 0;
        }
        break;
    }
}

void BurstBossPoolChildren(task *tp)
{
    taskwk *work = tp->twp;
    s32 index;
    for (index = 0; (s8)index < 2; ++index) {
        task *child = PickActiveBossPoolChild(tp);
        if (child == NULL) {
            work->mode = 4;
            work->smode = 0;
            break;
        }
        StartBossPoolChildBurst(child);
    }
}

void BL1ChildPoolExec(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask)
        return;
    if (sa2GameState.objectUpdatesSuspended)
        return;
    if ((s8)work->mode == 2 && GetBL1PlayerHitFlag() == 1)
        return;
    switch ((s8)work->mode) {
    case 0:
        BL1PopulateChildPool(tp);
        return;
    case 2:
        BL1LaunchChildrenAtPlayer(tp);
        return;
    case 5:
        BurstBossPoolChildren(tp);
        return;
    case 6:
        FadeBossPoolChildren(tp);
        return;
    case 7:
        DetachBossPoolChildren(tp);
        break;
    }
}

void BL1ChildPoolDestroy(task *tp)
{
    task *parent = tp->ptp;
    Last1BossState56 *state;
    if (parent && parent->awp) {
        state = LAST1_AUX_STATE(BOSS_AUX(parent));
        if (state && state->activeAttack == tp)
            state->activeAttack = NULL;
    }
    SE_Stop_ID(tp);
}

void *CreateBL1ChildPool(task *parent, s32 alternate, const void *obstacles, u16 count)
{
    task *tp;
    Last1Pool20 *state;
    s32 useAlternate = alternate;
    if (!parent) {
        // DEV: original bug. The null-parent return has no expression and retains incoming zero in r3.
        return;
    }
    tp = CreateChildTask(2, BL1ChildPoolExec, parent);
    if (!tp)
        return NULL;
    state = syCalloc(1, sizeof(*state));
    if (!state) {
        FreeTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)state;
    state->alternate = useAlternate;
    if (state->alternate) {
        state->count = boss_last1_path_chain_and_emission_settings_signed_short_02;
        state->remaining = boss_last1_path_chain_and_emission_settings_signed_short_02;
    } else {
        state->count = boss_last1_path_chain_and_emission_settings_signed_short_01;
        state->remaining = boss_last1_path_chain_and_emission_settings_signed_short_01;
    }
    if ((u16)count) {
        state->obstacles = obstacles;
        state->obstacleCount = count;
    } else {
        state->obstacles = NULL;
        state->obstacleCount = 0;
    }
    tp->dest = BL1ChildPoolDestroy;
    ClearBossChildPoolSlots();
    return tp;
}

void BL1StartPoolAttack(void *value)
{
    task *tp = value;
    if (tp) {
        taskwk *work = tp->twp;
        work->wtimer = 180;
        work->mode = 2;
        work->smode = 0;
    }
}

void BL1StartPoolBurst(task *tp)
{
    if (tp) {
        taskwk *work = tp->twp;
        work->mode = 5;
        work->smode = 0;
    }
}

s32 BL1FinishChildPool(void *value)
{
    task *tp = value;
    Last1Pool20 *pool = POOL20(tp);
    if (!tp)
        return 1;
    if ((s8)tp->twp->mode == 4) {
        /* Preserve Original's post-FreeTask state access; its lifecycle
         * assumption is an explicit remaining fidelity concern. */
        FreeTask(tp);
        if (pool->alternate)
            BL1EndSurfaceLift();
        return 1;
    }
    return 0;
}

s32 GetBossChildPoolVariant(task *tp)
{
    const Last1Pool20 *pool = (const Last1Pool20 *)tp->awp;
    return pool->alternate;
}

task *CountBossPoolChildRemoved(task *tp)
{
    Last1Pool20 *pool = (Last1Pool20 *)tp->awp;
    if (pool->remaining > 0)
        --pool->remaining;
    return tp;
}

void BL1RotateChildInPool(task *parent, NJS_POINT3 *point)
{
    Angle angle = POOL20(parent)->progress;
    NJS_POINT3 value = *point;
    f32 x;
    f32 zProjection;
    x = value.x * njCos(angle);
    zProjection = value.z * njSin(angle);
    value.x = zProjection + x;
    /* Original deliberately uses the already updated x in its z equation. */
    x = value.x * njSin(angle);
    value.z = value.z * njCos(angle) - x;
    *point = value;
}

void ClearBossChildPoolSlots(void)
{
    u8 index;
    task **slot = BossLast1ChildEffectsTaskPointers;
    /* The actual bss264..464 symbol interval is128 task addresses. */
    for (index = 0; index < 128; slot += 8, index += 8) {
        slot[0] = NULL;
        slot[1] = NULL;
        slot[2] = NULL;
        slot[3] = NULL;
        slot[4] = NULL;
        slot[5] = NULL;
        slot[6] = NULL;
        slot[7] = NULL;
    }
}

void *BL1CreateSelectedPoolAttack(task *owner, const void *obstacles, u16 count)
{
    void *result;
    if (BossLast1ChildEffectsSignedWordStorage == 1) {
        result = CreateBL1ChildPool(owner, BossLast1ChildEffectsSignedWordStorage, NULL, 0);
        BL1SetAttackKind(7);
    } else {
        result =
            CreateBL1ChildPool(owner, BossLast1ChildEffectsSignedWordStorage, obstacles, count);
        BL1SetAttackKind(6);
    }
    return result;
}

void SetGroboMissileTrailAngles(const NJS_VECTOR *direction, Angle3 *angle)
{
    f32 length = njScalor(direction);
    /* The zero vector preserves inherited angles. Original domain is unchecked. */
    if (0.0f != length) {
        angle->y = (Angle)(10430.38043493439 * (f64)atan2f(direction->x, direction->z));
        angle->x = (Angle)(10430.38043493439 * (f64)asinf(-direction->y / length));
        angle->z = 0;
    }
}

void BL1IkuraSmokeDisp(task *tp)
{
    taskwk *work = tp->twp;
    u32 *color = &BossLast1ChildEffectsUnsignedWordValues[(s8)work->wtimer];
    u32 first = color[0];
    u32 second;
    BossLast1ChildEffectsNjsPolygonVtxValues[6].col = first;
    BossLast1ChildEffectsNjsPolygonVtxValues[4].col = first;
    BossLast1ChildEffectsNjsPolygonVtxValues[2].col = first;
    BossLast1ChildEffectsNjsPolygonVtxValues[0].col = first;
    second = color[1];
    BossLast1ChildEffectsNjsPolygonVtxValues[7].col = second;
    BossLast1ChildEffectsNjsPolygonVtxValues[5].col = second;
    BossLast1ChildEffectsNjsPolygonVtxValues[3].col = second;
    BossLast1ChildEffectsNjsPolygonVtxValues[1].col = second;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njScale(NULL, 1.2f, 1.2f, work->scl.x);
    gjDrawColoredStrip(BossLast1ChildEffectsNjsPolygonVtxValues, 8, 1);
    njRotateX(NULL, 0x4000);
    gjDrawColoredStrip(BossLast1ChildEffectsNjsPolygonVtxValues, 8, 1);
    njPopMatrixEx();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void BL1IkuraSmokeExec(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        if (++work->wtimer >= 20) {
            FreeTask(tp);
            return;
        }
    }
}



void BL1IkuraSmokeExec_Destroy(task *tp)
{
}


void CreateBL1IkuraSmoke(task *parent, const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    task *tp;
    if (!parent)
        tp = CreateElementalTask(2, 3, BL1IkuraSmokeExec,
                                 boss_last1_ring_effect_settings_bl1ikurasmokeexec_name);
    else
        tp = CreateChildTask(2, BL1IkuraSmokeExec, parent);
    if (tp) {
        taskwk *work = tp->twp;
        NJS_VECTOR delta;
        work->wtimer = 0;
        work->mode = 0;
        work->pos = *first;
        delta = *second;
        njSubVector(&delta, first);
        SetGroboMissileTrailAngles(&delta, &work->ang);
        work->scl.x = njScalor(&delta);
        tp->dest = BL1IkuraSmokeExec_Destroy;
        tp->disp = BL1IkuraSmokeDisp;
    }
}

void BL1RingExec(task *tp)
{
    taskwk *work = tp->twp;
    Last1RingConfig28 *config =
        &boss_last1_ring_effect_settings_last1_ring_config28_values[work->btimer];
    if (sa2GameState.timeStopMask)
        return;
    if (sa2GameState.objectUpdatesSuspended)
        return;
    if (work->scl.x < config->maxSize)
        work->scl.x += config->growthStep;
    else
        work->scl.z -= config->alphaStep;
    if (work->scl.z < 0.05f) {
        NJS_POINT3 *position = (NJS_POINT3 *)work->ang.x;
        CreateBL1Ring(tp->ptp, position, (u8)work->smode - 1, work->btimer);
        FreeTask(tp);
    }
    work->pos = *(NJS_POINT3 *)work->ang.x;
}

void DrawBossChildRing(task *tp)
{
    taskwk *work = tp->twp;
    f32 alpha = work->scl.z;
    f32 scale;
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(alpha, alpha, alpha, alpha);
    njSetTexture(&boss_last1_scene_texture_list_01);
    scale = work->scl.x;
    boss_last1_ring_effect_sprite_njs_sprite.sy = scale;
    boss_last1_ring_effect_sprite_njs_sprite.sx = scale;
    boss_last1_ring_effect_sprite_njs_sprite.p = work->pos;
    gjDrawWorldBillboard(&boss_last1_ring_effect_sprite_njs_sprite, 0, 0x32);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void BL1RingDestroy(task *tp)
{
}


task *CreateBL1Ring(task *parent, NJS_POINT3 *position, s8 count, s8 kind)
{
    task *tp;
    taskwk *work;
    if (count <= 0)
        return NULL;
    if (!parent)
        return NULL;
    tp = CreateChildTask(2, BL1RingExec, parent);
    if (!tp)
        return NULL;
    work = tp->twp;
    /* Original stores the actual point address in this taskwk scalar slot. */
    work->ang.x = (Angle)position;
    work->pos = *position;
    work->scl.x = boss_last1_ring_effect_settings_last1_ring_config28_values[(s8)kind].size;
    work->scl.z = 1.0f;
    work->smode = count;
    work->btimer = kind;
    tp->disp_dely = DrawBossChildRing;
    tp->dest = BL1RingDestroy;
    return tp;
}

void BL1PulseFlashExec(task *tp)
{
    taskwk *work = tp->twp;
    u16 timer;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        GetBossPoolChildEffectPosition(tp->ptp, &work->pos);
        work->scl.z -=
            boss_last1_ring_effect_settings_last1_ring_config28_values[work->btimer].fadeStep;
        if (work->scl.z <= -1.0f)
            FreeTask(tp);
        timer = work->wtimer;
        if (timer < 0xFFFF) {
            --timer;
            work->wtimer = timer;
            if (timer == 0)
                FreeTask(tp);
        }
    }
}

void DrawBossChildFlash(task *tp)
{
    taskwk *work = tp->twp;
    u16 period = boss_last1_ring_effect_settings_last1_ring_config28_values[work->btimer].period;
    f32 scale;
    if (!((f32)(work->wtimer % period) >= 0.5f * (f32)period)) {
        SaveConstantAttr();
        SaveControl3D();
        OnControl3D(0x820);
        SetConstantAttrBits(0, 0x800);
        ApplyIndexedLight(9);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        scale = work->scl.z;
        constant_material_set(scale, scale, scale, scale);
        njCnkDrawDirectObject(&boss_last1_scene_object_14);
        njPopMatrixEx();
        ApplyIndexedLight(defaultObjectLightIndex);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}

void BL1PulseFlashDestroy(task *tp)
{
}


task *CreateBL1PulseFlash(task *parent, NJS_POINT3 *point, s8 kind)
{
    task *tp;
    taskwk *work;
    Last1RingConfig28 *config;
    config = &boss_last1_ring_effect_settings_last1_ring_config28_values[(s8)kind];
    if (!parent)
        return NULL;
    tp = CreateChildTask(2, BL1PulseFlashExec, parent);
    if (!tp)
        return NULL;
    work = tp->twp;
    work->pos = *point;
    work->wtimer = config->lifetime;
    work->btimer = kind;
    work->ang.x = (Angle)point;
    work->scl.z = 0.0f;
    tp->disp_dely = DrawBossChildFlash;
    tp->dest = BL1PulseFlashDestroy;
    CreateBL1Ring(parent, point, (s8)config->childCount, kind);
    return tp;
}

NJS_POLYGON_VTX BossLast1ChildEffectsNjsPolygonVtxValues[8] = {
    ASSET_BossLast1ChildEffectsNjsPolygonVtxValues};

u32 BossLast1ChildEffectsUnsignedWordValues[21] = {ASSET_BossLast1ChildEffectsUnsignedWordValues};

task *BossLast1ChildEffectsTaskPointers[128];
s32 BossLast1ChildEffectsSignedWordStorage;

#include "assets/boss_last1D/ring_effect_sett.inc"

#include <include/boss/boss_biolizard/effects_private.h>

char boss_last1_ring_effect_settings_bl1ikurasmokeexec_name[18] = {
    ASSET_boss_last1_ring_effect_settings_bl1ikurasmokeexec_name};

Last1RingConfig28 boss_last1_ring_effect_settings_last1_ring_config28_values[2] = {
    ASSET_boss_last1_ring_effect_settings_last1_ring_config28_values};

NJS_TEXANIM boss_last1_ring_effect_settings_texture_animation = {
    ASSET_boss_last1_ring_effect_settings_texture_animation};

#include <samt/core.h>
#include <samt/ninja/njdraw.h>

extern NJS_TEXANIM boss_last1_ring_effect_settings_texture_animation;

NJS_SPRITE boss_last1_ring_effect_sprite_njs_sprite = {
#include "assets/boss_last1D/boss_last1_ring_effect_sprite_njs_sprite.inc"
    boss_last1_ring_effect_sprite_njs_sprite_fields_0(
        &boss_last1_scene_texture_list_01, &boss_last1_ring_effect_settings_texture_animation)};
