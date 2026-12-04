#include "src/STAGE/stg13_city_escape/assets/swing_launcher_resources.inc"

/** Swing bars catch the player and launch them toward a placed target when released at the right angle. */



#include <common/swing_launcher.h>

extern LIGHT stageLightRecords[12];
extern LIGHT shared_swing_launcher_light_records;
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern playermot playerMotionCatalog[];
extern LauncherVector shared_swing_launcher_launcher_vector_records_bank[2];
extern f32 shared_swing_launcher_float_values_bank[2];
extern f32 shared_crash_scenery_texture_settings_float_values_1;
extern f32 shared_crash_scenery_texture_settings_float_values_2;
extern NJS_POINT3 swing_launcher_held_local_point;
extern NJS_POINT3 shared_swing_launcher_points_copy_2;
extern NJS_POINT3 shared_swing_launcher_points_copy_3;
extern NJS_POINT3 swing_launcher_final_launch_phase_point;
extern s8 playerLightIndices[];
extern s8 playerActiveStageLightIndex[];
extern camcontwk currentCameraControlWork;
#include <MAIN/camera_position_api.h>
extern CCL_INFO shared_cylinder_collision_collision_shapes_copy[1];
extern GJS_MODEL cityescape_swing_launcher_ginja_model;
extern u32 shared_swing_launcher_unsigned_words_1;
extern u32 shared_swing_launcher_unsigned_words_2;

void GetSwingLauncherMatrixAngles(const NJS_MATRIX *, NJS_ANGLE3 *);
void UpdateSwingCamera(CameraSystemWork *, OBJ_CAMERAPARAM *);
void ObjectIronBar(task *);
void ObjectIronbarDestructor(task *);
void ObjectIronbarExec(task *);
void ObjectIronbarDisp(task *);
/** Track the flying player with a horizontal distance cap and change the view height over the flight. */
void UpdateSwingCamera(CameraSystemWork *camera, OBJ_CAMERAPARAM *parameter)
{
    NJS_POINT3 focus;
    LauncherVector position;
    LauncherVector direction;
    f32 distance;

    {
        f32 *out = direction.component;
        const f32 *eye = camera->campos[0].posComponents;
        const f32 *target = shared_swing_launcher_launcher_vector_records_bank[CurrentCameraNumber].component;
        *out++ = *eye++ - *target++;
        *out++ = *eye++ - *target++;
        *out = *eye - *target;
    }
    direction.point.y = 0.0f;
    distance = njScalor(&direction.point);
    if (distance > shared_crash_scenery_texture_settings_float_values_1) {
        f32 factor = shared_crash_scenery_texture_settings_float_values_1 / distance;
        f32 *component = direction.component;
        *component++ *= factor;
        *component++ *= factor;
        *component *= factor;
    }
    {
        f32 *out = position.component;
        const f32 *target = shared_swing_launcher_launcher_vector_records_bank[CurrentCameraNumber].component;
        const f32 *offset = direction.component;
        *out++ = *target++ + *offset++;
        *out++ = *target++ + *offset++;
        *out = *target + *offset;
    }
    position.point.y = shared_swing_launcher_launcher_vector_records_bank[CurrentCameraNumber].point.y - shared_crash_scenery_texture_settings_float_values_2 *
            njCos((Angle)(182.04445f * (180.0f * shared_swing_launcher_float_values_bank[CurrentCameraNumber])));
    focus = shared_swing_launcher_launcher_vector_records_bank[CurrentCameraNumber].point;
    currentCameraControlWork.tgt = focus;
    currentCameraControlWork.pos = position.point;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
}
/** Precompute the ballistic path the bar will use on a successful release. */
void ObjectIronBar(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(motionwk));
        if (tp->mwp != NULL) {
            NJS_VECTOR direction;
            NJS_POINT3 start;
            NJS_POINT3 target;
            f32 peak;
            f32 up;
            f32 down;
            f32 total;
            f32 distance;
            Angle launchHeading;
            const f32 *targetZ;

            tp->disp = ObjectIronbarDisp;
            tp->exec = ObjectIronbarExec;
            tp->dest = ObjectIronbarDestructor;
            work->mode = 0;
            CCL_Init(tp, shared_cylinder_collision_collision_shapes_copy, 1, 4);
            work->cwp->info->b = 1.0f + (f32)(work->ang.x & 255);
            work->cwp->info->a += (f32)(work->ang.z & 255);
            CCL_CalcRange(tp);
            LAUNCHER_STATE(tp)->swingAngle = 0;
            start = work->pos;
            target = work->scl;
            peak = start.y;
            if (start.y < target.y)
                peak = target.y;
            direction.x = work->scl.x - work->pos.x;
            direction.y = 0.0f;
            targetZ = &work->scl.z;
            direction.z = *targetZ - work->pos.z;
            distance = njScalor(&direction);
            peak += 20.0f + 0.3f * distance;
            {
                f32 rise = peak - start.y;
                up = sqrtf(fabsf(2.0f * rise / playerpwp[0]->p.weight));
            }
            {
                f32 drop = peak - target.y;
                down = sqrtf(fabsf(2.0f * drop / playerpwp[0]->p.weight));
            }
            total = up + down;
            LAUNCHER_STATE(tp)->launchVelocity.x = (work->scl.x - work->pos.x) / total;
            LAUNCHER_STATE(tp)->launchVelocity.y = playerpwp[0]->p.weight * up;
            LAUNCHER_STATE(tp)->launchVelocity.z = (*targetZ - work->pos.z) / total;
            {
                motionwk *motion = tp->mwp;
                LAUNCHER_STATE(tp)->launchPitch = (Angle)(10430.38043493439 *
                            atan2f(LAUNCHER_STATE_OF(motion)->launchVelocity.y,
                                   LAUNCHER_STATE_OF(motion)->launchVelocity.x));
            }
            LAUNCHER_STATE(tp)->riseFrames = (s32)up;
            LAUNCHER_STATE(tp)->fallFrames = (s32)down;
            LAUNCHER_STATE(tp)->flightFrames = (s32)total;
            launchHeading = (Angle)(10430.38043493439 * atan2f(work->scl.x - work->pos.x, *targetZ - work->pos.z));
            if ((s16)(launchHeading - work->ang.y) > 0x4000 ||
                (s16)(launchHeading - work->ang.y) < -0x4000)
                work->ang.y += 0x8000;
            LAUNCHER_STATE(tp)->launchHeading = launchHeading;
            LAUNCHER_STATE(tp)->cameraLevel = -1;
            LAUNCHER_STATE(tp)->playerIndex = 0;
        }
    }
}

