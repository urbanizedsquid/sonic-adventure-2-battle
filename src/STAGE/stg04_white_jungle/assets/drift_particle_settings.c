#include "assets/stg04D/drift_particle_and_volume_shapes.inc"


#include <common/drift_particle.h>

extern NJS_TEXLIST RocketThrustTextureList;
extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &RocketThrustTextureList, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &RocketThrustTextureList, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL,
};


#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO white_jungle_drift_particle_and_volume_shapes_collision_shapes[2] = {
ASSET_white_jungle_drift_particle_and_volume_shapes_collision_shapes
};
