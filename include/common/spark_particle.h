#ifndef COMMON_SPARK_PARTICLE_H
#define COMMON_SPARK_PARTICLE_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

/* Preserve the existing opaque F001 particle API. */
struct SparkParticleHandle;
struct SparkParticleHandle *CreateSparkParticle(NJS_POINT3 *, NJS_VECTOR *, f32);
struct AL_PARTICLE_GC_DESCRIPTOR;
struct AL_PARTICLE_GC;
s32 SparkParticleUpdate(const struct AL_PARTICLE_GC_DESCRIPTOR *, struct AL_PARTICLE_GC *);
#endif
