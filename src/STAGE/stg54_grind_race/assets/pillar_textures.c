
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

extern char pyramid_cave_2p_chain_and_ironbar_textures_dz_pc_doorkey_kankyou64_name[24];
extern char pyramid_cave_2p_pillar_textures_dz_pc_ironbar_dish128_texture_name[22];
extern NJS_TEXNAME pyramid_cave_2p_pillar_textures_01_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_pillar_textures_texture_list_01;
extern NJS_TEXNAME pyramid_cave_2p_pillar_textures_02_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_pillar_textures_texture_list_02;
extern char pyramid_cave_2p_pillar_textures_dz_pc_hasira128_name[16];
extern char pyramid_cave_2p_pillar_textures_kd_pc_hasira3_name[14];
extern NJS_TEXNAME pyramid_cave_2p_pillar_textures_03_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_pillar_textures_texture_list_03;
extern NJS_TEXNAME pyramid_cave_2p_pillar_textures_04_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_pillar_textures_texture_list_04;

NJS_TEXNAME pyramid_cave_2p_pillar_textures_01_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_pillar_textures_01_texture_names.inc"
    { pyramid_cave_2p_pillar_textures_01_texture_names_fields_0(pyramid_cave_2p_chain_and_ironbar_textures_dz_pc_doorkey_kankyou64_name) },
    { pyramid_cave_2p_pillar_textures_01_texture_names_fields_1(pyramid_cave_2p_pillar_textures_dz_pc_ironbar_dish128_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_pillar_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_pillar_textures_texture_list_01.inc"
    pyramid_cave_2p_pillar_textures_texture_list_01_fields_0(pyramid_cave_2p_pillar_textures_01_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_pillar_textures_02_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_pillar_textures_02_texture_names.inc"
    { pyramid_cave_2p_pillar_textures_02_texture_names_fields_0(pyramid_cave_2p_chain_and_ironbar_textures_dz_pc_doorkey_kankyou64_name) },
    { pyramid_cave_2p_pillar_textures_02_texture_names_fields_1(pyramid_cave_2p_pillar_textures_dz_pc_ironbar_dish128_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_pillar_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_pillar_textures_texture_list_02.inc"
    pyramid_cave_2p_pillar_textures_texture_list_02_fields_0(pyramid_cave_2p_pillar_textures_02_texture_names)
};

char pyramid_cave_2p_pillar_textures_dz_pc_hasira128_name[16] __attribute__((aligned(4))) = "dz_pc_hasira128";

char pyramid_cave_2p_pillar_textures_kd_pc_hasira3_name[14] __attribute__((aligned(4))) = "kd_pc_hasira3";

NJS_TEXNAME pyramid_cave_2p_pillar_textures_03_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_pillar_textures_03_texture_names.inc"
    { pyramid_cave_2p_pillar_textures_03_texture_names_fields_0(pyramid_cave_2p_pillar_textures_dz_pc_hasira128_name) },
    { pyramid_cave_2p_pillar_textures_03_texture_names_fields_1(pyramid_cave_2p_pillar_textures_kd_pc_hasira3_name) },
};

NJS_TEXLIST pyramid_cave_2p_pillar_textures_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_pillar_textures_texture_list_03.inc"
    pyramid_cave_2p_pillar_textures_texture_list_03_fields_0(pyramid_cave_2p_pillar_textures_03_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_pillar_textures_04_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_pillar_textures_04_texture_names.inc"
    { pyramid_cave_2p_pillar_textures_04_texture_names_fields_0(pyramid_cave_2p_pillar_textures_dz_pc_hasira128_name) },
    { pyramid_cave_2p_pillar_textures_04_texture_names_fields_1(pyramid_cave_2p_pillar_textures_kd_pc_hasira3_name) },
};

NJS_TEXLIST pyramid_cave_2p_pillar_textures_texture_list_04 = {
#include "assets/stg54D/pyramid_cave_2p_pillar_textures_texture_list_04.inc"
    pyramid_cave_2p_pillar_textures_texture_list_04_fields_0(pyramid_cave_2p_pillar_textures_04_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_pillar_textures_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_pillar_textures_texture_list_table.inc"
    pyramid_cave_2p_pillar_textures_texture_list_table_fields_0(&pyramid_cave_2p_pillar_textures_texture_list_01, &pyramid_cave_2p_pillar_textures_texture_list_02, &pyramid_cave_2p_pillar_textures_texture_list_03, &pyramid_cave_2p_pillar_textures_texture_list_04),
};
