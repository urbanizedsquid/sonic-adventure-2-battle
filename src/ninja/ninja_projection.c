#include "assets/main/ninja_projection.inc"

#include <ninja/ninja_camera_local.h>
// Load the perspective matrix into GX and cache the vertical pixel scale.
void gjSetPerspectiveProjectionFOV(f32 aspect, f32 nearClip, f32 farClip)
{
    C_MTXPerspective(ninjaProjectionState.matrix.m,
        (f32)((360.0 / 65536.0) * (f64)_nj_perspective_fov), aspect, nearClip, farClip);
    GXSetProjection(ninjaProjectionState.matrix.m, GX_PERSPECTIVE);
    ninjaProjectionState.mode = 0;
    ninjaProjectionState.nearClip = nearClip;
    ninjaProjectionState.farClip = farClip;
    ninjaProjectionState.aspect = aspect;
    ninjaProjectionState.heightScale = 0.5f * ((f32)ginjaVideoMode->xfbHeight * ninjaProjectionState.matrix.m[1][1]);
    ninjaProjectionState.inverseHeightScale = 1.0f / ninjaProjectionState.heightScale;
}
// Set the perspective and clip distances and correct horizontal scaling for the screen aspect.
void gjSetPerspectiveClip(Angle fov, f32 aspect, f32 nearClip, f32 farClip)
{
    f32 tangent;
    njSetPerspective(fov);
    gjSetPerspectiveProjectionFOV(aspect, nearClip, farClip);
    _nj_screen_.ax = aspect / (_nj_screen_.w / _nj_screen_.h);
    _nj_screen_.ay = 1.0f;
    _nj_screen_.aspect = 1.0f / aspect;
    tangent = ginjaFullFrustumWidthFactor * tanf((f32)(ginjaAngleUnitsToRadians * (f64)(fov / 2)));
    njSetScreenDist((_nj_screen_.w / _nj_screen_.ax) / tangent);
    _nj_clip_nearfar_.f_clip = farClip;
    _nj_clip_nearfar_.n_clip = nearClip;
}

NinjaProjection ninjaProjectionState;

const f32 ginjaFullFrustumWidthFactor =
ASSET_ginjaFullFrustumWidthFactor
;
const f64 ginjaAngleUnitsToRadians =
ASSET_gj_set_perspective_clip_angle_to_radians
;
