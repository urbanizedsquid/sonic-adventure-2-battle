#ifndef ETERNAL_ENGINE_2P_PARTICLE_EMITTER_H
#define ETERNAL_ENGINE_2P_PARTICLE_EMITTER_H

#include <STAGE/eternal_engine_2p/platform.h>

/* Placement-selected particle and task effects. */
#ifndef COMMON_PARTICLE_EMITTER_H
#define COMMON_PARTICLE_EMITTER_H
#ifndef COMMON_PHASE_PARTICLE_API_H
#define COMMON_PHASE_PARTICLE_API_H

/* Named Ninja object views avoid conflicting with legacy private vector types. */
struct njpt3;
struct njang3;
struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *CreateRandomPhaseParticle(const struct njpt3 *, const struct njpt3 *, float);
struct GC_FLOAT_PHASE_PARTICLE *CreateSurfaceParticle(const struct njpt3 *, const struct njpt3 *, float);
struct GC_FLOAT_PHASE_PARTICLE *CreateActorPhaseParticle(struct njpt3 *, struct njpt3 *, float, float);
struct GC_FLOAT_PHASE_PARTICLE *CreateFragmentTrailPhaseParticle(const struct njpt3 *, const struct njpt3 *, float, float);
void EmitRectangularDust(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);
void EmitPlayerDustRectangle(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);
void AL_CreateSphericalParticleBurst(const struct njpt3 *, float, float, float);
/* The GameCube project's signed32 type is signed long. */
void EmitRadialPhaseDust(const struct njpt3 *, float, float, signed long);

#endif

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(NJS_VECTOR, 12);
size_assert(taskwk, 0x30);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(taskwk, ang) == 8);
static_assert(OFFSET_OF(taskwk, pos) == 0x14);
static_assert(OFFSET_OF(taskwk, scl) == 0x20);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);

s32 CheckRangeOut(task *);
struct SparkParticleHandle;
struct SparkParticleHandle *CreateSparkParticle(NJS_POINT3 *, NJS_VECTOR *, f32);
struct EnemyParticle;
struct EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);

struct GC_FLOAT_PHASE_PARTICLE *CreateSurfaceParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *CreateRandomPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLUTTER_PARTICLE;
struct GC_FLUTTER_PARTICLE *CircleEmitParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
#endif


#define RANDOM_UNIT (0.000030517578125f*(f32)rand())
#define RANDOM_SCALE (size*(0.9f+0.2f*RANDOM_UNIT))

// TODO: The compiler owns the switch table; the Native table is in a separate data unit.

#endif
