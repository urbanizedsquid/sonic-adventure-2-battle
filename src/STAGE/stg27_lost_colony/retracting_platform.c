/** Lost Colony platforms follow their placed motion settings and carry their solid surface with them. */

/* Retracting platforms shared by both Lost Colony stages. */
#include <common/retracting_platform.h>
#include <MAIN/player_common_local.h>
#include <MAIN/scene_draw_api.h>

extern NJS_OBJECT lost_colony_miu_ginja_scenery_models_object;
extern NJS_TEXLIST lost_colony_miu_ginja_scenery_models_texture_list_1;
extern NJS_TEXLIST lost_colony_miu_ginja_scenery_models_texture_list_2;
extern GJS_MODEL lost_colony_miu_ginja_scenery_models_geometry_model_3;
extern GJS_OBJECT lost_colony_miu_ginja_scenery_models_geometry_object_1;
extern GJS_OBJECT lost_colony_miu_ginja_scenery_models_geometry_object_2;
extern GJS_OBJECT lost_colony_miu_ginja_scenery_models_geometry_object_3;
extern CCL_INFO lost_colony_miu_ginja_scenery_models_collision_shapes;
extern s32 lost_colony_miu_ginja_scenery_models_word_data;
extern f32 lost_colony_last_step_execute_float_three_2;
void ObjectLaststep(task *);
void ObjectLaststepDest(task *);
void ObjectLaststepExec(task *);
void ObjectLaststepDisp(task *);
task *CreatePlayerLightRegionChild(task *);

void ObjectLaststep(task *tp) {
    NJS_VECTOR orbitOffset;
    NJS_VECTOR childPosition;
    RetractPlatformWork *platform;
    f32 orbitRadius;
    f32 collisionRadius;
    task *contact;
    task *child;
    taskwk *work;
    u32 landFlags;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        tp->mwp = syCalloc(1U, 0x68U);
        if (PLATFORM_WORK(tp) != NULL) {
            tp->disp = ObjectLaststepDisp;
            tp->exec = ObjectLaststepExec;
            tp->dest = ObjectLaststepDest;
            work->mode = 0;
            PLATFORM_WORK(tp)->initialPosition = work->pos;
            orbitRadius = work->scl.x;
            if (orbitRadius < 0.1f) {
                PLATFORM_WORK(tp)->orbitCenter = work->pos;
            } else {
                orbitOffset.x = orbitRadius;
                orbitOffset.y = 0.0f;
                orbitOffset.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.z);
                njCalcPoint(NULL, &orbitOffset, &orbitOffset);
                njPopMatrixEx();
                PLATFORM_WORK(tp)->orbitCenter = orbitOffset;
            }
            PLATFORM_WORK(tp)->bobOffset = 0.0f;
            PLATFORM_WORK(tp)->bobAngle = 0;
            PLATFORM_WORK(tp)->orbitAngle = 0;
            PLATFORM_WORK(tp)->land = lost_colony_miu_ginja_scenery_models_object;
            platform = PLATFORM_WORK(tp);
            platform->land.evalflags &= ~3;
            platform->land.ang.z = 0;
            platform->land.ang.x = 0;
            platform->land.ang.y = work->ang.y;
            platform->land.pos.x = work->pos.x;
            platform->land.pos.y = work->pos.y;
            platform->land.pos.z = work->pos.z;
            landFlags = 0x08000001;
            collisionRadius = 15.0f + platform->land.model->r;
            if (!(collisionRadius > 200.0f)) {
                if (collisionRadius > 100.0f) {
                    landFlags |= 0x20000000;
                } else if (collisionRadius > 30.0f) {
                    landFlags |= 0x40000000;
                } else {
                    landFlags |= 0x60000000;
                }
            }
            LandAddMobileEntry(landFlags, tp, platform);
            CreatePlayerLightRegionChild(tp);
            child = tp->ctp;
            if (child != NULL) {
                childPosition = work->pos;
                childPosition.y += 5.0f;
                child->twp->pos = childPosition;
                contact = CreateObjectCollisionChildTask(tp->ctp, NULL, NULL, &lost_colony_miu_ginja_scenery_models_collision_shapes, 1, 0);
                if (contact != NULL) {
                    contact->twp->ang.x = 0;
                    contact->twp->ang.z = 0;
                }
            }
        }
    }
}

void ObjectLaststepDest(task *tp) {
    if (PLATFORM_WORK(tp)->land.model != NULL) {
        LandRemoveMobileEntry(tp, PLATFORM_WORK(tp));
    }
    syFree(PLATFORM_WORK(tp));
    tp->mwp = NULL;
}


