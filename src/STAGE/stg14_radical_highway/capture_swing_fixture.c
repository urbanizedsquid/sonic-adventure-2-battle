/** Radical Highway's swing bar, including its rider, launch, and camera behavior. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/player_common_local.h>
#include <MAIN/player_state_api.h>
#include <MAIN/player_resource_tables_gc.h>
#include <MAIN/lighting_local.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/collision_range_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/rumble_api.h>
#include <MAIN/late_model_draw_local.h>
#include <sqrtf.h>
#include <fabsf.h>
#include <stddef.h>

/* These four task routines own the consumed tail of a 72-byte allocation.
 * Its first twelve bytes have no observed accesses here. */
typedef struct SwingArc {
    f32 angularSpeed;
    Angle angle;
    Angle heading;
    Angle pitch;
    NJS_VECTOR velocity;
    s32 upFrames;
    s32 downFrames;
    s32 totalFrames;
    f32 side;
    s32 channel;
    s32 player;
    s32 elapsed;
    s32 activeDuringPause;
} SwingArc;
enum { SWING_BYTES = 72, SWING_OFFSET = 12 };
#define SWING_STATE(motion) ((SwingArc *)(void *)&(motion)->acc)
#define SWING(tp) SWING_STATE((tp)->mwp)
size_assert(SwingArc, 60);
static_assert(offsetof(motionwk, acc) == SWING_OFFSET);
static_assert(SWING_OFFSET + sizeof(SwingArc) == SWING_BYTES);
static_assert(offsetof(SwingArc, angularSpeed) + SWING_OFFSET == 0xC);
static_assert(offsetof(SwingArc, angle) + SWING_OFFSET == 0x10);
static_assert(offsetof(SwingArc, heading) + SWING_OFFSET == 0x14);
static_assert(offsetof(SwingArc, pitch) + SWING_OFFSET == 0x18);
static_assert(offsetof(SwingArc, velocity) + SWING_OFFSET == 0x1C);
static_assert(offsetof(SwingArc, totalFrames) + SWING_OFFSET == 0x30);
static_assert(offsetof(SwingArc, side) + SWING_OFFSET == 0x34);
static_assert(offsetof(SwingArc, channel) + SWING_OFFSET == 0x38);
static_assert(offsetof(SwingArc, player) + SWING_OFFSET == 0x3C);
static_assert(offsetof(SwingArc, elapsed) + SWING_OFFSET == 0x40);
static_assert(offsetof(SwingArc, activeDuringPause) + SWING_OFFSET == 0x44);
size_assert(task, 80);
size_assert(taskwk, 48);
size_assert(NJS_POINT3, 12);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);
size_assert(CCL_INFO, 48);
size_assert(CCL_HIT_INFO, 8);
static_assert(offsetof(CCL_HIT_INFO, hit_tp) == 4);
size_assert(LIGHT, 32);
static_assert(offsetof(task, mwp) == 0x38 && offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, wtimer) == 6 && offsetof(taskwk, pos) == 0x14 && offsetof(taskwk, cwp) == 0x2C);
static_assert(offsetof(colliwk, nbHit) == 2 && offsetof(colliwk, hit_info) == 0x10);
static_assert(offsetof(CCL_INFO, center) == 8 && offsetof(CCL_INFO, a) == 0x14 && offsetof(CCL_INFO, b) == 0x18);
static_assert(offsetof(playerwk, p.weight) == 0x138);
static_assert(offsetof(playerwk, m.mtnmode) == 0x174 && offsetof(playerwk, m.action) == 0x178);
static_assert(offsetof(playerwk, m.nframe) == 0x184 && offsetof(playerwk, m.plactptr) == 0x198);
static_assert(offsetof(CameraSystemWork, campos) == 0x194);
static_assert(offsetof(camcontwk, pos) == 0xC && offsetof(camcontwk, ang.z) == 0x20 && offsetof(camcontwk, tgt) == 0x30);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37 && (offsetof(Sa2GameState, controllerAndMenuBytes) + 4) == 0x42);

