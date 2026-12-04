#include "assets/stg42D/sdk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/player.h"
#include "samt/sonic/texture.h"

/* SDK scene geometry and resource records, in original order. */
char sonic_vs_shadow_final_sdk_earth512_2_name[] __attribute__((aligned(4))) = "earth512_2";
char sonic_vs_shadow_final_sdk_et64_3_name[] __attribute__((aligned(4))) = "et64_3";
char sonic_vs_shadow_final_sdk_space128_17_name[] __attribute__((aligned(4))) = "space128_17";
char sonic_vs_shadow_final_sdk_space128_2_name[] __attribute__((aligned(4))) = "space128_2";
char sonic_vs_shadow_final_sdk_space128_3_name[] __attribute__((aligned(4))) = "space128_3";
char sonic_vs_shadow_final_sdk_space128_4_name[] __attribute__((aligned(4))) = "space128_4";
char sonic_vs_shadow_final_sdk_space128_7_name[] __attribute__((aligned(4))) = "space128_7";
char sonic_vs_shadow_final_sdk_space128_9_name[] __attribute__((aligned(4))) = "space128_9";
char sonic_vs_shadow_final_sdk_space256_1_name[] __attribute__((aligned(4))) = "space256_1";

typedef struct CnkDiffuseStream114 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
size_assert(CnkDiffuseStream114, 1836);

typedef struct CnkDiffuseStream215 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[215];
    Uint32 end;
} CnkDiffuseStream215;
size_assert(CnkDiffuseStream215, 3452);

typedef struct CnkDiffuseStream25 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
size_assert(CnkDiffuseStream25, 412);

typedef struct CnkDiffuseStream980 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[980];
    Uint32 end;
} CnkDiffuseStream980;
size_assert(CnkDiffuseStream980, 15692);

extern char sonic_vs_shadow_final_sdk_space256_7_name[11];
extern char sonic_vs_shadow_final_sdk_space32_4_name[10];
extern char sonic_vs_shadow_final_sdk_space32_7_name[10];
extern char sonic_vs_shadow_final_sdk_space512_1_name[11];
extern char sonic_vs_shadow_final_sdk_space512_2_name[11];
extern char sonic_vs_shadow_final_sdk_space64_18_name[11];
extern char sonic_vs_shadow_final_sdk_space64_19_name[11];
extern char sonic_vs_shadow_final_sdk_space64_20_name[11];
extern char sonic_vs_shadow_final_sdk_space64_9_name[10];
extern char sonic_vs_shadow_final_sdk_spacenbg128_name[12];
extern char sonic_vs_shadow_final_sdk_spacenbg64_name[11];
extern char sonic_vs_shadow_final_sdk_y_co8_11_name[9];
extern NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_01_texture_names[21];
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_01;
extern NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_02_texture_names[1];
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_02;
extern Sint16 sonic_vs_shadow_final_sdk_scene_01_model_polygon_commands[834];
extern CnkDiffuseStream114 sonic_vs_shadow_final_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL sonic_vs_shadow_final_sdk_scene_01_model;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_01;
extern NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_03_texture_names[2];
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_03;
extern Sint16 sonic_vs_shadow_final_sdk_scene_02_model_polygon_commands[836];
extern CnkDiffuseStream114 sonic_vs_shadow_final_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL sonic_vs_shadow_final_sdk_scene_02_model;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_02;
extern NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_04_texture_names[2];
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_04;
extern Sint16 sonic_vs_shadow_final_sdk_scene_03_model_polygon_commands[1286];
extern CnkDiffuseStream215 sonic_vs_shadow_final_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL sonic_vs_shadow_final_sdk_scene_03_model;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_03;
extern NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_05_texture_names[15];
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_05;
extern Sint16 sonic_vs_shadow_final_sdk_scene_04_model_polygon_commands[4246];
extern CnkDiffuseStream980 sonic_vs_shadow_final_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL sonic_vs_shadow_final_sdk_scene_04_model;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_04;
extern NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_06_texture_names[2];
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_06;
extern Sint16 sonic_vs_shadow_final_sdk_scene_05_model_polygon_commands[176];
extern CnkDiffuseStream25 sonic_vs_shadow_final_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL sonic_vs_shadow_final_sdk_scene_05_model;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_05;
extern char sonic_vs_shadow_final_sdk_earth512_2_name[11];
extern char sonic_vs_shadow_final_sdk_et64_3_name[7];
extern char sonic_vs_shadow_final_sdk_space128_17_name[12];
extern char sonic_vs_shadow_final_sdk_space128_2_name[11];
extern char sonic_vs_shadow_final_sdk_space128_3_name[11];
extern char sonic_vs_shadow_final_sdk_space128_4_name[11];
extern char sonic_vs_shadow_final_sdk_space128_7_name[11];
extern char sonic_vs_shadow_final_sdk_space128_9_name[11];
extern char sonic_vs_shadow_final_sdk_space256_1_name[11];