void ObjectLaststepExec(task *tp) {
    taskwk *work;
    s32 *retractCounter;
    s32 *soundCounter;
    RetractPlatformWork *platform;
    RetractPlatformWork *platformForChild;
    f32 turnStep;
    s32 motionSettings;
    s32 idleTicks;
    s32 motionMode;
    Bool canTrigger;
    task *grandchild;
    task *child;
    task *attachedChild;
    taskwk *grandchildWork;
    s32 captureState;
    u8 triggerState;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        NJS_VECTOR previousPosition;
        f32 previousBob;
        canTrigger = IsPlayerOnMobileLandTask(0, tp) ||
                     (((child = tp->ctp) && child->ctp) && CCL_IsHitPlayer(child->ctp));
        captureState = work->smode;
        if ((captureState & 6) != 0) {
            canTrigger = 0;
        }
        if ((captureState & 4) != 0) {
            if (PLATFORM_WORK(tp)->captureTicks > 0x78) {
                work->smode &= ~4;
                SetPlayerPositionWithHistory(0, work->pos.x, 3.0f + work->pos.y + PLATFORM_WORK(tp)->bobOffset, work->pos.z);
                SetInputP(0, 0xF, 0);
                SetPlayerPositionWithHistory(0, work->pos.x, 3.0f + work->pos.y + PLATFORM_WORK(tp)->bobOffset, work->pos.z);
            } else {
                NJS_VECTOR playerPosition;
                SetInputP(0, 9, 0);
                {
                    const NJS_VECTOR *position = &work->pos;
                    playerPosition = *position;
                }
                playerPosition.y += 1.0f + PLATFORM_WORK(tp)->bobOffset;
                playerPosition.x += 0.35f * (playertwp[0]->pos.x - playerPosition.x);
                playerPosition.y += 0.35f * (playertwp[0]->pos.y - playerPosition.y);
                playerPosition.z += 0.35f * (playertwp[0]->pos.z - playerPosition.z);
                turnStep = (f32)(s16)((u32)((0x8000 - (work->ang.y + 0xC000)) - playertwp[0]->ang.y) & 0xFFFFU);
                turnStep *= 0.35f;
                SetPlayerPositionWithHistory(0, playerPosition.x, playerPosition.y, playerPosition.z);
                playertwp[0]->ang.y += (s16)turnStep;
            }
            retractCounter = &PLATFORM_WORK(tp)->openingTicks;
            if (*retractCounter < 0x41) {
                ++*retractCounter;
            }
        } else {
            retractCounter = &PLATFORM_WORK(tp)->openingTicks;
            if (*retractCounter != 0) {
                --*retractCounter;
            }
        }
        previousPosition = work->pos;
        motionSettings = work->ang.x;
        motionMode = (motionSettings & 0xF) % 6;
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
            orbitSpeed = (f32)(360.0 * ((f64)(0.1f + work->scl.y) / (3.14 * (f64)(2.0f * work->scl.x))));
            if (orbitSpeed < 0.1f) {
                orbitSpeed = 0.1f;
            }
            orbitHalfPeriod = (s32)((90.0f / orbitSpeed) + (f32)(s32)(orbitDelay = 0.1f + work->scl.z));
            orbitPhase = sa2GameState.stageFrameCount % (orbitHalfPeriod * 2);
            if (orbitPhase < orbitHalfPeriod) {
                if (orbitPhase < (s32)orbitDelay) {
                    orbitProgress = 0.0f;
                } else {
                    orbitProgress = (f32)(orbitPhase - (s32)orbitDelay) / (f32)(orbitHalfPeriod - (s32)orbitDelay);
                }
            } else {
                orbitReturnPhase = orbitPhase - orbitHalfPeriod;
                if (orbitReturnPhase < (s32)orbitDelay) {
                    orbitProgress = 1.0f;
                } else {
                    orbitProgress = 1.0f - ((f32)(orbitReturnPhase - (s32)orbitDelay) / (f32)(orbitHalfPeriod - (s32)orbitDelay));
                }
            }
            if (orbitProgress < 0.0f) {
                orbitProgress = 0.0f;
            }
            if (orbitProgress > 1.0f) {
                orbitProgress = 1.0f;
            }
            PLATFORM_WORK(tp)->orbitAngle = (s32)(182.04445f * (90.0f * orbitProgress));
            orbitPoint.x = work->scl.x;
            orbitPoint.y = 0.0f;
            orbitPoint.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&PLATFORM_WORK(tp)->orbitCenter);
            njRotateY(NULL, work->ang.z + (orbitRotation = PLATFORM_WORK(tp)->orbitAngle + 0x8000));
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
            verticalHalfPeriod = (s32)((f32)(s32)verticalDelay + ((verticalDistance = work->scl.x) / clampedVerticalSpeed));
            verticalPhase = sa2GameState.stageFrameCount % (verticalHalfPeriod * 2);
            if (verticalPhase < verticalHalfPeriod) {
                if (verticalPhase < (s32)verticalDelay) {
                    verticalProgress = 0.0f;
                } else {
                    verticalProgress = (f32)(verticalPhase - (s32)verticalDelay) / (f32)(verticalHalfPeriod - (s32)verticalDelay);
                }
            } else {
                verticalReturnPhase = verticalPhase - verticalHalfPeriod;
                if (verticalReturnPhase < (s32)verticalDelay) {
                    verticalProgress = 1.0f;
                } else {
                    verticalProgress = 1.0f - ((f32)(verticalReturnPhase - (s32)verticalDelay) / (f32)(verticalHalfPeriod - (s32)verticalDelay));
                }
            }
            if (verticalProgress < 0.0f) {
                verticalProgress = 0.0f;
            }
            if (verticalProgress > 1.0f) {
                verticalProgress = 1.0f;
            }
            work->pos.y = PLATFORM_WORK(tp)->initialPosition.y + (verticalProgress * verticalDistance);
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
                    travelProgress = (f32)(travelPhase - (s32)travelDelay) / (f32)(travelHalfPeriod - (s32)travelDelay);
                }
            } else {
                travelReturnPhase = travelPhase - travelHalfPeriod;
                if (travelReturnPhase < (s32)travelDelay) {
                    travelProgress = 1.0f;
                } else {
                    travelProgress = 1.0f - ((f32)(travelReturnPhase - (s32)travelDelay) / (f32)(travelHalfPeriod - (s32)travelDelay));
                }
            }
            if (travelProgress < 0.0f) {
                travelProgress = 0.0f;
            }
            if (travelProgress > 1.0f) {
                travelProgress = 1.0f;
            }
            PLATFORM_WORK(tp)->travelFraction = travelProgress;
            travelPoint.x = PLATFORM_WORK(tp)->travelFraction * work->scl.x;
            travelPoint.y = 0.0f;
            travelPoint.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&PLATFORM_WORK(tp)->initialPosition);
            njRotateY(NULL, work->ang.z);
            njCalcPoint(NULL, &travelPoint, &work->pos);
            njPopMatrixEx();
            break;
        }
        case 4: {
            s32 liftState;
            s32 loweringTicks;
            s32 raisingTicks;
            liftState = work->smode;
            if ((liftState & 1) != 0) {
                if ((liftState & 2) != 0) {
                    loweringTicks = PLATFORM_WORK(tp)->openingTicks;
                    if ((loweringTicks == 0) || (loweringTicks >= 0x1E)) {
                        work->pos.y -= 0.1f + work->scl.y;
                    }
                    if (work->pos.y < PLATFORM_WORK(tp)->initialPosition.y) {
                        work->pos.y = PLATFORM_WORK(tp)->initialPosition.y;
                        work->smode &= ~2;
                        work->smode &= ~1;
                    }
                } else if ((tp->work.l > 0x1E) && ((canTrigger != 0) || (EitherPlayerWithinSphere(&PLATFORM_WORK(tp)->initialPosition, 2.0f * (10.0f + (10.0f * (f32)(s32)(((u32)motionSettings >> 8U) & 0xFFU)))) != 0))) {
                    work->smode |= 2;
                }
            } else if ((liftState & 2) != 0) {
                raisingTicks = PLATFORM_WORK(tp)->openingTicks;
                if ((raisingTicks == 0) || (raisingTicks >= 0x1E)) {
                    work->pos.y += 0.1f + work->scl.y;
                }
                if (work->pos.y > PLATFORM_WORK(tp)->initialPosition.y + work->scl.x) {
                    work->pos.y = PLATFORM_WORK(tp)->initialPosition.y + work->scl.x;
                    work->smode &= ~2;
                    work->smode |= 1;
                }
            } else if ((canTrigger != 0) && (tp->work.l > 0x1E)) {
                work->smode |= 2;
            }
            break;
        }
        case 5: {
            s32 lowerState;
            s32 returnTicks;
            s32 outwardTicks;
            lowerState = work->smode;
            if ((lowerState & 1) != 0) {
                if ((lowerState & 2) != 0) {
                    returnTicks = PLATFORM_WORK(tp)->openingTicks;
                    if ((returnTicks == 0) || (returnTicks >= 0x1E)) {
                        work->pos.y += 0.1f + work->scl.y;
                    }
                    if (work->pos.y > PLATFORM_WORK(tp)->initialPosition.y) {
                        work->pos.y = PLATFORM_WORK(tp)->initialPosition.y;
                        work->smode &= ~2;
                        work->smode &= ~1;
                    }
                } else if ((tp->work.l > 0x1E) && ((canTrigger != 0) || (EitherPlayerWithinSphere(&PLATFORM_WORK(tp)->initialPosition, 2.0f * (10.0f + (10.0f * (f32)(s32)(((u32)motionSettings >> 8U) & 0xFFU)))) != 0))) {
                    work->smode |= 2;
                }
            } else if ((lowerState & 2) != 0) {
                outwardTicks = PLATFORM_WORK(tp)->openingTicks;
                if ((outwardTicks == 0) || (outwardTicks >= 0x1E)) {
                    work->pos.y -= 0.1f + work->scl.y;
                }
                if (work->pos.y < PLATFORM_WORK(tp)->initialPosition.y - work->scl.x) {
                    work->pos.y = PLATFORM_WORK(tp)->initialPosition.y - work->scl.x;
                    work->smode &= ~2;
                    work->smode |= 1;
                }
            } else if ((canTrigger != 0) && (tp->work.l > 0x1E)) {
                work->smode |= 2;
            }
            break;
        }
        }
        if ((work->smode & 4) != 0) {
            tp->work.l = 0;
            soundCounter = &PLATFORM_WORK(tp)->captureTicks;
            if (*soundCounter < 0x40) {
                ++*soundCounter;
            }
            if ((work->smode & 2) == 0) {
                PLATFORM_WORK(tp)->captureTicks = 0x7F;
            }
        } else {
            PLATFORM_WORK(tp)->captureTicks = 0;
            if (canTrigger != 0) {
                tp->work.l = 0;
                triggerState = work->smode;
                if (((s8)triggerState & 2) != 0) {
                    work->smode = triggerState | 4;
                    SetInputP(0, 9, 0);
                }
            } else {
                idleTicks = tp->work.l;
                if (idleTicks < 0x7D) {
                    tp->work.l = idleTicks + 1;
                }
            }
        }
        previousBob = PLATFORM_WORK(tp)->bobOffset;
        previousPosition.y += previousBob;
        PLATFORM_WORK(tp)->bobAngle = lost_colony_miu_ginja_scenery_models_word_data * (sa2GameState.stageFrameCount + (s32)njScalor(&PLATFORM_WORK(tp)->initialPosition));
        PLATFORM_WORK(tp)->bobOffset = lost_colony_last_step_execute_float_three_2 * njSin(PLATFORM_WORK(tp)->bobAngle);
        if (tp->fwp != NULL) {
            NJS_VECTOR displacement;
            f32 *component = &displacement.x;
            const f32 *position = &work->pos.x;
            const f32 *previous = &previousPosition.x;
            *component++ = *position++ - *previous++;
            *component++ = *position++ - *previous++;
            *component = *position - *previous;
            displacement.y += PLATFORM_WORK(tp)->bobOffset;
            if (playertwp[0] != NULL) {
                tp->fwp[0].pos_spd = displacement;
            }
            if (playertwp[1] != NULL) {
                tp->fwp[1].pos_spd = displacement;
            }
        }
        PLATFORM_WORK(tp)->land.pos.x = work->pos.x;
        platform = PLATFORM_WORK(tp);
        platform->land.pos.y = work->pos.y + platform->bobOffset;
        PLATFORM_WORK(tp)->land.pos.z = work->pos.z;
        if (EitherPlayerWithinSphere(&PLATFORM_WORK(tp)->land.pos, 80.0f) != 0) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
        attachedChild = tp->ctp;
        if (attachedChild != NULL) {
            NJS_VECTOR childPosition;
            childPosition = work->pos;
            childPosition.y += 5.0f;
            attachedChild->twp->pos = childPosition;
            grandchild = tp->ctp->ctp;
            if (grandchild != NULL) {
                platformForChild = PLATFORM_WORK(tp);
                grandchildWork = grandchild->twp;
                grandchildWork->pos = platformForChild->land.pos;
                tp->ctp->ctp->twp->ang.y = work->ang.y;
            }
        }
    }
}