void ObjectIronbarDestructor(task *tp)
{
    if (tp->twp->mode == 1 || tp->twp->mode == 2)
        SetInputP( LAUNCHER_STATE (tp)-> playerIndex , 15, 0);
    if ( LAUNCHER_STATE (tp)-> cameraLevel  != -1) {
        ClearCameraTaskLevel(tp->mwp->work.l,  LAUNCHER_STATE (tp)-> cameraLevel );
         LAUNCHER_STATE (tp)-> cameraLevel  = -1;
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}
/** Catch the player, test the release window, then carry a successful launch along the precomputed arc. */
void ObjectIronbarExec(task *tp) {
    f32 *spinRate;
    motionwk *cameraMotion;
    s32 *cameraLevel;
    motionwk *windowMotion;
    motionwk *installMotion;
    motionwk *flightMotion;
    motionwk *swingMotion;
    motionwk *swingAnimationMotion;
    motionwk *releaseMotion;
    motionwk *flightAnimationMotion;
    motionwk *phaseMotion;
    motionwk *cleanupMotion;
    CCL_INFO *contactInfo;
    playerwk *launchedPlayer;
    playerwk *animatedPlayer;
    NJS_POINT3 contact;
    NJS_POINT3 heldPosition;
    NJS_ANGLE3 heldAngles;
    playerwk *swingPlayer;
    task *contactTask;
    NJS_VECTOR *cameraAnchor;
    taskwk *work;
    f32 value;
    f32 elapsedTime;
    f32 cosineFactor;
    f32 frameDelta;
    f32 maximumSpinSpeed;
    f32 flightFraction;
    f32 spinMagnitude;
    int angleToLaunch;
    s32 capturedPlayerIndex;
    s32 flightPlayerIndex;
    s32 flightFrames;
    s32 releasePlayerIndex;
    s32 inputPlayerIndex;
    s32 launchPlayerIndex;
    s32 lightPlayerIndex;
    s32 contactPlayerIndex;
    s32 contactByteOffset;
    s32 canLaunch;
    u16 elapsedFrames;
    u16 frameSnapshot;
    u32 animationLastFrame;
    u8 launchPhase;
    u8 cooldown;
    u8 swingCooldown;

    LauncherVector position;
    s32 cameraPlayerIndex;
    NJS_ANGLE3 launchAngles;
    motionwk *reverseSpinMotion;
    motionwk *forwardSpinMotion;
    work = tp->twp;
    stageLightRecords[4] = shared_swing_launcher_light_records;
    if ((work->mode != 0) || (CheckRangeOut(tp) == 0)) {
        if (work->mode == 0) {
            contactTask = CCL_IsHitPlayer(tp);
            if (contactTask != NULL) {
                if ((task *)playertp[1] == contactTask) {
                    LAUNCHER_STATE(tp)->playerIndex = 1;
                } else {
                    LAUNCHER_STATE(tp)->playerIndex = 0;
                }
                if (work->btimer == 0) {
                    s32 entryAngle;
                    contactPlayerIndex = LAUNCHER_STATE(tp)->playerIndex;
                    contactInfo = playertwp[contactPlayerIndex]->cwp->info;
                    contactByteOffset = contactPlayerIndex * (s32)sizeof(CCL_INFO);
                    contactInfo = (CCL_INFO *)((u8 *)contactInfo + contactByteOffset);
                    {
                        const NJS_POINT3 *contactSource = &contactInfo->center;
                        contact = *contactSource;
                    }
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njRotateY(NULL, -work->ang.y);
                    njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
                    njCalcPoint(NULL, &contact, &contact);
                    njPopMatrixEx();
                    LAUNCHER_STATE(tp)->lateralOffset = contact.x;
                    entryAngle = (s32)((10430.38043493439) * atan2f(contact.y, contact.z));
                    LAUNCHER_STATE(tp)->swingSpeed = 3.0f + (360.0f * (njScalor(&playertp[LAUNCHER_STATE(tp)->playerIndex]->mwp->spd) / 62.800003f));
                    spinRate = &LAUNCHER_STATE(tp)->swingSpeed;
                    if (*spinRate > 10.0f) {
                        *spinRate = 10.0f;
                    }
                    work->mode = 1;
                    LAUNCHER_STATE(tp)->swingAngle = entryAngle;
                    entryAngle &= 0xFFFF;
                    tp->work.l = 0;
                    if (((entryAngle >= 0x8000) || (entryAngle <= 0x4000)) && ((entryAngle <= 0xC000) || (entryAngle > 0xFFFF))) {
                        spinRate = &LAUNCHER_STATE(tp)->swingSpeed;
                        *spinRate = -*spinRate;
                        tp->work.l = 1;
                    }
                    if (tp->work.l != 0) {
                        SetInputP(LAUNCHER_STATE(tp)->playerIndex, 9, 0xC1);
                    } else {
                        SetInputP(LAUNCHER_STATE(tp)->playerIndex, 9, 0xC0);
                    }
                    SE_Call(0x2004, NULL, 0, 0);
                    SetPlayerRumble(LAUNCHER_STATE(tp)->playerIndex, 4, 0xF, 0);
                }
                work->btimer = 0x14;
            } else {
                cooldown = work->btimer;
                if (cooldown != 0) {
                    work->btimer = cooldown - 1;
                }
            }
        }
        canLaunch = 0;
        if (work->mode == 1) {
            if (((s8)sa2GameState.controllerAndMenuBytes[4] == 1) || (capturedPlayerIndex = LAUNCHER_STATE(tp)->playerIndex, (((s8)(u8)playertwp[capturedPlayerIndex]->mode == 0xF) != 0)) || ((s32)(playerpwp[capturedPlayerIndex]->item & 0x4000) != 0)) {
                SetInputP(LAUNCHER_STATE(tp)->playerIndex, 0xF, 0);
                work->mode = 0;
                work->btimer = 0x14;
            }
            swingCooldown = work->btimer;
            if (swingCooldown != 0) {
                work->btimer = swingCooldown - 1;
            }
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y + 0x4000);
            njTranslate(NULL, (0.0f), (0.0f), LAUNCHER_STATE(tp)->lateralOffset);
            njRotateZ(NULL, 0x8000 - LAUNCHER_STATE(tp)->swingAngle);
            GetSwingLauncherMatrixAngles(NULL, &heldAngles);
            njCalcPoint(NULL, &swing_launcher_held_local_point, &heldPosition);
            njPopMatrixEx();
            cosineFactor = njCos(0x4000 - LAUNCHER_STATE(tp)->swingAngle);
            if (tp->work.l != 0) {
                cosineFactor = -cosineFactor;
            }
            swingMotion = tp->mwp;
            LAUNCHER_STATE_OF(swingMotion)->swingAngle += (s32)((182.04445f) * (LAUNCHER_STATE_OF(swingMotion)->swingSpeed * (0.2f * (6.0f - cosineFactor))));
            swingAnimationMotion = tp->mwp;
            swingPlayer = playerpwp[LAUNCHER_STATE_OF(swingAnimationMotion)->playerIndex];
            value = (f32)(LAUNCHER_STATE_OF(swingAnimationMotion)->swingAngle & 0xFFFF) / 65535.0f;
            value *= (f32)(playerMotionCatalog[(s16)swingPlayer->m.plactptr[swingPlayer->m.action].actnum].mot->nbFrame - 1);
            swingPlayer->m.nframe = value;
            SetPlayerPositionWithHistory(LAUNCHER_STATE(tp)->playerIndex, heldPosition.x, heldPosition.y, heldPosition.z);
            playertwp[LAUNCHER_STATE(tp)->playerIndex]->ang.x = heldAngles.x;
            playertwp[LAUNCHER_STATE(tp)->playerIndex]->ang.y = 0x8000 - heldAngles.y;
            playertwp[LAUNCHER_STATE(tp)->playerIndex]->ang.z = heldAngles.z;
            windowMotion = tp->mwp;
            angleToLaunch = (s16)(LAUNCHER_STATE_OF(windowMotion)->launchPitch - LAUNCHER_STATE_OF(windowMotion)->swingAngle);
            if (LAUNCHER_STATE_OF(windowMotion)->swingSpeed < (0.0f)) {
                if ((angleToLaunch > 0) && (angleToLaunch < 0x5555)) {
                    canLaunch = 1;
                    if (work->btimer == 0) {
                        SE_RestartForFrames(6, work, 0, 0, 0x14);
                    }
                }
            } else {
                angleToLaunch = (s16)(angleToLaunch + 0x5555);
                if ((angleToLaunch < 0) && (angleToLaunch > -0x5555)) {
                    canLaunch = 1;
                    if (work->btimer == 0) {
                        SE_RestartForFrames(6, work, 0, 0, 0x14);
                    }
                }
            }
            if ((u32)(playerPeripheralPorts[(inputPlayerIndex = LAUNCHER_STATE(tp)->playerIndex)]->press & 4) != 0) {
                SetInputP(inputPlayerIndex, 0xF, 0);
                work->mode = 0;
                work->btimer = 0x14;
                if (canLaunch != 0) {
                    launchPlayerIndex = LAUNCHER_STATE(tp)->playerIndex;
                    launchedPlayer = playerpwp[launchPlayerIndex];
                    SetPlayerRumble(launchPlayerIndex, 4, 0xF, 0);
                    work->mode = 2;
                    work->wtimer = 0;
                    if (tp->work.l != 0) {
                        SetInputP(LAUNCHER_STATE(tp)->playerIndex, 9, 0xC2);
                    } else {
                        SetInputP(LAUNCHER_STATE(tp)->playerIndex, 9, 0xC3);
                    }
                    launchedPlayer->m.nframe = (0.0f);
                    work->smode = 0;
                }
            }
        }
        if (work->mode == 2) {
            if (((s8)sa2GameState.controllerAndMenuBytes[4] == 1) || (flightPlayerIndex = LAUNCHER_STATE(tp)->playerIndex, (((s8)(u8)playertwp[flightPlayerIndex]->mode == 0xF) != 0)) || ((s32)(playerpwp[flightPlayerIndex]->item & 0x4000) != 0)) {
                SetInputP(LAUNCHER_STATE(tp)->playerIndex, 0xF, 0);
                work->mode = 0;
                work->btimer = 0x14;
            }
            cameraMotion = tp->mwp;
            if (LAUNCHER_STATE_OF(cameraMotion)->cameraLevel == -1) {
                LAUNCHER_STATE(tp)->cameraLevel = GetActiveCameraTaskLevel(LAUNCHER_STATE_OF(cameraMotion)->playerIndex) + 1;
                cameraLevel = &LAUNCHER_STATE(tp)->cameraLevel;
                if (*cameraLevel < 0xF) {
                    *cameraLevel = 0xF;
                }
                installMotion = tp->mwp;
                if (SetCameraTaskLevelFunc(LAUNCHER_STATE_OF(installMotion)->playerIndex, LAUNCHER_STATE_OF(installMotion)->cameraLevel, UpdateSwingCamera) == 0U) {
                    LAUNCHER_STATE(tp)->cameraLevel = -1;
                }
            }
            frameSnapshot = work->wtimer;
            flightMotion = tp->mwp;
            if ((s32)frameSnapshot > LAUNCHER_STATE_OF(flightMotion)->flightFrames) {
                SetInputP(LAUNCHER_STATE_OF(flightMotion)->playerIndex, 0xF, 0);
                elapsedTime = (f32)work->wtimer;
                releaseMotion = tp->mwp;
                releasePlayerIndex = LAUNCHER_STATE_OF(releaseMotion)->playerIndex;
                SetVelocityP(releasePlayerIndex, LAUNCHER_STATE_OF(releaseMotion)->launchVelocity.x, LAUNCHER_STATE_OF(releaseMotion)->launchVelocity.y - (elapsedTime * playerpwp[releasePlayerIndex]->p.weight), LAUNCHER_STATE_OF(releaseMotion)->launchVelocity.z);
                playerpwp[LAUNCHER_STATE(tp)->playerIndex]->nocontimer = 2;
                work->mode = 0;
            } else {
                LauncherVector offset;
                NJS_POINT3 seat;
                elapsedTime = (f32)frameSnapshot;
                position.point.x = work->pos.x + (LAUNCHER_STATE_OF(flightMotion)->launchVelocity.x * elapsedTime);
                position.point.z = work->pos.z + (LAUNCHER_STATE(tp)->launchVelocity.z * elapsedTime);
                position.point.y = work->pos.y + (
                    (LAUNCHER_STATE_OF(flightMotion = tp->mwp)->launchVelocity.y * (value = elapsedTime)) -
                     (elapsedTime * (elapsedTime * (0.5f * playerpwp[LAUNCHER_STATE(tp)->playerIndex]->p.weight))));
                elapsedFrames = work->wtimer;
                /* The launcher stores its flight duration in this motion word. */
                flightFrames = tp->mwp->held_rotation;
                if ((s32)elapsedFrames <= flightFrames) {
                    flightFraction = (f32)elapsedFrames / (f32)flightFrames;
                } else {
                    flightFraction = (1.0f);
                }
                offset.point.x = tp->mwp->accel; /* launcher lateral offset */
                offset.point.y = (0.0f);
                offset.point.z = (0.0f);
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &offset.point, &offset.point);
                njPopMatrixEx();
                {
                    f32 *component = offset.component;
                    *component++ *= flightFraction;
                    *component++ *= flightFraction;
                    *component *= flightFraction;
                }
                {
                    f32 *destination = position.component;
                    const f32 *source = offset.component;
                    *destination++ += *source++;
                    *destination++ += *source++;
                    *destination += *source;
                }
                cameraPlayerIndex = LAUNCHER_STATE(tp)->playerIndex;
                cameraAnchor = &shared_swing_launcher_launcher_vector_records_bank[cameraPlayerIndex].point;
                {
                    const NJS_POINT3 *positionSource = &position.point;
                    *cameraAnchor = *positionSource;
                }
                shared_swing_launcher_float_values_bank[LAUNCHER_STATE(tp)->playerIndex] = flightFraction;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateV(NULL, &position.point);
                njRotateY(NULL, LAUNCHER_STATE(tp)->launchHeading + 0x4000);
                launchPhase = (u8)work->smode;
                if ((s8)launchPhase <= 1) {
                    if ((s8)launchPhase != 0) {
                        seat = shared_swing_launcher_points_copy_2;
                    } else {
                        seat = shared_swing_launcher_points_copy_3;
                    }
                    njRotateZ(NULL, 0x8000 - LAUNCHER_STATE(tp)->swingAngle);
                    GetSwingLauncherMatrixAngles(NULL, &launchAngles);
                    njCalcPoint(NULL, &seat, &position.point);
                } else {
                    GetSwingLauncherMatrixAngles(NULL, &launchAngles);
                    njCalcPoint(NULL, &swing_launcher_final_launch_phase_point, &position.point);
                }
                njPopMatrixEx();
                if (work->smode <= 1) {
                    /* Animation domain, normalized target, and previous frame
                     * are used only during this animation phase. */
                    f32 lastFrame;
                    f32 targetFrame;
                    f32 currentFrame;
                    spinMagnitude = fabsf(LAUNCHER_STATE(tp)->swingSpeed);
                    if (work->smode != 0) {
                        maximumSpinSpeed = 36.0f;
                    } else {
                        maximumSpinSpeed = 3.6f;
                    }
                    spinMagnitude += 0.8f;
                    if (spinMagnitude > maximumSpinSpeed) {
                        spinMagnitude = maximumSpinSpeed;
                    }
                    spinRate = &LAUNCHER_STATE(tp)->swingSpeed;
                    value = *spinRate;
                    *spinRate = value + ((0.3f) * (spinMagnitude - value));
                    if (tp->work.l != 0) {
                        reverseSpinMotion = tp->mwp;
                        LAUNCHER_STATE_OF(reverseSpinMotion)->swingAngle -= (s32)((182.04445f) * spinMagnitude);
                    } else {
                        forwardSpinMotion = tp->mwp;
                        LAUNCHER_STATE_OF(forwardSpinMotion)->swingAngle += (s32)((182.04445f) * spinMagnitude);
                    }
                    flightAnimationMotion = tp->mwp;
                    animatedPlayer = playerpwp[LAUNCHER_STATE_OF(flightAnimationMotion)->playerIndex];
                    targetFrame = (f32)(LAUNCHER_STATE_OF(flightAnimationMotion)->swingAngle & 0xFFFF) / 65535.0f;
                    animationLastFrame = playerMotionCatalog[(s16)animatedPlayer->m.plactptr[animatedPlayer->m.action].actnum].mot->nbFrame - 1;
                    lastFrame = (f32)animationLastFrame;
                    targetFrame *= lastFrame;
                    if (animatedPlayer->m.mtnmode != 2) {
                        currentFrame = animatedPlayer->m.nframe;
                        if (fabsf(targetFrame - currentFrame) >= (0.5f * lastFrame)) {
                            if (targetFrame > currentFrame) {
                                targetFrame -= lastFrame;
                            } else {
                                targetFrame += lastFrame;
                            }
                        }
                        frameDelta = targetFrame - currentFrame;
                        if (frameDelta > (1.0f)) {
                            frameDelta = (1.0f);
                        }
                        if (frameDelta < -1.0f) {
                            frameDelta = -1.0f;
                        }
                        currentFrame += frameDelta;
                        if (currentFrame > lastFrame) {
                            currentFrame -= lastFrame;
                        }
                        if (currentFrame < (0.0f)) {
                            currentFrame += lastFrame;
                        }
                        animatedPlayer->m.nframe = currentFrame;
                    }
                }
                playertwp[LAUNCHER_STATE(tp)->playerIndex]->ang.x = launchAngles.x;
                playertwp[LAUNCHER_STATE(tp)->playerIndex]->ang.y = 0x8000 - launchAngles.y;
                playertwp[LAUNCHER_STATE(tp)->playerIndex]->ang.z = launchAngles.z;
                SetPlayerPositionWithHistory(LAUNCHER_STATE(tp)->playerIndex, position.point.x, position.point.y, position.point.z);
                if (((s32)work->wtimer >= (s32)((LAUNCHER_STATE_OF(phaseMotion = tp->mwp)->flightFrames / 3) * 2)) && (work->smode == 1)) {
                    SetInputP(LAUNCHER_STATE_OF(phaseMotion)->playerIndex, 9, 0xC6);
                    work->smode = 2;
                }
                if (((s32)work->wtimer >= (s32)(LAUNCHER_STATE(tp)->flightFrames / 3)) && (work->smode == 0)) {
                    work->smode = 1;
                    if (tp->work.l != 0) {
                        SetInputP(LAUNCHER_STATE(tp)->playerIndex, 9, 0xC4);
                    } else {
                        SetInputP(LAUNCHER_STATE(tp)->playerIndex, 9, 0xC5);
                    }
                }
                work->wtimer += 1;
            }
        } else {
            cameraLevel = &LAUNCHER_STATE_OF(cleanupMotion = tp->mwp)->cameraLevel;
            if (*cameraLevel != -1) {
                ClearCameraTaskLevel(LAUNCHER_STATE_OF(cleanupMotion)->playerIndex, *cameraLevel);
                LAUNCHER_STATE(tp)->cameraLevel = -1;
            }
        }
        if (canLaunch != 0) {
            lightPlayerIndex = LAUNCHER_STATE(tp)->playerIndex;
            if (playerActiveStageLightIndex[lightPlayerIndex] != 4) {
                SetPlayerLightIndex(4, lightPlayerIndex);
            }
        } else {
            lightPlayerIndex = LAUNCHER_STATE(tp)->playerIndex;
            if (playerActiveStageLightIndex[lightPlayerIndex] == 4) {
                SetPlayerLightIndex(playerLightIndices[lightPlayerIndex], lightPlayerIndex);
            }
        }
        CCL_Entry(tp);
    }
}

