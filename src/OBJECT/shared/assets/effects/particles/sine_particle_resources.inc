#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST RingGroupTextures;
extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0u, NULL, NULL,
};

char final_rush_rocket_thrust_textures_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";
