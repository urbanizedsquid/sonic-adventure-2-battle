#ifndef MAIN_CAMERA_TWO_POINT_REQUEST_H
#define MAIN_CAMERA_TWO_POINT_REQUEST_H

#include <MAIN/camera_request_api.h>

typedef struct CameraTwoPointRequest {
    NJS_POINT3 *first;
    NJS_POINT3 *second;
    f32 distance;
    f32 height;
    s32 adjust;
    CameraModeFlags flags;
    f32 blend;
} CameraTwoPointRequest;

s32 StartCameraTargetMode(s32 player, const CameraTwoPointRequest *request);

size_assert(CameraTwoPointRequest, 0x1C);

#endif
