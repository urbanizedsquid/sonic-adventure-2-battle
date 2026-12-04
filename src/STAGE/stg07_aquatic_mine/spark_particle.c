/** Aquatic Mine spark particles and their local visual bindings. */
#include <common/spark_particle.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/ninja/njmath.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

size_assert(AL_PARTICLE_GC, 64);

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);

static_assert(OFFSET_OF(AL_PARTICLE_GC, color) == 0x14);

static_assert(OFFSET_OF(AL_PARTICLE_GC, animationFrame) == 0x18);

static_assert(OFFSET_OF(AL_PARTICLE_GC, tilt) == 0x1C);

static_assert(OFFSET_OF(AL_PARTICLE_GC, velocity) == 0x20);

static_assert(OFFSET_OF(AL_PARTICLE_GC, angularVelocity) == 0x2C);

static_assert(OFFSET_OF(AL_PARTICLE_GC, phase) == 0x38);

static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, frameCount) == 0xC);

static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);

static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, initialParticle) == 0x28);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);


extern AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle;

/* Keep the Stage11 bindings for the shared provider. */





extern NJS_TEXLIST aquatic_mine_kiran_textures_texture_lists;

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1,      &aquatic_mine_kiran_textures_texture_lists,   0,        4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0,     NULL,  NULL
};
// Spawn a spark with random spin and start its oscillation at phase zero.
#include <common/spark_particle_impl.h>

SPARK_PARTICLE_DEFINE_CREATE(CreateSparkParticle, struct SparkParticleHandle, , SparkParticleStyle)
// Tilt the spark as it moves and halve its opacity on the final animation frame.
SPARK_PARTICLE_DEFINE_UPDATE(SparkParticleUpdate)

#include "assets/stg11D/fog_modes_and_task_names.inc"

#include "OBJECT/chunk_geometry.h"

Uint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";
char aquatic_mine_fogtask_man_exec_text[15] __attribute__((aligned(4))) = "FogtaskManExec";

Uint32 aquatic_mine_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_iron_gate_ring_seed_color
};
