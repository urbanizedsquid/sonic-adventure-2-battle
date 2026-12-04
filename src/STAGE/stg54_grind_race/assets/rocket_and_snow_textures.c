
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char pyramid_cave_2p_sine_particle_descriptors_roketthrust01_name[14];
extern char TextureNameRoketthrust02[14];
extern char TextureNameRoketthrust03[14];
extern char TextureNameRoketthrust04[14];
extern char TextureNameRoketthrust05[14];
extern char TextureNameRoketthrust06[14];
extern char TextureNameRoketthrust07[14];
extern char TextureNameRoketthrust08[14];
extern NJS_TEXNAME pyramid_cave_2p_rocket_and_snow_textures_01_texture_names[8];
extern NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_01;
extern char TextureNameSnowp01[8];
extern char TextureNameSnowp02[8];
extern char TextureNameSnowp03[8];
extern char TextureNameSnowp04[8];
extern char TextureNameSnowp05[8];
extern char TextureNameSnowp06[8];
extern char TextureNameSnowp07[8];
extern char TextureNameSnowp08[8];
extern NJS_TEXNAME pyramid_cave_2p_rocket_and_snow_textures_02_texture_names[8];
extern NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_02;

char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";

char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";

char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";

char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";

char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";

char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";

char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME pyramid_cave_2p_rocket_and_snow_textures_01_texture_names[8] = {
#include "assets/stg54D/pyramid_cave_2p_rocket_and_snow_textures_01_texture_names.inc"
    { pyramid_cave_2p_rocket_and_snow_textures_01_texture_names_fields_0(pyramid_cave_2p_sine_particle_descriptors_roketthrust01_name) },
    { pyramid_cave_2p_rocket_and_snow_textures_01_texture_names_fields_1(TextureNameRoketthrust02) },
    { pyramid_cave_2p_rocket_and_snow_textures_01_texture_names_fields_2(TextureNameRoketthrust03) },
    { pyramid_cave_2p_rocket_and_snow_textures_01_texture_names_fields_3(TextureNameRoketthrust04) },
    { pyramid_cave_2p_rocket_and_snow_textures_01_texture_names_fields_4(TextureNameRoketthrust05) },
    { pyramid_cave_2p_rocket_and_snow_textures_01_texture_names_fields_5(TextureNameRoketthrust06) },
    { pyramid_cave_2p_rocket_and_snow_textures_01_texture_names_fields_6(TextureNameRoketthrust07) },
    { pyramid_cave_2p_rocket_and_snow_textures_01_texture_names_fields_7(TextureNameRoketthrust08) },
};

NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_rocket_and_snow_textures_texture_list_01.inc"
    pyramid_cave_2p_rocket_and_snow_textures_texture_list_01_fields_0(pyramid_cave_2p_rocket_and_snow_textures_01_texture_names)
};

char TextureNameSnowp01[8] __attribute__((aligned(4))) = "snowp01";

char TextureNameSnowp02[8] __attribute__((aligned(4))) = "snowp02";

char TextureNameSnowp03[8] __attribute__((aligned(4))) = "snowp03";

char TextureNameSnowp04[8] __attribute__((aligned(4))) = "snowp04";

char TextureNameSnowp05[8] __attribute__((aligned(4))) = "snowp05";

char TextureNameSnowp06[8] __attribute__((aligned(4))) = "snowp06";

char TextureNameSnowp07[8] __attribute__((aligned(4))) = "snowp07";

char TextureNameSnowp08[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME pyramid_cave_2p_rocket_and_snow_textures_02_texture_names[8] = {
#include "assets/stg54D/pyramid_cave_2p_rocket_and_snow_textures_02_texture_names.inc"
    { pyramid_cave_2p_rocket_and_snow_textures_02_texture_names_fields_0(TextureNameSnowp01) },
    { pyramid_cave_2p_rocket_and_snow_textures_02_texture_names_fields_1(TextureNameSnowp02) },
    { pyramid_cave_2p_rocket_and_snow_textures_02_texture_names_fields_2(TextureNameSnowp03) },
    { pyramid_cave_2p_rocket_and_snow_textures_02_texture_names_fields_3(TextureNameSnowp04) },
    { pyramid_cave_2p_rocket_and_snow_textures_02_texture_names_fields_4(TextureNameSnowp05) },
    { pyramid_cave_2p_rocket_and_snow_textures_02_texture_names_fields_5(TextureNameSnowp06) },
    { pyramid_cave_2p_rocket_and_snow_textures_02_texture_names_fields_6(TextureNameSnowp07) },
    { pyramid_cave_2p_rocket_and_snow_textures_02_texture_names_fields_7(TextureNameSnowp08) },
};

NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_rocket_and_snow_textures_texture_list_02.inc"
    pyramid_cave_2p_rocket_and_snow_textures_texture_list_02_fields_0(pyramid_cave_2p_rocket_and_snow_textures_02_texture_names)
};

#include <include/chao/shared/al_particle_gc_local.h>

extern s32 UpdateItemBoxSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_2p_rocket_and_snow_textures_particle_descriptors = {
    1, &pyramid_cave_2p_rocket_and_snow_textures_texture_list_02, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    UpdateItemBoxSnowParticle, 75000.0f, NULL, 0, NULL, NULL,
};

char pyramid_cave_2p_splash_textures_splash_a01_texture_name[] ATTRIBUTE_ALIGN(4) = "splash_a01";
char pyramid_cave_2p_splash_textures_splash_a02_texture_name[] ATTRIBUTE_ALIGN(4) = "splash_a02";
char pyramid_cave_2p_splash_textures_splash_a03_texture_name[] ATTRIBUTE_ALIGN(4) = "splash_a03";
char pyramid_cave_2p_splash_textures_splash_a04_texture_name[] ATTRIBUTE_ALIGN(4) = "splash_a04";
char pyramid_cave_2p_splash_textures_splash_a05_texture_name[] ATTRIBUTE_ALIGN(4) = "splash_a05";
char pyramid_cave_2p_splash_textures_splash_a06_texture_name[] ATTRIBUTE_ALIGN(4) = "splash_a06";
