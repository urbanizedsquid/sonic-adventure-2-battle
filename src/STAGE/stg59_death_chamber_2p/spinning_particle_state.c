#include "include/chao/shared/al_particle_gc_local.h"

typedef struct {
    Angle angle;
    f32 size;
    NJS_POINT3 position;
    u32 color;
    f32 animationFrame;
    Angle tilt;
    NJS_VECTOR velocity;
    Angle angularVelocity;
    AL_PARTICLE_GC *next;
    u32 flags;
    Angle phase;
} DriftParticleInitialState;
size_assert(DriftParticleInitialState, 60);

extern NJS_TEXLIST DeathChamber2pSixPointParticleTextureList;
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

#include "src/STAGE/stg59_death_chamber_2p/assets/spinning_particle_defaults.inc"

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &DeathChamber2pSixPointParticleTextureList, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &death_chamber_2p_spinning_particle_state_drift_particle_initial_state, 0u, NULL, NULL,
};

#include "src/STAGE/stg59_death_chamber_2p/assets/water_column_texture_name.inc"
