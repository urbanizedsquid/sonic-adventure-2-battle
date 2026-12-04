#ifndef MAIN_CAMERA_REQUEST_API_H
#define MAIN_CAMERA_REQUEST_API_H
#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

typedef struct CameraMotionInput {
    f32 speed;
    Angle yaw;
    const NJS_MOTION *motion;
    const NJS_POINT3 *origin;
    u32 flags;
    void (*on_finish)(void);
} CameraMotionInput;

typedef union CameraModeFlags {
    s32 word;
    struct {
        s8 collision;
        s8 timer;
        u16 packedControlTail;
    } bytes;
} CameraModeFlags;

typedef struct CameraFollowRequest {
    NJS_POINT3 *target;
    f32 distance;
    f32 height;
    s32 adjust;
    CameraModeFlags flags;
    f32 blend;
    f32 offset;
    s32 mode;
    f32 desired_height;
    f32 desired_distance;
    f32 desired_blend;
    s32 counter;
} CameraFollowRequest;

BOOL StartCameraMotion(s32 player, const CameraMotionInput *input);
s32 StartCameraFollow(s32 player, const CameraFollowRequest *request);

size_assert(CameraMotionInput, 0x18);
size_assert(CameraModeFlags, 4);
size_assert(CameraFollowRequest, 0x30);
static_assert(offsetof(CameraMotionInput, origin) == 0xC);
static_assert(offsetof(CameraMotionInput, on_finish) == 0x14);
static_assert(offsetof(CameraFollowRequest, target) == 0);
static_assert(offsetof(CameraFollowRequest, counter) == 0x2C);
#endif
