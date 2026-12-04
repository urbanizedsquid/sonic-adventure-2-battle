#include "assets/stg25D/collision_and_sine_particles.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/sine_particle.h"




CCL_INFO collisionSphereInfo[1] = {
ASSET_collisionSphereInfo
};
CCL_INFO collisionCylinderInfo[1] = {
ASSET_collisionCylinderInfo
};
CCL_INFO collisionRectangleInfo[1] = {
ASSET_collisionRectangleInfo
};
CCL_INFO collisionWallInfo[1] = {
ASSET_collisionWallInfo
};
CCL_INFO collisionWallCircleInfo[1] = {
ASSET_collisionWallCircleInfo
};

char TextureNameRing01[7] __attribute__((aligned(4))) = "ring01";
char TextureNameRing02[7] __attribute__((aligned(4))) = "ring02";
char TextureNameRing03[7] __attribute__((aligned(4))) = "ring03";
char TextureNameRing04[7] __attribute__((aligned(4))) = "ring04";
char TextureNameRing05[7] __attribute__((aligned(4))) = "ring05";
char TextureNameRing06[7] __attribute__((aligned(4))) = "ring06";
char TextureNameRing07[7] __attribute__((aligned(4))) = "ring07";
char TextureNameRing08[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME death_chamber_collision_and_sine_particles_texture_names[8] = {
#include "assets/stg25D/death_chamber_collision_and_sine_particles_texture_names.inc"
    { death_chamber_collision_and_sine_particles_texture_names_fields_0(TextureNameRing01) },
    { death_chamber_collision_and_sine_particles_texture_names_fields_1(TextureNameRing02) },
    { death_chamber_collision_and_sine_particles_texture_names_fields_2(TextureNameRing03) },
    { death_chamber_collision_and_sine_particles_texture_names_fields_3(TextureNameRing04) },
    { death_chamber_collision_and_sine_particles_texture_names_fields_4(TextureNameRing05) },
    { death_chamber_collision_and_sine_particles_texture_names_fields_5(TextureNameRing06) },
    { death_chamber_collision_and_sine_particles_texture_names_fields_6(TextureNameRing07) },
    { death_chamber_collision_and_sine_particles_texture_names_fields_7(TextureNameRing08) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/stg25D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(death_chamber_collision_and_sine_particles_texture_names)
};

extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0x0u, NULL, NULL,
};
