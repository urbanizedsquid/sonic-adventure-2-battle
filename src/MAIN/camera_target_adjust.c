#include "assets/main/camera_target_adjust.inc"

#include <MAIN/camera_modes_local.h>

/** Keeps both a player and a requested target in the boss view, easing changes to height, distance, and blend. */
void CameraMode_BOSSPOINT(CameraSystemWork *cameraSystem, OBJ_ADJUSTPARAM *params)
{
    CameraFollowWork **registry = cameraFollowWorkByPlayer;
    NJS_VECTOR target;
    NJS_VECTOR *targetView = &target;
    CameraFollowWork *work = (CameraFollowWork *)params->work;
    NJS_VECTOR position;
    NJS_VECTOR savedTarget;
    NJS_VECTOR playerEye;
    NJS_VECTOR targetDirection;
    NJS_VECTOR sourceTarget;
    NJS_POINT3 targetOffset;
    NJS_VECTOR sideOffset;
    NJS_POINT3 probeBase;
    NJS_POINT3 queryPosition;
    NJS_POINT3 *savedFocus;
    NJS_POINT3 *requestedTarget;
    camcolwk query;
    const camposwk *previousCamera;
    f32 floorHeight;
    f32 priorHeight;
    f32 priorDistance;
    f32 priorBlend;
    f32 previousTargetX;
    f32 previousTargetY;
    f32 previousTargetZ;
    f32 requestX;
    f32 requestY;
    f32 requestZ;
    s32 remaining;
    s32 *counter;
    CameraFollowWork *currentMode;

    playerEye = playertwp[work->player]->pos;
    playerEye.y += cameraFollowEyeHeightOffset;
    savedTarget = *work->request.target;
    priorHeight = work->request.height;
    work->request.height = (f32)((0.1f * (work->request.desired_height - priorHeight)) + priorHeight);
    priorDistance = work->request.distance;
    work->request.distance = (f32)((0.1f * (work->request.desired_distance - priorDistance)) + priorDistance);
    priorBlend = work->request.blend;
    work->request.blend = (f32)((0.1f * (work->request.desired_blend - priorBlend)) + priorBlend);
    sourceTarget = *work->request.target;
    targetView->x = playerEye.x;
    targetView->y = playerEye.y;
    targetView->z = playerEye.z;
    targetDirection.x = playerEye.x - sourceTarget.x;
    targetDirection.y = playerEye.y - sourceTarget.y;
    targetDirection.z = playerEye.z - sourceTarget.z;
    njUnitVector(&targetDirection);
    position.x = (work->request.distance * targetDirection.x) + targetView->x;
    position.y = (work->request.distance * targetDirection.y) + targetView->y;
    position.z = (work->request.distance * targetDirection.z) + targetView->z;
    if ((s32)work->request.mode == 0) {
        position.y += work->request.height;
    }
    vector_subtract(&position, &playerEye, &work->delta);
    work->countdown = (s32)(work->countdown - 1);
    remaining = work->countdown;
    if (remaining < 0) {
        work->countdown = 0;
    } else {
        position.x += (1.0f / 60.0f) * ((f32)remaining * (pCameraLocations[CurrentCameraNumber]->pos.x - position.x));
        {
            f32 previousY = position.y;
            position.y = (1.0f / 60.0f) * ((f32)work->countdown * (pCameraLocations[CurrentCameraNumber]->pos.y - previousY)) + previousY;
        }
        {
            f32 previousZ = position.z;
            position.z = (1.0f / 60.0f) * ((f32)work->countdown * (pCameraLocations[CurrentCameraNumber]->pos.z - previousZ)) + previousZ;
        }
    }
    vector_subtract(work->request.target, &playerEye, &targetOffset);
    if (njScalor(&targetOffset) < 10.0f) {
        vector_add(&playerEye, &work->target_delta, targetView);
    } else {
        const s32 *activeCounter;
        activeCounter = &registry[CurrentCameraNumber]->request.counter;
        requestedTarget = work->request.target;
        requestX = requestedTarget->x;
        targetView->x = ((playerEye.x - requestX) * (1.0f - ((work->request.blend * (f32)(*activeCounter)) / 30.0f))) + requestX;
        requestedTarget = work->request.target;
        requestY = requestedTarget->y;
        targetView->y = ((playerEye.y - requestY) * (1.0f - ((work->request.blend * (f32)(*activeCounter)) / 30.0f))) + requestY;
        requestedTarget = work->request.target;
        requestZ = requestedTarget->z;
        targetView->z = ((playerEye.z - requestZ) * (1.0f - ((work->request.blend * (f32)(*activeCounter)) / 30.0f))) + requestZ;
        targetView->y = (work->request.offset * (1.0f - ((f32)(*activeCounter) / 30.0f))) + targetView->y;
        vector_subtract(work->request.target, &playerEye, &work->target_delta);
    }
    currentMode = registry[CurrentCameraNumber];
    if ((s32)currentMode->request.mode != 0) {
        currentMode->request.counter = (s32)(currentMode->request.counter - 1);
        counter = &registry[CurrentCameraNumber]->request.counter;
        if (*counter <= 0) {
            *counter = 0;
        }
    } else {
        currentMode->request.counter = (s32)(currentMode->request.counter + 1);
        counter = &registry[CurrentCameraNumber]->request.counter;
        if (*counter >= 0x1E) {
            *counter = 0x1E;
        }
    }
    sideOffset = camera_mode_bosspoint_negative_z_axis;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njRotateY(NULL, 0x4000 - playertwp[work->player]->ang.y);
    njCalcVector(NULL, &sideOffset, &sideOffset);
    njPopMatrix(1);
    vector_add(&playerEye, &sideOffset, &probeBase);
    queryPosition = probeBase;
    query.pos_curr = queryPosition;
    query.pos_curr.y += 10.0f;
    query.pos_next = queryPosition;
    query.pos_next.y -= 10.0f;
    query.attrmask = 0;
    if (TraceCameraAndGetDisplacement(&query) != 0) {
        if (position.y < (floorHeight = query.pos_hit.y + playerpwp[work->player]->p.eyes_height)) {
            position.y = floorHeight;
        }
    }
    if ((s32)params->timer > 0xA) {
        previousCamera = pCameraLocations[CurrentCameraNumber];
        previousTargetX = previousCamera->tgt.x;
        currentCameraControlWork.tgt.x = (0.2f * (targetView->x - previousTargetX)) + previousTargetX;
        previousTargetY = previousCamera->tgt.y;
        currentCameraControlWork.tgt.y = (0.2f * (targetView->y - previousTargetY)) + previousTargetY;
        previousTargetZ = previousCamera->tgt.z;
        currentCameraControlWork.tgt.z = (0.2f * (targetView->z - previousTargetZ)) + previousTargetZ;
    } else {
        currentCameraControlWork.tgt = *targetView;
    }
    currentCameraControlWork.pos = position;
    *work->request.target = savedTarget;
    if (playertwp[work->player]->flag & 3) {
        savedFocus = work->request.target;
        work->saved_target = *savedFocus;
    }
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.colflag = work->request.flags.bytes.collision;
    currentCameraControlWork.timer = work->request.flags.bytes.timer;
}

