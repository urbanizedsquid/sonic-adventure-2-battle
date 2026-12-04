#include "assets/main/camera_normal_follow.inc"

#include <samt/core.h>


#include <MAIN/camera_algorithms_local.h>

/** Keeps a fixed target during a temporary player action and restores the prior follow mode when it ends. */
void StartNormalFollowCamera(CameraSystemWork *system, OBJ_ADJUSTPARAM *param) {
    NJS_POINT3 *saved = (NJS_POINT3 *)param->work;
    taskwk *player;
    taskwk *current_player;

    if ((s32)param->timer == 0) {
        player = playertwp[CurrentCameraNumber];
        currentCameraControlWork.tgt = player->pos;
        currentCameraControlWork.tgt.y += (1e+01f) + playerpwp[CurrentCameraNumber]->p.eyes_height;
        *saved = currentCameraControlWork.tgt;
    } else {
        currentCameraControlWork.tgt = *saved;
    }
    currentCameraControlWork.ang.x = -0x18E3;
    current_player = playertwp[CurrentCameraNumber];
    currentCameraControlWork.ang.y = -0x4000 - current_player->ang.y;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.dist = (35.0f);
    currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
    currentCameraControlWork.tgtmode = 3;
    if ((s32)(u8)current_player->mode != 0x28) {
        SetCameraTaskLevelMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), knuckles_follow_camera_mode);
        SetCameraAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), 0xA);
        SetCameraHistoryDelay(CurrentCameraNumber, 0xB4);
        param->timer = -1U;
    }
}

static inline f32 horizontal_length_squared(const NJS_VECTOR *vector)
{ return vector->x * vector->x + vector->z * vector->z; }

/** Selects the wider follow camera for specific stages and player actions. */
static inline BOOL use_character_camera(void)
{
    switch (GetStageNum()) {
    case 8: case 25: case 26: case 59: return FALSE;
    }
    switch (GetPlayerCharacter(CurrentCameraNumber)) {
    case 4: case 5:
        if ((s8)playertwp[CurrentCameraNumber]->mode == 69 ||
            ((s8)playertwp[CurrentCameraNumber]->mode >= 65 &&
             (s8)playertwp[CurrentCameraNumber]->mode <= 68)) return TRUE;
        if (playertwp[1]) return TRUE;
    }
    return FALSE;
}

static inline void rotate_offset(NJS_VECTOR *offset, NJS_ANGLE3 *angles)
{
    njPushMatrix(NULL);
    njRotateZ(NULL, angles->z);
    njRotateX(NULL, angles->x);
    njRotateY(NULL, angles->y);
    njCalcVector(NULL, offset, offset);
    njPopMatrix(1);
}

