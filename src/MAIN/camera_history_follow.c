/** Tracks recent camera motion so a stationary player can get a stable view near walls. */
#include <MAIN/camera_algorithms_local.h>

static CameraPositionHistory cameraPositionHistory;
s32 cameraHistoryDelay[CAMERA_NUM];

void ResetCameraHistoryDelays(void)
{
    s32 player;
    for (player = 0; player < CAMERA_NUM; ++player) {
        cameraHistoryDelay[player] = 180;
    }
}

void SetCameraHistoryDelay(s32 player, s32 timer)
{
    cameraHistoryDelay[player] = timer;
}

/** Checks whether a stationary player's current camera remains inside the bounds of its earlier samples. */
BOOL UpdateCameraHistoryAndTestBounds(s32 player)
{
    s32 index = cameraPositionHistory.cursor[player] % 10;
    NJS_POINT3 sample;
    NJS_POINT3 high;
    NJS_POINT3 low;
    s32 i;

    if ((s8)sa2GameState.missionAndAttackBytes[0xD] != 0) {
        return FALSE;
    }
    if (activeLandGravityVector.y > -0.999f) {
        return FALSE;
    }
    if (cameraHistoryDelay[player] > 0) {
        --cameraHistoryDelay[player];
        return FALSE;
    }
    if (playertwp[CurrentCameraNumber]->mode == 0x45) {
        cameraHistoryDelay[CurrentCameraNumber] = 180;
        return FALSE;
    }

    sample = pCameraLocations[player]->pos;
    cameraPositionHistory.position[player][index] = sample;
    cameraPositionHistory.cursor[player] = (s32)((u32)cameraPositionHistory.cursor[player] + 1U);
    if (!camera_system_work[player].stop_flag) {
        return FALSE;
    }

    /* Start the bounds with a sample other than the one just written. */
    if (index == 0) {
        high = cameraPositionHistory.position[player][1];
        low = high;
    } else {
        high = cameraPositionHistory.position[player][0];
        low = high;
    }
    for (i = 0; i < 10; ++i) {
        const NJS_POINT3 *point = &cameraPositionHistory.position[player][i];
        if (index == i) {
            continue;
        }
        if (high.x < point->x) high.x = point->x;
        if (high.y < point->y) high.y = point->y;
        if (high.z < point->z) high.z = point->z;
        if (low.x > point->x) low.x = point->x;
        if (low.y > point->y) low.y = point->y;
        if (low.z > point->z) low.z = point->z;
    }
    if (pCameraLocations[player]->pos.x <= high.x &&
        pCameraLocations[player]->pos.y <= high.y &&
        pCameraLocations[player]->pos.z <= high.z &&
        pCameraLocations[player]->pos.x >= low.x &&
        pCameraLocations[player]->pos.y >= low.y &&
        pCameraLocations[player]->pos.z >= low.z) {
        return TRUE;
    }
    return FALSE;
}

/** Corrects the view against nearby terrain on entry and releases the override when its hold conditions end. */
void CameraMode_GAKUGAKU(CameraSystemWork *system, OBJ_ADJUSTPARAM *param) {
    NJS_POINT3 *cameraPosition = &system->campos[0].pos;
    PDS_PERIPHERAL *controller;
    taskwk *player;

    if ((s32)param->timer == 0) {
        CameraCollisionQuery query;
        NJS_VECTOR offset;
        player = playertwp[CurrentCameraNumber];
        query.pos_curr = player->pos;
        query.pos_curr.y += (1e+01f);
        query.pos_next = *cameraPosition;
        query.attrmask = 0;
        query.dist_max = (1.0f);
        if (SweepCameraWithAllContacts(&query) != 0) {
            SubtractVectors(&query.pos_next, &query.pos_curr, &offset);
            if (VectorAngle(&offset, &query.retry[0].normal, NULL) < 0x4000) {
                *cameraPosition = query.pos_hit;
            }
        }
    }
    if (UpdateCameraHistoryAndTestBounds(CurrentCameraNumber) == 0) {
        ClearCameraTaskLevel(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber));
    }
    controller = &pds_peripheral_table[CurrentCameraNumber];
    if (((controller->l - 0x1E) <= 0) && ((controller->r - 0x1E) <= 0)) {
        ClearCameraTaskLevel(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber));
    }
    if ((s8)sa2GameState.missionAndAttackBytes[0xD] != 0) {
        ClearCameraTaskLevel(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber));
    }
}
