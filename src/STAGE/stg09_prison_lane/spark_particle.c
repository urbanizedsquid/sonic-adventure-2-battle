
/** Shared spark particle effect. */
#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char prison_lane_kiran01_label_2[8] __attribute__((aligned(4))) = "kiran01";
char prison_lane_kiran02_label_2[8] __attribute__((aligned(4))) = "kiran02";
char prison_lane_kiran03_label_2[8] __attribute__((aligned(4))) = "kiran03";
char prison_lane_kiran04_label_2[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME prison_lane_kiran_texture_names_texture_list_names[4] = {
#include "assets/stg09D/prison_lane_kiran_texture_names_texture_list_names.inc"
    { prison_lane_kiran_texture_names_texture_list_names_fields_0(prison_lane_kiran01_label_2) },
    { prison_lane_kiran_texture_names_texture_list_names_fields_1(prison_lane_kiran02_label_2) },
    { prison_lane_kiran_texture_names_texture_list_names_fields_2(prison_lane_kiran03_label_2) },
    { prison_lane_kiran_texture_names_texture_list_names_fields_3(prison_lane_kiran04_label_2) },
};

NJS_TEXLIST prison_lane_kiran_texture_names_texture_list = {
#include "assets/stg09D/prison_lane_kiran_texture_names_texture_list.inc"
    prison_lane_kiran_texture_names_texture_list_fields_0(prison_lane_kiran_texture_names_texture_list_names)
};

#include <common/spark_particle.h>
#include <include/chao/shared/al_particle_gc_local.h>

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1,      &prison_lane_kiran_texture_names_texture_list,   0,        4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0,     NULL,  NULL,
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


#include <common/spark_particle_impl.h>
// Create a spark with the supplied motion and a random starting angle and spin.
SPARK_PARTICLE_DEFINE_CREATE(CreateSparkParticle, struct SparkParticleHandle, , SparkParticleStyle)

SPARK_PARTICLE_DEFINE_UPDATE(SparkParticleUpdate)
