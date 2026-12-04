#ifndef MAIN_PARTICLE_EMITTERS_LOCAL_H
#define MAIN_PARTICLE_EMITTERS_LOCAL_H
#include <sa2b_types.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

typedef struct EnemyParticle EnemyParticle;
typedef struct GC_FLOAT_PHASE_PARTICLE GC_FLOAT_PHASE_PARTICLE;
typedef s32 (*MotionSpawnCallback)(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
/* The first pointer word is used; the following native word remains opaque. */
extern MotionSpawnCallback motion_spawn_callback;
extern AL_PARTICLE_GC_DESCRIPTOR enemy_animated_particle_style;
extern AL_PARTICLE_GC_DESCRIPTOR al_slow_animated_particle_style;
extern AL_PARTICLE_GC_DESCRIPTOR al_fast_animated_particle_style;
extern const f32 particleInitialAngleRangeDegrees;
extern const f32 particleEmittersRandomSampleScale;
extern const f32 particleInitialAngleOffsetDegrees;
extern const f32 alParticleAngularVelocityRangeDegrees;
extern const f32 alParticleAngularVelocityOffsetDegrees;
extern const f32 particle_emitters_float_zero;
extern const f32 enemyParticleAngularVelocityRangeDegrees;
extern const f32 enemyParticleAngularVelocityOffsetDegrees;
extern const f32 particleOscillationPhaseRange;
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, color) == 0x14);
static_assert(OFFSET_OF(AL_PARTICLE_GC, animationFrame) == 0x18);
static_assert(OFFSET_OF(AL_PARTICLE_GC, tilt) == 0x1C);
static_assert(OFFSET_OF(AL_PARTICLE_GC, velocity) == 0x20);
static_assert(OFFSET_OF(AL_PARTICLE_GC, oscillationPhase) == 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, freeNext) == 0x3C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, frameCount) == 0xC);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, initialParticle) == 0x28);
s32 AL_ParticleMoveAnimated(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 AL_ParticleMoveOscillating(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
GC_FLOAT_PHASE_PARTICLE *AL_CreateFastAnimatedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void *AL_CreateSlowAnimatedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
#endif
