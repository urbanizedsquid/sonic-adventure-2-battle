#ifndef ETERNAL_ENGINE_2P_RANDOM_PARTICLES_H
#define ETERNAL_ENGINE_2P_RANDOM_PARTICLES_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_particle_runtime.h>

#ifndef COMMON_RANDOMIZED_PARTICLE_H
#define COMMON_RANDOMIZED_PARTICLE_H
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(NJS_VECTOR, 12);
size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, position) == 8);
static_assert(OFFSET_OF(AL_PARTICLE_GC, color) == 0x14);
static_assert(OFFSET_OF(AL_PARTICLE_GC, animationFrame) == 0x18);
static_assert(OFFSET_OF(AL_PARTICLE_GC, velocity) == 0x20);
static_assert(OFFSET_OF(AL_PARTICLE_GC, angularVelocity) == 0x2C);

/* Existing callers use an opaque particle view; storage is managed by the pool. */
struct Particle;
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle;
extern AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle;
AL_PARTICLE_GC *FallingParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct Particle *RandomizedParticleCreateColored(const NJS_POINT3 *, const NJS_VECTOR *, f32);
#endif

#endif
