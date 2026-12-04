#ifndef COMMON_RING_GROUP_WORK_H
#define COMMON_RING_GROUP_WORK_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

/* State of a linked ring formation. */
typedef struct RingLinearEntry {
    s32 flags;
    task *child;
} RingLinearEntry;
typedef RingLinearEntry RingGroupSlot;
typedef struct RingGroupData {
    RingGroupSlot slots[8];
    NJS_POINT3 points[8];
    NJS_POINT3 target;
} RingGroupData;
size_assert(RingGroupSlot, 8);
size_assert(RingGroupData, 0xAC);
static_assert(OFFSET_OF(RingGroupData, points) == 0x40);
static_assert(OFFSET_OF(RingGroupData, target) == 0xA0);
#define RING_GROUP(tp) ((RingGroupData *)(tp)->mwp)

#endif
