#ifndef STAGE_PARTICLE_PLACEMENT_GC_H
#define STAGE_PARTICLE_PLACEMENT_GC_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
struct task;
/* The same consumer-proven16B/20B schemas qualified for City Escape.
 * Types only: no cross-module storage or function declarations. */
typedef struct StageParticleQueueEntryGC {
    unsigned int packed;
    NJS_POINT3 position;
} StageParticleQueueEntryGC;
typedef struct StagePlacementRegistryEntryGC {
    int key;
    int kind;
    NJS_POINT3 position;
} StagePlacementRegistryEntryGC;
typedef char StageRecordWidths[(sizeof(int)==4 && sizeof(unsigned int)==4 && sizeof(NJS_POINT3)==12)?1:-1];
typedef char StageParticleEntryBytes[(sizeof(StageParticleQueueEntryGC)==16)?1:-1];
typedef char StagePlacementEntryBytes[(sizeof(StagePlacementRegistryEntryGC)==20)?1:-1];
#endif
