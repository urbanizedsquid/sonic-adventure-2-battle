/** The Prison Lane lift that moves between two stops in response to player occupancy. */
/* Prison Lane moving lift (MLIFT). */
#include <common/lift_platform.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>

#define LIFT(tp) ((LiftPlatformMotion *)(tp)->mwp)
extern LiftPlatformHarmonic prison_lane_ginja_ig016_models_lift_platform_harmonic_records[4];
extern f32 prison_lane_object_mlift_exec_float_half_2;
extern NJS_OBJECT prison_lane_ginja_ig016_models_object;
extern GJS_OBJECT prison_lane_ginja_ig016_models_geometry_object_2;
extern NJS_TEXLIST prison_lane_ginja_ig016_models_texture_list;
void late_DrawModel(GJS_MODEL *);
s8 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *, s8);
void LandAddMobileEntry(u32, task *, void *);
void LandRemoveMobileEntry(task *, void *);

f32 MovingLiftSumShakeHarmonics(LiftPlatformHarmonic *waves, s32 count, u16 phase);
void EmitLiftDust(task *tp, f32 size, f32 strength);
void ObjectMlift(task *tp);
void ObjectMliftDest(task *tp);
void ObjectMliftExec(task *tp);
void ObjectMliftDisp(task *tp);
f32 MovingLiftSumShakeHarmonics(LiftPlatformHarmonic *waves, s32 count, u16 phase)
{
    f32 sum = 0.0f;
    while (count--) {
        sum += waves->amplitude * njSin(waves->frequency * phase);
        ++waves;
    }
    return sum;
}

void EmitLiftDust(task *tp, f32 size, f32 strength)
{
    taskwk *work = tp->twp;
    Angle3 angle;
    NJS_POINT3 point;
    point.x = 0.0f;
    point.y = 3.0f;
    point.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCalcPoint(0, &point, &point);
    njPopMatrixEx();
    angle.x = 0;
    angle.y = work->ang.y;
    angle.z = 0;
    EmitRectangularDust(&point, 18.0f, 18.0f, &angle, size, strength, 0.1f);
}

void ObjectMlift(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    NJS_OBJECT *object;
    u32 flags;
    s32 mode;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(LiftPlatformMotion));
    if (tp->mwp) {
        tp->disp = ObjectMliftDisp;
        tp->exec = ObjectMliftExec;
        tp->dest = ObjectMliftDest;
        work->mode = 1;
        LIFT(tp)->base = work->pos;
        work->btimer = 90;
        LIFT(tp)->occupied = 0;
        point.x = 0.0f;
        point.y = 20.0f + work->scl.x;
        point.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&LIFT(tp)->base);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &point, &LIFT(tp)->raised);
        njPopMatrixEx();
        if (tp->ocp) {
            mode = GetSetObjectUserFlag(tp);
            if (mode & 1)
                work->mode = 2;
            else
                work->mode = 1;
            if (mode & 2)
                work->smode = 2;
        } else
            work->mode = 1;
        if (work->mode == 2)
            work->pos = LIFT(tp)->raised;
        else
            work->pos = LIFT(tp)->base;
        object = &LIFT(tp)->object;
        *object = prison_lane_ginja_ig016_models_object;
        object->evalflags &= ~3;
        object->ang.y = work->ang.y;
        object->ang.z = 0;
        object->ang.x = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        flags = 0x08000001;
        {
            f32 radius = 15.0f + object->model->r;
            if (!(radius > 200.0f)) {
                if (radius > 100.0f)
                    flags |= 0x20000000;
                else if (radius > 30.0f)
                    flags |= 0x40000000;
                else
                    flags |= 0x60000000;
            }
        }
        LandAddMobileEntry(flags, tp, object);
    }
}

void ObjectMliftDest(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp) {
        int mode = (work->mode == 1) ? 1 : 0;
        int state = (work->smode == 2) ? 2 : 0;
        SetConditionFlag(tp, state | mode);
    }
    if (LIFT(tp)->object.model)
        LandRemoveMobileEntry(tp, &LIFT(tp)->object);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Raises the lift after a player stands on it and lowers it once left empty. */
