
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

extern char pyramid_cave_2p_crouchwall_and_flag_textures_dc_pc_crouchwall_pillar256_name[27];
extern char TextureNameDcPcHataa256[15];
extern char TextureNameDcPcHatab256[15];
extern char TextureNameDcPcHatac256[15];
extern char pyramid_cave_2p_crouchwall_and_flag_textures_kd_pc_hasira1_name[14];
extern char pyramid_cave_2p_crouchwall_and_flag_textures_kd_pc_yuka2_name[12];
extern NJS_TEXNAME pyramid_cave_2p_crouchwall_and_flag_textures_01_texture_names[6];
extern NJS_TEXLIST pyramid_cave_2p_crouchwall_and_flag_textures_texture_list_01;
extern char pyramid_cave_2p_crouchwall_and_flag_textures_dz_pc_ironbar_dish128_name[22];
extern char pyramid_cave_2p_crouchwall_and_flag_textures_dz_pc_marukage64_name[17];
extern char pyramid_cave_2p_crouchwall_and_flag_textures_kd_pc_slope1_name[13];
extern NJS_TEXNAME pyramid_cave_2p_crouchwall_and_flag_textures_02_texture_names[3];
extern NJS_TEXLIST pyramid_cave_2p_crouchwall_and_flag_textures_texture_list_02;

char pyramid_cave_2p_crouchwall_and_flag_textures_dc_pc_crouchwall_pillar256_name[27] __attribute__((aligned(4))) = "dc_pc_crouchwall_pillar256";

char TextureNameDcPcHataa256[15] __attribute__((aligned(4))) = "dc_pc_hataa256";

char TextureNameDcPcHatab256[15] __attribute__((aligned(4))) = "dc_pc_hatab256";

char TextureNameDcPcHatac256[15] __attribute__((aligned(4))) = "dc_pc_hatac256";

char pyramid_cave_2p_crouchwall_and_flag_textures_kd_pc_hasira1_name[14] __attribute__((aligned(4))) = "kd_pc_hasira1";

char pyramid_cave_2p_crouchwall_and_flag_textures_kd_pc_yuka2_name[12] __attribute__((aligned(4))) = "kd_pc_yuka2";

NJS_TEXNAME pyramid_cave_2p_crouchwall_and_flag_textures_01_texture_names[6] = {
    { pyramid_cave_2p_crouchwall_and_flag_textures_dc_pc_crouchwall_pillar256_name, 0x0u, 0x0u },
    { TextureNameDcPcHataa256, 0x0u, 0x0u },
    { TextureNameDcPcHatab256, 0x0u, 0x0u },
    { TextureNameDcPcHatac256, 0x0u, 0x0u },
    { pyramid_cave_2p_crouchwall_and_flag_textures_kd_pc_hasira1_name, 0x0u, 0x0u },
    { pyramid_cave_2p_crouchwall_and_flag_textures_kd_pc_yuka2_name, 0x0u, 0x0u }
};

NJS_TEXLIST pyramid_cave_2p_crouchwall_and_flag_textures_texture_list_01 = { pyramid_cave_2p_crouchwall_and_flag_textures_01_texture_names, 6 };

char pyramid_cave_2p_crouchwall_and_flag_textures_dz_pc_ironbar_dish128_name[22] __attribute__((aligned(4))) = "dz_pc_ironbar_dish128";

char pyramid_cave_2p_crouchwall_and_flag_textures_dz_pc_marukage64_name[17] __attribute__((aligned(4))) = "dz_pc_marukage64";

char pyramid_cave_2p_crouchwall_and_flag_textures_kd_pc_slope1_name[13] __attribute__((aligned(4))) = "kd_pc_slope1";

NJS_TEXNAME pyramid_cave_2p_crouchwall_and_flag_textures_02_texture_names[3] = {
    { pyramid_cave_2p_crouchwall_and_flag_textures_dz_pc_ironbar_dish128_name, 0x0u, 0x0u },
    { pyramid_cave_2p_crouchwall_and_flag_textures_dz_pc_marukage64_name, 0x0u, 0x0u },
    { pyramid_cave_2p_crouchwall_and_flag_textures_kd_pc_slope1_name, 0x0u, 0x0u }
};

NJS_TEXLIST pyramid_cave_2p_crouchwall_and_flag_textures_texture_list_02 = { pyramid_cave_2p_crouchwall_and_flag_textures_02_texture_names, 3 };

NJS_TEXLIST *pyramid_cave_2p_crouchwall_and_flag_textures_texture_list_table[] = { &pyramid_cave_2p_crouchwall_and_flag_textures_texture_list_01, &pyramid_cave_2p_crouchwall_and_flag_textures_texture_list_02, NULL };
