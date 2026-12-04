/** Metal Harbor's missile countdown and escape, including the ride camera and launch effects. */
#include "assets/stg10D/missile_launch_scene.inc"

#include "assets/stg10D/collision_shape.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO metal_harbor_collision_shape_collision_shapes[3] = {
ASSET_metal_harbor_collision_shape_collision_shapes
};
#include "assets/stg10D/metal_harbor_sequence_resources.inc"

#include "include/STAGE/stg10_metal_harbor/scene_private.h"
#include "samt/ninja/gjmodel.h"

size_assert(ExplosionPiece_t, 32);

extern NJS_TEXLIST metal_harbor_model_resources_texture_list_1;
extern GJS_MODEL metal_harbor_model_resources_geometry_model_1;
extern NJS_TEXLIST metal_harbor_model_resources_texture_list_2;
extern GJS_MODEL metal_harbor_model_resources_geometry_model_2;
extern NJS_TEXLIST metal_harbor_model_resources_texture_list_3;
extern GJS_MODEL metal_harbor_model_resources_geometry_model_3;
extern NJS_TEXLIST metal_harbor_model_resources_texture_list_4;
extern GJS_MODEL metal_harbor_model_resources_geometry_model_4;

/* The sequence enables the Ginja fragment renderer for these models. */
ExplosionPiece_t metal_harbor_metal_harbor_sequence_resources_explosion_pieces[45] = {
#include "assets/stg10D/metal_harbor_metal_harbor_sequence_resources_plosion_pieces.inc"
    metal_harbor_metal_harbor_sequence_resources_plosion_pieces_fields_0(
        &metal_harbor_model_resources_texture_list_1,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_1,
        &metal_harbor_model_resources_texture_list_1,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_1,
        &metal_harbor_model_resources_texture_list_1,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_1,
        &metal_harbor_model_resources_texture_list_1,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_1,
        &metal_harbor_model_resources_texture_list_1,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_1,
        &metal_harbor_model_resources_texture_list_1,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_1,
        &metal_harbor_model_resources_texture_list_1,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_1,
        &metal_harbor_model_resources_texture_list_1,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_1,
        &metal_harbor_model_resources_texture_list_1,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_1,

        &metal_harbor_model_resources_texture_list_2,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_2,
        &metal_harbor_model_resources_texture_list_2,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_2,
        &metal_harbor_model_resources_texture_list_2,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_2,
        &metal_harbor_model_resources_texture_list_2,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_2,
        &metal_harbor_model_resources_texture_list_2,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_2,
        &metal_harbor_model_resources_texture_list_2,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_2,
        &metal_harbor_model_resources_texture_list_2,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_2,
        &metal_harbor_model_resources_texture_list_2,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_2,
        &metal_harbor_model_resources_texture_list_2,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_2,

        &metal_harbor_model_resources_texture_list_3,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_3,
        &metal_harbor_model_resources_texture_list_3,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_3,
        &metal_harbor_model_resources_texture_list_3,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_3,
        &metal_harbor_model_resources_texture_list_3,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_3,
        &metal_harbor_model_resources_texture_list_3,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_3,
        &metal_harbor_model_resources_texture_list_3,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_3,
        &metal_harbor_model_resources_texture_list_3,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_3,
        &metal_harbor_model_resources_texture_list_3,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_3,
        &metal_harbor_model_resources_texture_list_3,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_3,

        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4
    )
    metal_harbor_metal_harbor_sequence_resources_plosion_pieces_fields_0_part1(
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4,
        &metal_harbor_model_resources_texture_list_4,
        (NJS_CNK_MODEL *)&metal_harbor_model_resources_geometry_model_4
    )
};

SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_1[4] = {
    { 11261, 0.300000012f },
    { 3728, 0.189999998f },
    { 485, 0.300000012f },
    { 137, 0.200000003f },
};

SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_2[4] = {
    { 11261, 0.400000006f },
    { 2048, 0.189999998f },
    { 408, 0.300000012f },
    { 105, 0.200000003f },
};

SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_3[4] = {
    { 4674, 0.310000002f },
    { 3728, 0.300000012f },
    { 306, 0.300000012f },
    { 121, 0.100000001f },
};

SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_4[4] = {
    { 5630, 0.300000012f },
    { 1864, 0.189999998f },
    { 242, 0.300000012f },
    { 68, 0.200000003f },
};

SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_5[4] = {
    { 5630, 0.400000006f },
    { 1024, 0.189999998f },
    { 204, 0.300000012f },
    { 52, 0.200000003f },
};

SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_6[4] = {
    { 2337, 0.310000002f },
    { 1864, 0.300000012f },
    { 153, 0.300000012f },
    { 60, 0.100000001f },
};

SceneCameraVector metal_harbor_metal_harbor_sequence_resources_vectors_1 = {
    {
ASSET_metal_harbor_metal_harbor_sequence_resources_vectors_1
    }
};

SceneCameraVector metal_harbor_metal_harbor_sequence_resources_vectors_2 = {
    {
ASSET_metal_harbor_metal_harbor_sequence_resources_vectors_2
    }
};

s32 metal_harbor_metal_harbor_sequence_resources_signed_words =
ASSET_metal_harbor_metal_harbor_sequence_resources_signed_words
;

f32 metal_harbor_orbit_camera_target_height_step =
ASSET_lbl_10_data_9C844
;