void ObjectMliftExec(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;
    s32 occupied;
    f32 dampedVelocity;
    f32 *velocity;
    NJS_MODEL *model;
    f32 previousBob;
    f32 outboundDistance;
    f32 outboundFactor;
    f32 inboundDistance;
    f32 inboundFactor;
    f32 restoringForce;
    NJS_POINT3 previous;
    NJS_VECTOR outbound;
    NJS_VECTOR inbound;
    s32 motion;
    s32 direction;
    NJS_POINT3 center;
    if (!CheckRangeOut(tp)) {
        previous = work->pos;
        previousBob = LIFT(tp)->bob;
        motion = work->smode;
        if (motion == 1) {
            direction = work->mode;
            switch (direction) {
            case 1:
                outbound.x = LIFT(tp)->raised.x - work->pos.x;
                outbound.y = LIFT(tp)->raised.y - work->pos.y;
                outbound.z = LIFT(tp)->raised.z - work->pos.z;
                outboundDistance = njScalor(&outbound);
                outboundFactor = outboundDistance > prison_lane_object_mlift_exec_float_half_2
                                     ? prison_lane_object_mlift_exec_float_half_2 / outboundDistance
                                     : 1.0f;
                outbound.x *= outboundFactor;
                outbound.y *= outboundFactor;
                outbound.z *= outboundFactor;
                work->pos.x += outbound.x;
                work->pos.y += outbound.y;
                work->pos.z += outbound.z;
                if (1.0f == outboundFactor) {
                    EmitLiftDust(tp, 7.0f, 0.7f);
                    work->smode = 0;
                    work->mode = 2;
                    SE_CallV2_Timer(0x1021, work, 1, 100, 60, &work->pos);
                    LIFT(tp)->velocity = 0.3f;
                } else {
                    SE_CallV2_Timer(0x1020, work, 1, 100, 3, &work->pos);
                }
                break;
            case 2:
                inbound.x = LIFT(tp)->base.x - work->pos.x;
                inbound.y = LIFT(tp)->base.y - work->pos.y;
                inbound.z = LIFT(tp)->base.z - work->pos.z;
                inboundDistance = njScalor(&inbound);
                inboundFactor = inboundDistance > prison_lane_object_mlift_exec_float_half_2
                                    ? prison_lane_object_mlift_exec_float_half_2 / inboundDistance
                                    : 1.0f;
                inbound.x *= inboundFactor;
                inbound.y *= inboundFactor;
                inbound.z *= inboundFactor;
                work->pos.x += inbound.x;
                work->pos.y += inbound.y;
                work->pos.z += inbound.z;
                if (1.0f == inboundFactor) {
                    EmitLiftDust(tp, 7.0f, 0.7f);
                    work->smode = 0;
                    work->mode = 1;
                    SE_CallV2_Timer(0x1021, work, 1, 100, 60, &work->pos);
                    LIFT(tp)->velocity = 0.3f;
                } else {
                    SE_CallV2_Timer(0x1020, work, 1, 100, 60, &work->pos);
                }
                break;
            }
        } else if (motion == 0) {
            occupied = 0;
            for (i = 0; i < 2 && playertwp[i]; ++i) {
                if (IsPlayerOnMobileLandTask(i, tp)) {
                    occupied = 1;
                    break;
                }
            }
            if (occupied) {
                s32 *count = &LIFT(tp)->occupied;
                if (*count < 10000)
                    ++*count;
                if (LIFT(tp)->occupied == 1 && work->btimer > 30 && work->mode == 1) {
                    EmitLiftDust(tp, 3.0f, 0.7f);
                    LIFT(tp)->velocity = -0.08f;
                }
                work->btimer = 0;
            } else {
                LIFT(tp)->occupied = 0;
                ++work->btimer;
            }
            if ((work->mode != 1 && work->btimer > 90) ||
                (work->mode == 1 && LIFT(tp)->occupied > 30)) {
                EmitLiftDust(tp, 7.0f, 0.7f);
                if (work->mode == 1)
                    SetPlayerRumble(0, 2, 15, 2);
                work->smode = 1;
                LIFT(tp)->velocity = -0.15f;
                LIFT(tp)->occupied = 0;
                work->btimer = 0;
            }
        }
        if (work->smode)
            ++work->wtimer;
        LIFT(tp)->bob = MovingLiftSumShakeHarmonics(
            prison_lane_ginja_ig016_models_lift_platform_harmonic_records, 4, work->wtimer);
        {
            velocity = &LIFT(tp)->velocity;
            restoringForce = 0.5f * -LIFT(tp)->offset;
            dampedVelocity = 0.94f * *velocity;
            *velocity = restoringForce + dampedVelocity;
        }
        LIFT(tp)->offset += LIFT(tp)->velocity;
        LIFT(tp)->bob += LIFT(tp)->offset;
        {
            s32 player;
            for (player = 0; player < 2 && playertwp[player]; ++player) {
                tp->fwp[player].pos_spd.x = work->pos.x - previous.x;
                tp->fwp[player].pos_spd.y =
                    LIFT(tp)->bob + (work->pos.y - previous.y) - previousBob;
                tp->fwp[player].pos_spd.z = work->pos.z - previous.z;
            }
        }
        LIFT(tp)->object.pos.x = work->pos.x;
        LIFT(tp)->object.pos.y = 3.0f + (work->pos.y + LIFT(tp)->bob);
        LIFT(tp)->object.pos.z = work->pos.z;
        model = LIFT(tp)->object.model;
        if (model) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&LIFT(tp)->object.pos);
            njRotateY(NULL, LIFT(tp)->object.ang.y);
            njCalcPoint(NULL, &LIFT(tp)->object.model->center, &center);
            njPopMatrixEx();
            if (EitherPlayerWithinSphere(&center, 15.0f + LIFT(tp)->object.model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
        }
    }
}

void ObjectMliftDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    njSetTexture(&prison_lane_ginja_ig016_models_texture_list);
    object = &prison_lane_ginja_ig016_models_geometry_object_2;
    OnControl3D(9216);
    njPushMatrixEx();
    njTranslate(0, LIFT(tp)->base.x, LIFT(tp)->base.y, LIFT(tp)->base.z);
    njRotateY(0, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrixEx();
    object = object->child;
    njPushMatrixEx();
    njTranslate(0, work->pos.x, 3.0f + (work->pos.y + LIFT(tp)->bob), work->pos.z);
    njRotateY(0, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrixEx();
    OffControl3D(9216);
}
