#include "OBJECT/particle_ring_seed_gc_local.h"
#include "common/ef_crash3d.h"

task *RingSeedTask;
RING_SEED_POOL *RingSeedPool __attribute__((aligned(8)));
task *StageFogTask __attribute__((aligned(8)));
task *CannonsCoreTailsCameraShakeController __attribute__((aligned(8)));
DebrisFragmentWork *cannons_core_tails_debris_fragment_list;
task *cannons_core_tails_region_and_scene_effect_state_task_pointer __attribute__((aligned(8)));
s32 DisableObjectFog __attribute__((aligned(8)));
struct RegionQueryNode *RegionQueryHead;
