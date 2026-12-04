#ifndef MAIN_CAMERA_PROBE_STATE_H
#define MAIN_CAMERA_PROBE_STATE_H

#include <sa2b_types.h>
#include <stddef.h>

typedef struct CameraProbeState {
    s32 state;
    NJS_POINT3 startPosition;
    NJS_VECTOR delta;
    Angle pitch;
    Angle yaw;
    Angle roll;
    s32 index;
    s32 transition_frame;
    s32 cleared;
    f32 radius;
} CameraProbeState;

typedef char CameraProbeStateSize[sizeof(CameraProbeState) == 0x38 ? 1 : -1];
typedef char CameraProbeStateIndex[offsetof(CameraProbeState, index) == 0x28 ? 1 : -1];

#endif
