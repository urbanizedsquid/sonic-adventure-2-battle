#include "assets/main/camera_adjustments.inc"

#include <MAIN/camera_algorithms_local.h>

typedef struct CameraAdjustmentAngles {
    Angle pitch;
    Angle yaw;
} CameraAdjustmentAngles;

typedef struct CameraAdjustmentTime {
    f32 duration;
    s32 adjustmentTimeTail;
} CameraAdjustmentTime;

typedef struct CameraBlendFrames {
    camposwk from;
    camposwk to;
} CameraBlendFrames;

size_assert(CameraAdjustmentAngles, 8);
size_assert(CameraAdjustmentTime, 8);
size_assert(CameraBlendFrames, 0x80);

extern CameraAdjustmentAngles *initialCameraAdjustmentAngles;

static CameraAdjustmentTime cameraAdjustmentTimes[] = {
    {60.0f, 0},
    {180.0f, 3},
    {600.0f, 10},
    {1800.0f, 30},
    {3600.0f, 60},
    {60.0f, 0},
    {180.0f, 3},
    {600.0f, 10},
    {1800.0f, 30},
    {3600.0f, 60},
    {30000.0f, 60},
};

extern const f32 camera_apply_relative_adjustment_float_one;

static CameraBlendFrames cameraFrames;
static NJS_ANGLE3 cameraLimits;
static NJS_ANGLE3 cameraAim;

/** Halves the remaining position change each frame to soften a camera mode transition. */
void CameraAdjust_HALF(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    f32 sum;
    sum = currentCameraControlWork.pos.x + system->campos[0].pos.x;
    currentCameraControlWork.pos.x = sum / 2.0f;
    sum = currentCameraControlWork.pos.y + system->campos[0].pos.y;
    currentCameraControlWork.pos.y = sum / 2.0f;
    sum = currentCameraControlWork.pos.z + system->campos[0].pos.z;
    currentCameraControlWork.pos.z = sum / 2.0f;
    currentCameraControlWork.ang.x = AdjustAngle(system->campos[0].ang.x, currentCameraControlWork.ang.x,
                                     DiffAngle(currentCameraControlWork.ang.x, system->campos[0].ang.x));
    currentCameraControlWork.ang.y = AdjustAngle(system->campos[0].ang.y, currentCameraControlWork.ang.y,
                                     DiffAngle(currentCameraControlWork.ang.y, system->campos[0].ang.y));
    currentCameraControlWork.tgtmode = CAMTGT_ANGLE;
}

