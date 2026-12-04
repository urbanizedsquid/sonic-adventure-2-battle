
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

extern char TextureNameSikake01128[14];
extern char pyramid_cave_2p_sikake_12_13_16_textures_sikake_02_128_name[14];
extern char pyramid_cave_2p_sikake_12_13_16_textures_sikake_03_64_name[13];
extern char TextureNameSikake0464[13];
extern char TextureNameSikake1264[13];
extern char TextureNameSikake1364[13];
extern char TextureNameSikake1664[13];
extern NJS_TEXNAME pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names[7];
extern NJS_TEXLIST pyramid_cave_2p_sikake_12_13_16_textures_texture_list_01;
extern NJS_TEXNAME pyramid_cave_2p_sikake_12_13_16_textures_02_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_sikake_12_13_16_textures_texture_list_02;

char TextureNameSikake01128[14] __attribute__((aligned(32))) = "sikake_01_128";

char pyramid_cave_2p_sikake_12_13_16_textures_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char pyramid_cave_2p_sikake_12_13_16_textures_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char TextureNameSikake0464[13] __attribute__((aligned(4))) = "sikake_04_64";

char TextureNameSikake1264[13] __attribute__((aligned(4))) = "sikake_12_64";

char TextureNameSikake1364[13] __attribute__((aligned(4))) = "sikake_13_64";

char TextureNameSikake1664[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names[7] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names.inc"
    { pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names_fields_0(TextureNameSikake01128) },
    { pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names_fields_1(pyramid_cave_2p_sikake_12_13_16_textures_sikake_02_128_name) },
    { pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names_fields_2(pyramid_cave_2p_sikake_12_13_16_textures_sikake_03_64_name) },
    { pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names_fields_3(TextureNameSikake0464) },
    { pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names_fields_4(TextureNameSikake1264) },
    { pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names_fields_5(TextureNameSikake1364) },
    { pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names_fields_6(TextureNameSikake1664) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_12_13_16_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_12_13_16_textures_texture_list_01.inc"
    pyramid_cave_2p_sikake_12_13_16_textures_texture_list_01_fields_0(pyramid_cave_2p_sikake_12_13_16_textures_01_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_sikake_12_13_16_textures_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_12_13_16_textures_02_texture_names.inc"
    { pyramid_cave_2p_sikake_12_13_16_textures_02_texture_names_fields_0(TextureNameSikake1364) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_12_13_16_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_12_13_16_textures_texture_list_02.inc"
    pyramid_cave_2p_sikake_12_13_16_textures_texture_list_02_fields_0(pyramid_cave_2p_sikake_12_13_16_textures_02_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_sikake_12_13_16_textures_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_12_13_16_textures_texture_list_table.inc"
    pyramid_cave_2p_sikake_12_13_16_textures_texture_list_table_fields_0(&pyramid_cave_2p_sikake_12_13_16_textures_texture_list_01, &pyramid_cave_2p_sikake_12_13_16_textures_texture_list_02),
};