/** Leads the moving player, steadies the target at rest, and allows trigger input to orbit the view. */
void CameraMode_KNUKLES(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    BOOL character_camera;
    CameraFollowWork *work = (CameraFollowWork *)param->work;
    NJS_VECTOR movement;
    NJS_POINT3 target;
    character_camera = use_character_camera();
    if (character_camera) {
        CameraMode_KNUCKLES_L(system, param);
        return;
    }
    if ((s32)param->timer == 0) {
        work->manual_orbit = 0;
        work->stationary_position.x = 100000.0f;
        work->stationary_position.y = 100000.0f;
        work->stationary_position.z = 100000.0f;
        work->stationary = 0;
        work->stationary_frames = 0;
        work->history_active = 0;
        work->distance_timer = 0;
    }
    if (work->distance_timer < 0) work->distance_timer = 0;
    knucklesCameraTargetHeight = playerpwp[CurrentCameraNumber]->p.eyes_height;
    if (work->stationary) {
        vector_subtract(&playertwp[CurrentCameraNumber]->pos, &work->stationary_position, &movement);
        if (njScalor(&movement) > 2.0f) {
            work->stationary_position = playertwp[CurrentCameraNumber]->pos;
            work->stationary_frames = 0;
            work->stationary = 0;
        }
    } else {
        vector_subtract(&playertwp[CurrentCameraNumber]->pos, &work->stationary_position, &movement);
        if (njScalor(&movement) < 2.0f) {
            ++work->stationary_frames;
            if (work->stationary_frames > 60) work->stationary = 1;
        } else work->stationary_position = playertwp[CurrentCameraNumber]->pos;
    }
    if (!work->stationary) {
        target = playertwp[CurrentCameraNumber]->pos;
        target.y += knucklesCameraTargetHeight;
        if (GetCameraPlayerModeHistory(CurrentCameraNumber, 5) != 40) {
            NJS_POINT3 previous;
            NJS_VECTOR velocity;
            f32 speed;
            GetPlayerTransformHistory(CurrentCameraNumber, 5, &previous, 0);
            previous.y += knucklesCameraTargetHeight;
            vector_subtract(&target, &previous, &velocity);
            velocity.x /= 5.0f;
            velocity.y /= 5.0f;
            velocity.z /= 5.0f;
            speed = njScalor(&velocity);
            if (speed < 1.0f) {
                if (speed < 0.5f) {
                    velocity.x = 0.0f;
                    velocity.y = 0.0f;
                    velocity.z = 0.0f;
                } else {
                    velocity.x *= 2.0f * (speed - 0.5f);
                    velocity.y *= 2.0f * (speed - 0.5f);
                    velocity.z *= 2.0f * (speed - 0.5f);
                }
            }
            target.x += 12.0f * velocity.x;
            target.y += 12.0f * velocity.y;
            target.z += 12.0f * velocity.z;
        }
    } else {
        target.x = system->campos[0].tgt.x;
        target.y = system->campos[0].tgt.y;
        target.z = system->campos[0].tgt.z;
    }
    if (cameraFrameCounter < 5) {
        currentCameraControlWork.tgt.x = target.x;
        currentCameraControlWork.tgt.y = target.y;
        currentCameraControlWork.tgt.z = target.z;
    } else {
        currentCameraControlWork.tgt.x = 0.1f * (target.x - system->campos[0].tgt.x) + system->campos[0].tgt.x;
        currentCameraControlWork.tgt.y = 0.1f * (target.y - system->campos[0].tgt.y) + system->campos[0].tgt.y;
        currentCameraControlWork.tgt.z = 0.1f * (target.z - system->campos[0].tgt.z) + system->campos[0].tgt.z;
    }
    currentCameraControlWork.pos = system->campos[0].pos;
    if (cameraFrameCounter < 5) {
        NJS_VECTOR offset = normalFollowInitialEyeOffset;
        NJS_ANGLE3 angles;
        angles.x = -0xE38;
        angles.y = -playertwp[CurrentCameraNumber]->ang.y;
        angles.z = 0;
        rotate_offset(&offset, &angles);
        currentCameraControlWork.pos.x = offset.x + playertwp[CurrentCameraNumber]->pos.x;
        currentCameraControlWork.pos.y = playertwp[CurrentCameraNumber]->pos.y - offset.y;
        currentCameraControlWork.pos.z = offset.z + playertwp[CurrentCameraNumber]->pos.z;
    }
    if (!work->history_active) {
        Angle *pitch = &system->campos[0].ang.x;
        s16 pitch_delta = SubAngle(-0xE38, *pitch);
        f32 height;
        Angle step;
        switch (GetPlayerCharacter(CurrentCameraNumber)) {
        case 6: case 7: height = 5.0f;
        step = 0xB6;
        break;
        default: step = 0xB6;
        height = 1.0f;
        break;
        }
        if (pitch_delta < 0) pitch_delta *= -1;
        if (pitch_delta > 0x71C) {
            *pitch = AdjustAngle(*pitch, -0xE38, step);
            if (DiffAngle(-0xE38, *pitch) < 0x71C) height = 1.0f;
            currentCameraControlWork.pos.y += height * njSin(*pitch + 0xE38);
        }
    }
    if (manualCameraOrbitDisabled[CurrentCameraNumber] == 0) {
        NJS_VECTOR relative;
        f32 distance;
        Angle yaw;
        vector_subtract(&currentCameraControlWork.pos, &playertwp[CurrentCameraNumber]->pos, &relative);
        distance = njScalor(&relative);
        if (work->manual_orbit) yaw = work->orbit_yaw;
        else yaw = (Angle)(10430.38043493439 * atan2f(currentCameraControlWork.pos.z - playertwp[CurrentCameraNumber]->pos.z,
                                 currentCameraControlWork.pos.x - playertwp[CurrentCameraNumber]->pos.x));
        work->manual_orbit = 0;
        if (!(s8)sa2GameState.demoMode) {
            s32 trigger = pds_peripheral_table[CurrentCameraNumber].l - 30;
            if (trigger > 0) {
                yaw = (Angle)((f32)yaw + 546.0f * (cameraTriggerSensitivity * (f32)trigger));
                work->manual_orbit = 1;
                work->orbit_yaw = yaw;
                SetCameraAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), 0);
            }
            trigger = pds_peripheral_table[CurrentCameraNumber].r - 30;
            if (trigger > 0) {
                yaw = (Angle)((f32)yaw - 546.0f * (cameraTriggerSensitivity * (f32)trigger));
                work->orbit_yaw = yaw;
                work->manual_orbit = 1;
                SetCameraAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), 0);
            }
        } else {
            if (pds_peripheral_table[CurrentCameraNumber].on & 0x20000) {
                yaw += 0x222;
                work->orbit_yaw = yaw;
                work->manual_orbit = 1;
                SetCameraAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), 0);
            }
            if (pds_peripheral_table[CurrentCameraNumber].on & 0x10000) {
                yaw -= 0x222;
                work->orbit_yaw = yaw;
                work->manual_orbit = 1;
                SetCameraAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), 0);
            }
        }
        if (work->manual_orbit) {
            currentCameraControlWork.tgt.y = system->campos[0].tgt.y + 0.1f * (knucklesCameraTargetHeight + playertwp[CurrentCameraNumber]->pos.y - system->campos[0].tgt.y);
            currentCameraControlWork.pos.x = distance * njCos(yaw) + playertwp[CurrentCameraNumber]->pos.x;
            currentCameraControlWork.pos.z = distance * njSin(yaw) + playertwp[CurrentCameraNumber]->pos.z;
        }
    }
    {
        NJS_VECTOR relative;
        NJS_VECTOR horizontal;
        f32 distance;
        relative.x = playertwp[CurrentCameraNumber]->pos.x - currentCameraControlWork.pos.x;
        relative.y = playertwp[CurrentCameraNumber]->pos.y - currentCameraControlWork.pos.y;
        relative.z = playertwp[CurrentCameraNumber]->pos.z - currentCameraControlWork.pos.z;
        if (0.0f == relative.x && 0.0f == relative.y && 0.0f == relative.z)
            relative.x += 0.01f;
        distance = njScalor(&relative);
        njUnitVector(&relative);
        if (distance > 50.0f) {
            distance = 50.0f + 0.9f * (distance - 50.0f);
            if (work->distance_timer == 0 && distance > 70.0f) distance = 70.0f;
            work->history_active = 0;
        } else if (distance < (35.0f)) {
            if (!work->manual_orbit) {
                distance *= 1.06f;
                if (work->distance_timer == 0 && distance < 20.0f) distance = 20.0f;
            } else distance *= 1.06f;
        }
        currentCameraControlWork.pos.x = playertwp[CurrentCameraNumber]->pos.x - relative.x * distance;
        currentCameraControlWork.pos.y = playertwp[CurrentCameraNumber]->pos.y - relative.y * distance;
        currentCameraControlWork.pos.z = playertwp[CurrentCameraNumber]->pos.z - relative.z * distance;
        horizontal.x = currentCameraControlWork.pos.x - playertwp[CurrentCameraNumber]->pos.x;
        horizontal.z = currentCameraControlWork.pos.z - playertwp[CurrentCameraNumber]->pos.z;
        if (horizontal_length_squared(&horizontal) < 900.0f) {
            horizontal.y = 0.0f;
            if (0.0f == horizontal.x && 0.0f == horizontal.z) horizontal.x += 0.01f;
            njUnitVector(&horizontal);
            currentCameraControlWork.pos.x = 30.0f * horizontal.x + playertwp[CurrentCameraNumber]->pos.x;
            currentCameraControlWork.pos.z = 30.0f * horizontal.z + playertwp[CurrentCameraNumber]->pos.z;
        }
    }
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    if (cameraFrameCounter < 5) currentCameraControlWork.colflag = 0;
    else currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
    if (playertwp[CurrentCameraNumber]->mode == 40) {
        knuckles_follow_camera_mode = GetCameraTaskMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber));
        SetCameraTaskLevelFunc(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), StartNormalFollowCamera);
        SetCameraAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber), 8);
        SetCameraHistoryDelay(CurrentCameraNumber, 180);
        param->timer = -1;
    }
}

s32 knuckles_follow_camera_mode;
f32 knucklesCameraTargetHeight;

const NJS_VECTOR normalFollowInitialEyeOffset = {
ASSET_camera_mode_knukles_z_offset_minus_42_5
};

f32 cameraTriggerSensitivity =
ASSET_cameraTriggerSensitivity
;
