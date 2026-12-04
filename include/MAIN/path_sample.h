#ifndef MAIN_PATH_SAMPLE_H
#define MAIN_PATH_SAMPLE_H
#include <sa2b_types.h>

/* Shared GameCube path-query output, used by path and player control. */
typedef struct PathSample {
    int startPitch;
    int startRoll;
    int pitch;
    int roll;
    float distance;
    NJS_POINT3 position;
    NJS_VECTOR startNormal;
    NJS_VECTOR normal;
    NJS_VECTOR tangent;
} PathSample;

size_assert(PathSample, 0x44);
#endif
