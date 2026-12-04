#ifndef OBJECT_RIDE_BOARD_MOTION_H
#define OBJECT_RIDE_BOARD_MOTION_H

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

typedef struct BoardMotionWork {
        NJS_VECTOR spd;
        NJS_VECTOR acc;
        Angle previousAction;
        f32 previousFrame;
} BoardMotionWork;

static_assert(offsetof(BoardMotionWork, previousAction) == 0x18);
static_assert(offsetof(BoardMotionWork, previousFrame) == 0x1C);

#endif
