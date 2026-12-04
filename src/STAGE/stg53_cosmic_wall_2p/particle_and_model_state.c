#include "OBJECT/particle_ring_seed_gc_local.h"
#include "common/iron_container.h"
#include "common/six_point_seed.h"

IronCacheState iron_container_word_state __attribute__((aligned(8)));
s32 ChaoKeyBoxRenderMode __attribute__((aligned(8)));
task *chaoKeyCollectTask __attribute__((aligned(8)));
s32 BunchinUseCompiledModel __attribute__((aligned(8)));
s32 DashPadUseCachedModel __attribute__((aligned(8)));
s32 six_point_instances;
task *six_point_task;
SIX_POINT_POOL *six_point_pool;
task *RingSeedTask;
RING_SEED_POOL *RingSeedPool;
