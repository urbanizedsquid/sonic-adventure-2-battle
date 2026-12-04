#ifndef COMMON_SINE_PARTICLE_H
#define COMMON_SINE_PARTICLE_H
#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

size_assert(AL_PARTICLE_GC,64);
size_assert(AL_PARTICLE_GC_DESCRIPTOR,56);
static_assert(offsetof(AL_PARTICLE_GC,position)==8);
static_assert(offsetof(AL_PARTICLE_GC,color)==20);
static_assert(offsetof(AL_PARTICLE_GC,animationFrame)==24);
static_assert(offsetof(AL_PARTICLE_GC,tilt)==28);
static_assert(offsetof(AL_PARTICLE_GC,velocity)==32);
static_assert(offsetof(AL_PARTICLE_GC,angularVelocity)==44);
static_assert(offsetof(AL_PARTICLE_GC,phase)==56);
static_assert(offsetof(AL_PARTICLE_GC,freeNext)==60);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,frameCount)==12);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,growth)==28);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,update)==32);

AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle;
extern AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle;
AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *,const NJS_VECTOR *,f32);
s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
AL_PARTICLE_GC *MakeParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
#endif
