#include "assets/stg10D/sea_background_models.inc"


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

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[121];
    Uint32 end;
} CnkDiffuseStream121;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream121[(sizeof(CnkDiffuseStream121)==1948)?1:-1];
typedef char CheckSize_CnkDiffuseStream114[(sizeof(CnkDiffuseStream114)==1836)?1:-1];
extern char metal_harbor_tx_sea001_label[10];
extern char metal_harbor_tx_sea002_label[10];
extern char metal_harbor_tx_sea003_label[10];
extern char metal_harbor_tx_sea004_label[10];
extern char metal_harbor_tx_sea005_label[10];
extern char metal_harbor_tx_sea006_label[10];
extern char metal_harbor_tx_sea007_label[10];
extern char metal_harbor_tx_sea008_label[10];
extern char metal_harbor_tx_sea009_label[10];
extern char metal_harbor_tx_sea010_label[10];
extern char metal_harbor_tx_sea011_label[10];
extern char metal_harbor_tx_sea012_label[10];
extern char metal_harbor_tx_sea013_label[10];
extern char metal_harbor_tx_sea014_label[10];
extern char metal_harbor_tx_sea015_label[10];
extern char metal_harbor_tx_sea016_label[10];
extern char metal_harbor_tx_sea017_label[10];
extern char metal_harbor_tx_sea018_label[10];
extern char metal_harbor_tx_sea019_label[10];
extern char metal_harbor_tx_sea020_label[10];
extern NJS_TEXNAME metal_harbor_sea_background_models_texture_list_1_names[20];
extern NJS_TEXLIST metal_harbor_sea_background_models_texture_list_1;
extern Sint16 metal_harbor_sea_background_models_chunk_object_1_model_polygons[684];
extern CnkDiffuseStream121 metal_harbor_sea_background_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL metal_harbor_sea_background_models_chunk_object_1_model;
extern NJS_CNK_OBJECT metal_harbor_sea_background_models_chunk_object_1;
extern char metal_harbor_prnbg8_1_label[9];
extern char metal_harbor_prnbg_2_label[8];
extern NJS_TEXNAME metal_harbor_sea_background_models_texture_list_2_names[2];
extern NJS_TEXLIST metal_harbor_sea_background_models_texture_list_2;
extern Sint16 metal_harbor_sea_background_models_chunk_object_2_model_polygons[832];
extern CnkDiffuseStream114 metal_harbor_sea_background_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL metal_harbor_sea_background_models_chunk_object_2_model;
extern NJS_CNK_OBJECT metal_harbor_sea_background_models_chunk_object_2;
extern NJS_TEXNAME metal_harbor_sea_background_models_texture_list_3_names[22];
extern NJS_TEXLIST metal_harbor_sea_background_models_texture_list_3;

char metal_harbor_tx_sea004_label[10] __attribute__((aligned(4))) = "tx_sea004";

char metal_harbor_tx_sea005_label[10] __attribute__((aligned(4))) = "tx_sea005";

char metal_harbor_tx_sea006_label[10] __attribute__((aligned(4))) = "tx_sea006";

char metal_harbor_tx_sea007_label[10] __attribute__((aligned(4))) = "tx_sea007";

char metal_harbor_tx_sea008_label[10] __attribute__((aligned(4))) = "tx_sea008";

char metal_harbor_tx_sea009_label[10] __attribute__((aligned(4))) = "tx_sea009";

char metal_harbor_tx_sea010_label[10] __attribute__((aligned(4))) = "tx_sea010";

char metal_harbor_tx_sea011_label[10] __attribute__((aligned(4))) = "tx_sea011";

char metal_harbor_tx_sea012_label[10] __attribute__((aligned(4))) = "tx_sea012";

char metal_harbor_tx_sea013_label[10] __attribute__((aligned(4))) = "tx_sea013";

char metal_harbor_tx_sea014_label[10] __attribute__((aligned(4))) = "tx_sea014";

char metal_harbor_tx_sea015_label[10] __attribute__((aligned(4))) = "tx_sea015";

char metal_harbor_tx_sea016_label[10] __attribute__((aligned(4))) = "tx_sea016";

char metal_harbor_tx_sea017_label[10] __attribute__((aligned(4))) = "tx_sea017";

char metal_harbor_tx_sea018_label[10] __attribute__((aligned(4))) = "tx_sea018";

char metal_harbor_tx_sea019_label[10] __attribute__((aligned(4))) = "tx_sea019";

char metal_harbor_tx_sea020_label[10] __attribute__((aligned(4))) = "tx_sea020";

