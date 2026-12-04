#include "assets/stg47D/drift_particle_and_collision_resources.inc"

#include "common/drift_particle.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST RocketThrustTextureList;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &RocketThrustTextureList, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &RocketThrustTextureList, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

CCL_INFO short_pyramid_2p_drift_particle_and_collision_collision_shapes[2] = {
ASSET_short_pyramid_2p_drift_particle_and_collision_collision_shapes
};
