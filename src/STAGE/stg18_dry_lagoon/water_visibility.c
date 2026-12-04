/** Dry Lagoon water surface visibility and shared planar drawing helpers. */
#include <sa2b_types.h>

extern const f32 dry_lagoon_far_model_distance;
extern const f32 dry_lagoon_medium_model_distance;
extern const f32 dry_lagoon_near_model_distance;
extern const f64 dry_lagoon_bearing_angle_scale;





#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);





int AngleDelta(int from, int to)
{
    return (s16)(((unsigned int)to - (unsigned int)from) & 0xFFFF);
}






unsigned int DistanceFlags(f32 distance)
{
    if (distance > dry_lagoon_far_model_distance)
        return 0;
    if (distance > dry_lagoon_medium_model_distance)
        return 0x20000000;
    if (distance > dry_lagoon_near_model_distance)
        return 0x40000000;
    return 0x60000000;
}

#include <samt/ninja/njmath.h>

void RotateStageVectorXZ(f32 x, f32 z, int angle, NJS_POINT3 *point)
{
    // The platform callback declares its angle as int. The SDK Angle typedef is signed long.
    f32 sine = njSin(angle);
    f32 cosine = njCos(angle);
    point->x = x * cosine + z * sine;
    point->z = -x * sine + z * cosine;
}


f32 atan2f(f32, f32);

int GolemHeading(f32 x, f32 y)
{
    return (s16)(u16)(-((int)(dry_lagoon_bearing_angle_scale * atan2f(y, x)) - 0x4000));
}




/* Positive-size scalar types established by original floating-point consumers. */

#include <MAIN/camera_position_api.h>
#include <samt/ninja/njmatrix.h>

extern const f32 dry_lagoon_minitsubo_float_zero;
extern const f32 dry_lagoon_is_camera_view_below_water_float_three;
extern const f32 drylagoon_water_visibility_float_value;
extern const f32 drylagoon_water_visibility_float_value_2;
extern const f32 drylagoon_water_visibility_float_value_3;
extern const f32 drylagoon_water_visibility_float_value_4;

f32 fabsf(f32);
f32 tanf(f32);

s32 IsCameraViewBelowWater(f32 waterHeight)
{
    const NJS_POINT3 *cameraPosition = &pCameraLocations[CurrentCameraNumber]->pos;
    NJS_POINT3 viewPoint;
    NJS_POINT3 worldPoint;
    f32 focalLength;
    f32 viewExtent;

    if (cameraPosition->y < waterHeight)
        return 0;
    if (waterHeight + dry_lagoon_is_camera_view_below_water_float_three * fabsf(drylagoon_water_visibility_float_value) < cameraPosition->y)
        return 0;

    focalLength = drylagoon_water_visibility_float_value_2 / tanf(drylagoon_water_visibility_float_value_3);
    viewExtent = drylagoon_water_visibility_float_value_4 * fabsf(drylagoon_water_visibility_float_value) / focalLength;
    viewPoint.x = dry_lagoon_minitsubo_float_zero;
    viewPoint.y = -viewExtent;
    viewPoint.z = drylagoon_water_visibility_float_value;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(cameraPosition);
    njRotateX(NULL, pCameraLocations[CurrentCameraNumber]->ang.x);
    njCalcPoint(NULL, &viewPoint, &worldPoint);
    njPopMatrixEx();
    return worldPoint.y < waterHeight;
}


const f32 dry_lagoon_far_model_distance = 200.0f;
const f32 dry_lagoon_medium_model_distance = 100.0f;
const f32 dry_lagoon_near_model_distance = 30.0f;
const f64 dry_lagoon_bearing_angle_scale = 10430.38043493439;
const float dry_lagoon_is_camera_view_below_water_float_three = 3.0f;
const float drylagoon_water_visibility_float_value = -1.0f;
const float drylagoon_water_visibility_float_value_2 = 3.2e+02f;
const float drylagoon_water_visibility_float_value_3 = 0.6108118f;
const f32 drylagoon_water_visibility_float_value_4 = 240.0f;
