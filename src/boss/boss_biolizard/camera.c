#include "assets/boss_last1D/camera.inc"

#include "src/boss/boss_biolizard/assets/camera_parameters.inc"

#include <MAIN/camera_modes_local.h>
#include <MAIN/camera_request_api.h>
#include <include/boss/boss_biolizard/camera_control.h>

extern CameraMotionInput boss_last1_camera_parameters_camera_motion_input_values[3];
// Start the intro camera motion a quarter turn from the aim heading.
void BL1CameraStartIntro(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    CameraMotionInput request = boss_last1_camera_parameters_camera_motion_input_values[0];

    request.yaw = BL1GetAimHeading() + 0x4000;
    BL1CameraApplyPose(tp, &work->poses[3]);
    request.origin = work->output;
    StartCameraMotion(0, &request);
    work->flags &= ~CAMERA_LOCK_HEIGHT;
    work->flags &= ~CAMERA_FOLLOW_POSE;
}
// Return to the follow pose and lock its height when the intro ends.
void BL1CameraEndIntro(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;

    ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
    BL1CameraApplyPose(tp, &work->poses[1]);
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 10);
    work->flags |= CAMERA_FOLLOW_POSE;
    work->flags |= CAMERA_LOCK_HEIGHT;
    work->mode = 2;
}
// Start the attack camera motion from the current pose output.
void BL1CameraStartAttackMotion(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    CameraMotionInput request = boss_last1_camera_parameters_camera_motion_input_values[1];

    request.yaw = BL1GetAimHeading() + 0x4000;
    BL1CameraApplyPose(tp, &work->poses[3]);
    request.origin = work->output;
    StartCameraMotion(0, &request);
    work->flags &= ~CAMERA_LOCK_HEIGHT;
    work->flags &= ~CAMERA_FOLLOW_POSE;
    work->mode = 5;
}

#include <MAIN/camera_shake_api.h>
#include <MAIN/camera_modes_local.h>
#include <include/boss/boss_biolizard/control.h>
#include <MAIN/camera_request_api.h>
#include <samt/sonic/camera.h>

#include <include/boss/boss_biolizard/camera_control.h>

typedef struct Last1FollowWork {
    s32 timer;
    s32 player;
    NJS_VECTOR direction;
    NJS_VECTOR anchorDirection;
    NJS_POINT3 grounded;
    NJS_POINT3 target;
    NJS_POINT3 *position;
    CameraFollowRequest follow;
} Last1FollowWork;

size_assert(Last1FollowWork, 0x6C);
extern CameraFollowRequest boss_last1_camera_parameters_camera_follow_request_values[3];
extern CameraMotionInput boss_last1_camera_parameters_camera_motion_input_values[3];
extern char boss_last1_bl2_boss_point_camera_exec_name[];
extern task *camera_task_pointer;
extern f32 camera_float_state;
extern Last1FollowWork *camera_word_state_01[];
extern OBJ_CAMERAPARAM *camera_word_state_02[];
void BL1AddVectors(NJS_POINT3 *, const NJS_POINT3 *, const NJS_VECTOR *);
s32 GetActiveCameraTaskLevel(s32);
s32 GetCameraTaskMode(s32, s32);
void ClearCameraTaskLevel(s32, s32);
BOOL SetCameraAdjustMode(s32, s32, s32);
OBJ_CAMERAPARAM *CameraSetCollisionCameraFunc(s32, FN_CAMERA);
void BL1CameraOffsetTargetFromPlayer(task *);
void BL1CameraSetPoseAndAdjust(task *, const Last1CameraRecord *, s32);
void BL1SetFollowCameraParameters(s32, f32, f32, f32);
void BL1FollowCameraCallback(CameraSystemWork *, OBJ_CAMERAPARAM *);
void BL2BossPointCameraExec(task *);
task *CreateBL2BossPointCamera(CameraFollowRequest *);