void ObjectLaststepDisp(task *tp) {
    u8 framePad[48]; // stack padding
    NJS_VECTOR drawPosition;
    f32 openingProgress;
    const s32 *openingCounter;
    taskwk *work;

    work = tp->twp;
    njSetTexture(&lost_colony_miu_ginja_scenery_models_texture_list_1);
    njPushMatrixEx();
    drawPosition = work->pos;
    drawPosition.y += PLATFORM_WORK(tp)->bobOffset;
    njTranslateEx(&drawPosition);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400U);
    late_DrawModel(&lost_colony_miu_ginja_scenery_models_geometry_model_3);
    njSetTexture(&lost_colony_miu_ginja_scenery_models_texture_list_2);
    njDisableFog();
    gjSetFog();
    late_DrawModel(lost_colony_miu_ginja_scenery_models_geometry_object_3.model);
    njEnableFog();
    gjSetFog();
    njSetTexture(&lost_colony_miu_ginja_scenery_models_texture_list_1);
    openingCounter = &PLATFORM_WORK(tp)->openingTicks;
    if (*openingCounter > 0) {
        openingProgress = (f32)*openingCounter / 30.0f;
        if (openingProgress > 2.0f) {
            openingProgress = 2.0f;
        }
        if (openingProgress > 1.0f) {
            openingProgress -= 1.0f;
            njPushMatrixEx();
            njTranslate(NULL,
                        lost_colony_miu_ginja_scenery_models_geometry_object_2.pos.x + 6.25f * openingProgress,
                        4.0f + lost_colony_miu_ginja_scenery_models_geometry_object_2.pos.y,
                        lost_colony_miu_ginja_scenery_models_geometry_object_2.pos.z);
            late_DrawModel(lost_colony_miu_ginja_scenery_models_geometry_object_2.model);
            njPopMatrixEx();
            njTranslate(NULL,
                        lost_colony_miu_ginja_scenery_models_geometry_object_1.pos.x - 6.25f * openingProgress,
                        4.0f + lost_colony_miu_ginja_scenery_models_geometry_object_1.pos.y,
                        lost_colony_miu_ginja_scenery_models_geometry_object_1.pos.z);
            late_DrawModel(lost_colony_miu_ginja_scenery_models_geometry_object_1.model);
        } else {
            njPushMatrixEx();
            njTranslate(NULL,
                        lost_colony_miu_ginja_scenery_models_geometry_object_2.pos.x,
                        lost_colony_miu_ginja_scenery_models_geometry_object_2.pos.y + 4.0f * openingProgress,
                        lost_colony_miu_ginja_scenery_models_geometry_object_2.pos.z);
            late_DrawModel(lost_colony_miu_ginja_scenery_models_geometry_object_2.model);
            njPopMatrixEx();
            njTranslate(NULL,
                        lost_colony_miu_ginja_scenery_models_geometry_object_1.pos.x,
                        lost_colony_miu_ginja_scenery_models_geometry_object_1.pos.y + 4.0f * openingProgress,
                        lost_colony_miu_ginja_scenery_models_geometry_object_1.pos.z);
            late_DrawModel(lost_colony_miu_ginja_scenery_models_geometry_object_1.model);
        }
    }
    OffControl3D(0x2400U);
    njPopMatrixEx();
}