void SetCameraTargetPlayer(s32 player)
{
    cameraFollowWorkByPlayer[0]->player = player;
}

void SetCameraFollowMode(s32 player, s32 requestedMode)
{
    s32 *mode = &cameraFollowWorkByPlayer[player]->request.mode;

    if (requestedMode != *mode) {
        *mode = requestedMode;
    }
}

/** Sets the framing targets that the active boss view eases toward. */
void SetCameraFollowTarget(s32 cameraIndex, f32 height, f32 distance, f32 blend)
{
    CameraFollowWork **follow;

    follow = &cameraFollowWorkByPlayer[cameraIndex];
    (*follow)->request.desired_height = height;
    (*follow)->request.desired_distance = distance;
    (*follow)->request.desired_blend = blend;
}

/** Starts the boss follow override with the caller's target and framing parameters. */
s32 StartCameraFollow(s32 player, const CameraFollowRequest *request)
{
    OBJ_CAMERAPARAM *param;
    CameraFollowWork **slot;
    CameraFollowWork *work;
    if (GetCameraTaskMode(player, GetActiveCameraTaskLevel(player)) == 0x13)
        ClearCameraTaskLevel(player, GetActiveCameraTaskLevel(player));
    param = PushCameraTaskMode(player, 0x10);
    if (param == NULL) return 0;
    SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), request->adjust);
    work = (CameraFollowWork *)param->work;
    work->request = *request;
    work->countdown = 0;
    work->player = CurrentCameraNumber;
    slot = &cameraFollowWorkByPlayer[player];
    *slot = work;
    SetCameraFollowTarget(player, work->request.height, work->request.distance, work->request.blend);
    (*slot)->request.counter = 0x1E;
    cameraFollowEyeHeightOffset = 0.0f;
    return 1;
}

f32 cameraFollowEyeHeightOffset;

const NJS_VECTOR camera_mode_bosspoint_negative_z_axis = {
ASSET_camera_mode_bosspoint_negative_z_axis
};
