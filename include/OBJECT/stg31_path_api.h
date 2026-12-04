#ifndef STG31_PATH_API_H
#define STG31_PATH_API_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task.h>

typedef struct PointPath {
    s16 closed;
    s16 pointCount;
    f32 totalLength;
    const NJS_POINT3 *points;
    task_exec pathCallback;
} PointPath;

size_assert(PointPath, 16);
extern int GetRouteSegmentDirection(const NJS_POINT3*, int, int, NJS_POINT3*);
#endif
