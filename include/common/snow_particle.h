#ifndef COMMON_SNOW_PARTICLE_H
#define COMMON_SNOW_PARTICLE_H
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>
size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, phase) == 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, oscillationPhase) == 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, freeNext) == 0x3C);

AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern u32 SnowParticleColor;
extern AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle;
extern AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle;
extern AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle;
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
u32 SnowParticleReflectPhase(u32, u32);
s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
AL_PARTICLE_GC *SnowParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
AL_PARTICLE_GC *SnowParticleCreateColored(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
#endif
