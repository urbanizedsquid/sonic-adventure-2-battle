#include <MAIN/camera_algorithms_local.h>

/** Looks at a point along the supplied segment and backs away in proportion to the distance between its endpoints. */
void CameraMode_SS(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    f32 smoothing;
    CameraSegmentInput *work = (CameraSegmentInput *)param->work;
    NJS_POINT3 *start = work->start;
    NJS_POINT3 *end = work->end;
    const camposwk *previous;
    f32 distance;
    NJS_POINT3 startPosition;
    NJS_VECTOR direction;
    NJS_VECTOR separation;
    NJS_POINT3 previousPosition;

    currentCameraControlWork.tgtmode = CAMTGT_NORMAL;
    currentCameraControlWork.colflag = TRUE;
    currentCameraControlWork.timer = 0;
    startPosition.x = start->x;
    currentCameraControlWork.tgt.x = work->fraction * (end->x - startPosition.x) + startPosition.x;
    startPosition.y = start->y;
    currentCameraControlWork.tgt.y = work->fraction * (end->y - startPosition.y) + startPosition.y;
    startPosition.z = start->z;
    currentCameraControlWork.tgt.z = work->fraction * (end->z - startPosition.z) + startPosition.z;
    previous = pCameraLocations[CurrentCameraNumber];
    direction.x = previous->pos.x - previous->tgt.x;
    direction.y = previous->pos.y - previous->tgt.y;
    direction.z = previous->pos.z - previous->tgt.z;
    vector_subtract(start, end, &separation);
    distance = njScalor(&separation);
    njUnitVector(&direction);
    direction.y = 0.5f;
    njUnitVector(&direction);
    currentCameraControlWork.pos.x = distance * direction.x + currentCameraControlWork.tgt.x;
    currentCameraControlWork.pos.y = distance * direction.y + currentCameraControlWork.tgt.y;
    currentCameraControlWork.pos.z = distance * direction.z + currentCameraControlWork.tgt.z;
    previous = pCameraLocations[CurrentCameraNumber];
    smoothing = 0.2f;
    previousPosition.x = previous->pos.x;
    currentCameraControlWork.pos.x = smoothing * (currentCameraControlWork.pos.x - previousPosition.x) + previousPosition.x;
    previousPosition.y = previous->pos.y;
    currentCameraControlWork.pos.y = smoothing * (currentCameraControlWork.pos.y - previousPosition.y) + previousPosition.y;
    previousPosition.z = previous->pos.z;
    currentCameraControlWork.pos.z = smoothing * (currentCameraControlWork.pos.z - previousPosition.z) + previousPosition.z;
    currentCameraControlWork.ang.z = 0;
}

/** Starts the segment camera and retains the caller's endpoint pointers in its camera work. */
BOOL StartCameraSSMode(s32 player, const CameraSegmentInput *input)
{
    OBJ_CAMERAPARAM *param = PushCameraTaskMode(player, CAMMD_SS);

    if (param == NULL) return FALSE;
    SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), input->adjust);
    cameraSegmentInputByPlayer[player] = (CameraSegmentInput *)param->work;
    *cameraSegmentInputByPlayer[player] = *input;
    return TRUE;
}

CameraSegmentInput *cameraSegmentInputByPlayer[CAMERA_NUM];