/** Lost Colony retracting platform trigger and the nearby player lighting region. */
#include "assets/stg27D/retracting_platform_trigger.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
extern taskwk *playertwp[];
extern int lost_colony_basic_stage_models_signed_words_3[];
extern const float lost_colony_retracting_platform_trigger_distance_scale[];
extern const float lost_colony_player_light_region_execute_float_one[];

void RetractingPlatformTriggerInit(task *tp);
void PlayerLightRegionDestroy(task *tp);
void PlayerLightRegionExecute(task *tp);
void RetractingPlatformTriggerDisplay(task *tp);
void SetPlayerLightIndex(s32, s32);

task *CreatePlayerLightRegionChild(task *parent)
{
    task *child = CreateChildTask(IM_TWK | IM_FWK, RetractingPlatformTriggerInit, parent);
    if (child) {
        child->twp->smode = 1;
        child->twp->ang.x = 3;
    }
    return child;
}

void RetractingPlatformTriggerInit(task *tp)
{
    taskwk *work = tp->twp;

    if (work->smode == 0 && CheckRangeOut(tp)) {
        return;
    }
    tp->disp = RetractingPlatformTriggerDisplay;
    tp->exec = PlayerLightRegionExecute;
    tp->dest = PlayerLightRegionDestroy;
    work->ang.x &= 0xFF;
    if (work->ang.x >= 12) {
        work->ang.x = 12;
    }
}

void PlayerLightRegionDestroy(task *tp)
{
    s32 i;

    for (i = 0; i < 2; ++i) {
        if (playertwp[i]) {
            s8 *active = (s8 *)&tp->work + i;

            if (*active) {
                *active = 0;
                SetPlayerLightIndex(i, i);
            }
        }
    }
}

/** Flags players inside the trigger's light radius for the background lighting update. */
void PlayerLightRegionExecute(task *tp)
{
    taskwk *work = tp->twp;
    int i;
    if (!work->smode && CheckRangeOut(tp)) return;
    for (i = 0; i < 2; i++) {
        if (playertwp[i] && njDistanceP2P(&playertwp[i]->cwp->info->center, &work->pos) < lost_colony_retracting_platform_trigger_distance_scale[0] * (lost_colony_player_light_region_execute_float_one[0] + work->scl.x)) lost_colony_basic_stage_models_signed_words_3[i] = 1;
    }
}

void RetractingPlatformTriggerDisplay(task *tp) { }

