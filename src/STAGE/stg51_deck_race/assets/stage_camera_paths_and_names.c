#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include <samt/core.h>
#include <samt/ninja/njtexture.h>







PATH_TAG *short_deck_2p_stage_camera_paths_and_names_path_pointers[1] = { NULL };

char short_deck_2p_stage_camera_paths_and_names_tx_sea001_name[10] __attribute__((aligned(4))) = "tx_sea001";

char short_deck_2p_stage_camera_paths_and_names_tx_sea002_name[10] __attribute__((aligned(4))) = "tx_sea002";

char short_deck_2p_stage_camera_paths_and_names_tx_sea003_name[] __attribute__((aligned(4))) = "tx_sea003";

char short_deck_2p_stage_camera_paths_and_names_tx_sea004_name[] __attribute__((aligned(4))) = "tx_sea004";

char short_deck_2p_stage_camera_paths_and_names_tx_sea005_name[] __attribute__((aligned(4))) = "tx_sea005";

#include "assets/stg51D/ninja_vertex_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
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
extern char short_deck_2p_ninja_vertex_tx_sea006_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea007_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea008_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea009_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea010_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea011_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea012_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea013_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea014_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea015_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea016_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea017_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea018_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea019_name[10];
extern char short_deck_2p_ninja_vertex_tx_sea020_name[10];
extern NJS_TEXNAME short_deck_2p_ninja_vertex_01_texture_names[20];
extern NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_01;
extern Sint16 short_deck_2p_ninja_vertex_01_model_polygons[684];
extern CnkDiffuseStream121 short_deck_2p_ninja_vertex_01_vertices;
extern NJS_CNK_MODEL short_deck_2p_ninja_vertex_01_model;
extern NJS_CNK_OBJECT short_deck_2p_ninja_vertex_object_01;
extern char short_deck_2p_ninja_vertex_prnbg8_1_name[9];
extern char short_deck_2p_ninja_vertex_prnbg_2_name[8];
extern NJS_TEXNAME short_deck_2p_ninja_vertex_02_texture_names[2];
extern NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_02;
extern Sint16 short_deck_2p_ninja_vertex_02_model_polygons[824];
extern CnkDiffuseStream114 short_deck_2p_ninja_vertex_02_vertices;
extern NJS_CNK_MODEL short_deck_2p_ninja_vertex_02_model;
extern NJS_CNK_OBJECT short_deck_2p_ninja_vertex_object_02;
extern char short_deck_2p_ninja_vertex_neoweponnbg_name[12];
extern char short_deck_2p_ninja_vertex_neoweponnbg2_name[13];
extern NJS_TEXNAME short_deck_2p_ninja_vertex_03_texture_names[24];
extern NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_03;
extern char short_deck_2p_stage_camera_paths_and_names_tx_sea001_name[10];
extern char short_deck_2p_stage_camera_paths_and_names_tx_sea002_name[10];
extern char short_deck_2p_stage_camera_paths_and_names_tx_sea003_name[10];
extern char short_deck_2p_stage_camera_paths_and_names_tx_sea004_name[10];
extern char short_deck_2p_stage_camera_paths_and_names_tx_sea005_name[10];

char short_deck_2p_ninja_vertex_tx_sea006_name[10] __attribute__((aligned(4))) = "tx_sea006";

char short_deck_2p_ninja_vertex_tx_sea007_name[10] __attribute__((aligned(4))) = "tx_sea007";

char short_deck_2p_ninja_vertex_tx_sea008_name[10] __attribute__((aligned(4))) = "tx_sea008";

char short_deck_2p_ninja_vertex_tx_sea009_name[10] __attribute__((aligned(4))) = "tx_sea009";

char short_deck_2p_ninja_vertex_tx_sea010_name[10] __attribute__((aligned(4))) = "tx_sea010";

char short_deck_2p_ninja_vertex_tx_sea011_name[10] __attribute__((aligned(4))) = "tx_sea011";

char short_deck_2p_ninja_vertex_tx_sea012_name[10] __attribute__((aligned(4))) = "tx_sea012";

char short_deck_2p_ninja_vertex_tx_sea013_name[10] __attribute__((aligned(4))) = "tx_sea013";

