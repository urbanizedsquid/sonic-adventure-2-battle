#include "include/chao/shared/al_particle_gc_local.h"
#include "common/spark_particle.h"

extern NJS_TEXLIST stageSparkParticleTextureList;

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &stageSparkParticleTextureList, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

char shared_lens_flare_textures_archive_name_lens01[7] __attribute__((aligned(4))) = "lens01";
char shared_lens_flare_textures_archive_name_lens02[7] __attribute__((aligned(4))) = "lens02";
char shared_lens_flare_textures_archive_name_lens03[7] __attribute__((aligned(4))) = "lens03";

#include "src/STAGE/shared/assets/cannons_core_tails/textures/cannons_core_tails_lens_flare_textures.inc"

#include <samt/sonic/task.h>

task *FogZoneTasks[7] = { NULL };
