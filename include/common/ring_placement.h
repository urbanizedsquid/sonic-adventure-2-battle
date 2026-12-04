#ifndef COMMON_RING_PLACEMENT_H
#define COMMON_RING_PLACEMENT_H
#include <common/ring_group.h>

/* This layout owns eight slots and their generated positions. */
typedef struct RingLinearWork {
    RingLinearEntry entries[8];
    NJS_POINT3 positions[8];
} RingLinearWork;
size_assert(RingLinearWork, 0xA0);
static_assert(OFFSET_OF(RingLinearWork, positions) == 0x40);
extern char RingPlacementTaskName[5];
s32 RingPlacementCount(taskwk *);
/* The circular executor remains a distinct original function. */
void RingPlacementCircleUpdate(task *);
void RingPlacementWavePoints(NJS_POINT3 *,Angle,Angle,Angle,Angle,f32,NJS_POINT3 *,s32,f32);
void RingPlacementCirclePoints(NJS_POINT3 *,Angle,Angle,Angle,Angle,f32,s32,NJS_POINT3 *);
void RingPlacementWaveInit(task *);
void RingPlacementAllocate(task *);
void RingPlacementDestroy(task *);
void RingPlacementWaveUpdate(task *);
void RingPlacementCircleInit(task *);
#endif
