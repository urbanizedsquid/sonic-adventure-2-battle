#ifndef COMMON_MOVING_PLATFORM_WORK_H
#define COMMON_MOVING_PLATFORM_WORK_H
#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
#include <stddef.h>
typedef struct MovingPlatformWork
{
    NJS_OBJECT object;
    NJS_POINT3 origin;
    NJS_POINT3 endpoint;
    s32 angle;
    f32 bob;
    s32 phase;
    f32 fraction;
} MovingPlatformWork;
size_assert(MovingPlatformWork, 0x60);
static_assert(offsetof(MovingPlatformWork, object) == 0x0);
static_assert(offsetof(MovingPlatformWork, origin) == 0x38);
static_assert(offsetof(MovingPlatformWork, endpoint) == 0x44);
static_assert(offsetof(MovingPlatformWork, angle) == 0x50);
static_assert(offsetof(MovingPlatformWork, bob) == 0x54);
static_assert(offsetof(MovingPlatformWork, phase) == 0x58);
static_assert(offsetof(MovingPlatformWork, fraction) == 0x5C);
#endif
