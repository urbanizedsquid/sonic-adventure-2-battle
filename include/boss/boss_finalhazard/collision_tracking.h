#ifndef RECOVERED_BOSS_LAST2D_COLLISION_TRACKING_H
#define RECOVERED_BOSS_LAST2D_COLLISION_TRACKING_H

#include <stddef.h>
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>

typedef struct Last2CollisionPoint {
    s8 trackedPoint;
    NJS_POINT3 offset;
    NJS_POINT3 position;
    f32 value1C;
} Last2CollisionPoint;

size_assert(Last2CollisionPoint, 0x20);
static_assert(offsetof(Last2CollisionPoint, offset) == 0x4);
static_assert(offsetof(Last2CollisionPoint, position) == 0x10);

extern Last2CollisionPoint BossLast2CollisionTrackingLast2CollisionPointValues[34];

#endif
