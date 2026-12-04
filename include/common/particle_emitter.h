#ifndef COMMON_PARTICLE_EMITTER_H
#define COMMON_PARTICLE_EMITTER_H
#include <common/phase_particle_api.h>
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
#include <common/randomized_particle.h>
AL_PARTICLE_GC *FlutterParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void *CreateDriftParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *SnowParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void EmitRingSeed(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void SixPointParticle_Create(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
AL_PARTICLE_GC *FallingParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLUTTER_PARTICLE;
struct AL_PARTICLE_GC *CircleEmitParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void FlashTaskCreate(f32, f32, f32, f32);
AL_PARTICLE_GC *DriftingParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *SnowParticleCreateColored(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void F029_fn_00(task *);
void RangeTaskExecute(task *);
#endif
