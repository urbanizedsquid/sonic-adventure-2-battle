/** Mission Street's swinging hammer, its target-channel trigger, and its solid child collision. */
#include "assets/stg17D/o_hammer3.inc"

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
#include <common/phase_particle_api.h>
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
unsigned int GetHammerDistanceFlags(float);
extern s32 (*enemyPositionTestCallback)(NJS_POINT3 *);
extern NJS_OBJECT mission_street_o_hammer_object;
extern NJS_TEXLIST mission_street_o_hammer_texture_list;
extern GJS_MODEL mission_street_o_hammer_geometry_model_2;
extern GJS_MODEL mission_street_o_hammer_geometry_model_1;
extern f32 mission_o_hammer3_float_value;
extern CameraSystemWork camera_system_work[4];
extern const NJS_VECTOR mission_street_o_hammer3_vectors;

void ObjectHammer3(task *);
void ObjectHammer3Destroy(task *);
void ObjectHammer3Update(task *);
void ObjectHammer3Display(task *);
void BreakablePropApplyMode(task *);
void SetCollisionMode(task *, s32);
void Hammer3WaitForTrigger(task *);
void Hammer3Swing(task *);
void Hammer3DampenSwing(task *);
void ResetHammer3Aim(task *);
void ObjectHammer3ChildExec(task *);
void Hammer3DrawLevelHook(task *);
void GetHammer3Matrix(task *);
void GolemPolarPosition(s32, f32, f32 *, f32 *);
void Hammer3ImpactRumble(task *, const NJS_LINE *);
f32 GetPointSegmentDistance(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);

f32 mission_o_hammer3_float_value_2 = ASSET_lbl_17_data_60ED8;
f32 mission_street_hammer_swing_motion_damping = ASSET_lbl_17_data_60EDC;

CCL_INFO mission_street_o_hammer3_collision_shapes_1[1] = {
    ASSET_mission_street_o_hammer3_collision_shapes_1};
CCL_INFO mission_street_o_hammer3_collision_shapes_2[1] = {
    ASSET_mission_street_o_hammer3_collision_shapes_2};

s32 mission_street_o_hammer3_signed_words_1 = ASSET_mission_street_o_hammer3_signed_words_1;
s32 mission_street_o_hammer3_signed_words_2 = ASSET_mission_street_o_hammer3_signed_words_2;
s32 mission_street_o_hammer3_signed_words_3 = ASSET_mission_street_o_hammer3_signed_words_3;
s32 mission_street_o_hammer3_signed_words_4 = ASSET_mission_street_o_hammer3_signed_words_4;

task_exec mission_street_o_hammer3_task_callbacks[4] = {Hammer3WaitForTrigger, Hammer3Swing,
                                                        Hammer3DampenSwing, ResetHammer3Aim};
f32 mission_street_hammer_impact_camera_shake_amplitude =
    ASSET_lbl_17_data_60F60;
s32 mission_street_o_hammer3_signed_words_5 = ASSET_mission_street_o_hammer3_signed_words_5;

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
            CCL_Init(child, mission_street_o_hammer3_collision_shapes_1, 1, 4);
        else
            CCL_Init(child, mission_street_o_hammer3_collision_shapes_2, 1, 4);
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
    *land = mission_street_o_hammer_object;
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
    flags |= GetHammerDistanceFlags(tp->work.f);
    LandAddMobileEntry(flags, tp, land);
    GetHammer3Matrix(tp);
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
        mission_street_o_hammer3_task_callbacks[(s8)tp->twp->mode](tp);
        GetHammer3Matrix(tp);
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
    njSetTexture(&mission_street_o_hammer_texture_list);
    late_DrawModel(&mission_street_o_hammer_geometry_model_2);
    amount = fabsf(njSin(sa2GameState.stageFrameCount << 9));
    amount = (0.5f) + (0.5f) * amount;
    late_DrawModelColor(&mission_street_o_hammer_geometry_model_1,
                        InterpolatePackedColors(0, 0xFFFFFFFF, amount));
    njPopMatrixEx();
    OffControl3D(0x2400);
    if ((twp->ang.x & 0x3FF0) < 1)
        Hammer3DrawLevelHook(tp);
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

const NJS_VECTOR mission_street_o_hammer3_vectors = {ASSET_mission_street_o_hammer3_vectors};

/** Releases the hammer when its linked targets are cleared or its alternate trigger fires. */
void Hammer3WaitForTrigger(task *tp)
{
    taskwk *twp = tp->twp;
    motionwk *motion = tp->mwp;
    NJS_VECTOR velocity;
    NJS_POINT3 point;
    if (((int)(twp->ang.z & 255) && !PlacementTargetRegistryCount(twp->ang.z & 255)) ||
        (!(twp->ang.z & 255) && enemyPositionTestCallback &&
         enemyPositionTestCallback(&twp->pos))) {
        motion->spd.z = (-3.0f);
        velocity = mission_street_o_hammer3_vectors;
        point.x = tp->twp->pos.x;
        point.y = tp->twp->pos.y + fabsf((21.6506405f) * ((1.0f) + twp->scl.x));
        point.z = tp->twp->pos.z;
        AL_CreateSlowAnimatedParticle(&point, &velocity, (40.0f) * ((1.0f) + twp->scl.x),
                                      (1.1f) * fabsf((21.6506405f) * ((1.0f) + twp->scl.x)));
        SetCollisionMode(tp, 1);
    }
}

