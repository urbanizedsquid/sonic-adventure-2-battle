#ifndef OBJECT_EF_TSUCHI_H
#define OBJECT_EF_TSUCHI_H
#include <include/chao/shared/al_particle_gc_local.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
size_assert(NJS_POINT3, 12);
static_assert(offsetof(AL_PARTICLE_GC, angle) == 0);
static_assert(offsetof(AL_PARTICLE_GC, size) == 4);
static_assert(offsetof(AL_PARTICLE_GC, position) == 8);
static_assert(offsetof(AL_PARTICLE_GC, color) == 0x14);
static_assert(offsetof(AL_PARTICLE_GC, animationFrame) == 0x18);
static_assert(offsetof(AL_PARTICLE_GC, tilt) == 0x1C);
static_assert(offsetof(AL_PARTICLE_GC, velocity) == 0x20);
static_assert(offsetof(AL_PARTICLE_GC, angularVelocity) == 0x2C);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR, initialParticle) == 0x28);

extern AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor;
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
#endif
