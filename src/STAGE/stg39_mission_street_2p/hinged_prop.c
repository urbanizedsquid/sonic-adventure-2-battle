/** Mission Street's hinged hammer hazard, from its trigger through the swing and settling motion. */
#include "assets/stg39D/hinged_prop.inc"

#include <sa2b_types.h>

f32 Mission2pHingedPropFloatValue;

#include <MAIN/camera_shake_api.h>
/* Hinged platform motion, collision child and impact feedback. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/motionwk.h>
#include <samt/sonic/task/anywk.h>
#include <samt/sonic/task/forcewk.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/angle_matrix_api.h>
#include <MAIN/late_model_draw_local.h>
#include <MAIN/camera_request_api.h>
#include <MAIN/rumble_api.h>
#include <MAIN/particle_emitters_local.h>
#include <include/STAGE/stg39_mission_street_2p/particle_emit_private.h>
#include <stddef.h>
/* Current registry provider uses plain int; its broad header also brings
 * unrelated conflicting color declarations. */
int PlacementTargetRegistryCount(int);

f32 fabsf(f32);
f32 sqrtf(f32);
f32 atanf(f32);
int32_t CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *, s8);
void *MAlloc(u32);
void CCL_CalcRange(task *);
void CalcMatrixAnglesZYX(const NJS_MATRIX *, s32 *, s32 *, s32 *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
unsigned int GetHeightBandColor(float);
extern s32 (*enemyPositionTestCallback)(NJS_POINT3 *);
extern CCL_INFO mission_2p_hinged_prop_and_sound_settings_collision_shapes_01[1];
extern CCL_INFO mission_2p_hinged_prop_and_sound_settings_collision_shapes_02[1];
extern NJS_OBJECT mission_2p_miu_chunk_and_route_models_object;
extern NJS_TEXLIST mission_2p_miu_chunk_and_route_models_texture_list_03;
extern GJS_MODEL mission_2p_miu_chunk_and_route_models_model_05;
extern GJS_MODEL mission_2p_miu_chunk_and_route_models_model_04;
extern task_exec stg39_object_hammer3_update_callback_table[4];
extern f32 Mission2pHingedPropFloatValue;
extern f32 mission_2p_hinged_prop_float_value;
extern f32 mission_2p_hinged_prop_float_value_2;
extern f32 mission_street_2p_shake_camera_at_hammer_amplitude;
extern s32 mission_street_2p_hammer_swing_sound_volume;
extern s32 mission_2p_hinged_prop_word_values;
extern s32 mission_street_2p_shake_camera_at_hammer_rumble_frequency;
extern s32 mission_street_2p_shake_camera_at_hammer_rumble_duration;
extern s32 mission_street_2p_shake_camera_at_hammer_camera_shake_duration;
extern CameraSystemWork camera_system_work[4];
extern const NJS_VECTOR Mission2pHingedPropVectors;

void ObjectHammer3(task *);
void ObjectHammer3Destroy(task *);
void ObjectHammer3Update(task *);
void ObjectHammer3Display(task *);
void BreakablePropApplyMode(task *);
void SetCollisionMode(task *, s32);
void HammerWaitForTrigger(task *);
void HammerSwing(task *);
void HammerSettle(task *);
void SetHammerRestAngles(task *);
void ObjectHammer3ChildExec(task *);
void HammerDisplayOverlay(task *);
void GetHammerEndpoints(task *);
void GolemPolarPosition(s32, f32, f32 *, f32 *);
void ShakeCameraAtHammer(task *, const NJS_LINE *);
f32 GetDistanceToSegment(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(anywk, 16);
size_assert(motionwk, 0x40);
size_assert(NJS_OBJECT, 0x38);
size_assert(NJS_LINE, 24);
static_assert(offsetof(anywk, work.ptr[0]) == 0);
static_assert(offsetof(anywk, work.ptr[1]) == 4);
static_assert(offsetof(motionwk, ang_aim) == 0x18);
static_assert(offsetof(motionwk, ang_spd) == 0x24);
static_assert(offsetof(motionwk, acc.z) == 0x14);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(NJS_OBJECT, pos) == 8);
static_assert(offsetof(NJS_OBJECT, ang) == 0x14);
static_assert(offsetof(NJS_OBJECT, scl) == 0x20);
static_assert(offsetof(NJS_LINE, vx) == 12);
static_assert(offsetof(CameraSystemWork, shake_timer) == 0x164);
static_assert(offsetof(CameraSystemWork, shake_inten) == 0x168);

void ObjectHammer3(task *tp)
{
    taskwk *twp = tp->twp;
    task *child;
    taskwk *childWork;
    NJS_OBJECT *land;
    u32 flags;
    f32 width;
    f32 height;
    f32 widthSquared;
    if (CheckRangeOut(tp))
        return;
    child = CreateChildTask(2, ObjectHammer3ChildExec, tp);
    if (child) {
        childWork = child->twp;
        if ((twp->ang.x & 0x3FF0) <= 1)
            CCL_Init(child, mission_2p_hinged_prop_and_sound_settings_collision_shapes_01, 1, 4);
        else
            CCL_Init(child, mission_2p_hinged_prop_and_sound_settings_collision_shapes_02, 1, 4);
        childWork->cwp->info->center.z *= (1.0f) + twp->scl.x;
        childWork->cwp->info->a *= (1.0f) + twp->scl.x;
        childWork->cwp->info->b *= (1.0f) + twp->scl.y;
        CCL_CalcRange(child);
    } else {
        FreeTask(tp);
        return;
    }
    tp->disp = ObjectHammer3Display;
    tp->exec = ObjectHammer3Update;
    tp->dest = ObjectHammer3Destroy;
    tp->awp->work.ptr[0] = MAlloc(sizeof(NJS_MATRIX));
    tp->twp->mode = 0;
    tp->twp->smode = -1;
    if ((s8)GetSetObjectUserFlag(tp)) {
        SetCollisionMode(tp, 3);
        tp->mwp->ang_aim.x = 0x4000 - (twp->ang.x & 0x3FF0);
        tp->mwp->ang_aim.z = 0;
        tp->mwp->ang_aim.y = 0;
        tp->mwp->acc.z = (-9.0f);
    } else {
        SetCollisionMode(tp, 0);
        tp->mwp->ang_aim.z = 0;
        tp->mwp->ang_aim.y = 0;
        tp->mwp->ang_aim.x = 0;
        tp->twp->btimer &= 0xFE;
        tp->twp->btimer |= 1;
        tp->twp->btimer &= 0xFD;
        tp->twp->btimer |= 2;
        tp->mwp->acc.z = (0.0f);
    }
    land = LandAllocMobileObject();
    tp->awp->work.ptr[1] = land;
    *land = mission_2p_miu_chunk_and_route_models_object;
    land->evalflags &= ~7;
    land->scl[0] = (1.0f) + twp->scl.x;
    land->scl[1] = (1.0f) + twp->scl.y;
    land->scl[2] = (1.0f) + twp->scl.x;
    land->ang.x = 0;
    land->ang.y = twp->ang.y;
    land->ang.z = 0;
    land->pos.x = twp->pos.x;
    land->pos.y = twp->pos.y + (50.0f) * ((1.0f) + twp->scl.y);
    land->pos.z = twp->pos.z;
    flags = 0x18000001;
    width = (25.0f) * ((1.0f) + twp->scl.x);
    widthSquared = width * width;
    height = (50.0f) * ((1.0f) + twp->scl.y);
    height *= height;
    tp->work.f = sqrtf(widthSquared + height);
    flags |= GetHeightBandColor(tp->work.f);
    LandAddMobileEntry(flags, tp, land);
    GetHammerEndpoints(tp);
}

void ObjectHammer3Destroy(task *tp)
// stack padding
{
    u8 pad[8]; // stack padding
    if (tp->awp->work.ptr[1]) {
        LandRemoveMobileEntry(tp, tp->awp->work.ptr[1]);
        LandFreeMobileObject(tp->awp->work.ptr[1]);
    }
    tp->awp->work.ptr[1] = NULL;
    syFree(tp->awp->work.ptr[0]);
    tp->awp->work.ptr[0] = NULL;
}


void ObjectHammer3Update(task *tp)
{
    u8 pad[8]; // stack padding
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    NJS_MATRIX *matrix;
    s32 x;
    s32 y;
    s32 z;
    s32 delta;
    if (!CheckRangeOut(tp)) {
        BreakablePropApplyMode(tp);
        stg39_object_hammer3_update_callback_table[(s8)tp->twp->mode](tp);
        GetHammerEndpoints(tp);
        object = (NJS_OBJECT *)tp->awp->work.ptr[1];
        matrix = (NJS_MATRIX *)tp->awp->work.ptr[0];
        object->pos.x = matrix->m[0][3];
        matrix = (NJS_MATRIX *)tp->awp->work.ptr[0];
        object->pos.y = matrix->m[1][3];
        matrix = (NJS_MATRIX *)tp->awp->work.ptr[0];
        object->pos.z = matrix->m[2][3];
        CalcMatrixAnglesZYX(tp->awp->work.ptr[0], &x, &y, &z);
        delta = x - object->ang.x;
        tp->fwp[1].ang_spd.x = delta;
        tp->fwp[0].ang_spd.x = delta;
        delta = y - object->ang.y;
        tp->fwp[1].ang_spd.y = delta;
        tp->fwp[0].ang_spd.y = delta;
        delta = z - object->ang.z;
        tp->fwp[1].ang_spd.z = delta;
        tp->fwp[0].ang_spd.z = delta;
        object->ang.x = x;
        object->ang.y = y;
        object->ang.z = z;
        if (EitherPlayerWithinSphere(&object->pos, (10.0f) + tp->work.f)) {
            work->flag |= 0x100;
            return;
        }
        work->flag &= ~0x100;
    }
}

void ObjectHammer3Display(task *tp)
{
    taskwk *twp = tp->twp;
    f32 amount;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njMultiMatrix(NULL, tp->awp->work.ptr[0]);
    njScale(NULL, (1.0f) + twp->scl.x, (1.0f) + twp->scl.y, (1.0f) + twp->scl.x);
    njSetTexture(&mission_2p_miu_chunk_and_route_models_texture_list_03);
    late_DrawModel(&mission_2p_miu_chunk_and_route_models_model_05);
    amount = fabsf(njSin(sa2GameState.stageFrameCount << 9));
    amount = (0.5f) + (0.5f) * amount;
    late_DrawModelColor(&mission_2p_miu_chunk_and_route_models_model_04,
                        InterpolatePackedColors(0, 0xFFFFFFFF, amount));
    njPopMatrixEx();
    OffControl3D(0x2400);
    if ((twp->ang.x & 0x3FF0) < 1)
        HammerDisplayOverlay(tp);
}

void BreakablePropApplyMode(task *tp)
{
    taskwk * work  = tp->twp;
    if ( work ->smode != -1) {
         work ->mode =  work ->smode;
        tp->twp->smode = -1;
    }
}


void SetCollisionMode(task *tp, s32 mode)
{
    tp->twp->smode = (s8)mode;
}

const NJS_VECTOR Mission2pHingedPropVectors = {ASSET_Mission2pHingedPropVectors};

/** Releases the hammer when its linked targets are gone or a nearby enemy trips its sensor. */
void HammerWaitForTrigger(task *tp)
{
    taskwk *twp = tp->twp;
    motionwk *motion = tp->mwp;
    NJS_VECTOR velocity;
    NJS_POINT3 point;
    if (((int)(twp->ang.z & 255) && !PlacementTargetRegistryCount(twp->ang.z & 255)) ||
        (!(twp->ang.z & 255) && enemyPositionTestCallback &&
         enemyPositionTestCallback(&twp->pos))) {
        motion->spd.z = (-3.0f);
        velocity = Mission2pHingedPropVectors;
        point.x = tp->twp->pos.x;
        point.y = tp->twp->pos.y + fabsf((21.6506405f) * ((1.0f) + twp->scl.x));
        point.z = tp->twp->pos.z;
        AL_CreateSlowAnimatedParticle(&point, &velocity, (40.0f) * ((1.0f) + twp->scl.x),
                                      (1.1f) * fabsf((21.6506405f) * ((1.0f) + twp->scl.x)));
        SetCollisionMode(tp, 1);
    }
}

/** Swings toward its travel limit, then starts the impact and settling phase. */
void HammerSwing(task *tp)
{
    taskwk *work;
    motionwk *motion;
    s32 pitchPhase;
    f32 pitchPhaseLoss;
    f32 pitchSpeed;
    f32 springScale;
    f32 springLoss;
    f32 unconfiguredYawLoss;
    f32 configuredYawLoss;
    f32 previousPitchSine;
    f32 pitchArc;
    f32 verticalTravel;
    f32 dustLength;
    f32 yawSpeed;
    Angle *pitch;
    Angle *clampedYaw;
    motionwk *travelMotion;
    Angle *limitedPitch;
    motionwk *yawMotion;
    s32 nextYaw;
    s32 pitchLimit;
    s32 yawPhase;
    s32 previousPitch;
    NJS_POINT3 endpointA;
    NJS_POINT3 endpointB;
    NJS_LINE impactLine;

    work = tp->twp;
    motion = tp->mwp;
    pitchPhase =
        (s32)((f32)tp->mwp->ang_aim.x +
              ((16384.0f) + fabsf((f32)(s32)((10430.38043493439) * atanf((-2.30940056f))))));
    pitchPhaseLoss = (1.0f) - njCos(pitchPhase);
    springScale = (0.159999996f) * (sqrtf((2968.75024f)) / (10.0f));
    springLoss = springScale * pitchPhaseLoss;
    pitchSpeed = sqrtf(mission_2p_hinged_prop_float_value *
                           mission_2p_hinged_prop_float_value -
                       springLoss);
    motion->ang_spd.x = (s32)((10430.38043493439) * (f64)(pitchSpeed / sqrtf((2968.75024f))));

    yawPhase = (s32)((f32)tp->mwp->ang_aim.y +
                     ((16384.0f) + fabsf((f32)(s32)((10430.38043493439) * atanf((-1.73205125f))))));
    if ((s32)(work->ang.x & 0x3FF0) < 1) {
        unconfiguredYawLoss = (1.0f) - njCos(yawPhase);
        springScale = (-0.159999996f) * (sqrtf((625.000244f)) / (10.0f));
        springLoss = springScale * unconfiguredYawLoss;
        yawSpeed = sqrtf(springLoss);
    } else {
        configuredYawLoss = (1.0f) - njCos(yawPhase);
        springScale = (0.159999996f) * (sqrtf((625.000244f)) / (10.0f));
        springLoss = springScale * configuredYawLoss;
        yawSpeed =
            sqrtf(Mission2pHingedPropFloatValue * Mission2pHingedPropFloatValue - springLoss);
    }
    motion->ang_spd.y = (s32)((10430.38043493439) * (f64)(yawSpeed / sqrtf((625.000244f))));

    pitch = &tp->mwp->ang_aim.x;
    previousPitch = *pitch;
    *pitch = previousPitch + motion->ang_spd.x;
    yawMotion = tp->mwp;
    yawMotion->ang_aim.y += motion->ang_spd.y;
    clampedYaw = &tp->mwp->ang_aim.y;
    nextYaw = *clampedYaw;
    if (nextYaw < 0) {
        *clampedYaw = 0;
        motion->ang_spd.y = (s32)((f32)-motion->ang_spd.y *
                                  mission_2p_hinged_prop_float_value_2);
    } else if (nextYaw >= 0x2B00) {
        *clampedYaw = 0x2B00;
        motion->ang_spd.y = (s32)((f32)-motion->ang_spd.y *
                                  mission_2p_hinged_prop_float_value_2);
    }

    motion->spd.z *= (0.75f);
    travelMotion = tp->mwp;
    travelMotion->acc.z += motion->spd.z;
    limitedPitch = &tp->mwp->ang_aim.x;
    if (*limitedPitch > (pitchLimit = 0x4000 - (work->ang.x & 0x3FF0))) {
        *limitedPitch = pitchLimit;
    }

    if (pitchPhase > 0) {
        f32 arcDistance;

        previousPitchSine = njSin(previousPitch);
        pitchArc = njSin(tp->mwp->ang_aim.x) - previousPitchSine;
        arcDistance = sqrtf(2968.75024f);
        arcDistance *= pitchArc;
        pitchArc = ((f32)pitchPhase / 16384.0f) * arcDistance;
        // The hinge scales single-precision arc travel by a double-precision acceleration gain.
        pitchArc = -0.025 * pitchArc;
        tp->mwp->acc.z -= pitchArc;
    }

    if ((s32)tp->mwp->ang_aim.x >= (s32)(0x4000 - (work->ang.x & 0x3FF0))) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njSetMatrix(NULL, tp->awp->work.ptr[0]);
        njPushMatrixEx();
        njTranslate(NULL, (0.0f), (-50.0f) * ((1.0f) + work->scl.y), (0.0f));
        njGetTranslation(NULL, &endpointA);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, (0.0f), (50.0f) * ((1.0f) + work->scl.y), (0.0f));
        njGetTranslation(NULL, &endpointB);
        njPopMatrixEx();
        njPopMatrixEx();

        impactLine.px = endpointA.x;
        impactLine.py = endpointA.y;
        impactLine.pz = endpointA.z;
        impactLine.vx = endpointB.x - impactLine.px;
        impactLine.vy = endpointB.y - impactLine.py;
        impactLine.vz = endpointB.z - impactLine.pz;
        ShakeCameraAtHammer(tp, &impactLine);

        motion->ang_spd.x = (s32)((f32)-motion->ang_spd.x *
                                  mission_2p_hinged_prop_float_value_2 *
                                  njCos(work->ang.x & 0x3FF0));
        motion->ang_spd.y = (s32)((f32)-motion->ang_spd.y *
                                  mission_2p_hinged_prop_float_value_2);
        motion->spd.z = (0.75f);
        if ((s32)(work->ang.x & 0x3FF0) < 1) {
            NJS_POINT3 emissionPosition;
            Angle3 emissionAngle;
            f32 offsetX;
            f32 offsetZ;
            f32 rimDistance;
            f32 emissionDistance;

            verticalTravel = fabsf(tp->mwp->acc.z);
            rimDistance =
                (50.0f) * ((1.0f) + work->scl.y) + fabsf((21.6506405f) * ((1.0f) + work->scl.x));
            emissionDistance = rimDistance + verticalTravel;
            GolemPolarPosition(tp->twp->ang.y, emissionDistance, &offsetX, &offsetZ);
            emissionPosition.x = tp->twp->pos.x + offsetX;
            emissionPosition.y = tp->twp->pos.y;
            emissionPosition.z = tp->twp->pos.z + offsetZ;
            emissionAngle.z = 0;
            emissionAngle.x = 0;
            emissionAngle.y = tp->twp->ang.y;
            dustLength = fabsf((-50.0f) * ((1.0f) + work->scl.y));
            EmitRectangularSmokeParticles(&emissionPosition,
                                          fabsf((-12.5f) * ((1.0f) + work->scl.x)), dustLength,
                                          &emissionAngle, (10.0f), (2.0f), (1.0f));
        }
        SE_CallAtPoint(5, NULL, 0, (s16)mission_street_2p_hammer_swing_sound_volume,
                       &tp->twp->pos);
        SetConditionFlag(tp, 1);
        SetCollisionMode(tp, 2);
    }
}

