#include <MAIN/camera_modes_local.h>

/** Orbits the camera around the editor target and lets the active controller adjust distance. */
void CameraMode_EDITOR(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust)
{
    const u32 *buttons;

    PDS_PERIPHERAL *controller;
    s32 button_state;
    s32 stick_x;
    s32 stick_y;

    currentCameraControlWork.tgt = cameraEntryScratch.target;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.timer = 0;
    controller = playerPeripheralPorts[CurrentCameraNumber];
    buttons = &controller->on;
    if (*buttons & 8) {
        stick_x = controller->x1 << 8;
        stick_y = controller->y1 << 8;
        if ((stick_x > -0x1388) && (stick_x < 0x1388)) {
            stick_x = 0;
        }
        if ((stick_y > -0x1388) && (stick_y < 0x1388)) {
            stick_y = 0;
        }
        currentCameraControlWork.ang.y = (stick_x / 64) + camera->campos[0].ang.y;
        currentCameraControlWork.ang.x = (stick_y / 64) + camera->campos[0].ang.x;
        button_state = *buttons;
        if (button_state & 0x400) {
            if (button_state & 0x20000) {
                currentCameraControlWork.dist = 10.0f + camera->campos[0].dist;
            } else if (button_state & 0x10000) {
                currentCameraControlWork.dist = camera->campos[0].dist - 10.0f;
            }
        } else if (button_state & 0x20000) {
            currentCameraControlWork.dist = 2.0f + camera->campos[0].dist;
        } else if (button_state & 0x10000) {
            currentCameraControlWork.dist = camera->campos[0].dist - 2.0f;
        }
    }
    if (currentCameraControlWork.dist < 5.0f) {
        currentCameraControlWork.dist = 5.0f;
    }
    currentCameraControlWork.tgtmode = 3;
}

/** Uses the editor's supplied position, target, and roll as a fixed camera pose. */
void CameraMode_EDITOR2(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust)
{
    currentCameraControlWork.pos = cameraEntryScratch.position;
    currentCameraControlWork.tgt = cameraEntryScratch.target;
    currentCameraControlWork.ang.z = cameraEntryScratch.roll;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.timer = 0;
}

/** Uses the fixed camera position, target, and roll from the active stage entry. */
void CameraMode_FIX(CameraSystemWork *camera, OBJ_CAMERAPARAM *param)
{
    OBJ_CAMERAENTRY *entry = param->pEntry;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = FALSE;
    currentCameraControlWork.timer = 0;
    currentCameraControlWork.pos = entry->campos;
    currentCameraControlWork.tgt = entry->camvec;
    currentCameraControlWork.ang.z = entry->camang.z;
}

void CameraMode_FIX2(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
}
