#include "assets/stg54D/splash_textures.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char pyramid_cave_2p_splash_textures_splash_a01_texture_name[11];
extern char pyramid_cave_2p_splash_textures_splash_a02_texture_name[11];
extern char pyramid_cave_2p_splash_textures_splash_a03_texture_name[11];
extern char pyramid_cave_2p_splash_textures_splash_a04_texture_name[11];
extern char pyramid_cave_2p_splash_textures_splash_a05_texture_name[11];
extern char pyramid_cave_2p_splash_textures_splash_a06_texture_name[11];
extern char TextureNameSplashA07[11];
extern char TextureNameSplashA08[11];
extern NJS_TEXNAME pyramid_cave_2p_splash_textures_01_texture_names[8];
extern NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_01;

char TextureNameSplashA07[11] __attribute__((aligned(4))) = "splash_a07";

char TextureNameSplashA08[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME pyramid_cave_2p_splash_textures_01_texture_names[8] = {
#include "assets/stg54D/pyramid_cave_2p_splash_textures_01_texture_names.inc"
    { pyramid_cave_2p_splash_textures_01_texture_names_fields_0(pyramid_cave_2p_splash_textures_splash_a01_texture_name) },
    { pyramid_cave_2p_splash_textures_01_texture_names_fields_1(pyramid_cave_2p_splash_textures_splash_a02_texture_name) },
    { pyramid_cave_2p_splash_textures_01_texture_names_fields_2(pyramid_cave_2p_splash_textures_splash_a03_texture_name) },
    { pyramid_cave_2p_splash_textures_01_texture_names_fields_3(pyramid_cave_2p_splash_textures_splash_a04_texture_name) },
    { pyramid_cave_2p_splash_textures_01_texture_names_fields_4(pyramid_cave_2p_splash_textures_splash_a05_texture_name) },
    { pyramid_cave_2p_splash_textures_01_texture_names_fields_5(pyramid_cave_2p_splash_textures_splash_a06_texture_name) },
    { pyramid_cave_2p_splash_textures_01_texture_names_fields_6(TextureNameSplashA07) },
    { pyramid_cave_2p_splash_textures_01_texture_names_fields_7(TextureNameSplashA08) },
};

NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_splash_textures_texture_list_01.inc"
    pyramid_cave_2p_splash_textures_texture_list_01_fields_0(pyramid_cave_2p_splash_textures_01_texture_names)
};

#include <include/chao/shared/al_particle_gc_local.h>

extern s32 IntegrateGrowingParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_2p_splash_textures_particle_descriptors = {
    1, &pyramid_cave_2p_splash_textures_texture_list_01, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    IntegrateGrowingParticle, 75000.0f, NULL, 0, NULL, NULL,
};

char pyramid_cave_2p_splash_textures_p_exp_name[] = {
ASSET_pyramid_cave_2p_splash_textures_p_exp_name
};
NJS_TEXNAME pyramid_cave_2p_splash_textures_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_splash_textures_02_texture_names.inc"
    { pyramid_cave_2p_splash_textures_02_texture_names_fields_0(pyramid_cave_2p_splash_textures_p_exp_name) },
};
NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_splash_textures_texture_list_02.inc"
    pyramid_cave_2p_splash_textures_texture_list_02_fields_0(pyramid_cave_2p_splash_textures_02_texture_names)
};

char pyramid_cave_2p_splash_textures_tsuchi_yama_texture_name[] ATTRIBUTE_ALIGN(8) = "tsuchi_yama";
NJS_TEXNAME pyramid_cave_2p_splash_textures_03_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_splash_textures_03_texture_names.inc"
    { pyramid_cave_2p_splash_textures_03_texture_names_fields_0(pyramid_cave_2p_splash_textures_tsuchi_yama_texture_name) },
};
NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_splash_textures_texture_list_03.inc"
    pyramid_cave_2p_splash_textures_texture_list_03_fields_0(pyramid_cave_2p_splash_textures_03_texture_names)
};

char pyramid_cave_2p_splash_textures_sikake_37_32_name[] = {
ASSET_pyramid_cave_2p_splash_textures_sikake_37_32_name
};
NJS_TEXNAME pyramid_cave_2p_splash_textures_04_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_splash_textures_04_texture_names.inc"
    { pyramid_cave_2p_splash_textures_04_texture_names_fields_0(pyramid_cave_2p_splash_textures_sikake_37_32_name) },
};
NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_04 = {
#include "assets/stg54D/pyramid_cave_2p_splash_textures_texture_list_04.inc"
    pyramid_cave_2p_splash_textures_texture_list_04_fields_0(pyramid_cave_2p_splash_textures_04_texture_names)
};

char stg54_jefsg_name[] ATTRIBUTE_ALIGN(8) = "jefsg";
char grind_race_prs_text[] ATTRIBUTE_ALIGN(4) = ".prs";