void ObjectIronbarDisp(task *tp)
{
    taskwk *work = tp->twp;
    f32 amount;
    s32 delta;
    s16 shifted;
    u32 color;
    s32 rotation;
    u32 angleDifference;
    s32 complementedAngle;
    f32 approach;
    f32 retreat;
    f32 approachFraction;
    f32 retreatFraction;
    motionwk *launchMotion;
    Angle pitch;
    Angle swingAngle;

    if (work->mode == 1) {
        launchMotion = tp->mwp;
        swingAngle = LAUNCHER_STATE_OF(launchMotion)->swingAngle;
        pitch = launchMotion->ang_aim.x;
        angleDifference = (u32)pitch - (u32)swingAngle;
        delta = (s16)angleDifference;
        amount = -1.0f;
        if (tp->mwp->acc.x < 0.0f) {
            if (delta > 0 && delta < 0x5555) {
                approach = (f32)delta;
                approachFraction = approach / 21845.0f;
                amount = 1.0f - approachFraction;
            }
        } else {
            complementedAngle = delta + 0x5555;
            shifted = (s16)complementedAngle;
            if (shifted < 0 && shifted > -0x5555) {
                retreat = (f32)-shifted;
                retreatFraction = retreat / 21845.0f;
                amount = 1.0f - retreatFraction;
            }
        }
        if (amount >= 0.0f) {
            color = InterpolatePackedColors(shared_swing_launcher_unsigned_words_1, shared_swing_launcher_unsigned_words_2, amount);
            njDisableFog();
            gjSetFog();
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y - 0x4000);
            njTranslate(NULL, 0.0f, 0.0f, -LAUNCHER_STATE(tp)->lateralOffset);
            rotation = tp->mwp->acc.x < 0.0f ? 0 : -0x5555;
            njRotateZ(NULL, tp->mwp->ang_aim.x + rotation);
            late_DrawModelColor(&cityescape_swing_launcher_ginja_model, color);
            njPopMatrixEx();
            njEnableFog();
            gjSetFog();
        }
    }
}

f32 shared_swing_launcher_float_values_bank[2];
LauncherVector shared_swing_launcher_launcher_vector_records_bank[2];

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO shared_cylinder_collision_collision_shapes_copy[1] = {
ASSET_shared_cylinder_collision_collision_shapes_copy
};

#include "samt/core.h"

#include "samt/ninja/njcommon.h"

NJS_POINT3 swing_launcher_held_local_point = {
ASSET_shared_swing_launcher_points_copy_1
};
NJS_POINT3 shared_swing_launcher_points_copy_2 = {
ASSET_shared_swing_launcher_points_copy_2
};
NJS_POINT3 shared_swing_launcher_points_copy_3 = {
ASSET_shared_swing_launcher_points_copy_3
};
NJS_POINT3 swing_launcher_final_launch_phase_point = {
ASSET_shared_swing_launcher_points_copy_4
};
u32 shared_swing_launcher_unsigned_words_1 =
ASSET_shared_swing_launcher_unsigned_words_1
;
u32 shared_swing_launcher_unsigned_words_2 =
ASSET_shared_swing_launcher_unsigned_words_2
;