char short_deck_2p_ninja_vertex_tx_sea014_name[10] __attribute__((aligned(4))) = "tx_sea014";

char short_deck_2p_ninja_vertex_tx_sea015_name[10] __attribute__((aligned(4))) = "tx_sea015";

char short_deck_2p_ninja_vertex_tx_sea016_name[10] __attribute__((aligned(4))) = "tx_sea016";

char short_deck_2p_ninja_vertex_tx_sea017_name[10] __attribute__((aligned(4))) = "tx_sea017";

char short_deck_2p_ninja_vertex_tx_sea018_name[10] __attribute__((aligned(4))) = "tx_sea018";

char short_deck_2p_ninja_vertex_tx_sea019_name[10] __attribute__((aligned(4))) = "tx_sea019";

char short_deck_2p_ninja_vertex_tx_sea020_name[10] __attribute__((aligned(4))) = "tx_sea020";

NJS_TEXNAME short_deck_2p_ninja_vertex_01_texture_names[20] = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_01_texture_names.inc"
    { short_deck_2p_ninja_vertex_01_texture_names_fields_0(short_deck_2p_stage_camera_paths_and_names_tx_sea001_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_1(short_deck_2p_stage_camera_paths_and_names_tx_sea002_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_2(short_deck_2p_stage_camera_paths_and_names_tx_sea003_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_3(short_deck_2p_stage_camera_paths_and_names_tx_sea004_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_4(short_deck_2p_stage_camera_paths_and_names_tx_sea005_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_5(short_deck_2p_ninja_vertex_tx_sea006_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_6(short_deck_2p_ninja_vertex_tx_sea007_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_7(short_deck_2p_ninja_vertex_tx_sea008_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_8(short_deck_2p_ninja_vertex_tx_sea009_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_9(short_deck_2p_ninja_vertex_tx_sea010_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_10(short_deck_2p_ninja_vertex_tx_sea011_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_11(short_deck_2p_ninja_vertex_tx_sea012_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_12(short_deck_2p_ninja_vertex_tx_sea013_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_13(short_deck_2p_ninja_vertex_tx_sea014_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_14(short_deck_2p_ninja_vertex_tx_sea015_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_15(short_deck_2p_ninja_vertex_tx_sea016_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_16(short_deck_2p_ninja_vertex_tx_sea017_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_17(short_deck_2p_ninja_vertex_tx_sea018_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_18(short_deck_2p_ninja_vertex_tx_sea019_name) },
    { short_deck_2p_ninja_vertex_01_texture_names_fields_19(short_deck_2p_ninja_vertex_tx_sea020_name) },
};

NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_01 = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_texture_list_01.inc"
    short_deck_2p_ninja_vertex_texture_list_01_fields_0(short_deck_2p_ninja_vertex_01_texture_names)
};

Sint16 short_deck_2p_ninja_vertex_01_model_polygons[684] = {
ASSET_short_deck_2p_ninja_vertex_01_model_polygons
};

CnkDiffuseStream121 short_deck_2p_ninja_vertex_01_vertices = {
ASSET_short_deck_2p_ninja_vertex_01_vertices
};

NJS_CNK_MODEL short_deck_2p_ninja_vertex_01_model = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_01_model.inc"
    short_deck_2p_ninja_vertex_01_model_fields_0((Sint32*)&short_deck_2p_ninja_vertex_01_vertices, short_deck_2p_ninja_vertex_01_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_ninja_vertex_object_01 = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_object_01.inc"
    short_deck_2p_ninja_vertex_object_01_fields_0(&short_deck_2p_ninja_vertex_01_model, NULL, NULL)
};

char short_deck_2p_ninja_vertex_prnbg8_1_name[9] __attribute__((aligned(4))) = "prnbg8_1";

char short_deck_2p_ninja_vertex_prnbg_2_name[8] __attribute__((aligned(4))) = "prnbg_2";

NJS_TEXNAME short_deck_2p_ninja_vertex_02_texture_names[2] = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_02_texture_names.inc"
    { short_deck_2p_ninja_vertex_02_texture_names_fields_0(short_deck_2p_ninja_vertex_prnbg8_1_name) },
    { short_deck_2p_ninja_vertex_02_texture_names_fields_1(short_deck_2p_ninja_vertex_prnbg_2_name) },
};

NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_02 = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_texture_list_02.inc"
    short_deck_2p_ninja_vertex_texture_list_02_fields_0(short_deck_2p_ninja_vertex_02_texture_names)
};

Sint16 short_deck_2p_ninja_vertex_02_model_polygons[824] = {
ASSET_short_deck_2p_ninja_vertex_02_model_polygons
};

CnkDiffuseStream114 short_deck_2p_ninja_vertex_02_vertices = {
ASSET_short_deck_2p_ninja_vertex_02_vertices
};

NJS_CNK_MODEL short_deck_2p_ninja_vertex_02_model = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_02_model.inc"
    short_deck_2p_ninja_vertex_02_model_fields_0((Sint32*)&short_deck_2p_ninja_vertex_02_vertices, short_deck_2p_ninja_vertex_02_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_ninja_vertex_object_02 = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_object_02.inc"
    short_deck_2p_ninja_vertex_object_02_fields_0(&short_deck_2p_ninja_vertex_02_model, NULL, NULL)
};

char short_deck_2p_ninja_vertex_neoweponnbg_name[12] __attribute__((aligned(4))) = "neoweponnbg";

char short_deck_2p_ninja_vertex_neoweponnbg2_name[13] __attribute__((aligned(4))) = "neoweponnbg2";

NJS_TEXNAME short_deck_2p_ninja_vertex_03_texture_names[24] = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_03_texture_names.inc"
    { short_deck_2p_ninja_vertex_03_texture_names_fields_0(short_deck_2p_ninja_vertex_neoweponnbg_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_1(short_deck_2p_ninja_vertex_neoweponnbg2_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_2(short_deck_2p_ninja_vertex_prnbg8_1_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_3(short_deck_2p_ninja_vertex_prnbg_2_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_4(short_deck_2p_stage_camera_paths_and_names_tx_sea001_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_5(short_deck_2p_stage_camera_paths_and_names_tx_sea002_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_6(short_deck_2p_stage_camera_paths_and_names_tx_sea003_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_7(short_deck_2p_stage_camera_paths_and_names_tx_sea004_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_8(short_deck_2p_stage_camera_paths_and_names_tx_sea005_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_9(short_deck_2p_ninja_vertex_tx_sea006_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_10(short_deck_2p_ninja_vertex_tx_sea007_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_11(short_deck_2p_ninja_vertex_tx_sea008_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_12(short_deck_2p_ninja_vertex_tx_sea009_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_13(short_deck_2p_ninja_vertex_tx_sea010_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_14(short_deck_2p_ninja_vertex_tx_sea011_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_15(short_deck_2p_ninja_vertex_tx_sea012_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_16(short_deck_2p_ninja_vertex_tx_sea013_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_17(short_deck_2p_ninja_vertex_tx_sea014_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_18(short_deck_2p_ninja_vertex_tx_sea015_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_19(short_deck_2p_ninja_vertex_tx_sea016_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_20(short_deck_2p_ninja_vertex_tx_sea017_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_21(short_deck_2p_ninja_vertex_tx_sea018_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_22(short_deck_2p_ninja_vertex_tx_sea019_name) },
    { short_deck_2p_ninja_vertex_03_texture_names_fields_23(short_deck_2p_ninja_vertex_tx_sea020_name) },
};

NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_03 = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_texture_list_03.inc"
    short_deck_2p_ninja_vertex_texture_list_03_fields_0(short_deck_2p_ninja_vertex_03_texture_names)
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/model_render_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/sonic/player.h"
#include "samt/sonic/file_ctl.h"





extern void ShortDeck2PInit(void);
extern void ShortDeck2PShutdown(void);
extern void ShortDeck2PUpdate(task *);
extern NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_01;
extern NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_02;
extern NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_03;

ModelRenderInfo short_deck_2p_ninja_vertex_render_info = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_render_info.inc"
    short_deck_2p_ninja_vertex_render_info_fields_0(&short_deck_2p_ninja_vertex_texture_list_02, NULL)
};

NJS_TEXLIST *short_deck_2p_ninja_vertex_texture_list_table_01[3] = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_texture_list_table_01.inc"
    short_deck_2p_ninja_vertex_texture_list_table_01_fields_0(&short_deck_2p_ninja_vertex_texture_list_01, &short_deck_2p_ninja_vertex_texture_list_02),
};

NJS_TEXLIST **short_deck_2p_ninja_vertex_texture_list_table_02[2] = { short_deck_2p_ninja_vertex_texture_list_table_01, NULL };

char short_deck_2p_ninja_vertex_bgtex12_name[8] __attribute__((aligned(4))) = "bgtex12";

TEX_PVMTABLE short_deck_2p_ninja_vertex_texture_archives[2] = {
    { short_deck_2p_ninja_vertex_bgtex12_name, &short_deck_2p_ninja_vertex_texture_list_03 },
    { NULL, NULL },
};

NJS_MATERIAL short_deck_2p_ninja_vertex_03_materials[1] = {
ASSET_short_deck_2p_ninja_vertex_03_materials
};

Sint16 short_deck_2p_ninja_vertex_03_model_mesh_sets_polygon_indices[6] = {
ASSET_short_deck_2p_ninja_vertex_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_ninja_vertex_03_model_mesh_sets = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_03_model_mesh_sets.inc"
    short_deck_2p_ninja_vertex_03_model_mesh_sets_fields_0(short_deck_2p_ninja_vertex_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ninja_vertex_03_positions[4] = {
ASSET_short_deck_2p_ninja_vertex_03_positions
};

NJS_VECTOR short_deck_2p_ninja_vertex_03_normals[4] = {
ASSET_short_deck_2p_ninja_vertex_03_normals
};

NJS_MODEL short_deck_2p_ninja_vertex_03_model = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_03_model.inc"
    short_deck_2p_ninja_vertex_03_model_fields_0(short_deck_2p_ninja_vertex_03_positions, short_deck_2p_ninja_vertex_03_normals, (NJS_MESHSET *)&short_deck_2p_ninja_vertex_03_model_mesh_sets, short_deck_2p_ninja_vertex_03_materials)
};

NJS_OBJECT short_deck_2p_ninja_vertex_object_03 = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_object_03.inc"
    short_deck_2p_ninja_vertex_object_03_fields_0(&short_deck_2p_ninja_vertex_03_model)
};

PL_KILLCOLLI short_deck_2p_ninja_vertex_pl_killcolli_values[2] = {
#include "assets/stg51D/short_deck_2p_ninja_vertex_pl_killcolli_values.inc"
    { short_deck_2p_ninja_vertex_pl_killcolli_values_fields_0(&short_deck_2p_ninja_vertex_object_03) },
    { short_deck_2p_ninja_vertex_pl_killcolli_values_fields_1(NULL) },
};

LIGHT short_deck_2p_ninja_vertex_lighting_values[2] = {
ASSET_short_deck_2p_ninja_vertex_lighting_values
};

SUBPRG_HEADER StageSubprogram = { "STG51   ", 0, { ShortDeck2PInit, ShortDeck2PShutdown, ShortDeck2PUpdate } };

char short_deck_2p_ninja_vertex_bgmstart_name[9] __attribute__((aligned(4))) = "BgmStart";

char short_deck_2p_ninja_vertex_stg51_light_bin_name[16] __attribute__((aligned(4))) = "stg51_light.bin";

char short_deck_2p_ninja_vertex_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";

char short_deck_2p_ninja_vertex_stg51_fog_bin_name[14] __attribute__((aligned(4))) = "stg51_fog.bin";

char short_deck_2p_ninja_vertex_mh0051_name[7] __attribute__((aligned(4))) = "mh0051";

char short_deck_2p_ninja_vertex_bh0051_name[7] __attribute__((aligned(4))) = "bh0051";

char short_deck_2p_ninja_vertex_se_ac_wb_mlt_name[13] __attribute__((aligned(4))) = "se_ac_wb.mlt";

char short_deck_2p_ninja_vertex_btl_wb_adx_name[11] __attribute__((aligned(4))) = "btl_wb.adx";

char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";

NJS_VECTOR short_deck_2p_ninja_vertex_vectors = {
ASSET_short_deck_2p_ninja_vertex_vectors
};

CCL_INFO short_deck_2p_ninja_vertex_collision_shapes_01 = {
ASSET_short_deck_2p_ninja_vertex_collision_shapes_01
};

CCL_INFO short_deck_2p_ninja_vertex_collision_shapes_02 = {
ASSET_short_deck_2p_ninja_vertex_collision_shapes_02
};
