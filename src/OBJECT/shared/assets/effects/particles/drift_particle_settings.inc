#include "assets/stg12D/drift_particle_settings.inc"

#include "common/drift_particle.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST weapons_bed_rocket_thrust_texture_resources_texture_list;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &weapons_bed_rocket_thrust_texture_resources_texture_list, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &weapons_bed_rocket_thrust_texture_resources_texture_list, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

CCL_INFO shared_drift_particle_and_collision_resources_collision_shapes_copy[2] = {
ASSET_shared_drift_particle_and_collision_resources_collision_shapes_copy
};
