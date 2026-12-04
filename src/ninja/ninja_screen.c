#include "assets/main/ninja_screen.inc"

#include <ninja/ninja_camera_local.h>

Angle _nj_current_fov;
Angle _nj_perspective_fov;
// Convert the requested field of view to a vertical angle using the screen dimensions.
void njSetPerspective(Angle angle)
{
    _nj_current_fov = angle;
    _nj_perspective_fov = (Angle)(10430.38043493439 * (f64)atanf((_nj_screen_.h / _nj_screen_.w) * tanf((f32)(9.587378008291125e-05 * (f64)(angle / 2))))) * 2;
}

Angle njGetCurrentFov(void)
{
    return _nj_current_fov;
}
// Set the screen center and distance, then derive the inclusive clipping bounds.
void njSetScreen(const NJS_SCREEN *screen)
{
    f32 halfWidth;
    f32 centerX;
    f32 halfHeight;
    f32 centerY;
    f32 *centerXField;
    f32 *centerYField;
    f32 *widthField;
    f32 *heightField;
    f32 *leftField;
    f32 *rightField;
    f32 *bottomField;
    f32 *topField;
    *(centerXField = &_nj_screen_.cx) = screen->cx;
    *(centerYField = &_nj_screen_.cy) = screen->cy;
    njSetScreenDist(screen->dist);
    *(widthField = &_nj_screen_.w) = screen->w;
    *(heightField = &_nj_screen_.h) = screen->h;
    centerX = *centerXField;
    halfWidth = *widthField * ninjaScreenHalfExtentScale;
    *(leftField = &_nj_clip_nearfar_.d[0].x) = centerX - halfWidth;
    centerY = *centerYField;
    halfHeight = *heightField * ninjaScreenHalfExtentScale;
    *(topField = &_nj_clip_nearfar_.d[0].y) = centerY - halfHeight;
    *(rightField = &_nj_clip_nearfar_.d[1].x) = centerX + halfWidth - ninjaInclusiveClipEdgeAdjustment;
    *(bottomField = &_nj_clip_nearfar_.d[1].y) = centerY + halfHeight - ninjaInclusiveClipEdgeAdjustment;
    _nj_clip_nearfar_.x1 = *rightField - centerX;
    _nj_clip_nearfar_.x0 = *leftField - centerX;
    _nj_clip_nearfar_.y1 = *bottomField - centerY;
    _nj_clip_nearfar_.y0 = *topField - centerY;
}
// Scale the projection axes by distance and cache both reciprocals.
void njSetScreenDist(f32 distance)
{
    f32 *distanceField;
    f32 *scaleYField;
    *(distanceField = &_nj_screen_.dist) = distance;
    _nj_screen_.xad = _nj_screen_.ax * *distanceField;
    *(scaleYField = &_nj_screen_.yad) = -(_nj_screen_.ay * *distanceField);
    _nj_screen_.ooxad = ninjaScreenScaleReciprocalNumerator / _nj_screen_.xad;
    _nj_screen_.ooyad = ninjaScreenScaleReciprocalNumerator / *scaleYField;
}

const f32 ninjaScreenHalfExtentScale =
ASSET_ninjaScreenHalfExtentScale
;
const f32 ninjaInclusiveClipEdgeAdjustment =
ASSET_ninjaInclusiveClipEdgeAdjustment
;
const f32 ninjaScreenScaleReciprocalNumerator =
ASSET_ninjaScreenScaleReciprocalNumerator
;
