#include "assets/stg15D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
size_assert(CnkDiffuseStream114,1836);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[121];
    Uint32 end;
} CnkDiffuseStream121;
size_assert(CnkDiffuseStream121,1948);
extern NJS_TEXNAME weapons_bed_2p_ninja_meshes_texture_list_1_names[3];
extern NJS_TEXLIST weapons_bed_2p_ninja_meshes_texture_list_1;
extern Sint16 weapons_bed_2p_ninja_meshes_chunk_object_1_model_polygon_list[845];
extern CnkDiffuseStream114 weapons_bed_2p_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL weapons_bed_2p_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT weapons_bed_2p_ninja_meshes_chunk_object_1;
extern char weapons_bed_2p_tx_sea001_label[10];
extern char weapons_bed_2p_tx_sea002_label[10];
extern char weapons_bed_2p_tx_sea003_label[10];
extern char weapons_bed_2p_tx_sea004_label[10];
extern char weapons_bed_2p_tx_sea005_label[10];
extern char weapons_bed_2p_tx_sea006_label[10];
extern char weapons_bed_2p_tx_sea007_label[10];
extern char weapons_bed_2p_tx_sea008_label[10];
extern char weapons_bed_2p_tx_sea009_label[10];
extern char weapons_bed_2p_tx_sea010_label[10];
extern char weapons_bed_2p_tx_sea011_label[10];
extern char weapons_bed_2p_tx_sea012_label[10];
extern char weapons_bed_2p_tx_sea013_label[10];
extern char weapons_bed_2p_tx_sea014_label[10];
extern char weapons_bed_2p_tx_sea015_label[10];
extern char weapons_bed_2p_tx_sea016_label[10];
extern char weapons_bed_2p_tx_sea017_label[10];
extern char weapons_bed_2p_tx_sea018_label[10];
extern char weapons_bed_2p_tx_sea019_label[10];
extern char weapons_bed_2p_tx_sea020_label[10];
extern NJS_TEXNAME weapons_bed_2p_ninja_meshes_texture_list_2_names[20];
extern NJS_TEXLIST weapons_bed_2p_ninja_meshes_texture_list_2;
extern Sint16 weapons_bed_2p_ninja_meshes_chunk_object_2_model_polygon_list[677];
extern CnkDiffuseStream121 weapons_bed_2p_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL weapons_bed_2p_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT weapons_bed_2p_ninja_meshes_chunk_object_2;
extern char weapons_bed_2p_prnbg_2_label[8];
extern NJS_TEXNAME weapons_bed_2p_ninja_meshes_texture_list_3_names[24];
extern NJS_TEXLIST weapons_bed_2p_ninja_meshes_texture_list_3;
extern char weapons_bed_2p_neoweponnbg_text[12];
extern char weapons_bed_2p_neoweponnbg2_label[13];
extern char weapons_bed_2p_prnbg8_1_label[9];

NJS_TEXNAME weapons_bed_2p_ninja_meshes_texture_list_1_names[3] = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_texture_list_1_names.inc"
    { weapons_bed_2p_ninja_meshes_texture_list_1_names_fields_0(weapons_bed_2p_neoweponnbg_text) },
    { weapons_bed_2p_ninja_meshes_texture_list_1_names_fields_1(weapons_bed_2p_neoweponnbg2_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_1_names_fields_2(weapons_bed_2p_prnbg8_1_label) },
};

NJS_TEXLIST weapons_bed_2p_ninja_meshes_texture_list_1 = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_texture_list_1.inc"
    weapons_bed_2p_ninja_meshes_texture_list_1_fields_0(weapons_bed_2p_ninja_meshes_texture_list_1_names)
};

