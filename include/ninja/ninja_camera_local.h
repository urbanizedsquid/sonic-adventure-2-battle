#ifndef MAIN_NINJA_CAMERA_LOCAL_H
#define MAIN_NINJA_CAMERA_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njsystem.h>
#include <Dolphin/mtx.h>
#include <Dolphin/gx.h>
#include <stl/stddef.h>

/* The camera path uses scalar trigonometry only. */
f32 atanf(f32 value);
f32 tanf(f32 value);

#undef _nj_screen_

#include <MAIN/ninja_projection.h>

typedef char camera_size_assert[sizeof(NJS_CAMERA) == 0x28 ? 1 : -1];
typedef char camera_angle_assert[offsetof(NJS_CAMERA, ang) == 0x1C ? 1 : -1];
typedef char camera_near_assert[offsetof(NJS_CAMERA, n_clip) == 0x20 ? 1 : -1];
typedef char screen_size_assert[sizeof(NJS_SCREEN) == 0x30 ? 1 : -1];
typedef char screen_distance_assert[offsetof(NJS_SCREEN, dist) == 0x18 ? 1 : -1];
typedef char screen_width_assert[offsetof(NJS_SCREEN, w) == 0x28 ? 1 : -1];
typedef char clip_size_assert[sizeof(NJS_CLIP) == 0x28 ? 1 : -1];
typedef char clip_relative_assert[offsetof(NJS_CLIP, x1) == 8 ? 1 : -1];
typedef char clip_absolute_assert[offsetof(NJS_CLIP, d) == 0x18 ? 1 : -1];
typedef char projection_size_assert[sizeof(NinjaProjection) == 0x58 ? 1 : -1];
typedef char projection_mode_assert[offsetof(NinjaProjection, mode) == 0x40 ? 1 : -1];
typedef char projection_aspect_assert[offsetof(NinjaProjection, aspect) == 0x4C ? 1 : -1];
typedef char matrix_size_assert[sizeof(NJS_MATRIX) == 0x30 ? 1 : -1];
typedef char matrix44_size_assert[sizeof(NJS_MATRIX44) == 0x40 ? 1 : -1];
typedef char camera_vector_assert[sizeof(Vec) == 0xC ? 1 : -1];
typedef char render_height_assert[offsetof(GXRenderModeObj, xfbHeight) == 8 ? 1 : -1];

extern NJS_SCREEN _nj_screen_;
extern NJS_CLIP _nj_clip_nearfar_;
extern NJS_MATRIX *_nj_base_matrix;
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern Angle _nj_current_fov;
extern Angle _nj_perspective_fov;
extern NinjaProjection ninjaProjectionState;
extern const Vec ninjaCameraDefaultUp;
extern GXRenderModeObj *ginjaVideoMode;
extern const f32 ninja_camera_float_zero;
extern const f32 nj_init_camera_float_minus_one;
extern const f32 ninjaDefaultCameraFarClip;
extern const f32 ninjaVerticalLookUpEpsilon;
extern const f32 nj_clip_z_float_minus_one;
extern const f32 ninjaScreenHalfExtentScale;
extern const f32 ninjaInclusiveClipEdgeAdjustment;
extern const f32 ninjaScreenScaleReciprocalNumerator;
extern const f64 ginjaAngleUnitsToRadians;
extern const f32 ginjaFullFrustumWidthFactor;

void njSetCameraAngle(NJS_CAMERA *camera, Angle angle);
void njRotateCameraPositionZ(Angle angle);
void njCameraExLookAt(const void *position, const Vec *target, const Vec *up);
Angle njGetCurrentFov(void);
void njSetScreen(const NJS_SCREEN *screen);
void njSetScreenDist(f32 distance);
void gjSetPerspectiveProjectionFOV(f32 aspect, f32 nearClip, f32 farClip);
void gjSetPerspectiveClip(Angle fov, f32 aspect, f32 nearClip, f32 farClip);
#endif
