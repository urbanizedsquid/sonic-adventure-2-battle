/** Movable steps in Eternal Engine and their orbiting, vertical and back-and-forth routes. */
/* Eternal Engine STEP and STEPB moving platforms. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/player_common_local.h>
typedef union {
    NJS_VECTOR vector;
    f32 components[3];
} StepVector;
size_assert(StepVector, sizeof(NJS_VECTOR));

typedef struct {
    NJS_OBJECT land;
    NJS_POINT3 start;
    NJS_POINT3 end;
    Angle travelAngle;
    f32 bobOffset;
    Angle bobAngle;
    f32 travelFraction;
    s32 countdown;
} StepWork;
size_assert(StepWork, 0x64);
static_assert(offsetof(StepWork, start) == 0x38);
static_assert(offsetof(StepWork, countdown) == 0x60);
#define STEP_WORK(tp) ((StepWork *)(tp)->mwp)
extern NJS_OBJECT eternal_engine_miu_chunk_basic_models_object_3;
extern NJS_OBJECT eternal_engine_miu_chunk_basic_models_object_4;
extern CCL_INFO eternal_engine_miu_chunk_basic_models_collision_shapes;
extern s32 eternal_engine_miu_chunk_basic_models_signed_words;
extern f32 eternal_engine_moving_step_exec_float_three;
extern NJS_TEXLIST eternal_engine_miu_chunk_basic_models_texture_list_1;
extern NJS_TEXLIST eternal_engine_miu_chunk_basic_models_texture_list_2;
extern GJS_MODEL eternal_engine_miu_chunk_basic_models_geometry_model_1;
extern GJS_MODEL eternal_engine_miu_chunk_basic_models_geometry_model_2;
void late_DrawModel(GJS_MODEL *model);
void MovingStepDisp(task *);
void MovingStepOverlayDisp(task *);
void MovingStepExec(task *);
void MovingStepLandDestroy(task *);
s32 CheckRangeOut(task *);

void SetPlayerRumble(s32, s32, s32, s32);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);

#define STEP_MOTION(angle) (((angle) & 15) % 6)
#define STEP_RADIUS_INDEX(angle) ((s32)(((u32)(angle) >> 8) & 0xFF))

void InitMovingStepWithChild(task *tp)
{
    NJS_VECTOR endPoint;
    StepWork *platform;
    f32 distance;
    f32 radius;
    task *child;
    taskwk *twp;
    u32 flags;

    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        tp->mwp = syCalloc(1U, sizeof(StepWork));
        if (STEP_WORK(tp) != NULL) {
            tp->disp = MovingStepDisp;
            tp->exec = MovingStepExec;
            tp->dest = MovingStepLandDestroy;
            twp->mode = 0;
            STEP_WORK(tp)->start = twp->pos;
            distance = twp->scl.x;
            if (distance < 0.1f) {
                STEP_WORK(tp)->end = twp->pos;
            } else {
                endPoint.x = distance;
                endPoint.y = 0.0f;
                endPoint.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&twp->pos);
                njRotateY(NULL, twp->ang.z);
                njCalcPoint(NULL, &endPoint, &endPoint);
                njPopMatrixEx();
                STEP_WORK(tp)->end = endPoint;
            }
            STEP_WORK(tp)->bobOffset = 0.0f;
            STEP_WORK(tp)->bobAngle = 0;
            STEP_WORK(tp)->travelAngle = 0;
            STEP_WORK(tp)->land = eternal_engine_miu_chunk_basic_models_object_3;
            platform = STEP_WORK(tp);
            platform->land.evalflags &= ~3u;
            platform->land.evalflags |= 0x10;
            platform->land.child = NULL;
            platform->land.sibling = NULL;
            platform->land.ang.z = 0;
            platform->land.ang.x = 0;
            platform->land.ang.y = twp->ang.y;
            platform->land.pos.x = twp->pos.x;
            platform->land.pos.y = twp->pos.y;
            platform->land.pos.z = twp->pos.z;
            flags = 0x08000001;
            radius = 15.0f + platform->land.model->r;
            if (!(radius > 200.0f)) {
                if (radius > 100.0f) {
                    flags |= 0x20000000;
                } else if (radius > 30.0f) {
                    flags |= 0x40000000;
                } else {
                    flags |= 0x60000000;
                }
            }
            LandAddMobileEntry(flags, tp, platform);
            if (STEP_MOTION(twp->ang.x) == 4 || STEP_MOTION(twp->ang.x) == 5)
                twp->btimer = 120;
            CreateObjectCollisionChildTask(
                tp, NULL, NULL, &eternal_engine_miu_chunk_basic_models_collision_shapes, 2, 0);
            child = tp->ctp;
            if (child != NULL) {
                child->twp->ang.x = 0;
                tp->ctp->twp->ang.z = 0;
            }
        }
    }
}

void InitMovingStep(task *tp)
{
    NJS_VECTOR endPoint;
    StepWork *platform;
    f32 distance;
    f32 radius;
    taskwk *twp;
    u32 flags;

    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        tp->mwp = syCalloc(1U, sizeof(StepWork));
        if (STEP_WORK(tp) != NULL) {
            tp->disp = MovingStepOverlayDisp;
            tp->exec = MovingStepExec;
            tp->dest = MovingStepLandDestroy;
            twp->mode = 0;
            STEP_WORK(tp)->start = twp->pos;
            distance = twp->scl.x;
            if (distance < 0.1f) {
                STEP_WORK(tp)->end = twp->pos;
            } else {
                endPoint.x = distance;
                endPoint.y = 0.0f;
                endPoint.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&twp->pos);
                njRotateY(NULL, twp->ang.z);
                njCalcPoint(NULL, &endPoint, &endPoint);
                njPopMatrixEx();
                STEP_WORK(tp)->end = endPoint;
            }
            STEP_WORK(tp)->bobOffset = 0.0f;
            STEP_WORK(tp)->bobAngle = 0;
            STEP_WORK(tp)->travelAngle = 0;
            STEP_WORK(tp)->land = eternal_engine_miu_chunk_basic_models_object_4;
            platform = STEP_WORK(tp);
            platform->land.evalflags &= ~3u;
            platform->land.evalflags |= 0x10;
            platform->land.child = NULL;
            platform->land.sibling = NULL;
            platform->land.ang.z = 0;
            platform->land.ang.x = 0;
            platform->land.ang.y = twp->ang.y;
            platform->land.pos.x = twp->pos.x;
            platform->land.pos.y = twp->pos.y;
            platform->land.pos.z = twp->pos.z;
            flags = 0x08000001;
            radius = 15.0f + platform->land.model->r;
            if (!(radius > 200.0f)) {
                if (radius > 100.0f) {
                    flags |= 0x20000000;
                } else if (radius > 30.0f) {
                    flags |= 0x40000000;
                } else {
                    flags |= 0x60000000;
                }
            }
            LandAddMobileEntry(flags, tp, platform);
            if (STEP_MOTION(twp->ang.x) == 4 || STEP_MOTION(twp->ang.x) == 5)
                twp->btimer = 120;
        }
    }
}

void MovingStepLandDestroy(task *tp)
{
    if (STEP_WORK(tp)->land.model != NULL) {
        LandRemoveMobileEntry(tp, STEP_WORK(tp));
    }
    syFree(STEP_WORK(tp));
    tp->mwp = NULL;
}

/** Runs the placed motion cycle and keeps the step's rideable surface with it. */
void MovingStepExec(task *tp)
{

    s32 playerOnStep;
    taskwk *work = tp->twp;
    s32 motionSettings;
    s32 motionMode;
    s32 *countdown;
    StepWork *platform;
    task *child;
    forcewk *playerForce, *secondPlayerForce;
    StepVector previousPosition;
    if (CheckRangeOut(tp) == 0) {
        SE_CallV2_Timer(10, tp, 1, 0, 120, &work->pos);
        playerOnStep = IsPlayerOnMobileLandTask(0, tp);
        previousPosition.vector = work->pos;
        motionSettings = work->ang.x;
        motionMode = STEP_MOTION(motionSettings);
        switch (motionMode) {
        case 0:
            break;
        case 3: {
            Angle orbitRotation;
            NJS_VECTOR orbitPoint;
            f32 orbitSpeed;
            f32 orbitDelay;
            s32 orbitHalfPeriod;
            s32 orbitPhase;
            s32 orbitReturnPhase;
            f32 orbitProgress;
            orbitSpeed =
                (f32)(360.0 * ((f64)(0.1f + work->scl.y) / (3.14 * (f64)(2.0f * work->scl.x))));
            if (orbitSpeed < 0.1f) {
                orbitSpeed = 0.1f;
            }
            orbitHalfPeriod =
                (s32)((90.0f / orbitSpeed) + (f32)(s32)(orbitDelay = 0.1f + work->scl.z));
            orbitPhase = sa2GameState.stageFrameCount % (orbitHalfPeriod * 2);
            if (orbitPhase < orbitHalfPeriod) {
                if (orbitPhase < (s32)orbitDelay) {
                    orbitProgress = 0.0f;
                } else {
                    orbitProgress = (f32)(orbitPhase - (s32)orbitDelay) /
                                    (f32)(orbitHalfPeriod - (s32)orbitDelay);
                }
            } else {
                orbitReturnPhase = orbitPhase - orbitHalfPeriod;
                if (orbitReturnPhase < (s32)orbitDelay) {
                    orbitProgress = 1.0f;
                } else {
                    orbitProgress = 1.0f - ((f32)(orbitReturnPhase - (s32)orbitDelay) /
                                            (f32)(orbitHalfPeriod - (s32)orbitDelay));
                }
            }
            if (orbitProgress < 0.0f) {
                orbitProgress = 0.0f;
            }
            if (orbitProgress > 1.0f) {
                orbitProgress = 1.0f;
            }
            STEP_WORK(tp)->travelAngle = (s32)(182.04445f * (90.0f * orbitProgress));
            orbitPoint.x = work->scl.x;
            orbitPoint.y = 0.0f;
            orbitPoint.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&STEP_WORK(tp)->end);
            njRotateY(NULL, work->ang.z + (orbitRotation = STEP_WORK(tp)->travelAngle + 0x8000));
            njCalcPoint(NULL, &orbitPoint, &work->pos);
            njPopMatrixEx();
            break;
        }
        case 1: {
            f32 verticalSpeed;
            f32 clampedVerticalSpeed;
            f32 verticalDelay;
            s32 verticalHalfPeriod;
            f32 verticalDistance;
            s32 verticalPhase;
            s32 verticalReturnPhase;
            f32 verticalProgress;
            verticalSpeed = 0.1f + work->scl.y;
            clampedVerticalSpeed = verticalSpeed;
            if (verticalSpeed < 0.01f) {
                clampedVerticalSpeed = 0.01f;
            }
            verticalDelay = 0.1f + work->scl.z;
            verticalHalfPeriod = (s32)((f32)(s32)verticalDelay +
                                       ((verticalDistance = work->scl.x) / clampedVerticalSpeed));
            verticalPhase = sa2GameState.stageFrameCount % (verticalHalfPeriod * 2);
            if (verticalPhase < verticalHalfPeriod) {
                if (verticalPhase < (s32)verticalDelay) {
                    verticalProgress = 0.0f;
                } else {
                    verticalProgress = (f32)(verticalPhase - (s32)verticalDelay) /
                                       (f32)(verticalHalfPeriod - (s32)verticalDelay);
                }
            } else {
                verticalReturnPhase = verticalPhase - verticalHalfPeriod;
                if (verticalReturnPhase < (s32)verticalDelay) {
                    verticalProgress = 1.0f;
                } else {
                    verticalProgress = 1.0f - ((f32)(verticalReturnPhase - (s32)verticalDelay) /
                                               (f32)(verticalHalfPeriod - (s32)verticalDelay));
                }
            }
            if (verticalProgress < 0.0f) {
                verticalProgress = 0.0f;
            }
            if (verticalProgress > 1.0f) {
                verticalProgress = 1.0f;
            }
            work->pos.y = STEP_WORK(tp)->start.y + (verticalProgress * verticalDistance);
            break;
        }
        case 2: {
            f32 travelSpeed;
            f32 clampedTravelSpeed;
            f32 travelDelay;
            s32 travelHalfPeriod;
            s32 travelPhase;
            s32 travelReturnPhase;
            f32 travelProgress;
            NJS_VECTOR travelPoint;
            travelSpeed = 0.1f + work->scl.y;
            clampedTravelSpeed = travelSpeed;
            if (travelSpeed < 0.01f) {
                clampedTravelSpeed = 0.01f;
            }
            travelDelay = 0.1f + work->scl.z;
            travelHalfPeriod = (s32)((f32)(s32)travelDelay + (work->scl.x / clampedTravelSpeed));
            travelPhase = sa2GameState.stageFrameCount % (travelHalfPeriod * 2);
            if (travelPhase < travelHalfPeriod) {
                if (travelPhase < (s32)travelDelay) {
                    travelProgress = 0.0f;
                } else {
                    travelProgress = (f32)(travelPhase - (s32)travelDelay) /
                                     (f32)(travelHalfPeriod - (s32)travelDelay);
                }
            } else {
                travelReturnPhase = travelPhase - travelHalfPeriod;
                if (travelReturnPhase < (s32)travelDelay) {
                    travelProgress = 1.0f;
                } else {
                    travelProgress = 1.0f - ((f32)(travelReturnPhase - (s32)travelDelay) /
                                             (f32)(travelHalfPeriod - (s32)travelDelay));
                }
            }
            if (travelProgress < 0.0f) {
                travelProgress = 0.0f;
            }
            if (travelProgress > 1.0f) {
                travelProgress = 1.0f;
            }
            STEP_WORK(tp)->travelFraction = travelProgress;
            travelPoint.x = STEP_WORK(tp)->travelFraction * work->scl.x;
            travelPoint.y = 0.0f;
            travelPoint.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&STEP_WORK(tp)->start);
            njRotateY(NULL, work->ang.z);
            njCalcPoint(NULL, &travelPoint, &work->pos);
            njPopMatrixEx();
            break;
        }
        case 4: {
            f32 baseHeight;
            f32 limit;

            u8 timer;

            if (work->smode & 1) {
                if (work->smode & 2) {
                    SE_CallV2_Timer(0x11, tp, 1, 0, 5, &work->pos);
                    work->pos.y -= 0.1f + work->scl.y;
                    if (work->pos.y < (baseHeight = STEP_WORK(tp)->start.y)) {
                        work->pos.y = baseHeight;
                        work->smode &= ~2;
                        work->smode &= ~1;
                        SE_Call(0x14, 0, 0, 0);
                    }
                } else if ((work->btimer > 30) &&
                           ((playerOnStep != 0) ||
                            (EitherPlayerWithinSphere(
                                 &STEP_WORK(tp)->start,
                                 2.0f * (10.0f + (10.0f * STEP_RADIUS_INDEX(motionSettings)))) !=
                             0))) {
                    work->smode |= 2;
                    SetPlayerRumble(0, 3, 0x14, 0);
                }
            } else if (work->smode & 2) {
                SE_CallV2_Timer(0x11, tp, 1, 0, 5, &work->pos);
                work->pos.y += 0.1f + work->scl.y;
                if (work->pos.y > (limit = STEP_WORK(tp)->start.y + work->scl.x)) {
                    work->pos.y = limit;
                    work->smode &= ~2;
                    work->smode |= 1;
                    SE_Call(0x14, 0, 0, 0);
                    STEP_WORK(tp)->countdown = 10;
                }
            } else if ((playerOnStep != 0) && (work->btimer > 30)) {
                work->smode |= 2;
                SetPlayerRumble(0, 3, 0x14, 0);
            }
            if (playerOnStep != 0) {
                work->btimer = 0;
            } else {
                timer = work->btimer;
                if (timer < 125) {
                    work->btimer = timer + 1;
                }
            }
            break;
        }
        case 5: {
            f32 baseHeight;
            f32 limit;

            u8 timer;

            if (work->smode & 1) {
                if (work->smode & 2) {
                    SE_CallV2_Timer(0x11, tp, 1, 0, 5, &work->pos);
                    work->pos.y += 0.1f + work->scl.y;
                    if (work->pos.y > (baseHeight = STEP_WORK(tp)->start.y)) {
                        work->pos.y = baseHeight;
                        work->smode &= ~2;
                        work->smode &= ~1;
                        SE_Call(0x14, 0, 0, 0);
                        STEP_WORK(tp)->countdown = 10;
                    }
                } else if ((work->btimer > 30) &&
                           ((playerOnStep != 0) ||
                            (EitherPlayerWithinSphere(
                                 &STEP_WORK(tp)->start,
                                 2.0f * (10.0f + (10.0f * STEP_RADIUS_INDEX(motionSettings)))) !=
                             0))) {
                    work->smode |= 2;
                    SetPlayerRumble(0, 3, 0x14, 0);
                }
            } else if (work->smode & 2) {
                SE_CallV2_Timer(0x11, tp, 1, 0, 5, &work->pos);
                work->pos.y -= 0.1f + work->scl.y;
                if (work->pos.y < (limit = STEP_WORK(tp)->start.y - work->scl.x)) {
                    work->pos.y = limit;
                    work->smode &= ~2;
                    work->smode |= 1;
                    SE_Call(0x14, 0, 0, 0);
                    STEP_WORK(tp)->countdown = 10;
                }
            } else if ((playerOnStep != 0) && (work->btimer > 30)) {
                work->smode |= 2;
                SetPlayerRumble(0, 3, 0x14, 0);
            }
            if (playerOnStep != 0) {
                work->btimer = 0;
            } else {
                timer = work->btimer;
                if (timer < 125) {
                    work->btimer = timer + 1;
                }
            }
            break;
        }
        }
        countdown = &STEP_WORK(tp)->countdown;
        if (*countdown != 0) {
            --*countdown;
            if (STEP_WORK(tp)->countdown == 0)
                SE_Call(18, NULL, 0, 0);
        }
        previousPosition.vector.y += STEP_WORK(tp)->bobOffset;
        STEP_WORK(tp)->bobAngle = eternal_engine_miu_chunk_basic_models_signed_words *
                                  (sa2GameState.stageFrameCount + (s32)njScalor(&STEP_WORK(tp)->start));
        STEP_WORK(tp)->bobOffset =
            eternal_engine_moving_step_exec_float_three * njSin(STEP_WORK(tp)->bobAngle);
        if (tp->fwp != NULL) {
            StepVector displacement;
            f32 *component = displacement.components;
            const f32 *position = ((const StepVector *)&work->pos)->components;
            const f32 *previous = previousPosition.components;
            *component++ = *position++ - *previous++;
            *component++ = *position++ - *previous++;
            *component = *position - *previous;
            displacement.vector.y += STEP_WORK(tp)->bobOffset;
            if (playertwp[0] != NULL) {
                playerForce = tp->fwp;
                playerForce->pos_spd = displacement.vector;
            }
            if (playertwp[1] != NULL) {
                secondPlayerForce = tp->fwp;
                secondPlayerForce[1].pos_spd = displacement.vector;
            }
        }
        STEP_WORK(tp)->land.pos.x = work->pos.x;
        platform = STEP_WORK(tp);
        platform->land.pos.y = work->pos.y + platform->bobOffset;
        STEP_WORK(tp)->land.pos.z = work->pos.z;
        platform = STEP_WORK(tp);
        if (EitherPlayerWithinSphere(&platform->land.pos, 20.0f + platform->land.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
        if ((child = tp->ctp) != NULL) {
            platform = STEP_WORK(tp);
            child->twp->pos = platform->land.pos;
            tp->ctp->twp->ang.y = work->ang.y;
        }
    }
}

void MovingStepDisp(task *tp)
{
    taskwk *work = tp->twp;
    u8 framePad[24]; // stack padding
    NJS_VECTOR position;

    njSetTexture(&eternal_engine_miu_chunk_basic_models_texture_list_1);
    njPushMatrixEx();
    position = work->pos;
    position.y += STEP_WORK(tp)->bobOffset;
    njTranslateEx(&position);
    njRotateY(NULL, work->ang.y);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    late_DrawModel(&eternal_engine_miu_chunk_basic_models_geometry_model_1);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrixEx();
}

void MovingStepOverlayDisp(task *tp)
{
    taskwk *work = tp->twp;
    u8 framePad[48]; // stack padding
    NJS_VECTOR position;

    njSetTexture(&eternal_engine_miu_chunk_basic_models_texture_list_2);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPushMatrixEx();
    position = work->pos;
    position.y += STEP_WORK(tp)->bobOffset;
    njTranslateEx(&position);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(&eternal_engine_miu_chunk_basic_models_geometry_model_2);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrixEx();
}
