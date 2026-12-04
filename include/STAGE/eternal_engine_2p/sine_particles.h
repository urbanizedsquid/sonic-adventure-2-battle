#ifndef ETERNAL_ENGINE_2P_SINE_PARTICLES_H
#define ETERNAL_ENGINE_2P_SINE_PARTICLES_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_particle_runtime.h>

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
s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
#endif

AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *position,
                          const NJS_VECTOR *velocity,f32 size);
s32 UpdateStageSineParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p);
AL_PARTICLE_GC *MakeParticle(const NJS_VECTOR *position, const NJS_VECTOR *velocity, float scale);
s32 UpdateFastStageSineParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p);

extern const struct
{
  float value;
  float padding;
} five;
extern AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pSineParticleFastStyle[];

#endif
