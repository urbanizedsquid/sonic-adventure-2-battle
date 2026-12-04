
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

extern char pyramid_cave_2p_dz_kankyou128_name[14];
extern char pyramid_cave_2p_sandglass_textures_dz_sandglass_body128_name[21];
extern char pyramid_cave_2p_sandglass_textures_dz_sandglass_edge32_name[20];
extern NJS_TEXNAME pyramid_cave_2p_sandglass_textures_01_texture_names[3];
extern NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_01;
extern NJS_TEXNAME pyramid_cave_2p_sandglass_textures_02_texture_names[3];
extern NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_02;
extern char pyramid_cave_2p_sandglass_textures_dz_sandglass_buttan128_name[23];
extern NJS_TEXNAME pyramid_cave_2p_sandglass_textures_03_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_03;
extern char pyramid_cave_2p_sandglass_textures_dz_sandglass_sand64_name[20];
extern NJS_TEXNAME pyramid_cave_2p_sandglass_textures_04_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_04;
extern NJS_TEXNAME pyramid_cave_2p_sandglass_textures_05_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_05;

char pyramid_cave_2p_sandglass_textures_dz_sandglass_body128_name[21] __attribute__((aligned(4))) = "dz_sandglass_body128";

char pyramid_cave_2p_sandglass_textures_dz_sandglass_edge32_name[20] __attribute__((aligned(4))) = "dz_sandglass_edge32";

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_01_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_01_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_01_texture_names_fields_0(pyramid_cave_2p_dz_kankyou128_name) },
    { pyramid_cave_2p_sandglass_textures_01_texture_names_fields_1(pyramid_cave_2p_sandglass_textures_dz_sandglass_body128_name) },
    { pyramid_cave_2p_sandglass_textures_01_texture_names_fields_2(pyramid_cave_2p_sandglass_textures_dz_sandglass_edge32_name) },
};

NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_01.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_01_fields_0(pyramid_cave_2p_sandglass_textures_01_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_02_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_02_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_02_texture_names_fields_0(pyramid_cave_2p_dz_kankyou128_name) },
    { pyramid_cave_2p_sandglass_textures_02_texture_names_fields_1(pyramid_cave_2p_sandglass_textures_dz_sandglass_body128_name) },
    { pyramid_cave_2p_sandglass_textures_02_texture_names_fields_2(pyramid_cave_2p_sandglass_textures_dz_sandglass_edge32_name) },
};

NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_02.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_02_fields_0(pyramid_cave_2p_sandglass_textures_02_texture_names)
};

char pyramid_cave_2p_sandglass_textures_dz_sandglass_buttan128_name[23] __attribute__((aligned(4))) = "dz_sandglass_buttan128";

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_03_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_03_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_03_texture_names_fields_0(pyramid_cave_2p_sandglass_textures_dz_sandglass_body128_name) },
    { pyramid_cave_2p_sandglass_textures_03_texture_names_fields_1(pyramid_cave_2p_sandglass_textures_dz_sandglass_buttan128_name) },
};

NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_03.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_03_fields_0(pyramid_cave_2p_sandglass_textures_03_texture_names)
};

char pyramid_cave_2p_sandglass_textures_dz_sandglass_sand64_name[20] __attribute__((aligned(4))) = "dz_sandglass_sand64";

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_04_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_04_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_04_texture_names_fields_0(pyramid_cave_2p_sandglass_textures_dz_sandglass_sand64_name) },
};

NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_04 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_04.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_04_fields_0(pyramid_cave_2p_sandglass_textures_04_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_05_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_05_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_05_texture_names_fields_0(pyramid_cave_2p_sandglass_textures_dz_sandglass_sand64_name) },
};

NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_05 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_05.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_05_fields_0(pyramid_cave_2p_sandglass_textures_05_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_01[6] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_table_01.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_table_01_fields_0(&pyramid_cave_2p_sandglass_textures_texture_list_01, &pyramid_cave_2p_sandglass_textures_texture_list_02, &pyramid_cave_2p_sandglass_textures_texture_list_03, &pyramid_cave_2p_sandglass_textures_texture_list_04, &pyramid_cave_2p_sandglass_textures_texture_list_05),
};

