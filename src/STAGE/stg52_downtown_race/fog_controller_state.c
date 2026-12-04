#include <samt/core.h>
#include <samt/sonic/task.h>
#include <OBJECT/particle_ring_seed_gc_local.h>
#include <common/six_point_seed.h>

s32 six_point_instances;
task *six_point_task;
SIX_POINT_POOL *six_point_pool;
task *RingSeedTask;
RING_SEED_POOL *RingSeedPool;

#include <samt/core.h>
#include <samt/sonic/task.h>

struct GC_FOG_DATA;

task *FogGCManagerTask;
s32 FogGCLock;
f32 FogGCBlendRatio;
struct GC_FOG_DATA *FogGCNextData;
struct GC_FOG_DATA *FogGCCurrentData;
task *FogGCExecutorTask;
