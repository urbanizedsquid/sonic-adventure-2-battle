#include <OBJECT/ef_tsuchi.h>

extern NJS_TEXLIST shared_earth_textures_texture_list;

typedef struct DriftParticleInitialState {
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
size_assert(DriftParticleInitialState, 0x3C);

s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

DriftParticleInitialState shared_spinning_particle_settings_drift_particle_initial_state_records = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 0x4000, { 0.0f, 0.0f, 0.0f },
    0, NULL, 0, 0
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &shared_earth_textures_texture_list, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &shared_spinning_particle_settings_drift_particle_initial_state_records, 0, NULL, NULL
};