char pyramid_cave_2p_sandglass_textures_dz_pc_chain8_texture_name_01[13] __attribute__((aligned(4))) = "dz_pc_chain8";
char pyramid_cave_2p_sandglass_textures_dz_pc_hasira128_texture_name_01[16] __attribute__((aligned(4))) = "dz_pc_hasira128";
char pyramid_cave_2p_sandglass_textures_dz_pc_skin64_texture_name_01[13] __attribute__((aligned(4))) = "dz_pc_skin64";
char pyramid_cave_2p_sandglass_textures_kd_pc_hasira4_texture_name_01[14] __attribute__((aligned(4))) = "kd_pc_hasira4";
char pyramid_cave_2p_sandglass_textures_kd_pc_hasira5_texture_name_01[14] __attribute__((aligned(4))) = "kd_pc_hasira5";
char pyramid_cave_2p_sandglass_textures_kd_pc_hebi2_texture_name_01[12] __attribute__((aligned(4))) = "kd_pc_hebi2";

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_06_texture_names[6] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_06_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_06_texture_names_fields_0(pyramid_cave_2p_sandglass_textures_dz_pc_chain8_texture_name_01) },
    { pyramid_cave_2p_sandglass_textures_06_texture_names_fields_1(pyramid_cave_2p_sandglass_textures_dz_pc_hasira128_texture_name_01) },
    { pyramid_cave_2p_sandglass_textures_06_texture_names_fields_2(pyramid_cave_2p_sandglass_textures_dz_pc_skin64_texture_name_01) },
    { pyramid_cave_2p_sandglass_textures_06_texture_names_fields_3(pyramid_cave_2p_sandglass_textures_kd_pc_hasira4_texture_name_01) },
    { pyramid_cave_2p_sandglass_textures_06_texture_names_fields_4(pyramid_cave_2p_sandglass_textures_kd_pc_hasira5_texture_name_01) },
    { pyramid_cave_2p_sandglass_textures_06_texture_names_fields_5(pyramid_cave_2p_sandglass_textures_kd_pc_hebi2_texture_name_01) },
};
NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_06 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_06.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_06_fields_0(pyramid_cave_2p_sandglass_textures_06_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_02[3] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_table_02.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_table_02_fields_0(&pyramid_cave_2p_sandglass_textures_texture_list_06),
};

char pyramid_cave_2p_sandglass_textures_dz_pc_chain8_texture_name_02[13] __attribute__((aligned(4))) = "dz_pc_chain8";
char pyramid_cave_2p_sandglass_textures_dz_pc_hasira128_texture_name_02[16] __attribute__((aligned(4))) = "dz_pc_hasira128";
char pyramid_cave_2p_sandglass_textures_dz_pc_skin64_texture_name_02[13] __attribute__((aligned(4))) = "dz_pc_skin64";
char pyramid_cave_2p_sandglass_textures_kd_pc_hasira4_texture_name_02[14] __attribute__((aligned(4))) = "kd_pc_hasira4";
char pyramid_cave_2p_sandglass_textures_kd_pc_hasira5_texture_name_02[14] __attribute__((aligned(4))) = "kd_pc_hasira5";
char pyramid_cave_2p_sandglass_textures_kd_pc_hebi2_texture_name_02[12] __attribute__((aligned(4))) = "kd_pc_hebi2";

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_07_texture_names[6] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_07_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_07_texture_names_fields_0(pyramid_cave_2p_sandglass_textures_dz_pc_chain8_texture_name_02) },
    { pyramid_cave_2p_sandglass_textures_07_texture_names_fields_1(pyramid_cave_2p_sandglass_textures_dz_pc_hasira128_texture_name_02) },
    { pyramid_cave_2p_sandglass_textures_07_texture_names_fields_2(pyramid_cave_2p_sandglass_textures_dz_pc_skin64_texture_name_02) },
    { pyramid_cave_2p_sandglass_textures_07_texture_names_fields_3(pyramid_cave_2p_sandglass_textures_kd_pc_hasira4_texture_name_02) },
    { pyramid_cave_2p_sandglass_textures_07_texture_names_fields_4(pyramid_cave_2p_sandglass_textures_kd_pc_hasira5_texture_name_02) },
    { pyramid_cave_2p_sandglass_textures_07_texture_names_fields_5(pyramid_cave_2p_sandglass_textures_kd_pc_hebi2_texture_name_02) },
};
NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_07 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_07.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_07_fields_0(pyramid_cave_2p_sandglass_textures_07_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_03[3] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_table_03.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_table_03_fields_0(&pyramid_cave_2p_sandglass_textures_texture_list_07),
};

