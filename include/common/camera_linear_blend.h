#ifndef COMMON_CAMERA_LINEAR_BLEND_H
#define COMMON_CAMERA_LINEAR_BLEND_H
#include <sa2b_types.h>
#include <samt/sonic/camera.h>
#include <stddef.h>

typedef struct CameraLinearBlendRecord {
    s32 duration;
    NJS_POINT3 startPosition;
    NJS_POINT3 endPosition;
    NJS_POINT3 startTarget;
    NJS_POINT3 endTarget;
} CameraLinearBlendRecord;

size_assert(CameraLinearBlendRecord, 52);
size_assert(NJS_POINT3, 12);
size_assert(NJS_ANGLE3, 12);
size_assert(camcontwk, 0x40);
size_assert(OBJ_CAMERAPARAM, 0x114);
size_assert(CameraSystemWork, 0x24D8);
static_assert(sizeof(f32) == 4 && sizeof(s32) == 4 && sizeof(u32) == 4);
static_assert(offsetof(CameraLinearBlendRecord, duration) == 0);
static_assert(offsetof(CameraLinearBlendRecord, startPosition) == 4);
static_assert(offsetof(CameraLinearBlendRecord, endPosition) == 0x10);
static_assert(offsetof(CameraLinearBlendRecord, startTarget) == 0x1C);
static_assert(offsetof(CameraLinearBlendRecord, endTarget) == 0x28);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
static_assert(offsetof(NJS_ANGLE3, z) == 8);
static_assert(offsetof(OBJ_CAMERAPARAM, timer) == 8);
static_assert(offsetof(camcontwk, tgtmode) == 0);
static_assert(offsetof(camcontwk, colflag) == 4);
static_assert(offsetof(camcontwk, timer) == 8);
static_assert(offsetof(camcontwk, pos) == 0xC);
static_assert(offsetof(camcontwk, ang) == 0x18);
static_assert(offsetof(camcontwk, tgt) == 0x30);

extern CameraLinearBlendRecord CameraLinearBlendPath;
extern camcontwk currentCameraControlWork;
void CameraLinearBlend(CameraSystemWork *, OBJ_CAMERAPARAM *);
#endif