typedef union SwingVector {
    NJS_POINT3 point;
    f32 component[3];
} SwingVector;
size_assert(SwingVector, 12);

extern SwingVector radical_highway_highway_stage_runtime_state_swing_vector_records[2];
extern f32 radical_highway_highway_stage_runtime_state_float_values_1[2];
extern f32 radical_highway_swing_bar_camera_horizontal_radius;
extern f32 radical_highway_swing_bar_camera_vertical_amplitude;
extern LIGHT radical_highway_stage_lighting_1;
extern GJS_MODEL radical_highway_stage_ginja_models;
extern CCL_INFO radical_highway_stage_collision_shapes;
extern NJS_POINT3 radical_highway_swing_data_points_1;
extern NJS_POINT3 radical_highway_swing_data_points_2;
extern NJS_POINT3 radical_highway_swing_data_points_3;
extern NJS_POINT3 radical_highway_swing_data_points_4;
extern u32 radical_highway_swing_data_unsigned_words_1;
extern u32 radical_highway_swing_data_unsigned_words_2;
void IronBarCamera(CameraSystemWork *, OBJ_CAMERAPARAM *);
void ObjectIronBar(task *);
void ObjectIronBarDest(task *);
void ObjectIronBarExec(task *);
void ObjectIronBarDisp(task *);
void CaptureMatrixGetAngles(NJS_MATRIX *, NJS_ANGLE3 *);

void IronBarCamera(CameraSystemWork *camera, OBJ_CAMERAPARAM *parameter)
{
    NJS_POINT3 focus;
    SwingVector position;
    SwingVector direction;
    f32 distance;

    {
        f32 *out = direction.component;
        const f32 *eye = camera->campos[0].posComponents;
        const f32 *target = radical_highway_highway_stage_runtime_state_swing_vector_records[CurrentCameraNumber].component;
        *out++ = *eye++ - *target++;
        *out++ = *eye++ - *target++;
        *out = *eye - *target;
    }
    direction.point.y = 0.0f;
    distance = njScalor(&direction.point);
    if (distance > radical_highway_swing_bar_camera_horizontal_radius) {
        f32 factor = radical_highway_swing_bar_camera_horizontal_radius / distance;
        f32 *component = direction.component;
        *component++ *= factor;
        *component++ *= factor;
        *component *= factor;
    }
    {
        f32 *out = position.component;
        const f32 *target = radical_highway_highway_stage_runtime_state_swing_vector_records[CurrentCameraNumber].component;
        const f32 *offset = direction.component;
        *out++ = *target++ + *offset++;
        *out++ = *target++ + *offset++;
        *out = *target + *offset;
    }
    position.point.y = radical_highway_highway_stage_runtime_state_swing_vector_records[CurrentCameraNumber].point.y - radical_highway_swing_bar_camera_vertical_amplitude *
            njCos((Angle)(182.04445f * (180.0f * radical_highway_highway_stage_runtime_state_float_values_1[CurrentCameraNumber])));
    focus = radical_highway_highway_stage_runtime_state_swing_vector_records[CurrentCameraNumber].point;
    currentCameraControlWork.tgt = focus;
    currentCameraControlWork.pos = position.point;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
}