char TextureNameDzPcMarukage64[17] __attribute__((aligned(4))) = "dz_pc_marukage64";
char pyramid_cave_2p_sandglass_textures_dz_pc_snake_firepot256_texture_name_01[23] __attribute__((aligned(4))) = "dz_pc_snake_firepot256";

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_08_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_08_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_08_texture_names_fields_0(TextureNameDzPcMarukage64) },
    { pyramid_cave_2p_sandglass_textures_08_texture_names_fields_1(pyramid_cave_2p_sandglass_textures_dz_pc_snake_firepot256_texture_name_01) },
};
NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_08 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_08.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_08_fields_0(pyramid_cave_2p_sandglass_textures_08_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_04[3] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_table_04.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_table_04_fields_0(&pyramid_cave_2p_sandglass_textures_texture_list_08),
};

char pyramid_cave_2p_sandglass_textures_dz_pc_snake_firepot256_texture_name_02[23] __attribute__((aligned(4))) = "dz_pc_snake_firepot256";
char TextureNameDzPcSnakebase64[18] __attribute__((aligned(4))) = "dz_pc_snakebase64";

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_09_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_09_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_09_texture_names_fields_0(pyramid_cave_2p_sandglass_textures_dz_pc_snake_firepot256_texture_name_02) },
    { pyramid_cave_2p_sandglass_textures_09_texture_names_fields_1(TextureNameDzPcSnakebase64) },
};
NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_09 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_09.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_09_fields_0(pyramid_cave_2p_sandglass_textures_09_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_05[3] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_table_05.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_table_05_fields_0(&pyramid_cave_2p_sandglass_textures_texture_list_09),
};

