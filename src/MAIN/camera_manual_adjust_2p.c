#include <MAIN/camera_modes_local.h>

/** Lets the second controller orbit and zoom the view around the first player's eye position. */
void CameraMode_FOLLOW(CameraSystemWork *camera, OBJ_CAMERAPARAM *param)
{
    f32 current_distance;
    f32 minimum_distance;

    s16 stick_x;
    s16 stick_y;
    u32 button_state;

    GetPlayerCameraEyePosition(0, &currentCameraControlWork.tgt);
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.timer = 0;
    if (playerPeripheralPorts[1]->on & 8) {
        stick_x = playerPeripheralPorts[1]->x1 << 8;
        stick_y = playerPeripheralPorts[1]->y1 << 8;
        if ((stick_x > -0x1388) && (stick_x < 0x1388)) {
            stick_x = 0;
        }
        if ((stick_y > -0x1388) && (stick_y < 0x1388)) {
            stick_y = 0;
        }
        currentCameraControlWork.ang.y = (stick_x / 64) + camera->campos[0].ang.y;
        currentCameraControlWork.ang.x = (stick_y / 64) + camera->campos[0].ang.x;
        button_state = playerPeripheralPorts[1]->on;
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
    minimum_distance = 5.0f;
    current_distance = currentCameraControlWork.dist;
    if (current_distance < minimum_distance) {
        currentCameraControlWork.dist = minimum_distance;
    }
    currentCameraControlWork.tgtmode = 3;
}
