#ifndef COMMON_AXIS_PLATFORM_WORK_H
#define COMMON_AXIS_PLATFORM_WORK_H
#include <common/stage15_vector.h>
#include <stddef.h>
typedef struct AxisPlatformWork {
    NJS_OBJECT object;
    Stage15Vector local;
} AxisPlatformWork;
size_assert(AxisPlatformWork,68);
static_assert(offsetof(AxisPlatformWork,local)==56);
#endif
