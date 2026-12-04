#include <samt/core.h>
#include <samt/ninja/njtexture.h>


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






/* kiran01 */
/* .data+0x2D300: text, 8 semantic bytes. */
char emblemSparkKiran01TextureName[8] __attribute__((aligned(4))) = "kiran01";
/* kiran02 */
/* .data+0x2D308: text, 8 semantic bytes. */
char emblemSparkKiran02TextureName[8] __attribute__((aligned(4))) = "kiran02";
/* kiran03 */
/* .data+0x2D310: text, 8 semantic bytes. */
char emblemSparkKiran03TextureName[8] __attribute__((aligned(4))) = "kiran03";
/* kiran04 */
/* .data+0x2D318: text, 8 semantic bytes. */
char emblemSparkKiran04TextureName[8] __attribute__((aligned(4))) = "kiran04";
/* .data+0x2D320: texnames, 48 semantic bytes. */
NJS_TEXNAME emblemSparkTextureNames[4] __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemSparkTextureNames.inc"
    { emblemSparkTextureNames_fields_0((void *)emblemSparkKiran01TextureName) },
    { emblemSparkTextureNames_fields_1((void *)emblemSparkKiran02TextureName) },
    { emblemSparkTextureNames_fields_2((void *)emblemSparkKiran03TextureName) },
    { emblemSparkTextureNames_fields_3((void *)emblemSparkKiran04TextureName) },
};
/* .data+0x2D350: texlist, 8 semantic bytes. */
NJS_TEXLIST emblemSparkTextureList __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemSparkTextureList.inc"
    emblemSparkTextureList_fields_0((NJS_TEXNAME *)emblemSparkTextureNames)
};

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1,      &emblemSparkTextureList, 0,        4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate,     40000.0f, NULL, 0,     NULL,  NULL,
};