SceneCameraBand metal_harbor_metal_harbor_sequence_resources_scene_camera_band_records_1[4] = {
ASSET_metal_harbor_metal_harbor_sequence_resources_scene_camera_band_records_1
};

SceneCameraBand metal_harbor_metal_harbor_sequence_resources_scene_camera_band_records_2[1] = {
ASSET_metal_harbor_metal_harbor_sequence_resources_scene_camera_band_records_2
};

f32 metal_harbor_keyed_camera_center_height_offset =
ASSET_lbl_10_data_9C924
;

f32 metal_harbor_missile_particle_floor_minimum =
ASSET_lbl_10_data_9C928
;

char metal_harbor_m_harb1_adx_filename_1[12] = {
ASSET_metal_harbor_m_harb1_adx_filename_1
};
#include "assets/stg10D/metal_harbor_sequence_timer_settings_points.inc"

#include "include/STAGE/stg10_metal_harbor/scene_private.h"

f32 metal_harbor_countdown_digit_scale = 0.7f;
f32 metal_harbor_countdown_separator_x_offset = 32.0f;
f32 metal_harbor_countdown_hundredths_x_offset = 32.0f;
u32 metal_harbor_sequence_timer_settings_unsigned_words = 0xFFFF1010u;

NJS_POINT3 metal_harbor_sequence_timer_settings_points = {
ASSET_metal_harbor_sequence_timer_settings_points
};
s32 metal_harbor_sequence_timer_settings_signed_words = 35;

#include <include/STAGE/stg10_metal_harbor/scene_private.h>

s32 metal_harbor_missile_launch_scene_signed_words_2;
s32 metal_harbor_missile_launch_scene_signed_words_1;
u32 metal_harbor_missile_launch_scene_unsigned_words;
task *PlayerInputTriggerController;

f32 MizugomiEvaluateWaves(const SceneHarmonic *terms, s32 count, u32 phase)
{
    f32 sum = 0.0f;
    phase &= 0xFFFF;
    while (count--)
    {
        sum += terms->amplitude * njSin(terms->frequency * phase);
        ++terms;
    }

    return sum;
}

void UpdateOrbitSequenceCamera(CameraSystemWork *camera, OBJ_CAMERAPARAM *param)
{
    /* The original initializes the camera history pointer before reading the work record. */
    camposwk *history = &camera->campos[0];
    SceneCameraWork *work = SCENE_CAMERA(param);
    s32 frame = work->frame;
    NJS_POINT3 target = metal_harbor_metal_harbor_sequence_resources_vectors_1.point;
    SceneCameraVector eye;
    SceneCameraVector direction;

    target.y += (f32)frame * metal_harbor_orbit_camera_target_height_step;
    {
        register f32 *output = direction.component;
        register const f32 *end = metal_harbor_metal_harbor_sequence_resources_vectors_2.component;
        register const f32 *start = metal_harbor_metal_harbor_sequence_resources_vectors_1.component;

        *output++ = *end++ - *start++;
        *output++ = *end++ - *start++;
        *output = *end - *start;
    }

    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, (Angle)((u32)frame * (u32)metal_harbor_metal_harbor_sequence_resources_signed_words - (u32)metal_harbor_metal_harbor_sequence_resources_signed_words * 120u));
    njCalcVector(0, &direction.point, &direction.point);
    njPopMatrix(1);
    {
        register f32 *output = eye.component;
        register const f32 *delta = direction.component;
        register const f32 *start = metal_harbor_metal_harbor_sequence_resources_vectors_1.component;

        *output++ = *delta++ + *start++;
        *output++ = *delta++ + *start++;
        *output = *delta + *start;
    }

    currentCameraControlWork.tgt = target;
    currentCameraControlWork.pos = eye.point;
    work->frame = (s32)((u32)work->frame + 1u);
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
}

