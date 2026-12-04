#include "assets/ChaoStgKarate/al_karate_spark_particle_settings.inc"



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


#include <common/spark_particle_impl.h>
// Create a spark with the supplied motion and a random starting angle and spin.
SPARK_PARTICLE_DEFINE_CREATE(CreateSparkParticle, struct SparkParticleHandle, , SparkParticleStyle)

SPARK_PARTICLE_DEFINE_UPDATE(SparkParticleUpdate)






#include "include/chao/shared/al_particle_gc_local.h"
#include "common/spark_particle.h"

size_assert(NJS_TEXNAME, 0xC);
size_assert(NJS_TEXLIST, 8);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);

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

NJS_TEXNAME SparkParticleTextureNames[4] = {
#include "assets/ChaoStgKarate/SparkParticleTextureNames.inc"
    { SparkParticleTextureNames_fields_0(SparkParticleTextureName1) },
    { SparkParticleTextureNames_fields_1(SparkParticleTextureName2) },
    { SparkParticleTextureNames_fields_2(SparkParticleTextureName3) },
    { SparkParticleTextureNames_fields_3(SparkParticleTextureName4) },
};

NJS_TEXLIST SparkParticleTextureList = {
#include "assets/ChaoStgKarate/SparkParticleTextureList.inc"
    SparkParticleTextureList_fields_0(SparkParticleTextureNames)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1,      &SparkParticleTextureList, 0,        4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate,       40000.0f, NULL, 0,     NULL,  NULL,
};