const float lost_colony_retracting_platform_trigger_distance_scale[] = {
ASSET_lbl_27_rodata_1C8
};
const float lost_colony_player_light_region_execute_float_one[] = {
ASSET_lost_colony_player_light_region_execute_float_one
};

#include "assets/stg27D/miu_ginja_scenery_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char lost_colony_miu128_cg009_label_3[13];
extern char lost_colony_miu128_cg016_label_4[13];
extern char lost_colony_miu128_cg017_label_5[13];
extern char lost_colony_miu256_cg001_label_5[13];
extern char lost_colony_miu64_cg005_label_3[12];
extern char lost_colony_miu64_cg006_label_3[12];
extern char lost_colony_miu64_cg020_label_4[12];
extern char lost_colony_miu64_cg021_label_1[12];
extern char lost_colony_miu64_ee001_label_2[12];
extern NJS_TEXNAME lost_colony_miu_ginja_scenery_models_texture_list_1_names[9];
extern NJS_TEXLIST lost_colony_miu_ginja_scenery_models_texture_list_1;
extern NJS_POINT3 lost_colony_miu_ginja_scenery_models_points_1[28];
extern NJS_VECTOR lost_colony_miu_ginja_scenery_models_vectors_1[28];
extern NJS_TEX lost_colony_miu_ginja_scenery_models_textures_1[62];
extern GJS_ARRAY lost_colony_miu_ginja_scenery_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_1[10];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_2[1];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_3[1];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_4[1];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_1_1_display_list[32];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_1_2_display_list[160];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_1_3_display_list[32];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_1_4_display_list[64];
extern GJS_MESHSET lost_colony_miu_ginja_scenery_models_geometry_meshes_1[4];
extern GJS_MODEL lost_colony_miu_ginja_scenery_models_geometry_object_1_model;
extern GJS_OBJECT lost_colony_miu_ginja_scenery_models_geometry_object_1;
extern NJS_POINT3 lost_colony_miu_ginja_scenery_models_points_2[28];
extern NJS_VECTOR lost_colony_miu_ginja_scenery_models_vectors_2[28];
extern NJS_TEX lost_colony_miu_ginja_scenery_models_textures_2[62];
extern GJS_ARRAY lost_colony_miu_ginja_scenery_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_5[10];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_6[1];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_7[1];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_8[1];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_2_1_display_list[32];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_2_2_display_list[160];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_2_3_display_list[32];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_2_4_display_list[64];
extern GJS_MESHSET lost_colony_miu_ginja_scenery_models_geometry_meshes_2[4];
extern GJS_MODEL lost_colony_miu_ginja_scenery_models_geometry_object_2_model;
extern GJS_OBJECT lost_colony_miu_ginja_scenery_models_geometry_object_2;
extern NJS_POINT3 lost_colony_miu_ginja_scenery_models_points_3[56];
extern NJS_VECTOR lost_colony_miu_ginja_scenery_models_vectors_3[56];
extern NJS_TEX lost_colony_miu_ginja_scenery_models_textures_3[84];
extern GJS_ARRAY lost_colony_miu_ginja_scenery_models_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_9[10];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_10[1];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_11[1];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_12[1];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_13[1];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_14[1];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_1_display_list[32];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_2_display_list[64];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_3_display_list[96];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_4_display_list[128];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_5_display_list[32];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_6_display_list[32];
extern GJS_MESHSET lost_colony_miu_ginja_scenery_models_geometry_meshes_3[6];
extern GJS_MODEL lost_colony_miu_ginja_scenery_models_geometry_model_3;
extern char lost_colony_miu128_cg005_label_3[13];
extern char lost_colony_miu64_cg003_label_2[12];
extern char lost_colony_miu64_cg007_label_4[12];
extern char lost_colony_miu64_cg009_label_5[12];
extern NJS_TEXNAME lost_colony_miu_ginja_scenery_models_texture_list_2_names[4];
extern NJS_TEXLIST lost_colony_miu_ginja_scenery_models_texture_list_2;
extern NJS_POINT3 lost_colony_miu_ginja_scenery_models_points_4[44];
extern Uint32 lost_colony_miu_ginja_scenery_models_geometry_object_3_model_vertex_arrays_2_components[44];
extern NJS_TEX lost_colony_miu_ginja_scenery_models_textures_4[76];
extern GJS_ARRAY lost_colony_miu_ginja_scenery_models_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_15[10];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_16[1];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_17[1];
extern GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_18[1];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_4_1_display_list[64];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_4_2_display_list[160];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_4_3_display_list[32];
extern Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_4_4_display_list[160];
extern GJS_MESHSET lost_colony_miu_ginja_scenery_models_geometry_meshes_4[4];
extern GJS_MODEL lost_colony_miu_ginja_scenery_models_geometry_object_3_model;
extern GJS_OBJECT lost_colony_miu_ginja_scenery_models_geometry_object_3;
extern NJS_MATERIAL lost_colony_miu_ginja_scenery_models_materials[1];
extern Sint16 lost_colony_miu_ginja_scenery_models_object_model_meshes_1_indices[50];
extern NJS_MESHSET_GC24 lost_colony_miu_ginja_scenery_models_object_model_meshes[1];
extern NJS_POINT3 lost_colony_miu_ginja_scenery_models_points_5[16];
extern NJS_VECTOR lost_colony_miu_ginja_scenery_models_vectors_4[16];
extern NJS_MODEL lost_colony_miu_ginja_scenery_models_object_model;
extern NJS_OBJECT lost_colony_miu_ginja_scenery_models_object;


char lost_colony_miu128_cg009_label_3[13] __attribute__((aligned(4))) = "miu128_cg009";


char lost_colony_miu128_cg016_label_4[13] __attribute__((aligned(4))) = "miu128_cg016";


char lost_colony_miu128_cg017_label_5[13] __attribute__((aligned(4))) = "miu128_cg017";


char lost_colony_miu256_cg001_label_5[13] __attribute__((aligned(4))) = "miu256_cg001";