char pyramid_cave_2p_sandglass_textures_dc_pc_shadow64_name[15] __attribute__((aligned(4))) = "dc_pc_shadow64";
char pyramid_cave_2p_sandglass_textures_dz_pc_hasira128_texture_name_03[16] __attribute__((aligned(4))) = "dz_pc_hasira128";
char pyramid_cave_2p_sandglass_textures_dz_pc_skin64_texture_name_03[13] __attribute__((aligned(4))) = "dz_pc_skin64";
char pyramid_cave_2p_sandglass_textures_kd_pc_hasira4_texture_name_03[14] __attribute__((aligned(4))) = "kd_pc_hasira4";
char pyramid_cave_2p_sandglass_textures_kd_pc_hebi2_texture_name_03[12] __attribute__((aligned(4))) = "kd_pc_hebi2";

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_10_texture_names[5] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_10_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_10_texture_names_fields_0(pyramid_cave_2p_sandglass_textures_dc_pc_shadow64_name) },
    { pyramid_cave_2p_sandglass_textures_10_texture_names_fields_1(pyramid_cave_2p_sandglass_textures_dz_pc_hasira128_texture_name_03) },
    { pyramid_cave_2p_sandglass_textures_10_texture_names_fields_2(pyramid_cave_2p_sandglass_textures_dz_pc_skin64_texture_name_03) },
    { pyramid_cave_2p_sandglass_textures_10_texture_names_fields_3(pyramid_cave_2p_sandglass_textures_kd_pc_hasira4_texture_name_03) },
    { pyramid_cave_2p_sandglass_textures_10_texture_names_fields_4(pyramid_cave_2p_sandglass_textures_kd_pc_hebi2_texture_name_03) },
};
NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_10 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_10.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_10_fields_0(pyramid_cave_2p_sandglass_textures_10_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_sandglass_textures_11_texture_names[5] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_11_texture_names.inc"
    { pyramid_cave_2p_sandglass_textures_11_texture_names_fields_0(pyramid_cave_2p_sandglass_textures_dc_pc_shadow64_name) },
    { pyramid_cave_2p_sandglass_textures_11_texture_names_fields_1(pyramid_cave_2p_sandglass_textures_dz_pc_hasira128_texture_name_03) },
    { pyramid_cave_2p_sandglass_textures_11_texture_names_fields_2(pyramid_cave_2p_sandglass_textures_dz_pc_skin64_texture_name_03) },
    { pyramid_cave_2p_sandglass_textures_11_texture_names_fields_3(pyramid_cave_2p_sandglass_textures_kd_pc_hasira4_texture_name_03) },
    { pyramid_cave_2p_sandglass_textures_11_texture_names_fields_4(pyramid_cave_2p_sandglass_textures_kd_pc_hebi2_texture_name_03) },
};
NJS_TEXLIST pyramid_cave_2p_sandglass_textures_texture_list_11 = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_11.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_11_fields_0(pyramid_cave_2p_sandglass_textures_11_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_06[3] = {
#include "assets/stg54D/pyramid_cave_2p_sandglass_textures_texture_list_table_06.inc"
    pyramid_cave_2p_sandglass_textures_texture_list_table_06_fields_0(&pyramid_cave_2p_sandglass_textures_texture_list_10, &pyramid_cave_2p_sandglass_textures_texture_list_11),
};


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

extern char pyramid_cave_2p_spider_texture_name_dz_pc_spider128_name[16];

char pyramid_cave_2p_spider_texture_name_dz_pc_spider128_name[16] __attribute__((aligned(4))) = "dz_pc_spider128";

NJS_TEXNAME pyramid_cave_2p_spider_texture_name_01_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_spider_texture_name_01_texture_names.inc"
    { pyramid_cave_2p_spider_texture_name_01_texture_names_fields_0(pyramid_cave_2p_spider_texture_name_dz_pc_spider128_name) },
};
NJS_TEXLIST pyramid_cave_2p_spider_texture_name_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_spider_texture_name_texture_list_01.inc"
    pyramid_cave_2p_spider_texture_name_texture_list_01_fields_0(pyramid_cave_2p_spider_texture_name_01_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_spider_texture_name_texture_list_table_01[] = {
#include "assets/stg54D/pyramid_cave_2p_spider_texture_name_texture_list_table_01.inc"
    pyramid_cave_2p_spider_texture_name_texture_list_table_01_fields_0(&pyramid_cave_2p_spider_texture_name_texture_list_01),
};

char pyramid_cave_2p_spider_texture_name_kd_pc_hasira5_name[] __attribute__((aligned(16))) = "kd_pc_hasira5";
NJS_TEXNAME pyramid_cave_2p_spider_texture_name_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_spider_texture_name_02_texture_names.inc"
    { pyramid_cave_2p_spider_texture_name_02_texture_names_fields_0(pyramid_cave_2p_spider_texture_name_kd_pc_hasira5_name) },
};
NJS_TEXLIST pyramid_cave_2p_spider_texture_name_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_spider_texture_name_texture_list_02.inc"
    pyramid_cave_2p_spider_texture_name_texture_list_02_fields_0(pyramid_cave_2p_spider_texture_name_02_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_spider_texture_name_texture_list_table_02[] = {
#include "assets/stg54D/pyramid_cave_2p_spider_texture_name_texture_list_table_02.inc"
    pyramid_cave_2p_spider_texture_name_texture_list_table_02_fields_0(&pyramid_cave_2p_spider_texture_name_texture_list_02),
};
