#ifndef ETERNAL_ENGINE_2P_RING_PLACEMENT_H
#define ETERNAL_ENGINE_2P_RING_PLACEMENT_H

#include <STAGE/eternal_engine_2p/platform.h>

int RingPlacementCount(taskwk *work);
void RingPlacementWavePoints(NJS_VECTOR *origin, int x, int y, int z, int span, float height, NJS_VECTOR *output, int count, float step);
void RingPlacementCirclePoints(NJS_VECTOR *origin, int x, int y, int z, int span, float radius, int count, NJS_VECTOR *output);
void RingPlacementWaveInit(task *tp);
void RingPlacementAllocate(task *tp);
void RingPlacementDestroy(task *tp);
void ObjectRingLinearExec(task *tp);
void RingPlacementCircleInit(task *tp);
void ObjectRingCircleExec(task *tp);

#endif
