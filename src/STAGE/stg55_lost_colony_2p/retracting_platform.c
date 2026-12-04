/** Lost Colony platforms follow their placed motion settings and carry their solid surface with them. */
#include "assets/stg55D/retracting_platform.inc"

/* Shared platform lifecycle, stage55 bindings. */


/* Retracting platforms shared by both Lost Colony stages. */
#include <common/retracting_platform.h>
#include <MAIN/player_common_local.h>
#include <MAIN/scene_draw_api.h>

extern NJS_OBJECT lost_colony_2p_miu_cg009_stage_models_object_04;
extern NJS_TEXLIST lost_colony_2p_miu_cg009_stage_models_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_miu_cg009_stage_models_texture_list_02;
extern GJS_MODEL lost_colony_2p_miu_cg009_stage_models_model_03;
extern GJS_OBJECT lost_colony_2p_miu_cg009_stage_models_object_01;
extern GJS_OBJECT lost_colony_2p_miu_cg009_stage_models_object_02;
extern GJS_OBJECT lost_colony_2p_miu_cg009_stage_models_object_03;
extern CCL_INFO LostColony2pMiuSceneCollisionCollisionShapes;
extern s32 lost_colony_2p_retract_fixture_bob_signed_word;
extern f32 lost_colony_2p_retract_fixture_bob_float_value;
void ObjectLaststep(task *);
void LastStepDestroy(task *);
void LastStepExecute(task *);
void LastStepDisplay(task *);
task *CreateBridgeTriggerChild(task *);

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
            tp->disp = LastStepDisplay;
            tp->exec = LastStepExecute;
            tp->dest = LastStepDestroy;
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
            PLATFORM_WORK(tp)->land = lost_colony_2p_miu_cg009_stage_models_object_04;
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
            CreateBridgeTriggerChild(tp);
            child = tp->ctp;
            if (child != NULL) {
                childPosition = work->pos;
                childPosition.y += 5.0f;
                child->twp->pos = childPosition;
                contact = CreateObjectCollisionChildTask(tp->ctp, NULL, NULL, &LostColony2pMiuSceneCollisionCollisionShapes, 1, 0);
                if (contact != NULL) {
                    contact->twp->ang.x = 0;
                    contact->twp->ang.z = 0;
                }
            }
        }
    }
}

void LastStepDestroy(task *tp) {
    if (PLATFORM_WORK(tp)->land.model != NULL) {
        LandRemoveMobileEntry(tp, PLATFORM_WORK(tp));
    }
    syFree(PLATFORM_WORK(tp));
    tp->mwp = NULL;
}


void LastStepExecute(task *tp) {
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
        PLATFORM_WORK(tp)->bobAngle = lost_colony_2p_retract_fixture_bob_signed_word * (sa2GameState.stageFrameCount + (s32)njScalor(&PLATFORM_WORK(tp)->initialPosition));
        PLATFORM_WORK(tp)->bobOffset = lost_colony_2p_retract_fixture_bob_float_value * njSin(PLATFORM_WORK(tp)->bobAngle);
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

void LastStepDisplay(task *tp) {
    u8 framePad[48]; // stack padding
    NJS_VECTOR drawPosition;
    f32 openingProgress;
    const s32 *openingCounter;
    taskwk *work;

    work = tp->twp;
    njSetTexture(&lost_colony_2p_miu_cg009_stage_models_texture_list_01);
    njPushMatrixEx();
    drawPosition = work->pos;
    drawPosition.y += PLATFORM_WORK(tp)->bobOffset;
    njTranslateEx(&drawPosition);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400U);
    late_DrawModel(&lost_colony_2p_miu_cg009_stage_models_model_03);
    njSetTexture(&lost_colony_2p_miu_cg009_stage_models_texture_list_02);
    njDisableFog();
    gjSetFog();
    late_DrawModel(lost_colony_2p_miu_cg009_stage_models_object_03.model);
    njEnableFog();
    gjSetFog();
    njSetTexture(&lost_colony_2p_miu_cg009_stage_models_texture_list_01);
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
                        lost_colony_2p_miu_cg009_stage_models_object_02.pos.x + 6.25f * openingProgress,
                        4.0f + lost_colony_2p_miu_cg009_stage_models_object_02.pos.y,
                        lost_colony_2p_miu_cg009_stage_models_object_02.pos.z);
            late_DrawModel(lost_colony_2p_miu_cg009_stage_models_object_02.model);
            njPopMatrixEx();
            njTranslate(NULL,
                        lost_colony_2p_miu_cg009_stage_models_object_01.pos.x - 6.25f * openingProgress,
                        4.0f + lost_colony_2p_miu_cg009_stage_models_object_01.pos.y,
                        lost_colony_2p_miu_cg009_stage_models_object_01.pos.z);
            late_DrawModel(lost_colony_2p_miu_cg009_stage_models_object_01.model);
        } else {
            njPushMatrixEx();
            njTranslate(NULL,
                        lost_colony_2p_miu_cg009_stage_models_object_02.pos.x,
                        lost_colony_2p_miu_cg009_stage_models_object_02.pos.y + 4.0f * openingProgress,
                        lost_colony_2p_miu_cg009_stage_models_object_02.pos.z);
            late_DrawModel(lost_colony_2p_miu_cg009_stage_models_object_02.model);
            njPopMatrixEx();
            njTranslate(NULL,
                        lost_colony_2p_miu_cg009_stage_models_object_01.pos.x,
                        lost_colony_2p_miu_cg009_stage_models_object_01.pos.y + 4.0f * openingProgress,
                        lost_colony_2p_miu_cg009_stage_models_object_01.pos.z);
            late_DrawModel(lost_colony_2p_miu_cg009_stage_models_object_01.model);
        }
    }
    OffControl3D(0x2400U);
    njPopMatrixEx();
}

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

CCL_INFO LostColony2pMiuSceneCollisionCollisionShapes = {
ASSET_LostColony2pMiuSceneCollisionCollisionShapes
};

#include <samt/core.h>
#include <samt/sonic/task.h>

void PlayerLightRegionInitialize(task *tp);
void PlayerLightRegionDestroy(task *tp);
void PlayerLightRegionExecute(task *tp);
void PlayerLightRegionDisplay(task *tp);

/** Gives the bridge a local light region. */
task *CreateBridgeTriggerChild(task *parent)
{
    task *child = CreateChildTask(6, PlayerLightRegionInitialize, parent);
    if (child != NULL) {
        child->twp->smode = 1;
        child->twp->ang.x = 3;
    }
    return child;
}

void PlayerLightRegionInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if ((s8)work->smode != 0 || !CheckRangeOut(tp)) {
        tp->disp = PlayerLightRegionDisplay;
        tp->exec = PlayerLightRegionExecute;
        tp->dest = PlayerLightRegionDestroy;

        work->ang.x = (u8)work->ang.x;
        if (work->ang.x >= 12) {
            work->ang.x = 12;
        }
    }
}

#include "assets/stg55D/retract_fixture_bob.inc"

#include "sa2b_types.h"

s32 lost_colony_2p_retract_fixture_bob_signed_word =
ASSET_lost_colony_2p_retract_fixture_bob_signed_word
;
f32 lost_colony_2p_retract_fixture_bob_float_value =
ASSET_lost_colony_2p_retract_fixture_bob_float_value
;
