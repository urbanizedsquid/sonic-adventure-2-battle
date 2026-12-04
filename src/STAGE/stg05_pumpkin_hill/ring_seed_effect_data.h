#include "samt/core.h"
#include "samt/shinobi/sg_xpt.h"

Uint32 pumpkin_hill_ring_seed_color[2] __attribute__((aligned(8))) = { 0xFF902000u, 0xFFFFA030u };

Float pumpkin_hill_ring_seed_drag = 0.980000019f;

Float pumpkin_hill_ring_seed_bounce = 0.699999988f;

Float pumpkin_hill_ring_seed_gravity = 0.0799999982f;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";
#include <OBJECT/particle_ring_seed_gc_local.h>

task *RingSeedTask;
RING_SEED_POOL *RingSeedPool;
