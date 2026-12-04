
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

extern char pyramid_cave_2p_sikake_05_10_14_model_sikake_02_128_name[14];
extern char pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_03_64_name[13];
extern char pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_04_64_name[13];
extern char pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_11_64_name[13];
extern char pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_12_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_sikake_03_04_11_12_textures_01_texture_names[5];
extern NJS_TEXLIST pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_01;
extern NJS_TEXNAME pyramid_cave_2p_sikake_03_04_11_12_textures_02_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_02;

char pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME pyramid_cave_2p_sikake_03_04_11_12_textures_01_texture_names[5] = {
    { pyramid_cave_2p_sikake_05_10_14_model_sikake_02_128_name, 0x0u, 0x0u },
    { pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_03_64_name, 0x0u, 0x0u },
    { pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_04_64_name, 0x0u, 0x0u },
    { pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_11_64_name, 0x0u, 0x0u },
    { pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_12_64_name, 0x0u, 0x0u }
};

NJS_TEXLIST pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_01.inc"
    pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_01_fields_0(pyramid_cave_2p_sikake_03_04_11_12_textures_01_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_sikake_03_04_11_12_textures_02_texture_names[1] = { { pyramid_cave_2p_sikake_03_04_11_12_textures_sikake_12_64_name, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_02.inc"
    pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_02_fields_0(pyramid_cave_2p_sikake_03_04_11_12_textures_02_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_table[] = { &pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_01, &pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_02, NULL };
