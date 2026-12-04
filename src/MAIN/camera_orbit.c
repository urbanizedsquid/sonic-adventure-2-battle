/** Provides staged boss-intro orbits and a boss camera positioned relative to two live points. */
#include "assets/main/camera_orbit.inc"

#include <MAIN/camera_modes_local.h>

/** Moves to the requested distance, rotates around the boss target, and then returns control to the previous camera. */
void CameraMode_BOSSINIT(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust)
{
    CameraOrbitWork *work = (CameraOrbitWork *)adjust->work;
    s32 phase;
    s32 player;
    f32 progress;
    NJS_VECTOR orbitOffset;
    f32 secondDistance;
    f32 weight;

    if ((s32)work->phase == 0) {
        work->phase = 1;
    }
    work->time = (f32)(work->time + work->request.speed);
    if (work->time > 60.0f) {
        work->phase = 2;
    }
    if (work->time > 240.0f) {
        work->phase = 3;
    }
    if (work->time > 360.0f) {
        work->phase = 4;
    }
    phase = work->phase;
    switch (phase) { /* irregular */
    case 1:
        secondDistance = work->request.second_distance;
        progress = (1.0f / 60.0f) * work->time;
        weight = 1.0f - progress;
        orbitOffset.x = weight * (work->request.first_distance - secondDistance) + secondDistance;
        orbitOffset.y = 0.0f;
        orbitOffset.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, work->request.yaw);
        njCalcVector(NULL, &orbitOffset, &orbitOffset);
        __memcpy(&currentCameraControlWork.pos, work->request.target, sizeof(NJS_POINT3));
        __memcpy(&currentCameraControlWork.tgt, work->request.target, sizeof(NJS_POINT3));
        vector_add(&currentCameraControlWork.pos, &orbitOffset, &currentCameraControlWork.pos);
        njPopMatrixEx();
        break;
    case 2:
    case 3:
        if (phase == 2)
            weight = (1.0f / 180.0f) * (work->time - 60.0f);
        else
            weight = 1.0f;
        orbitOffset.x = work->request.second_distance;
        orbitOffset.y = 0.0f;
        orbitOffset.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, (s32)(((f32)work->request.rotation * weight) + (f32)work->request.yaw));
        njCalcVector(NULL, &orbitOffset, &orbitOffset);
        __memcpy(&currentCameraControlWork.pos, work->request.target, sizeof(NJS_POINT3));
        __memcpy(&currentCameraControlWork.tgt, work->request.target, sizeof(NJS_POINT3));
        vector_add(&currentCameraControlWork.pos, &orbitOffset, &currentCameraControlWork.pos);
        njPopMatrixEx();
        break;
    case 4:
        player = work->player;
        ClearCameraTaskLevel(player, GetActiveCameraTaskLevel(player));
        SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), 0);
        break;
    }
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.timer = 0;
}

/** Starts a boss orbit, replacing the temporary fixed view if it is active. */
s32 StartCameraOrbit(s32 player, const CameraOrbitRequest *request)
{
    OBJ_CAMERAPARAM *param;
    CameraOrbitWork *work;
    if (GetCameraTaskMode(player, GetActiveCameraTaskLevel(player)) == 0x13)
        ClearCameraTaskLevel(player, GetActiveCameraTaskLevel(player));
    param = PushCameraTaskMode(player, 0xF);
    if (param == NULL) return 0;
    SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), 0);
    work = (CameraOrbitWork *)param->work;
    work->time = 0.0f;
    work->request = *request;
    work->phase = 0;
    work->player = player;
    return 1;
}

#include <MAIN/camera_modes_local.h>

// Original owns the global records; mode-specific views use the SDK work arrays.

/** Aims at the player from a position offset away from the weighted midpoint of two anchors. */
void CameraMode_BOSSKLAMATH(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust)
{
    CameraTwoPointWork *work = (CameraTwoPointWork *)adjust->work;
    NJS_VECTOR direction;
    typedef struct CameraHorizontalBlend {
        f32 x;
        f32 z;
        f32 second_weight;
        f32 first_weight;
    } CameraHorizontalBlend;
    size_assert(CameraHorizontalBlend, 16)
    CameraHorizontalBlend blend;
    f32 horizontal_distance;
    taskwk *player;
    NJS_POINT3 *first;
    NJS_POINT3 *second;

    if ((s32)adjust->timer == 0) {
        work->height = (f32)camera_mode_bossklamath_float_zero;
    }
    second = work->request.second;
    first = work->request.first;
    blend.second_weight = work->request.blend;
    player = playertwp[CurrentCameraNumber];
    blend.first_weight = camera_mode_bossklamath_float_one - blend.second_weight;
    blend.x = (second->x * blend.second_weight) + (first->x * blend.first_weight);
    blend.z = (second->z * blend.second_weight) + (first->z * blend.first_weight);
    currentCameraControlWork.tgt.x = player->pos.x;
    currentCameraControlWork.tgt.y = player->pos.y;
    currentCameraControlWork.tgt.z = player->pos.z;
    direction.x = player->pos.x - blend.x;
    direction.y = camera_mode_bossklamath_float_zero;
    direction.z = player->pos.z - blend.z;
    njUnitVector(&direction);
    currentCameraControlWork.pos.x = (work->request.distance * direction.x) + currentCameraControlWork.tgt.x;
    currentCameraControlWork.pos.y = work->request.height + currentCameraControlWork.tgt.y;
    currentCameraControlWork.pos.z = (work->request.distance * direction.z) + currentCameraControlWork.tgt.z;
    work->height = (f32)(work->height * klamathCameraHeightOffsetFactor);
    currentCameraControlWork.pos.y -= work->height;
    direction.x = currentCameraControlWork.pos.x - blend.x;
    direction.y = camera_mode_bossklamath_float_zero;
    direction.z = currentCameraControlWork.pos.z - blend.z;
    horizontal_distance = njUnitVector(&direction);
    currentCameraControlWork.tgt.y += (work->request.height * (horizontal_distance - work->request.distance)) / horizontal_distance;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = work->request.flags.bytes.collision;
    currentCameraControlWork.timer = work->request.flags.bytes.timer;
}

/** Starts the two-anchor camera and installs the caller's requested transition. */
s32 StartCameraTargetMode(s32 player, const CameraTwoPointRequest *request)
{
    OBJ_CAMERAPARAM *param;
    CameraTwoPointWork *work;
    if (GetCameraTaskMode(player, GetActiveCameraTaskLevel(player)) == 0x13)
        ClearCameraTaskLevel(player, GetActiveCameraTaskLevel(player));
    param = PushCameraTaskMode(player, 0x15);
    if (param == NULL) return 0;
    SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), request->adjust);
    work = (CameraTwoPointWork *)param->work;
    work->request = *request;
    cameraTwoPointWorkByPlayer[player] = work;
    return 1;
}


camcontwk easySetCameraControls[4];
s32 carmelCameraLastPlayerMode[8];
CameraFollowWork *cameraFollowWorkByPlayer[4];
CameraTwoPointWork *cameraTwoPointWorkByPlayer[4];

const f32 camera_mode_bossklamath_float_zero =
ASSET_camera_mode_bossklamath_float_zero
;
const f32 camera_mode_bossklamath_float_one =
ASSET_camera_mode_bossklamath_float_one
;
const f32 klamathCameraHeightOffsetFactor =
ASSET_klamathCameraHeightOffsetFactor
;