void ObjectIronBar(task *tp)
{
    const f32 *targetZ;
    taskwk *work = tp->twp;

    if ((s8)sa2GameState.controllerAndMenuBytes[4] == 1 || (work->wtimer == 0 && CheckRangeOut(tp)))
        return;

    tp->mwp = syCalloc(1, SWING_BYTES);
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

        tp->disp = ObjectIronBarDisp;
        tp->exec = ObjectIronBarExec;
        tp->dest = ObjectIronBarDest;
        work->mode = 0;
        CCL_Init(tp, &radical_highway_stage_collision_shapes, 1, 4);
        work->cwp->info->b = 1.0f + (f32)(work->ang.x & 255);
        work->cwp->info->a += (f32)(work->ang.z & 255);
        CCL_CalcRange(tp);
        if (work->wtimer == 0 && playertp[1] != NULL) {
            task *child = CreateChildTask(2, ObjectIronBar, tp);
            if (child != NULL) {
                child->twp->pos = work->pos;
                child->twp->ang = work->ang;
                child->twp->scl = work->scl;
                child->twp->wtimer = work->wtimer + 1;
            }
        }
        SWING(tp)->angle = 0;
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
        SWING(tp)->velocity.x = (work->scl.x - work->pos.x) / total;
        SWING(tp)->velocity.y = playerpwp[0]->p.weight * up;
        SWING(tp)->velocity.z = (*targetZ - work->pos.z) / total;
        {
            motionwk *motion = tp->mwp;
            SWING(tp)->pitch = (Angle)(10430.38043493439 *
                atan2f(SWING_STATE(motion)->velocity.y,
                                                                  SWING_STATE(motion)->velocity.x));
        }
        SWING(tp)->upFrames = (s32)up;
        SWING(tp)->downFrames = (s32)down;
        SWING(tp)->totalFrames = (s32)total;
        launchHeading = (Angle)(10430.38043493439 * atan2f(work->scl.x - work->pos.x, *targetZ - work->pos.z));
        if ((s16)(launchHeading - work->ang.y) > 0x4000 ||
            (s16)(launchHeading - work->ang.y) < -0x4000)
            work->ang.y += 0x8000;
        SWING(tp)->heading = launchHeading;
        SWING(tp)->channel = -1;
        SWING(tp)->player = 0;
    }
}

