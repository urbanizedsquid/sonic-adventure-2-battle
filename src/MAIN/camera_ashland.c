#include <MAIN/camera_algorithms_local.h>

/** Uses a fixed stage camera position, tracks the player's eye height, and eases toward the authored FOV. */
void CameraMode_ASHLAND(CameraSystemWork *system, OBJ_ADJUSTPARAM *param) {
    OBJ_CAMERAENTRY *entry;
    s32 fov_speed;
    taskwk *player;

    entry = param->pEntry;
    currentCameraControlWork.tgtmode = CAMTGT_NORMAL;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.pos = entry->campos;
    player = playertwp[CurrentCameraNumber];
    currentCameraControlWork.tgt = player->pos;
    currentCameraControlWork.tgt.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
    currentCameraControlWork.ang.z = entry->camang.z;
    currentCameraControlWork.timer = 0;
    if ((s32)entry->ang < 0xA) {
        entry->ang = 0x46;
    }
    fov_speed = entry->ang_spd;
    if (fov_speed < 1) {
        SetCameraFovTarget(CurrentCameraNumber, (s32)((182.04445f) * (f32)entry->ang), -1);
        return;
    }
    SetCameraFovTarget(CurrentCameraNumber, (s32)((182.04445f) * (f32)entry->ang), (s32)((182.04445f) * (f32)fov_speed));
}
