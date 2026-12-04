#include <common/ef_crash3d.h>
#include <common/six_point_seed.h>
#include <common/stage_fog.h>
#include <OBJECT/particle_ring_seed_gc_local.h>

s32 BunchinUseCompiledModel ATTRIBUTE_ALIGN(8);
s32 KnucklesVsRougeLaunchPlatformSignedWordStorage ATTRIBUTE_ALIGN(8);
s32 six_point_instances;
task *six_point_task;
SIX_POINT_POOL *six_point_pool;
task *RingSeedTask;
RING_SEED_POOL *RingSeedPool;
task *FogGCManagerTask;
s32 FogGCLock;
f32 FogGCBlendRatio;
GC_FOG_DATA *FogGCNextData;
GC_FOG_DATA *FogGCCurrentData;
task *FogGCExecutorTask;
DebrisFragmentWork *debrisFragmentList;
task *debrisFragmentEffectTask ATTRIBUTE_ALIGN(8);
s32 DisableObjectFog ATTRIBUTE_ALIGN(8);
struct RegionQueryNode *RegionQueryHead ATTRIBUTE_ALIGN(8);

#include "sa2b_types.h"
#include "common/capture_registry.h"

size_assert(WoodTaskRegistry, 0x404);

WoodTaskRegistry wood_container_block_state;
s32 knuckles_vs_rouge_stacked_object_registry_initialized;
