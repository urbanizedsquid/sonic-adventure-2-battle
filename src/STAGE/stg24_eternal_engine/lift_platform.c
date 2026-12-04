/** Eternal Engine lift motion, passenger hold and linked door timing. */
#include <common/omochao_vector.h>
#include <include/STAGE/stg24_eternal_engine/lift_platform.h>

void ObjectLaststep(task *tp) {
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    NJS_POINT3 endpoint;
    u32 landFlags;
    f32 radius;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->mwp = (motionwk *)syCalloc(1, sizeof(Stage24LiftWork));
    if (tp->mwp == NULL) {
        return;
    }
    tp->disp = ObjectLaststepDisp;
    tp->exec = ObjectLaststepExec;
    tp->dest = ObjectLaststepDest;
    twp->mode = 0;
    STAGE24_LIFT_WORK(tp)->start = twp->pos;
    if (twp->scl.x < 0.1f) {
        STAGE24_LIFT_WORK(tp)->end = twp->pos;
    } else {
        endpoint.x = twp->scl.x;
        endpoint.y = 0.0f;
        endpoint.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.z);
        njCalcPoint(NULL, &endpoint, &endpoint);
        njPopMatrixEx();
        STAGE24_LIFT_WORK(tp)->end = endpoint;
    }
    STAGE24_LIFT_WORK(tp)->bobOffset = 0.0f;
    STAGE24_LIFT_WORK(tp)->bobAngle = 0;
    STAGE24_LIFT_WORK(tp)->travelAngle = 0;
    STAGE24_LIFT_WORK(tp)->object = eternal_engine_miu_basic_models_object;
    object = &STAGE24_LIFT_WORK(tp)->object;
    object->evalflags &= ~3u;
    object->ang.z = 0;
    object->ang.x = 0;
    object->ang.y = twp->ang.y;
    object->pos.x = twp->pos.x;
    object->pos.y = twp->pos.y;
    object->pos.z = twp->pos.z;
    landFlags = 0x08000001;
    radius = 15.0f + object->model->r;
    if (!(radius > 200.0f)) {
        if (radius > 100.0f) {
            landFlags |= 0x20000000;
        } else if (radius > 30.0f) {
            landFlags |= 0x40000000;
        } else {
            landFlags |= 0x60000000;
        }
    }
    LandAddMobileEntry(landFlags, tp, object);
}

