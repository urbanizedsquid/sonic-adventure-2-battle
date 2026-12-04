#ifndef COMMON_CHAO_FALLING_PARTICLE_H
#define COMMON_CHAO_FALLING_PARTICLE_H
#include <include/chao/shared/al_particle_gc_local.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
size_assert(NJS_POINT3, 12);
size_assert(NJS_VECTOR, 12);
static_assert(sizeof(f32) == 4 && sizeof(s32) == 4 && sizeof(Angle) == 4);
static_assert(sizeof(int) == 4 && sizeof(void *) == 4);
static_assert(offsetof(AL_PARTICLE_GC, angle) == 0);
static_assert(offsetof(AL_PARTICLE_GC, size) == 4);
static_assert(offsetof(AL_PARTICLE_GC, position) == 8);
static_assert(offsetof(AL_PARTICLE_GC, animationFrame) == 0x18);
static_assert(offsetof(AL_PARTICLE_GC, velocity) == 0x20);
static_assert(offsetof(AL_PARTICLE_GC, angularVelocity) == 0x2C);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
extern AL_PARTICLE_GC_DESCRIPTOR al_flame_particle_style;
extern const f32 chao_flame_particle_angle_scale;
extern const f32 chao_flame_particle_initial_angle_range;
extern const f32 chaoFlameParticleRandUnitScale;
extern const f32 chao_flame_particle_initial_angle_center;
extern const f32 al_create_flame_particle_float_half;
extern const f32 al_create_flame_particle_float_quarter;
extern const f32 chaoFlameParticleInitialFrame;
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
#endif