#include <MAIN/camera_position_api.h>
extern camcontwk currentCameraControlWork;

void BL1CameraEnterPlayerFollow(task *tp, u8 mode)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
    BL1AddVectors(work->output, work->pose.point, &work->pose.offset);
    if ((s8)mode == 7) {
        const CameraFollowRequest *data =
            &boss_last1_camera_parameters_camera_follow_request_values[2];
        BL1CameraApplyPose(tp, &work->poses[4]);
        BL1SetFollowCameraParameters(0, data->height, data->distance, data->blend);
        work->height = 150.0f;
    } else {
        const CameraFollowRequest *data =
            &boss_last1_camera_parameters_camera_follow_request_values[1];
        BL1SetFollowCameraParameters(0, data->height, data->distance, data->blend);
        work->height = 20.0f;
    }
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 9);
    work->flags |= CAMERA_FOLLOW_POSE;
    work->flags |= CAMERA_LOCK_HEIGHT;
    work->flags |= CAMERA_UPDATE_DIRECTION;
    work->mode = 6;
}

void BL1CameraFollowNearSide(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    BL1CameraSetPoseAndAdjust(tp, &work->poses[1], 9);
    work->height = 20.0f;
    work->flags |= CAMERA_FOLLOW_POSE;
    work->flags |= CAMERA_LOCK_HEIGHT;
    work->mode = 2;
}

void BL1CameraFollowFarSide(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    BL1CameraSetPoseAndAdjust(tp, &work->poses[2], 9);
    work->height = 20.0f;
    work->flags |= CAMERA_FOLLOW_POSE;
    work->flags |= CAMERA_LOCK_HEIGHT;
    work->mode = 3;
}

void BL1CameraSelectFollowSide(task *tp, s32 request)
{
    if ((s8)request == 1)
        BL1CameraFollowNearSide(tp);
    else if ((s8)request == 2)
        BL1CameraFollowFarSide(tp);
}

void BL1CameraFollowAttackPose(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    BL1CameraSetPoseAndAdjust(tp, &work->poses[1], 9);
    work->height = 20.0f;
    work->flags |= CAMERA_FOLLOW_POSE;
    work->flags |= CAMERA_LOCK_HEIGHT;
    work->mode = 4;
}

void BL1CameraFollowGroundPlayer(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    BL1CameraSetPoseAndAdjust(tp, &work->poses[5], 9);
    work->height = 20.0f;
    work->flags |= CAMERA_FOLLOW_POSE;
    work->flags |= CAMERA_LOCK_HEIGHT;
    work->mode = 8;
}

void BL1CameraFollowAirbornePlayer(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    BL1CameraSetPoseAndAdjust(tp, &work->poses[4], 9);
    work->height = 160.0f;
    work->flags |= CAMERA_FOLLOW_POSE;
    work->flags |= CAMERA_LOCK_HEIGHT;
    work->mode = 9;
}

void BL1CameraLockLowTarget(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    BL1CameraSetPoseAndAdjust(tp, &work->poses[4], 9);
    work->height = 20.0f;
    work->flags |= CAMERA_LOCK_HEIGHT;
    work->mode = 6;
}

void BL1CameraLockHighTarget(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    BL1CameraSetPoseAndAdjust(tp, &work->poses[4], 9);
    work->height = 130.0f;
    work->flags |= CAMERA_LOCK_HEIGHT;
    work->mode = 7;
}

void BL1CameraStartLaunchMotion(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    CameraMotionInput request = boss_last1_camera_parameters_camera_motion_input_values[2];
    request.yaw = BL1GetAimHeading() + 0x4000;
    BL1CameraApplyPose(tp, &work->poses[3]);
    request.origin = work->output;
    StartCameraMotion(0, &request);
    work->flags &= ~CAMERA_LOCK_HEIGHT;
    work->flags &= ~CAMERA_FOLLOW_POSE;
    work->mode = 11;
}

