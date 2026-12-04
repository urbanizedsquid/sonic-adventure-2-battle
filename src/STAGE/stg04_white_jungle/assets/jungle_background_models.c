#include "assets/stg04D/jungle_background_models.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[45];
    Uint32 end;
} CnkDiffuseStream45;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[66];
    Uint32 end;
} CnkDiffuseStream66;
typedef char CheckSize_CnkDiffuseStream45[(sizeof(CnkDiffuseStream45) == 732) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream58[(sizeof(CnkDiffuseStream58) == 940) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream66[(sizeof(CnkDiffuseStream66) == 1068) ? 1 : -1];
extern char white_jungle_jungle64_6_label[11];
extern char white_jungle_tx_whiterain001_label[16];
extern char white_jungle_tx_whiterain002_label[16];
extern char white_jungle_tx_whiterain003_label[16];
extern char white_jungle_tx_whiterain004_label[16];
extern char white_jungle_tx_whiterain005_label[16];
extern char white_jungle_tx_whiterain006_label[16];
extern char white_jungle_tx_whiterain007_label[16];
extern char white_jungle_tx_whiterain008_label[16];
extern char white_jungle_tx_whiterain009_label[16];
extern char white_jungle_tx_whiterain010_label[16];
extern char white_jungle_t_junglenbg_text[12];
extern char white_jungle_t_junglenbg2_label[13];
extern char white_jungle_t_junglenbg3_label[13];
extern char white_jungle_t_junglenbg4_label[13];
extern NJS_TEXNAME white_jungle_jungle_background_models_texture_list_1_names[15];
extern NJS_TEXLIST white_jungle_jungle_background_models_texture_list_1;
extern NJS_TEXNAME white_jungle_jungle_background_models_texture_list_2_names[10];
extern NJS_TEXLIST white_jungle_jungle_background_models_texture_list_2;
extern Sint16 white_jungle_jungle_background_models_chunk_object_model_polygons[248];
extern CnkDiffuseStream45 white_jungle_jungle_background_models_chunk_object_model_vertices;
extern NJS_CNK_MODEL white_jungle_jungle_background_models_chunk_object_model;
extern NJS_CNK_OBJECT white_jungle_jungle_background_models_chunk_object;
extern NJS_TEXNAME white_jungle_jungle_background_models_texture_list_3_names[2];
extern NJS_TEXLIST white_jungle_jungle_background_models_texture_list_3;
extern Sint16 white_jungle_jungle_background_models_chunk_model_2_polygons[472];
extern CnkDiffuseStream58 white_jungle_jungle_background_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL white_jungle_jungle_background_models_chunk_model_2;
extern NJS_TEXNAME white_jungle_jungle_background_models_texture_list_4_names[3];
extern NJS_TEXLIST white_jungle_jungle_background_models_texture_list_4;
extern Sint16 white_jungle_jungle_background_models_chunk_model_3_polygons[532];
extern CnkDiffuseStream66 white_jungle_jungle_background_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL white_jungle_jungle_background_models_chunk_model_3;

char white_jungle_t_junglenbg3_label[13] __attribute__((aligned(4))) = "T_junglenbg3";

char white_jungle_t_junglenbg4_label[13] __attribute__((aligned(4))) = "T_junglenbg4";

NJS_TEXNAME white_jungle_jungle_background_models_texture_list_1_names[15] = {
#include "assets/stg04D/white_jungle_jungle_background_models_texture_list_1_names.inc"
    { white_jungle_jungle_background_models_texture_list_1_names_fields_0(white_jungle_jungle64_6_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_1(white_jungle_tx_whiterain001_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_2(white_jungle_tx_whiterain002_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_3(white_jungle_tx_whiterain003_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_4(white_jungle_tx_whiterain004_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_5(white_jungle_tx_whiterain005_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_6(white_jungle_tx_whiterain006_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_7(white_jungle_tx_whiterain007_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_8(white_jungle_tx_whiterain008_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_9(white_jungle_tx_whiterain009_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_10(white_jungle_tx_whiterain010_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_11(white_jungle_t_junglenbg_text) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_12(white_jungle_t_junglenbg2_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_13(white_jungle_t_junglenbg3_label) },
    { white_jungle_jungle_background_models_texture_list_1_names_fields_14(white_jungle_t_junglenbg4_label) },
};

NJS_TEXLIST white_jungle_jungle_background_models_texture_list_1 = {
#include "assets/stg04D/white_jungle_jungle_background_models_texture_list_1.inc"
    white_jungle_jungle_background_models_texture_list_1_fields_0(white_jungle_jungle_background_models_texture_list_1_names)
};

NJS_TEXNAME white_jungle_jungle_background_models_texture_list_2_names[10] = {
#include "assets/stg04D/white_jungle_jungle_background_models_texture_list_2_names.inc"
    { white_jungle_jungle_background_models_texture_list_2_names_fields_0(white_jungle_tx_whiterain001_label) },
    { white_jungle_jungle_background_models_texture_list_2_names_fields_1(white_jungle_tx_whiterain002_label) },
    { white_jungle_jungle_background_models_texture_list_2_names_fields_2(white_jungle_tx_whiterain003_label) },
    { white_jungle_jungle_background_models_texture_list_2_names_fields_3(white_jungle_tx_whiterain004_label) },
    { white_jungle_jungle_background_models_texture_list_2_names_fields_4(white_jungle_tx_whiterain005_label) },
    { white_jungle_jungle_background_models_texture_list_2_names_fields_5(white_jungle_tx_whiterain006_label) },
    { white_jungle_jungle_background_models_texture_list_2_names_fields_6(white_jungle_tx_whiterain007_label) },
    { white_jungle_jungle_background_models_texture_list_2_names_fields_7(white_jungle_tx_whiterain008_label) },
    { white_jungle_jungle_background_models_texture_list_2_names_fields_8(white_jungle_tx_whiterain009_label) },
    { white_jungle_jungle_background_models_texture_list_2_names_fields_9(white_jungle_tx_whiterain010_label) },
};

NJS_TEXLIST white_jungle_jungle_background_models_texture_list_2 = {
#include "assets/stg04D/white_jungle_jungle_background_models_texture_list_2.inc"
    white_jungle_jungle_background_models_texture_list_2_fields_0(white_jungle_jungle_background_models_texture_list_2_names)
};

Sint16 white_jungle_jungle_background_models_chunk_object_model_polygons[248] = {
ASSET_white_jungle_jungle_background_models_chunk_object_model_polygons
};

CnkDiffuseStream45 white_jungle_jungle_background_models_chunk_object_model_vertices = {
ASSET_white_jungle_jungle_background_models_chunk_object_model_vertices
};

NJS_CNK_MODEL white_jungle_jungle_background_models_chunk_object_model = {
#include "assets/stg04D/white_jungle_jungle_background_models_chunk_object_model.inc"
    white_jungle_jungle_background_models_chunk_object_model_fields_0((Sint32*)&white_jungle_jungle_background_models_chunk_object_model_vertices, white_jungle_jungle_background_models_chunk_object_model_polygons)
};

NJS_CNK_OBJECT white_jungle_jungle_background_models_chunk_object = {
#include "assets/stg04D/white_jungle_jungle_background_models_chunk_object.inc"
    white_jungle_jungle_background_models_chunk_object_fields_0(&white_jungle_jungle_background_models_chunk_object_model, NULL, NULL)
};

NJS_TEXNAME white_jungle_jungle_background_models_texture_list_3_names[2] = {
#include "assets/stg04D/white_jungle_jungle_background_models_texture_list_3_names.inc"
    { white_jungle_jungle_background_models_texture_list_3_names_fields_0(white_jungle_t_junglenbg3_label) },
    { white_jungle_jungle_background_models_texture_list_3_names_fields_1(white_jungle_t_junglenbg4_label) },
};

NJS_TEXLIST white_jungle_jungle_background_models_texture_list_3 = {
#include "assets/stg04D/white_jungle_jungle_background_models_texture_list_3.inc"
    white_jungle_jungle_background_models_texture_list_3_fields_0(white_jungle_jungle_background_models_texture_list_3_names)
};

Sint16 white_jungle_jungle_background_models_chunk_model_2_polygons[472] = {
ASSET_white_jungle_jungle_background_models_chunk_model_2_polygons
};

CnkDiffuseStream58 white_jungle_jungle_background_models_chunk_model_2_vertices = {
ASSET_white_jungle_jungle_background_models_chunk_model_2_vertices
};

NJS_CNK_MODEL white_jungle_jungle_background_models_chunk_model_2 = {
#include "assets/stg04D/white_jungle_jungle_background_models_chunk_model_2.inc"
    white_jungle_jungle_background_models_chunk_model_2_fields_0((Sint32*)&white_jungle_jungle_background_models_chunk_model_2_vertices, white_jungle_jungle_background_models_chunk_model_2_polygons)
};

NJS_TEXNAME white_jungle_jungle_background_models_texture_list_4_names[3] = {
#include "assets/stg04D/white_jungle_jungle_background_models_texture_list_4_names.inc"
    { white_jungle_jungle_background_models_texture_list_4_names_fields_0(white_jungle_t_junglenbg_text) },
    { white_jungle_jungle_background_models_texture_list_4_names_fields_1(white_jungle_t_junglenbg2_label) },
    { white_jungle_jungle_background_models_texture_list_4_names_fields_2(white_jungle_jungle64_6_label) },
};

NJS_TEXLIST white_jungle_jungle_background_models_texture_list_4 = {
#include "assets/stg04D/white_jungle_jungle_background_models_texture_list_4.inc"
    white_jungle_jungle_background_models_texture_list_4_fields_0(white_jungle_jungle_background_models_texture_list_4_names)
};

Sint16 white_jungle_jungle_background_models_chunk_model_3_polygons[532] = {
ASSET_white_jungle_jungle_background_models_chunk_model_3_polygons
};

CnkDiffuseStream66 white_jungle_jungle_background_models_chunk_model_3_vertices = {
ASSET_white_jungle_jungle_background_models_chunk_model_3_vertices
};

NJS_CNK_MODEL white_jungle_jungle_background_models_chunk_model_3 = {
#include "assets/stg04D/white_jungle_jungle_background_models_chunk_model_3.inc"
    white_jungle_jungle_background_models_chunk_model_3_fields_0((Sint32*)&white_jungle_jungle_background_models_chunk_model_3_vertices, white_jungle_jungle_background_models_chunk_model_3_polygons)
};

NJS_TEXLIST *white_jungle_jungle_background_models_texture_lists_1[] = {
#include "assets/stg04D/white_jungle_jungle_background_models_texture_lists_1.inc"
    white_jungle_jungle_background_models_texture_lists_1_fields_0(&white_jungle_jungle_background_models_texture_list_4, &white_jungle_jungle_background_models_texture_list_3, &white_jungle_jungle_background_models_texture_list_2),
};

NJS_TEXLIST **white_jungle_jungle_background_models_texture_lists_2[] = { white_jungle_jungle_background_models_texture_lists_1, NULL };

char white_jungle_bgtex04_texture_name[] = {
ASSET_white_jungle_bgtex04_texture_name
};

TEX_PVMTABLE white_jungle_jungle_background_models_texture_archive_table[2] = {
    { white_jungle_bgtex04_texture_name, &white_jungle_jungle_background_models_texture_list_1 },
    { NULL, NULL },
};

NJS_MATERIAL white_jungle_jungle_background_models_materials_1[1] = {
ASSET_white_jungle_jungle_background_models_materials_1
};

Sint16 white_jungle_jungle_background_models_object_model_meshes_1_indices[6] = {
ASSET_white_jungle_jungle_background_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 white_jungle_jungle_background_models_object_model_meshes[1] = {
#include "assets/stg04D/white_jungle_jungle_background_models_object_model_meshes.inc"
    { white_jungle_jungle_background_models_object_model_meshes_fields_0(white_jungle_jungle_background_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 white_jungle_jungle_background_models_points[4] = {
ASSET_white_jungle_jungle_background_models_points
};

NJS_VECTOR white_jungle_jungle_background_models_vectors[4] = {
ASSET_white_jungle_jungle_background_models_vectors
};

NJS_MODEL white_jungle_jungle_background_models_object_model = {
#include "assets/stg04D/white_jungle_jungle_background_models_object_model.inc"
    white_jungle_jungle_background_models_object_model_fields_0(white_jungle_jungle_background_models_points, white_jungle_jungle_background_models_vectors, (NJS_MESHSET *)white_jungle_jungle_background_models_object_model_meshes, white_jungle_jungle_background_models_materials_1)
};

NJS_OBJECT white_jungle_jungle_background_models_object = {
#include "assets/stg04D/white_jungle_jungle_background_models_object.inc"
    white_jungle_jungle_background_models_object_fields_0(&white_jungle_jungle_background_models_object_model)
};

NJS_MATERIAL white_jungle_jungle_background_models_materials_2[1] = {
ASSET_white_jungle_jungle_background_models_materials_2
};

#include "assets/stg04D/basic_surface_model.inc"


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
#include <MAIN/land_palette.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/player.h>

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern NJS_MATERIAL white_jungle_jungle_background_models_materials_2[1];
extern Sint16 white_jungle_basic_surface_model_object_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 white_jungle_basic_surface_model_object_model_meshes[1];
extern NJS_POINT3 white_jungle_basic_surface_model_object_model_points[4];
extern NJS_VECTOR white_jungle_basic_surface_model_object_model_normals[4];
extern NJS_MODEL white_jungle_basic_surface_model_object_model;
extern NJS_OBJECT white_jungle_basic_surface_model_object;

Sint16 white_jungle_basic_surface_model_object_model_meshes_1_indices[6] = {
ASSET_white_jungle_basic_surface_model_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 white_jungle_basic_surface_model_object_model_meshes[1] = {
#include "assets/stg04D/white_jungle_basic_surface_model_object_model_meshes.inc"
    { white_jungle_basic_surface_model_object_model_meshes_fields_0(white_jungle_basic_surface_model_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 white_jungle_basic_surface_model_object_model_points[4] = {
ASSET_white_jungle_basic_surface_model_object_model_points
};

NJS_VECTOR white_jungle_basic_surface_model_object_model_normals[4] = {
ASSET_white_jungle_basic_surface_model_object_model_normals
};

NJS_MODEL white_jungle_basic_surface_model_object_model = {
#include "assets/stg04D/white_jungle_basic_surface_model_object_model.inc"
    white_jungle_basic_surface_model_object_model_fields_0(white_jungle_basic_surface_model_object_model_points, white_jungle_basic_surface_model_object_model_normals, (NJS_MESHSET*)&white_jungle_basic_surface_model_object_model_meshes, white_jungle_jungle_background_models_materials_2)
};

NJS_OBJECT white_jungle_basic_surface_model_object = {
#include "assets/stg04D/white_jungle_basic_surface_model_object.inc"
    white_jungle_basic_surface_model_object_fields_0(&white_jungle_basic_surface_model_object_model, NULL, NULL)
};

extern NJS_OBJECT white_jungle_jungle_background_models_object;

PL_KILLCOLLI white_jungle_basic_surface_model_kill_collision_regions[3] = {
#include "assets/stg04D/white_jungle_basic_surface_model_kill_collision_regions.inc"
    { white_jungle_basic_surface_model_kill_collision_regions_fields_0(&white_jungle_jungle_background_models_object) },
    { white_jungle_basic_surface_model_kill_collision_regions_fields_1(&white_jungle_basic_surface_model_object) },
    { white_jungle_basic_surface_model_kill_collision_regions_fields_2(NULL) },
};

LIGHT white_jungle_basic_surface_model_lights[2] = {
ASSET_white_jungle_basic_surface_model_lights
};

extern void WhiteJungleInit(void);
extern void WhiteJungleExit(void);
extern void WhiteJungleUpdateAmbientSound(task *);

SUBPRG_HEADER StageSubprogram = {
    "STG04   ", 0, { WhiteJungleInit, WhiteJungleExit, WhiteJungleUpdateAmbientSound },
};

s32 white_jungle_basic_surface_model_signed_words_1 =
ASSET_white_jungle_basic_surface_model_signed_words_1
;
s32 white_jungle_basic_surface_model_signed_words_2 =
ASSET_white_jungle_basic_surface_model_signed_words_2
;

LandPaletteRow white_jungle_basic_surface_model_land_palette_row_records[14] = {
ASSET_white_jungle_basic_surface_model_land_palette_row_records
};

NJS_POINT3 white_jungle_basic_surface_model_points_1 = {
ASSET_white_jungle_basic_surface_model_points_1
};
NJS_POINT3 white_jungle_basic_surface_model_points_2 = {
ASSET_white_jungle_basic_surface_model_points_2
};

char white_jungle_bgm_start_text[] = {
ASSET_white_jungle_bgm_start_text
};
char white_jungle_white_jungle_bmp_text[] ATTRIBUTE_ALIGN(4) = "White_Jungle.Bmp";
char white_jungle_stg04_light_bin_filename[] ATTRIBUTE_ALIGN(4) = "stg04_light.bin";
char white_jungle_w_jungl_adx_filename[] = {
ASSET_white_jungle_w_jungl_adx_filename
};
char white_jungle_bg_exec_text[] = {
ASSET_white_jungle_bg_exec_text
};
char white_jungle_stg04_fog_bin_filename[] ATTRIBUTE_ALIGN(4) = "stg04_fog.bin";
char white_jungle_mh0004_label[] ATTRIBUTE_ALIGN(4) = "mh0004";
char white_jungle_bh0004_label[] ATTRIBUTE_ALIGN(4) = "bh0004";
char white_jungle_se_ac_wj_mlt_text[] ATTRIBUTE_ALIGN(4) = "se_ac_wj.mlt";
char white_jungle_btl_wj_adx_filename[] ATTRIBUTE_ALIGN(4) = "btl_wj.adx";