char sonic_vs_shadow_final_sdk_space256_7_name[11] __attribute__((aligned(4))) = "space256_7";

char sonic_vs_shadow_final_sdk_space32_4_name[10] __attribute__((aligned(4))) = "space32_4";

char sonic_vs_shadow_final_sdk_space32_7_name[10] __attribute__((aligned(4))) = "space32_7";

char sonic_vs_shadow_final_sdk_space512_1_name[11] __attribute__((aligned(4))) = "space512_1";

char sonic_vs_shadow_final_sdk_space512_2_name[11] __attribute__((aligned(4))) = "space512_2";

char sonic_vs_shadow_final_sdk_space64_18_name[11] __attribute__((aligned(4))) = "space64_18";

char sonic_vs_shadow_final_sdk_space64_19_name[11] __attribute__((aligned(4))) = "space64_19";

char sonic_vs_shadow_final_sdk_space64_20_name[11] __attribute__((aligned(4))) = "space64_20";

char sonic_vs_shadow_final_sdk_space64_9_name[10] __attribute__((aligned(4))) = "space64_9";

char sonic_vs_shadow_final_sdk_spacenbg128_name[12] __attribute__((aligned(4))) = "spacenbg128";

char sonic_vs_shadow_final_sdk_spacenbg64_name[11] __attribute__((aligned(4))) = "spacenbg64";

char sonic_vs_shadow_final_sdk_y_co8_11_name[9] __attribute__((aligned(4))) = "y_co8_11";

NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_01_texture_names[21] = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_01_texture_names.inc"
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_0(sonic_vs_shadow_final_sdk_earth512_2_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_1(sonic_vs_shadow_final_sdk_et64_3_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_2(sonic_vs_shadow_final_sdk_space128_17_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_3(sonic_vs_shadow_final_sdk_space128_2_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_4(sonic_vs_shadow_final_sdk_space128_3_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_5(sonic_vs_shadow_final_sdk_space128_4_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_6(sonic_vs_shadow_final_sdk_space128_7_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_7(sonic_vs_shadow_final_sdk_space128_9_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_8(sonic_vs_shadow_final_sdk_space256_1_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_9(sonic_vs_shadow_final_sdk_space256_7_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_10(sonic_vs_shadow_final_sdk_space32_4_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_11(sonic_vs_shadow_final_sdk_space32_7_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_12(sonic_vs_shadow_final_sdk_space512_1_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_13(sonic_vs_shadow_final_sdk_space512_2_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_14(sonic_vs_shadow_final_sdk_space64_18_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_15(sonic_vs_shadow_final_sdk_space64_19_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_16(sonic_vs_shadow_final_sdk_space64_20_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_17(sonic_vs_shadow_final_sdk_space64_9_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_18(sonic_vs_shadow_final_sdk_spacenbg128_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_19(sonic_vs_shadow_final_sdk_spacenbg64_name) },
    { sonic_vs_shadow_final_sdk_scene_01_texture_names_fields_20(sonic_vs_shadow_final_sdk_y_co8_11_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_texture_list_01.inc"
    sonic_vs_shadow_final_sdk_scene_texture_list_01_fields_0(sonic_vs_shadow_final_sdk_scene_01_texture_names)
};

NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_02_texture_names[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_02_texture_names.inc"
    { sonic_vs_shadow_final_sdk_scene_02_texture_names_fields_0(sonic_vs_shadow_final_sdk_spacenbg64_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_texture_list_02.inc"
    sonic_vs_shadow_final_sdk_scene_texture_list_02_fields_0(sonic_vs_shadow_final_sdk_scene_02_texture_names)
};

Sint16 sonic_vs_shadow_final_sdk_scene_01_model_polygon_commands[834] = {
ASSET_sonic_vs_shadow_final_sdk_scene_01_model_polygon_commands
};

CnkDiffuseStream114 sonic_vs_shadow_final_sdk_scene_vertex_commands_01 = {
ASSET_sonic_vs_shadow_final_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL sonic_vs_shadow_final_sdk_scene_01_model = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_01_model.inc"
    sonic_vs_shadow_final_sdk_scene_01_model_fields_0((Sint32*)&sonic_vs_shadow_final_sdk_scene_vertex_commands_01, sonic_vs_shadow_final_sdk_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_object_01.inc"
    sonic_vs_shadow_final_sdk_scene_object_01_fields_0(&sonic_vs_shadow_final_sdk_scene_01_model, NULL, NULL)
};

NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_03_texture_names[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_03_texture_names.inc"
    { sonic_vs_shadow_final_sdk_scene_03_texture_names_fields_0(sonic_vs_shadow_final_sdk_spacenbg128_name) },
    { sonic_vs_shadow_final_sdk_scene_03_texture_names_fields_1(sonic_vs_shadow_final_sdk_spacenbg64_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_texture_list_03.inc"
    sonic_vs_shadow_final_sdk_scene_texture_list_03_fields_0(sonic_vs_shadow_final_sdk_scene_03_texture_names)
};

Sint16 sonic_vs_shadow_final_sdk_scene_02_model_polygon_commands[836] = {
ASSET_sonic_vs_shadow_final_sdk_scene_02_model_polygon_commands
};

CnkDiffuseStream114 sonic_vs_shadow_final_sdk_scene_vertex_commands_02 = {
ASSET_sonic_vs_shadow_final_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL sonic_vs_shadow_final_sdk_scene_02_model = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_02_model.inc"
    sonic_vs_shadow_final_sdk_scene_02_model_fields_0((Sint32*)&sonic_vs_shadow_final_sdk_scene_vertex_commands_02, sonic_vs_shadow_final_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_object_02.inc"
    sonic_vs_shadow_final_sdk_scene_object_02_fields_0(&sonic_vs_shadow_final_sdk_scene_02_model, NULL, NULL)
};

NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_04_texture_names[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_04_texture_names.inc"
    { sonic_vs_shadow_final_sdk_scene_04_texture_names_fields_0(sonic_vs_shadow_final_sdk_earth512_2_name) },
    { sonic_vs_shadow_final_sdk_scene_04_texture_names_fields_1(sonic_vs_shadow_final_sdk_y_co8_11_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_04 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_texture_list_04.inc"
    sonic_vs_shadow_final_sdk_scene_texture_list_04_fields_0(sonic_vs_shadow_final_sdk_scene_04_texture_names)
};

Sint16 sonic_vs_shadow_final_sdk_scene_03_model_polygon_commands[1286] = {
ASSET_sonic_vs_shadow_final_sdk_scene_03_model_polygon_commands
};

CnkDiffuseStream215 sonic_vs_shadow_final_sdk_scene_vertex_commands_03 = {
ASSET_sonic_vs_shadow_final_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL sonic_vs_shadow_final_sdk_scene_03_model = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_03_model.inc"
    sonic_vs_shadow_final_sdk_scene_03_model_fields_0((Sint32*)&sonic_vs_shadow_final_sdk_scene_vertex_commands_03, sonic_vs_shadow_final_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_object_03.inc"
    sonic_vs_shadow_final_sdk_scene_object_03_fields_0(&sonic_vs_shadow_final_sdk_scene_03_model, NULL, NULL)
};

NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_05_texture_names[15] = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_05_texture_names.inc"
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_0(sonic_vs_shadow_final_sdk_et64_3_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_1(sonic_vs_shadow_final_sdk_space128_17_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_2(sonic_vs_shadow_final_sdk_space128_2_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_3(sonic_vs_shadow_final_sdk_space128_3_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_4(sonic_vs_shadow_final_sdk_space128_4_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_5(sonic_vs_shadow_final_sdk_space128_7_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_6(sonic_vs_shadow_final_sdk_space128_9_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_7(sonic_vs_shadow_final_sdk_space256_1_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_8(sonic_vs_shadow_final_sdk_space256_7_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_9(sonic_vs_shadow_final_sdk_space32_4_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_10(sonic_vs_shadow_final_sdk_space32_7_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_11(sonic_vs_shadow_final_sdk_space64_18_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_12(sonic_vs_shadow_final_sdk_space64_19_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_13(sonic_vs_shadow_final_sdk_space64_20_name) },
    { sonic_vs_shadow_final_sdk_scene_05_texture_names_fields_14(sonic_vs_shadow_final_sdk_space64_9_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_05 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_texture_list_05.inc"
    sonic_vs_shadow_final_sdk_scene_texture_list_05_fields_0(sonic_vs_shadow_final_sdk_scene_05_texture_names)
};

Sint16 sonic_vs_shadow_final_sdk_scene_04_model_polygon_commands[4246] = {
ASSET_sonic_vs_shadow_final_sdk_scene_04_model_polygon_commands
};

CnkDiffuseStream980 sonic_vs_shadow_final_sdk_scene_vertex_commands_04 = {
ASSET_sonic_vs_shadow_final_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL sonic_vs_shadow_final_sdk_scene_04_model = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_04_model.inc"
    sonic_vs_shadow_final_sdk_scene_04_model_fields_0((Sint32*)&sonic_vs_shadow_final_sdk_scene_vertex_commands_04, sonic_vs_shadow_final_sdk_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_04 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_object_04.inc"
    sonic_vs_shadow_final_sdk_scene_object_04_fields_0(&sonic_vs_shadow_final_sdk_scene_04_model, NULL, NULL)
};

NJS_TEXNAME sonic_vs_shadow_final_sdk_scene_06_texture_names[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_06_texture_names.inc"
    { sonic_vs_shadow_final_sdk_scene_06_texture_names_fields_0(sonic_vs_shadow_final_sdk_space512_1_name) },
    { sonic_vs_shadow_final_sdk_scene_06_texture_names_fields_1(sonic_vs_shadow_final_sdk_space512_2_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_06 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_texture_list_06.inc"
    sonic_vs_shadow_final_sdk_scene_texture_list_06_fields_0(sonic_vs_shadow_final_sdk_scene_06_texture_names)
};

Sint16 sonic_vs_shadow_final_sdk_scene_05_model_polygon_commands[176] = {
ASSET_sonic_vs_shadow_final_sdk_scene_05_model_polygon_commands
};

CnkDiffuseStream25 sonic_vs_shadow_final_sdk_scene_vertex_commands_05 = {
ASSET_sonic_vs_shadow_final_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL sonic_vs_shadow_final_sdk_scene_05_model = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_05_model.inc"
    sonic_vs_shadow_final_sdk_scene_05_model_fields_0((Sint32*)&sonic_vs_shadow_final_sdk_scene_vertex_commands_05, sonic_vs_shadow_final_sdk_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_05 = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_object_05.inc"
    sonic_vs_shadow_final_sdk_scene_object_05_fields_0(&sonic_vs_shadow_final_sdk_scene_05_model, NULL, NULL)
};

extern void SonicVsShadow2Init(void);
extern void SonicVsShadow2Exit(void);
extern void SonicVsShadow2Exec(task *);

size_assert(SUBPRG_HEADER, 24);
size_assert(PL_KILLCOLLI, 8);

NJS_TEXLIST *sonic_vs_shadow_final_sdk_scene_texture_list_table_01[] = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_texture_list_table_01.inc"
    sonic_vs_shadow_final_sdk_scene_texture_list_table_01_fields_0(&sonic_vs_shadow_final_sdk_scene_texture_list_04, &sonic_vs_shadow_final_sdk_scene_texture_list_03, &sonic_vs_shadow_final_sdk_scene_texture_list_02, &sonic_vs_shadow_final_sdk_scene_texture_list_06, &sonic_vs_shadow_final_sdk_scene_texture_list_05),
};
NJS_TEXLIST **sonic_vs_shadow_final_sdk_scene_texture_list_table_02[] = { sonic_vs_shadow_final_sdk_scene_texture_list_table_01, NULL };
char sonic_vs_shadow_final_sdk_bgtex42_name[] = {
ASSET_sonic_vs_shadow_final_sdk_bgtex42_name
};
TEX_PVMTABLE sonic_vs_shadow_final_sdk_scene_texture_archives[] = {
    { sonic_vs_shadow_final_sdk_bgtex42_name, &sonic_vs_shadow_final_sdk_scene_texture_list_01 },
    { NULL, NULL },
};
PL_KILLCOLLI sonic_vs_shadow_final_sdk_scene_pl_killcolli_values[] = {
#include "assets/stg42D/sonic_vs_shadow_final_sdk_scene_pl_killcolli_values.inc"
    { sonic_vs_shadow_final_sdk_scene_pl_killcolli_values_fields_0(NULL) },
};
SUBPRG_HEADER sonic_vs_shadow_final_sdk_scene_subprg_header = {
    "STG42   ", 0, { SonicVsShadow2Init, SonicVsShadow2Exit, SonicVsShadow2Exec }
};
char sonic_vs_shadow_final_sdk_set0042_s_bin_name[] = {
ASSET_sonic_vs_shadow_final_sdk_set0042_s_bin_name
};
char sonic_vs_shadow_final_sdk_set0042_u_bin_name[] = {
ASSET_sonic_vs_shadow_final_sdk_set0042_u_bin_name
};
char sonic_vs_shadow_final_sdk_bgexec_name[] = {
ASSET_sonic_vs_shadow_final_sdk_bgexec_name
};
char sonic_vs_shadow_final_sdk_stg42_light_bin_name[] = {
ASSET_sonic_vs_shadow_final_sdk_stg42_light_bin_name
};
char sonic_vs_shadow_final_sdk_stg42_fog_bin_name[] = {
ASSET_sonic_vs_shadow_final_sdk_stg42_fog_bin_name
};
char sonic_vs_shadow_final_sdk_mh0042_name[] = {
ASSET_sonic_vs_shadow_final_sdk_mh0042_name
};
char sonic_vs_shadow_final_sdk_se_vs_shadow_mlt_name[] = {
ASSET_sonic_vs_shadow_final_sdk_se_vs_shadow_mlt_name
};
char sonic_vs_shadow_final_sdk_boss_05_adx_name[] = {
ASSET_sonic_vs_shadow_final_sdk_boss_05_adx_name
};
int sonic_vs_shadow_final_background_object_02_pitch_per_frame =
ASSET_lbl_42_data_D0BC
;
int sonic_vs_shadow_final_background_object_02_yaw_per_frame =
ASSET_lbl_42_data_D0C0
;
int sonic_vs_shadow_final_background_object_01_pitch_per_frame =
ASSET_lbl_42_data_D0C4
;
int sonic_vs_shadow_final_background_object_01_yaw_per_frame =
ASSET_lbl_42_data_D0C8
;
float sonic_vs_shadow_final_earth_backdrop_y_offset =
ASSET_lbl_42_data_D0CC
;
float sonic_vs_shadow_final_earth_backdrop_horizontal_scale =
ASSET_lbl_42_data_D0D0
;
float sonic_vs_shadow_final_space_backdrop_horizontal_scale =
ASSET_lbl_42_data_D0D4
;
float sonic_vs_shadow_final_repeating_backdrop_horizontal_scale =
ASSET_lbl_42_data_D0D8
;
float sonic_vs_shadow_final_repeating_backdrop_tile_spacing_x =
ASSET_lbl_42_data_D0DC
;
float sonic_vs_shadow_final_rotating_backdrop_uniform_scale =
ASSET_lbl_42_data_D0E0
;