char lost_colony_miu64_cg005_label_3[12] __attribute__((aligned(4))) = "miu64_cg005";


char lost_colony_miu64_cg006_label_3[12] __attribute__((aligned(4))) = "miu64_cg006";


char lost_colony_miu64_cg020_label_4[12] __attribute__((aligned(4))) = "miu64_cg020";


char lost_colony_miu64_cg021_label_1[12] __attribute__((aligned(4))) = "miu64_cg021";


char lost_colony_miu64_ee001_label_2[12] __attribute__((aligned(4))) = "miu64_ee001";


NJS_TEXNAME lost_colony_miu_ginja_scenery_models_texture_list_1_names[9] = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_texture_list_1_names.inc"
    { lost_colony_miu_ginja_scenery_models_texture_list_1_names_fields_0(lost_colony_miu128_cg009_label_3) },
    { lost_colony_miu_ginja_scenery_models_texture_list_1_names_fields_1(lost_colony_miu128_cg016_label_4) },
    { lost_colony_miu_ginja_scenery_models_texture_list_1_names_fields_2(lost_colony_miu128_cg017_label_5) },
    { lost_colony_miu_ginja_scenery_models_texture_list_1_names_fields_3(lost_colony_miu256_cg001_label_5) },
    { lost_colony_miu_ginja_scenery_models_texture_list_1_names_fields_4(lost_colony_miu64_cg005_label_3) },
    { lost_colony_miu_ginja_scenery_models_texture_list_1_names_fields_5(lost_colony_miu64_cg006_label_3) },
    { lost_colony_miu_ginja_scenery_models_texture_list_1_names_fields_6(lost_colony_miu64_cg020_label_4) },
    { lost_colony_miu_ginja_scenery_models_texture_list_1_names_fields_7(lost_colony_miu64_cg021_label_1) },
    { lost_colony_miu_ginja_scenery_models_texture_list_1_names_fields_8(lost_colony_miu64_ee001_label_2) },
};


NJS_TEXLIST lost_colony_miu_ginja_scenery_models_texture_list_1 = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_texture_list_1.inc"
    lost_colony_miu_ginja_scenery_models_texture_list_1_fields_0(lost_colony_miu_ginja_scenery_models_texture_list_1_names)
};


NJS_POINT3 lost_colony_miu_ginja_scenery_models_points_1[28] = {
ASSET_lost_colony_miu_ginja_scenery_models_points_1
};


NJS_VECTOR lost_colony_miu_ginja_scenery_models_vectors_1[28] = {
ASSET_lost_colony_miu_ginja_scenery_models_vectors_1
};


NJS_TEX lost_colony_miu_ginja_scenery_models_textures_1[62] = {
ASSET_lost_colony_miu_ginja_scenery_models_textures_1
};


