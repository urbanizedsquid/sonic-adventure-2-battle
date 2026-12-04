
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

extern char pyramid_cave_2p_pillar_and_wall_textures_dc_pc_shadow64_name[15];
extern char pyramid_cave_2p_pillar_and_wall_textures_dz_pc_hasira128_name[16];
extern char pyramid_cave_2p_pillar_and_wall_textures_kd_pc_kabe4_name[12];
extern NJS_TEXNAME pyramid_cave_2p_pillar_and_wall_textures_01_texture_names[3];
extern NJS_TEXLIST pyramid_cave_2p_pillar_and_wall_textures_texture_list_01;

char pyramid_cave_2p_pillar_and_wall_textures_dc_pc_shadow64_name[15] __attribute__((aligned(4))) = "dc_pc_shadow64";

char pyramid_cave_2p_pillar_and_wall_textures_dz_pc_hasira128_name[16] __attribute__((aligned(4))) = "dz_pc_hasira128";

char pyramid_cave_2p_pillar_and_wall_textures_kd_pc_kabe4_name[12] __attribute__((aligned(4))) = "kd_pc_kabe4";

NJS_TEXNAME pyramid_cave_2p_pillar_and_wall_textures_01_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_pillar_and_wall_textures_01_texture_names.inc"
    { pyramid_cave_2p_pillar_and_wall_textures_01_texture_names_fields_0(pyramid_cave_2p_pillar_and_wall_textures_dc_pc_shadow64_name) },
    { pyramid_cave_2p_pillar_and_wall_textures_01_texture_names_fields_1(pyramid_cave_2p_pillar_and_wall_textures_dz_pc_hasira128_name) },
    { pyramid_cave_2p_pillar_and_wall_textures_01_texture_names_fields_2(pyramid_cave_2p_pillar_and_wall_textures_kd_pc_kabe4_name) },
};

NJS_TEXLIST pyramid_cave_2p_pillar_and_wall_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_pillar_and_wall_textures_texture_list_01.inc"
    pyramid_cave_2p_pillar_and_wall_textures_texture_list_01_fields_0(pyramid_cave_2p_pillar_and_wall_textures_01_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_pillar_and_wall_textures_texture_list_table_01[] = { &pyramid_cave_2p_pillar_and_wall_textures_texture_list_01, NULL };

char pyramid_cave_2p_pillar_and_wall_textures_dc_pc_crouchwall_pillar256_name[] = "dc_pc_crouchwall_pillar256";
char pyramid_cave_2p_pillar_and_wall_textures_dz_pc_doorkey_neon64_texture_name[] ATTRIBUTE_ALIGN(4) = "dz_pc_doorkey_neon64";

NJS_TEXNAME pyramid_cave_2p_pillar_and_wall_textures_02_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_pillar_and_wall_textures_02_texture_names.inc"
    { pyramid_cave_2p_pillar_and_wall_textures_02_texture_names_fields_0(pyramid_cave_2p_pillar_and_wall_textures_dc_pc_crouchwall_pillar256_name) },
    { pyramid_cave_2p_pillar_and_wall_textures_02_texture_names_fields_1(pyramid_cave_2p_pillar_and_wall_textures_dz_pc_doorkey_neon64_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_pillar_and_wall_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_pillar_and_wall_textures_texture_list_02.inc"
    pyramid_cave_2p_pillar_and_wall_textures_texture_list_02_fields_0(pyramid_cave_2p_pillar_and_wall_textures_02_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_pillar_and_wall_textures_03_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_pillar_and_wall_textures_03_texture_names.inc"
    { pyramid_cave_2p_pillar_and_wall_textures_03_texture_names_fields_0(pyramid_cave_2p_pillar_and_wall_textures_dc_pc_crouchwall_pillar256_name) },
    { pyramid_cave_2p_pillar_and_wall_textures_03_texture_names_fields_1(pyramid_cave_2p_pillar_and_wall_textures_dz_pc_doorkey_neon64_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_pillar_and_wall_textures_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_pillar_and_wall_textures_texture_list_03.inc"
    pyramid_cave_2p_pillar_and_wall_textures_texture_list_03_fields_0(pyramid_cave_2p_pillar_and_wall_textures_03_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_pillar_and_wall_textures_texture_list_table_02[] = { &pyramid_cave_2p_pillar_and_wall_textures_texture_list_02, &pyramid_cave_2p_pillar_and_wall_textures_texture_list_03, NULL };

char pyramid_cave_2p_pillar_and_wall_textures_kd_pc_eggentotu1_name[] = "kd_pc_eggentotu1";
char pyramid_cave_2p_chunk_scene_kd_pc_eggentotu2_texture_name[] ATTRIBUTE_ALIGN(4) = "kd_pc_eggentotu2";
