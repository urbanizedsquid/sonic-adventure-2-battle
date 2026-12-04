#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST SnowPuffTextureList;

extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    0x1u, &SnowPuffTextureList, 0, 8,
    0.25f, 0.970000029f, 0.00800000038f, 0.349999994f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    0x1u, &SnowPuffTextureList, 0, 8,
    0.200000003f, 0.959999979f, 0.00650000013f, 0.0500000007f,
    SnowParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101u, &SnowPuffTextureList, 0, 8,
    0.200000003f, 0.959999979f, 0.00650000013f, 0.0500000007f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0x0u, NULL, NULL,
};

Uint32 SnowParticleColor = 0xff80ff50u;

char cannons_core_knuckles_splash_textures_splash_a01_texture_name[11] __attribute__((aligned(8))) = "splash_a01";

char cannons_core_knuckles_splash_textures_splash_a02_texture_name[11] __attribute__((aligned(4))) = "splash_a02";