void HammerSettle(task *tp)
{
    f32 pitchDivisor;
    f32 yawDivisor;
    motionwk *motion;
    Angle *yawForNegativeClamp;
    Angle *yawForPositiveClamp;
    motionwk *motionAtRestCheck;
    Angle *pitchForLowerClamp;
    Angle *pitchForFloor;
    motionwk *pitchIntegrationMotion;
    motionwk *yawIntegrationMotion;
    s32 clampAngle;
    s32 returnPitchLimit;
    s32 yawAfterLowerClamp;
    s32 yawAfterConfiguredClamp;
    s32 yawAtRestCheck;
    s32 yawReversing;
    s32 angleConfiguration;
    s32 pitchReversing;
    s32 pitchPhase;
    s32 yawPhase;
    taskwk *work;
    taskwk *negativeYawFlags;
    taskwk *positiveYawFlags;
    taskwk *returnYawFlags;
    taskwk *upperClampFlags;
    taskwk *lowerClampFlags;
    taskwk *returnPitchFlags;

    work = tp->twp;
    motion = tp->mwp;
    if (((s32)(((u8)work->btimer >> 1U) & 1) == 1) || ((s32)(work->ang.x & 0x3FF0) >= 1)) {
        pitchPhase = (s32)((f32)tp->mwp->ang_aim.x +
                           (((16384.0f)) +
                            fabsf((f32)(s32)(((10430.38043493439)) * atanf(((-2.3094006f)))))));
    } else {
        pitchPhase = (s32)((f32)tp->mwp->ang_aim.x +
                           (((-16384.0f)) +
                            fabsf((f32)(s32)(((10430.38043493439)) * atanf(((2.3094006f)))))));
    }
    pitchDivisor = sqrtf(((2968.7502f)));
    motion->ang_spd.x =
        motion->ang_spd.x +
        ((s32)(((10430.38043493439)) * (f64)((((-0.44f)) * njSin(pitchPhase)) / pitchDivisor)));
    pitchIntegrationMotion = tp->mwp;
    pitchIntegrationMotion->ang_aim.x = pitchIntegrationMotion->ang_aim.x + motion->ang_spd.x;
    angleConfiguration = work->ang.x;
    if ((angleConfiguration & 0x3FF0) < 1) {
        pitchReversing = ((u8)tp->twp->btimer >> 1U) & 1;
        if (pitchReversing == 1 && tp->mwp->ang_aim.x > 0x4000 - (angleConfiguration & 0x3FF0)) {
            tp->mwp->ang_aim.x = 0x4000 - (angleConfiguration & 0x3FF0);
            motion->ang_spd.x = (s32)((f32)motion->ang_spd.x *
                                      mission_2p_hinged_prop_float_value_2);
            upperClampFlags = tp->twp;
            upperClampFlags->btimer = upperClampFlags->btimer & 0xFD;
            clampAngle = tp->mwp->ang_aim.y;
            if (((clampAngle <= 0) || (clampAngle >= 0x2B00)) &&
                (fabsf((f32)motion->ang_spd.x) < ((64.0f))) &&
                (fabsf((f32)motion->ang_spd.y) < ((64.0f)))) {
                SetCollisionMode(tp, 3);
            }
        } else if (pitchReversing == 0) {
            pitchForLowerClamp = &tp->mwp->ang_aim.x;
            if (((s32)*pitchForLowerClamp <
                 (returnPitchLimit = 0x4000 - (angleConfiguration & 0x3FF0)))) {
                *pitchForLowerClamp = returnPitchLimit;
                motion->ang_spd.x = (s32)((f32)motion->ang_spd.x *
                                          mission_2p_hinged_prop_float_value_2);
                lowerClampFlags = tp->twp;
                lowerClampFlags->btimer = lowerClampFlags->btimer & 0xFD;
                returnPitchFlags = tp->twp;
                returnPitchFlags->btimer = returnPitchFlags->btimer | 2;
                yawAfterLowerClamp = tp->mwp->ang_aim.y;
                if ((yawAfterLowerClamp <= 0 || yawAfterLowerClamp >= 0x2B00) &&
                    fabsf((f32)motion->ang_spd.x) < (64.0f) &&
                    fabsf((f32)motion->ang_spd.y) < (64.0f)) {
                    SetCollisionMode(tp, 3);
                }
            }
        }
    } else {
        if (tp->mwp->ang_aim.x > 0x4000 - (angleConfiguration & 0x3FF0)) {
            tp->mwp->ang_aim.x = 0x4000 - (angleConfiguration & 0x3FF0);
            motion->ang_spd.x = (s32)(((0.6667f)) * (f32)-motion->ang_spd.x);
            yawAfterConfiguredClamp = tp->mwp->ang_aim.y;
            if ((yawAfterConfiguredClamp <= 0 || yawAfterConfiguredClamp >= 0x2B00) &&
                fabsf((f32)motion->ang_spd.x) < (64.0f) &&
                fabsf((f32)motion->ang_spd.y) < (64.0f)) {
                SetCollisionMode(tp, 3);
            }
        }
    }
    pitchForFloor = &tp->mwp->ang_aim.x;
    if ((s32)(*pitchForFloor) < 0) {
        (*pitchForFloor) = 0;
        motion->ang_spd.x = (s32)((f32)-motion->ang_spd.x *
                                  mission_2p_hinged_prop_float_value_2);
        motion->ang_spd.y = (s32)((f32)-motion->ang_spd.y *
                                  mission_2p_hinged_prop_float_value_2);
        motion->spd.z = ((0.75f));
    }
    if ((s32)(tp->twp->btimer & 1) == 1) {
        yawPhase = (s32)((f32)tp->mwp->ang_aim.y +
                         (((16384.0f)) +
                          fabsf((f32)(s32)(((10430.38043493439)) * atanf(((-0.57735014f)))))));
    } else {
        yawPhase = (s32)((f32)tp->mwp->ang_aim.y +
                         (((-16384.0f)) +
                          fabsf((f32)(s32)(((10430.38043493439)) * atanf(((0.57735014f)))))));
    }
    yawDivisor = sqrtf(((625.00024f)));
    motion->ang_spd.y =
        motion->ang_spd.y +
        ((s32)(((10430.38043493439)) * (f64)((((-0.44f)) * njSin(yawPhase)) / yawDivisor)));
    yawIntegrationMotion = tp->mwp;
    yawIntegrationMotion->ang_aim.y = yawIntegrationMotion->ang_aim.y + motion->ang_spd.y;
    yawReversing = tp->twp->btimer & 1;
    if ((yawReversing == 1) &&
        (yawForNegativeClamp = &tp->mwp->ang_aim.y, (((s32)(*yawForNegativeClamp) < 0) != 0))) {
        (*yawForNegativeClamp) = 0;
        motion->ang_spd.y = (s32)((f32)motion->ang_spd.y *
                                  mission_2p_hinged_prop_float_value_2);
        negativeYawFlags = tp->twp;
        negativeYawFlags->btimer = negativeYawFlags->btimer & 0xFE;
    } else if (yawReversing == 0) {
        yawForPositiveClamp = &tp->mwp->ang_aim.y;
        if ((s32)(*yawForPositiveClamp) > 0) {
            (*yawForPositiveClamp) = 0;
            motion->ang_spd.y = (s32)((f32)motion->ang_spd.y *
                                      mission_2p_hinged_prop_float_value_2);
            positiveYawFlags = tp->twp;
            positiveYawFlags->btimer = positiveYawFlags->btimer & 0xFE;
            returnYawFlags = tp->twp;
            returnYawFlags->btimer = returnYawFlags->btimer | 1;
        }
    }
    motionAtRestCheck = tp->mwp;
    if (((s32)motionAtRestCheck->ang_aim.x <= 0) &&
        ((yawAtRestCheck = motionAtRestCheck->ang_aim.y, ((yawAtRestCheck > 0) == 0)) ||
         (yawAtRestCheck >= 0x2B00)) &&
        (fabsf((f32)motion->ang_spd.x) < ((64.0f)))) {
        SetCollisionMode(tp, 3);
    }
}

