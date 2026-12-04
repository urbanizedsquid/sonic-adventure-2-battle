#ifndef COMMON_BOSS_MOTION_STATE_H
#define COMMON_BOSS_MOTION_STATE_H

#include <sa2b_types.h>

typedef struct BossMotionState {
    s32 mode;
} BossMotionState;

size_assert(BossMotionState, 4);

#endif