NJS_TEXNAME metal_harbor_sea_background_models_texture_list_1_names[20] = {
#include "assets/stg10D/metal_harbor_sea_background_models_texture_list_1_names.inc"
    { metal_harbor_sea_background_models_texture_list_1_names_fields_0(metal_harbor_tx_sea001_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_1(metal_harbor_tx_sea002_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_2(metal_harbor_tx_sea003_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_3(metal_harbor_tx_sea004_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_4(metal_harbor_tx_sea005_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_5(metal_harbor_tx_sea006_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_6(metal_harbor_tx_sea007_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_7(metal_harbor_tx_sea008_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_8(metal_harbor_tx_sea009_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_9(metal_harbor_tx_sea010_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_10(metal_harbor_tx_sea011_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_11(metal_harbor_tx_sea012_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_12(metal_harbor_tx_sea013_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_13(metal_harbor_tx_sea014_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_14(metal_harbor_tx_sea015_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_15(metal_harbor_tx_sea016_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_16(metal_harbor_tx_sea017_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_17(metal_harbor_tx_sea018_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_18(metal_harbor_tx_sea019_label) },
    { metal_harbor_sea_background_models_texture_list_1_names_fields_19(metal_harbor_tx_sea020_label) },
};

NJS_TEXLIST metal_harbor_sea_background_models_texture_list_1 = {
#include "assets/stg10D/metal_harbor_sea_background_models_texture_list_1.inc"
    metal_harbor_sea_background_models_texture_list_1_fields_0(metal_harbor_sea_background_models_texture_list_1_names)
};

Sint16 metal_harbor_sea_background_models_chunk_object_1_model_polygons[684] = {
ASSET_metal_harbor_sea_background_models_chunk_object_1_model_polygons
};

CnkDiffuseStream121 metal_harbor_sea_background_models_chunk_object_1_model_vertices = {
ASSET_metal_harbor_sea_background_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL metal_harbor_sea_background_models_chunk_object_1_model = {
#include "assets/stg10D/metal_harbor_sea_background_models_chunk_object_1_model.inc"
    metal_harbor_sea_background_models_chunk_object_1_model_fields_0((Sint32*)&metal_harbor_sea_background_models_chunk_object_1_model_vertices, metal_harbor_sea_background_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_sea_background_models_chunk_object_1 = {
#include "assets/stg10D/metal_harbor_sea_background_models_chunk_object_1.inc"
    metal_harbor_sea_background_models_chunk_object_1_fields_0(&metal_harbor_sea_background_models_chunk_object_1_model, NULL, NULL)
};

char metal_harbor_prnbg8_1_label[9] __attribute__((aligned(4))) = "prnbg8_1";

char metal_harbor_prnbg_2_label[8] __attribute__((aligned(4))) = "prnbg_2";

NJS_TEXNAME metal_harbor_sea_background_models_texture_list_2_names[2] = {
#include "assets/stg10D/metal_harbor_sea_background_models_texture_list_2_names.inc"
    { metal_harbor_sea_background_models_texture_list_2_names_fields_0(metal_harbor_prnbg8_1_label) },
    { metal_harbor_sea_background_models_texture_list_2_names_fields_1(metal_harbor_prnbg_2_label) },
};

NJS_TEXLIST metal_harbor_sea_background_models_texture_list_2 = {
#include "assets/stg10D/metal_harbor_sea_background_models_texture_list_2.inc"
    metal_harbor_sea_background_models_texture_list_2_fields_0(metal_harbor_sea_background_models_texture_list_2_names)
};

Sint16 metal_harbor_sea_background_models_chunk_object_2_model_polygons[832] = {
ASSET_metal_harbor_sea_background_models_chunk_object_2_model_polygons
};

CnkDiffuseStream114 metal_harbor_sea_background_models_chunk_object_2_model_vertices = {
ASSET_metal_harbor_sea_background_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL metal_harbor_sea_background_models_chunk_object_2_model = {
#include "assets/stg10D/metal_harbor_sea_background_models_chunk_object_2_model.inc"
    metal_harbor_sea_background_models_chunk_object_2_model_fields_0((Sint32*)&metal_harbor_sea_background_models_chunk_object_2_model_vertices, metal_harbor_sea_background_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_sea_background_models_chunk_object_2 = {
#include "assets/stg10D/metal_harbor_sea_background_models_chunk_object_2.inc"
    metal_harbor_sea_background_models_chunk_object_2_fields_0(&metal_harbor_sea_background_models_chunk_object_2_model, NULL, NULL)
};

NJS_TEXNAME metal_harbor_sea_background_models_texture_list_3_names[22] = {
#include "assets/stg10D/metal_harbor_sea_background_models_texture_list_3_names.inc"
    { metal_harbor_sea_background_models_texture_list_3_names_fields_0(metal_harbor_prnbg8_1_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_1(metal_harbor_prnbg_2_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_2(metal_harbor_tx_sea001_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_3(metal_harbor_tx_sea002_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_4(metal_harbor_tx_sea003_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_5(metal_harbor_tx_sea004_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_6(metal_harbor_tx_sea005_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_7(metal_harbor_tx_sea006_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_8(metal_harbor_tx_sea007_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_9(metal_harbor_tx_sea008_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_10(metal_harbor_tx_sea009_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_11(metal_harbor_tx_sea010_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_12(metal_harbor_tx_sea011_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_13(metal_harbor_tx_sea012_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_14(metal_harbor_tx_sea013_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_15(metal_harbor_tx_sea014_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_16(metal_harbor_tx_sea015_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_17(metal_harbor_tx_sea016_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_18(metal_harbor_tx_sea017_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_19(metal_harbor_tx_sea018_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_20(metal_harbor_tx_sea019_label) },
    { metal_harbor_sea_background_models_texture_list_3_names_fields_21(metal_harbor_tx_sea020_label) },
};

NJS_TEXLIST metal_harbor_sea_background_models_texture_list_3 = {
#include "assets/stg10D/metal_harbor_sea_background_models_texture_list_3.inc"
    metal_harbor_sea_background_models_texture_list_3_fields_0(metal_harbor_sea_background_models_texture_list_3_names)
};

#include "assets/stg10D/sea_background_models_vertex_streams.inc"

#include "samt/core.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"
#include "samt/sonic/texture.h"

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
size_assert(NJS_MESHSET_GC24, 24);

extern NJS_TEXLIST metal_harbor_sea_background_models_texture_list_1;
extern NJS_TEXLIST metal_harbor_sea_background_models_texture_list_2;
extern NJS_TEXLIST metal_harbor_sea_background_models_texture_list_3;

NJS_TEXLIST *metal_harbor_background_configuration_texture_lists_1[3] = {
#include "assets/stg10D/metal_harbor_background_configuration_texture_lists_1.inc"
    metal_harbor_background_configuration_texture_lists_1_fields_0(&metal_harbor_sea_background_models_texture_list_1, &metal_harbor_sea_background_models_texture_list_2),
};

NJS_TEXLIST **metal_harbor_background_configuration_texture_lists_2[2] = { metal_harbor_background_configuration_texture_lists_1, NULL };

char metal_harbor_bgtex10_texture_name[8] = {
ASSET_metal_harbor_bgtex10_texture_name
};

TEX_PVMTABLE metal_harbor_background_configuration_texture_archive_table[2] = {
    { metal_harbor_bgtex10_texture_name, &metal_harbor_sea_background_models_texture_list_3 },
    { NULL, NULL },
};

NJS_MATERIAL metal_harbor_background_configuration_ninja_materials[1] = {
ASSET_metal_harbor_background_configuration_ninja_materials
};

Sint16 metal_harbor_background_configuration_object_model_meshes_indices[6] = {
ASSET_metal_harbor_background_configuration_object_model_meshes_indices
};

NJS_MESHSET_GC24 metal_harbor_background_configuration_object_model_meshes = {
#include "assets/stg10D/metal_harbor_background_configuration_object_model_meshes.inc"
    metal_harbor_background_configuration_object_model_meshes_fields_0(metal_harbor_background_configuration_object_model_meshes_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 metal_harbor_background_configuration_object_model_points[4] = {
ASSET_metal_harbor_background_configuration_object_model_points
};

NJS_VECTOR metal_harbor_background_configuration_object_model_normals[4] = {
ASSET_metal_harbor_background_configuration_object_model_normals
};

NJS_MODEL metal_harbor_background_configuration_object_model = {
#include "assets/stg10D/metal_harbor_background_configuration_object_model.inc"
    metal_harbor_background_configuration_object_model_fields_0(metal_harbor_background_configuration_object_model_points, metal_harbor_background_configuration_object_model_normals, (NJS_MESHSET *)&metal_harbor_background_configuration_object_model_meshes, metal_harbor_background_configuration_ninja_materials)
};

NJS_OBJECT metal_harbor_background_configuration_object = {
#include "assets/stg10D/metal_harbor_background_configuration_object.inc"
    metal_harbor_background_configuration_object_fields_0(&metal_harbor_background_configuration_object_model)
};

PL_KILLCOLLI metal_harbor_stage_player_bounds[2] = {
#include "assets/stg10D/metal_harbor_stage_player_bounds.inc"
    { metal_harbor_stage_player_bounds_fields_0(&metal_harbor_background_configuration_object) },
    { metal_harbor_stage_player_bounds_fields_1(NULL) },
};

LIGHT metal_harbor_background_configuration_lights[2] = {
ASSET_metal_harbor_background_configuration_lights
};

#include "samt/sonic/file_ctl.h"

size_assert(SUBPRG_HEADER, 24);

extern void MetalHarborInit(void);
extern void StageFinish(void);
extern void StageSequenceCamera(task *);

SUBPRG_HEADER metal_harbor_background_configuration_subprogram_entries = {
    "STG10   ", 0, { MetalHarborInit, StageFinish, StageSequenceCamera },
};

char metal_harbor_stg10_light_bin_filename[16] __attribute__((aligned(4))) = "stg10_light.bin";
char metal_harbor_m_harb1_adx_filename_2[12] __attribute__((aligned(4))) = "m_harb1.adx";
char metal_harbor_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";
char metal_harbor_stg10_fog_bin_filename[14] __attribute__((aligned(4))) = "stg10_fog.bin";
char metal_harbor_stg10_fog_b_bin_filename[15] __attribute__((aligned(4))) = "stg10_fogB.bin";
char metal_harbor_mh0010_label[7] __attribute__((aligned(4))) = "mh0010";
char metal_harbor_se_ac_mh_mlt_text[13] __attribute__((aligned(4))) = "se_ac_mh.mlt";
