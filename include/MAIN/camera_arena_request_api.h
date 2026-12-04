#ifndef MAIN_CAMERA_ARENA_REQUEST_API_H
#define MAIN_CAMERA_ARENA_REQUEST_API_H
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
typedef struct CameraOrbitRequest {
    f32 speed;
    Angle yaw;
    NJS_POINT3 *target;
    f32 first_distance;
    f32 second_distance;
    Angle rotation;
} CameraOrbitRequest;
size_assert(CameraOrbitRequest, 0x18);
typedef struct CameraSegmentInput {
    s32 adjust;
    NJS_POINT3 *start;
    NJS_POINT3 *end;
    f32 fraction;
} CameraSegmentInput;
size_assert(CameraSegmentInput, 0x10);
s32 StartCameraOrbit(s32,const CameraOrbitRequest *);
BOOL StartCameraSSMode(s32,const CameraSegmentInput *);
#endif