void BL1CameraShake(u16 duration, f32 intensity)
{
    StartCameraShake(0, intensity, duration);
}

void BL1CameraOffsetTargetFromPlayer(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    NJS_POINT3 direction;
    NJS_POINT3 position;
    NJS_POINT3 output;
    BL1AddVectors(&position, work->pose.point, &work->pose.offset);
    SubtractVectors(&position, &playertwp[0]->pos, &direction);
    direction.y = 0.0f;
    if (!(njScalor(&direction) < 30.0f)) {
        njUnitVector(&direction);
        direction.x *= 30.0f;
        direction.y *= 30.0f;
        direction.z *= 30.0f;
        AddVectors(&position, &direction, &output);
        output.y = position.y;
        *work->output = output;
    }
}

void BL1CameraSetPoseAndAdjust(task *tp, const Last1CameraRecord *request, s32 action)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    s32 index;
    work->pose.point = request->point;
    work->pose.offset = request->offset;
    index = GetActiveCameraTaskLevel(0);
    SetCameraAdjustMode(0, index, (s16)action);
}

void BL1CameraApplyPose(task *tp, const Last1CameraRecord *request)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    work->pose.point = request->point;
    work->pose.offset = request->offset;
    BL1AddVectors(work->output, work->pose.point, &work->pose.offset);
}

void HoldBiolizardCameraPose1(task *unusedTask)
{
}

void HoldBiolizardCameraPose2(task *unusedTask)
{
}

void BL1CameraCheckPlayerTakeoff(task *tp)
{
    taskwk *player = playertwp[0];
    if (player->mode == 71 || player->pos.y > 60.0f)
        BL1CameraFollowAirbornePlayer(tp);
}

void BL1CameraCheckPlayerLanding(task *tp)
{
    taskwk *player;
    ((Last1CameraControl *)tp->mwp)->flags |= CAMERA_UPDATE_DIRECTION;
    player = playertwp[0];
    if (player->mode != 71 && player->pos.y < 50.0f)
        BL1CameraFollowGroundPlayer(tp);
}

void BL1CameraRestoreFollowAfterDelay(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    if (work->timer) {
        --work->timer;
        if (work->timer == 0) {
            BL1CameraSetPoseAndAdjust(tp, &work->poses[1], 12);
            work->flags |= CAMERA_FOLLOW_POSE;
            work->flags &= ~CAMERA_LOCK_HEIGHT;
        }
    }
}

void BL1CameraCheckHighTarget(task *tp)
{
    if ((s8)BL1GetAttackKind() != 7 && playertwp[0]->pos.y > 130.0f)
        BL1CameraLockHighTarget(tp);
}

void BL1CameraCheckLowTarget(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    if ((s8)BL1GetAttackKind() != 7) {
        if (playertwp[0]->pos.y < 110.0f)
            BL1CameraLockLowTarget(tp);
    } else
        work->flags |= CAMERA_UPDATE_DIRECTION;
}

s8 BL1CameraSelectBossState(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;
    s8 mode = (s8)work->owner->mode;

    if (mode == work->previousMode)
        return work->mode;
    if (mode == 11 || work->previousMode == 11)
        return work->mode;
    switch (work->previousMode) {
    case 1:
        BL1CameraEndIntro(tp);
        return work->mode;
    case 9: {
        const CameraFollowRequest *follow =
            &boss_last1_camera_parameters_camera_follow_request_values[0];
        BL1SetFollowCameraParameters(0, follow->height, follow->distance, follow->blend);
        break;
    }
    }
    switch (mode) {
    case 0:
        work->mode = 0;
        break;
    case 1:
        work->mode = 1;
        BL1CameraStartIntro(tp);
        break;
    case 4:
        if (BL1GetArenaAngleDistance(work->poses[1].point, &playertwp[0]->pos) > 0x4000)
            BL1CameraFollowFarSide(tp);
        else
            BL1CameraFollowNearSide(tp);
        break;
    case 7:
        BL1CameraFollowAttackPose(tp);
        break;
    case 8:
        BL1CameraFollowGroundPlayer(tp);
        break;
    case 10:
        work->timer = 30;
        work->mode = 10;
        break;
    }
    return work->mode;
}