void ObjectLaststepDest(task *tp) {
    if (STAGE24_LIFT_WORK(tp)->object.model != NULL) {
        LandRemoveMobileEntry(tp, &STAGE24_LIFT_WORK(tp)->object);
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Carries the rider along the placed route and locks their controls until the lift's release conditions are met. */
void ObjectLaststepExec(task *tp) {
    taskwk *twp = tp->twp;
    u8 upperFrame[8]; // stack padding
    NJS_POINT3 previousPosition;
    u8 previousFrame[4]; // stack padding
    NJS_POINT3 heldPosition;
    u8 heldFrame[4]; // stack padding
    NJS_VECTOR orbitPoint;
    NJS_VECTOR travelPoint;
    NJS_VECTOR displacement;

    s32 playerOnLift;
    s32 motionFlags;
    s32 motionType;

    if (CheckRangeOut(tp)) {
        return;
    }
    playerOnLift = IsPlayerOnMobileLandTask(0, tp);
    SE_CallV2_Timer(0xA, tp, 1, 0, 0x78, &twp->pos);
    if (eternal_engine_eternal_engine_stage_task_state_task_2 != NULL) {
        if (STAGE24_LIFT_WORK(tp)->proximityTicks < 50) {
            ++STAGE24_LIFT_WORK(tp)->proximityTicks;
        }
    } else if (STAGE24_LIFT_WORK(tp)->proximityTicks != 0) {
        --STAGE24_LIFT_WORK(tp)->proximityTicks;
    }
    if (twp->smode & 4) {
        if (STAGE24_LIFT_WORK(tp)->heldTicks > 120 &&
            ((twp->ang.x & 0x100) ? !((u32)(twp->smode & 2)) : !((u32)STAGE24_LIFT_WORK(tp)->proximityTicks))) {
            twp->smode &= ~4;
            SetPlayerPositionWithHistory(0, twp->pos.x,
                1.0f + twp->pos.y + STAGE24_LIFT_WORK(tp)->bobOffset, twp->pos.z);
            SetInputP(0, 0xF, 0);
        } else {
            f32 angleStep;

            SetInputP(0, 9, 0);
            heldPosition = twp->pos;
            heldPosition.y += 1.0f + STAGE24_LIFT_WORK(tp)->bobOffset;
            heldPosition.x += 0.35f * (playertwp[0]->pos.x - heldPosition.x);
            heldPosition.y += 0.35f * (playertwp[0]->pos.y - heldPosition.y);
            heldPosition.z += 0.35f * (playertwp[0]->pos.z - heldPosition.z);
            angleStep = (f32)(s16)(((0x8000 - (twp->ang.y + 0xC000)) - playertwp[0]->ang.y) & 0xFFFF);
            angleStep *= 0.35f;
            SetPlayerPositionWithHistory(0, heldPosition.x, heldPosition.y, heldPosition.z);
            playertwp[0]->ang.y += (s16)angleStep;
        }
        if (STAGE24_LIFT_WORK(tp)->doorTicks < 65) {
            ++STAGE24_LIFT_WORK(tp)->doorTicks;
        }
    } else if (STAGE24_LIFT_WORK(tp)->doorTicks != 0) {
        --STAGE24_LIFT_WORK(tp)->doorTicks;
    }
    previousPosition = twp->pos;
    motionFlags = twp->ang.x;
    motionType = (motionFlags & 0xF) % 6;
    switch (motionType) {
    case 0:
        break;
    case 3: {
        Angle orbitRotation;

        f32 orbitSpeed;
        f32 orbitDelay;
        s32 orbitHalfPeriod;
        s32 orbitPhase;
        s32 orbitReturnPhase;
        f32 orbitProgress;
        orbitSpeed =
                (f32)(360.0 * ((f64)(0.1f + twp->scl.y) / (3.14 * (f64)(2.0f * twp->scl.x))));
        if (orbitSpeed < 0.1f) {
            orbitSpeed = 0.1f;
        }
        orbitHalfPeriod =
                (s32)((90.0f / orbitSpeed) + (f32)(s32)(orbitDelay = 0.1f + twp->scl.z));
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
        STAGE24_LIFT_WORK(tp)->travelAngle = (s32)(182.04445f * (90.0f * orbitProgress));
        orbitPoint.x = twp->scl.x;
        orbitPoint.y = 0.0f;
        orbitPoint.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&STAGE24_LIFT_WORK(tp)->end);
        njRotateY(NULL, twp->ang.z + (orbitRotation = STAGE24_LIFT_WORK(tp)->travelAngle + 0x8000));
        njCalcPoint(NULL, &orbitPoint, &twp->pos);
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
        verticalSpeed = 0.1f + twp->scl.y;
        clampedVerticalSpeed = verticalSpeed;
        if (verticalSpeed < 0.01f) {
            clampedVerticalSpeed = 0.01f;
        }
        verticalDelay = 0.1f + twp->scl.z;
        verticalHalfPeriod = (s32)((f32)(s32)verticalDelay +
                                   ((verticalDistance = twp->scl.x) / clampedVerticalSpeed));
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
        twp->pos.y = STAGE24_LIFT_WORK(tp)->start.y + (verticalProgress * verticalDistance);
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

        travelSpeed = 0.1f + twp->scl.y;
        clampedTravelSpeed = travelSpeed;
        if (travelSpeed < 0.01f) {
            clampedTravelSpeed = 0.01f;
        }
        travelDelay = 0.1f + twp->scl.z;
        travelHalfPeriod = (s32)((f32)(s32)travelDelay + (twp->scl.x / clampedTravelSpeed));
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
        STAGE24_LIFT_WORK(tp)->travelFraction = travelProgress;
        travelPoint.x = STAGE24_LIFT_WORK(tp)->travelFraction * twp->scl.x;
        travelPoint.y = 0.0f;
        travelPoint.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&STAGE24_LIFT_WORK(tp)->start);
        njRotateY(NULL, twp->ang.z);
        njCalcPoint(NULL, &travelPoint, &twp->pos);
        njPopMatrixEx();
        break;
    }
    case 4: {

        if (twp->smode & 1) {
            if (twp->smode & 2) {
                twp->pos.y -= 0.1f + twp->scl.y;
                if (twp->pos.y < STAGE24_LIFT_WORK(tp)->start.y) {
                    twp->pos.y = STAGE24_LIFT_WORK(tp)->start.y;
                    twp->smode &= ~2;
                    twp->smode &= ~1;
                }
            } else if (tp->work.l > 30 && (playerOnLift
                    || EitherPlayerWithinSphere(&STAGE24_LIFT_WORK(tp)->start,
                            2.0f * (10.0f + 10.0f * (f32)(s32)(((u32)motionFlags >> 8) & 0xFF))))) {
                twp->smode |= 2;
            }
        } else if (twp->smode & 2) {
            twp->pos.y += 0.1f + twp->scl.y;
            if (twp->pos.y > STAGE24_LIFT_WORK(tp)->start.y + twp->scl.x) {
                twp->pos.y = STAGE24_LIFT_WORK(tp)->start.y + twp->scl.x;
                twp->smode &= ~2;
                twp->smode |= 1;
            }
        } else if (playerOnLift && tp->work.l > 30) {
            twp->smode |= 2;
        }
        break;
    }
    case 5: {

        if (twp->smode & 1) {
            if (twp->smode & 2) {
                twp->pos.y += 0.1f + twp->scl.y;
                if (twp->pos.y > STAGE24_LIFT_WORK(tp)->start.y) {
                    twp->pos.y = STAGE24_LIFT_WORK(tp)->start.y;
                    twp->smode &= ~2;
                    twp->smode &= ~1;
                }
            } else if (tp->work.l > 30 && (playerOnLift
                    || EitherPlayerWithinSphere(&STAGE24_LIFT_WORK(tp)->start,
                            2.0f * (10.0f + 10.0f * (f32)(s32)(((u32)motionFlags >> 8) & 0xFF))))) {
                twp->smode |= 2;
            }
        } else if (twp->smode & 2) {
            twp->pos.y -= 0.1f + twp->scl.y;
            if (twp->pos.y < STAGE24_LIFT_WORK(tp)->start.y - twp->scl.x) {
                twp->pos.y = STAGE24_LIFT_WORK(tp)->start.y - twp->scl.x;
                twp->smode &= ~2;
                twp->smode |= 1;
            }
        } else if (playerOnLift && tp->work.l > 30) {
            twp->smode |= 2;
        }
        break;
    }
    }
    if (playerOnLift || (twp->smode & 4)) {
        if (twp->ang.x & 0x100) {
            if (!(twp->smode & 4) && (twp->smode & 2)) {
                twp->smode |= 4;
                SetInputP(0, 9, 0);
                SE_Call(0x17, NULL, 0, 0x7F);
            }
        } else if (!(twp->smode & 4) && STAGE24_LIFT_WORK(tp)->proximityTicks != 0) {
            twp->smode |= 4;
            SetInputP(0, 9, 0);
            SE_Call(0x17, NULL, 0, 0x7F);
        }
        tp->work.l = 0;
        if (STAGE24_LIFT_WORK(tp)->heldTicks < 127) {
            ++STAGE24_LIFT_WORK(tp)->heldTicks;
        }
    } else {
        STAGE24_LIFT_WORK(tp)->heldTicks = 0;
        if (tp->work.l < 125) {
            ++tp->work.l;
        }
    }
    previousPosition.y += STAGE24_LIFT_WORK(tp)->bobOffset;
    STAGE24_LIFT_WORK(tp)->bobAngle = eternal_engine_miu_basic_models_signed_words
        * (sa2GameState.stageFrameCount + (s32)njScalor(&STAGE24_LIFT_WORK(tp)->start));
    STAGE24_LIFT_WORK(tp)->bobOffset = eternal_engine_object_laststep_exec_float_three * njSin(STAGE24_LIFT_WORK(tp)->bobAngle);
    if (tp->fwp != NULL) {
        F001_VEC_SUBTRACT(&displacement, &twp->pos, &previousPosition);
        displacement.y += STAGE24_LIFT_WORK(tp)->bobOffset;
        if (playertwp[0] != NULL) {
            tp->fwp[0].pos_spd = displacement;
        }
        if (playertwp[1] != NULL) {
            tp->fwp[1].pos_spd = displacement;
        }
    }
    STAGE24_LIFT_WORK(tp)->object.pos.x = twp->pos.x;
    STAGE24_LIFT_WORK(tp)->object.pos.y = twp->pos.y + STAGE24_LIFT_WORK(tp)->bobOffset;
    STAGE24_LIFT_WORK(tp)->object.pos.z = twp->pos.z;
    if (EitherPlayerWithinSphere(&STAGE24_LIFT_WORK(tp)->object.pos, 80.0f)) {
        twp->flag |= 0x100;
    } else {
        twp->flag &= ~0x100;
    }
}