void ObjectIronBarDest(task *tp)
{
    if (tp->twp->mode == 1 || tp->twp->mode == 2)
        SetInputP( SWING (tp)-> player , 15, 0);
    if ( SWING (tp)-> channel  != -1) {
        ClearCameraTaskLevel(tp->mwp->work.l,  SWING (tp)-> channel );
         SWING (tp)-> channel  = -1;
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/* Capture one of the two configured players, swing them about the fixture,
 * then place them along its creator's ballistic launch trajectory. */
/** Catches a player on the bar, carries them through the swing, and releases them into the stage. */
void ObjectIronBarExec(task *tp)
{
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
    NJS_VECTOR *cameraAnchor;
    taskwk *work;
    motionwk *activeMotion;
    motionwk *transitionMotion;
    task *assignedTask;
    s32 collisionPlayer;
    s32 assignedPlayer;
    s32 hitIndex;
    s32 hit;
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
    s32 elapsedFrames;
    s32 frameSnapshot;
    u32 animationLastFrame;
    u8 launchPhase;
    u8 cooldown;
    u8 swingCooldown;
    SwingVector position;
    s32 cameraPlayerIndex;
    NJS_ANGLE3 launchAngles;
    motionwk *reverseSpinMotion;
    motionwk *forwardSpinMotion;

    work = tp->twp;
    stageLightRecords[4] = radical_highway_stage_lighting_1;
    if (work->mode == 0 && work->wtimer == 0 && CheckRangeOut(tp)) {
        return;
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[4] == 1) {
        FreeTask(tp);
        return;
    }
    if (work->mode != 0) {
        if ((s8)playertwp[(assignedPlayer = SWING(tp)->player)]->mode == 15 ||
            (playerpwp[assignedPlayer]->item & 0x4000)) {
            SetInputP(SWING(tp)->player, 15, 0);
            work->mode = 0;
            work->btimer = 20;
        }
    }
    if ((s8)sa2GameState.timeStopMask == 0) {
        SWING(tp)->activeDuringPause = 0;
    }
    if (work->mode == 0 && work->cwp != NULL) {
        hit = 0;
        if ((assignedTask = playertp[(collisionPlayer = work->wtimer)]) != NULL) {
            for (hitIndex = 0; hitIndex < work->cwp->nbHit; ++hitIndex) {
                if (work->cwp->hit_info[hitIndex].hit_tp == assignedTask) {
                    SWING(tp)->player = collisionPlayer;
                    hit = 1;
                    break;
                }
            }
        }
        if (hit) {
            if (work->btimer == 0) {
                s32 entryAngle;
                contactPlayerIndex = SWING(tp)->player;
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
                SWING(tp)->side = contact.x;
                entryAngle = (s32)(10430.38043493439 * atan2f(contact.y, contact.z));
                SWING(tp)->angularSpeed = 3.0f + (360.0f
                    * (njScalor(&playertp[SWING(tp)->player]->mwp->spd) / 62.800003f));
                spinRate = &SWING(tp)->angularSpeed;
                if (*spinRate > 10.0f) {
                    *spinRate = 10.0f;
                }
                work->mode = 1;
                SWING(tp)->angle = entryAngle;
                entryAngle &= 0xFFFF;
                tp->work.l = 0;
                if (((entryAngle >= 0x8000) || (entryAngle <= 0x4000)) && ((entryAngle <= 0xC000) || (entryAngle > 0xFFFF))) {
                    spinRate = &SWING(tp)->angularSpeed;
                    *spinRate = -*spinRate;
                    tp->work.l = 1;
                }
                if (tp->work.l != 0) {
                    SetInputP(SWING(tp)->player, 9, 0xC1);
                } else {
                    SetInputP(SWING(tp)->player, 9, 0xC0);
                }
                SWING(tp)->activeDuringPause = (s8)sa2GameState.timeStopMask;
                SE_Call(0x2004, NULL, 0, 0);
                SetPlayerRumble(SWING(tp)->player, 4, 0xF, 0);
            }
            work->btimer = 20;
        } else {
            cooldown = work->btimer;
            if (cooldown != 0) {
                work->btimer = cooldown - 1;
            }
        }
    }
    activeMotion = tp->mwp;
    if (SWING_STATE(activeMotion)->activeDuringPause || (s8)sa2GameState.timeStopMask == 0) {
        canLaunch = 0;
        if (work->mode == 1) {
            if ((s8)playertwp[(capturedPlayerIndex = SWING_STATE(activeMotion)->player)]->mode == 15) {
                SetInputP(SWING_STATE(activeMotion)->player, 15, 0);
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
            njTranslate(NULL, 0.0f, 0.0f, SWING(tp)->side);
            njRotateZ(NULL, 0x8000 - SWING(tp)->angle);
            CaptureMatrixGetAngles(NULL, &heldAngles);
            njCalcPoint(NULL, &radical_highway_swing_data_points_1, &heldPosition);
            njPopMatrixEx();
            cosineFactor = njCos(0x4000 - SWING(tp)->angle);
            if (tp->work.l != 0) {
                cosineFactor = -cosineFactor;
            }
            swingMotion = tp->mwp;
            SWING_STATE(swingMotion)->angle += (s32)(182.04445f
                * (SWING_STATE(swingMotion)->angularSpeed * (0.2f * (6.0f - cosineFactor))));
            swingAnimationMotion = tp->mwp;
            swingPlayer = playerpwp[SWING_STATE(swingAnimationMotion)->player];
            value = (f32)(SWING_STATE(swingAnimationMotion)->angle & 0xFFFF) / 65535.0f;
            value *= (f32)(playerMotionCatalog[(s16)swingPlayer->m.plactptr[swingPlayer->m.action].actnum].mot->nbFrame - 1);
            swingPlayer->m.nframe = value;
            SetPlayerPositionWithHistory(SWING(tp)->player, heldPosition.x, heldPosition.y, heldPosition.z);
            playertwp[SWING(tp)->player]->ang.x = heldAngles.x;
            playertwp[SWING(tp)->player]->ang.y = 0x8000 - heldAngles.y;
            playertwp[SWING(tp)->player]->ang.z = heldAngles.z;
            windowMotion = tp->mwp;
            angleToLaunch = (s16)(SWING_STATE(windowMotion)->pitch - SWING_STATE(windowMotion)->angle);
            if (SWING_STATE(windowMotion)->angularSpeed < 0.0f) {
                if ((angleToLaunch > 0) && (angleToLaunch < 0x5555)) {
                    canLaunch = 1;
                    if (work->btimer == 0) {
                        SE_RestartForFrames(0, work, 0, 0, 0x14);
                    }
                }
            } else {
                angleToLaunch = (s16)(angleToLaunch + 0x5555);
                if ((angleToLaunch < 0) && (angleToLaunch > -0x5555)) {
                    canLaunch = 1;
                    if (work->btimer == 0) {
                        SE_RestartForFrames(0, work, 0, 0, 0x14);
                    }
                }
            }
            if ((u32)(playerPeripheralPorts[(inputPlayerIndex = SWING(tp)->player)]->press & 4) != 0) {
                SetInputP(inputPlayerIndex, 0xF, 0);
                work->mode = 0;
                work->btimer = 0x14;
                if (canLaunch != 0) {
                    launchPlayerIndex = SWING(tp)->player;
                    launchedPlayer = playerpwp[launchPlayerIndex];
                    SetPlayerRumble(launchPlayerIndex, 4, 0xF, 0);
                    work->mode = 2;
                    SWING(tp)->elapsed = 0;
                    if (tp->work.l != 0) {
                        SetInputP(SWING(tp)->player, 9, 0xC2);
                    } else {
                        SetInputP(SWING(tp)->player, 9, 0xC3);
                    }
                    launchedPlayer->m.nframe = 0.0f;
                    work->smode = 0;
                }
            }
        }
        if (work->mode == 2) {
            if ((s8)playertwp[(flightPlayerIndex = SWING(tp)->player)]->mode == 15) {
                SetInputP(SWING(tp)->player, 15, 0);
                work->mode = 0;
                work->btimer = 0x14;
            }
            cameraMotion = tp->mwp;
            if (SWING_STATE(cameraMotion)->channel == -1) {
                SWING(tp)->channel = GetActiveCameraTaskLevel(SWING_STATE(cameraMotion)->player) + 1;
                cameraLevel = &SWING(tp)->channel;
                if (*cameraLevel < 0xF) {
                    *cameraLevel = 0xF;
                }
                installMotion = tp->mwp;
                if (SetCameraTaskLevelFunc(SWING_STATE(installMotion)->player,
                                           SWING_STATE(installMotion)->channel, IronBarCamera) == 0U) {
                    SWING(tp)->channel = -1;
                }
            }
            frameSnapshot = SWING_STATE(flightMotion = tp->mwp)->elapsed;
            if (frameSnapshot > tp->mwp->held_rotation) {
                SetInputP(SWING_STATE(flightMotion)->player, 0xF, 0);
                elapsedTime = (f32)SWING(tp)->elapsed;
                releaseMotion = tp->mwp;
                releasePlayerIndex = SWING_STATE(releaseMotion)->player;
                SetVelocityP(releasePlayerIndex, SWING_STATE(releaseMotion)->velocity.x,
                             SWING_STATE(releaseMotion)->velocity.y - (elapsedTime * playerpwp[releasePlayerIndex]->p.weight),
                             SWING_STATE(releaseMotion)->velocity.z);
                playerpwp[SWING(tp)->player]->nocontimer = 2;
                work->mode = 0;
            } else {
                SwingVector offset;
                NJS_POINT3 seat;
                elapsedTime = (f32)frameSnapshot;
                position.point.x = work->pos.x + (SWING_STATE(flightMotion)->velocity.x * elapsedTime);
                position.point.z = work->pos.z + (SWING(tp)->velocity.z * elapsedTime);
                position.point.y = work->pos.y + (
                    (SWING_STATE(flightMotion = tp->mwp)->velocity.y * (value = elapsedTime)) -
                     (elapsedTime * (elapsedTime * (0.5f * playerpwp[SWING(tp)->player]->p.weight))));
                elapsedFrames = SWING(tp)->elapsed;
                flightFrames = tp->mwp->held_rotation;
                if (elapsedFrames <= flightFrames) {
                    flightFraction = (f32)elapsedFrames / (f32)flightFrames;
                } else {
                    flightFraction = 1.0f;
                }
                offset.point.x = tp->mwp->accel;
                offset.point.y = 0.0f;
                offset.point.z = 0.0f;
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
                cameraPlayerIndex = SWING(tp)->player;
                cameraAnchor = &radical_highway_highway_stage_runtime_state_swing_vector_records[cameraPlayerIndex].point;
                {
                    const NJS_POINT3 *positionSource = &position.point;
                    *cameraAnchor = *positionSource;
                }
                radical_highway_highway_stage_runtime_state_float_values_1[SWING(tp)->player] = flightFraction;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateV(NULL, &position.point);
                njRotateY(NULL, SWING(tp)->heading + 0x4000);
                // DEV: The two seated launch phases copy their own offset before the common Z rotation.
                launchPhase = (u8)work->smode;
                if ((s8)launchPhase <= 1) {
                    if ((s8)launchPhase != 0) {
                        const NJS_POINT3 *source = &radical_highway_swing_data_points_2;
                        seat = *source;
                    } else {
                        const NJS_POINT3 *source = &radical_highway_swing_data_points_3;
                        seat = *source;
                    }
                    njRotateZ(NULL, 0x8000 - SWING(tp)->angle);
                    CaptureMatrixGetAngles(NULL, &launchAngles);
                    njCalcPoint(NULL, &seat, &position.point);
                } else {
                    CaptureMatrixGetAngles(NULL, &launchAngles);
                    njCalcPoint(NULL, &radical_highway_swing_data_points_4, &position.point);
                }
                njPopMatrixEx();
                if (work->smode <= 1) {
                    /* Animation domain, normalized target, and previous frame
                     * are used only during this animation phase. */
                    f32 lastFrame;
                    f32 targetFrame;
                    f32 currentFrame;
                    spinMagnitude = fabsf(SWING(tp)->angularSpeed);
                    if (work->smode != 0) {
                        maximumSpinSpeed = 36.0f;
                    } else {
                        maximumSpinSpeed = 3.6f;
                    }
                    spinMagnitude += 0.8f;
                    if (spinMagnitude > maximumSpinSpeed) {
                        spinMagnitude = maximumSpinSpeed;
                    }
                    spinRate = &SWING(tp)->angularSpeed;
                    value = *spinRate;
                    *spinRate = value + (0.3f * (spinMagnitude - value));
                    if (tp->work.l != 0) {
                        reverseSpinMotion = tp->mwp;
                        SWING_STATE(reverseSpinMotion)->angle -= (s32)(182.04445f * spinMagnitude);
                    } else {
                        forwardSpinMotion = tp->mwp;
                        SWING_STATE(forwardSpinMotion)->angle += (s32)(182.04445f * spinMagnitude);
                    }
                    flightAnimationMotion = tp->mwp;
                    animatedPlayer = playerpwp[SWING_STATE(flightAnimationMotion)->player];
                    targetFrame = (f32)(SWING_STATE(flightAnimationMotion)->angle & 0xFFFF) / 65535.0f;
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
                        if (frameDelta > 1.0f) {
                            frameDelta = 1.0f;
                        }
                        if (frameDelta < -1.0f) {
                            frameDelta = -1.0f;
                        }
                        currentFrame += frameDelta;
                        if (currentFrame > lastFrame) {
                            currentFrame -= lastFrame;
                        }
                        if (currentFrame < 0.0f) {
                            currentFrame += lastFrame;
                        }
                        animatedPlayer->m.nframe = currentFrame;
                    }
                }
                playertwp[SWING(tp)->player]->ang.x = launchAngles.x;
                playertwp[SWING(tp)->player]->ang.y = 0x8000 - launchAngles.y;
                playertwp[SWING(tp)->player]->ang.z = launchAngles.z;
                SetPlayerPositionWithHistory(SWING(tp)->player, position.point.x, position.point.y, position.point.z);
                if (((s32)SWING(tp)->elapsed >= (s32)((SWING_STATE(phaseMotion = tp->mwp)->totalFrames / 3) * 2))
                    && (work->smode == 1)) {
                    SetInputP(SWING_STATE(phaseMotion)->player, 9, 0xC6);
                    work->smode = 2;
                }
                transitionMotion = tp->mwp;
                if ((SWING_STATE(transitionMotion)->elapsed >= (SWING_STATE(transitionMotion)->totalFrames / 3))
                    && (work->smode == 0)) {
                    work->smode = 1;
                    if (tp->work.l != 0) {
                        SetInputP(SWING(tp)->player, 9, 0xC4);
                    } else {
                        SetInputP(SWING(tp)->player, 9, 0xC5);
                    }
                }
                SWING(tp)->elapsed += 1;
            }
        } else {
            cameraLevel = &SWING_STATE(cleanupMotion = tp->mwp)->channel;
            if (*cameraLevel != -1) {
                ClearCameraTaskLevel(SWING_STATE(cleanupMotion)->player, *cameraLevel);
                SWING(tp)->channel = -1;
            }
        }
        if (canLaunch != 0) {
            lightPlayerIndex = SWING(tp)->player;
            if (playerActiveStageLightIndex[lightPlayerIndex] != 4) {
                SetPlayerLightIndex(4, lightPlayerIndex);
            }
        } else {
            lightPlayerIndex = SWING(tp)->player;
            if (playerActiveStageLightIndex[lightPlayerIndex] == 4) {
                SetPlayerLightIndex(playerLightIndices[lightPlayerIndex], lightPlayerIndex);
            }
        }
    }
    CCL_Entry(tp);
}

typedef struct SwingMarkerAngles {
    Angle swing;
    Angle launchPitch;
    Angle markerOffset;
} SwingMarkerAngles;
size_assert(SwingMarkerAngles, 12);

typedef struct SwingMarkerColors {
    NJS_COLOR start;
    NJS_COLOR end;
    NJS_COLOR result;
    f32 amount;
} SwingMarkerColors;
size_assert(SwingMarkerColors, 16);

void ObjectIronBarDisp(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion;
    SwingMarkerAngles angles;
    s32 delta;
    SwingMarkerColors colors;

    if ((s8)work->mode == 1) {
        motion = tp->mwp;
        angles.swing = SWING_STATE(motion)->angle;
        angles.launchPitch = SWING_STATE(motion)->pitch;
        delta = (s16)(angles.launchPitch - angles.swing);
        colors.amount = -1.0f;
        if (SWING_STATE(motion)->angularSpeed < 0.0f) {
            if (delta > 0 && delta < 0x5555)
                colors.amount = 1.0f - (f32)delta / 21845.0f;
        } else {
            delta = (s16)(delta + 0x5555);
            if (delta < 0 && delta > -0x5555)
                colors.amount = 1.0f - (f32)-delta / 21845.0f;
        }

        if (colors.amount >= 0.0f) {
            colors.start.color = radical_highway_swing_data_unsigned_words_1;
            colors.end.color = radical_highway_swing_data_unsigned_words_2;
            colors.result.color = InterpolatePackedColors(colors.start.color, colors.end.color, colors.amount);
            njDisableFog();
            gjSetFog();
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y - 0x4000);
            njTranslate(NULL, 0.0f, 0.0f, -SWING(tp)->side);
            motion = tp->mwp;
            angles.markerOffset = SWING_STATE(motion)->angularSpeed < 0.0f ? 0 : -0x5555;
            njRotateZ(NULL, SWING_STATE(motion)->pitch + angles.markerOffset);
            late_DrawModelColor(&radical_highway_stage_ginja_models, colors.result.color);
            njPopMatrixEx();
            njEnableFog();
            gjSetFog();
        }
    }
}
