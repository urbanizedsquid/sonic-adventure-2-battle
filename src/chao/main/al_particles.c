#include "assets/ChaoMain/al_particles.inc"

#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmath.h"
#include <stddef.h>

extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern void CCL_CalcRangeFromWork(colliwk *);
extern AL_PARTICLE_GC_DESCRIPTOR al_flame_particle_style;
extern AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle;

typedef char particle_gc_size_check[sizeof(AL_PARTICLE_GC) == 0x40 ? 1 : -1];
typedef char particle_gc_velocity_check[offsetof(AL_PARTICLE_GC, velocity) == 0x20 ? 1 : -1];
typedef char particle_gc_phase_check[offsetof(AL_PARTICLE_GC, phase) == 0x38 ? 1 : -1];
typedef char particle_gc_descriptor_size_check[sizeof(AL_PARTICLE_GC_DESCRIPTOR) == 0x38 ? 1 : -1];
typedef char particle_gc_descriptor_update_check[offsetof(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20 ? 1 : -1];
typedef char particle_gc_task_scale_check[offsetof(taskwk, scl) == 0x20 ? 1 : -1];
typedef char particle_gc_task_cwp_check[offsetof(taskwk, cwp) == 0x2C ? 1 : -1];

char SparkParticleTextureName1[8] = {
ASSET_SparkParticleTextureName1
};
char SparkParticleTextureName2[8] = {
ASSET_SparkParticleTextureName2
};
char SparkParticleTextureName3[8] = {
ASSET_SparkParticleTextureName3
};
char SparkParticleTextureName4[8] = {
ASSET_SparkParticleTextureName4
};

NJS_TEXNAME SparkParticleTextureNames[] = {
#include "assets/ChaoMain/SparkParticleTextureNames.inc"
    { SparkParticleTextureNames_fields_0(SparkParticleTextureName1) },
    { SparkParticleTextureNames_fields_1(SparkParticleTextureName2) },
    { SparkParticleTextureNames_fields_2(SparkParticleTextureName3) },
    { SparkParticleTextureNames_fields_3(SparkParticleTextureName4) },
};

NJS_TEXLIST SparkParticleTextureList = {
#include "assets/ChaoMain/SparkParticleTextureList.inc"
    SparkParticleTextureList_fields_0(SparkParticleTextureNames)
};
AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1,      &SparkParticleTextureList, 0,        4,    0.07f, 0.98f, -0.01f, 0.005f,
    AL_SparkleParticleExec,    40000.0f, NULL, 0,     NULL,  NULL
};

#include <common/spark_particle_impl.h>
SPARK_PARTICLE_DEFINE_UPDATE(AL_SparkleParticleExec)

SPARK_PARTICLE_DEFINE_CREATE(AL_CreateSparkleParticle, AL_PARTICLE_GC, const, SparkParticleStyle)
