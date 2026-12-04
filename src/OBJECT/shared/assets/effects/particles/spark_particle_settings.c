#include <include/chao/shared/al_particle_gc_local.h>
#include <common/spark_particle.h>

extern NJS_TEXLIST stageSparkParticleTextureList;

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &stageSparkParticleTextureList, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL
};
