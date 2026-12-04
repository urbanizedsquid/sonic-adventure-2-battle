
/** Hidden Base sparks and their drifting, fading particle behavior. */
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char hidden_base_kiran01_label[8];
extern char hidden_base_kiran02_label[8];
extern char hidden_base_kiran03_label[8];
extern char hidden_base_kiran04_label[8];
extern NJS_TEXNAME hidden_base_stage_texture_names_17[4];
extern NJS_TEXLIST hidden_base_stage_texture_lists_17;

char hidden_base_kiran01_label[8] ATTRIBUTE_ALIGN(4) = "kiran01";

char hidden_base_kiran02_label[8] ATTRIBUTE_ALIGN(4) = "kiran02";

char hidden_base_kiran03_label[8] ATTRIBUTE_ALIGN(4) = "kiran03";

char hidden_base_kiran04_label[8] ATTRIBUTE_ALIGN(4) = "kiran04";

NJS_TEXNAME hidden_base_stage_texture_names_17[4] = {
#include "assets/stg23D/hidden_base_stage_texture_names_17.inc"
    { hidden_base_stage_texture_names_17_fields_0(hidden_base_kiran01_label) },
    { hidden_base_stage_texture_names_17_fields_1(hidden_base_kiran02_label) },
    { hidden_base_stage_texture_names_17_fields_2(hidden_base_kiran03_label) },
    { hidden_base_stage_texture_names_17_fields_3(hidden_base_kiran04_label) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_17 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_17.inc"
    hidden_base_stage_texture_lists_17_fields_0(hidden_base_stage_texture_names_17)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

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
    1,      &hidden_base_stage_texture_lists_17,   0,        4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0,     NULL,  NULL
};

#include <common/spark_particle_impl.h>
// Create a spark with the supplied motion and a random starting angle and spin.
SPARK_PARTICLE_DEFINE_CREATE(CreateSparkParticle, struct SparkParticleHandle, , SparkParticleStyle)

SPARK_PARTICLE_DEFINE_UPDATE(SparkParticleUpdate)