void SetHammerRestAngles(task *tp)
{
    tp->mwp->ang_aim.x = 0x4000 - (tp->twp->ang.x & 0x3FF0);
    tp->mwp->ang_aim.y = 0;
}


void ObjectHammer3ChildExec(task *tp)
/** Follows the hammer's animated hit point and registers the hitbox during the active swing. */
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    if (parent->twp->mode == 1) {
        njPushMatrixEx();
        njSetMatrix(NULL, parent->awp->work.ptr[0]);
        njGetTranslation(NULL, &work->pos);
        GetMatrixAnglesZXY(&work->ang.x, &work->ang.y, &work->ang.z);
        njPopMatrixEx();
        CCL_Entry(tp);
    }
}


/* Native display hook is one BLR; 70D4 passes the task. */
void HammerDisplayOverlay(task *tp)
{
}

#pragma push
#pragma opt_common_subs off
void GetHammerEndpoints(task *tp)
{
    taskwk *twp = tp->twp;
    f32 oppositeOffset;
    f32 offset;
    offset =
        (twp->btimer & 1) ? (-12.5f) * ((1.0f) + twp->scl.x) : -((-12.5f) * ((1.0f) + twp->scl.x));
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslate(NULL, twp->pos.x, twp->pos.y + (50.0f) * ((1.0f) + twp->scl.y), twp->pos.z);
    njRotateY(NULL, twp->ang.y);
    njTranslate(NULL, (0.0f), (0.0f), -tp->mwp->acc.z);
    if ((tp->twp->btimer >> 1) & 1) {
        njTranslate(NULL, offset, (-50.0f) * ((1.0f) + twp->scl.y),
                    (21.6506405f) * ((1.0f) + twp->scl.x));
        njRotateX(NULL, tp->mwp->ang_aim.x);
        njRotateY(NULL, tp->mwp->ang_aim.y);
        njTranslate(NULL, -offset, -((-50.0f) * ((1.0f) + twp->scl.y)),
                    -((21.6506405f) * ((1.0f) + twp->scl.x)));
    } else {
        njTranslate(NULL, offset, (-50.0f) * ((1.0f) + twp->scl.y),
                    (21.6506405f) * ((1.0f) + twp->scl.x));
        njRotateX(NULL, 0x4000 - (twp->ang.x & 0x3FF0));
        njTranslate(NULL, (oppositeOffset = -offset), -((-50.0f) * ((1.0f) + twp->scl.y)),
                    -((21.6506405f) * ((1.0f) + twp->scl.x)));
        njTranslate(NULL, offset, -((-50.0f) * ((1.0f) + twp->scl.y)),
                    (21.6506405f) * ((1.0f) + twp->scl.x));
        njRotateX(NULL, tp->mwp->ang_aim.x - (0x4000 - (twp->ang.x & 0x3FF0)));
        njRotateY(NULL, tp->mwp->ang_aim.y);
        njTranslate(NULL, oppositeOffset, (-50.0f) * ((1.0f) + twp->scl.y),
                    -((21.6506405f) * ((1.0f) + twp->scl.x)));
    }
    njGetMatrix(tp->awp->work.ptr[0]);
    njPopMatrixEx();
}

