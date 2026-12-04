#ifndef ETERNAL_ENGINE_2P_SNOW_PARTICLES_H
#define ETERNAL_ENGINE_2P_SNOW_PARTICLES_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_particle_runtime.h>

/* Snow particle allocation, motion, animation and lifetime. */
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
u32 SnowParticleReflectPhase(u32, u32);
s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
#endif

AL_PARTICLE_GC *CreateSnowParticle(const NJS_POINT3 *position,const NJS_VECTOR *velocity,f32 size);
int ReflectStageSnowPhase(unsigned int value, unsigned int half_period);
s32 UpdateFadingStageSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p);
AL_PARTICLE_GC *SnowParticleCreate(const NJS_POINT3 *position,const NJS_VECTOR *velocity,f32 size);
s32 UpdateStageSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p);
s32 UpdateColoredStageSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *info, AL_PARTICLE_GC *p);
AL_PARTICLE_GC *SnowParticleCreateColored(const NJS_POINT3 *position,const NJS_VECTOR *velocity,f32 size,f32 phase);
int FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *params, AL_PARTICLE_GC *particle);

#endif