void BL1CameraControlExec(task *tp)
{
    Last1CameraControl *work = (Last1CameraControl *)tp->mwp;

    switch (BL1CameraSelectBossState(tp)) {
    case 2:
        HoldBiolizardCameraPose1(tp);
        break;
    case 3:
        HoldBiolizardCameraPose2(tp);
        break;
    case 6:
        BL1CameraCheckHighTarget(tp);
        break;
    case 7:
        BL1CameraCheckLowTarget(tp);
        break;
    case 8:
        BL1CameraCheckPlayerTakeoff(tp);
        break;
    case 9:
        BL1CameraCheckPlayerLanding(tp);
        break;
    case 10:
        BL1CameraRestoreFollowAfterDelay(tp);
        break;
    }
    if (work->flags & CAMERA_FOLLOW_POSE) {
        if (work->flags & CAMERA_UPDATE_DIRECTION) {
            BL1CameraOffsetTargetFromPlayer(tp);
            work->flags &= ~CAMERA_UPDATE_DIRECTION;
        } else {
            BL1AddVectors(work->output, work->pose.point, &work->pose.offset);
        }
    }
    if (work->flags & CAMERA_LOCK_HEIGHT)
        work->output->y = work->height;
    work->previousMode = (s8)work->owner->mode;
}



void BL1CameraControlDestroy(task *tp)
{
}


task *CreateBL1CameraControl(task *parent, taskwk *owner, NJS_POINT3 *output,
                             const Last1CameraRecord *poses)
{
    task *tp;
    Last1CameraControl *work;
    u8 cameraFrame
        [4]; // stack padding
    CameraFollowRequest *follow;

    if (parent == NULL)
        return;
    tp = CreateChildTask(0, BL1CameraControlExec, parent);
    if (tp == NULL)
        return;
    work = syCalloc(1, sizeof(*work));
    if (work == NULL) {
        // DEV: original bug. When camera work allocation fails, FreeTask leaves the child pointer in r3 through the constructor return.
        FreeTask(tp);
        return;
    }
    tp->mwp = (motionwk *)work;
    work->previousMode = 0;
    work->owner = owner;
    work->output = output;
    work->poses = poses;
    work->pose.point = poses[0].point;
    work->pose.offset = poses[0].offset;
    work->blend = 40.0f;
    follow = &boss_last1_camera_parameters_camera_follow_request_values[0];
    follow->target = work->output;
    CreateBL2BossPointCamera(follow);
    tp->dest = BL1CameraControlDestroy;
    return tp;
}

void BL1ClearActiveCamera(void)
{
    s32 action = GetActiveCameraTaskLevel(0);
    ClearCameraTaskLevel(0, action);
}

s32 BL1InstallFollowCamera(s32 player, const CameraFollowRequest *request, task *tp)
{
    OBJ_CAMERAPARAM *camera;
    Last1FollowWork *work;
    if (GetCameraTaskMode(player, GetActiveCameraTaskLevel(player)) == 19)
        ClearCameraTaskLevel(player, GetActiveCameraTaskLevel(player));
    camera = CameraSetCollisionCameraFunc(player, BL1FollowCameraCallback);
    if (!camera)
        return 0;
    SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), request->adjust);
    work = (Last1FollowWork *)camera->work;
    work->follow = *request;
    work->timer = 0;
    work->player = CurrentCameraNumber;
    camera_word_state_01[player] = work;
    camera_word_state_02[player] = camera;
    BL1SetFollowCameraParameters(player, work->follow.height, work->follow.distance,
                                 work->follow.blend);
    camera_word_state_01[player]->follow.counter = 30;
    work->position = &tp->twp->pos;
    camera_float_state = 0.0f;
    return 1;
}