#pragma pop

void GolemPolarPosition(s32 angle, f32 radius, f32 *sine, f32 *cosine)
{
    * sine  =  radius  * njSin(angle);
    * cosine  =  radius  * njCos(angle);
}


extern const f32 Mission2pHingedPropFloatConstant_01;
extern const f32 Mission2pHingedPropFloatConstant_02;
extern const f32 Mission2pHingedPropFloatConstant_03;

void ShakeCameraAtHammer(task *unused, const NJS_LINE *segment)
{
    u8 pad[8]; // stack padding
    f32 distance;
    f32 amplitude;
    s32 intensity;
    distance = GetDistanceToSegment(&playertwp[0]->pos, segment, NULL);
    intensity = mission_2p_hinged_prop_word_values;
    if (distance > Mission2pHingedPropFloatConstant_01)
        amplitude = mission_street_2p_shake_camera_at_hammer_amplitude /
                    (distance * Mission2pHingedPropFloatConstant_02);
    else
        amplitude = mission_street_2p_shake_camera_at_hammer_amplitude;
    if (distance > Mission2pHingedPropFloatConstant_03)
        intensity = (s32)((f32)intensity / (distance / Mission2pHingedPropFloatConstant_03));
    if (camera_system_work[0].shake_timer > 0) {
        if (camera_system_work[0].shake_inten <= amplitude) {
            StartCameraShake(0, amplitude,
                             mission_street_2p_shake_camera_at_hammer_camera_shake_duration);
            SetPlayerRumble(0, intensity, mission_street_2p_shake_camera_at_hammer_rumble_frequency,
                            mission_street_2p_shake_camera_at_hammer_rumble_duration);
        }
    } else {
        StartCameraShake(0, amplitude, mission_street_2p_shake_camera_at_hammer_camera_shake_duration);
        SetPlayerRumble(0, intensity, mission_street_2p_shake_camera_at_hammer_rumble_frequency,
                        mission_street_2p_shake_camera_at_hammer_rumble_duration);
    }
}