Sint16 weapons_bed_2p_ninja_meshes_chunk_object_1_model_polygon_list[845] = {
ASSET_weapons_bed_2p_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkDiffuseStream114 weapons_bed_2p_ninja_meshes_vertex_list_1 = {
ASSET_weapons_bed_2p_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL weapons_bed_2p_ninja_meshes_chunk_object_1_model = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_chunk_object_1_model.inc"
    weapons_bed_2p_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&weapons_bed_2p_ninja_meshes_vertex_list_1, weapons_bed_2p_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT weapons_bed_2p_ninja_meshes_chunk_object_1 = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_chunk_object_1.inc"
    weapons_bed_2p_ninja_meshes_chunk_object_1_fields_0(&weapons_bed_2p_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

char weapons_bed_2p_tx_sea001_label[10] __attribute__((aligned(4))) = "tx_sea001";

char weapons_bed_2p_tx_sea002_label[10] __attribute__((aligned(4))) = "tx_sea002";

char weapons_bed_2p_tx_sea003_label[10] __attribute__((aligned(4))) = "tx_sea003";

char weapons_bed_2p_tx_sea004_label[10] __attribute__((aligned(4))) = "tx_sea004";

char weapons_bed_2p_tx_sea005_label[10] __attribute__((aligned(4))) = "tx_sea005";

char weapons_bed_2p_tx_sea006_label[10] __attribute__((aligned(4))) = "tx_sea006";

char weapons_bed_2p_tx_sea007_label[10] __attribute__((aligned(4))) = "tx_sea007";

char weapons_bed_2p_tx_sea008_label[10] __attribute__((aligned(4))) = "tx_sea008";

char weapons_bed_2p_tx_sea009_label[10] __attribute__((aligned(4))) = "tx_sea009";

char weapons_bed_2p_tx_sea010_label[10] __attribute__((aligned(4))) = "tx_sea010";

char weapons_bed_2p_tx_sea011_label[10] __attribute__((aligned(4))) = "tx_sea011";

char weapons_bed_2p_tx_sea012_label[10] __attribute__((aligned(4))) = "tx_sea012";

char weapons_bed_2p_tx_sea013_label[10] __attribute__((aligned(4))) = "tx_sea013";

char weapons_bed_2p_tx_sea014_label[10] __attribute__((aligned(4))) = "tx_sea014";

char weapons_bed_2p_tx_sea015_label[10] __attribute__((aligned(4))) = "tx_sea015";

char weapons_bed_2p_tx_sea016_label[10] __attribute__((aligned(4))) = "tx_sea016";

char weapons_bed_2p_tx_sea017_label[10] __attribute__((aligned(4))) = "tx_sea017";

char weapons_bed_2p_tx_sea018_label[10] __attribute__((aligned(4))) = "tx_sea018";

char weapons_bed_2p_tx_sea019_label[10] __attribute__((aligned(4))) = "tx_sea019";

char weapons_bed_2p_tx_sea020_label[10] __attribute__((aligned(4))) = "tx_sea020";

NJS_TEXNAME weapons_bed_2p_ninja_meshes_texture_list_2_names[20] = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_texture_list_2_names.inc"
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_0(weapons_bed_2p_tx_sea001_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_1(weapons_bed_2p_tx_sea002_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_2(weapons_bed_2p_tx_sea003_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_3(weapons_bed_2p_tx_sea004_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_4(weapons_bed_2p_tx_sea005_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_5(weapons_bed_2p_tx_sea006_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_6(weapons_bed_2p_tx_sea007_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_7(weapons_bed_2p_tx_sea008_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_8(weapons_bed_2p_tx_sea009_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_9(weapons_bed_2p_tx_sea010_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_10(weapons_bed_2p_tx_sea011_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_11(weapons_bed_2p_tx_sea012_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_12(weapons_bed_2p_tx_sea013_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_13(weapons_bed_2p_tx_sea014_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_14(weapons_bed_2p_tx_sea015_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_15(weapons_bed_2p_tx_sea016_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_16(weapons_bed_2p_tx_sea017_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_17(weapons_bed_2p_tx_sea018_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_18(weapons_bed_2p_tx_sea019_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_2_names_fields_19(weapons_bed_2p_tx_sea020_label) },
};

NJS_TEXLIST weapons_bed_2p_ninja_meshes_texture_list_2 = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_texture_list_2.inc"
    weapons_bed_2p_ninja_meshes_texture_list_2_fields_0(weapons_bed_2p_ninja_meshes_texture_list_2_names)
};

Sint16 weapons_bed_2p_ninja_meshes_chunk_object_2_model_polygon_list[677] = {
ASSET_weapons_bed_2p_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkDiffuseStream121 weapons_bed_2p_ninja_meshes_vertex_list_2 = {
ASSET_weapons_bed_2p_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL weapons_bed_2p_ninja_meshes_chunk_object_2_model = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_chunk_object_2_model.inc"
    weapons_bed_2p_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&weapons_bed_2p_ninja_meshes_vertex_list_2, weapons_bed_2p_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT weapons_bed_2p_ninja_meshes_chunk_object_2 = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_chunk_object_2.inc"
    weapons_bed_2p_ninja_meshes_chunk_object_2_fields_0(&weapons_bed_2p_ninja_meshes_chunk_object_2_model, NULL, NULL)
};

char weapons_bed_2p_prnbg_2_label[8] __attribute__((aligned(4))) = "prnbg_2";

NJS_TEXNAME weapons_bed_2p_ninja_meshes_texture_list_3_names[24] = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_texture_list_3_names.inc"
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_0(weapons_bed_2p_neoweponnbg_text) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_1(weapons_bed_2p_neoweponnbg2_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_2(weapons_bed_2p_prnbg8_1_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_3(weapons_bed_2p_prnbg_2_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_4(weapons_bed_2p_tx_sea001_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_5(weapons_bed_2p_tx_sea002_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_6(weapons_bed_2p_tx_sea003_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_7(weapons_bed_2p_tx_sea004_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_8(weapons_bed_2p_tx_sea005_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_9(weapons_bed_2p_tx_sea006_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_10(weapons_bed_2p_tx_sea007_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_11(weapons_bed_2p_tx_sea008_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_12(weapons_bed_2p_tx_sea009_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_13(weapons_bed_2p_tx_sea010_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_14(weapons_bed_2p_tx_sea011_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_15(weapons_bed_2p_tx_sea012_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_16(weapons_bed_2p_tx_sea013_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_17(weapons_bed_2p_tx_sea014_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_18(weapons_bed_2p_tx_sea015_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_19(weapons_bed_2p_tx_sea016_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_20(weapons_bed_2p_tx_sea017_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_21(weapons_bed_2p_tx_sea018_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_22(weapons_bed_2p_tx_sea019_label) },
    { weapons_bed_2p_ninja_meshes_texture_list_3_names_fields_23(weapons_bed_2p_tx_sea020_label) },
};

NJS_TEXLIST weapons_bed_2p_ninja_meshes_texture_list_3 = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_texture_list_3.inc"
    weapons_bed_2p_ninja_meshes_texture_list_3_fields_0(weapons_bed_2p_ninja_meshes_texture_list_3_names)
};

#include <samt/sonic/texture.h>

extern NJS_TEXLIST weapons_bed_2p_ninja_meshes_texture_list_2;
extern NJS_TEXLIST weapons_bed_2p_ninja_meshes_texture_list_1;

NJS_TEXLIST *weapons_bed_2p_ninja_meshes_texture_lists_1[3] = {
#include "assets/stg15D/weapons_bed_2p_ninja_meshes_texture_lists_1.inc"
    weapons_bed_2p_ninja_meshes_texture_lists_1_fields_0(&weapons_bed_2p_ninja_meshes_texture_list_2, &weapons_bed_2p_ninja_meshes_texture_list_1),
};
NJS_TEXLIST **weapons_bed_2p_ninja_meshes_texture_lists_2[2] = { weapons_bed_2p_ninja_meshes_texture_lists_1, NULL };

char weapons_bed_2p_bgtex15_texture_name[8] __attribute__((aligned(4))) = "bgtex15";
TEX_PVMTABLE weapons_bed_2p_ninja_meshes_texture_archive_table[2] = {
    { weapons_bed_2p_bgtex15_texture_name, &weapons_bed_2p_ninja_meshes_texture_list_3 },
    { NULL, NULL },
};

#include "src/OBJECT/shared/assets/terrain/collision/stage_collision_plane.inc"

#include <samt/core.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/player.h>

extern NJS_OBJECT weapons_bed_2p_stage_collision_plane_object;
void WeaponsBed2PInit(void);
void WeaponsBed2PExit(void);
void WeaponsBed2PStageMain(task *);

PL_KILLCOLLI weapons_bed_2p_stage_subprogram_header_kill_collision_regions[2] = {
    { 0x0203FFFF, &weapons_bed_2p_stage_collision_plane_object },
    { 0, NULL },
};

SUBPRG_HEADER weapons_bed_2p_stage_subprogram_header_subprogram_entries = {
    "STG15   ", 0, { WeaponsBed2PInit, WeaponsBed2PExit, WeaponsBed2PStageMain },
};

size_assert(PL_KILLCOLLI, 8);
size_assert(SUBPRG_HEADER, 0x18);

#include "assets/stg15D/stage_boot_settings.inc"

#include <sa2b_types.h>

char weapons_bed_2p_bgm_start_text[] __attribute__((aligned(4))) = "BgmStart";
char weapons_bed_2p_set0015_s_bin_filename[] __attribute__((aligned(4))) = "set0015_s.bin";
char weapons_bed_2p_set0015_u_bin_filename[] __attribute__((aligned(4))) = "set0015_u.bin";
char weapons_bed_2p_stg15_light_bin_filename[] __attribute__((aligned(4))) = "stg15_light.bin";
char weapons_bed_2p_bg_exec_text[] __attribute__((aligned(4))) = "BgExec";
char weapons_bed_2p_stg15_fog_bin_filename[] __attribute__((aligned(4))) = "stg15_fog.bin";
char weapons_bed_2p_mh0015_label[] __attribute__((aligned(4))) = "mh0015";
char weapons_bed_2p_bh0015_label[] __attribute__((aligned(4))) = "bh0015";
char weapons_bed_2p_se_ac_wb_mlt_text[] __attribute__((aligned(4))) = "se_ac_wb.mlt";
char weapons_bed_2p_btl_wb_adx_filename[] __attribute__((aligned(4))) = "btl_wb.adx";

f32 weapons_bed_2p_wave_travel_time_scale =
ASSET_lbl_15_data_15B80
;
f32 weapons_bed_2p_wave_distance_falloff =
ASSET_lbl_15_data_15B84
;
s32 weapons_bed_2p_wave_color_scroll_period =
ASSET_weapons_bed_2p_wave_color_scroll_period
;
f32 weapons_bed_2p_wave_height_limit =
ASSET_lbl_15_data_15B8C
;
