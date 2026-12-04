#ifndef COMMON_CAMERA_SHAKE_H
#define COMMON_CAMERA_SHAKE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_VECTOR, 12);
static_assert(sizeof(uintptr_t) == 4 && sizeof(f32 *) == 4 && sizeof(f32) == 4);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(task, work) == 0x4C);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);
static_assert(offsetof(camposwk, pos) == 0);

extern s32 activeCameraViewCount;
extern const camposwk *pCameraLocations[4];
void SetCameraShakeVector(s32, const NJS_VECTOR *);
void ClearCameraShake(s32);
f32 fabsf(f32);

/* Original owns the full eight-byte slot; only its pointer word is used. */
extern task *CameraShakeController;
extern NJS_VECTOR CameraShakeZero;
extern char CameraShakeControllerName[18];
extern char CameraShakeImpulseName[11];
extern f32 CameraShakeSpring;
extern f32 CameraShakeDrag;
extern f32 CameraShakeBounce;

void EarthShakeManExec(task *);
void CameraShakeControllerDestroy(task *);
void CameraShakeAddOffset(int, NJS_VECTOR *);
void EsShakeRad(task *);
task *CameraShakeImpulseCreate(NJS_POINT3 *, f32, f32);
#endif
