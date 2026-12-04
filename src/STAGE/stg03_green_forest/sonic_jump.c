/** The guided jump used by Green Forest vine launches, including its camera and player release. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/player_resource_tables_gc.h>
#include <MAIN/player_state_api.h>
#include <samt/ninja/njmatrix.h>
#include <sqrtf.h>
#include <stddef.h>

typedef struct {
    f32 angularSpeed;
    Angle angle;
    Angle heading;
    Angle pitch;
    NJS_VECTOR velocity;
    s32 upFrames;
    s32 downFrames;
    s32 totalFrames;
    f32 side;
    s32 cameraLevel;
    s32 player;
    s32 elapsedFrames;
} SonicJumpArc;

typedef struct {
    NJS_VECTOR speed;
    SonicJumpArc arc;
} SonicJumpWork;

#define SONIC_JUMP_WORK(tp) ((SonicJumpWork *)(tp)->mwp)

size_assert(SonicJumpArc, 0x38);
size_assert(SonicJumpWork, 0x44);
static_assert(offsetof(SonicJumpWork, arc) == 0x0C);
static_assert(offsetof(SonicJumpWork, arc.velocity) == 0x1C);
static_assert(offsetof(SonicJumpWork, arc.cameraLevel) == 0x38);
static_assert(offsetof(SonicJumpWork, arc.player) == offsetof(motionwk, work));

extern NJS_POINT3 green_forest_stage_camera_and_task_state_points[2];
extern f32 green_forest_stage_camera_and_task_state_float_values_1[2];
extern f32 green_forest_sonic_jump_camera_horizontal_radius;
extern f32 green_forest_sonic_jump_camera_vertical_amplitude;
extern NJS_POINT3 green_forest_jungle_leaf_models_points_3;
extern NJS_POINT3 green_forest_jungle_leaf_models_points_4;
extern NJS_POINT3 green_forest_jungle_leaf_models_points_5;
extern char green_forest_object_sonic_jump_text[];
void CaptureMatrixGetAngles(NJS_MATRIX *, Angle3 *);
void ObjectSonicJumpDest(task *);
void ObjectSonicJumpExec(task *);
f32 fabsf(f32);
f32 atan2f(f32, f32);

void SonicJumpCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *parameter)
{
    u8 framePad[16]; // stack padding
    NJS_POINT3 target;
    NJS_VECTOR direction;
    f32 length;
    f32 *component = &direction.x;
    const f32 *first = &system->campos[0].pos.x;
    const f32 *second = &green_forest_stage_camera_and_task_state_points[CurrentCameraNumber].x;
    *component++ = *first++ - *second++;
    *component++ = *first++ - *second++;
    *component = *first - *second;
    direction.y = 0.0f;
    length = njScalor(&direction);
    if (length > green_forest_sonic_jump_camera_horizontal_radius) {
        f32 factor = green_forest_sonic_jump_camera_horizontal_radius / length;
        f32 *axis = &direction.x;
        *axis++ *= factor;
        *axis++ *= factor;
        *axis *= factor;
    }
    component = &target.x;
    first = &green_forest_stage_camera_and_task_state_points[CurrentCameraNumber].x;
    second = &direction.x;
    *component++ = *first++ + *second++;
    *component++ = *first++ + *second++;
    *component = *first + *second;
    target.y = green_forest_stage_camera_and_task_state_points[CurrentCameraNumber].y -
               green_forest_sonic_jump_camera_vertical_amplitude *
                   njCos((Angle)(182.044449f * (180.0f * green_forest_stage_camera_and_task_state_float_values_1[CurrentCameraNumber])));
    currentCameraControlWork.tgt = green_forest_stage_camera_and_task_state_points[CurrentCameraNumber];
    currentCameraControlWork.pos = target;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
    (void)parameter;
}

void ObjectSonicJump(task *tp)
{
    f32 *endZ;
    taskwk *work = tp->twp;
    NJS_VECTOR horizontal;
    NJS_POINT3 start;
    NJS_POINT3 end;
    f32 height;
    f32 startTime;
    f32 endTime;
    f32 total;
    f32 apex;
    s32 heading;
    s16 headingDifference;
    if ((s8)sa2GameState.controllerAndMenuBytes[4] != 1) {
        tp->mwp = syCalloc(1, sizeof(SonicJumpWork));
        if (tp->mwp) {
            tp->exec = ObjectSonicJumpExec;
            tp->dest = ObjectSonicJumpDest;
            SONIC_JUMP_WORK(tp)->arc.angle = 0;
            start = work->pos;
            end = work->scl;
            apex = start.y;
            if (start.y < end.y)
                apex = end.y;
            horizontal.x = work->scl.x - work->pos.x;
            horizontal.y = 0.0f;
            endZ = &work->scl.z;
            horizontal.z = *endZ - work->pos.z;
            height = njScalor(&horizontal);
            apex += 20.0f + 0.3f * height;
            height = apex - start.y;
            startTime = sqrtf(fabsf(2.0f * height / playerpwp[0]->p.weight));
            height = apex - end.y;
            endTime = sqrtf(fabsf(2.0f * height / playerpwp[0]->p.weight));
            total = startTime + endTime;
            SONIC_JUMP_WORK(tp)->arc.velocity.x = (work->scl.x - work->pos.x) / total;
            SONIC_JUMP_WORK(tp)->arc.velocity.y = playerpwp[0]->p.weight * startTime;
            SONIC_JUMP_WORK(tp)->arc.velocity.z = (*endZ - work->pos.z) / total;
            {
                SonicJumpWork *motion = SONIC_JUMP_WORK(tp);
                SONIC_JUMP_WORK(tp)->arc.pitch =
                    (Angle)(10430.38043493439 *
                            atan2f(motion->arc.velocity.y, motion->arc.velocity.x));
            }
            SONIC_JUMP_WORK(tp)->arc.upFrames = (s32)startTime;
            SONIC_JUMP_WORK(tp)->arc.downFrames = (s32)endTime;
            SONIC_JUMP_WORK(tp)->arc.totalFrames = (s32)total;
            heading =
                (s32)((10430.38043493439) * atan2f(work->scl.x - work->pos.x, *endZ - work->pos.z));
            headingDifference = (s16)(heading - work->ang.y);
            if (headingDifference > 0x4000 || headingDifference < -0x4000)
                work->ang.y += 0x8000;
            SONIC_JUMP_WORK(tp)->arc.heading = heading;
            SONIC_JUMP_WORK(tp)->arc.cameraLevel = -1;
            SONIC_JUMP_WORK(tp)->arc.player = work->wtimer;
            work->mode = 2;
            if (tp->work.l & 1)
                SetInputP(SONIC_JUMP_WORK(tp)->arc.player, 9, 0xC2);
            else
                SetInputP(SONIC_JUMP_WORK(tp)->arc.player, 9, 0xC3);
            playerpwp[SONIC_JUMP_WORK(tp)->arc.player]->m.nframe = 0.0f;
            work->smode = 0;
        }
    }
}

void ObjectSonicJumpDest(task *tp)
{
    s32 *level;
    SonicJumpWork *motion;
    if (tp->twp->mode == 2)
        SetInputP(SONIC_JUMP_WORK(tp)->arc.player, 15, 0);
    motion = SONIC_JUMP_WORK(tp);
    level = &motion->arc.cameraLevel;
    if (*level != -1) {
        ClearCameraTaskLevel(SONIC_JUMP_WORK(tp)->arc.player, *level);
        SONIC_JUMP_WORK(tp)->arc.cameraLevel = -1;
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Carries the player along the launch arc and restores normal movement with the remaining velocity. */
void ObjectSonicJumpExec(task *tp)
{
    taskwk *work;
    SonicJumpWork *jump;
    playerwk *playerState;
    NJS_VECTOR *cameraPosition;
    s32 *cameraLevel;
    f32 *angularSpeed;
    f32 lastFrame;
    f32 targetFrame;
    f32 frame;
    f32 speed;
    f32 elapsed;
    f32 step;
    f32 maximumSpeed;
    f32 fraction;
    s32 currentFrames;
    s32 releasePlayer;
    s32 elapsedFrames;
    s32 totalFrames;
    u32 lastFrameIndex;
    u8 launchMode;
    NJS_POINT3 position;
    f32 originY;
    Angle3 angles;
    NJS_VECTOR displacement;
    NJS_VECTOR sideOffset;
    NJS_VECTOR viewOffset;

    work = tp->twp;
    if ((s8)sa2GameState.controllerAndMenuBytes[4] == 1 || (s8)work->mode == 0 ||
        (s8)playertwp[SONIC_JUMP_WORK(tp)->arc.player]->mode == 15 ||
        (playerpwp[SONIC_JUMP_WORK(tp)->arc.player]->item & 0x4000)) {
        FreeTask(tp);
        return;
    }
    if (!(tp->work.l & 2) && (s8)sa2GameState.timeStopMask != 0) {
        return;
    }

    if ((s8)sa2GameState.timeStopMask == 0) {
        tp->work.l &= ~2;
    }
    jump = SONIC_JUMP_WORK(tp);
    if (jump->arc.cameraLevel == -1) {
        SONIC_JUMP_WORK(tp)->arc.cameraLevel = GetActiveCameraTaskLevel(jump->arc.player) + 1;
        cameraLevel = &SONIC_JUMP_WORK(tp)->arc.cameraLevel;
        if (*cameraLevel < 15) {
            *cameraLevel = 15;
        }
        jump = SONIC_JUMP_WORK(tp);
        if (SetCameraTaskLevelFunc(jump->arc.player, jump->arc.cameraLevel, SonicJumpCamera) == NULL) {
            SONIC_JUMP_WORK(tp)->arc.cameraLevel = -1;
        }
    }
    jump = SONIC_JUMP_WORK(tp);
    if ((elapsedFrames = jump->arc.elapsedFrames) > jump->arc.totalFrames) {
        SetInputP(jump->arc.player, 0xF, 0);
        jump = SONIC_JUMP_WORK(tp);
        elapsed = (f32)jump->arc.elapsedFrames;
        releasePlayer = jump->arc.player;
        SetVelocityP(releasePlayer, jump->arc.velocity.x,
                     jump->arc.velocity.y - elapsed * playerpwp[releasePlayer]->p.weight,
                     jump->arc.velocity.z);
        playerpwp[SONIC_JUMP_WORK(tp)->arc.player]->nocontimer = 2;
        work->mode = 0;
        return;
    }

    elapsed = (f32)elapsedFrames;
    displacement.x = SONIC_JUMP_WORK(tp)->arc.velocity.x * elapsed;
    position.x = work->pos.x + displacement.x;
    displacement.z = SONIC_JUMP_WORK(tp)->arc.velocity.z * elapsed;
    position.z = work->pos.z + displacement.z;
    originY = work->pos.y;
    displacement.y = SONIC_JUMP_WORK(tp)->arc.velocity.y * elapsed -
        elapsed * (elapsed * (0.5f * playerpwp[SONIC_JUMP_WORK(tp)->arc.player]->p.weight));
    position.y = originY + displacement.y;
    jump = SONIC_JUMP_WORK(tp);
    currentFrames = jump->arc.elapsedFrames;
    if (currentFrames <= (totalFrames = jump->arc.totalFrames)) {
        fraction = (f32)currentFrames / (f32)totalFrames;
    } else {
        fraction = 1.0f;
    }

    sideOffset.x = jump->arc.side;
    sideOffset.y = 0.0f;
    sideOffset.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &sideOffset, &sideOffset);
    njPopMatrixEx();
    {
        f32 *component = &sideOffset.x;
        *component++ *= fraction;
        *component++ *= fraction;
        *component *= fraction;
    }
    {
        f32 *coordinate = &position.x;
        const f32 *offset = &sideOffset.x;
        *coordinate++ += *offset++;
        *coordinate++ += *offset++;
        *coordinate += *offset;
    }

    cameraPosition = &green_forest_stage_camera_and_task_state_points[SONIC_JUMP_WORK(tp)->arc.player];
    *cameraPosition = position;
    green_forest_stage_camera_and_task_state_float_values_1[SONIC_JUMP_WORK(tp)->arc.player] = fraction;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &position);
    njRotateY(NULL, SONIC_JUMP_WORK(tp)->arc.heading + 0x4000);
    launchMode = work->smode;
    if ((s8)launchMode <= 1) {
        if ((s8)launchMode != 0) {
            viewOffset = green_forest_jungle_leaf_models_points_3;
        } else {
            viewOffset = green_forest_jungle_leaf_models_points_4;
        }
        njRotateZ(NULL, 0x8000 - SONIC_JUMP_WORK(tp)->arc.angle);
        CaptureMatrixGetAngles(NULL, &angles);
        njCalcPoint(NULL, &viewOffset, &position);
    } else {
        CaptureMatrixGetAngles(NULL, &angles);
        njCalcPoint(NULL, &green_forest_jungle_leaf_models_points_5, &position);
    }
    njPopMatrixEx();

    if ((s8)work->smode <= 1) {
        speed = fabsf(SONIC_JUMP_WORK(tp)->arc.angularSpeed);
        if ((s8)work->smode != 0) {
            maximumSpeed = 36.0f;
        } else {
            maximumSpeed = 3.6f;
        }
        speed += 0.8f;
        if (speed > maximumSpeed) {
            speed = maximumSpeed;
        }
        angularSpeed = &SONIC_JUMP_WORK(tp)->arc.angularSpeed;
        *angularSpeed += 0.3f * (speed - *angularSpeed);
        if (tp->work.l & 1) {
            jump = SONIC_JUMP_WORK(tp);
            jump->arc.angle -= (s32)(182.044449f * speed);
        } else {
            jump = SONIC_JUMP_WORK(tp);
            jump->arc.angle += (s32)(182.044449f * speed);
        }
        jump = SONIC_JUMP_WORK(tp);
        playerState = playerpwp[jump->arc.player];
        targetFrame = (f32)(s32)(u16)jump->arc.angle / 65535.0f;
        lastFrameIndex =
            playerMotionCatalog[(s16)playerState->m.plactptr[playerState->m.action].actnum].mot->nbFrame - 1;
        lastFrame = (f32)lastFrameIndex;
        targetFrame *= (f32)lastFrameIndex;
        if ((s16)playerState->m.mtnmode != 2) {
            frame = playerState->m.nframe;
            if (fabsf(targetFrame - frame) >= 0.5f * lastFrame) {
                if (targetFrame > frame) {
                    targetFrame -= lastFrame;
                } else {
                    targetFrame += lastFrame;
                }
            }
            step = targetFrame - frame;
            if (step > 1.0f) {
                step = 1.0f;
            }
            if (step < -1.0f) {
                step = -1.0f;
            }
            frame += step;
            if (frame > lastFrame) {
                frame -= lastFrame;
            }
            if (frame < 0.0f) {
                frame += lastFrame;
            }
            playerState->m.nframe = frame;
        }
    }

    playertwp[SONIC_JUMP_WORK(tp)->arc.player]->ang.x = angles.x;
    playertwp[SONIC_JUMP_WORK(tp)->arc.player]->ang.y = 0x8000 - angles.y;
    playertwp[SONIC_JUMP_WORK(tp)->arc.player]->ang.z = angles.z;
    SetPlayerPositionWithHistory(SONIC_JUMP_WORK(tp)->arc.player, position.x, position.y, position.z);
    jump = SONIC_JUMP_WORK(tp);
    if (jump->arc.elapsedFrames >= (jump->arc.totalFrames / 3) * 2 && (s8)work->smode == 1) {
        SetInputP(jump->arc.player, 9, 0xC6);
        work->smode = 2;
    }
    jump = SONIC_JUMP_WORK(tp);
    if (jump->arc.elapsedFrames >= jump->arc.totalFrames / 3 && (s8)work->smode == 0) {
        work->smode = 1;
        if (tp->work.l & 1) {
            SetInputP(SONIC_JUMP_WORK(tp)->arc.player, 9, 0xC4);
        } else {
            SetInputP(SONIC_JUMP_WORK(tp)->arc.player, 9, 0xC5);
        }
    }
    jump = SONIC_JUMP_WORK(tp);
    ++jump->arc.elapsedFrames;
}

task *CreateSonicJumpTask(s32 player, const NJS_POINT3 *start, const NJS_POINT3 *end)
{
    NJS_VECTOR direction;
    task *tp = CreateElementalTask(2, 2, ObjectSonicJump, green_forest_object_sonic_jump_text);
    if (tp) {
        f32 *component = &direction.x;
        const f32 *dest = &end->x;
        const f32 *origin = &start->x;
        *component++ = *dest++ - *origin++;
        *component++ = *dest++ - *origin++;
        *component = *dest - *origin;
        tp->twp->pos = *start;
        tp->twp->scl = *end;
        tp->twp->wtimer = (u16)player;
        tp->twp->ang.y = (s32)(10430.38043493439 * atan2f(direction.x, direction.z));
        tp->work.l = 1;
        if (sa2GameState.timeStopMask)
            tp->work.l |= 2;
    }
    return tp;
}
