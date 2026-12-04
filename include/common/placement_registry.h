#ifndef COMMON_PLACEMENT_REGISTRY_H
#define COMMON_PLACEMENT_REGISTRY_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

/* Placement identity/kind and the position copied by the 80-entry registry. */
typedef struct CityPlacementRegistryEntryGC {
    int key;
    int kind;
    NJS_POINT3 position;
} CityPlacementRegistryEntryGC;
#endif
