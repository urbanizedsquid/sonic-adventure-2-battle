#include "common/ef_crash3d.h"

DebrisFragmentWork *debrisFragmentList;
task *debrisFragmentEffectTask __attribute__((aligned(8)));
s32 DisableObjectFog __attribute__((aligned(8)));
struct RegionQueryNode *RegionQueryHead;

#include <sa2b_types.h>
#include <common/capture_registry.h>

WoodTaskRegistry wood_container_block_state;
s32 final_rush_stacked_object_registry_initialized;

size_assert(WoodTaskRegistry, 0x404);