void ObjectLaststepDisp(task *tp) {
    u8 framePad[48]; // stack padding
    taskwk *twp = tp->twp;
    NJS_POINT3 drawPosition;
    f32 progress;
    f32 ratio;

    njSetTexture(&eternal_engine_miu_basic_models_texture_list);
    njPushMatrixEx();
    drawPosition = twp->pos;
    drawPosition.y += STAGE24_LIFT_WORK(tp)->bobOffset;
    njTranslateEx(&drawPosition);
    njRotateY(NULL, twp->ang.y);
    OnControl3D(0x2400);
    late_DrawModel(&eternal_engine_miu_basic_models_geometry_model_3);
    if (STAGE24_LIFT_WORK(tp)->doorTicks > 0) {
        ratio = (f32)STAGE24_LIFT_WORK(tp)->doorTicks / 30.0f;
        progress = ratio;
        if (ratio > 2.0f) {
            progress = 2.0f;
        }
        if (progress > 1.0f) {
            progress -= 1.0f;
            njPushMatrixEx();
            njTranslate(NULL, eternal_engine_miu_basic_models_geometry_object_2.pos.x + (10.75f * progress),
                        4.0f + eternal_engine_miu_basic_models_geometry_object_2.pos.y, eternal_engine_miu_basic_models_geometry_object_2.pos.z);
            late_DrawModel(eternal_engine_miu_basic_models_geometry_object_2.model);
            njPopMatrixEx();
            njTranslate(NULL, eternal_engine_miu_basic_models_geometry_object_1.pos.x - (10.75f * progress),
                        4.0f + eternal_engine_miu_basic_models_geometry_object_1.pos.y, eternal_engine_miu_basic_models_geometry_object_1.pos.z);
            late_DrawModel(eternal_engine_miu_basic_models_geometry_object_1.model);
        } else {
            njPushMatrixEx();
            njTranslate(NULL, eternal_engine_miu_basic_models_geometry_object_2.pos.x,
                eternal_engine_miu_basic_models_geometry_object_2.pos.y + (4.0f * progress), eternal_engine_miu_basic_models_geometry_object_2.pos.z);
            late_DrawModel(eternal_engine_miu_basic_models_geometry_object_2.model);
            njPopMatrixEx();
            njTranslate(NULL, eternal_engine_miu_basic_models_geometry_object_1.pos.x,
                eternal_engine_miu_basic_models_geometry_object_1.pos.y + (4.0f * progress), eternal_engine_miu_basic_models_geometry_object_1.pos.z);
            late_DrawModel(eternal_engine_miu_basic_models_geometry_object_1.model);
        }
    }
    OffControl3D(0x2400);
    njPopMatrixEx();
}