GJS_ARRAY lost_colony_miu_ginja_scenery_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony_miu/ginja_scenery_models_geometry_object_1_model_vertex_arrays.inc"
    ginja_scenery_models_geometry_object_1_model_vertex_arrays_fields_0(lost_colony_miu_ginja_scenery_models_points_1, lost_colony_miu_ginja_scenery_models_vectors_1, lost_colony_miu_ginja_scenery_models_textures_1),
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_1[10] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_1
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_2[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_2
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_3[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_3
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_4[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_4
};


#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_1_1_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_1_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_1_2_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_1_3_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_1_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_1_4_display_list
};


GJS_MESHSET lost_colony_miu_ginja_scenery_models_geometry_meshes_1[4] = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_geometry_meshes_1.inc"
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_1_fields_0(lost_colony_miu_ginja_scenery_models_geometry_materials_1, lost_colony_miu_ginja_scenery_models_geometry_meshes_1_1_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_1_fields_1(lost_colony_miu_ginja_scenery_models_geometry_materials_2, lost_colony_miu_ginja_scenery_models_geometry_meshes_1_2_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_1_fields_2(lost_colony_miu_ginja_scenery_models_geometry_materials_3, lost_colony_miu_ginja_scenery_models_geometry_meshes_1_3_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_1_fields_3(lost_colony_miu_ginja_scenery_models_geometry_materials_4, lost_colony_miu_ginja_scenery_models_geometry_meshes_1_4_display_list) },
};


GJS_MODEL lost_colony_miu_ginja_scenery_models_geometry_object_1_model = {
#include "assets/stg27D/lost/colony_miu_ginja_scenery_models_geometry_object_1_model.inc"
    colony_miu_ginja_scenery_models_geometry_object_1_model_fields_0(lost_colony_miu_ginja_scenery_models_geometry_object_1_model_vertex_arrays, lost_colony_miu_ginja_scenery_models_geometry_meshes_1)
};


GJS_OBJECT lost_colony_miu_ginja_scenery_models_geometry_object_1 = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_geometry_object_1.inc"
    lost_colony_miu_ginja_scenery_models_geometry_object_1_fields_0(&lost_colony_miu_ginja_scenery_models_geometry_object_1_model, NULL, NULL)
};


NJS_POINT3 lost_colony_miu_ginja_scenery_models_points_2[28] = {
ASSET_lost_colony_miu_ginja_scenery_models_points_2
};


NJS_VECTOR lost_colony_miu_ginja_scenery_models_vectors_2[28] = {
ASSET_lost_colony_miu_ginja_scenery_models_vectors_2
};


NJS_TEX lost_colony_miu_ginja_scenery_models_textures_2[62] = {
ASSET_lost_colony_miu_ginja_scenery_models_textures_2
};


GJS_ARRAY lost_colony_miu_ginja_scenery_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony_miu/ginja_scenery_models_geometry_object_2_model_vertex_arrays.inc"
    ginja_scenery_models_geometry_object_2_model_vertex_arrays_fields_0(lost_colony_miu_ginja_scenery_models_points_2, lost_colony_miu_ginja_scenery_models_vectors_2, lost_colony_miu_ginja_scenery_models_textures_2),
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_5[10] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_5
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_6[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_6
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_7[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_7
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_8[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_8
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_2_1_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_2_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_2_2_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_2_3_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_2_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_2_4_display_list
};


GJS_MESHSET lost_colony_miu_ginja_scenery_models_geometry_meshes_2[4] = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_geometry_meshes_2.inc"
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_2_fields_0(lost_colony_miu_ginja_scenery_models_geometry_materials_5, lost_colony_miu_ginja_scenery_models_geometry_meshes_2_1_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_2_fields_1(lost_colony_miu_ginja_scenery_models_geometry_materials_6, lost_colony_miu_ginja_scenery_models_geometry_meshes_2_2_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_2_fields_2(lost_colony_miu_ginja_scenery_models_geometry_materials_7, lost_colony_miu_ginja_scenery_models_geometry_meshes_2_3_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_2_fields_3(lost_colony_miu_ginja_scenery_models_geometry_materials_8, lost_colony_miu_ginja_scenery_models_geometry_meshes_2_4_display_list) },
};


GJS_MODEL lost_colony_miu_ginja_scenery_models_geometry_object_2_model = {
#include "assets/stg27D/lost/colony_miu_ginja_scenery_models_geometry_object_2_model.inc"
    colony_miu_ginja_scenery_models_geometry_object_2_model_fields_0(lost_colony_miu_ginja_scenery_models_geometry_object_2_model_vertex_arrays, lost_colony_miu_ginja_scenery_models_geometry_meshes_2)
};


GJS_OBJECT lost_colony_miu_ginja_scenery_models_geometry_object_2 = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_geometry_object_2.inc"
    lost_colony_miu_ginja_scenery_models_geometry_object_2_fields_0(&lost_colony_miu_ginja_scenery_models_geometry_object_2_model, NULL, &lost_colony_miu_ginja_scenery_models_geometry_object_1)
};


NJS_POINT3 lost_colony_miu_ginja_scenery_models_points_3[56] = {
ASSET_lost_colony_miu_ginja_scenery_models_points_3
};


NJS_VECTOR lost_colony_miu_ginja_scenery_models_vectors_3[56] = {
ASSET_lost_colony_miu_ginja_scenery_models_vectors_3
};


NJS_TEX lost_colony_miu_ginja_scenery_models_textures_3[84] = {
ASSET_lost_colony_miu_ginja_scenery_models_textures_3
};


GJS_ARRAY lost_colony_miu_ginja_scenery_models_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_vertex_arrays.inc"
    { lost_colony_miu_ginja_scenery_models_vertex_arrays_fields_0(lost_colony_miu_ginja_scenery_models_points_3) },
    { lost_colony_miu_ginja_scenery_models_vertex_arrays_fields_1(lost_colony_miu_ginja_scenery_models_vectors_3) },
    { lost_colony_miu_ginja_scenery_models_vertex_arrays_fields_2(lost_colony_miu_ginja_scenery_models_textures_3) },
    { lost_colony_miu_ginja_scenery_models_vertex_arrays_fields_3(NULL) },
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_9[10] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_9
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_10[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_10
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_11[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_11
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_12[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_12
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_13[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_13
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_14[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_14
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_3_1_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_3_2_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_3_3_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_3_4_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_3_5_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_3_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_3_6_display_list
};


GJS_MESHSET lost_colony_miu_ginja_scenery_models_geometry_meshes_3[6] = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_geometry_meshes_3.inc"
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_3_fields_0(lost_colony_miu_ginja_scenery_models_geometry_materials_9, lost_colony_miu_ginja_scenery_models_geometry_meshes_3_1_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_3_fields_1(lost_colony_miu_ginja_scenery_models_geometry_materials_10, lost_colony_miu_ginja_scenery_models_geometry_meshes_3_2_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_3_fields_2(lost_colony_miu_ginja_scenery_models_geometry_materials_11, lost_colony_miu_ginja_scenery_models_geometry_meshes_3_3_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_3_fields_3(lost_colony_miu_ginja_scenery_models_geometry_materials_12, lost_colony_miu_ginja_scenery_models_geometry_meshes_3_4_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_3_fields_4(lost_colony_miu_ginja_scenery_models_geometry_materials_13, lost_colony_miu_ginja_scenery_models_geometry_meshes_3_5_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_3_fields_5(lost_colony_miu_ginja_scenery_models_geometry_materials_14, lost_colony_miu_ginja_scenery_models_geometry_meshes_3_6_display_list) },
};


GJS_MODEL lost_colony_miu_ginja_scenery_models_geometry_model_3 = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_geometry_model_3.inc"
    lost_colony_miu_ginja_scenery_models_geometry_model_3_fields_0(lost_colony_miu_ginja_scenery_models_vertex_arrays, NULL, lost_colony_miu_ginja_scenery_models_geometry_meshes_3, NULL)
};


char lost_colony_miu128_cg005_label_3[13] __attribute__((aligned(4))) = "miu128_cg005";


char lost_colony_miu64_cg003_label_2[12] __attribute__((aligned(4))) = "miu64_cg003";


char lost_colony_miu64_cg007_label_4[12] __attribute__((aligned(4))) = "miu64_cg007";


char lost_colony_miu64_cg009_label_5[12] __attribute__((aligned(4))) = "miu64_cg009";


NJS_TEXNAME lost_colony_miu_ginja_scenery_models_texture_list_2_names[4] = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_texture_list_2_names.inc"
    { lost_colony_miu_ginja_scenery_models_texture_list_2_names_fields_0(lost_colony_miu128_cg005_label_3) },
    { lost_colony_miu_ginja_scenery_models_texture_list_2_names_fields_1(lost_colony_miu64_cg003_label_2) },
    { lost_colony_miu_ginja_scenery_models_texture_list_2_names_fields_2(lost_colony_miu64_cg007_label_4) },
    { lost_colony_miu_ginja_scenery_models_texture_list_2_names_fields_3(lost_colony_miu64_cg009_label_5) },
};


NJS_TEXLIST lost_colony_miu_ginja_scenery_models_texture_list_2 = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_texture_list_2.inc"
    lost_colony_miu_ginja_scenery_models_texture_list_2_fields_0(lost_colony_miu_ginja_scenery_models_texture_list_2_names)
};


NJS_POINT3 lost_colony_miu_ginja_scenery_models_points_4[44] = {
ASSET_lost_colony_miu_ginja_scenery_models_points_4
};


Uint32 lost_colony_miu_ginja_scenery_models_geometry_object_3_model_vertex_arrays_2_components[44] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_object_3_model_vertex_arrays_2_components
};


NJS_TEX lost_colony_miu_ginja_scenery_models_textures_4[76] = {
ASSET_lost_colony_miu_ginja_scenery_models_textures_4
};


GJS_ARRAY lost_colony_miu_ginja_scenery_models_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony_miu/ginja_scenery_models_geometry_object_3_model_vertex_arrays.inc"
    ginja_scenery_models_geometry_object_3_model_vertex_arrays_fields_0(lost_colony_miu_ginja_scenery_models_points_4, lost_colony_miu_ginja_scenery_models_geometry_object_3_model_vertex_arrays_2_components, lost_colony_miu_ginja_scenery_models_textures_4),
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_15[10] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_15
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_16[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_16
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_17[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_17
};


GJS_MATERIAL lost_colony_miu_ginja_scenery_models_geometry_materials_18[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_materials_18
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_4_1_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_4_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_4_2_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_4_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_4_3_display_list
};


Uint8 lost_colony_miu_ginja_scenery_models_geometry_meshes_4_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_ginja_scenery_models_geometry_meshes_4_4_display_list
};


GJS_MESHSET lost_colony_miu_ginja_scenery_models_geometry_meshes_4[4] = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_geometry_meshes_4.inc"
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_4_fields_0(lost_colony_miu_ginja_scenery_models_geometry_materials_15, lost_colony_miu_ginja_scenery_models_geometry_meshes_4_1_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_4_fields_1(lost_colony_miu_ginja_scenery_models_geometry_materials_16, lost_colony_miu_ginja_scenery_models_geometry_meshes_4_2_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_4_fields_2(lost_colony_miu_ginja_scenery_models_geometry_materials_17, lost_colony_miu_ginja_scenery_models_geometry_meshes_4_3_display_list) },
    { lost_colony_miu_ginja_scenery_models_geometry_meshes_4_fields_3(lost_colony_miu_ginja_scenery_models_geometry_materials_18, lost_colony_miu_ginja_scenery_models_geometry_meshes_4_4_display_list) },
};


GJS_MODEL lost_colony_miu_ginja_scenery_models_geometry_object_3_model = {
#include "assets/stg27D/lost/colony_miu_ginja_scenery_models_geometry_object_3_model.inc"
    colony_miu_ginja_scenery_models_geometry_object_3_model_fields_0(lost_colony_miu_ginja_scenery_models_geometry_object_3_model_vertex_arrays, lost_colony_miu_ginja_scenery_models_geometry_meshes_4)
};


GJS_OBJECT lost_colony_miu_ginja_scenery_models_geometry_object_3 = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_geometry_object_3.inc"
    lost_colony_miu_ginja_scenery_models_geometry_object_3_fields_0(&lost_colony_miu_ginja_scenery_models_geometry_object_3_model, NULL, NULL)
};


NJS_MATERIAL lost_colony_miu_ginja_scenery_models_materials[1] = {
ASSET_lost_colony_miu_ginja_scenery_models_materials
};


Sint16 lost_colony_miu_ginja_scenery_models_object_model_meshes_1_indices[50] = {
ASSET_lost_colony_miu_ginja_scenery_models_object_model_meshes_1_indices
};


NJS_MESHSET_GC24 lost_colony_miu_ginja_scenery_models_object_model_meshes[1] = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_object_model_meshes.inc"
    { lost_colony_miu_ginja_scenery_models_object_model_meshes_fields_0(lost_colony_miu_ginja_scenery_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};


NJS_POINT3 lost_colony_miu_ginja_scenery_models_points_5[16] = {
ASSET_lost_colony_miu_ginja_scenery_models_points_5
};


NJS_VECTOR lost_colony_miu_ginja_scenery_models_vectors_4[16] = {
ASSET_lost_colony_miu_ginja_scenery_models_vectors_4
};


NJS_MODEL lost_colony_miu_ginja_scenery_models_object_model = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_object_model.inc"
    lost_colony_miu_ginja_scenery_models_object_model_fields_0(lost_colony_miu_ginja_scenery_models_points_5, lost_colony_miu_ginja_scenery_models_vectors_4, (NJS_MESHSET*)&lost_colony_miu_ginja_scenery_models_object_model_meshes, lost_colony_miu_ginja_scenery_models_materials)
};


NJS_OBJECT lost_colony_miu_ginja_scenery_models_object = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_object.inc"
    lost_colony_miu_ginja_scenery_models_object_fields_0(&lost_colony_miu_ginja_scenery_models_object_model, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *lost_colony_miu_ginja_scenery_models_texture_lists[3] = {
#include "assets/stg27D/lost_colony_miu_ginja_scenery_models_texture_lists.inc"
    lost_colony_miu_ginja_scenery_models_texture_lists_fields_0(&lost_colony_miu_ginja_scenery_models_texture_list_1, &lost_colony_miu_ginja_scenery_models_texture_list_2),
};

CCL_INFO lost_colony_miu_ginja_scenery_models_collision_shapes = {
ASSET_lost_colony_miu_ginja_scenery_models_collision_shapes
};

s32 lost_colony_miu_ginja_scenery_models_word_data =
ASSET_lost_colony_miu_ginja_scenery_models_word_data
;

#include <sa2b_types.h>

f32 lost_colony_last_step_execute_float_three_2 =
ASSET_lost_colony_last_step_execute_float_three_2
;
