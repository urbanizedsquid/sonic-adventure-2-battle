#include "assets/main/ninja_camera.inc"

#include <samt/core.h>

#include <ninja/ninja_camera_local.h>
// Place the camera at the origin facing negative Z and set its default clipping distances.
void njInitCamera(NJS_CAMERA *camera)
{
    camera->px = ninja_camera_float_zero;
    camera->py = ninja_camera_float_zero;
    camera->pz = ninja_camera_float_zero;
    camera->vx = ninja_camera_float_zero;
    camera->vy = ninja_camera_float_zero;
    camera->vz = nj_init_camera_float_minus_one;
    camera->roll = 0;
    camera->ang = 0x2AAA;
    camera->n_clip = nj_init_camera_float_minus_one;
    camera->f_clip = ninjaDefaultCameraFarClip;
}
// Build the rolled view matrix and update perspective when all projection parameters are set.
void njSetCamera(const NJS_CAMERA *camera)
{
    Vec target;
    Vec up = ninjaCameraDefaultUp;
    target.x = camera->px + camera->vx;
    target.y = camera->py + camera->vy;
    target.z = camera->pz + camera->vz;
    if (ninja_camera_float_zero == camera->vx && ninja_camera_float_zero == camera->vz)
        up.x = ninjaVerticalLookUpEpsilon;
    njCameraExLookAt(camera, &target, &up);
    njRotateCameraPositionZ(camera->roll);
    _nj_current_matrix_ptr_ = _nj_base_matrix;
    if (ninja_camera_float_zero != ninjaProjectionState.aspect && ninja_camera_float_zero != ninjaProjectionState.nearClip && ninja_camera_float_zero != ninjaProjectionState.farClip)
        gjSetPerspectiveClip(camera->ang, ninjaProjectionState.aspect, ninjaProjectionState.nearClip, ninjaProjectionState.farClip);
}

void njSetCameraAngle(NJS_CAMERA *camera, Angle angle)
{
    camera->ang = angle;
}

const Vec ninjaCameraDefaultUp = {
ASSET_ninjaCameraDefaultUp
};

const f32 ninja_camera_float_zero =
ASSET_ninja_camera_float_zero
;
const f32 nj_init_camera_float_minus_one =
ASSET_nj_init_camera_float_minus_one
;
const f32 ninjaDefaultCameraFarClip =
ASSET_ninjaDefaultCameraFarClip
;
const f32 ninjaVerticalLookUpEpsilon =
ASSET_ninjaVerticalLookUpEpsilon
;

#include <ninja/ninja_camera_local.h>
// Premultiply the current matrix by the negative camera roll.
void njRotateCameraPositionZ(Angle angle)
{
    Mtx rotation;
    PSMTXRotRad(rotation, 'z', (f32)((2.0 * NJD_PI / 65536.0) * (f64) - (s32)angle));
    PSMTXConcat(rotation, _nj_current_matrix_ptr_->m, _nj_current_matrix_ptr_->m);
}

void njCameraExLookAt(const void *position, const Vec *target, const Vec *up)
{
    C_MTXLookAt(_nj_current_matrix_ptr_->m, position, up, target);
}
// Clamp both clip coordinates to [-65535, -1] and store their magnitudes.
void njClipZ(f32 nearClip, f32 farClip)
{
    if (nearClip > -1.0f) nearClip = -1.0f;
    if (nearClip < -65535.0f) nearClip = -65535.0f;
    if (farClip > -1.0f) farClip = -1.0f;
    if (farClip < -65535.0f) farClip = -65535.0f;
    _nj_clip_nearfar_.n_clip = -nearClip;
    _nj_clip_nearfar_.f_clip = -farClip;
}
