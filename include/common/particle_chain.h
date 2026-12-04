#ifndef COMMON_PARTICLE_CHAIN_H
#define COMMON_PARTICLE_CHAIN_H

#include <include/STAGE/stg16_wild_canyon/particle.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <stdlib.h>

typedef struct ParticleSplitSeed {
    NJS_POINT3 position;
    u32 kind;
} ParticleSplitSeed;
size_assert(ParticleSplitSeed, 16);
static_assert(offsetof(ParticleSplitSeed, kind) == 12);
extern ParticleSplitSeed wild_canyon_particle_split_parameters_particle_split_seed_records[5];
extern NJS_POINT3 wild_canyon_particle_split_parameters_points;
extern f32 wild_canyon_particle_split_parameters_float_values_1[];
extern f32 wild_canyon_particle_split_parameters_float_values_2[];
extern f32 wild_canyon_stone_chunk_models_float_values_1[];
extern f32 wild_canyon_stone_chunk_models_float_values_2[];
extern f32 wildcanyon_scene_float_value;
extern f32 wild_canyon_spawn_canyon_particle_fragment_float_four;

Stg16Particle *CreateCanyonChildParticle(task *owner);
void FreeCanyonParticle(Stg16Particle *particle);
void UpdateCanyonParticleMatrix(Stg16Particle *particle);
s32 IsCanyonPointOnScreen(NJS_POINT3 *position);
struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *CreateCanyonSmokeParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *EmitOutwardParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void UpdateCanyonParticle(Stg16Particle *particle);
void SplitCanyonParticle(Stg16Particle *particle);
void SpawnCanyonParticleFragment(Stg16Particle *particle);

#endif