// TODO: Match the arc multiplication operand order and signed conversion pool.
void Hammer3Swing(task *tp)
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
    pitchSpeed =
        sqrtf(mission_o_hammer3_float_value_2 * mission_o_hammer3_float_value_2 -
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
            sqrtf(mission_o_hammer3_float_value * mission_o_hammer3_float_value -
                  springLoss);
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
        motion->ang_spd.y = (s32)((f32)-motion->ang_spd.y * mission_street_hammer_swing_motion_damping);
    } else if (nextYaw >= 0x2B00) {
        *clampedYaw = 0x2B00;
        motion->ang_spd.y = (s32)((f32)-motion->ang_spd.y * mission_street_hammer_swing_motion_damping);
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
        // DEV: The hinge scales single-precision arc travel by a double-precision acceleration gain.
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
        Hammer3ImpactRumble(tp, &impactLine);

        motion->ang_spd.x = (s32)((f32)-motion->ang_spd.x * mission_street_hammer_swing_motion_damping *
                                  njCos(work->ang.x & 0x3FF0));
        motion->ang_spd.y = (s32)((f32)-motion->ang_spd.y * mission_street_hammer_swing_motion_damping);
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
            EmitRectangularFadingDust(&emissionPosition, fabsf((-12.5f) * ((1.0f) + work->scl.x)),
                                      dustLength, &emissionAngle, (10.0f), (2.0f), (1.0f));
        }
        SE_CallAtPoint(5, NULL, 0, (s16)mission_street_o_hammer3_signed_words_4, &tp->twp->pos);
        SetConditionFlag(tp, 1);
        SetCollisionMode(tp, 2);
    }
}

void Hammer3DampenSwing(task *tp)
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
            motion->ang_spd.x = (s32)((f32)motion->ang_spd.x * mission_street_hammer_swing_motion_damping);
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
                motion->ang_spd.x =
                    (s32)((f32)motion->ang_spd.x * mission_street_hammer_swing_motion_damping);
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
        motion->ang_spd.x = (s32)((f32)-motion->ang_spd.x * mission_street_hammer_swing_motion_damping);
        motion->ang_spd.y = (s32)((f32)-motion->ang_spd.y * mission_street_hammer_swing_motion_damping);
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
        motion->ang_spd.y = (s32)((f32)motion->ang_spd.y * mission_street_hammer_swing_motion_damping);
        negativeYawFlags = tp->twp;
        negativeYawFlags->btimer = negativeYawFlags->btimer & 0xFE;
    } else if (yawReversing == 0) {
        yawForPositiveClamp = &tp->mwp->ang_aim.y;
        if ((s32)(*yawForPositiveClamp) > 0) {
            (*yawForPositiveClamp) = 0;
            motion->ang_spd.y = (s32)((f32)motion->ang_spd.y * mission_street_hammer_swing_motion_damping);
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

void ResetHammer3Aim(task *tp)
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
void Hammer3DrawLevelHook(task *tp)
{
}

void GetHammer3Matrix(task *tp)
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

void GolemPolarPosition(s32 angle, f32 radius, f32 *sine, f32 *cosine)
{
    * sine  =  radius  * njSin(angle);
    * cosine  =  radius  * njCos(angle);
}


// TODO: Match camera-call argument load order and conversion-literal ownership.
extern const f32 mission_street_hammer3_distance_threshold;
extern const f32 mission_street_hammer_shake_distance_scale;
extern const f32 mission_street_hammer_impact_rumble_falloff_distance;

void Hammer3ImpactRumble(task *unused, const NJS_LINE *segment)
{
    u8 pad[8]; // stack padding
    f32 distance;
    f32 amplitude;
    s32 intensity;
    distance = GetPointSegmentDistance(&playertwp[0]->pos, segment, NULL);
    intensity = mission_street_o_hammer3_signed_words_1;
    if (distance > mission_street_hammer3_distance_threshold)
        amplitude = mission_street_hammer_impact_camera_shake_amplitude /
                    (distance * mission_street_hammer_shake_distance_scale);
    else
        amplitude = mission_street_hammer_impact_camera_shake_amplitude;
    if (distance > mission_street_hammer_impact_rumble_falloff_distance)
        intensity =
            (s32)((f32)intensity / (distance / mission_street_hammer_impact_rumble_falloff_distance));
    if (camera_system_work[0].shake_timer > 0) {
        if (camera_system_work[0].shake_inten <= amplitude) {
            StartCameraShake(0, amplitude, mission_street_o_hammer3_signed_words_5);
            SetPlayerRumble(0, intensity, mission_street_o_hammer3_signed_words_2,
                            mission_street_o_hammer3_signed_words_3);
        }
    } else {
        StartCameraShake(0, amplitude, mission_street_o_hammer3_signed_words_5);
        SetPlayerRumble(0, intensity, mission_street_o_hammer3_signed_words_2,
                        mission_street_o_hammer3_signed_words_3);
    }
}

f32 GetPointSegmentDistance(const NJS_POINT3 *point, const NJS_LINE *segment, NJS_POINT3 *nearest)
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

const f32 mission_street_hammer3_distance_threshold =
    ASSET_lbl_17_rodata_28C;
const f32 mission_street_hammer_shake_distance_scale =
    ASSET_lbl_17_rodata_290;
const f32 mission_street_hammer_impact_rumble_falloff_distance =
    ASSET_lbl_17_rodata_294;

#include <sa2b_types.h>

f32 mission_o_hammer3_float_value;

#include <include/STAGE/stg17_mission_street/contact_runtime_private.h>

extern NJS_TEXLIST mission_street_rh011_model_texture_list;
extern GJS_MODEL mission_street_rh011_model_geometry_model;

void ObjectPanel(task *tp)
{
    CaptureGinjaModelInit(tp, &mission_street_rh011_model_texture_list,
                          &mission_street_rh011_model_geometry_model, NULL, 0, 6);
}
