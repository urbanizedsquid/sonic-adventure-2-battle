/** Plays scripted Ninja camera motions and supports the stage's anchored point-camera mode. */
#include <MAIN/camera_algorithms_local.h>

/** Ends the scripted override, runs its completion callback when requested, and restores or blends the prior view. */
void EndCameraMotion(s32 player)
{
    CameraMotionWork *work = cameraMotionWorkByPlayer[player];

    if (GetActiveCameraTaskLevel(player) == 13) {
        if (work->input.flags & CAMERA_MOTION_CALL_ON_FINISH) {
            if (work->input.on_finish != NULL)
                work->input.on_finish();
        }
        ClearCameraTaskLevel(player, 13);
        if (work->input.flags & CAMERA_MOTION_SMOOTH_FINISH) {
            SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), CAMADJ_RELATIVE1);
        } else {
            SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), CAMADJ_NONE);
            currentCameraControlWork.pos = work->saved.pos;
            currentCameraControlWork.tgt = work->saved.tgt;
        }
    }
    CAMERA_MOTION_ACTIVE = 0;
    SetCameraHistoryDelay(CurrentCameraNumber, 60);
}

/** Samples the scripted pose and holds, loops, or relinquishes control at the end of the motion. */
void CameraMode_MOTION(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    NJS_CAMERA camera;
    NJS_CMOTION_DATA outputs;
    Angle motion_angle;
    NJS_POINT3 relative;
    NJS_POINT3 pivot;
    CameraMotionWork *work = (CameraMotionWork *)param->work;
    CameraMotionWork *finished_work;
    NJS_POINT3 *position;
    NJS_POINT3 *vector;
    NJS_POINT3 *target;
    s32 completed = 0;
    s32 player;
    u32 last_frame;
    njUnitMatrix(NULL);
    if (work->input.flags & 0x10) {
        if (work->input.origin) work->translation = *work->input.origin;
    }
    work->frame += work->input.speed;
    last_frame = (u32)work->input.motion->nbFrame - 1;
    /* The Original deliberately compares the next step after advancing once. */
    if (work->frame + work->input.speed > (f32)last_frame) {
        if (work->input.flags & 1) work->frame = (f32)last_frame;
        else if (work->input.flags & 2) work->frame = (0.0f);
        else completed = 1;
    }
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.timer = 0;
    position = &currentCameraControlWork.pos;
    outputs.pos = &position->x;
    outputs.vect = (f32 *)(vector = &currentCameraControlWork.vec);
    outputs.roll = &currentCameraControlWork.ang.z;
    outputs.ang = &motion_angle;
    njInitCamera(&camera);
    njGetCameraMotion(&camera, work->input.motion, &outputs, work->frame);
    if (work->input.origin) {
        vector_add(position, &work->translation, position);
        target = &currentCameraControlWork.tgt;
        vector_add(vector, position, target);
        if (work->input.flags & 0x40) pivot = work->translation;
        else pivot = *target;
        vector_subtract(position, &pivot, &relative);
        njPushMatrix(NULL);
        njUnitMatrix(NULL);
        njRotateY(NULL, work->input.yaw);
        njCalcVector(NULL, &relative, position);
        vector_add(position, &pivot, position);
        if (work->input.flags & 0x40) {
            vector_subtract(target, &pivot, &relative);
            njUnitMatrix(NULL);
            njRotateY(NULL, work->input.yaw);
            njCalcVector(NULL, &relative, target);
            vector_add(target, &pivot, target);
        }
        njPopMatrix(1);
    }
    if (completed) {
        finished_work = cameraMotionWorkByPlayer[player = CurrentCameraNumber];
        if (GetActiveCameraTaskLevel(player) == 13) {
            if (finished_work->input.flags & 0x20) {
                if (finished_work->input.on_finish) finished_work->input.on_finish();
            }
            ClearCameraTaskLevel(player, 13);
            if (finished_work->input.flags & 8) SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), 8);
            else {
                SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), 0);
                currentCameraControlWork.pos = finished_work->saved.pos;
                currentCameraControlWork.tgt = finished_work->saved.tgt;
            }
        }
        CAMERA_MOTION_ACTIVE = 0;
        SetCameraHistoryDelay(CurrentCameraNumber, 60);
    }
}

/** Starts a scripted camera override and saves the current view for its eventual handoff. */
BOOL StartCameraMotion(s32 player, const CameraMotionInput *input)
{
    OBJ_CAMERAPARAM *param;
    CameraMotionWork *work;

    param = SetCameraTaskLevelMode(player, 13, CAMMD_MOTION);
    if (param == NULL)
        return FALSE;
    if (input->flags & CAMERA_MOTION_SMOOTH_START)
        SetCameraAdjustMode(player, 13, CAMADJ_RELATIVE1);
    else
        SetCameraAdjustMode(player, 13, CAMADJ_NONE);
    work = (CameraMotionWork *)param->work;
    cameraMotionWorkByPlayer[player] = work;
    work->frame = 0.0f;
    work->saved = *pCameraLocations[CurrentCameraNumber];
    if (input->origin != NULL)
        work->translation = *input->origin;
    work->input = *input;
    CAMERA_MOTION_ACTIVE = 1;
    return TRUE;
}

/** Sets the camera a prescribed distance past the player's eye target along the direction away from a stage anchor. */
void CameraMode_POINT(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    taskwk *player;
    NJS_VECTOR direction;
    f32 *player_x;
    f32 *player_y;
    f32 *player_z;
    OBJ_CAMERAENTRY *entry;
    NJS_POINT3 anchor;

    entry = param->pEntry;
    player = playertwp[CurrentCameraNumber];
    anchor.x = entry->camvec.x;
    anchor.y = entry->camvec.y;
    anchor.z = entry->camvec.z;
    player_x = &player->pos.x;
    player_y = &player->pos.y;
    player_z = &player->pos.z;

    currentCameraControlWork.tgt.x = *player_x;
    currentCameraControlWork.tgt.y = entry->height +
        (*player_y + playerpwp[CurrentCameraNumber]->p.eyes_height);
    currentCameraControlWork.tgt.z = *player_z;
    direction.x = *player_x - anchor.x;
    direction.y = *player_y - anchor.y;
    direction.z = *player_z - anchor.z;
    njUnitVector(&direction);
    currentCameraControlWork.pos.x = entry->distance * direction.x + currentCameraControlWork.tgt.x;
    currentCameraControlWork.pos.y = entry->distance * direction.y + currentCameraControlWork.tgt.y;
    currentCameraControlWork.pos.z = entry->distance * direction.z + currentCameraControlWork.tgt.z;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = CAMTGT_NORMAL;
    currentCameraControlWork.colflag = TRUE;
    currentCameraControlWork.timer = 1;
}

CameraMotionWork *cameraMotionWorkByPlayer[CAMERA_NUM];
