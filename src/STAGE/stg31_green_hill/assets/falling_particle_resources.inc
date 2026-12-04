#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST GreenHillParticleEmitterTextureList_01;
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &GreenHillParticleEmitterTextureList_01, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char green_hill_explosion_textures_exp01_texture_name[6] __attribute__((aligned(4))) = "exp01";
char green_hill_explosion_textures_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";
char green_hill_explosion_textures_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";
char green_hill_explosion_textures_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";
char green_hill_explosion_textures_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";
char green_hill_explosion_textures_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";
char green_hill_explosion_textures_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";
char green_hill_explosion_textures_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME green_hill_explosion_textures_texture_descriptors[8] = {
#include "assets/stg31D/green_hill_explosion_textures_texture_descriptors.inc"
    { green_hill_explosion_textures_texture_descriptors_fields_0(green_hill_explosion_textures_exp01_texture_name) },
    { green_hill_explosion_textures_texture_descriptors_fields_1(green_hill_explosion_textures_exp02_texture_name) },
    { green_hill_explosion_textures_texture_descriptors_fields_2(green_hill_explosion_textures_exp03_texture_name) },
    { green_hill_explosion_textures_texture_descriptors_fields_3(green_hill_explosion_textures_exp04_texture_name) },
    { green_hill_explosion_textures_texture_descriptors_fields_4(green_hill_explosion_textures_exp05_texture_name) },
    { green_hill_explosion_textures_texture_descriptors_fields_5(green_hill_explosion_textures_exp06_texture_name) },
    { green_hill_explosion_textures_texture_descriptors_fields_6(green_hill_explosion_textures_exp07_texture_name) },
    { green_hill_explosion_textures_texture_descriptors_fields_7(green_hill_explosion_textures_exp08_texture_name) },
};

NJS_TEXLIST GreenHillExplosionTexturesTextureList = {
#include "assets/stg31D/GreenHillExplosionTexturesTextureList.inc"
    GreenHillExplosionTexturesTextureList_fields_0(green_hill_explosion_textures_texture_descriptors)
};
