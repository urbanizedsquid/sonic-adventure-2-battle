#include "assets/main/camera_algorithms.inc"


#include <MAIN/camera_algorithms_local.h>



static inline f32 horizontal_length_squared(const NJS_VECTOR *vector)
{ return vector->x * vector->x + vector->z * vector->z; }

static inline void rotate_offset(NJS_VECTOR *offset, NJS_ANGLE3 *angles)
{
    njPushMatrix(NULL);
    njRotateZ(NULL, angles->z);
    njRotateX(NULL, angles->x);
    njRotateY(NULL, angles->y);
    njCalcVector(NULL, offset, offset);
    njPopMatrix(1);
}

/** Follows the player with movement look-ahead and a wider stand-off than the standard camera. */
void CameraMode_KNUCKLES_L(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    BOOL manual_orbit_enabled;
    CameraFollowWork *work = (CameraFollowWork *)param->work;
    NJS_VECTOR movement;
    NJS_POINT3 target;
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
    knucklesLandCameraTargetHeight = playerpwp[CurrentCameraNumber]->p.eyes_height;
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
        target.y += knucklesLandCameraTargetHeight;
        {
            NJS_POINT3 previous;
            NJS_VECTOR velocity;
            f32 speed;
            GetPlayerTransformHistory(CurrentCameraNumber, 5, &previous, 0);
            previous.y += knucklesLandCameraTargetHeight;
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
        NJS_VECTOR offset = characterFollowInitialEyeOffset;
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
        case 6: case 7: height = 2.5f;
        step = 0x24;
        break;
        default: step = 0x24;
        height = 0.5f;
        break;
        }
        if (pitch_delta < 0) pitch_delta *= -1;
        if (pitch_delta > 0x71C) {
            *pitch = AdjustAngle(*pitch, -0xE38, step);
            if (DiffAngle(-0xE38, *pitch) < 0x71C) height = 0.5f;
            currentCameraControlWork.pos.y += height * njSin(*pitch + 0xE38);
        }
    }
    manual_orbit_enabled = manualCameraOrbitDisabled[CurrentCameraNumber] == 0;
    if (manual_orbit_enabled) {
        NJS_VECTOR relative;
        f32 distance;
        Angle yaw;
        vector_subtract(&currentCameraControlWork.pos, &playertwp[CurrentCameraNumber]->pos, &relative);
        distance = njScalor(&relative);
        if (work->manual_orbit) yaw = work->orbit_yaw;
        else yaw = (Angle)(10430.38043493439 * atan2f(currentCameraControlWork.pos.z - playertwp[CurrentCameraNumber]->pos.z,
                                 currentCameraControlWork.pos.x - playertwp[CurrentCameraNumber]->pos.x));
        work->manual_orbit = 0;
        {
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
            currentCameraControlWork.tgt.y = system->campos[0].tgt.y + 0.1f * (knucklesLandCameraTargetHeight + playertwp[CurrentCameraNumber]->pos.y - system->campos[0].tgt.y);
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
        if (distance > 100.0f) {
            distance = 100.0f + 0.9f * (distance - 100.0f);
            if (work->distance_timer == 0 && distance > 1500.0f) distance = 1500.0f;
            work->history_active = 0;
        } else if (distance < 70.0f) {
            if (!work->manual_orbit) {
                distance *= 1.02f;
                if (work->distance_timer == 0 && distance < 40.0f) distance = 40.0f;
            } else distance *= 1.06f;
        }
        currentCameraControlWork.pos.x = playertwp[CurrentCameraNumber]->pos.x - relative.x * distance;
        currentCameraControlWork.pos.y = playertwp[CurrentCameraNumber]->pos.y - relative.y * distance;
        currentCameraControlWork.pos.z = playertwp[CurrentCameraNumber]->pos.z - relative.z * distance;
        horizontal.x = currentCameraControlWork.pos.x - playertwp[CurrentCameraNumber]->pos.x;
        horizontal.z = currentCameraControlWork.pos.z - playertwp[CurrentCameraNumber]->pos.z;
        if (horizontal_length_squared(&horizontal) < (1600.0f)) {
            horizontal.y = 0.0f;
            if (0.0f == horizontal.x && 0.0f == horizontal.z) horizontal.x += 0.01f;
            njUnitVector(&horizontal);
            currentCameraControlWork.pos.x = 40.0f * horizontal.x + playertwp[CurrentCameraNumber]->pos.x;
            currentCameraControlWork.pos.z = 40.0f * horizontal.z + playertwp[CurrentCameraNumber]->pos.z;
        }
    }
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    if (cameraFrameCounter < 5) currentCameraControlWork.colflag = 0;
    else currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
}


/** Holds the starting camera position and roll while tracking the player's eye position. */
void CameraMode_LEAVE(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    camposwk *position = &system->campos[0];
    CameraPositionRollWork *work = (CameraPositionRollWork *)param->work;

    if ((s32)param->timer == 0) {
        work->pos = position->pos;
        work->roll = position->ang.z;
    }

    currentCameraControlWork.tgtmode = CAMTGT_NORMAL;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.timer = 0;
    currentCameraControlWork.pos = work->pos;
    currentCameraControlWork.tgt = playertwp[CurrentCameraNumber]->pos;
    currentCameraControlWork.tgt.y += playerpwp[CurrentCameraNumber]->p.eyes_height;
    currentCameraControlWork.ang.z = work->roll;
}

f32 knucklesLandCameraTargetHeight;

const NJS_VECTOR characterFollowInitialEyeOffset = {
ASSET_camera_mode_knuckles_l_z_offset_minus_85
};
