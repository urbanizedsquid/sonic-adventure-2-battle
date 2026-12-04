#include "assets/stg52D/snow_and_splash_particles.inc"

#include "common/snow_particle.h"

#include "common/randomized_particle.h"


extern NJS_TEXLIST SnowPuffTextureList;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &SnowPuffTextureList, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &SnowPuffTextureList, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &SnowPuffTextureList, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;

char short_city_2p_snow_and_splash_particles_splash_a01_name[] __attribute__((aligned(8))) = "splash_a01";

char short_city_2p_snow_and_splash_particles_splash_a02_name[] __attribute__((aligned(4))) = "splash_a02";

char short_city_2p_snow_and_splash_particles_splash_a03_name[] __attribute__((aligned(4))) = "splash_a03";

char short_city_2p_snow_and_splash_particles_splash_a04_name[] __attribute__((aligned(4))) = "splash_a04";

char short_city_2p_snow_and_splash_particles_splash_a05_name[] __attribute__((aligned(4))) = "splash_a05";

char short_city_2p_snow_and_splash_particles_splash_a06_name[] __attribute__((aligned(4))) = "splash_a06";


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char short_city_2p_snow_and_splash_particles_splash_a01_name[11];
extern char short_city_2p_snow_and_splash_particles_splash_a02_name[11];
extern char short_city_2p_snow_and_splash_particles_splash_a03_name[11];
extern char short_city_2p_snow_and_splash_particles_splash_a04_name[11];
extern char short_city_2p_snow_and_splash_particles_splash_a05_name[11];
extern char short_city_2p_snow_and_splash_particles_splash_a06_name[11];
extern char short_city_2p_splash_textures_splash_a07_name[11];
extern char short_city_2p_splash_textures_splash_a08_name[11];
extern NJS_TEXNAME short_city_2p_splash_textures_texture_names[8];
extern NJS_TEXLIST short_city_2p_splash_textures_texture_list;

char short_city_2p_splash_textures_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char short_city_2p_splash_textures_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME short_city_2p_splash_textures_texture_names[8] = {
#include "assets/stg52D/short_city_2p_splash_textures_texture_names.inc"
    { short_city_2p_splash_textures_texture_names_fields_0(short_city_2p_snow_and_splash_particles_splash_a01_name) },
    { short_city_2p_splash_textures_texture_names_fields_1(short_city_2p_snow_and_splash_particles_splash_a02_name) },
    { short_city_2p_splash_textures_texture_names_fields_2(short_city_2p_snow_and_splash_particles_splash_a03_name) },
    { short_city_2p_splash_textures_texture_names_fields_3(short_city_2p_snow_and_splash_particles_splash_a04_name) },
    { short_city_2p_splash_textures_texture_names_fields_4(short_city_2p_snow_and_splash_particles_splash_a05_name) },
    { short_city_2p_splash_textures_texture_names_fields_5(short_city_2p_snow_and_splash_particles_splash_a06_name) },
    { short_city_2p_splash_textures_texture_names_fields_6(short_city_2p_splash_textures_splash_a07_name) },
    { short_city_2p_splash_textures_texture_names_fields_7(short_city_2p_splash_textures_splash_a08_name) },
};

NJS_TEXLIST short_city_2p_splash_textures_texture_list = {
#include "assets/stg52D/short_city_2p_splash_textures_texture_list.inc"
    short_city_2p_splash_textures_texture_list_fields_0(short_city_2p_splash_textures_texture_names)
};

#define SplashTextureList short_city_2p_splash_textures_texture_list
#include "common/randomized_particle.h"

extern NJS_TEXLIST SplashTextureList;
extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &SplashTextureList, 0u, 8u,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    RandomizedParticleUpdate, 75000.0f, 0, 0, 0, 0
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = { 1, &SplashTextureList, 0, 8, 0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f, RandomizedParticleUpdate, 75000.0f, 0, 0, 0, 0 };