f32 GetDistanceToSegment(const NJS_POINT3 *point, const NJS_LINE *segment, NJS_POINT3 *nearest)
{
    NJS_VECTOR displacement;
    NJS_POINT3 start;
    NJS_POINT3 closest;
    f32 lengthSquared;
    f32 projection;
    f32 fraction;
    start.x = segment->px;
    start.y = segment->py;
    start.z = segment->pz;
    lengthSquared =
        segment->vz * segment->vz + (segment->vx * segment->vx + segment->vy * segment->vy);
    displacement.x = point->x - start.x;
    displacement.y = point->y - start.y;
    displacement.z = point->z - start.z;
    projection = displacement.z * segment->vz +
                 (displacement.x * segment->vx + displacement.y * segment->vy);
    if (projection > (0.0f)) {
        if (projection >= lengthSquared) {
            closest.x = start.x + segment->vx;
            closest.y = start.y + segment->vy;
            closest.z = start.z + segment->vz;
        } else {
            fraction = projection / lengthSquared;
            closest.x = start.x + fraction * segment->vx;
            closest.y = start.y + fraction * segment->vy;
            closest.z = start.z + fraction * segment->vz;
        }
    } else {
        closest = start;
    }
    if (nearest) {
        *nearest = closest;
    }
    return njDistanceP2P(&closest, point);
}