/** Blends between distance and angle bands while following the missile sequence. */
void UpdateKeyedSequenceCamera(CameraSystemWork *camera, OBJ_CAMERAPARAM *param, const SceneCameraBand *bands, s32 count)
{
    camposwk *history = &camera->campos[0];
    SceneCameraWork *cameraWork = SCENE_CAMERA(param);
    s32 frame = cameraWork->frame;
    NJS_POINT3 center;
    NJS_POINT3 target;
    NJS_POINT3 eye;
    s32 selected;
    s32 heading;
    s32 index;
    f32 blend;
    f32 height;
    const SceneCameraBand *band;
    const NJS_POINT3 *from;
    const NJS_POINT3 *to;
    u8 framePadding[12]; // stack padding

    center = playertwp[CurrentCameraNumber]->cwp->info->center;
    center.y += metal_harbor_keyed_camera_center_height_offset;
    height = center.y;
    selected = 0;
    blend = 0.0f;
    for (index = 0; index < count; ++index) {
        if (bands[index].lowerY <= height && bands[index].upperY >= height) {
            selected = index;
            blend = (height - bands[index].lowerY) / (bands[index].upperY - bands[index].lowerY);
            break;
        }
    }

    band = &bands[selected];
    if (PlayerInputTriggerController) {
        heading = (Angle)((u32)PlayerInputTriggerController->twp->ang.y
                    + (u32)metal_harbor_collision_shape_collision_shapes[(s8)PlayerInputTriggerController->twp->smode + 1].angy
                    + (u32)metal_harbor_missile_launch_scene_signed_words_1);
        metal_harbor_missile_launch_scene_signed_words_2 = heading;
    } else {
        heading = metal_harbor_missile_launch_scene_signed_words_2;
    }
    from = band->from ? band->from : &center;
    to = band->to ? band->to : &center;
    eye.x = band->secondOffset.x * blend + band->firstOffset.x * (1.0f - blend);
    eye.y = band->secondOffset.y * blend + band->firstOffset.y * (1.0f - blend);
    eye.z = band->secondOffset.z * blend + band->firstOffset.z * (1.0f - blend);
    target.x = to->x * blend + from->x * (1.0f - blend);
    target.y = to->y * blend + from->y * (1.0f - blend);
    target.z = to->z * blend + from->z * (1.0f - blend);
    switch (band->mode) {
    case 0:
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslate(NULL, center.x, 0.0f, center.z);
        njRotateY(NULL, heading);
        njCalcPoint(NULL, &eye, &eye);
        njPopMatrix(1);
        break;
    case 1:
    default:
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &center);
        njRotateY(NULL, heading);
        njCalcPoint(NULL, &eye, &eye);
        njPopMatrix(1);
        break;
    }

    if (metal_harbor_missile_launch_scene_unsigned_words) {
        if (metal_harbor_missile_launch_scene_unsigned_words == 1) {
            target = center;
        } else {
            target = metal_harbor_model_resources_values.point;
        }
        eye = bands[0].firstOffset;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &center);
        njRotateY(NULL, heading);
        njCalcPoint(NULL, &eye, &eye);
        njPopMatrix(1);
    }
    currentCameraControlWork.tgt = target;
    currentCameraControlWork.pos = eye;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
}

void UpdateFourKeySequenceCamera(CameraSystemWork *camera, OBJ_CAMERAPARAM *param)
{
    UpdateKeyedSequenceCamera(camera, param, metal_harbor_metal_harbor_sequence_resources_scene_camera_band_records_1, 4);
}

void UpdateSingleKeySequenceCamera(CameraSystemWork *camera, OBJ_CAMERAPARAM *param)
{
    UpdateKeyedSequenceCamera(camera, param, metal_harbor_metal_harbor_sequence_resources_scene_camera_band_records_2, 1);
}

void ObjectMhmissile(task *tp)
{
    taskwk *work;
    work = tp->twp;
    if (CheckRangeOut(tp) == 0)
    {
        tp->mwp = syCalloc(1U, sizeof(SceneWork));
        if (tp->mwp != 0)
        {
            tp->disp = ObjectMhmissileDisp;
            tp->disp_late = ObjectMhmissileDispLate;
            tp->exec = ObjectMhmissileExec;
            tp->dest = ObjectMhmissileDest;
            CCL_Init(tp, metal_harbor_collision_shape_collision_shapes, 3, 4U);
            if (PlayerInputTriggerController == 0)
            {
                PlayerInputTriggerController = tp;
            }
            SCENE_WORK(tp)->initialY = work->pos.y;
            SCENE_WORK(tp)->cameraLevel = -1;
            SCENE_WORK(tp)->message = -1;
        }
    }
}

