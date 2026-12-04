/** Prison Lane's ferry platform, using the shared route and rider handling. */

/* Shared ferry-platform lifecycle for stages 9, 11 and 58. */
#include <OBJECT/ferry_platform.h>

extern NJS_OBJECT prison_lane_ginja_ig003_models_object;
extern HarmonicTerm prison_lane_ginja_ig003_models_harmonic_term_records[4];
extern f32 tailsprison_ginja_ig003_models_float_value;
extern task *prison_lane_ginja_geometry_task_pointer[5];
f32 CalcFerryWaveDisplacement(HarmonicTerm *, int, u16);
void ObjectBridgeInit(task *);
void FerryDestructor(task *);
void FerryExec(task *);
void FerryDisp(task *);
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST prison_lane_ginja_ig003_models_texture_list;
extern GJS_OBJECT prison_lane_ginja_ig003_models_geometry_object;
void late_DrawModel(GJS_MODEL *);

f32 CalcFerryWaveDisplacement(HarmonicTerm *terms, int count, u16 phase)
{
    f32 displacement = 0.0f;
    while (count--) {
        displacement += terms->amplitude * njSin(terms->frequency * phase);
        ++terms;
    }
    return displacement;
}

void ObjectBridgeInit(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 offset;
    NJS_OBJECT *object;
    u32 flags;
    s8 condition;

    if (CheckRangeOut(tp) == 0) {
        tp->mwp = syCalloc(1, sizeof(FerryPlatformWork));
        if (tp->mwp != NULL) {
            tp->disp = FerryDisp;
            tp->exec = FerryExec;
            tp->dest = FerryDestructor;
            work->mode = 1;
            FERRY_WORK(tp)->origin = work->pos;
            work->btimer = 120;
            offset.x = -140.0f;
            offset.y = 0.0f;
            offset.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &FERRY_WORK(tp)->origin);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &offset, &FERRY_WORK(tp)->destination);
            njPopMatrix(1);
            if (tp->ocp != NULL) {
                condition = GetSetObjectUserFlag(tp);
                if (condition & 1)
                    work->mode = 2;
                else
                    work->mode = 1;
                if (condition & 2)
                    work->smode = 2;
            } else {
                work->mode = 1;
            }
            if (work->mode == 2)
                work->pos = FERRY_WORK(tp)->destination;
            else
                work->pos = FERRY_WORK(tp)->origin;
            object = &FERRY_WORK(tp)->object;
            *object = prison_lane_ginja_ig003_models_object;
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
}