const f32 Mission2pHingedPropFloatConstant_01 = ASSET_Mission2pHingedPropFloatConstant_01;
const f32 Mission2pHingedPropFloatConstant_02 = ASSET_Mission2pHingedPropFloatConstant_02;
const f32 Mission2pHingedPropFloatConstant_03 = ASSET_Mission2pHingedPropFloatConstant_03;

#include "assets/stg39D/hinged_prop_and_sound_settings.inc"

f32 mission_2p_hinged_prop_float_value =
    ASSET_lbl_39_data_49758;

f32 mission_2p_hinged_prop_float_value_2 =
    ASSET_lbl_39_data_4975C;

CCL_INFO mission_2p_hinged_prop_and_sound_settings_collision_shapes_01[1] = {
    ASSET_mission_2p_hinged_prop_and_sound_settings_collision_shapes_01};

CCL_INFO mission_2p_hinged_prop_and_sound_settings_collision_shapes_02[1] = {
    ASSET_mission_2p_hinged_prop_and_sound_settings_collision_shapes_02};

s32 mission_2p_hinged_prop_word_values =
    ASSET_lbl_39_data_497C0;

s32 mission_street_2p_shake_camera_at_hammer_rumble_frequency =
    ASSET_lbl_39_data_497C4;

s32 mission_street_2p_shake_camera_at_hammer_rumble_duration =
    ASSET_lbl_39_data_497C8;

s32 mission_street_2p_hammer_swing_sound_volume =
    ASSET_lbl_39_data_497CC;

task_exec stg39_object_hammer3_update_callback_table[4] = {HammerWaitForTrigger, HammerSwing,
                                                           HammerSettle, SetHammerRestAngles};

f32 mission_street_2p_shake_camera_at_hammer_amplitude =
    ASSET_lbl_39_data_497E0;

s32 mission_street_2p_shake_camera_at_hammer_camera_shake_duration =
    ASSET_lbl_39_data_497E4;
