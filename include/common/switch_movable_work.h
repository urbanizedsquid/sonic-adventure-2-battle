#ifndef COMMON_SWITCH_MOVABLE_WORK_H
#define COMMON_SWITCH_MOVABLE_WORK_H

#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
#include <stddef.h>

typedef struct SwitchMovableWork {
    NJS_OBJECT object;
    f32 chunkMotionFrame;
    f32 ginjaMotionFrame;
    Angle3 rotation;
    NJS_POINT3 position;
    f32 tint;
    f32 indicatorOffsetY;
    s32 player;
} SwitchMovableWork;

size_assert(SwitchMovableWork, 0x64);
static_assert(offsetof(SwitchMovableWork, object) == 0);
static_assert(offsetof(SwitchMovableWork, chunkMotionFrame) == 0x38);
static_assert(offsetof(SwitchMovableWork, ginjaMotionFrame) == 0x3C);
static_assert(offsetof(SwitchMovableWork, rotation) == 0x40);
static_assert(offsetof(SwitchMovableWork, position) == 0x4C);
static_assert(offsetof(SwitchMovableWork, tint) == 0x58);
static_assert(offsetof(SwitchMovableWork, indicatorOffsetY) == 0x5C);
static_assert(offsetof(SwitchMovableWork, player) == 0x60);

#endif
