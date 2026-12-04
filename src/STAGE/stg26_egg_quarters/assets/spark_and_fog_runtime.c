#include "assets/stg26D/spark_and_fog_runtime.inc"

#include <include/chao/shared/al_particle_gc_local.h>
#include <common/spark_particle.h>

extern NJS_TEXLIST stageSparkParticleTextureList;

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &stageSparkParticleTextureList, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

#include <common/stage_fog.h>

u32 egg_quarters_spark_and_fog_runtime_unsigned_words_bank[6] = {
ASSET_egg_quarters_spark_and_fog_runtime_unsigned_words_bank
};

char egg_quarters_lens01_label[] __attribute__((aligned(4))) = "lens01";
char egg_quarters_lens02_label[] __attribute__((aligned(4))) = "lens02";
