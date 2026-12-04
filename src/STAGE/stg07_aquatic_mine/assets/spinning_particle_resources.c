#include <OBJECT/ef_tsuchi.h>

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

char aquatic_mine_tsuchi_yama_text_2[] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME aquatic_mine_spinning_particle_resources_texture_list_names[1] = {
#include "assets/stg07D/aquatic_mine_spinning_particle_resources_texture_list_names.inc"
    { aquatic_mine_spinning_particle_resources_texture_list_names_fields_0(aquatic_mine_tsuchi_yama_text_2) },
};

NJS_TEXLIST aquatic_mine_spinning_particle_resources_texture_list = {
#include "assets/stg07D/aquatic_mine_spinning_particle_resources_texture_list.inc"
    aquatic_mine_spinning_particle_resources_texture_list_fields_0(aquatic_mine_spinning_particle_resources_texture_list_names)
};

DriftParticleInitialState aquatic_mine_spinning_particle_resources_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0,
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2u, &aquatic_mine_spinning_particle_resources_texture_list, 0u, 1u,
    0.016666668f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &aquatic_mine_spinning_particle_resources_particle_initial_state, 0u, NULL, NULL,
};
