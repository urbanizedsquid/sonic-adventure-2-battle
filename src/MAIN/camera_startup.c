#include "assets/main/camera_geometry_constan.inc"

#include <samt/core.h>

const f32 cameraTriangleInitialNearestDistanceSquared =
ASSET_cameraTriangleInitialNearestDistanceSquared
;
const f32 cameraTriangleSegmentMidpointWeight =
ASSET_check_camera_triangle_contact_point_float_half
;
const f32 cameraAxisEdgeTolerance =
ASSET_cameraAxisEdgeTolerance
;
const f32 cameraProjectedEdgeSlopeTolerance =
ASSET_cameraProjectedEdgeSlopeTolerance
;
const f32 cameraPolygonSeparation =
ASSET_cameraPolygonSeparation
;

#include <MAIN/camera_system_local.h>

static inline s32 camera_level(s32 player)
{
    return camera_system_work[player].level;
}

static inline void InitializeCameraAdjustment(OBJ_ADJUSTPARAM *adjust)
{
    adjust->col = CAMCOL_NONE;
    adjust->timer = 0;
}

static inline void ResetCameraAdjustment(s32 player, s32 level)
{
    s32 i;
    s8 *work;

    if (level > camera_level(player))
        return;
    camera_system_work[player].Adjust[level].mode = CAMADJ_NONE;
    InitializeCameraAdjustment(&camera_system_work[player].Adjust[level]);
    work = camera_system_work[player].Adjust[level].work;
    for (i = 0; i < sizeof(camera_system_work[player].Adjust[level].work); ++i)
        *work++ = 0;
    camera_system_work[player].Adjust[level].fn = obj_cameraadjust_table[CAMADJ_NONE].fnAdjust;
}

static inline f32 CameraPlayerEyeHeight(s32 player)
{
    return playerpwp[player]->p.eyes_height;
}

/** Seeds a view at the supplied position, points it at the player's eyes, and resets its follow history. */
void ResetPlayerCameraFromPosition(s32 player, const NJS_POINT3 *position)
{
    NJS_POINT3 target = playertwp[player]->pos;
    s32 frame;

    target.y += CameraPlayerEyeHeight(player);
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.timer = 0;
    currentCameraControlWork.pos = *position;
    currentCameraControlWork.tgt = target;
    currentCameraControlWork.ang.z = 0;
    CalcCameraTargetState();
    CommitPlayerCameraPose(player);
    for (frame = 0; frame < 8; ++frame)
        SetPlayerTransformHistory(player, frame, &target, NULL);
    SetCameraTaskLevelMode(player, camera_system_work[player].level, 3);
    ResetCameraAdjustment(player, camera_level(player));
}


void ClearCameraShake(s32 player)
{
    CameraSystemWork *camera = &camera_system_work[player];
    camera->shake_vec.x = cameraShakeZero;
    camera->shake_vec.y = cameraShakeZero;
    camera->shake_vec.z = cameraShakeZero;
    camera->shake_flag = FALSE;
}

/** Starts camera shake at the requested intensity, with a negative duration holding until explicitly cleared. */
void StartCameraShake(s32 player, f32 intensity, s32 duration)
{
    CameraSystemWork *camera = &camera_system_work[player];
    camera->shake_flag = 1;
    camera->shake_inten = intensity;
    camera->shake_timer = duration;
}


void SetCameraShakeVector(s32 player, const NJS_VECTOR *shake)
{
    camera_system_work[player].shake_vec = *shake;
}

const f32 cameraShakeZero __attribute__((aligned(8))) = 0.0f;
