#include <MAIN/camera_modes_local.h>



static inline void CameraFollowOffset(NJS_POINT3 *out, const NJS_POINT3 *position,
                                      const NJS_VECTOR *direction, f32 distance)
{
    out->x = distance * direction->x + position->x;
    out->z = distance * direction->z + position->z;
}

/** Runs the normal follow view and searches for a clear angle when terrain blocks sight of the player. */
void CameraMode_CARMEL(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust)
{
    NJS_POINT3 interpolated;
    NJS_VECTOR horizontalDirection;
    f32 historyStepX;
    NJS_VECTOR eyeDelta;
    NJS_POINT3 probeOrigin;
    f32 deltaY;
    f32 probePosition;

    CameraNormalWork *work = (CameraNormalWork *)adjust->work;
    camposwk *active_position = &camera->campos[0];
    CameraSystemWork *cameraHistory;
    NJS_POINT3 *historyPos;
    NJS_POINT3 *nextHistoryPos;
    const camposwk *cameraLocation;
    f32 cameraZ;
    f32 sampleOffset;
    f32 blend;
    f32 samples;
    f32 historyY;
    f32 cameraY;
    f32 startX;
    f32 startY;
    f32 startZ;
    f32 fraction;
    f32 historyX;
    f32 historyZ;
    f32 cameraX;
    s32 state;
    s32 historyIndex;
    s32 character;
    taskwk *targetWork;
    taskwk *directionWork;
    taskwk *offsetWork;
    taskwk *followWork;
    taskwk *player;
    f32 *player_x;
    f32 *player_y;
    f32 *player_z;
    u8 playerMode;

    if (IsPlayerExcludedFromCameraHistory(CurrentCameraNumber) == 0) {
        carmelCameraTargetHeight = playerpwp[CurrentCameraNumber]->p.eyes_height;
        if ((s32)adjust->timer == 0) {
            work->state = 2;
        }
        state = work->state;
        switch (state) { /* irregular */
        case 0:
            work->flag07 = 1;
            if (__fabsf((f32)(s32)(GetCameraPositionHistoryCount() - (u32)work->history_sequence)) <= 50.0f) {
                work->state = 3;
                goto begin_probe;
            }
            work->state = 1;
            work->delay = 0x78;
            /* Fall through to the history transition. */
        case 1:
            work->history_sequence = (s32)GetCameraPositionHistoryCount();
            samples = 32.0f;
            blend = (1.0f / 90.0f) * (f32)work->age;
            sampleOffset = samples - samples * blend;
            historyIndex = (s32)(1.0f + floorf(sampleOffset));
            historyPos = GetCameraPlayerPositionHistory(CurrentCameraNumber, historyIndex);
            nextHistoryPos = GetCameraPlayerPositionHistory(CurrentCameraNumber, historyIndex + 1);
            fraction = sampleOffset - (f32)historyIndex;
            historyX = historyPos->x;
            cameraLocation = pCameraLocations[CurrentCameraNumber];
            cameraX = cameraLocation->pos.x;
            historyY = historyPos->y;
            historyZ = historyPos->z;
            deltaY = nextHistoryPos->y - historyY;
            historyStepX = nextHistoryPos->x - historyX;
            deltaY = deltaY * fraction + historyY;
            interpolated.z = nextHistoryPos->z - historyZ;
            interpolated.z = interpolated.z * fraction + historyZ;
            currentCameraControlWork.pos.x = blend * ((historyStepX * fraction + historyX) - cameraX) + cameraX;
            cameraY = cameraLocation->pos.y;
            currentCameraControlWork.pos.y = blend * (deltaY - cameraY) + cameraY;
            cameraZ = cameraLocation->pos.z;
            currentCameraControlWork.pos.z = blend * (interpolated.z - cameraZ) + cameraZ;
            directionWork = playertwp[CurrentCameraNumber];
            horizontalDirection.x = currentCameraControlWork.pos.x - directionWork->pos.x;
            horizontalDirection.z = currentCameraControlWork.pos.z - directionWork->pos.z;
            if (((horizontalDirection.x * horizontalDirection.x) + (horizontalDirection.z * horizontalDirection.z)) < 1.0f) {
                horizontalDirection.y = 0.0f;
                if ((0.0f == horizontalDirection.x) && (0.0f == horizontalDirection.z)) {
                    horizontalDirection.x += 0.00999999978f;
                }
                njUnitVector(&horizontalDirection);
                offsetWork = playertwp[CurrentCameraNumber];
                CameraFollowOffset(&currentCameraControlWork.pos, &offsetWork->pos, &horizontalDirection, 1.0f);
            }
            player = playertwp[CurrentCameraNumber];
            player_x = &player->pos.x;
            player_y = &player->pos.y;
            player_z = &player->pos.z;
            currentCameraControlWork.tgt.x = *player_x;
            currentCameraControlWork.tgt.y = carmelCameraTargetHeight + *player_y;
            currentCameraControlWork.tgt.z = *player_z;
            eyeDelta.x = currentCameraControlWork.pos.x - *player_x;
            eyeDelta.y = currentCameraControlWork.pos.y - (carmelCameraTargetHeight + *player_y);
            eyeDelta.z = currentCameraControlWork.pos.z - *player_z;
            if (njScalor(&eyeDelta) < 35.0f) {
                work->state = 2;
            }
            work->age = (s32)(work->age + 1);
            if ((s32)work->age >= 0x5A) {
                work->state = 2;
            }
            currentCameraControlWork.tgtmode = 0;
            currentCameraControlWork.colflag = 0;
            currentCameraControlWork.timer = 0;
            if (((s32)work->state == 2) && (CheckCameraLineFromPlayer(CurrentCameraNumber, &currentCameraControlWork.pos) != 0)) {
                work->state = 3;
                return;
            }
            break;
        case 3:
        begin_probe:
            GetPlayerCameraEyePosition(CurrentCameraNumber, &probeOrigin);
            work->probe.radius = (f32)35.0f;
            vector_subtract(&currentCameraControlWork.pos, &probeOrigin, &work->probe.delta);
            look_angles(&work->probe.delta, &work->probe.pitch, &work->probe.yaw);
            work->probe.pitch *= -1;
            work->probe.roll = 0;
            work->probe.index = 0;
            work->state = 4;
            /* Fall through to the collision search. */
        case 4:
            if (FindUnobstructedCameraPosition(CurrentCameraNumber, &work->probe, &work->proposed) != 0) {
                work->state = 5;
                work->probe.transition_frame = 0;
                goto blend_probe;
            }
            followWork = playertwp[CurrentCameraNumber];
            currentCameraControlWork.tgt.x = followWork->pos.x;
            currentCameraControlWork.tgt.y = carmelCameraTargetHeight + followWork->pos.y;
            currentCameraControlWork.tgt.z = followWork->pos.z;
            return;
        case 5:
        blend_probe:
        {
            u32 cameraIndex = CurrentCameraNumber;

            cameraHistory = &camera_system_work[cameraIndex];
            startX = cameraHistory->campos[0].pos.x;
            probePosition = ((f32)work->probe.transition_frame * (work->proposed.x - startX)) / 60.0f;
            probePosition += startX;
            currentCameraControlWork.pos.x = probePosition;
            startY = cameraHistory->campos[0].pos.y;
            probePosition = ((f32)work->probe.transition_frame * (work->proposed.y - startY)) / 60.0f;
            probePosition += startY;
            currentCameraControlWork.pos.y = probePosition;
            startZ = cameraHistory->campos[0].pos.z;
            probePosition = ((f32)work->probe.transition_frame * (work->proposed.z - startZ)) / 60.0f;
            probePosition += startZ;
            currentCameraControlWork.pos.z = probePosition;
            targetWork = playertwp[cameraIndex];
            currentCameraControlWork.tgt.x = targetWork->pos.x;
            currentCameraControlWork.tgt.y = carmelCameraTargetHeight + targetWork->pos.y;
            currentCameraControlWork.tgt.z = targetWork->pos.z;
            work->probe.transition_frame = (s32)(work->probe.transition_frame + 1);
            if ((s32)work->probe.transition_frame >= 0x1E) {
                work->state = 2;
                return;
            }
            break;
        }
        case 2:
            work->age = 0;
            CameraMode_KNUKLES(camera, adjust);
            character = GetPlayerCharacter(CurrentCameraNumber);
            switch (character) {
            case 4:
            case 5:
                if ((work->flag04 == 0) && ((s32)carmelCameraLastPlayerMode[CurrentCameraNumber] != 0x45)) {
                    playerMode = (u8)playertwp[CurrentCameraNumber]->mode;
                    if (((s8)playerMode != 0x45) &&
                        (((s8)playerMode < 0x41) || ((s8)playerMode > 0x44)) &&
                        (CheckCameraLineFromPlayer(CurrentCameraNumber, &active_position->pos) != 0)) {
                        work->state = 0;
                        SetCameraAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), 0);
                    }
                }
                break;
            default:
                break;
            }
            carmelCameraLastPlayerMode[CurrentCameraNumber] = (s32)(s8)(u8)playertwp[CurrentCameraNumber]->mode;
            break;
        }
    }
}

void CameraMode_EASYSET(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust)
{
    currentCameraControlWork = easySetCameraControls[CurrentCameraNumber];
}

f32 carmelCameraTargetHeight;