void BL1SetFollowCameraParameters(s32 player, f32 height, f32 distance, f32 blend)
{
    camera_word_state_01[player]->follow.desired_height = height;
    camera_word_state_01[player]->follow.desired_distance = distance;
    camera_word_state_01[player]->follow.desired_blend = blend;
}

void BL1FollowCameraCallback(CameraSystemWork *system, OBJ_CAMERAPARAM *camera)
{
    Last1FollowWork *work = (Last1FollowWork *)camera_word_state_02[0]->work;
    camcontwk *control = &currentCameraControlWork;
    control->tgt = work->target;
    control->pos = *work->position;
    control->tgtmode = 0;
    control->ang.z = 0;
    control->colflag = work->follow.flags.bytes.collision;
    control->timer = work->follow.flags.bytes.timer;
}

static const CCL_INFO BossLast1CameraCollisionShapes[] = {{0, 0, 0x10, 0x0C, 0, {0, 0, 0}, 10.0f}};
static const NJS_VECTOR BossLast1CameraVectors = {ASSET_BossLast1CameraVectors};

#pragma push
#pragma opt_dead_assignments off
void BL2BossPointCameraExec(task *tp)
{
    NJS_POINT3 *target;
    taskwk *taskWork = tp->twp;
    OBJ_CAMERAPARAM *camera = camera_word_state_02[0];
    Last1FollowWork *work = (Last1FollowWork *)camera->work;
    const camposwk *location;
    taskwk *player;
    NJS_POINT3 targetPoint;
    NJS_POINT3 desired;
    NJS_POINT3 savedAnchor;
    NJS_POINT3 playerPoint;
    NJS_VECTOR direction;
    NJS_POINT3 anchor;
    NJS_VECTOR anchorDelta;
    NJS_VECTOR offset;
    NJS_POINT3 probe;
    f32 targetX;
    f32 targetY;
    f32 targetZ;
    u8 updateFrame
        [16]; // stack padding
    camcolwk query;
    f32 minimum;

    if (sa2GameState.timeStopMask)
        return;
    player = playertwp[work->player];
    playerPoint = player->pos;
    playerPoint.y += camera_float_state;
    savedAnchor = *work->follow.target;
    work->follow.height += 0.1f * (work->follow.desired_height - work->follow.height);
    work->follow.distance += 0.1f * (work->follow.desired_distance - work->follow.distance);
    work->follow.blend += 0.1f * (work->follow.desired_blend - work->follow.blend);
    anchor = *work->follow.target;
    targetX = playerPoint.x;
    (target = &targetPoint)->x = targetX;
    targetY = playerPoint.y;
    target->y = targetY;
    targetZ = playerPoint.z;
    target->z = targetZ;
    direction.x = targetX - anchor.x;
    direction.y = targetY - anchor.y;
    direction.z = targetZ - anchor.z;
    njUnitVector(&direction);
    desired.x = target->x + work->follow.distance * direction.x;
    desired.y = target->y + work->follow.distance * direction.y;
    desired.z = target->z + work->follow.distance * direction.z;
    if (!work->follow.mode)
        desired.y += work->follow.height;
    vector_subtract(&desired, &playerPoint, &work->direction);
    work->timer--;
    if (work->timer < 0) {
        work->timer = 0;
    } else {
        desired.x += (1.0f / 60.0f) *
                     ((f32)work->timer *
                      ((location = pCameraLocations[CurrentCameraNumber])->pos.x - desired.x));
        desired.y += (1.0f / 60.0f) * ((f32)work->timer * (location->pos.y - desired.y));
        desired.z += (1.0f / 60.0f) * ((f32)work->timer * (location->pos.z - desired.z));
    }
    vector_subtract(work->follow.target, &playerPoint, &anchorDelta);
    if (njScalor(&anchorDelta) < 20.0f) {
        vector_add(&playerPoint, &work->anchorDirection, target);
    } else {
        s32 *counter;
        target->x =
            work->follow.target->x +
            (playerPoint.x - work->follow.target->x) *
                (1.0f - work->follow.blend * (f32) *
                            (counter = &camera_word_state_01[CurrentCameraNumber]->follow.counter) /
                            30.0f);
        target->y =
            work->follow.target->y + (playerPoint.y - work->follow.target->y) *
                                         (1.0f - work->follow.blend * (f32)*counter / 30.0f);
        target->z =
            work->follow.target->z + (playerPoint.z - work->follow.target->z) *
                                         (1.0f - work->follow.blend * (f32)*counter / 30.0f);
        target->y += work->follow.offset * (1.0f - (f32)*counter / 30.0f);
        vector_subtract(work->follow.target, &playerPoint, &work->anchorDirection);
    }
    if (camera_word_state_01[CurrentCameraNumber]->follow.mode) {
        s32 *counter;
        camera_word_state_01[CurrentCameraNumber]->follow.counter--;
        counter = &camera_word_state_01[CurrentCameraNumber]->follow.counter;
        if (*counter <= 0)
            *counter = 0;
    } else {
        s32 *counter;
        camera_word_state_01[CurrentCameraNumber]->follow.counter++;
        counter = &camera_word_state_01[CurrentCameraNumber]->follow.counter;
        if (*counter >= 30)
            *counter = 30;
    }
    offset = BossLast1CameraVectors;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njRotateY(NULL, 0x4000 - playertwp[work->player]->ang.y);
    njCalcVector(NULL, &offset, &offset);
    njPopMatrix(1);
    vector_add(&playerPoint, &offset, &probe);
    query.pos_curr = probe;
    query.pos_curr.y += 10.0f;
    query.pos_next = probe;
    query.pos_next.y -= 10.0f;
    query.attrmask = 0;
    if (TraceCameraAndGetDisplacement(&query)) {
        if (desired.y < (minimum = query.pos_hit.y + playerpwp[work->player]->p.eyes_height))
            desired.y = minimum;
    }
    if ((s32)camera->timer > 10) {
        f32 cameraX = pCameraLocations[CurrentCameraNumber]->tgt.x;
        work->target.x = cameraX + 0.2f * (target->x - cameraX);
        {
            f32 cameraY = pCameraLocations[CurrentCameraNumber]->tgt.y;
            work->target.y = cameraY + 0.2f * (target->y - cameraY);
        }
        {
            f32 cameraZ = pCameraLocations[CurrentCameraNumber]->tgt.z;
            work->target.z = cameraZ + 0.2f * (target->z - cameraZ);
        }
    } else {
        work->target = *target;
    }
    taskWork->pos = desired;
    *work->follow.target = savedAnchor;
    if (playertwp[work->player]->flag & 3)
        work->grounded = *work->follow.target;
    CCL_Entry(tp);
}
#pragma pop

void BL2BossPointCameraExec_Destroy(task *tp)
{
    camera_task_pointer = NULL;
}

task *CreateBL2BossPointCamera(CameraFollowRequest *input)
{
    task *tp;
    if (camera_task_pointer)
        return NULL;
    tp = CreateElementalTask(3, 2, BL2BossPointCameraExec,
                             boss_last1_bl2_boss_point_camera_exec_name);
    if (!tp)
        return NULL;
    tp->dest = BL2BossPointCameraExec_Destroy;
    BL1InstallFollowCamera(0, input, tp);
    CCL_Init(tp, (CCL_INFO *)BossLast1CameraCollisionShapes, 1, 5);
    camera_task_pointer = tp;
    return tp;
}

OBJ_CAMERAPARAM *camera_word_state_02[1];
Last1FollowWork *camera_word_state_01[1];
f32 camera_float_state;
task *camera_task_pointer;

char boss_last1_bl2_boss_point_camera_exec_name[23] __attribute__((aligned(4))) =
    "BL2BossPointCameraExec";
