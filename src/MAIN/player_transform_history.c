#include <MAIN/camera_system_local.h>
/** Camera-facing player histories record motion and poses for views that sample an earlier frame. */
/* Write angles and positions for each player's 256-frame transform history. */
NJS_ANGLE3 cameraRecordedPlayerAngles[2][256];
NJS_POINT3 cameraRecordedPlayerPositions[2][256];

/* Each of the four camera histories has its own position cursor and mode ring. */
s32 cameraPositionHistoryCursor[4];
NJS_POINT3 cameraPlayerPositionHistory[4][CAMERA_HISTORY_LENGTH];
s32 cameraPlayerModeHistory[4][16];

size_assert(NJS_POINT3, 12);
size_assert(NJS_ANGLE3, 12);
/** Skips camera history for missing player tasks and the kart stages that use a separate camera. */
static inline BOOL CameraHistoryExcluded(s32 player)
{
    if (playertwp[player] == NULL) {
        return TRUE;
    }
    switch (GetStageNum()) {
    case STAGE_CART:
    case STAGE_CARTMINI:
        return TRUE;
    }
    return FALSE;
}

void ClearCameraPositionHistory(void)
{
    s32 i;
    s32 player;
    f32 zero;

    if (CameraHistoryExcluded(0)) {
        return;
    }
    zero = 0.0f;
    for (player = 0; player < 4; ++player) {
        for (i = 0; i < CAMERA_HISTORY_LENGTH; ++i) {
            cameraPlayerPositionHistory[player][i].x = zero;
            cameraPlayerPositionHistory[player][i].y = zero;
            cameraPlayerPositionHistory[player][i].z = zero;
        }
        cameraPositionHistoryCursor[player] = 0;
    }
}
/** Fills the camera history with the player's current position after a reset. */
void ResetCameraPlayerPositionHistory(s32 player)
{
    s32 i;

    if (CameraHistoryExcluded(0)) {
        return;
    }
    for (i = 0; i < CAMERA_HISTORY_LENGTH; ++i)
        cameraPlayerPositionHistory[player][i] = playertwp[player]->pos;
    cameraPositionHistoryCursor[player] = 0;
}
/** Stores the player position for this frame and measures the displacement from the previous sample. */
void RecordCameraPlayerPosition(s32 player)
{
    NJS_VECTOR delta;
    s32 previous;
    taskwk *work;

    if (CameraHistoryExcluded(player)) {
        return;
    }

    previous = cameraPositionHistoryCursor[player] == 0 ? CAMERA_HISTORY_LENGTH - 1 : cameraPositionHistoryCursor[player] - 1;
    work = playertwp[player];
    delta.x = work->pos.x - cameraPlayerPositionHistory[player][previous].x;
    delta.y = playerpwp[player]->p.eyes_height + (work->pos.y - cameraPlayerPositionHistory[player][previous].y);
    delta.z = work->pos.z - cameraPlayerPositionHistory[player][previous].z;
    if (njScalor(&delta) > 1.0f) {
        ++camera_position_history_count;
        work = playertwp[player];
        cameraPlayerPositionHistory[player][cameraPositionHistoryCursor[player]].x = work->pos.x;
        cameraPlayerPositionHistory[player][cameraPositionHistoryCursor[player]].y = work->pos.y + playerpwp[player]->p.eyes_height;
        cameraPlayerPositionHistory[player][cameraPositionHistoryCursor[player]].z = work->pos.z;
        ++cameraPositionHistoryCursor[player];
        if (cameraPositionHistoryCursor[player] >= CAMERA_HISTORY_LENGTH) {
            cameraPositionHistoryCursor[player] = 0;
        }
    }
    cameraPlayerModeHistory[player][sa2GameState.stageFrameCount & 15] = playertwp[player]->mode;
}

NJS_VECTOR *GetCameraPlayerPositionHistory(s32 player, s32 delay)
{
    s32 index = cameraPositionHistoryCursor[player] - delay;
    if (index < 0)
        index += CAMERA_HISTORY_LENGTH;
    return &cameraPlayerPositionHistory[player][index];
}

unsigned int GetCameraPositionHistoryCount(void)
{
    return camera_position_history_count;
}

BOOL IsPlayerExcludedFromCameraHistory(s32 player)
{
    return CameraHistoryExcluded(player);
}

s32 GetCameraPlayerModeHistory(s32 player, s32 delay)
{
    return cameraPlayerModeHistory[player][(sa2GameState.stageFrameCount - (u32)delay) & 15];
}
/** Returns either the live pose or the recorded camera sample according to the recent movement mode. */
void GetLatestCameraPlayerTransform(s32 player, NJS_POINT3 *position, Angle3 *angle)
{
    if (cameraPlayerModeHistory[player][(sa2GameState.stageFrameCount - 3) & 15] == 0x28) {
        if (position != NULL) {
            *position = playertwp[player]->pos;
        }
        if (angle != NULL) {
            *angle = playertwp[player]->ang;
        }
    } else {
        s32 cursor;
        s32 index;

        cursor = cameraPlayerTransformCursors[player];
        index = (cursor - 1) & 0xFF;
        if (position != NULL) {
            *position = cameraRecordedPlayerPositions[player][index];
        }
        if (angle != NULL) {
            *angle = cameraRecordedPlayerAngles[player][index];
        }
    }
}
/** Captures position and angle for each active player in their circular camera history. */
void RecordCameraPlayerTransforms(void)
{
    u8 *cursor = cameraPlayerTransformCursors;
    taskwk **player = playertwp;
    NJS_POINT3(*position)[256] = cameraRecordedPlayerPositions;
    NJS_ANGLE3(*angle)[256] = cameraRecordedPlayerAngles;
    s32 i;
    for (i = 0; i < 2; ++i, ++cursor, ++player, ++position, ++angle) {
        ++*cursor;
        if (*player != NULL) {
            (*position)[*cursor] = (*player)->pos;
            (*angle)[*cursor] = (*player)->ang;
        }
    }
}

u8 cameraPlayerTransformCursors[2];
u32 camera_position_history_count;
