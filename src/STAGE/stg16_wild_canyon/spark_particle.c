
/** Wild Canyon spark particles and their local lifetime and movement. */
#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char wild_canyon_kiran01_label[8] __attribute__((aligned(4))) = "kiran01";
char wild_canyon_kiran02_label[8] __attribute__((aligned(4))) = "kiran02";
char wild_canyon_kiran03_label[8] __attribute__((aligned(4))) = "kiran03";
char wild_canyon_kiran04_label[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME wild_canyon_kiran_texture_names_texture_list_names[4] = {
#include "assets/stg16D/wild_canyon_kiran_texture_names_texture_list_names.inc"
    { wild_canyon_kiran_texture_names_texture_list_names_fields_0(wild_canyon_kiran01_label) },
    { wild_canyon_kiran_texture_names_texture_list_names_fields_1(wild_canyon_kiran02_label) },
    { wild_canyon_kiran_texture_names_texture_list_names_fields_2(wild_canyon_kiran03_label) },
    { wild_canyon_kiran_texture_names_texture_list_names_fields_3(wild_canyon_kiran04_label) },
};

NJS_TEXLIST wild_canyon_kiran_texture_names_texture_list = {
#include "assets/stg16D/wild_canyon_kiran_texture_names_texture_list.inc"
    wild_canyon_kiran_texture_names_texture_list_fields_0(wild_canyon_kiran_texture_names_texture_list_names)
};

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

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1,      &wild_canyon_kiran_texture_names_texture_list,  0,        4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0,     NULL,  NULL,
};

#include <common/spark_particle_impl.h>
// Create a spark with the supplied motion and a random starting angle and spin.
SPARK_PARTICLE_DEFINE_CREATE(CreateSparkParticle, struct SparkParticleHandle, , SparkParticleStyle)

SPARK_PARTICLE_DEFINE_UPDATE(SparkParticleUpdate)
