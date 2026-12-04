#ifndef COMMON_PLACEMENT_REGISTRY_GC_H
#define COMMON_PLACEMENT_REGISTRY_GC_H
#include <common/reuse_task_gc.h>
#include <common/placement_registry.h>
typedef CityPlacementRegistryEntryGC PlacementRegistryEntry;
size_assert(PlacementRegistryEntry,20);
static_assert(offsetof(PlacementRegistryEntry,key)==0);
static_assert(offsetof(PlacementRegistryEntry,kind)==4);
static_assert(offsetof(PlacementRegistryEntry,position)==8);
#endif
