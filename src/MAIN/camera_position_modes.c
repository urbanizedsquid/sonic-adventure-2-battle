/** Provides a shared two-player view and a snapshot camera with a movable target. */
#include <MAIN/camera_algorithms_local.h>

/** Frames the midpoint between both players from a saved direction and exits when the view would pull too far back. */
void CameraMode_PSTONE2(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    const camposwk *previous;
    NJS_VECTOR separation;
    NJS_VECTOR offset;
    NJS_VECTOR *direction = (NJS_VECTOR *)param->work;
    f32 distance;

    if ((s32)param->timer == 0) {
        previous = pCameraLocations[CurrentCameraNumber];
        *direction = previous->vec;
        njScalor(direction);
    }
    vector_subtract(&playertwp[0]->pos, &playertwp[1]->pos, &separation);
    vector_add(&playertwp[0]->pos, &playertwp[1]->pos, &currentCameraControlWork.tgt);
    currentCameraControlWork.tgt.x *= 0.5f;
    currentCameraControlWork.tgt.y *= 0.5f;
    currentCameraControlWork.tgt.z *= 0.5f;
    distance = njScalor(&separation);
    currentCameraControlWork.pos.x = direction->x * distance;
    currentCameraControlWork.pos.y = direction->y * distance;
    currentCameraControlWork.pos.z = direction->z * distance;
    vector_add(&currentCameraControlWork.tgt, &currentCameraControlWork.pos, &currentCameraControlWork.pos);
    currentCameraControlWork.tgtmode = CAMTGT_NORMAL;
    currentCameraControlWork.colflag = FALSE;
    currentCameraControlWork.timer = 0;
    vector_subtract(&currentCameraControlWork.tgt, &currentCameraControlWork.pos, &offset);
    if (njScalor2(&offset) > (150.0f * 150.0f)) {
        ClearCameraTaskLevel(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber));
        SetCameraAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), CAMADJ_RELATIVE1);
    }
}

/** Moves a snapshot target around the stage and allows the controller to orbit or zoom around it. */
void CameraMode_SNAPSHOT(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    NJS_POINT3 *position = (NJS_POINT3 *)param->work;
    PDS_PERIPHERAL *controller;
    s16 horizontal;
    s16 vertical;
    u32 *buttons;

    if ((s32)param->timer == 0) {
        taskwk *player = playertwp[CurrentCameraNumber];
        *position = player->pos;
    } else {
        f32 speed = 1.0f;
        point_move_by_pad(position, CurrentCameraNumber, 0, speed);
    }
    currentCameraControlWork.tgt = *position;
    currentCameraControlWork.ang.z = 0;
    controller = playerPeripheralPorts[CurrentCameraNumber];
    buttons = &controller->on;
    if (*buttons & 8) {
        horizontal = (s16)((s32)controller->x1 * 256);
        vertical = (s16)((s32)controller->y1 * 256);
        if (horizontal > -5000 && horizontal < 5000) horizontal = 0;
        if (vertical > -5000 && vertical < 5000) vertical = 0;
        currentCameraControlWork.ang.y = horizontal / 64 + system->campos[0].ang.y;
        currentCameraControlWork.ang.x = vertical / 64 + system->campos[0].ang.x;
        if (*buttons & 0x20000) {
            currentCameraControlWork.dist = 2.0f + system->campos[0].dist;
        } else if (*buttons & 0x10000) {
            currentCameraControlWork.dist = system->campos[0].dist - 2.0f;
        }
    }
    if (currentCameraControlWork.dist < 5.0f) currentCameraControlWork.dist = 5.0f;
    currentCameraControlWork.tgtmode = CAMTGT_ANGLE2;
    currentCameraControlWork.colflag = FALSE;
    currentCameraControlWork.timer = 0;
}