void FerryDestructor(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp) {
        int flags = (work->mode == 1) ? 1 : 0;
        int stopped = (work->smode == 2) ? 2 : 0;
        SetConditionFlag(tp, stopped | flags);
    }
    if (FERRY_WORK(tp)->object.model) {
        LandRemoveMobileEntry(tp, &FERRY_WORK(tp)->object);
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void FerryExec(task *tp)
{
    u8 padding[24]; // stack padding
    NJS_POINT3 previousPosition;
    NJS_VECTOR outboundDisplacement;
    NJS_ANGLE3 outboundAngles;
    NJS_POINT3 outboundDust;
    NJS_VECTOR inboundDisplacement;
    NJS_ANGLE3 inboundAngles;
    NJS_POINT3 inboundDust;
    NJS_ANGLE3 startAngles;
    NJS_POINT3 startDust;
    NJS_POINT3 playerLocal;
    NJS_POINT3 sphereCenter;
    taskwk *work;
    FerryPlatformWork *motion;
    f32 previousOffset;
    s8 phase;
    s32 i;
    s32 player;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        previousPosition = work->pos;
        motion = FERRY_WORK(tp);
        previousOffset = motion->bobOffset;
        phase = work->smode;
        if (phase == 1) {
            switch (work->mode) {
            case 1: {
                f32 distance;
                f32 fraction;
                outboundDisplacement.x = motion->destination.x - work->pos.x;
                outboundDisplacement.y = FERRY_WORK(tp)->destination.y - work->pos.y;
                outboundDisplacement.z = FERRY_WORK(tp)->destination.z - work->pos.z;
                distance = njScalor(&outboundDisplacement);
                if (distance > tailsprison_ginja_ig003_models_float_value)
                    fraction = tailsprison_ginja_ig003_models_float_value / distance;
                else
                    fraction = 1.0f;
                outboundDisplacement.x *= fraction;
                outboundDisplacement.y *= fraction;
                outboundDisplacement.z *= fraction;
                work->pos.x += outboundDisplacement.x;
                work->pos.y += outboundDisplacement.y;
                work->pos.z += outboundDisplacement.z;
                if (fraction == 1.0f) {
                    outboundDust.x = -67.5f;
                    outboundDust.y = 0.0f;
                    outboundDust.z = 0.0f;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &work->pos);
                    njRotateY(NULL, work->ang.y);
                    njCalcPoint(NULL, &outboundDust, &outboundDust);
                    njPopMatrix(1);
                    outboundAngles.x = 0;
                    outboundAngles.y = work->ang.y;
                    outboundAngles.z = 0;
                    EmitRectangularDust(&outboundDust, 128.0f, 33.0f, &outboundAngles, 7.0f, 0.7f,
                                        0.1f);
                    work->smode = 0;
                    work->mode = 2;
                    FERRY_WORK(tp)->springVelocity = 0.3f;
                }
                break;
            }
            case 2: {
                f32 distance;
                f32 fraction;
                inboundDisplacement.x = motion->origin.x - work->pos.x;
                inboundDisplacement.y = FERRY_WORK(tp)->origin.y - work->pos.y;
                inboundDisplacement.z = FERRY_WORK(tp)->origin.z - work->pos.z;
                distance = njScalor(&inboundDisplacement);
                if (distance > tailsprison_ginja_ig003_models_float_value)
                    fraction = tailsprison_ginja_ig003_models_float_value / distance;
                else
                    fraction = 1.0f;
                inboundDisplacement.x *= fraction;
                inboundDisplacement.y *= fraction;
                inboundDisplacement.z *= fraction;
                work->pos.x += inboundDisplacement.x;
                work->pos.y += inboundDisplacement.y;
                work->pos.z += inboundDisplacement.z;
                if (fraction == 1.0f) {
                    inboundDust.x = -67.5f;
                    inboundDust.y = 0.0f;
                    inboundDust.z = 0.0f;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &work->pos);
                    njRotateY(NULL, work->ang.y);
                    njCalcPoint(NULL, &inboundDust, &inboundDust);
                    njPopMatrix(1);
                    inboundAngles.x = 0;
                    inboundAngles.y = work->ang.y;
                    inboundAngles.z = 0;
                    EmitRectangularDust(&inboundDust, 128.0f, 33.0f, &inboundAngles, 7.0f, 0.7f,
                                        0.1f);
                    work->smode = 0;
                    work->mode = 1;
                    FERRY_WORK(tp)->springVelocity = 0.3f;
                }
                break;
            }
            }
        } else if (phase == 0) {
            s32 resetWait;
            task *closest;
            s32 requestMove;
            f32 closestDistance;

            requestMove = 0;
            resetWait = 0;
            closest = NULL;
            closestDistance = 400.0f;
            i = 0;
            for (; i < 5; ++i) {
                task *other = prison_lane_ginja_geometry_task_pointer[i];
                if (other != NULL) {
                    taskwk *otherWork = other->twp;
                    if (otherWork->smode != 1) {
                        f32 distance = njDistanceP2P(&FERRY_WORK(tp)->destination, &otherWork->pos);
                        if (distance < 450.0f) {
                            if (closest != NULL) {
                                if (distance < closestDistance) {
                                    closest = other;
                                    closestDistance = distance;
                                }
                            } else {
                                closestDistance = distance;
                                closest = other;
                            }
                        }
                    }
                }
            }
            if (closest != NULL) {
                if (work->mode == 1)
                    requestMove = 1;
            } else if (work->mode == 2) {
                requestMove = 1;
            }
            if (requestMove != 0) {
                if (work->btimer >= 120) {
                    startDust.x = -67.5f;
                    startDust.y = 0.0f;
                    startDust.z = 0.0f;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &work->pos);
                    njRotateY(NULL, work->ang.y);
                    njCalcPoint(NULL, &startDust, &startDust);
                    njInvertMatrix(NULL);
                    njCalcPoint(NULL, &playertwp[0]->pos, &playerLocal);
                    njPopMatrix(1);
                    if (playerLocal.x > 0.0f)
                    {
                        startAngles.x = 0;
                        startAngles.y = work->ang.y;
                        startAngles.z = 0;
                        EmitRectangularDust(&startDust, 135.0f, 33.0f, &startAngles, 7.0f, 0.7f,
                                            0.1f);
                        work->smode = 1;
                        FERRY_WORK(tp)->springVelocity = -0.15f;
                    }
                }
                resetWait = 1;
            }
            if (resetWait != 0) {
                work->btimer = 0;
            } else {
                u8 elapsed = work->btimer;
                if (elapsed < 120)
                    work->btimer = elapsed + 1;
            }
        }
        if (work->smode != 0)
            work->wtimer += 1;
        FERRY_WORK(tp)->bobOffset = CalcFerryWaveDisplacement(
            prison_lane_ginja_ig003_models_harmonic_term_records, 4, work->wtimer);
        motion = FERRY_WORK(tp);
        {
            f32 *springVelocity = &motion->springVelocity;
            *springVelocity = (0.5f * -motion->springDisplacement) + (0.94f * *springVelocity);
        }
        motion = FERRY_WORK(tp);
        motion->springDisplacement += motion->springVelocity;
        motion = FERRY_WORK(tp);
        motion->bobOffset += motion->springDisplacement;
        for (player = 0; player < 2 && playertwp[player] != NULL; ++player) {
            tp->fwp[player].pos_spd.x = work->pos.x - previousPosition.x;
            tp->fwp[player].pos_spd.y =
                (FERRY_WORK(tp)->bobOffset + (work->pos.y - previousPosition.y)) - previousOffset;
            tp->fwp[player].pos_spd.z = work->pos.z - previousPosition.z;
        }
        FERRY_WORK(tp)->object.pos.x = work->pos.x;
        motion = FERRY_WORK(tp);
        motion->object.pos.y = work->pos.y + motion->bobOffset;
        FERRY_WORK(tp)->object.pos.z = work->pos.z;
        if (FERRY_WORK(tp)->object.model != NULL) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &FERRY_WORK(tp)->object.pos);
            njRotateY(NULL, FERRY_WORK(tp)->object.ang.y);
            njCalcPoint(NULL, &FERRY_WORK(tp)->object.model->center, &sphereCenter);
            njPopMatrix(1);
            if (EitherPlayerWithinSphere(&sphereCenter,
                                                 15.0f + FERRY_WORK(tp)->object.model->r) != 0) {
                work->flag |= 0x100;
                return;
            }
            work->flag &= ~0x100;
        }
    }
}

void FerryDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&prison_lane_ginja_ig003_models_texture_list);
    object = &prison_lane_ginja_ig003_models_geometry_object;
    OnControl3D(0x2400);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y + FERRY_WORK(tp)->bobOffset, work->pos.z);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

#include "src/STAGE/stg09_prison_lane/assets/ferry_platform.inc"
