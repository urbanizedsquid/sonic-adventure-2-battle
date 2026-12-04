#include <MAIN/camera_algorithms_local.h>

/** Frames the player from a raised position at stage entry before yielding to the regular follow view. */
void CameraMode_INIT(CameraSystemWork *system, OBJ_ADJUSTPARAM *param) {
    NJS_VECTOR forward;
    taskwk *current_player;
    taskwk *player;

    if ((taskwk *)playertwp[CurrentCameraNumber] != NULL) {
        SetCameraAdjustMode(CurrentCameraNumber, 0xE, 0);
        player = playertwp[CurrentCameraNumber];
        currentCameraControlWork.tgt = player->pos;
        currentCameraControlWork.tgt.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
        turn_x_axis(&player->ang, &forward);
        current_player = playertwp[CurrentCameraNumber];
        currentCameraControlWork.pos.x = -(((6e+01f) * forward.x) - current_player->pos.x);
        currentCameraControlWork.pos.y = -(((6e+01f) * forward.y) - current_player->pos.y);
        currentCameraControlWork.pos.z = -(((6e+01f) * forward.z) - current_player->pos.z);
        currentCameraControlWork.pos.y += (3e+01f);
        if ((s32)param->timer > 5) {
            ResetCameraPlayerPositionHistory(CurrentCameraNumber);
            ClearCameraTaskLevel(CurrentCameraNumber, 0xE);
            SetCameraAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), 0);
        }
        currentCameraControlWork.ang.z = 0;
        currentCameraControlWork.tgtmode = 0;
        currentCameraControlWork.colflag = 0;
        currentCameraControlWork.timer = 0;
    }
}

/** Places the view on the horizontal line from a stage anchor through the player and applies the entry's height. */
void CameraMode_KLAMATH(CameraSystemWork *system, OBJ_ADJUSTPARAM *param)
{
    taskwk *player;
    NJS_VECTOR direction;
    const f32 *player_x;
    const f32 *player_y;
    const f32 *player_z;
    const OBJ_CAMERAENTRY *entry;
    NJS_POINT3 origin;
    KlamathCameraWork *work = (KlamathCameraWork *)param->work;
    f32 height;
    f32 horizontal_distance;

    entry = param->pEntry;
    if ((s32)param->timer == 0) {
        if (0.0f != (height = entry->height)) {
            work->camera_height = height;
        } else {
            work->camera_height = 0.5f * entry->distance;
        }
        work->vertical_drop = 0.0f;
    }

    origin.x = entry->camvec.x;
    origin.z = entry->camvec.z;
    player = playertwp[CurrentCameraNumber];
    player_x = &player->pos.x;
    player_y = &player->pos.y;
    player_z = &player->pos.z;

    currentCameraControlWork.tgt.x = *player_x;
    currentCameraControlWork.tgt.y = *player_y;
    currentCameraControlWork.tgt.z = *player_z;

    direction.x = *player_x - origin.x;
    direction.y = 0.0f;
    direction.z = *player_z - origin.z;
    njUnitVector(&direction);

    currentCameraControlWork.pos.x = (entry->distance * direction.x) + currentCameraControlWork.tgt.x;
    currentCameraControlWork.pos.y = work->camera_height + currentCameraControlWork.tgt.y;
    currentCameraControlWork.pos.z = (entry->distance * direction.z) + currentCameraControlWork.tgt.z;

    work->vertical_drop *= 0.9f;
    currentCameraControlWork.pos.y -= work->vertical_drop;

    direction.x = currentCameraControlWork.pos.x - origin.x;
    direction.y = 0.0f;
    direction.z = currentCameraControlWork.pos.z - origin.z;
    horizontal_distance = njUnitVector(&direction);
    currentCameraControlWork.tgt.y += work->camera_height * (horizontal_distance - entry->distance) /
                        horizontal_distance;

    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = CAMTGT_NORMAL;
    currentCameraControlWork.colflag = TRUE;
    currentCameraControlWork.timer = 1;
}
