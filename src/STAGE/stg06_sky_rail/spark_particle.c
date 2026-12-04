/** Sky Rail spark particles with stage-specific effect bindings. */
/* Keep the Stage06 bindings for the shared provider. */

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <stddef.h>

extern char shared_kiran_textures_kiran01_text[8];
extern char shared_kiran_textures_kiran02_text[8];
extern char shared_kiran_textures_kiran03_text[8];
extern char shared_kiran_textures_kiran04_text[8];
extern NJS_TEXNAME shared_kiran_textures_texture_names[4];
extern NJS_TEXLIST sky_rail_kiran_textures_texture_lists;

char shared_kiran_textures_kiran01_text[8] __attribute__((aligned(4))) = "kiran01";

char shared_kiran_textures_kiran02_text[8] __attribute__((aligned(4))) = "kiran02";

char shared_kiran_textures_kiran03_text[8] __attribute__((aligned(4))) = "kiran03";

char shared_kiran_textures_kiran04_text[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME shared_kiran_textures_texture_names[4] = {
#include "assets/stg24D/shared_kiran_textures_texture_names.inc"
    { shared_kiran_textures_texture_names_fields_0(shared_kiran_textures_kiran01_text) },
    { shared_kiran_textures_texture_names_fields_1(shared_kiran_textures_kiran02_text) },
    { shared_kiran_textures_texture_names_fields_2(shared_kiran_textures_kiran03_text) },
    { shared_kiran_textures_texture_names_fields_3(shared_kiran_textures_kiran04_text) },
};

NJS_TEXLIST sky_rail_kiran_textures_texture_lists = {
#include "assets/stg24D/eternal_engine_kiran_textures_texture_list.inc"
    eternal_engine_kiran_textures_texture_list_fields_0(shared_kiran_textures_texture_names)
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

/* Keep the Stage06 bindings for the shared provider. */





extern NJS_TEXLIST sky_rail_kiran_textures_texture_lists;

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1,      &sky_rail_kiran_textures_texture_lists,   0,        4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0,     NULL,  NULL
};
// Spawn a spark with random spin and start its oscillation at phase zero.
#include <common/spark_particle_impl.h>

SPARK_PARTICLE_DEFINE_CREATE(CreateSparkParticle, struct SparkParticleHandle, , SparkParticleStyle)
// Tilt the spark as it moves and halve its opacity on the final animation frame.
SPARK_PARTICLE_DEFINE_UPDATE(SparkParticleUpdate)