void ObjectMhmissileDest(task *tp)
{
    taskwk *work;
    work = tp->twp;
    if (((s32)SCENE_WORK(tp)->cameraLevel) >= 0)
    {
        ClearCameraTaskLevel((s32)work->btimer, SCENE_WORK(tp)->cameraLevel);
    }
    if (((((work->mode == 3) || (work->mode == 4)) || (work->mode == 5)) || (work->mode == 2)) || (work->mode == 1))
    {
        gjSetBackColor(0xFF000000U, 0xFF000000U, 0xFF000000U);
        ClearCameraShake((s32)work->btimer);
    }
    if ((work->mode == 3) || (work->mode == 2))
    {
        SetInputP(work->btimer, 0xF, 0);
    }
    if (SCENE_WORK(tp)->effect != 0)
    {
        DestroyTask(SCENE_WORK(tp)->effect);
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
    if (PlayerInputTriggerController == tp)
    {
        PlayerInputTriggerController = NULL;
    }
    WaterWaveReset();
    if (playertwp[1] == 0)
    {
        if (((work->mode == 3) || (work->mode == 5)) || ((work->mode == 6) && (work->wtimer == 0)))
        {
            BGM_SetVolume(0);
            BGM_ReplaceAndRestart(metal_harbor_m_harb1_adx_filename_1);
        }
        else
        {
            BGM_Play(metal_harbor_m_harb1_adx_filename_1);
        }
    }
}

/** Records the player and grip index when a player touches a missile grip. */
s32 CheckSequencePlayerCollision(task *tp)
{
    s32 player;
    taskwk *work;
    work = tp->twp;
    if ((((s32)(work->cwp->flag & 1)) != 0) && (((s16)work->cwp->my_num) > 0))
    {
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        if (player >= 0)
        {
            work->smode = work->cwp->my_num - 1;
            work->btimer = (u8)player;
            return 1;
        }
    }
    return 0;
}

void DrawCountdownDigits(s32 seconds, s32 hundredths, const NJS_POINT3 *position)
{
    NumberDraw draw;
    draw.flags = 0x49;
    draw.format = 0;
    draw.reservedHalfword = 0;
    draw.maximum = 99;
    draw.number = seconds;
    draw.position.x = position->x;
    draw.position.y = position->y;
    draw.position.z = 0.0f;
    draw.scale = metal_harbor_countdown_digit_scale;
    draw.color = metal_harbor_sequence_timer_settings_unsigned_words;
    njDisableFog();
    gjSetFog();
    DrawStageNumber(&draw);
    draw.position.x += metal_harbor_countdown_separator_x_offset;
    draw.maximum = 0;
    draw.number = 0;
    draw.flags = 0x21;
    DrawStageNumber(&draw);
    draw.position.x += metal_harbor_countdown_hundredths_x_offset;
    draw.flags = 0x49;
    draw.maximum = 99;
    draw.number = hundredths;
    DrawStageNumber(&draw);
    njEnableFog();
    gjSetFog();
}

void DrawSequenceCountdown(task *tp)
{
    taskwk *work = tp->twp;
    s32 remaining;
    s32 seconds;
    s32 hundredths;
    f32 fraction;

    if (work->mode == 1) {
        remaining = work->wtimer;
    } else {
        remaining = SCENE_WORK(tp)->elapsed;
    }

    remaining = 900 - remaining;
    if (remaining < 0) {
        remaining = 0;
    }
    if (remaining > 900) {
        remaining = 900;
    }

    seconds = remaining / 60;
    hundredths = remaining % 60;
    fraction = 1.6666666f * (f32)hundredths;
    hundredths = (s32)fraction;
    DrawCountdownDigits(seconds, hundredths, &metal_harbor_sequence_timer_settings_points);
}

typedef struct SceneMotion {
    SceneCameraVector fragmentVelocity;
    NJS_VECTOR particlePosition;
    NJS_VECTOR particleVelocity;
    u32 idlePhase;
    NJS_VECTOR idleShake;
    SceneCameraVector activeShake;
    NJS_POINT3 midpoint5;
    NJS_POINT3 playerPoint5;
    SceneCameraVector launch;
    NJS_POINT3 midpoint3;
    SceneCameraVector playerPoint3;
    s32 nearest;
    NJS_POINT3 playerPoint2;
    s32 nearby;
} SceneMotion;
size_assert(SceneMotion, 0x90);

static_assert(offsetof(SceneMotion, particlePosition) == 0xC);
static_assert(offsetof(SceneMotion, particleVelocity) == 0x18);
static_assert(offsetof(SceneMotion, idlePhase) == 0x24);
static_assert(offsetof(SceneMotion, idleShake) == 0x28);
static_assert(offsetof(SceneMotion, activeShake) == 0x34);
static_assert(offsetof(SceneMotion, midpoint5) == 0x40);
static_assert(offsetof(SceneMotion, playerPoint5) == 0x4C);
static_assert(offsetof(SceneMotion, launch) == 0x58);
static_assert(offsetof(SceneMotion, midpoint3) == 0x64);
static_assert(offsetof(SceneMotion, playerPoint3) == 0x70);
static_assert(offsetof(SceneMotion, nearest) == 0x7C);
static_assert(offsetof(SceneMotion, playerPoint2) == 0x80);
static_assert(offsetof(SceneMotion, nearby) == 0x8C);

typedef struct SceneCameraResult {
    SceneCameraWork *work;
    OBJ_CAMERAPARAM *camera;
} SceneCameraResult;
size_assert(SceneCameraResult, 8);

typedef struct SceneRideCameraState {
    s16 yaw;
    SceneCameraVector direction;
    SceneCameraResult allocation;
} SceneRideCameraState;
size_assert(SceneRideCameraState, 0x18);
static_assert(offsetof(SceneRideCameraState, direction) == 4);
static_assert(offsetof(SceneRideCameraState, allocation) == 0x10);

char metal_harbor_m_harb2_adx_filename[12] = {
ASSET_metal_harbor_m_harb2_adx_filename
};

/** Runs the launch countdown, missile ride and timed escape. */
void ObjectMhmissileExec(task *tp)
{
    taskwk *work = tp->twp;
    u8 conversionGap[16]; // stack padding
    SceneMotion motion;
    u8 effectsGap[12]; // stack padding
    s32 score;
    Stage10DriftRecord *sample2, *sample3;
    s32 particleCount;
    s32 i;
    s32 angle;
    u32 activePhase;
    s16 turn;
    f32 length;
    f32 scale;
    f32 shakeIntensity;
    f32 floor;
    f32 cameraDistance;
    AL_PARTICLE_GC *particle;

    if ((work->mode == 0 && CheckRangeOut(tp)) || (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4] != 0))
        return;

    switch (work->mode) {
    case 0:
        if ((motion.nearby = EitherPlayerWithinSphere(&work->pos, 100.0f + work->scl.x)) != 0) {
            work->mode = 1;
            work->wtimer = 0;
            work->btimer = (u8)(motion.nearby - 1);
            voice_play(0x780, 1);
        }
        break;
    case 1:
        if (CheckSequencePlayerCollision(tp)) {
            SCENE_WORK(tp)->speed = 0.0f;
            score = 0;
            if (work->smode != 1) {
                if (work->wtimer < 540)
                    score = 800;
                else if (work->wtimer < 660)
                    score = 400;
                else if (work->wtimer < 780)
                    score = 200;
            } else
                score = 1500;
            if (score)
                CreateTechniqueScoreDisplay(score);
            if (playerpwp[work->btimer]->htp) {
                StopHoldingTaskP(work->btimer);
                SetInputP(work->btimer, 15, 0);
            }
            SetInputP(work->btimer, 9, 190);
            work->mode = 2;
            SCENE_WORK(tp)->elapsed = work->wtimer;
            tp->work.l = 0;
            if (SCENE_WORK(tp)->message != -1) {
                Serif_StopNum(SCENE_WORK(tp)->message);
                SCENE_WORK(tp)->message = -1;
            }
            voice_play(0x782, 0);
        } else {
            if (work->wtimer == 240) {
                if (SCENE_WORK(tp)->message != -1) {
                    Serif_StopNum(SCENE_WORK(tp)->message);
                    SCENE_WORK(tp)->message = -1;
                }
                SCENE_WORK(tp)->message = voice_play(0x781, 0);
            }
            ++work->wtimer;
            if (work->wtimer > 900) {
                if (SCENE_WORK(tp)->message != -1) {
                    Serif_StopNum(SCENE_WORK(tp)->message);
                    SCENE_WORK(tp)->message = -1;
                }
                voice_play(0x782, 0);
                work->mode = 4;
                work->wtimer = 0;
                SCENE_WORK(tp)->speed = 0.0f;
            }
        }
        break;
    case 2:
        ++work->wtimer;
        if (work->wtimer % 30 == 0) {
            if ((0.000030517578125f * (f32)rand()) < 0.1f && metal_harbor_water_wave_count < 3) {
                sample2 = WaterWaveAllocate();
                if (sample2) {
                    sample2->position.x = 1000.0f * ((0.000030517578125f * (f32)rand()) - 0.5f);
                    sample2->position.y = 1000.0f * ((0.000030517578125f * (f32)rand()) - 0.5f);
                    sample2->position.z = 150.0f;
                    sample2->size = (s32)(768.0f * (0.000030517578125f * (f32)rand())) + 0x280;
                    sample2->delay = (s32)(60.0f * (0.000030517578125f * (f32)rand())) + 160;
                }
            }
        }
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &metal_harbor_collision_shape_collision_shapes[(s8)work->smode + 1].center, &motion.playerPoint2);
        njPopMatrix(1);
        motion.playerPoint2.y -= 10.0f;
        SetPlayerPositionWithHistory(work->btimer, motion.playerPoint2.x, motion.playerPoint2.y, motion.playerPoint2.z);
        playertwp[work->btimer]->ang.y = (Angle)(0x8000u -
                    ((u32)work->ang.y + (u32)metal_harbor_collision_shape_collision_shapes[(s8)work->smode + 1].angy));
        playertwp[work->btimer]->ang.z = 0;
        playertwp[work->btimer]->ang.x = 0;
        if (tp->work.l > 30) {
            if (work->mode == 2) {
                BGM_FadeOut();
                work->mode = 3;
                SetInputP(work->btimer, 15, 0);
                SetInputP(work->btimer, 9, 190);
            }
            work->wtimer = 0;
            SCENE_WORK(tp)->speed = 0.0f;
        }
        break;
    case 4:
        work->pos.y += SCENE_WORK(tp)->speed;
        SCENE_WORK(tp)->speed += 0.02f;
        if (SCENE_WORK(tp)->speed > metal_harbor_missile_scene_speed_limit)
            SCENE_WORK(tp)->speed = metal_harbor_missile_scene_speed_limit;
        if (work->wtimer > 600) {
            work->mode = 6;
            work->wtimer = 0;
        } else {
            SE_CallTimed(11, work, 1, 0, 10);
            if ((0.000030517578125f * (f32)rand()) < 0.05f)
                SE_Call((s32)(100.0f * (0.000030517578125f * (f32)rand())) % 3 + 7, NULL, 0, 0);
            if (work->wtimer == 120) {
                motion.nearest = FindNearestPlayerIndex(&work->pos);
                if (!playerMissedTaskParent->ctp && !(playerpwp[motion.nearest]->item & 0x4000))
                    KillPlayer(motion.nearest);
            }
            ++work->wtimer;
        }
        break;
    case 3:
        if (!metal_harbor_missile_launch_scene_unsigned_words) {
            work->pos.y += SCENE_WORK(tp)->speed;
            SCENE_WORK(tp)->speed += 0.02f;
            if (SCENE_WORK(tp)->speed > metal_harbor_missile_scene_speed_limit)
                SCENE_WORK(tp)->speed = metal_harbor_missile_scene_speed_limit;
        }
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &metal_harbor_collision_shape_collision_shapes[(s8)work->smode + 1].center, &motion.playerPoint3.point);
        njPopMatrix(1);
        if (work->wtimer < 240) {
            SE_CallTimed(11, work, 1, 0, 10);
            if ((0.000030517578125f * (f32)rand()) < 0.05f)
                SE_Call((s32)(100.0f * (0.000030517578125f * (f32)rand())) % 3 + 7, NULL, 0, 0);
        } else {
            /* The original forms a midpoint before updating the work sound. */
            motion.midpoint3 = motion.playerPoint3.point;
            motion.midpoint3.y = 0.5f * (motion.playerPoint3.point.y + work->pos.y);
            SE_CallTimed(11, work, 1, 0, 10);
        }
        motion.playerPoint3.point.y -= 10.0f;
        SetPlayerPositionWithHistory(work->btimer, motion.playerPoint3.point.x, motion.playerPoint3.point.y, motion.playerPoint3.point.z);
        playertwp[work->btimer]->ang.y = (Angle)(0x8000u -
                    ((u32)work->ang.y + (u32)metal_harbor_collision_shape_collision_shapes[(s8)work->smode + 1].angy));
        playertwp[work->btimer]->ang.z = 0;
        playertwp[work->btimer]->ang.x = 0;
        /* Aim the rider's release toward the landing area. */
        if (motion.playerPoint3.point.y > 1100.0f + metal_harbor_model_resources_values.point.y ||
            (motion.playerPoint3.point.y > 2800.0f && (pds_peripheral_table[work->btimer].press & 4))) {
            {
                f32 *output = motion.launch.component;
                const f32 *travel = metal_harbor_model_resources_values.component;
                const f32 *rider = motion.playerPoint3.component;
                *output++ = *travel++ - *rider++;
                *output++ = *travel++ - *rider++;
                *output = *travel - *rider;
            }
            motion.launch.point.y = 0.0f;
            length = njScalor(&motion.launch.point);
            {
                f32 *component = motion.launch.component;
                *component++ *= metal_harbor_missile_release_horizontal_speed / length;
                *component++ *= metal_harbor_missile_release_horizontal_speed / length;
                *component *= metal_harbor_missile_release_horizontal_speed / length;
            }
            motion.launch.point.y = SCENE_WORK(tp)->speed;
            length = njUnitVector(&motion.launch.point);
            SetInputP(work->btimer, 15, 0);
            SetPlayerDirectedLaunch(work->btimer, length, &motion.launch.point);
            if (SCENE_WORK(tp)->cameraLevel >= 0) {
                ClearCameraTaskLevel(work->btimer, SCENE_WORK(tp)->cameraLevel);
                SCENE_WORK(tp)->cameraLevel = -1;
            }
            work->mode = 5;
        } else
            ++work->wtimer;
        break;
    case 5:
        work->pos.y += SCENE_WORK(tp)->speed;
        SCENE_WORK(tp)->speed += 0.02f;
        if (SCENE_WORK(tp)->speed > metal_harbor_missile_scene_speed_limit)
            SCENE_WORK(tp)->speed = metal_harbor_missile_scene_speed_limit;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &metal_harbor_collision_shape_collision_shapes[(s8)work->smode + 1].center, &motion.playerPoint5);
        njPopMatrix(1);
        motion.midpoint5 = motion.playerPoint5;
        motion.midpoint5.y = 0.5f * (motion.playerPoint5.y + work->pos.y);
        {
            SE_CallV2_Timer(11, work, 1, (s16)metal_harbor_sequence_timer_settings_signed_words, 10, &motion.midpoint5);
        }
        motion.playerPoint5.y -= 10.0f;
        if (motion.playerPoint5.y > 2000.0f + metal_harbor_model_resources_values.point.y) {
            work->mode = 6;
            work->wtimer = 0;
        } else
            ++work->wtimer;
        break;
    case 6:
        if (work->wtimer == 0) {
            BGM_Stop();
            BGM_SetVolume(0);
            BGM_ReplaceAndRestart(metal_harbor_m_harb2_adx_filename);
        }
        if (work->wtimer++ > 30)
            FreeTask(tp);
        break;
    }

    if (work->mode == 3 || work->mode == 4) {
        activePhase = work->wtimer;
        if (work->wtimer < 240)
            activePhase *= 2;
        motion.activeShake.point.x = MizugomiEvaluateWaves(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_2, 4, activePhase);
        motion.activeShake.point.y = MizugomiEvaluateWaves(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_1, 4, activePhase);
        motion.activeShake.point.z = MizugomiEvaluateWaves(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_3, 4, activePhase);
        if (work->wtimer < 240) {
            f32 *component = motion.activeShake.component;
            *component++ *= 3.0f;
            *component++ *= 3.0f;
            *component *= 3.0f;
        }
        SetCameraShakeVector(work->btimer, &motion.activeShake.point);
        if (sa2GameState.stageFrameCount % 25 == 0) {
            cameraDistance = njDistanceP2P(&pCameraLocations[0]->pos, &playertwp[0]->pos);
            shakeIntensity = (cameraDistance - 80.0f) / 500.0f;
            if (shakeIntensity > 1.0f)
                shakeIntensity = 1.0f;
            if (shakeIntensity < 0.0f)
                shakeIntensity = 0.0f;
            shakeIntensity = 5.0f * (1.0f - shakeIntensity);
            if (shakeIntensity > 1.0f && 100.0f + pCameraLocations[0]->pos.y > playertwp[0]->pos.y)
                SetPlayerRumble(0, (s32)shakeIntensity, (s32)(5.0f * (0.000030517578125f * (f32)rand())) + 15, 1);
        }
    }
    if (work->mode == 2 || work->mode == 1) {
        motion.idlePhase = work->wtimer;
        motion.idleShake.x = MizugomiEvaluateWaves(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_5, 4, motion.idlePhase);
        motion.idleShake.y = MizugomiEvaluateWaves(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_4, 4, motion.idlePhase);
        motion.idleShake.z = MizugomiEvaluateWaves(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_6, 4, motion.idlePhase);
        SetCameraShakeVector(work->btimer, &motion.idleShake);
        SE_CallTimed(10, tp, 1, 0, 10);
        if (sa2GameState.stageFrameCount % 18 == 0)
            SetPlayerRumble(0, 1, (s32)(5.0f * (0.000030517578125f * (f32)rand())) + 20, 1);
    }
    if (work->mode == 3 || work->mode == 2)
        tp->work.l = (s32)((u32)tp->work.l + 1u);

    if (work->mode == 3 || work->mode == 4 || work->mode == 5) {
        particleCount = work->wtimer < 240 ? 3 : 1;
        for (i = 0; i < particleCount; ++i) {
            motion.particlePosition = work->pos;
            motion.particlePosition.y += 50.0f;
            angle = (s32)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand())));
            motion.particleVelocity.x = njSin(angle);
            motion.particleVelocity.z = njCos(angle);
            motion.particlePosition.x += 20.0f * motion.particleVelocity.x;
            motion.particlePosition.z += 20.0f * motion.particleVelocity.z;
            motion.particleVelocity.x *= 0.5f * metal_harbor_missile_particle_horizontal_speed_scale;
            motion.particleVelocity.z *= 0.5f * metal_harbor_missile_particle_horizontal_speed_scale;
            motion.particleVelocity.x += 0.5f * (2.0f * (metal_harbor_missile_particle_horizontal_speed_scale * ((0.000030517578125f * (f32)rand()) - 0.5f)));
            motion.particleVelocity.z += 0.5f * (2.0f * (metal_harbor_missile_particle_horizontal_speed_scale * ((0.000030517578125f * (f32)rand()) - 0.5f)));
            motion.particleVelocity.y = 0.6f * SCENE_WORK(tp)->speed +
                (metal_harbor_missile_particle_vertical_speed_variation * ((0.000030517578125f * (f32)rand()) - 0.5f) - metal_harbor_missile_particle_vertical_speed_offset);
            floor = 40.0f + SCENE_WORK(tp)->initialY;
            if (floor < metal_harbor_missile_particle_floor_minimum)
                floor = metal_harbor_missile_particle_floor_minimum;
            if (work->wtimer < 240) {
                particle = CreateDriftColorBounceParticle(&motion.particlePosition, &motion.particleVelocity,
                    metal_harbor_missile_particle_base_size + metal_harbor_missile_particle_size_variation * (0.000030517578125f * (f32)rand()), floor);
                if (particle)
                    particle->color = 0xA0FFFFFF;
            } else {
                CreateFloorDriftParticle(&motion.particlePosition, &motion.particleVelocity,
                                         metal_harbor_missile_particle_base_size + metal_harbor_missile_particle_size_variation * (0.000030517578125f * (f32)rand()), floor);
            }
            motion.particlePosition = work->pos;
            motion.particlePosition.y += 30.0f;
            angle = (s32)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand())));
            motion.particlePosition.x += 60.0f * njSin(angle);
            motion.particlePosition.z += 60.0f * njCos(angle);
            motion.particleVelocity.y *= 0.7f;
            CircleEmitParticle(&motion.particlePosition, &motion.particleVelocity,
                               metal_harbor_missile_particle_base_size + metal_harbor_missile_particle_size_variation * (0.000030517578125f * (f32)rand()));
        }
        if (work->wtimer == 38) {
            {
                f32 *output = motion.fragmentVelocity.component;
                const f32 *first = metal_harbor_metal_harbor_sequence_resources_vectors_2.component;
                const f32 *second = work->posComponent;
                *output++ = *first++ - *second++;
                *output++ = *first++ - *second++;
                *output = *first - *second;
            }
            motion.fragmentVelocity.point.y = 0.0f;
            scale = njScalor(&motion.fragmentVelocity.point);
            scale = 3.2f / scale;
            motion.fragmentVelocity.point.x *= scale;
            motion.fragmentVelocity.point.y *= scale;
            motion.fragmentVelocity.point.z *= scale;
            motion.fragmentVelocity.point.y += 0.35f;
            EfCrash3DCreateFragmentsWithRadius(&work->pos, work->ang.y, metal_harbor_metal_harbor_sequence_resources_explosion_pieces, 45,
                0.0f, 1.3f, -330.0f, &motion.fragmentVelocity.point, (work->mode == 4 ? 0u : 0x10u) | 0x1800u | 0x8000u, 45.0f);
        }
        if (work->mode == 3 || work->mode == 5) {
            if (work->wtimer > 240 && !SCENE_WORK(tp)->effect)
                CreateAmbientCloudPool(0, &work->pos, &SCENE_WORK(tp)->effect);
            if (work->wtimer > 240) {
                SceneRideCameraState aim;
                gjSetBackColor(metal_harbor_model_resources_unsigned_words_1, metal_harbor_model_resources_unsigned_words_2, metal_harbor_model_resources_unsigned_words_3);
                if (SCENE_WORK(tp)->cameraLevel == -1) {
                    SCENE_WORK(tp)->cameraLevel = GetActiveCameraTaskLevel(work->btimer) + 1;
                    aim.allocation.camera = SetCameraTaskLevelFunc(work->btimer, SCENE_WORK(tp)->cameraLevel,
                                               work->mode == 5 ? UpdateSingleKeySequenceCamera : UpdateFourKeySequenceCamera);
                    if (aim.allocation.camera) {
                        aim.allocation.work = (SceneCameraWork *)(void *)aim.allocation.camera->work;
                        aim.allocation.work->frame = 0;
                        aim.allocation.work->origin = work->pos;
                        SetCameraAdjustMode(work->btimer, SCENE_WORK(tp)->cameraLevel, 0);
                    } else
                        SCENE_WORK(tp)->cameraLevel = -1;
                }
                {
                    f32 *output = aim.direction.component;
                    const f32 *first = metal_harbor_model_resources_values.component;
                    const f32 *second = work->posComponent;
                    *output++ = *first++ - *second++;
                    *output++ = *first++ - *second++;
                    *output = *first - *second;
                }
                aim.yaw = (s16)((u32)(s32)(10430.38043493439 * atan2f(aim.direction.point.z, aim.direction.point.x)) -
                                (u32)metal_harbor_collision_shape_collision_shapes[(s8)work->smode + 1].angy);
                turn = (s16)((u32)(s32)aim.yaw - (u32)work->ang.y);
                if (turn > 18)
                    turn = 18;
                if (turn < -18)
                    turn = -18;
                work->ang.y = (Angle)((u32)work->ang.y + (u32)(s32)turn);
            }
        }
        if (work->wtimer < 240) {
            if (SCENE_WORK(tp)->cameraLevel == -1) {
                SceneCameraResult orbitCamera;
                SCENE_WORK(tp)->cameraLevel = GetActiveCameraTaskLevel(work->btimer) + 1;
                orbitCamera.camera = SetCameraTaskLevelFunc(work->btimer, SCENE_WORK(tp)->cameraLevel, UpdateOrbitSequenceCamera);
                if (orbitCamera.camera) {
                    orbitCamera.work = (SceneCameraWork *)(void *)orbitCamera.camera->work;
                    orbitCamera.work->frame = 0;
                    SetCameraAdjustMode(work->btimer, SCENE_WORK(tp)->cameraLevel, 0);
                } else
                    SCENE_WORK(tp)->cameraLevel = -1;
            }
        } else if (work->wtimer == 240 && SCENE_WORK(tp)->cameraLevel >= 0) {
            ClearCameraTaskLevel(work->btimer, SCENE_WORK(tp)->cameraLevel);
            SCENE_WORK(tp)->cameraLevel = -1;
        }
        if ((work->wtimer > 255 || (0.000030517578125f * (f32)rand()) < 0.1f) &&
            metal_harbor_water_wave_count < 3 && sa2GameState.stageFrameCount % 50 == 0) {
            sample3 = WaterWaveAllocate();
            if (sample3) {
                sample3->position.x = 1000.0f * ((0.000030517578125f * (f32)rand()) - 0.5f);
                sample3->position.y = 1000.0f * ((0.000030517578125f * (f32)rand()) - 0.5f);
                sample3->position.z = 800.0f;
                sample3->size = (s32)(512.0f * (0.000030517578125f * (f32)rand())) + 0x200;
                sample3->delay = (s32)(60.0f * (0.000030517578125f * (f32)rand())) + 160;
            }
        }
    }
    if (work->mode != 3 && work->mode != 5)
        CCL_Entry(tp);
}

