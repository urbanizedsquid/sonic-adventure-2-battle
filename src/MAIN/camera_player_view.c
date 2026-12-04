/** Converts each camera mode's output into a view pose, terrain-safe movement, and viewport selection. */
#include "assets/main/camera_player_view.inc"

#include <MAIN/camera_system_local.h>

/** Marks grounded players as stationary when movement since the previous sample is below the camera threshold. */
void UpdateCameraPlayerStopFlag(s32 player)
{
    NJS_VECTOR movement;
    BOOL excluded;
    if (playertwp[player] == NULL) excluded = TRUE;
    else {
        switch (GetStageNum()) {
        case STAGE_CART: case STAGE_CARTMINI: excluded = TRUE;
            break;
        default: excluded = FALSE;
            break;
        }
    }
    if (excluded) return;
    GetPlayerTransformHistory(player, 1, &movement, 0);
    njSubVector(&movement, &playertwp[player]->pos);
    if (njScalor(&movement) < 0.1f && (playertwp[player]->flag & 1)) {
        camera_system_work[player].stop_flag = 1;
        return;
    }
    camera_system_work[player].stop_flag = 0;
}

/** Slides the proposed camera position along terrain while keeping its current look target. */
void ResolvePlayerCameraMotion(s32 player)
{
    CameraCollisionQuery *collision = (CameraCollisionQuery *)&camera_system_work[player].colwk;
    CameraSystemWork *system = &camera_system_work[player];
    PreparePlayerCameraCollision(player);
    collision->attrmask = 0x802002;
    collision->dist_max = 3.0f;
    collision->pos_curr = system->campos[0].pos;
    collision->pos_next = currentCameraControlWork.pos;
    if (SweepCameraAndResolveContacts(collision) != 0) currentCameraControlWork.pos = collision->pos_hit;
    currentCameraControlWork.tgtmode = 0;
}


void UpdateCameraFovAngle(s32 player)
{
    CameraSystemWork *camera = &camera_system_work[player];
    camera->ang = AdjustAngle(camera->ang, camera->ang_tgt, camera->ang_spd);
}

/** Saves the desired pose before collision correction so camera adjustments can reuse its movement. */
void SavePlayerCameraPose(s32 player)
{
    CameraSystemWork *camera = &camera_system_work[player];
    camposwk *position;
    NJS_POINT3 previous;
    position = &camera->campos[2];
    previous = camera->campos[2].pos;
    position->pos = currentCameraControlWork.pos;
    position->ang = currentCameraControlWork.ang;
    position->vec = currentCameraControlWork.vec;
    position->tgt = currentCameraControlWork.tgt;
    position->dist = currentCameraControlWork.dist;
    vector_subtract(&position->pos, &previous, &position->off);
}

/** Publishes the final camera pose and retains the previous pose for the next update. */
void CommitPlayerCameraPose(s32 player)
{
    camposwk *position = &camera_system_work[player].campos[0];
    camera_system_work[player].campos[1] = *position;
    position->pos = currentCameraControlWork.pos;
    position->ang = currentCameraControlWork.ang;
    position->vec = currentCameraControlWork.vec;
    position->tgt = currentCameraControlWork.tgt;
    position->dist = currentCameraControlWork.dist;
    vector_subtract(&position->pos, &camera_system_work[player].campos[1].pos, &position->off);
}

/** Rebuilds the rest of the view from the position, target, vector, or angles chosen by the active mode. */
void CalcCameraTargetState(void)
{
    switch (currentCameraControlWork.tgtmode) {
    case 0:
        vector_subtract(&currentCameraControlWork.tgt, &currentCameraControlWork.pos, &currentCameraControlWork.vec);
        currentCameraControlWork.dist = njScalor(&currentCameraControlWork.vec);
        look_angles(&currentCameraControlWork.vec, &currentCameraControlWork.ang.x, &currentCameraControlWork.ang.y);
        return;
    case 1:
        look_vector_xy(&currentCameraControlWork.ang, &currentCameraControlWork.vec);
        vector_scale(&currentCameraControlWork.vec, &currentCameraControlWork.vec, currentCameraControlWork.dist);
        vector_add(&currentCameraControlWork.pos, &currentCameraControlWork.vec, &currentCameraControlWork.tgt);
        return;
    case 2:
        look_angles(&currentCameraControlWork.vec, &currentCameraControlWork.ang.x, &currentCameraControlWork.ang.y);
        currentCameraControlWork.dist = njScalor(&currentCameraControlWork.vec);
        vector_add(&currentCameraControlWork.pos, &currentCameraControlWork.vec, &currentCameraControlWork.tgt);
        return;
    case 3:
        look_vector_xy(&currentCameraControlWork.ang, &currentCameraControlWork.vec);
        vector_scale(&currentCameraControlWork.vec, &currentCameraControlWork.vec, currentCameraControlWork.dist);
        vector_subtract(&currentCameraControlWork.tgt, &currentCameraControlWork.vec, &currentCameraControlWork.pos);
        return;
    case 4:
        look_angles(&currentCameraControlWork.vec, &currentCameraControlWork.ang.x, &currentCameraControlWork.ang.y);
        currentCameraControlWork.dist = njScalor(&currentCameraControlWork.vec);
        vector_subtract(&currentCameraControlWork.tgt, &currentCameraControlWork.vec, &currentCameraControlWork.pos);
        return;
    }
}

void SetCameraPlayerView(s32 view)
{
    sa2GameState.missionAndAttackBytes[0xB] = (s8)view;
}

/** Selects full-screen, indexed two-player, or four-view viewport geometry. */
void SetPlayerCameraViewport(s32 player)
{
    s8 mode = (s8)sa2GameState.missionAndAttackBytes[3];
    if (mode) {
        ResetRenderViewport();
        return;
    }
    if (activeCameraViewCount == 1) {
        ResetRenderViewport();
        return;
    }
    if (activeCameraViewCount == 4) {
        SetRenderViewportRect(&playerDefaultViewportLayouts[player].rect);
        ApplyStageViewportMode(1);
        return;
    }
    SetRenderViewportRect(&playerIndexedViewportLayouts[player + (s8)sa2GameState.missionAndAttackBytes[0xB] * 2].rect);
    ApplyStageViewportMode(1);
}

/** Removes the current override and clears the adjustment on the mode it uncovers. */
void RestorePlayerCameraMode(s32 player)
{
    ClearCameraTaskLevel(player, GetActiveCameraTaskLevel(player));
    SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), CAMADJ_NONE);
}

MainViewportControl playerIndexedViewportLayouts[16] = {
ASSET_playerIndexedViewportLayouts
};

MainViewportControl playerDefaultViewportLayouts[4] = {
ASSET_playerDefaultViewportLayouts
};
