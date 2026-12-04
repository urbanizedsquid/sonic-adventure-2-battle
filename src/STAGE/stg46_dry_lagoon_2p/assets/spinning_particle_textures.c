#include <OBJECT/ef_tsuchi.h>

#include <MAIN/late_particle_draw_local.h>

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

char dry_lagoon_2p_spinning_particle_textures_tsuchi_yama_name[] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME dry_lagoon_2p_spinning_particle_textures_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_spinning_particle_textures_texture_names.inc"
    { dry_lagoon_2p_spinning_particle_textures_texture_names_fields_0(dry_lagoon_2p_spinning_particle_textures_tsuchi_yama_name) },
};

NJS_TEXLIST dry_lagoon_2p_spinning_particle_textures_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_spinning_particle_textures_texture_list.inc"
    dry_lagoon_2p_spinning_particle_textures_texture_list_fields_0(dry_lagoon_2p_spinning_particle_textures_texture_names)
};

DriftParticleInitialState dry_lagoon_2p_spinning_particle_textures_drift_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 0x4000, { 0.0f, 0.0f, 0.0f },
    0, NULL, 0, 0
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &dry_lagoon_2p_spinning_particle_textures_texture_list, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &dry_lagoon_2p_spinning_particle_textures_drift_particle_initial_state, 0, NULL, NULL
};
