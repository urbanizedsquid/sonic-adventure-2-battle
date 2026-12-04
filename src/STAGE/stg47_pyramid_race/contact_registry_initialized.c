#include <common/stage_fog.h>
#include <common/debris_fragment.h>
#include <OBJECT/particle_ring_seed_gc_local.h>

struct RegionQueryNode;

task *RingSeedTask;
RING_SEED_POOL *RingSeedPool ATTRIBUTE_ALIGN(8);

task *FogGCManagerTask;
s32 FogGCLock;
f32 FogGCBlendRatio;
GC_FOG_DATA *FogGCNextData;
GC_FOG_DATA *FogGCCurrentData;
task *FogGCExecutorTask ATTRIBUTE_ALIGN(8);
DebrisFragmentWork *debrisFragmentList;
task *debrisFragmentEffectTask ATTRIBUTE_ALIGN(8);
s32 DisableObjectFog ATTRIBUTE_ALIGN(8);
struct RegionQueryNode *RegionQueryHead ATTRIBUTE_ALIGN(8);

#include <samt/core.h>
#include <common/capture_registry.h>

size_assert(WoodTaskRegistry, 0x404);

WoodTaskRegistry wood_container_block_state;
s32 pyramid_race_stack_registry_initialized;