void DrawFullScreenColor(u32 color)
{
    NJS_COLOR colors[4];
    NJS_POINT2 corners[4];
    NJS_POINT2COL quad;

    corners[0].x = corners[1].x = 0.0f;
    corners[2].x = corners[3].x = 640.0f;
    corners[0].y = corners[2].y = 0.0f;
    corners[1].y = corners[3].y = 480.0f;
    colors[0].color = colors[1].color = colors[2].color = colors[3].color = color;

    quad.p = corners;
    quad.col = colors;
    quad.tex = 0;
    quad.num = 4;
    late_DrawPolygon2D(&quad, 4, -10000.0f, 0x20);
}

void ObjectMhmissileDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object = &metal_harbor_chunk_model_set_chunk_object_3;

    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    if ((work->mode == 3 || work->mode == 4 || work->mode == 5) && work->wtimer > 240) {
        DrawFullScreenColor(metal_harbor_model_resources_unsigned_words_1);
        njSetTexture(&metal_harbor_chunk_model_set_texture_list_2);
        AnimateChunkMaterial(metal_harbor_chunk_model_set_chunk_object_6.model, &metal_harbor_miu_material_animation_chunk_material_animation, sa2GameState.stageFrameCount);
        njCnkDrawCachedObject(&metal_harbor_chunk_model_set_chunk_object_6);
    } else {
        njSetTexture(&metal_harbor_chunk_model_set_texture_list_1);
        njCnkDrawCachedObject(object);
    }
    njPopMatrix(1);
}

typedef union SceneFadeColor {
    unsigned int word;
    struct {
        u8 alpha;
        u8 red;
        u8 green;
        u8 blue;
    } channel;
} SceneFadeColor;

size_assert(SceneFadeColor, 4);

void ObjectMhmissileDispLate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object = &metal_harbor_chunk_model_set_chunk_object_3;
    if (work->mode == 4) {
        f32 fraction = (f32)work->wtimer / 240.0f;
        s32 alpha = (s32)(255.0f * fraction);
        SceneFadeColor color;

        if (alpha < 0) {
            alpha = 0;
        }
        if (alpha > 255) {
            alpha = 255;
        }

        color.channel.alpha = (u8)alpha;
        color.channel.red = 255;
        color.channel.green = 255;
        color.channel.blue = 255;
        CaptureDrawColorOverlay(&color.word);
    }

    if (work->mode == 2 || work->mode == 1 ||
        (work->mode == 3 && tp->work.l < 180 && tp->work.l % 30 < 15)) {
        DrawSequenceCountdown(tp);
    }
}
