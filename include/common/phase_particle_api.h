#ifndef COMMON_PHASE_PARTICLE_API_H
#define COMMON_PHASE_PARTICLE_API_H

/* Named Ninja object views avoid conflicting with legacy private vector types. */
struct njpt3;
struct njang3;
struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const struct njpt3 *, const struct njpt3 *, float);
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const struct njpt3 *, const struct njpt3 *, float);
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(struct njpt3 *, struct njpt3 *, float, float);
struct GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const struct njpt3 *, const struct njpt3 *, float, float);
void EmitRectangularDust(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);
/* Existing PHASE_PARTICLE_FADING_EMITTER provider, with the same typed rectangle ABI. */
void EmitRectangularFadingDust(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);
void EmitPlayerDustRectangle(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);
void AL_CreateSphericalParticleBurst(const struct njpt3 *, float, float, float);
/* The GameCube project's signed32 type is signed long. */
void EmitRadialPhaseDust(const struct njpt3 *, float, float, signed long);

/* Existing stg59D_98 fading rectangle provider. */
void EmitPlayerDustQuad(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);

#endif
