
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

extern char pyramid_cave_2p_sikake_01_04_15_textures_sikake_01_128_texture_name_02[14];
extern char pyramid_cave_2p_sikake_01_04_15_textures_sikake_02_128_texture_name_02[14];
extern char pyramid_cave_2p_sikake_01_04_15_textures_sikake_03_64_texture_name_02[13];
extern NJS_TEXNAME pyramid_cave_2p_sikake_01_04_15_textures_03_texture_names[3];
extern NJS_TEXLIST pyramid_cave_2p_sikake_01_04_15_textures_texture_list_03;
extern NJS_TEXNAME pyramid_cave_2p_sikake_01_04_15_textures_04_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_sikake_01_04_15_textures_texture_list_04;
extern char pyramid_cave_2p_sikake_01_04_15_textures_sikake_04_64_name[13];
extern char pyramid_cave_2p_sikake_01_04_15_textures_sikake_15_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_sikake_01_04_15_textures_05_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_sikake_01_04_15_textures_texture_list_05;
extern NJS_TEXNAME pyramid_cave_2p_sikake_01_04_15_textures_06_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_sikake_01_04_15_textures_texture_list_06;

extern NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_01;
#include <MAIN/particle_textures_api.h>

char pyramid_cave_2p_sikake_01_04_15_textures_sikake_01_128_texture_name_01[] __attribute__((aligned(32))) = "sikake_01_128";
char pyramid_cave_2p_sikake_01_04_15_textures_sikake_02_128_texture_name_01[] __attribute__((aligned(4))) = "sikake_02_128";
char pyramid_cave_2p_sikake_01_04_15_textures_sikake_03_64_texture_name_01[] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME pyramid_cave_2p_sikake_01_04_15_textures_01_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_01_texture_names.inc"
    { pyramid_cave_2p_sikake_01_04_15_textures_01_texture_names_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_sikake_01_128_texture_name_01) },
    { pyramid_cave_2p_sikake_01_04_15_textures_01_texture_names_fields_1(pyramid_cave_2p_sikake_01_04_15_textures_sikake_02_128_texture_name_01) },
    { pyramid_cave_2p_sikake_01_04_15_textures_01_texture_names_fields_2(pyramid_cave_2p_sikake_01_04_15_textures_sikake_03_64_texture_name_01) },
};
NJS_TEXLIST pyramid_cave_2p_sikake_01_04_15_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_texture_list_01.inc"
    pyramid_cave_2p_sikake_01_04_15_textures_texture_list_01_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_01_texture_names)
};
NJS_TEXNAME pyramid_cave_2p_sikake_01_04_15_textures_02_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_02_texture_names.inc"
    { pyramid_cave_2p_sikake_01_04_15_textures_02_texture_names_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_sikake_02_128_texture_name_01) },
    { pyramid_cave_2p_sikake_01_04_15_textures_02_texture_names_fields_1(pyramid_cave_2p_sikake_01_04_15_textures_sikake_03_64_texture_name_01) },
};
NJS_TEXLIST pyramid_cave_2p_sikake_01_04_15_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_texture_list_02.inc"
    pyramid_cave_2p_sikake_01_04_15_textures_texture_list_02_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_02_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_sikake_01_04_15_textures_texture_list_table_01[] = {
    &pyramid_cave_2p_sikake_01_04_15_textures_texture_list_01, &pyramid_cave_2p_sikake_01_04_15_textures_texture_list_02, &pyramid_cave_2p_rocket_and_snow_textures_texture_list_01, &al_fast_animated_particle_textures, NULL,
};

char pyramid_cave_2p_sikake_01_04_15_textures_sikake_01_128_texture_name_02[14] __attribute__((aligned(32))) = "sikake_01_128";

char pyramid_cave_2p_sikake_01_04_15_textures_sikake_02_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_02_128";

char pyramid_cave_2p_sikake_01_04_15_textures_sikake_03_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME pyramid_cave_2p_sikake_01_04_15_textures_03_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_03_texture_names.inc"
    { pyramid_cave_2p_sikake_01_04_15_textures_03_texture_names_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_sikake_01_128_texture_name_02) },
    { pyramid_cave_2p_sikake_01_04_15_textures_03_texture_names_fields_1(pyramid_cave_2p_sikake_01_04_15_textures_sikake_02_128_texture_name_02) },
    { pyramid_cave_2p_sikake_01_04_15_textures_03_texture_names_fields_2(pyramid_cave_2p_sikake_01_04_15_textures_sikake_03_64_texture_name_02) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_01_04_15_textures_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_texture_list_03.inc"
    pyramid_cave_2p_sikake_01_04_15_textures_texture_list_03_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_03_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_sikake_01_04_15_textures_04_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_04_texture_names.inc"
    { pyramid_cave_2p_sikake_01_04_15_textures_04_texture_names_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_sikake_01_128_texture_name_02) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_01_04_15_textures_texture_list_04 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_texture_list_04.inc"
    pyramid_cave_2p_sikake_01_04_15_textures_texture_list_04_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_04_texture_names)
};

char pyramid_cave_2p_sikake_01_04_15_textures_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char pyramid_cave_2p_sikake_01_04_15_textures_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME pyramid_cave_2p_sikake_01_04_15_textures_05_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_05_texture_names.inc"
    { pyramid_cave_2p_sikake_01_04_15_textures_05_texture_names_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_sikake_04_64_name) },
    { pyramid_cave_2p_sikake_01_04_15_textures_05_texture_names_fields_1(pyramid_cave_2p_sikake_01_04_15_textures_sikake_15_64_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_01_04_15_textures_texture_list_05 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_texture_list_05.inc"
    pyramid_cave_2p_sikake_01_04_15_textures_texture_list_05_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_05_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_sikake_01_04_15_textures_06_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_06_texture_names.inc"
    { pyramid_cave_2p_sikake_01_04_15_textures_06_texture_names_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_sikake_02_128_texture_name_02) },
    { pyramid_cave_2p_sikake_01_04_15_textures_06_texture_names_fields_1(pyramid_cave_2p_sikake_01_04_15_textures_sikake_03_64_texture_name_02) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_01_04_15_textures_texture_list_06 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_15_textures_texture_list_06.inc"
    pyramid_cave_2p_sikake_01_04_15_textures_texture_list_06_fields_0(pyramid_cave_2p_sikake_01_04_15_textures_06_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_sikake_01_04_15_textures_texture_list_table_02[] = {
    &pyramid_cave_2p_sikake_01_04_15_textures_texture_list_03, &pyramid_cave_2p_sikake_01_04_15_textures_texture_list_04, &pyramid_cave_2p_sikake_01_04_15_textures_texture_list_06,
    &pyramid_cave_2p_sikake_01_04_15_textures_texture_list_05, &al_fast_animated_particle_textures, &pyramid_cave_2p_rocket_and_snow_textures_texture_list_01, NULL,
};

char pyramid_cave_2p_ninja_vertex_sikake_01_128_texture_name[] __attribute__((aligned(16))) = "sikake_01_128";
