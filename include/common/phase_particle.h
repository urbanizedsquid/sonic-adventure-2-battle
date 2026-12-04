#ifndef COMMON_PHASE_PARTICLE_H
#define COMMON_PHASE_PARTICLE_H
#include <common/phase_particle_api.h>
#include <common/snow_particle.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

struct GC_FLOAT_PHASE_PARTICLE;
static_assert(OFFSET_OF(AL_PARTICLE_GC, angle) == 0);
static_assert(OFFSET_OF(AL_PARTICLE_GC, color) == 0x14);
static_assert(OFFSET_OF(AL_PARTICLE_GC, animationFrame) == 0x18);
static_assert(OFFSET_OF(AL_PARTICLE_GC, tilt) == 0x1C);
static_assert(OFFSET_OF(AL_PARTICLE_GC, velocity) == 0x20);
static_assert(OFFSET_OF(AL_PARTICLE_GC, angularVelocity) == 0x2C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, frameCount) == 0xC);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
extern NJS_VECTOR activeLandGravityVector;
/* Native descriptors keep their existing resources and particle templates. */
extern AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle;
extern AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle;
extern AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle;
extern AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle;
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
struct GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
u32 PhaseParticleReflectPhase(u32, u32);
s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
void EmitRectangularDust(const NJS_POINT3 *, f32, f32, const Angle3 *, f32, f32, f32);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *, f32, f32, f32);
void EmitRadialPhaseDust(const NJS_POINT3 *, f32, f32, s32);
#endif
