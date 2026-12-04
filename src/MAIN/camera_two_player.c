#include <MAIN/camera_algorithms_local.h>

/** Keeps both players framed around their midpoint and smooths changes between the side and preset views. */
void CameraMode_PSTONE(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    struct {
        NJS_POINT3 center;
        NJS_VECTOR normal;
    } plane;
    NJS_POINT3 triangle[3];
    NJS_POINT3 candidate;
    NJS_VECTOR separation;
    NJS_VECTOR previous_direction;
    NJS_VECTOR reverse_direction;
    NJS_VECTOR previous_offset;
    NJS_VECTOR player_offset[2];
    CameraTwoPlayerWork *work = (CameraTwoPlayerWork *)param->work;
    OBJ_CAMERAENTRY *entry = param->pEntry;
    const camposwk *previous;
    f32 distance;
    f32 scale;
    Angle view_angle;
    f32 angle;
    f32 value;
    f32 smoothing;
    s32 mode;
    s32 nearer_player;

    if ((s32)param->timer == 0) {
        vector_subtract(&entry->campos, &entry->camvec, &work->direction);
        njUnitVector(&work->direction);
        work->transition_timer = 0;
        work->previous_direction = work->direction;
        work->previous_direction.y = 0.0f;
        njScalor(&work->previous_direction);
    }
    if (playertp[1] != NULL) {
        NJS_POINT2 orbit_offset;
        currentCameraControlWork.tgtmode = CAMTGT_NORMAL;
        currentCameraControlWork.colflag = FALSE;
        currentCameraControlWork.timer = 0;
        currentCameraControlWork.tgt.x = 0.5f * (playertwp[0]->pos.x + playertwp[1]->pos.x);
        currentCameraControlWork.tgt.y = 0.5f * (playertwp[0]->pos.y + playertwp[1]->pos.y);
        currentCameraControlWork.tgt.z = 0.5f * (playertwp[0]->pos.z + playertwp[1]->pos.z);
        triangle[0] = playertwp[0]->pos;
        triangle[1] = playertwp[1]->pos;
        triangle[2] = currentCameraControlWork.tgt;
        triangle[2].y += 10.0f;
        njGetPlaneNormal(triangle, &plane.normal);
        plane.center.x = currentCameraControlWork.tgt.x;
        plane.center.y = currentCameraControlWork.tgt.y;
        plane.center.z = currentCameraControlWork.tgt.z;
        njUnitVector(&plane.normal);
        vector_subtract(&playertwp[0]->pos, &playertwp[1]->pos, &separation);
        distance = njScalor(&separation);
        if (distance < 50.0f) distance = 50.0f;
        orbit_offset.x = plane.normal.x * distance;
        triangle[0].x = plane.center.x + orbit_offset.x;
        triangle[0].y = plane.center.y;
        orbit_offset.y = plane.normal.z * distance;
        triangle[0].z = plane.center.z + orbit_offset.y;
        triangle[1].x = plane.center.x - orbit_offset.x;
        triangle[1].y = plane.center.y;
        triangle[1].z = plane.center.z - orbit_offset.y;
        if (VectorAngle(&work->previous_direction, &plane.normal, NULL) < 0x4000) {
            candidate = triangle[0];
        } else {
            candidate = triangle[1];
            plane.normal.x *= -1.0f;
            plane.normal.z *= -1.0f;
        }
        previous_direction = work->previous_direction;
        if (VectorAngle(&previous_direction, &plane.normal, NULL) > 0x2AAA ||
            distance < 200.0f) {
            reverse_direction.x = -1.0f * work->direction.x;
            reverse_direction.y = 0.0f;
            mode = 1;
            reverse_direction.z = -1.0f * work->direction.z;
            vector_subtract(&playertwp[0]->pos, &pCameraLocations[CurrentCameraNumber]->pos, &previous_offset);
            previous_offset.y = 0.0f;
            njUnitVector(&previous_offset);
            view_angle = VectorAngle(&previous_offset, &reverse_direction, NULL);
            angle = (f32)((360.0 / 65536.0) * view_angle);
            candidate.y = ((0.3f + (angle - 26.0f) * 0.7f / 10.0f) *
                           (work->direction.y * distance)) + currentCameraControlWork.tgt.y;
            scale = 0.9f + (angle - 26.0f) * 0.1f / 10.0f;
            if (scale > 1.0f) scale = 1.0f;
            else if (scale < 0.9f) scale = 0.9f;
            candidate.x = scale * (work->direction.x * distance) + currentCameraControlWork.tgt.x;
            candidate.z = scale * (work->direction.z * distance) + currentCameraControlWork.tgt.z;
            if (GetStageNum() == 0x35) {
                candidate.x += 0.5f * (scale * (work->direction.x * distance));
                candidate.z += 0.5f * (scale * (work->direction.z * distance));
                candidate.y = 0.5f * (playertwp[0]->pos.y + playertwp[1]->pos.y);
                value = candidate.y - playertwp[0]->pos.y;
                value = __fabsf(value);
                candidate.y += 1.5f * value + 100.0f;
            } else {
                vector_subtract(&playertwp[0]->pos, &candidate, &player_offset[0]);
                vector_subtract(&playertwp[1]->pos, &candidate, &player_offset[1]);
                player_offset[0].y = 0.0f;
                player_offset[1].y = 0.0f;
                value = njScalor2(&player_offset[1]);
                if (njScalor2(&player_offset[0]) < value) nearer_player = 0;
                else nearer_player = 1;
                if (candidate.y < playertwp[nearer_player]->pos.y + 40.0f) {
                    candidate.y = playertwp[nearer_player]->pos.y + 40.0f;
                }
            }
        } else {
            mode = 0;
            if (GetStageNum() == 0x35) candidate.y += 0.8f * distance;
            else candidate.y += 0.65f * distance;
            vector_subtract(&candidate, &currentCameraControlWork.tgt, &work->direction);
            njUnitVector(&work->direction);
        }
        if (work->transition_timer > 0) {
            work->transition_timer--;
            smoothing = 0.05f;
        } else if (work->mode == 1 && mode == 0) {
            smoothing = 0.05f;
            work->transition_timer = 30;
        } else {
            smoothing = 0.2f;
            work->transition_timer = 0;
        }
        if ((s32)param->timer > 10) {
            previous = pCameraLocations[CurrentCameraNumber];
            value = previous->pos.x;
            currentCameraControlWork.pos.x = smoothing * (candidate.x - value) + value;
            value = previous->pos.y;
            currentCameraControlWork.pos.y = smoothing * (candidate.y - value) + value;
            value = previous->pos.z;
            currentCameraControlWork.pos.z = smoothing * (candidate.z - value) + value;
        } else {
            currentCameraControlWork.pos = candidate;
        }
        value = playerpwp[CurrentCameraNumber]->p.eyes_height;
        currentCameraControlWork.tgt.y += value;
        work->eyes_height = value;
        work->mode = mode;
    }
}