/** Blends from the previous pose with mode-specific timing, optionally relative to the moving player. */
void CameraApplyRelativeAdjustment(CameraSystemWork *system, OBJ_CAMERAPARAM *param)
{
    NJS_POINT3 previous_player;
    BOOL relativeStart;
    BOOL relativeEnd;
    f32 dx;
    f32 dz;
    f32 horizontal;
    CameraAdjustmentAngles *initial;

    initialCameraAdjustmentAngles = (CameraAdjustmentAngles *)param->work;
    cameraFrames.from = system->campos[0];
    cameraFrames.to.pos = currentCameraControlWork.pos;
    cameraFrames.to.tgt = currentCameraControlWork.tgt;
    cameraFrames.to.ang = currentCameraControlWork.ang;
    cameraFrames.to.vec = currentCameraControlWork.vec;
    cameraFrames.to.dist = currentCameraControlWork.dist;

    dx = cameraFrames.to.pos.x - playertwp[CurrentCameraNumber]->pos.x;
    dz = cameraFrames.to.pos.z - playertwp[CurrentCameraNumber]->pos.z;
    cameraAim.y = (Angle)(10430.38043493439 * atan2f(dx, dz));
    horizontal = dx * dx + dz * dz;
    if (horizontal > 0.0f) {
        f64 reciprocal = __frsqrte(horizontal);
        volatile f32 rounded;
        reciprocal = (0.5 * reciprocal) * (3.0 - horizontal * (reciprocal * reciprocal));
        reciprocal = (0.5 * reciprocal) * (3.0 - horizontal * (reciprocal * reciprocal));
        reciprocal = (0.5 * reciprocal) * (3.0 - horizontal * (reciprocal * reciprocal));
        rounded = (f32)(horizontal * reciprocal);
        horizontal = rounded;
    }
    cameraAim.x = (Angle)(10430.38043493439 * atan2f(
        playertwp[CurrentCameraNumber]->pos.y - cameraFrames.to.pos.y, horizontal));
    if ((s32)param->timer == 0) {
        initialCameraAdjustmentAngles->pitch = DiffAngle(cameraFrames.from.ang.x, cameraAim.x);
        initialCameraAdjustmentAngles->yaw = DiffAngle(cameraFrames.from.ang.y, cameraAim.y);
    }

    cameraAdjustmentFraction = (f32)(s32)param->timer /
        cameraAdjustmentTimes[GetAdjustMode(CurrentCameraNumber,
                                            GetActiveCameraTaskLevel(CurrentCameraNumber)) - 3].duration;

    if (cameraAdjustmentFraction > *(const f32 *)&camera_apply_relative_adjustment_float_one || cameraAdjustmentFraction < 0.0f) {
        cameraAdjustmentFraction = camera_apply_relative_adjustment_float_one;
    }
    initial = initialCameraAdjustmentAngles;

    cameraLimits.x = (Angle)((f32)(0xE38 - initial->pitch) * cameraAdjustmentFraction + (f32)initial->pitch);

    cameraLimits.y = (Angle)((f32)(0x1555 - initial->yaw) * cameraAdjustmentFraction + (f32)initial->yaw);

    relativeStart = GetAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber)) <= 7
            ? FALSE : TRUE;
    if (relativeStart) {
        GetLatestCameraPlayerTransform(CurrentCameraNumber, &previous_player, NULL);
        vector_subtract(&cameraFrames.from.pos, &previous_player, &cameraFrames.from.pos);
        vector_subtract(&cameraFrames.from.tgt, &previous_player, &cameraFrames.from.tgt);
        vector_subtract(&cameraFrames.to.pos, &playertwp[CurrentCameraNumber]->pos, &cameraFrames.to.pos);
        vector_subtract(&cameraFrames.to.tgt, &playertwp[CurrentCameraNumber]->pos, &cameraFrames.to.tgt);
    }

    switch (currentCameraControlWork.tgtmode) {
    case CAMTGT_NORMAL:
        currentCameraControlWork.pos.x = cameraAdjustmentFraction * (cameraFrames.to.pos.x - cameraFrames.from.pos.x) + cameraFrames.from.pos.x;
        currentCameraControlWork.pos.y = cameraAdjustmentFraction * (cameraFrames.to.pos.y - cameraFrames.from.pos.y) + cameraFrames.from.pos.y;
        currentCameraControlWork.pos.z = cameraAdjustmentFraction * (cameraFrames.to.pos.z - cameraFrames.from.pos.z) + cameraFrames.from.pos.z;
        currentCameraControlWork.tgt.x = cameraAdjustmentFraction * (cameraFrames.to.tgt.x - cameraFrames.from.tgt.x) + cameraFrames.from.tgt.x;
        currentCameraControlWork.tgt.y = cameraAdjustmentFraction * (cameraFrames.to.tgt.y - cameraFrames.from.tgt.y) + cameraFrames.from.tgt.y;
        currentCameraControlWork.tgt.z = cameraAdjustmentFraction * (cameraFrames.to.tgt.z - cameraFrames.from.tgt.z) + cameraFrames.from.tgt.z;
        break;
    case CAMTGT_ANGLE:
        currentCameraControlWork.pos.x = cameraAdjustmentFraction * (cameraFrames.to.pos.x - cameraFrames.from.pos.x) + cameraFrames.from.pos.x;
        currentCameraControlWork.pos.y = cameraAdjustmentFraction * (cameraFrames.to.pos.y - cameraFrames.from.pos.y) + cameraFrames.from.pos.y;
        currentCameraControlWork.pos.z = cameraAdjustmentFraction * (cameraFrames.to.pos.z - cameraFrames.from.pos.z) + cameraFrames.from.pos.z;
        currentCameraControlWork.ang.x = AdjustAngle( cameraFrames.from.ang.x, cameraFrames.to.ang.x,
            (Angle)(cameraAdjustmentFraction * (f32)DiffAngle(cameraFrames.to.ang.x, cameraFrames.from.ang.x)));
        currentCameraControlWork.ang.y = AdjustAngle( cameraFrames.from.ang.y, cameraFrames.to.ang.y,
            (Angle)(cameraAdjustmentFraction * (f32)DiffAngle(cameraFrames.to.ang.y, cameraFrames.from.ang.y)));
        currentCameraControlWork.ang.z = AdjustAngle( cameraFrames.from.ang.z, cameraFrames.to.ang.z,
            (Angle)(cameraAdjustmentFraction * (f32)DiffAngle(cameraFrames.to.ang.z, cameraFrames.from.ang.z)));
        currentCameraControlWork.dist = cameraAdjustmentFraction * (cameraFrames.to.dist - cameraFrames.from.dist) + cameraFrames.from.dist;
        break;
    case CAMTGT_VECTOR:
        currentCameraControlWork.pos.x = cameraAdjustmentFraction * (cameraFrames.to.pos.x - cameraFrames.from.pos.x) + cameraFrames.from.pos.x;
        currentCameraControlWork.pos.y = cameraAdjustmentFraction * (cameraFrames.to.pos.y - cameraFrames.from.pos.y) + cameraFrames.from.pos.y;
        currentCameraControlWork.pos.z = cameraAdjustmentFraction * (cameraFrames.to.pos.z - cameraFrames.from.pos.z) + cameraFrames.from.pos.z;
        currentCameraControlWork.vec.x = cameraAdjustmentFraction * (cameraFrames.to.vec.x - cameraFrames.from.vec.x) + cameraFrames.from.vec.x;
        currentCameraControlWork.vec.y = cameraAdjustmentFraction * (cameraFrames.to.vec.y - cameraFrames.from.vec.y) + cameraFrames.from.vec.y;
        currentCameraControlWork.vec.z = cameraAdjustmentFraction * (cameraFrames.to.vec.z - cameraFrames.from.vec.z) + cameraFrames.from.vec.z;
        break;
    case CAMTGT_ANGLE2:
        currentCameraControlWork.tgt.x = cameraAdjustmentFraction * (cameraFrames.to.tgt.x - cameraFrames.from.tgt.x) + cameraFrames.from.tgt.x;
        currentCameraControlWork.tgt.y = cameraAdjustmentFraction * (cameraFrames.to.tgt.y - cameraFrames.from.tgt.y) + cameraFrames.from.tgt.y;
        currentCameraControlWork.tgt.z = cameraAdjustmentFraction * (cameraFrames.to.tgt.z - cameraFrames.from.tgt.z) + cameraFrames.from.tgt.z;
        currentCameraControlWork.ang.x = AdjustAngle( cameraFrames.from.ang.x, cameraFrames.to.ang.x,
            (Angle)(cameraAdjustmentFraction * (f32)DiffAngle(cameraFrames.to.ang.x, cameraFrames.from.ang.x)));
        currentCameraControlWork.ang.y = AdjustAngle( cameraFrames.from.ang.y, cameraFrames.to.ang.y,
            (Angle)(cameraAdjustmentFraction * (f32)DiffAngle(cameraFrames.to.ang.y, cameraFrames.from.ang.y)));
        currentCameraControlWork.ang.z = AdjustAngle( cameraFrames.from.ang.z, cameraFrames.to.ang.z,
            (Angle)(cameraAdjustmentFraction * (f32)DiffAngle(cameraFrames.to.ang.z, cameraFrames.from.ang.z)));
        currentCameraControlWork.dist = cameraAdjustmentFraction * (cameraFrames.to.dist - cameraFrames.from.dist) + cameraFrames.from.dist;
        break;
    case CAMTGT_VECTOR2:
        currentCameraControlWork.tgt.x = cameraAdjustmentFraction * (cameraFrames.to.tgt.x - cameraFrames.from.tgt.x) + cameraFrames.from.tgt.x;
        currentCameraControlWork.tgt.y = cameraAdjustmentFraction * (cameraFrames.to.tgt.y - cameraFrames.from.tgt.y) + cameraFrames.from.tgt.y;
        currentCameraControlWork.tgt.z = cameraAdjustmentFraction * (cameraFrames.to.tgt.z - cameraFrames.from.tgt.z) + cameraFrames.from.tgt.z;
        currentCameraControlWork.vec.x = cameraAdjustmentFraction * (cameraFrames.to.vec.x - cameraFrames.from.vec.x) + cameraFrames.from.vec.x;
        currentCameraControlWork.vec.y = cameraAdjustmentFraction * (cameraFrames.to.vec.y - cameraFrames.from.vec.y) + cameraFrames.from.vec.y;
        currentCameraControlWork.vec.z = cameraAdjustmentFraction * (cameraFrames.to.vec.z - cameraFrames.from.vec.z) + cameraFrames.from.vec.z;
        break;
    }
    relativeEnd = GetAdjustMode(CurrentCameraNumber, GetActiveCameraTaskLevel(CurrentCameraNumber)) <= 7
            ? FALSE : TRUE;
    if (relativeEnd) {
        vector_add(&currentCameraControlWork.pos, &playertwp[CurrentCameraNumber]->pos, &currentCameraControlWork.pos);
        vector_add(&currentCameraControlWork.tgt, &playertwp[CurrentCameraNumber]->pos, &currentCameraControlWork.tgt);
    }
}

f32 cameraAdjustmentFraction;
CameraAdjustmentAngles *initialCameraAdjustmentAngles;

const f32 camera_apply_relative_adjustment_float_one =
ASSET_camera_apply_relative_adjustment_float_one
;
