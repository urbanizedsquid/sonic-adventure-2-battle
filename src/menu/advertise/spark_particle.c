#include "assets/advertiseD/spark_particle.inc"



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






#include <include/chao/shared/al_particle_gc_local.h>
#include <common/spark_particle.h>

char Kiran01TextureName[] = {
ASSET_Kiran01TextureName
};
char Kiran02TextureName[] = {
ASSET_Kiran02TextureName
};
char Kiran03TextureName[] = {
ASSET_Kiran03TextureName
};
char Kiran04TextureName[] = {
ASSET_Kiran04TextureName
};

NJS_TEXNAME advertise_spark_particle_texture_descriptors[4] = {
#include "assets/advertiseD/advertise_spark_particle_texture_descriptors.inc"
    { advertise_spark_particle_texture_descriptors_fields_0(Kiran01TextureName) },
    { advertise_spark_particle_texture_descriptors_fields_1(Kiran02TextureName) },
    { advertise_spark_particle_texture_descriptors_fields_2(Kiran03TextureName) },
    { advertise_spark_particle_texture_descriptors_fields_3(Kiran04TextureName) },
};

NJS_TEXLIST AdvertiseSparkParticleTextureList = {
#include "assets/advertiseD/AdvertiseSparkParticleTextureList.inc"
    AdvertiseSparkParticleTextureList_fields_0(advertise_spark_particle_texture_descriptors)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1,      &AdvertiseSparkParticleTextureList, 0,        4,    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0,     NULL,  NULL,
};
