#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST FlameTextureList;
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1u, &FlameTextureList, 0u, 10u,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char ExplosionTexture01Name[6] __attribute__((aligned(4))) = "exp01";
char ExplosionTexture02Name[6] __attribute__((aligned(4))) = "exp02";
char ExplosionTexture03Name[6] __attribute__((aligned(4))) = "exp03";

#include "src/STAGE/shared/assets/explosion_textures_resources/explosion_textures.inc"
