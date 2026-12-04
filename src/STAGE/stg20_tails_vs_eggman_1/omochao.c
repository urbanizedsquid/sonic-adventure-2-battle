#include "assets/stg20D/omochao_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
extern char eggman_tails_sikake_34_64_label_2[13];
extern char eggman_tails_sikake_35_32_label_2[13];
extern char eggman_tails_sikake_41_32_label_2[13];
extern NJS_TEXNAME eggman_tails_omochao_models_texture_names_1[3];
extern NJS_TEXLIST OmochaoActorTextureList;
extern Sint16 eggman_tails_omochao_models_chunk_model_1_polygon_list[190];
extern CnkNormalStream14 eggman_tails_omochao_models_vertex_list_1;
extern NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_1;
extern NJS_CNK_OBJECT omochao_chunk_object_01;
extern Sint16 eggman_tails_omochao_models_chunk_model_2_polygon_list[216];
extern CnkNormalStream16 eggman_tails_omochao_models_vertex_list_2;
extern NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_2;
extern NJS_CNK_OBJECT omochao_chunk_object_02;
extern Sint16 eggman_tails_omochao_models_chunk_model_3_polygon_list[190];
extern CnkNormalStream14 eggman_tails_omochao_models_vertex_list_3;
extern NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_3;
extern NJS_CNK_OBJECT omochao_chunk_object_03;
extern Sint16 eggman_tails_omochao_models_chunk_model_4_polygon_list[216];
extern CnkNormalStream16 eggman_tails_omochao_models_vertex_list_4;
extern NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_4;
extern NJS_CNK_OBJECT omochao_chunk_object_04;
extern Sint16 eggman_tails_omochao_models_chunk_model_5_polygon_list[46];
extern CnkNormalStream10 eggman_tails_omochao_models_vertex_list_5;
extern NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_5;
extern NJS_CNK_OBJECT omochao_chunk_object_05;
extern Sint16 eggman_tails_omochao_models_chunk_model_6_polygon_list[100];
extern CnkNormalStream11 eggman_tails_omochao_models_vertex_list_6;
extern NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_6;
extern NJS_CNK_OBJECT omochao_chunk_object_06;
extern Sint16 eggman_tails_omochao_models_chunk_model_7_polygon_list[548];
extern CnkNormalStream40 eggman_tails_omochao_models_vertex_list_7;
extern NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_7;
extern NJS_CNK_OBJECT omochao_chunk_object_07;
extern Sint16 eggman_tails_omochao_models_chunk_model_8_polygon_list[138];
extern CnkNormalStream17 eggman_tails_omochao_models_vertex_list_8;
extern NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_8;
extern NJS_CNK_OBJECT omochao_chunk_object_08;
extern Sint16 eggman_tails_omochao_models_chunk_model_9_polygon_list[194];
extern CnkNormalStream22 eggman_tails_omochao_models_vertex_list_9;
extern NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_9;
extern NJS_CNK_OBJECT omochao_chunk_object_09;

char eggman_tails_sikake_34_64_label_2[13] __attribute__((aligned(4))) = "sikake_34_64";

char eggman_tails_sikake_35_32_label_2[13] __attribute__((aligned(4))) = "sikake_35_32";

char eggman_tails_sikake_41_32_label_2[13] __attribute__((aligned(4))) = "sikake_41_32";

NJS_TEXNAME eggman_tails_omochao_models_texture_names_1[3] = {
#include "assets/stg20D/eggman_tails_omochao_models_texture_names_1.inc"
    { eggman_tails_omochao_models_texture_names_1_fields_0(eggman_tails_sikake_34_64_label_2) },
    { eggman_tails_omochao_models_texture_names_1_fields_1(eggman_tails_sikake_35_32_label_2) },
    { eggman_tails_omochao_models_texture_names_1_fields_2(eggman_tails_sikake_41_32_label_2) },
};

NJS_TEXLIST OmochaoActorTextureList = {
#include "assets/stg20D/OmochaoActorTextureList.inc"
    OmochaoActorTextureList_fields_0(eggman_tails_omochao_models_texture_names_1)
};

Sint16 eggman_tails_omochao_models_chunk_model_1_polygon_list[190] = {
ASSET_eggman_tails_omochao_models_chunk_model_1_polygon_list
};

CnkNormalStream14 eggman_tails_omochao_models_vertex_list_1 = {
ASSET_eggman_tails_omochao_models_vertex_list_1
};

NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_1 = {
#include "assets/stg20D/eggman_tails_omochao_models_chunk_model_1.inc"
    eggman_tails_omochao_models_chunk_model_1_fields_0((Sint32*)&eggman_tails_omochao_models_vertex_list_1, eggman_tails_omochao_models_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_01 = {
#include "assets/stg20D/omochao_chunk_object_01.inc"
    omochao_chunk_object_01_fields_0(&eggman_tails_omochao_models_chunk_model_1, NULL, NULL)
};

Sint16 eggman_tails_omochao_models_chunk_model_2_polygon_list[216] = {
ASSET_eggman_tails_omochao_models_chunk_model_2_polygon_list
};

CnkNormalStream16 eggman_tails_omochao_models_vertex_list_2 = {
ASSET_eggman_tails_omochao_models_vertex_list_2
};

NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_2 = {
#include "assets/stg20D/eggman_tails_omochao_models_chunk_model_2.inc"
    eggman_tails_omochao_models_chunk_model_2_fields_0((Sint32*)&eggman_tails_omochao_models_vertex_list_2, eggman_tails_omochao_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_02 = {
#include "assets/stg20D/omo/chao_chunk_object_02.inc"
    chao_chunk_object_02_fields_0(&eggman_tails_omochao_models_chunk_model_2, &omochao_chunk_object_01)
};

Sint16 eggman_tails_omochao_models_chunk_model_3_polygon_list[190] = {
ASSET_eggman_tails_omochao_models_chunk_model_3_polygon_list
};

CnkNormalStream14 eggman_tails_omochao_models_vertex_list_3 = {
ASSET_eggman_tails_omochao_models_vertex_list_3
};

NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_3 = {
#include "assets/stg20D/eggman_tails_omochao_models_chunk_model_3.inc"
    eggman_tails_omochao_models_chunk_model_3_fields_0((Sint32*)&eggman_tails_omochao_models_vertex_list_3, eggman_tails_omochao_models_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_03 = {
#include "assets/stg20D/omochao_chunk_object_03.inc"
    omochao_chunk_object_03_fields_0(&eggman_tails_omochao_models_chunk_model_3, NULL, &omochao_chunk_object_02)
};

Sint16 eggman_tails_omochao_models_chunk_model_4_polygon_list[216] = {
ASSET_eggman_tails_omochao_models_chunk_model_4_polygon_list
};

CnkNormalStream16 eggman_tails_omochao_models_vertex_list_4 = {
ASSET_eggman_tails_omochao_models_vertex_list_4
};

NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_4 = {
#include "assets/stg20D/eggman_tails_omochao_models_chunk_model_4.inc"
    eggman_tails_omochao_models_chunk_model_4_fields_0((Sint32*)&eggman_tails_omochao_models_vertex_list_4, eggman_tails_omochao_models_chunk_model_4_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_04 = {
#include "assets/stg20D/omo/chao_chunk_object_04.inc"
    chao_chunk_object_04_fields_0(&eggman_tails_omochao_models_chunk_model_4, &omochao_chunk_object_03)
};

Sint16 eggman_tails_omochao_models_chunk_model_5_polygon_list[46] = {
ASSET_eggman_tails_omochao_models_chunk_model_5_polygon_list
};

CnkNormalStream10 eggman_tails_omochao_models_vertex_list_5 = {
ASSET_eggman_tails_omochao_models_vertex_list_5
};

NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_5 = {
#include "assets/stg20D/eggman_tails_omochao_models_chunk_model_5.inc"
    eggman_tails_omochao_models_chunk_model_5_fields_0((Sint32*)&eggman_tails_omochao_models_vertex_list_5, eggman_tails_omochao_models_chunk_model_5_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_05 = {
#include "assets/stg20D/omochao_chunk_object_05.inc"
    omochao_chunk_object_05_fields_0(&eggman_tails_omochao_models_chunk_model_5, NULL, NULL)
};

Sint16 eggman_tails_omochao_models_chunk_model_6_polygon_list[100] = {
ASSET_eggman_tails_omochao_models_chunk_model_6_polygon_list
};

CnkNormalStream11 eggman_tails_omochao_models_vertex_list_6 = {
ASSET_eggman_tails_omochao_models_vertex_list_6
};

NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_6 = {
#include "assets/stg20D/eggman_tails_omochao_models_chunk_model_6.inc"
    eggman_tails_omochao_models_chunk_model_6_fields_0((Sint32*)&eggman_tails_omochao_models_vertex_list_6, eggman_tails_omochao_models_chunk_model_6_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_06 = {
#include "assets/stg20D/omochao_chunk_object_06.inc"
    omochao_chunk_object_06_fields_0(&eggman_tails_omochao_models_chunk_model_6, NULL, &omochao_chunk_object_05)
};

Sint16 eggman_tails_omochao_models_chunk_model_7_polygon_list[548] = {
ASSET_eggman_tails_omochao_models_chunk_model_7_polygon_list
};

CnkNormalStream40 eggman_tails_omochao_models_vertex_list_7 = {
ASSET_eggman_tails_omochao_models_vertex_list_7
};

NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_7 = {
#include "assets/stg20D/eggman_tails_omochao_models_chunk_model_7.inc"
    eggman_tails_omochao_models_chunk_model_7_fields_0((Sint32*)&eggman_tails_omochao_models_vertex_list_7, eggman_tails_omochao_models_chunk_model_7_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_07 = {
#include "assets/stg20D/om/ochao_chunk_object_07.inc"
    ochao_chunk_object_07_fields_0(&eggman_tails_omochao_models_chunk_model_7, &omochao_chunk_object_06, &omochao_chunk_object_04)
};

Sint16 eggman_tails_omochao_models_chunk_model_8_polygon_list[138] = {
ASSET_eggman_tails_omochao_models_chunk_model_8_polygon_list
};

CnkNormalStream17 eggman_tails_omochao_models_vertex_list_8 = {
ASSET_eggman_tails_omochao_models_vertex_list_8
};

NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_8 = {
#include "assets/stg20D/eggman_tails_omochao_models_chunk_model_8.inc"
    eggman_tails_omochao_models_chunk_model_8_fields_0((Sint32*)&eggman_tails_omochao_models_vertex_list_8, eggman_tails_omochao_models_chunk_model_8_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_08 = {
#include "assets/stg20D/omochao_chunk_object_08.inc"
    omochao_chunk_object_08_fields_0(&eggman_tails_omochao_models_chunk_model_8, NULL, &omochao_chunk_object_07)
};

Sint16 eggman_tails_omochao_models_chunk_model_9_polygon_list[194] = {
ASSET_eggman_tails_omochao_models_chunk_model_9_polygon_list
};

CnkNormalStream22 eggman_tails_omochao_models_vertex_list_9 = {
ASSET_eggman_tails_omochao_models_vertex_list_9
};

NJS_CNK_MODEL eggman_tails_omochao_models_chunk_model_9 = {
#include "assets/stg20D/eggman_tails_omochao_models_chunk_model_9.inc"
    eggman_tails_omochao_models_chunk_model_9_fields_0((Sint32*)&eggman_tails_omochao_models_vertex_list_9, eggman_tails_omochao_models_chunk_model_9_polygon_list)
};

NJS_CNK_OBJECT omochao_chunk_object_09 = {
#include "assets/stg20D/omochao_chunk_object_09.inc"
    omochao_chunk_object_09_fields_0(&eggman_tails_omochao_models_chunk_model_9, &omochao_chunk_object_08, NULL)
};

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 eggman_tails_omochao_models_points_1[14];
extern NJS_VECTOR eggman_tails_omochao_models_vectors_1[14];
extern NJS_TEX eggman_tails_omochao_models_textures_1[54];
extern GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_1[4];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_1[10];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_1_1_display_list[224];
extern GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_1[1];
extern GJS_MODEL eggman_tails_omochao_models_geometry_model_1;
extern GJS_OBJECT omochao_object_01;
extern NJS_POINT3 eggman_tails_omochao_models_points_2[16];
extern NJS_VECTOR eggman_tails_omochao_models_vectors_2[16];
extern NJS_TEX eggman_tails_omochao_models_textures_2[62];
extern GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_2[4];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_2[10];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_2_1_display_list[256];
extern GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_2[1];
extern GJS_MODEL eggman_tails_omochao_models_geometry_model_2;
extern GJS_OBJECT omochao_object_02;
extern NJS_POINT3 eggman_tails_omochao_models_points_3[14];
extern NJS_VECTOR eggman_tails_omochao_models_vectors_3[14];
extern NJS_TEX eggman_tails_omochao_models_textures_3[54];
extern GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_3[4];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_3[10];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_3_1_display_list[224];
extern GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_3[1];
extern GJS_MODEL eggman_tails_omochao_models_geometry_model_3;
extern GJS_OBJECT omochao_object_03;
extern NJS_POINT3 eggman_tails_omochao_models_points_4[16];
extern NJS_VECTOR eggman_tails_omochao_models_vectors_4[16];
extern NJS_TEX eggman_tails_omochao_models_textures_4[62];
extern GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_4[4];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_4[10];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_4_1_display_list[256];
extern GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_4[1];
extern GJS_MODEL eggman_tails_omochao_models_geometry_model_4;
extern GJS_OBJECT omochao_object_04;
extern NJS_POINT3 eggman_tails_omochao_models_points_5[10];
extern NJS_VECTOR eggman_tails_omochao_models_vectors_5[10];
extern NJS_TEX eggman_tails_omochao_models_textures_5[10];
extern GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_5[4];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_5[10];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_5_1_display_list[64];
extern GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_5[1];
extern GJS_MODEL eggman_tails_omochao_models_geometry_object_model;
extern GJS_OBJECT eggman_tails_omochao_models_geometry_object;
extern NJS_POINT3 eggman_tails_omochao_models_points_6[11];
extern NJS_VECTOR eggman_tails_omochao_models_vectors_6[11];
extern NJS_TEX eggman_tails_omochao_models_textures_6[26];
extern GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_6[4];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_6[10];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_6_1_display_list[96];
extern GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_6[1];
extern GJS_MODEL eggman_tails_omochao_models_geometry_model_6;
extern GJS_OBJECT omochao_object_05;
extern NJS_POINT3 eggman_tails_omochao_models_points_7[40];
extern NJS_VECTOR eggman_tails_omochao_models_vectors_7[40];
extern NJS_TEX eggman_tails_omochao_models_textures_7[158];
extern GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_7[4];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_7[10];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_8[2];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_9[2];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_7_1_display_list[128];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_7_2_display_list[320];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_7_3_display_list[160];
extern GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_7[3];
extern GJS_MODEL eggman_tails_omochao_models_geometry_model_7;
extern GJS_OBJECT omochao_object_06;
extern NJS_POINT3 eggman_tails_omochao_models_points_8[17];
extern NJS_VECTOR eggman_tails_omochao_models_vectors_8[17];
extern NJS_TEX eggman_tails_omochao_models_textures_8[39];
extern GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_8[4];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_10[10];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_8_1_display_list[160];
extern GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_8[1];
extern GJS_MODEL eggman_tails_omochao_models_geometry_model_8;
extern GJS_OBJECT omochao_object_07;
extern NJS_POINT3 eggman_tails_omochao_models_points_9[22];
extern NJS_VECTOR eggman_tails_omochao_models_vectors_9[22];
extern NJS_TEX eggman_tails_omochao_models_textures_9[57];
extern GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_9[4];
extern GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_11[10];
extern Uint8 eggman_tails_omochao_models_geometry_meshes_9_1_display_list[224];
extern GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_9[1];
extern GJS_MODEL eggman_tails_omochao_models_geometry_model_9;
extern GJS_OBJECT omochao_object_08;

/* positions. */
NJS_POINT3 eggman_tails_omochao_models_points_1[14] = {
ASSET_eggman_tails_omochao_models_points_1
};

/* normals. */
NJS_VECTOR eggman_tails_omochao_models_vectors_1[14] = {
ASSET_eggman_tails_omochao_models_vectors_1
};

/* colors. */
NJS_TEX eggman_tails_omochao_models_textures_1[54] = {
ASSET_eggman_tails_omochao_models_textures_1
};

/* attribute_array. */
GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_1[4] = {
#include "assets/stg20D/eggman_tails_omochao_models_vertex_arrays_1.inc"
    { eggman_tails_omochao_models_vertex_arrays_1_fields_0(eggman_tails_omochao_models_points_1) },
    { eggman_tails_omochao_models_vertex_arrays_1_fields_1(eggman_tails_omochao_models_vectors_1) },
    { eggman_tails_omochao_models_vertex_arrays_1_fields_2(eggman_tails_omochao_models_textures_1) },
    { eggman_tails_omochao_models_vertex_arrays_1_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_1[10] = {
ASSET_eggman_tails_omochao_models_geometry_materials_1
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_1_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_1_1_display_list
};

/* meshsets. */
GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_1[1] = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_meshes_1.inc"
    { eggman_tails_omochao_models_geometry_meshes_1_fields_0(eggman_tails_omochao_models_geometry_materials_1, eggman_tails_omochao_models_geometry_meshes_1_1_display_list) },
};

/* model. */
GJS_MODEL eggman_tails_omochao_models_geometry_model_1 = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_model_1.inc"
    eggman_tails_omochao_models_geometry_model_1_fields_0(eggman_tails_omochao_models_vertex_arrays_1, NULL, eggman_tails_omochao_models_geometry_meshes_1, NULL)
};

/* object. */
GJS_OBJECT omochao_object_01 = {
#include "assets/stg20D/omochao_object_01.inc"
    omochao_object_01_fields_0(&eggman_tails_omochao_models_geometry_model_1, NULL, NULL)
};

/* positions. */
NJS_POINT3 eggman_tails_omochao_models_points_2[16] = {
ASSET_eggman_tails_omochao_models_points_2
};

/* normals. */
NJS_VECTOR eggman_tails_omochao_models_vectors_2[16] = {
ASSET_eggman_tails_omochao_models_vectors_2
};

/* colors. */
NJS_TEX eggman_tails_omochao_models_textures_2[62] = {
ASSET_eggman_tails_omochao_models_textures_2
};

/* attribute_array. */
GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_2[4] = {
#include "assets/stg20D/eggman_tails_omochao_models_vertex_arrays_2.inc"
    { eggman_tails_omochao_models_vertex_arrays_2_fields_0(eggman_tails_omochao_models_points_2) },
    { eggman_tails_omochao_models_vertex_arrays_2_fields_1(eggman_tails_omochao_models_vectors_2) },
    { eggman_tails_omochao_models_vertex_arrays_2_fields_2(eggman_tails_omochao_models_textures_2) },
    { eggman_tails_omochao_models_vertex_arrays_2_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_2[10] = {
ASSET_eggman_tails_omochao_models_geometry_materials_2
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_2_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_2_1_display_list
};

/* meshsets. */
GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_2[1] = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_meshes_2.inc"
    { eggman_tails_omochao_models_geometry_meshes_2_fields_0(eggman_tails_omochao_models_geometry_materials_2, eggman_tails_omochao_models_geometry_meshes_2_1_display_list) },
};

/* model. */
GJS_MODEL eggman_tails_omochao_models_geometry_model_2 = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_model_2.inc"
    eggman_tails_omochao_models_geometry_model_2_fields_0(eggman_tails_omochao_models_vertex_arrays_2, NULL, eggman_tails_omochao_models_geometry_meshes_2, NULL)
};

/* object. */
GJS_OBJECT omochao_object_02 = {
#include "assets/stg20D/omo/chao_object_02.inc"
    chao_object_02_fields_0(&eggman_tails_omochao_models_geometry_model_2, &omochao_object_01)
};

/* positions. */
NJS_POINT3 eggman_tails_omochao_models_points_3[14] = {
ASSET_eggman_tails_omochao_models_points_3
};

/* normals. */
NJS_VECTOR eggman_tails_omochao_models_vectors_3[14] = {
ASSET_eggman_tails_omochao_models_vectors_3
};

/* colors. */
NJS_TEX eggman_tails_omochao_models_textures_3[54] = {
ASSET_eggman_tails_omochao_models_textures_3
};

/* attribute_array. */
GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_3[4] = {
#include "assets/stg20D/eggman_tails_omochao_models_vertex_arrays_3.inc"
    { eggman_tails_omochao_models_vertex_arrays_3_fields_0(eggman_tails_omochao_models_points_3) },
    { eggman_tails_omochao_models_vertex_arrays_3_fields_1(eggman_tails_omochao_models_vectors_3) },
    { eggman_tails_omochao_models_vertex_arrays_3_fields_2(eggman_tails_omochao_models_textures_3) },
    { eggman_tails_omochao_models_vertex_arrays_3_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_3[10] = {
ASSET_eggman_tails_omochao_models_geometry_materials_3
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_3_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_3_1_display_list
};

/* meshsets. */
GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_3[1] = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_meshes_3.inc"
    { eggman_tails_omochao_models_geometry_meshes_3_fields_0(eggman_tails_omochao_models_geometry_materials_3, eggman_tails_omochao_models_geometry_meshes_3_1_display_list) },
};

/* model. */
GJS_MODEL eggman_tails_omochao_models_geometry_model_3 = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_model_3.inc"
    eggman_tails_omochao_models_geometry_model_3_fields_0(eggman_tails_omochao_models_vertex_arrays_3, NULL, eggman_tails_omochao_models_geometry_meshes_3, NULL)
};

/* object. */
GJS_OBJECT omochao_object_03 = {
#include "assets/stg20D/omochao_object_03.inc"
    omochao_object_03_fields_0(&eggman_tails_omochao_models_geometry_model_3, NULL, &omochao_object_02)
};

/* positions. */
NJS_POINT3 eggman_tails_omochao_models_points_4[16] = {
ASSET_eggman_tails_omochao_models_points_4
};

/* normals. */
NJS_VECTOR eggman_tails_omochao_models_vectors_4[16] = {
ASSET_eggman_tails_omochao_models_vectors_4
};

/* colors. */
NJS_TEX eggman_tails_omochao_models_textures_4[62] = {
ASSET_eggman_tails_omochao_models_textures_4
};

/* attribute_array. */
GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_4[4] = {
#include "assets/stg20D/eggman_tails_omochao_models_vertex_arrays_4.inc"
    { eggman_tails_omochao_models_vertex_arrays_4_fields_0(eggman_tails_omochao_models_points_4) },
    { eggman_tails_omochao_models_vertex_arrays_4_fields_1(eggman_tails_omochao_models_vectors_4) },
    { eggman_tails_omochao_models_vertex_arrays_4_fields_2(eggman_tails_omochao_models_textures_4) },
    { eggman_tails_omochao_models_vertex_arrays_4_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_4[10] = {
ASSET_eggman_tails_omochao_models_geometry_materials_4
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_4_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_4_1_display_list
};

/* meshsets. */
GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_4[1] = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_meshes_4.inc"
    { eggman_tails_omochao_models_geometry_meshes_4_fields_0(eggman_tails_omochao_models_geometry_materials_4, eggman_tails_omochao_models_geometry_meshes_4_1_display_list) },
};

/* model. */
GJS_MODEL eggman_tails_omochao_models_geometry_model_4 = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_model_4.inc"
    eggman_tails_omochao_models_geometry_model_4_fields_0(eggman_tails_omochao_models_vertex_arrays_4, NULL, eggman_tails_omochao_models_geometry_meshes_4, NULL)
};

/* object. */
GJS_OBJECT omochao_object_04 = {
#include "assets/stg20D/omo/chao_object_04.inc"
    chao_object_04_fields_0(&eggman_tails_omochao_models_geometry_model_4, &omochao_object_03)
};

/* positions. */
NJS_POINT3 eggman_tails_omochao_models_points_5[10] = {
ASSET_eggman_tails_omochao_models_points_5
};

/* normals. */
NJS_VECTOR eggman_tails_omochao_models_vectors_5[10] = {
ASSET_eggman_tails_omochao_models_vectors_5
};

/* colors. */
NJS_TEX eggman_tails_omochao_models_textures_5[10] = {
ASSET_eggman_tails_omochao_models_textures_5
};

/* attribute_array. */
GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_5[4] = {
#include "assets/stg20D/eggman_tails_omochao_models_vertex_arrays_5.inc"
    { eggman_tails_omochao_models_vertex_arrays_5_fields_0(eggman_tails_omochao_models_points_5) },
    { eggman_tails_omochao_models_vertex_arrays_5_fields_1(eggman_tails_omochao_models_vectors_5) },
    { eggman_tails_omochao_models_vertex_arrays_5_fields_2(eggman_tails_omochao_models_textures_5) },
    { eggman_tails_omochao_models_vertex_arrays_5_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_5[10] = {
ASSET_eggman_tails_omochao_models_geometry_materials_5
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_5_1_display_list
};

/* meshsets. */
GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_5[1] = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_meshes_5.inc"
    { eggman_tails_omochao_models_geometry_meshes_5_fields_0(eggman_tails_omochao_models_geometry_materials_5, eggman_tails_omochao_models_geometry_meshes_5_1_display_list) },
};

/* model. */
GJS_MODEL eggman_tails_omochao_models_geometry_object_model = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_object_model.inc"
    eggman_tails_omochao_models_geometry_object_model_fields_0(eggman_tails_omochao_models_vertex_arrays_5, NULL, NULL, eggman_tails_omochao_models_geometry_meshes_5)
};

/* object. */
GJS_OBJECT eggman_tails_omochao_models_geometry_object = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_object.inc"
    eggman_tails_omochao_models_geometry_object_fields_0(&eggman_tails_omochao_models_geometry_object_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 eggman_tails_omochao_models_points_6[11] = {
ASSET_eggman_tails_omochao_models_points_6
};

/* normals. */
NJS_VECTOR eggman_tails_omochao_models_vectors_6[11] = {
ASSET_eggman_tails_omochao_models_vectors_6
};

/* colors. */
NJS_TEX eggman_tails_omochao_models_textures_6[26] = {
ASSET_eggman_tails_omochao_models_textures_6
};

/* attribute_array. */
GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_6[4] = {
#include "assets/stg20D/eggman_tails_omochao_models_vertex_arrays_6.inc"
    { eggman_tails_omochao_models_vertex_arrays_6_fields_0(eggman_tails_omochao_models_points_6) },
    { eggman_tails_omochao_models_vertex_arrays_6_fields_1(eggman_tails_omochao_models_vectors_6) },
    { eggman_tails_omochao_models_vertex_arrays_6_fields_2(eggman_tails_omochao_models_textures_6) },
    { eggman_tails_omochao_models_vertex_arrays_6_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_6[10] = {
ASSET_eggman_tails_omochao_models_geometry_materials_6
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_6_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_6_1_display_list
};

/* meshsets. */
GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_6[1] = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_meshes_6.inc"
    { eggman_tails_omochao_models_geometry_meshes_6_fields_0(eggman_tails_omochao_models_geometry_materials_6, eggman_tails_omochao_models_geometry_meshes_6_1_display_list) },
};

/* model. */
GJS_MODEL eggman_tails_omochao_models_geometry_model_6 = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_model_6.inc"
    eggman_tails_omochao_models_geometry_model_6_fields_0(eggman_tails_omochao_models_vertex_arrays_6, NULL, eggman_tails_omochao_models_geometry_meshes_6, NULL)
};

/* object. */
GJS_OBJECT omochao_object_05 = {
#include "assets/stg20D/omochao_object_05.inc"
    omochao_object_05_fields_0(&eggman_tails_omochao_models_geometry_model_6, NULL, &eggman_tails_omochao_models_geometry_object)
};

/* positions. */
NJS_POINT3 eggman_tails_omochao_models_points_7[40] = {
ASSET_eggman_tails_omochao_models_points_7
};

/* normals. */
NJS_VECTOR eggman_tails_omochao_models_vectors_7[40] = {
ASSET_eggman_tails_omochao_models_vectors_7
};

/* colors. */
NJS_TEX eggman_tails_omochao_models_textures_7[158] = {
ASSET_eggman_tails_omochao_models_textures_7
};

/* attribute_array. */
GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_7[4] = {
#include "assets/stg20D/eggman_tails_omochao_models_vertex_arrays_7.inc"
    { eggman_tails_omochao_models_vertex_arrays_7_fields_0(eggman_tails_omochao_models_points_7) },
    { eggman_tails_omochao_models_vertex_arrays_7_fields_1(eggman_tails_omochao_models_vectors_7) },
    { eggman_tails_omochao_models_vertex_arrays_7_fields_2(eggman_tails_omochao_models_textures_7) },
    { eggman_tails_omochao_models_vertex_arrays_7_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_7[10] = {
ASSET_eggman_tails_omochao_models_geometry_materials_7
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_8[2] = {
ASSET_eggman_tails_omochao_models_geometry_materials_8
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_9[2] = {
ASSET_eggman_tails_omochao_models_geometry_materials_9
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_7_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_7_1_display_list
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_7_2_display_list[320] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_7_2_display_list
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_7_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_7_3_display_list
};

/* meshsets. */
GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_7[3] = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_meshes_7.inc"
    { eggman_tails_omochao_models_geometry_meshes_7_fields_0(eggman_tails_omochao_models_geometry_materials_7, eggman_tails_omochao_models_geometry_meshes_7_1_display_list) },
    { eggman_tails_omochao_models_geometry_meshes_7_fields_1(eggman_tails_omochao_models_geometry_materials_8, eggman_tails_omochao_models_geometry_meshes_7_2_display_list) },
    { eggman_tails_omochao_models_geometry_meshes_7_fields_2(eggman_tails_omochao_models_geometry_materials_9, eggman_tails_omochao_models_geometry_meshes_7_3_display_list) },
};

/* model. */
GJS_MODEL eggman_tails_omochao_models_geometry_model_7 = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_model_7.inc"
    eggman_tails_omochao_models_geometry_model_7_fields_0(eggman_tails_omochao_models_vertex_arrays_7, NULL, eggman_tails_omochao_models_geometry_meshes_7, NULL)
};

/* object. */
GJS_OBJECT omochao_object_06 = {
#include "assets/stg20D/omo/chao_object_06.inc"
    chao_object_06_fields_0(&eggman_tails_omochao_models_geometry_model_7, &omochao_object_05, &omochao_object_04)
};

/* positions. */
NJS_POINT3 eggman_tails_omochao_models_points_8[17] = {
ASSET_eggman_tails_omochao_models_points_8
};

/* normals. */
NJS_VECTOR eggman_tails_omochao_models_vectors_8[17] = {
ASSET_eggman_tails_omochao_models_vectors_8
};

/* colors. */
NJS_TEX eggman_tails_omochao_models_textures_8[39] = {
ASSET_eggman_tails_omochao_models_textures_8
};

/* attribute_array. */
GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_8[4] = {
#include "assets/stg20D/eggman_tails_omochao_models_vertex_arrays_8.inc"
    { eggman_tails_omochao_models_vertex_arrays_8_fields_0(eggman_tails_omochao_models_points_8) },
    { eggman_tails_omochao_models_vertex_arrays_8_fields_1(eggman_tails_omochao_models_vectors_8) },
    { eggman_tails_omochao_models_vertex_arrays_8_fields_2(eggman_tails_omochao_models_textures_8) },
    { eggman_tails_omochao_models_vertex_arrays_8_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_10[10] = {
ASSET_eggman_tails_omochao_models_geometry_materials_10
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_8_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_8_1_display_list
};

/* meshsets. */
GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_8[1] = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_meshes_8.inc"
    { eggman_tails_omochao_models_geometry_meshes_8_fields_0(eggman_tails_omochao_models_geometry_materials_10, eggman_tails_omochao_models_geometry_meshes_8_1_display_list) },
};

/* model. */
GJS_MODEL eggman_tails_omochao_models_geometry_model_8 = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_model_8.inc"
    eggman_tails_omochao_models_geometry_model_8_fields_0(eggman_tails_omochao_models_vertex_arrays_8, NULL, eggman_tails_omochao_models_geometry_meshes_8, NULL)
};

/* object. */
GJS_OBJECT omochao_object_07 = {
#include "assets/stg20D/omochao_object_07.inc"
    omochao_object_07_fields_0(&eggman_tails_omochao_models_geometry_model_8, NULL, &omochao_object_06)
};

/* positions. */
NJS_POINT3 eggman_tails_omochao_models_points_9[22] = {
ASSET_eggman_tails_omochao_models_points_9
};

/* normals. */
NJS_VECTOR eggman_tails_omochao_models_vectors_9[22] = {
ASSET_eggman_tails_omochao_models_vectors_9
};

/* colors. */
NJS_TEX eggman_tails_omochao_models_textures_9[57] = {
ASSET_eggman_tails_omochao_models_textures_9
};

/* attribute_array. */
GJS_ARRAY eggman_tails_omochao_models_vertex_arrays_9[4] = {
#include "assets/stg20D/eggman_tails_omochao_models_vertex_arrays_9.inc"
    { eggman_tails_omochao_models_vertex_arrays_9_fields_0(eggman_tails_omochao_models_points_9) },
    { eggman_tails_omochao_models_vertex_arrays_9_fields_1(eggman_tails_omochao_models_vectors_9) },
    { eggman_tails_omochao_models_vertex_arrays_9_fields_2(eggman_tails_omochao_models_textures_9) },
    { eggman_tails_omochao_models_vertex_arrays_9_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL eggman_tails_omochao_models_geometry_materials_11[10] = {
ASSET_eggman_tails_omochao_models_geometry_materials_11
};

/* gx_displaylist. */
Uint8 eggman_tails_omochao_models_geometry_meshes_9_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_eggman_tails_omochao_models_geometry_meshes_9_1_display_list
};

/* meshsets. */
GJS_MESHSET eggman_tails_omochao_models_geometry_meshes_9[1] = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_meshes_9.inc"
    { eggman_tails_omochao_models_geometry_meshes_9_fields_0(eggman_tails_omochao_models_geometry_materials_11, eggman_tails_omochao_models_geometry_meshes_9_1_display_list) },
};

/* model. */
GJS_MODEL eggman_tails_omochao_models_geometry_model_9 = {
#include "assets/stg20D/eggman_tails_omochao_models_geometry_model_9.inc"
    eggman_tails_omochao_models_geometry_model_9_fields_0(eggman_tails_omochao_models_vertex_arrays_9, NULL, eggman_tails_omochao_models_geometry_meshes_9, NULL)
};

/* object. */
GJS_OBJECT omochao_object_08 = {
#include "assets/stg20D/omochao_object_08.inc"
    omochao_object_08_fields_0(&eggman_tails_omochao_models_geometry_model_9, &omochao_object_07, NULL)
};

Float omochao_float_01 =
ASSET_omochao_float_01
;

Float omochao_float_02 =
ASSET_omochao_float_02
;

Float omochao_float_03 =
ASSET_omochao_float_03
;

Uint32 omochao_unsigned_word_01 =
ASSET_omochao_unsigned_word_01
;

Uint32 omochao_unsigned_word_02 =
ASSET_omochao_unsigned_word_02
;

Uint32 omochao_unsigned_word_03 =
ASSET_omochao_unsigned_word_03
;

Uint32 omochao_unsigned_word_04 =
ASSET_omochao_unsigned_word_04
;

Float omochao_float_04 =
ASSET_omochao_float_04
;

Float omochao_float_05 =
ASSET_omochao_float_05
;

Float omochao_float_06 =
ASSET_omochao_float_06
;

Float omochao_float_07 =
ASSET_omochao_float_07
;

#include "samt/sonic/c_colli/ccl_info.h"
/* Original mutable ribbon parameters; the texture-list member is identified by its relocation. */
typedef struct ActorRibbonConfig {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
#include <common/model_render_info.h>
extern NJS_TEXLIST eggman_tails_item_icon_and_particle_models_texture_list_3;
#include <MAIN/particle_textures_api.h>
char eggman_tails_sikake_24_64_label_2[13] __attribute__((aligned(4))) = "sikake_24_64";
NJS_TEXNAME eggman_tails_omochao_models_texture_list_names[1] = {
#include "assets/stg20D/eggman_tails_omochao_models_texture_list_names.inc"
    { eggman_tails_omochao_models_texture_list_names_fields_0(eggman_tails_sikake_24_64_label_2) },
};
NJS_TEXLIST eggman_tails_omochao_models_texture_list = {
#include "assets/stg20D/eggman_tails_omochao_models_texture_list.inc"
    eggman_tails_omochao_models_texture_list_fields_0(eggman_tails_omochao_models_texture_list_names)
};
ActorRibbonConfig omochao_ribbon_config = {
#include "assets/stg20D/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&eggman_tails_omochao_models_texture_list)
};
NJS_TEXLIST *eggman_tails_omochao_models_texture_lists[5] = {
#include "assets/stg20D/eggman_tails_omochao_models_texture_lists.inc"
    eggman_tails_omochao_models_texture_lists_fields_0(&OmochaoActorTextureList, &eggman_tails_item_icon_and_particle_models_texture_list_3, &al_fast_animated_particle_textures, &eggman_tails_omochao_models_texture_list),
};
ModelRenderInfo omochao_render_bindings[9] = {
#include "assets/stg20D/omochao_word_values.inc"
    { omochao_word_values_fields_0(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_1(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_2(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_3(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_4(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_5(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_6(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_7(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_8(&OmochaoActorTextureList, NULL) },
};
Sint32 omochao_signed_word_01=-1;
Sint32 omochao_signed_word_02=-1;
char eggman_tails_mhsys_text[6] __attribute__((aligned(4)))="mhsys";
Sint32 omochao_signed_word_03[2]={
ASSET_omochao_signed_word_03
};
Uint32 omochao_signed_word_04=1;
Uint32 omochao_signed_word_05=5;
Float omochao_float_08=
ASSET_omochao_float_08
;
/* The original Shift-JIS dialogue occupies a 40-byte buffer, including its terminator. */
char omochao_characters_01[40] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
Float omochao_float_09=
ASSET_omochao_float_09
;
CCL_INFO omochao_collision_shapes_01[2] = {
ASSET_omochao_collision_shapes_01
};
CCL_INFO omochao_collision_shapes_02[2] = {
ASSET_omochao_collision_shapes_02
};
CCL_INFO omochao_collision_shapes_03[1] = {
ASSET_omochao_collision_shapes_03
};
CCL_INFO omochao_collision_shapes_04[1] = {
ASSET_omochao_collision_shapes_04
};
Uint32 omochao_unsigned_word_05=
ASSET_omochao_unsigned_word_05
;



/* Omochao fallback dialogue text. */
char omochao_characters_02[] =
    "\x82\xDE\x82\xD3\x82\xD3\x82\xA3\x0A\x81\x69\x89\xF0\x90\xE0\x81\x46\x08\x66\x66\x38\x30\x38\x30\x83\x65\x08\x70\x30\x83\x4C\x08\x70\x31\x83\x58\x08\x70\x32\x83\x67\x08\x72\x82\xAA\x82\xC8\x82\xA2\x08\x38\x30\x66\x66\x38\x30\x83\x66\x08\x72\x83\x41\x83\x8B\x81\x6A";
/** Omochao follows players to offer hints and reacts to being carried, thrown, or hit. */
#include "common/omochao.h"


void *OpenStageOffsetFile(const char *, s32 *);
extern char eggman_tails_mhsys_text[];

#include <common/stage_dialog_bank.h>

const char *GetOmochaoMessageText(s32 index) {
    if(index >= 0 && index < omochao_signed_word_01)
        return (const char *)(uintptr_t)((const unsigned int *)OmochaoLongMessageTable)[index];
    return 0;
}
void FreeStageDialogBanks(void) {
    if (OmochaoLongMessageTable) {
        syFree(OmochaoLongMessageTable);
        OmochaoLongMessageTable=0;
        omochao_signed_word_01=-1;
    }
    if (OmochaoShortMessageTable) {
        syFree(OmochaoShortMessageTable);
        OmochaoShortMessageTable=0;
        omochao_signed_word_02=-1;
    }
}
int LoadStageDialogBanks(const char*filename) {
    if (OmochaoLongMessageTable||OmochaoShortMessageTable)return -1;
    OmochaoLongMessageTable=OpenStageOffsetFile(filename, &omochao_signed_word_01);
    OmochaoShortMessageTable=OpenStageOffsetFile(eggman_tails_mhsys_text, &omochao_signed_word_02);
    if (OmochaoLongMessageTable&&OmochaoShortMessageTable)return omochao_signed_word_01+omochao_signed_word_02;
    FreeStageDialogBanks();
    return -1;
}
void SetRelLocal(s32 index, s32 value) {
    if (index<2&&value<4)omochao_signed_word_03[index]=value;
}


/* One physical Omochao implementation: Native module13 whole-TU cohort or existing generic family.
 * Existing family-only historical08/16 artifacts remain unchanged; new13 helpers are clean.
 * Shared06/07 are defined once below, in this file, preserving emitted function order. */
#include "common/omochao.h"
/* The drawing code uses an aligned workspace for its matrices. */


#define ACTOR(tp) ((OMOCHAO_WORK *)(tp)->awp)
#define ACTOR_GAME_PLAYER (*(const s8 *)&sa2GameState.languageAndSystemBytes[1])
#define ACTOR_GAME_FLAG37 (sa2GameState.timeStopMask)
#define ACTOR_GAME_FLAG42 (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4])
#define ACTOR_GAME_FRAME (sa2GameState.stageFrameCount)
#define RandomFloat() (3.0517578e-05f * (f32)rand())
#define VECTOR_SUB(dst,a,b) do { f32 *d=(f32 *)(dst); const f32 *x=(const f32 *)(a), *y=(const f32 *)(b); *d++=*x++-*y++; *d++=*x++-*y++; *d=*x-*y; } while (0)
#define VECTOR_SCALE(dst,k) do { f32 *d=(f32 *)(dst); *d++ *= (k); *d++ *= (k); *d *= (k); } while (0)
#define VECTOR_ADD(dst,a) do { f32 *d=(f32 *)(dst); const f32 *x=(const f32 *)(a); *d++ += *x++; *d++ += *x++; *d += *x; } while (0)
#define VecScaleValue(dst,k) do { f32 *d=(f32 *)(dst); f32 scale=(k); *d++*=scale; *d++*=scale; *d*=scale; } while (0)
#define VecSum(dst,a,b) do { f32 *d=(f32 *)(dst); const f32 *x=(const f32 *)(a), *y=(const f32 *)(b); *d++=*x+++*y++; *d++=*x+++*y++; *d=*x+*y; } while (0)
#define ZERO(v) do { (v).x=0.0f; (v).y=0.0f; (v).z=0.0f; } while (0)
#define ROTATE_OBJECT(obj) do { njTranslateEx(&(obj).pos); njRotateEx((const Angle3 *)(obj).ang,0); } while (0)
#define ROTATE_CHUNK_OBJECT(obj) do { njTranslateEx(&(obj).pos); njRotateEx(&(obj).ang,0); } while (0)
#define RandomLateral() (6.0f*(RandomFloat()-0.5f))
#define SortedIndexedActor(tp) ((OMOCHAO_WORK *)((u32)(tp)->awp + 4*CurrentCameraNumber))
typedef union {
    u32 argb;
    struct {
        u8 a;
        u8 r;
        u8 g;
        u8 b;
    }
    channels;
}
Color;
task *PlayRandomOmochaoMessage(s32 index,task **out)
{
    index+=(int)((100.0f)*((3.0517578e-05f)*(float)rand()))%4;
    if(GetActiveMessageTask()&&(!out||!*out))return 0;
    if(index<(s32)omochao_signed_word_02)
    return CreateOwnedMessageWindowWithSoundBase((s32)omochao_signed_word_05,OmochaoShortMessageTable[index],120,ACTOR_GAME_PLAYER,out,0);
    else
    return CreateOwnedMessageWindow((s32)omochao_signed_word_04,omochao_characters_01,120,0,out);
}

task *PlayOmochaoMessage(s32 index,task **out)
{
    if(index<(s32)omochao_signed_word_02)
    return CreateOwnedMessageWindowWithSoundBase((s32)omochao_signed_word_05,OmochaoShortMessageTable[index],120,ACTOR_GAME_PLAYER,out,0);
    else
    return CreateOwnedMessageWindow((s32)omochao_signed_word_04,omochao_characters_01,120,0,out);
}

task *LimitOmochaoRotation(task *tp,const Angle3 *reference)
{
    taskwk *work=tp->twp;
    s16 delta;
    delta=(s16)((u32)work->ang.x-(u32)reference->x)/3;
    if(delta>1456)delta=1456;
    if(delta<-1456)delta=-1456;
    work->ang.x=reference->x+delta;
    delta=(s16)((u32)work->ang.y-(u32)reference->y)/3;
    if(delta>1092)delta=1092;
    if(delta<-1092)delta=-1092;
    work->ang.y=reference->y+delta;
    delta=(s16)((u32)work->ang.z-(u32)reference->z)/8;
    if(delta>364)delta=364;
    if(delta<-364)delta=-364;
    work->ang.z=reference->z+delta;
    return tp;
}
/** Estimate the player's future position from two history samples for Omochao's flight target. */
void PredictOmochaoPlayerPosition(s32 player,NJS_POINT3 *position,NJS_VECTOR *direction)
{
    NJS_POINT3 older;
    NJS_POINT3 recent;
    NJS_VECTOR offset;
    if(GetPlayerTransformHistory(player,18,&older,0)&&GetPlayerTransformHistory(player,3,&recent,0)) {
        VECTOR_SUB(&offset,&recent,&older);
        VECTOR_SCALE(&offset,0.06666667f);
        offset.y*=0.9f;
        if(direction)*direction=offset;
        VECTOR_SCALE(&offset,21.0f);
        VECTOR_ADD(&offset,&recent);
        *position=offset;
    } else if(playertwp[player]) {
        direction->x=0.0f;
        direction->y=0.0f;
        direction->z=0.0f;
        *position=playertwp[player]->pos;
    } else {
        direction->x=0.0f;
        direction->y=0.0f;
        direction->z=0.0f;
        *position=*direction;
    }
}
/** Pick a new target around the player, leaving extra clearance for mechs. */
void SetOmochaoFollowOffset(task *tp,NJS_POINT3 *position,NJS_VECTOR *direction)
{
    struct {
        taskwk *work;
        NJS_POINT3 *position;
    }
    transform;
    NJS_POINT3 offset;
    transform.work=tp->twp;
    transform.position=position;
    if(GetPlayerCharacter(ACTOR(tp)->player)==7 || GetPlayerCharacter(ACTOR(tp)->player)==6) {
        offset.x=25.0f+5.0f*(3.0517578e-05f*(float)rand());
        offset.y=30.0f+3.0517578e-05f*(float)rand();
        offset.z=0.0f;
    } else {
        offset.x=12.0f+5.0f*(3.0517578e-05f*(float)rand());
        offset.y=13.0f+3.0517578e-05f*(float)rand();
        offset.z=0.0f;
    }
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateV(0,transform.position);
    njRotateY(0,transform.work->wtimer);
    njCalcPoint(0,&offset,&ACTOR(tp)->position);
    njPopMatrix(1);
    transform.work->wtimer+=0x8800;
    ACTOR(tp)->followPosition=*transform.position;
}
/** Limit the flight turn and bank the body toward the new heading. */
void SteerOmochaoTowardTarget(task *task)
{
    motionwk *motion=(motionwk*)task->mwp;
    taskwk *work=task->twp;
    NJS_VECTOR direction;
    float length;
    float horizontal_speed_squared=motion->spd.x*motion->spd.x + motion->spd.z*motion->spd.z;
    if(horizontal_speed_squared > 0.0001f) {
        int desired_angle;
        int current_angle;
        s16 change;
        s16 bank;
        VECTOR_SUB(&direction,&((OMOCHAO_WORK*)task->awp)->position,&work->pos);
        desired_angle=(int)(10430.38043493439*atan2f(direction.x,direction.z));
        current_angle=(int)(10430.38043493439*atan2f(motion->spd.x,motion->spd.z));
        change=desired_angle-current_angle;
        if(change>((int)omochao_unsigned_word_05) || change< -((int)omochao_unsigned_word_05)) {
            if(change>((int)omochao_unsigned_word_05)) change=((int)omochao_unsigned_word_05);
            if(change< -((int)omochao_unsigned_word_05)) change=-((int)omochao_unsigned_word_05);
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0,current_angle+change-desired_angle);
            njCalcVector(0,&direction,&direction);
            njPopMatrix(1);
        }
        work->ang.z=-change/5;
        bank=work->ang.z;
        if(bank>0x1555) bank=0x1555;
        if(bank< -0x1555) bank=-0x1555;
        work->ang.z=bank;
    }  else {
        float bank;
        VECTOR_SUB(&direction,&((OMOCHAO_WORK*)task->awp)->position,&work->pos);
        bank=(s16)(u16)work->ang.z;
        bank*=0.97f;
        work->ang.z=(s16)bank;
    }
    length=njScalor(&direction);
    if(length>0.0001f) {
        float factor=((OMOCHAO_WORK*)task->awp)->acceleration/length;
        VecScaleValue(&direction,factor);
        VECTOR_ADD(&motion->spd,&direction);
    }
}
/* Shared ordinary Omochao movement/state bodies. Included once in the owning
 * whole TU after canonical types and explicit module bindings. No new TU or
 * linker boundaries; current common family uses the default nominal query. */
/** Refresh Omochao's target as the player moves, slowing near the target and speeding up when left behind. */
void UpdateOmochaoFollow(task *task)
{
    motionwk *motion=(motionwk*)task->mwp;
    taskwk *work=task->twp;
    NJS_VECTOR path_position;
    NJS_VECTOR path_velocity;
    NJS_VECTOR next_position;
    NJS_VECTOR offset;
    float progress;
    PredictOmochaoPlayerPosition(((OMOCHAO_WORK*)task->awp)->player,&path_position,&path_velocity);
    if(work->smode&2) {
        float next_distance;
        ((OMOCHAO_FORCE *)task->fwp)->flags |= 0x8000;
        VecSum(&next_position,&motion->spd,&work->pos);
        progress=njDistanceP2P(&work->pos,&((OMOCHAO_WORK*)task->awp)->position);
        next_distance=-njDistanceP2P(&next_position,&((OMOCHAO_WORK*)task->awp)->position);
        progress=next_distance+progress;
        if(work->btimer) {
            ((OMOCHAO_WORK*)task->awp)->acceleration+=omochao_float_01;
            --work->btimer;
        }
        if(progress<omochao_float_02 && RandomFloat()<0.1f && work->btimer==0)
        work->btimer=(int)(8.0f*RandomFloat())+6;
        SteerOmochaoTowardTarget(task);
        ((OMOCHAO_WORK*)task->awp)->acceleration*=omochao_float_03;
        if(work->smode&1) {
            float distance;
            if(njDistanceP2P(&((OMOCHAO_WORK*)task->awp)->followPosition,&path_position)>28.0f)
            SetOmochaoFollowOffset(task,&path_position,&path_velocity);
            distance=njDistanceP2P(&((OMOCHAO_WORK*)task->awp)->position,&work->pos);
            if(distance<8.0f || ACTOR_GAME_FRAME%200==0) {
                SetOmochaoFollowOffset(task,&path_position,&path_velocity);
            }  else {
                VECTOR_SCALE(&motion->spd,0.99f);
                if(distance<18.0f) {
                    distance=njScalor(&motion->spd);
                    if(distance>0.8f) {
                        distance=0.95f;
                        VECTOR_SCALE(&motion->spd,0.95f);
                        work->btimer=0;
                    }
                }
                offset=path_velocity;
                VECTOR_SCALE(&offset,0.87f);
                if(work->btimer==0 && distance>35.0f) work->btimer=1;
                VECTOR_ADD(&work->pos,&offset);
                if(distance>110.0f) {
                    float length;
                    VECTOR_SUB(&offset,&work->pos,&((OMOCHAO_WORK*)task->awp)->position);
                    length=110.0f/njScalor(&offset);
                    VECTOR_SCALE(&offset,length);
                    VecSum(&work->pos,&offset,&((OMOCHAO_WORK*)task->awp)->position);
                }
            }
        }
    }  else {
        ((OMOCHAO_FORCE *)task->fwp)->flags &= ~0x8000;
        work->smode &= ~1;
    }
    if(RandomFloat()<0.3f && njScalor(&motion->spd)>0.4f) {
        if(!(work->scl.y>=1.0f)) {
            AL_PARTICLE_GC *particle;
            Color color;
            NJS_VECTOR position=work->pos;
            NJS_VECTOR velocity;
            float random_component;
            position.y+=4.5f+6.0f*(RandomFloat()-0.5f);
            velocity.x=0.2f*motion->spd.x+0.2f*(RandomFloat()-0.5f);
            random_component=0.13f+0.2f*(RandomFloat()-0.5f);
            velocity.y=0.1f*motion->spd.y+random_component;
            velocity.z=0.2f*motion->spd.z+0.2f*(RandomFloat()-0.5f);
            random_component=RandomFloat();
            random_component=0.2f+0.2f*random_component;
            /* The canonical API returns an opaque view of the allocated AL particle. */
            particle=(AL_PARTICLE_GC*)CreateSparkParticle(&position,&velocity,random_component);
            if(particle) {
                color.channels.a=255;
                color.channels.r=RandomFloat()>0.5f?255:224;
                color.channels.g=RandomFloat()>0.5f?255:224;
                color.channels.b=RandomFloat()>0.5f?255:224;
                particle->color=color.argb;
            }
        }
    }
}
/** Offer hints at player contact and manage following, carried dialogue, and recovery from hits. */
void ObjectMsgerExec(task *tp)
{
    motionwk *move=(motionwk*)tp->mwp;
    taskwk *work=tp->twp;
    Angle3 oldAngle;
    f32 distance;
    NJS_VECTOR zero0;
    NJS_VECTOR offset;
    NJS_VECTOR relative;
    struct {
        f32 x;
        f32 z;
        f32 scaledAngle;
    }
    orientation;
    NJS_VECTOR zero1;
    NJS_VECTOR zero2;
    NJS_VECTOR zero3;
    struct {
        Angle change;
        Angle targetHeading;
        s16 pitch;
        f32 scaledHeading;
        u32 angleDifference;
    }
    heading;
    OMOCHAO_REGION region;
    struct {
        task *player;
    }
    participant;
    s32 turning;
    s32 index;
    s32 attached;
    struct {
        s32 playerHit;
        s32 hit;
    }
    checks;
    if(!tp->work.l&&CheckRangeOut(tp))return;
    oldAngle=work->ang;
    if(!ACTOR_GAME_FLAG37) {
        if(!GetActiveMessageTask()) {
            if(ACTOR(tp)->dialogueIdle<600)++ACTOR(tp)->dialogueIdle;
        } else ACTOR(tp)->dialogueIdle=0;
        distance=njDistanceP2P(&ACTOR(tp)->initialPosition,&work->pos);
        if(!(work->smode&4)) {
            if(!(work->flag&0x8000)&&distance>400.0f)ACTOR(tp)->offscreenCounter+=3;
            else ACTOR(tp)->offscreenCounter=0;
        } else if(!(work->flag&0x8000)&&distance>100.0f)ACTOR(tp)->offscreenCounter+=2;
        else if(work->mode==1)++ACTOR(tp)->offscreenCounter;
        else ACTOR(tp)->offscreenCounter=0;
        if(ACTOR(tp)->offscreenCounter>3000) {
            work->ang.y+=1092;
            work->pos.y+=5.0f;
            if(ACTOR(tp)->offscreenCounter>6000) {
                ZERO(zero0);
                SE_CallAtPoint(0x800C,0,0,0,&work->pos);
                AL_CreateSlowAnimatedParticle(&work->pos,&zero0,6.0f,5.0f);
                FreeTask(tp);
                return;
            }
        }
        work->smode&=~4;
        if(work->mode) {
            orientation.x=ACTOR(tp)->initialPosition.x-work->pos.x;
            orientation.z=ACTOR(tp)->initialPosition.z-work->pos.z;
            if(orientation.x*orientation.x+orientation.z*orientation.z<400.0f&&ACTOR(tp)->initialPosition.y>work->pos.y&&ACTOR(tp)->initialPosition.y<10.0f+work->pos.y)work->pos.y=ACTOR(tp)->initialPosition.y;
        }
        switch(work->mode) {
            case 0:
            turning=0;
            work->smode&=~1;
            work->smode&=~2;
            if(tp->ctp&&CCL_GetEnemyHitTask(tp->ctp)) {
                work->mode=3;
                break;
            }
            if(!ACTOR(tp)->timer) {
                VECTOR_SUB(&offset,&work->pos,&ACTOR(tp)->initialPosition);
                offset.y*=0.2f;
                if(njScalor(&offset)>20.0f) {
                    work->mode=1;
                    work->smode&=~1;
                    work->smode|=2;
                    ACTOR(tp)->position=ACTOR(tp)->initialPosition;
                    ACTOR(tp)->position.y+=15.0f;
                } else {
                    if(ACTOR(tp)->initialPosition.y>work->pos.y) {
                        work->pos.y=ACTOR(tp)->initialPosition.y;
                        move->spd.y=0.0f;
                    }
                    else if(0.5f+ACTOR(tp)->initialPosition.y<work->pos.y&&fabsf(move->spd.y)<0.001f)work->pos.y-=0.01f;
                    checks.playerHit=0;
                    participant.player=CCL_IsHitPlayer(tp);
                    if(participant.player) {
                        if(playertp[1]==participant.player)checks.playerHit=2;
                        else checks.playerHit=1;
                    }
                    if(checks.playerHit&&!GetActiveMessageTask()&&!ACTOR(tp)->child) {
                        work->mode=5;
                        ACTOR(tp)->player=checks.playerHit-1;
                        SE_Call(0x800B,0,0,0);
                    }
                    else {
                        index=FindNearestPlayerIndex(&work->pos);
                        VECTOR_SUB(&relative,&playertwp[index]->pos,&work->pos);
                        heading.change=(s32)(10430.38043493439*atan2f(relative.x,relative.z))-work->ang.y;
                        if((s16)heading.change>637) {
                            heading.change=637;
                            turning=1;
                        }
                        if((s16)heading.change< -637) {
                            heading.change=-637;
                            turning=1;
                        }
                        {
                            orientation.scaledAngle=(f32)(s16)(u16)heading.change;
                            orientation.scaledAngle*=0.25f;
                            work->ang.y+=(s16)orientation.scaledAngle;
                        }
                    }
                }
                ACTOR(tp)->scale-=omochao_float_05;
                if(ACTOR(tp)->scale<0.0f)ACTOR(tp)->scale=0.0f;
            }
            ACTOR(tp)->secondaryAngle+=omochao_unsigned_word_03;
            ACTOR(tp)->animationSpeed*=omochao_float_07;
            if(work->flag&0x8000) {
                {
                    orientation.scaledAngle=(f32)(s16)(u16)(work->ang.x);
                    orientation.scaledAngle*=0.3f;
                    work->ang.x=(s16)orientation.scaledAngle;
                } {
                    orientation.scaledAngle=(f32)(s16)(u16)(work->ang.z);
                    orientation.scaledAngle*=0.3f;
                    work->ang.z=(s16)orientation.scaledAngle;
                }
                ACTOR(tp)->bodyAngle+=omochao_unsigned_word_02;
                ACTOR(tp)->captureAngle=(s32)(182.04445f*(15.0f*njSin(ACTOR_GAME_FRAME<<11)))-0x4000;
                ACTOR(tp)->animationAngle+=(s32)(182.04445f*ACTOR(tp)->animationSpeed)+0x800;
                if(RandomFloat()<0.005f)ACTOR(tp)->animationSpeed+=omochao_float_06*(RandomFloat()-0.2f);
            } else {
                {
                    orientation.scaledAngle=(f32)(s16)(u16)(work->ang.x);
                    orientation.scaledAngle*=0.97f;
                    work->ang.x=(s16)orientation.scaledAngle;
                } {
                    orientation.scaledAngle=(f32)(s16)(u16)(work->ang.z);
                    orientation.scaledAngle*=0.97f;
                    work->ang.z=(s16)orientation.scaledAngle;
                }
                {
                    orientation.scaledAngle=(f32)(s16)(u16)(ACTOR(tp)->captureAngle);
                    orientation.scaledAngle*=0.8f;
                    ACTOR(tp)->captureAngle=(s16)orientation.scaledAngle;
                }
                if(turning)ACTOR(tp)->animationAngle+=896;
                else {
                    orientation.scaledAngle=(f32)(s16)(u16)(ACTOR(tp)->animationAngle);
                    orientation.scaledAngle*=0.8f;
                    ACTOR(tp)->animationAngle=(s16)orientation.scaledAngle;
                }
            }
            if(njScalor(&move->spd)<0.2f&&!(work->scl.y>=1.0f)) {
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[0]);
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[2]);
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[1]);
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[3]);
            }
            break;
            case 5:
            ACTOR(tp)->secondaryAngle+=omochao_unsigned_word_03;
            {
                orientation.scaledAngle=(f32)(s16)(u16)(work->ang.x);
                orientation.scaledAngle*=0.97f;
                work->ang.x=(s16)orientation.scaledAngle;
            } {
                orientation.scaledAngle=(f32)(s16)(u16)(work->ang.z);
                orientation.scaledAngle*=0.97f;
                work->ang.z=(s16)orientation.scaledAngle;
            }
            ACTOR(tp)->scale+=omochao_float_04;
            if(ACTOR(tp)->scale>1.0f) {
                ACTOR(tp)->scale=1.0f;
                if(!GetActiveMessageTask()) {
                    work->mode=6;
                    move->spd.y+=omochao_float_09;
                }
            }
            break;
            case 6:
            ACTOR(tp)->secondaryAngle+=omochao_unsigned_word_04;
            ACTOR(tp)->bodyAngle+=omochao_unsigned_word_01;
            SE_CallV2_Timer(0x8017,work,1,0,30,&work->pos);
            if(!(work->smode&2)) {
                work->smode|=2;
                ACTOR(tp)->position=work->pos;
                ACTOR(tp)->position.y+=omochao_float_08;
            }
            if(fabsf(ACTOR(tp)->position.y-work->pos.y)<3.0f&&!GetActiveMessageTask()) {
                work->mode=7;
                work->smode|=3;
                ACTOR(tp)->talkTimer=300;
                work->flag&=~4;
                if(tp->ctp)tp->ctp->twp->flag&=~4;
                checks.hit=0;
                if(omochao_signed_word_01>=0&&(s32)fabsf(work->scl.x)<omochao_signed_word_01)checks.hit=1;
                index=checks.hit?(s32)fabsf(work->scl.x):-1;
                CreateOwnedMessageWindowWithSoundBase((s32)omochao_signed_word_04,index>=0?OmochaoLongMessageTable[index]:omochao_characters_02,600,ACTOR_GAME_PLAYER,&ACTOR(tp)->child,0);
            }
            break;
            case 7:
            ACTOR(tp)->secondaryAngle+=omochao_unsigned_word_04;
            ACTOR(tp)->bodyAngle+=omochao_unsigned_word_01;
            ACTOR(tp)->captureAngle+=768;
            ACTOR(tp)->animationAngle+=1536;
            SE_CallV2_Timer(0x8017,work,1,0,30,&work->pos);
            if(ACTOR(tp)->talkTimer>0)--ACTOR(tp)->talkTimer;
            if((work->flag&4)||CCL_GetBulletHitTask(tp)||(tp->ctp&&((tp->ctp->twp->flag&4)||CCL_GetBulletHitTask(tp->ctp))))checks.hit=1;
            else checks.hit=0;
            if((ACTOR(tp)->talkTimer<=0&&!ACTOR(tp)->child)||checks.hit) {
                if(checks.hit)work->mode=2;
                else {
                    work->mode=1;
                    work->smode&=~1;
                    if(tp->work.l) {
                        ACTOR(tp)->position=ACTOR(tp)->initialPosition;
                        ACTOR(tp)->position.y+=300.0f;
                    } else {
                        ACTOR(tp)->position=ACTOR(tp)->initialPosition;
                        ACTOR(tp)->position.y+=15.0f;
                    }
                }
            }
            break;
            case 1:
            ACTOR(tp)->secondaryAngle+=omochao_unsigned_word_04;
            ACTOR(tp)->bodyAngle+=omochao_unsigned_word_01;
            ACTOR(tp)->captureAngle+=768;
            ACTOR(tp)->animationAngle+=1536;
            SE_CallV2_Timer(0x8017,work,1,0,30,&work->pos);
            {
                orientation.x=ACTOR(tp)->position.x-work->pos.x;
                orientation.z=ACTOR(tp)->position.z-work->pos.z;
                if(orientation.x*orientation.x+orientation.z*orientation.z<15.0f&&ACTOR(tp)->initialPosition.y<work->pos.y) {
                    if(tp->work.l) {
                        FreeTask(tp);
                        return;
                    }
                    move->spd.x=0.0f;
                    move->spd.z=0.0f;
                    work->mode=0;
                    ACTOR(tp)->timer=108;
                }
            }
            if((work->flag&4)||CCL_GetBulletHitTask(tp)||(tp->ctp&&((tp->ctp->twp->flag&4)||CCL_GetBulletHitTask(tp->ctp))))checks.hit=1;
            else checks.hit=0;
            if(checks.hit)work->mode=2;
            ACTOR(tp)->scale+=omochao_float_04;
            if(ACTOR(tp)->scale>1.0f)ACTOR(tp)->scale=1.0f;
            break;
            case 3: {
                work->mode=4;
                ACTOR(tp)->timer=200;
                ZERO(zero1);
                AL_CreateSlowAnimatedParticle(&work->pos,&zero1,6.0f,5.0f);
                SE_Call(0x800C,0,0,0);
                ACTOR(tp)->fogTarget=1.0f;
                move->spd.x=0.0f;
                move->spd.y=0.8f;
                move->spd.z=0.0f;
                PlayRandomOmochaoMessage(0,&ACTOR(tp)->child);
                break;
            }
            case 2: {
                work->mode=4;
                ACTOR(tp)->timer=300;
                ZERO(zero2);
                AL_CreateSlowAnimatedParticle(&work->pos,&zero2,6.0f,5.0f);
                SE_Call(0x800C,0,0,0);
                ACTOR(tp)->fogTarget=1.0f;
                move->spd.x=0.0f;
                move->spd.y=0.8f;
                move->spd.z=0.0f;
                PlayRandomOmochaoMessage(0,&ACTOR(tp)->child);
                break;
            }
            case 4:
            work->ang.x=0xA38E;
            work->ang.z=0x4000;
            work->smode&=~1;
            work->smode&=~2;
            {
                heading.angleDifference=(0xC000u-(u32)(ACTOR(tp)->captureAngle))&0xFFFFu;
                orientation.scaledAngle=(f32)(s16)heading.angleDifference;
                orientation.scaledAngle*=0.6f;
                ACTOR(tp)->captureAngle=(s16)orientation.scaledAngle+ACTOR(tp)->captureAngle;
            }
            {
                heading.angleDifference=(0xC000u-(u32)(ACTOR(tp)->animationAngle))&0xFFFFu;
                orientation.scaledAngle=(f32)(s16)heading.angleDifference;
                orientation.scaledAngle*=0.6f;
                ACTOR(tp)->animationAngle=(s16)orientation.scaledAngle+ACTOR(tp)->animationAngle;
            }
            if(!ACTOR(tp)->timer) {
                if(tp->work.l) {
                    work->mode=1;
                    work->smode&=~1;
                    work->smode|=2;
                    ACTOR(tp)->position=ACTOR(tp)->initialPosition;
                    ACTOR(tp)->position.y+=300.0f;
                    PlayRandomOmochaoMessage(4,&ACTOR(tp)->child);
                } else {
                    work->mode=1;
                    work->smode&=~1;
                    work->smode|=2;
                    ACTOR(tp)->position=ACTOR(tp)->initialPosition;
                    ACTOR(tp)->position.y+=15.0f;
                    PlayRandomOmochaoMessage(4,&ACTOR(tp)->child);
                }
            }
            else if(RandomFloat()<0.08f) {
                rand();
                rand();
                rand();
                zero3.x=0.0f;
                zero3.y=0.1f;
                zero3.z=0.0f;
                CreateVerticalGravitySmokeParticle(&work->pos,&zero3,3.3f,3.0f);
            }
            break;
        }
        if(work->flag&0x8000) {
            attached=GetPlayerHoldingTask(tp);
            if(attached>=0) {
                heading.scaledHeading=(f32)(s16)(u16)ACTOR(tp)->headAngle;
                heading.scaledHeading*=0.18f;
                heading.targetHeading=(s16)heading.scaledHeading;
                work->ang.y=heading.targetHeading-playertwp[attached]->ang.y+0x4000;
                ACTOR(tp)->attachedPlayer=attached;
            }
            if(!ACTOR(tp)->attachmentTimer) {
                PlayRandomOmochaoMessage(8,&ACTOR(tp)->child);
                ACTOR(tp)->animationSpeed+=omochao_float_06;
                omochao_signed_word_03[ACTOR(tp)->attachedPlayer]=0;
            }
            else {
                switch(omochao_signed_word_03[ACTOR(tp)->attachedPlayer]) {
                    case 1:PlayRandomOmochaoMessage(78,&ACTOR(tp)->child);
                    break;
                    case 3:PlayRandomOmochaoMessage(82,&ACTOR(tp)->child);
                    break;
                    case 2:
                    switch(GetStageNum()) {
                        case 13:PlayOmochaoMessage(90,&ACTOR(tp)->child);
                        break;
                        case 16:PlayOmochaoMessage(91,&ACTOR(tp)->child);
                        break;
                        case 10:PlayOmochaoMessage(92,&ACTOR(tp)->child);
                        break;
                        case 3:PlayOmochaoMessage(93,&ACTOR(tp)->child);
                        break;
                        case 94:PlayOmochaoMessage(5,&ACTOR(tp)->child);
                        break;
                        case 95:PlayOmochaoMessage(7,&ACTOR(tp)->child);
                        break;
                        case 28:PlayOmochaoMessage(96,&ACTOR(tp)->child);
                        break;
                        case 25:PlayOmochaoMessage(97,&ACTOR(tp)->child);
                        break;
                        case 32:PlayOmochaoMessage(98,&ACTOR(tp)->child);
                        break;
                        case 22:PlayOmochaoMessage(99,&ACTOR(tp)->child);
                        break;
                        case 30:PlayOmochaoMessage(100,&ACTOR(tp)->child);
                        break;
                        case 18:PlayOmochaoMessage(101,&ACTOR(tp)->child);
                        break;
                        case 14:PlayOmochaoMessage(102,&ACTOR(tp)->child);
                        break;
                        case 26:PlayOmochaoMessage(103,&ACTOR(tp)->child);
                        break;
                        case 8:PlayOmochaoMessage(104,&ACTOR(tp)->child);
                        break;
                        case 4:PlayOmochaoMessage(105,&ACTOR(tp)->child);
                        break;
                        case 6:PlayOmochaoMessage(106,&ACTOR(tp)->child);
                        break;
                        case 44:PlayOmochaoMessage(107,&ACTOR(tp)->child);
                        break;
                        case 40:PlayOmochaoMessage(108,&ACTOR(tp)->child);
                        break;
                        case 34:case 35:case 36:case 37:case 38:PlayOmochaoMessage(109,&ACTOR(tp)->child);
                        break;
                    }
                    break;
                    default:
                    if(!ACTOR(tp)->child&&!GetActiveMessageTask()&&ACTOR(tp)->dialogueIdle>150&&RandomFloat()<0.03f) {
                        if(ACTOR(tp)->conversationCount<=1) {
                            PlayRandomOmochaoMessage(12,&ACTOR(tp)->child);
                            ++ACTOR(tp)->conversationCount;
                        }
                        else if(ACTOR(tp)->conversationCount>=3) {
                            PlayRandomOmochaoMessage(110,&ACTOR(tp)->child);
                            ACTOR(tp)->conversationCount=0;
                        }
                        else {
                            PlayRandomOmochaoMessage(16,&ACTOR(tp)->child);
                            ++ACTOR(tp)->conversationCount;
                        }
                        ACTOR(tp)->animationSpeed+=omochao_float_06;
                    }
                    break;
                }
                omochao_signed_word_03[ACTOR(tp)->attachedPlayer]=0;
            }
            ACTOR(tp)->timer=120;
            work->mode=0;
            ACTOR(tp)->headAngle=(s32)(182.04445f*(46.0f*njSin(ACTOR_GAME_FRAME*896)));
            if(ACTOR(tp)->attachmentTimer<1000)++ACTOR(tp)->attachmentTimer;
        } else {
            ACTOR(tp)->attachmentTimer=0;
            ACTOR(tp)->conversationCount=0;
            {
                orientation.scaledAngle=(f32)(s16)(u16)(ACTOR(tp)->headAngle);
                orientation.scaledAngle*=0.8f;
                ACTOR(tp)->headAngle=(s16)orientation.scaledAngle;
            }
            if(ACTOR(tp)->timer==110&&!work->mode&&!ACTOR_GAME_FLAG42) {
                if(njScalor(&move->spd)<1.0f)PlayRandomOmochaoMessage(20,&ACTOR(tp)->child);
                else PlayRandomOmochaoMessage(24,&ACTOR(tp)->child);
            }
        }
        if(ACTOR(tp)->timer) {
            work->flag&=~4;
            if(tp->ctp)tp->ctp->twp->flag&=~4;
            work->smode&=~3;
            --ACTOR(tp)->timer;
        }
        ACTOR(tp)->fogFade+=0.5f*(ACTOR(tp)->fogTarget-ACTOR(tp)->fogFade);
        ACTOR(tp)->fogTarget*=0.99f;
        UpdateOmochaoFollow(tp);
    }
    if(!ACTOR_GAME_FLAG37) {
        QueryOmochaoRegion(&work->pos,&region);
        if(region.flags&2) {
            move->spd.x+=0.2f*(region.target.x-move->spd.x);
            move->spd.y+=0.2f*(region.target.y-move->spd.y);
            move->spd.z+=0.2f*(region.target.z-move->spd.z);
        }
        if((region.flags&8)&&work->mode!=7) {
            FreeTask(tp);
            return;
        }
    }
    UpdateMovableObjectPush(tp);
    if(!ACTOR_GAME_FLAG37&&(work->smode&2)) {
        if(njScalor(&move->spd)>0.01f) {
            work->ang.x=-(s32)(10430.38043493439*atan2f(move->spd.y,sqrtf(move->spd.x*move->spd.x+move->spd.z*move->spd.z)));
            work->ang.y=(s32)(10430.38043493439*atan2f(move->spd.x,move->spd.z));
            heading.pitch=(s16)work->ang.x;
            if(heading.pitch>0x2000)heading.pitch=0x2000;
            if(heading.pitch< -0x2000)heading.pitch=-0x2000;
            work->ang.x=heading.pitch;
        }
        LimitOmochaoRotation(tp,&oldAngle);
    }
    if(tp->ctp) {
        taskwk *childWork=tp->ctp->twp;
        childWork->pos=work->pos;
        if((work->flag&0x8000)||move->spd.x*move->spd.x+move->spd.z*move->spd.z<0.8f) {
            s32 shapeIndex;
            for(shapeIndex=0; shapeIndex<childWork->cwp->nbInfo; ++shapeIndex)childWork->cwp->info[shapeIndex].attr|=0x10;
        }
        else {
            s32 shapeIndex;
            for(shapeIndex=0; shapeIndex<childWork->cwp->nbInfo; ++shapeIndex)childWork->cwp->info[shapeIndex].attr&=~0x10;
            childWork->flag&=~4;
        }
    }
}


#pragma push
/* Retain Original's unused aligned workspace initializer. */
#pragma opt_dead_assignments off
void ObjectMsgerDisp(task *tp)
{
    taskwk *work=tp->twp;
    /* Inferred unused Original matrix workspace, including alignment allowance. */
    typedef struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } MatrixWorkspace;
    typedef char matrix_size_check[(sizeof(NJS_MATRIX) == 48) ? 1 : -1];
    typedef char workspace_size_check[(sizeof(MatrixWorkspace) == 56) ? 1 : -1];
    typedef char workspace_pointer_offset_check[(offsetof(MatrixWorkspace, matrix) == 0) ? 1 : -1];
    typedef char workspace_storage_offset_check[(offsetof(MatrixWorkspace, storage) == 4) ? 1 : -1];
    u8 stackPaddingBeforeDistance[8]; // stack padding
    f32 distance;
    MatrixWorkspace saved;
    f32 height;
    LIGHT light;
    u8 stackPaddingAfterFog[8]; // stack padding
    LIGHT *lightParameters=&light;
    Angle animation;
    Angle sourceRoll;
    Angle pitch;
    Angle roll;
    Angle scaledRoll;
    Angle headPitch;
    s32 unsignedRoll;
    saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
    if(!CheckTransformedPointDepth(&work->pos, 100.0f, &distance))return;
    work->smode|=4;
    height=2.3f*njSin(ACTOR(tp)->captureAngle);
    if(DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if(ACTOR(tp)->fogFade>0.01f) {
        light=stageLightRecords[2];
        lightParameters->g*=1.0f-0.9f*ACTOR(tp)->fogFade;
        lightParameters->b*=1.0f-0.9f*ACTOR(tp)->fogFade;
        lightParameters->ambient+=0.6f*((1.0f-lightParameters->ambient)*ACTOR(tp)->fogFade);
        njSetLegacyLightIntensity(lightParameters->inten,lightParameters->ambient);
        njCnkSetDirectLightIntensity(lightParameters->inten,lightParameters->ambient);
        njSetAuxLightIntensity(lightParameters->inten,lightParameters->ambient);
        njCnkSetDirectLightColor(lightParameters->r,lightParameters->g,lightParameters->b);
        njSetLegacyLightColor(lightParameters->r,lightParameters->g,lightParameters->b);
        njSetAuxLightColor(lightParameters->r,lightParameters->g,lightParameters->b);
    }
    njPushMatrixEx();
    njTranslate(0,work->pos.x,0.1f+(work->pos.y+height),work->pos.z);
    njScale(0,3.0f,1.0f,3.0f);
    njCnkDrawModifierObject(&shadow_volume_root);
    njPopMatrixEx();
    if(work->mode==1||work->mode==4||((u8)(work->mode-5)<=1&&ACTOR_GAME_FRAME%20<10))omochao_chunk_object_05.evalflags|=8;
    else omochao_chunk_object_05.evalflags&=~8;
    omochao_object_05.evalflags&=~6;
    omochao_object_05.ang[1]=ACTOR(tp)->bodyAngle;
    omochao_object_05.scl[0]=ACTOR(tp)->scale;
    omochao_object_05.scl[1]=ACTOR(tp)->scale;
    omochao_object_05.scl[2]=ACTOR(tp)->scale;
    omochao_object_07.evalflags&=~2;
    omochao_object_07.ang[2]=ACTOR(tp)->secondaryAngle;
    animation=ACTOR(tp)->animationAngle;
    sourceRoll=work->ang.z;
    {
        f32 scaledPitch=(f32)(s16)(u16)work->ang.x;
        scaledPitch*=0.4f;
        pitch=(s16)scaledPitch;
    }
    {
        f32 scaledRollAngle=(f32)(s16)(u16)sourceRoll;
        scaledRollAngle*=0.6f;
        unsignedRoll=(u16)(roll=(s16)scaledRollAngle);
    }
    {
        f32 scaledRollAngle=(f32)(s16)unsignedRoll;
        scaledRollAngle*=3.0f;
        scaledRoll=(s16)scaledRollAngle;
    }
    {
        f32 scaledHead=(f32)(s16)(u16)ACTOR(tp)->headAngle;
        scaledHead*=0.2f;
        headPitch=(s16)scaledHead;
    }
    omochao_object_02.evalflags&=~2;
    omochao_object_02.ang[0]=-(-pitch+(s32)(182.04445f*(30.0f*njSin(animation-0x400))));
    omochao_object_02.ang[2]=unsignedRoll<0x7000?-roll:0;
    omochao_object_04.evalflags&=~2;
    omochao_object_04.ang[0]=-pitch+(s32)(182.04445f*(30.0f*njSin(animation+0x400)));
    omochao_object_04.ang[2]=unsignedRoll>0x7000?-roll:0;
    omochao_object_01.evalflags&=~2;
    omochao_object_01.ang[0]=-pitch+(s32)(182.04445f*(20.0f*njSin(animation-0x800)));
    omochao_object_03.evalflags&=~2;
    omochao_object_03.ang[0]=-(-pitch+(s32)(182.04445f*(20.0f*njSin(animation+0x600))));
    omochao_object_06.evalflags&=~2;
    omochao_object_06.ang[0]=headPitch;
    omochao_object_06.ang[1]=scaledRoll+ACTOR(tp)->headAngle;
    OnControl3D(0x2400);
    njSetTexture(&OmochaoActorTextureList);
    njPushMatrixEx();
    if(work->flag&0x8000) {
        njTranslateEx(&work->pos);
        njRotateZ(0,playertwp[ACTOR(tp)->attachedPlayer]->ang.z);
        njRotateX(0,playertwp[ACTOR(tp)->attachedPlayer]->ang.x);
        njTranslate(0,0.0f,height,0.0f);
    } else njTranslate(0,work->pos.x,work->pos.y+height,work->pos.z);
    njRotateY(0,work->ang.y);
    njRotateX(0,work->ang.x);
    njRotateZ(0,work->ang.z);
    if(OmochaoAlternateModelEnabled) {
        ROTATE_CHUNK_OBJECT(omochao_chunk_object_09);
        if(distance<300.0f)ds_DrawModelClip(omochao_render_bindings[0].cachedModel);
        njPushMatrixEx();
        if(distance<150.0f) {
            ROTATE_CHUNK_OBJECT(omochao_chunk_object_08);
            ds_DrawModelClip(omochao_render_bindings[3].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslateEx(&omochao_chunk_object_07.pos);
        njRotateEx(&omochao_chunk_object_07.ang,0);
        njCnkDrawDirectModel(omochao_chunk_object_07.model);
        njPushMatrixEx();
        if(distance<200.0f&&ACTOR(tp)->scale>0.01f) {
            ROTATE_CHUNK_OBJECT(omochao_chunk_object_06);
            gjScaleCurrentMatrix(&omochao_chunk_object_06.scl);
            ds_DrawModelClip(omochao_render_bindings[1].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if(!(omochao_chunk_object_05.evalflags&8)) {
            njTranslateEx(&omochao_chunk_object_05.pos);
            if(OmochaoAlternateModel)ds_DrawModelClip(OmochaoAlternateModel);
            else DrawChunkWithReplacedColors(omochao_chunk_object_05.model,-1);
        }
        njPopMatrixEx();
        njPopMatrixEx();
        njPushMatrixEx();
        if(distance<200.0f) {
            ROTATE_CHUNK_OBJECT(omochao_chunk_object_04);
            ds_DrawModelClip(omochao_render_bindings[6].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
            ROTATE_CHUNK_OBJECT(omochao_chunk_object_02);
            ds_DrawModelClip(omochao_render_bindings[5].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ROTATE_CHUNK_OBJECT(omochao_chunk_object_01);
        ds_DrawModelClip(omochao_render_bindings[8].cachedModel);
        njPopMatrixEx();
        njPushMatrixEx();
        ROTATE_CHUNK_OBJECT(omochao_chunk_object_03);
        ds_DrawModelClip(omochao_render_bindings[7].cachedModel);
        njPopMatrixEx();
        njPushMatrixEx();
    } else {
        ROTATE_CHUNK_OBJECT(omochao_chunk_object_09);
        if(distance<300.0f)gjDrawModel(omochao_object_08.model);
        njPushMatrixEx();
        if(distance<150.0f) {
            ROTATE_OBJECT(omochao_object_07);
            gjDrawModel(omochao_object_07.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ROTATE_OBJECT(omochao_object_06);
        gjDrawModel(omochao_object_06.model);
        njPushMatrixEx();
        if(distance<200.0f&&ACTOR(tp)->scale>0.01f) {
            ROTATE_OBJECT(omochao_object_05);
            gjScaleCurrentMatrix((NJS_VECTOR*)omochao_object_05.scl);
            gjDrawModel(omochao_object_05.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if(!(omochao_chunk_object_05.evalflags&8)) {
            njTranslateEx(&omochao_chunk_object_05.pos);
            DrawChunkWithReplacedColors(omochao_chunk_object_05.model,-1);
        }
        njPopMatrixEx();
        njPopMatrixEx();
        njPushMatrixEx();
        if(distance<200.0f) {
            ROTATE_OBJECT(omochao_object_04);
            gjDrawModel(omochao_object_04.model);
            njPopMatrixEx();
            njPushMatrixEx();
            ROTATE_OBJECT(omochao_object_02);
            gjDrawModel(omochao_object_02.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ROTATE_OBJECT(omochao_object_01);
        gjDrawModel(omochao_object_01.model);
        njPopMatrixEx();
        njPushMatrixEx();
        ROTATE_OBJECT(omochao_object_03);
        gjDrawModel(omochao_object_03.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2);
    OffControl3D(0x2400);
    if(ACTOR(tp)->fogFade>0.01f)ApplyIndexedLight(2);
    if(DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}
#pragma pop

void ObjectMsgerDispSort(task *tp)
{
    struct {
        taskwk*work;
        f32 height;
    }
    taskContext;
    f32 distance;
    struct {
        NJS_POINT3 translation;
        Angle3 rotation;
        Angle attachedRoll;
        Angle attachedPitch;
        f32 height;
        const NJS_POINT3 *firstSource;
        const NJS_POINT3 *secondSource;
        u8 *firstResource;
        u8 *secondResource;
        NJS_MATRIX *matrix;
    }
    transform;
    NJS_POINT3 first;
    NJS_POINT3 second;
    taskContext.work=(taskwk *)tp->twp;
    transform.matrix=0;
    if(CheckTransformedPointDepth(&taskContext.work->pos, 100.0f, &distance)) {
        taskContext.work->smode|=4;
        taskContext.height=2.3f*njSin(ACTOR(tp)->captureAngle);
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0,8);
        __njColorBlendingMode(1,10);
        njPushMatrixEx();
        njUnitMatrix(transform.matrix);
        if(taskContext.work->flag&0x8000) {
            njTranslateEx(&taskContext.work->pos);
            njRotateZ(0,transform.attachedRoll=((const taskwk *)playertwp[ACTOR(tp)->attachedPlayer])->ang.z);
            njRotateX(0,transform.attachedPitch=((const taskwk *)playertwp[ACTOR(tp)->attachedPlayer])->ang.x);
            njTranslate(0,0.0f,transform.height=taskContext.height,0.0f);
        } else {
            njTranslate(0,transform.translation.x=taskContext.work->pos.x,transform.translation.y=taskContext.work->pos.y+taskContext.height,transform.translation.z=taskContext.work->pos.z);
        }
        njRotateY(0,transform.rotation.y=taskContext.work->ang.y);
        njRotateX(0,transform.rotation.x=taskContext.work->ang.x);
        njRotateZ(0,transform.rotation.z=taskContext.work->ang.z);
        njCalcPoint(0,transform.firstSource=&omochao_vectors_01,&first);
        njCalcPoint(0,transform.secondSource=&omochao_vectors_02,&second);
        njPopMatrixEx();
        if(!(taskContext.work->scl.y>=1.0f)) {
            {
                u8 *asset=transform.firstResource=(u8 *)&omochao_ribbon_config;
                OMOCHAO_WORK *sortedActor = SortedIndexedActor(tp);
                DrawStageTrailRibbon(asset, (AL_TRAIL_BUFFER *)sortedActor->ribbon[0], &first);
            }
            {
                u8 *asset=transform.secondResource=(u8 *)&omochao_ribbon_config;
                OMOCHAO_WORK *sortedActor = SortedIndexedActor(tp);
                DrawStageTrailRibbon(asset, (AL_TRAIL_BUFFER *)sortedActor->ribbon[2], &second);
            }
        }
        __njColorBlendingMode(0,8);
        __njColorBlendingMode(1,6);
        njEnableFog();
        gjSetFog();
    }
}

void ObjectMsgerChildExec(task *tp)
{
    if (!tp->ptp || tp->ptp->exec != DestroyTask)
    CCL_Entry(tp);
}

void ObjectMessenger(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = (motionwk *)tp->mwp;
    NJS_POINT3 pathPosition;
    NJS_VECTOR pathVelocity;
    task *child;
    if (!motion || (tp->work.l == 0 && CheckRangeOut(tp)))
    return;
    tp->awp = syCalloc(1, sizeof(OMOCHAO_WORK));
    if (!tp->awp)
    return;
    AL_InitShadowCapture(&ACTOR(tp)->capture, 32);
    ACTOR(tp)->ribbon[0] = (OMOCHAO_RIBBON *)AL_TrailReservePoints(&omochao_ribbon_config, 8);
    ACTOR(tp)->ribbon[1] = (OMOCHAO_RIBBON *)AL_TrailReservePoints(&omochao_ribbon_config, 8);
    ACTOR(tp)->ribbon[2] = (OMOCHAO_RIBBON *)AL_TrailReservePoints(&omochao_ribbon_config, 8);
    ACTOR(tp)->ribbon[3] = (OMOCHAO_RIBBON *)AL_TrailReservePoints(&omochao_ribbon_config, 8);
    tp->disp = ObjectMsgerDisp;
    tp->disp_sort = ObjectMsgerDispSort;
    tp->exec = ObjectMsgerExec;
    tp->dest = ObjectMsgerDest;
    tp->disp_shad = ObjectMsgerDispShadow;
    ACTOR(tp)->child = 0;
    ACTOR(tp)->initialPosition = work->pos;
    ACTOR(tp)->state = -1;
    ACTOR(tp)->player = 0;
    PredictOmochaoPlayerPosition(0, &pathPosition, &pathVelocity);
    CCL_Init(tp, tp->work.l ? omochao_collision_shapes_02 : omochao_collision_shapes_01, 2, 9);
    InitializeMovableContact(tp);
    motion->parameter_word = omochao_signed_word_06;
    if (tp->fwp)
    ((OMOCHAO_FORCE *)tp->fwp)->flags |= 0x10;
    SetOmochaoFollowOffset(tp, &pathPosition, &pathVelocity);
    child = CreateChildTask(2, ObjectMsgerChildExec, tp);
    if (child) {
        child->twp->pos = work->pos;
        CCL_Init(child, tp->work.l ? omochao_collision_shapes_04 : omochao_collision_shapes_03, 1, 1);
        child->twp->id = 6;
    }
}

void ObjectMsgerDest(task *tp)
{
    if (ACTOR(tp)->child) {
        DestroyTask(ACTOR(tp)->child);
        ACTOR(tp)->child = 0;
    }
    AL_FreeShadowCapture(&ACTOR(tp)->capture);
    ReleaseMovableContact(tp);
    AL_TrailFree(&omochao_ribbon_config, (AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[0]);
    AL_TrailFree(&omochao_ribbon_config, (AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[1]);
    AL_TrailFree(&omochao_ribbon_config, (AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[2]);
    AL_TrailFree(&omochao_ribbon_config, (AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[3]);
    syFree(tp->awp);
    tp->awp = 0;
}

void MsgerDmyTaskExec(task *tp)
{
    if (!tp->work.ptr)
    DestroyTask(tp);
}

void OmochaoMessageWindowDestroy(task *tp)
{
    if (tp->work.ptr)
    DestroyTask(tp->work.ptr);
}

task *MessengerActorCreate(NJS_POINT3 *position,Angle angle,s32 player,s32 index,s32 type,task *parent)
{
    task *tp;
    taskwk *work;
    switch(type) {
        case 0:
        if(parent)tp=CreateChildTask(2,MsgerDmyTaskExec,parent);
        else tp=CreateElementalTask(2,LEV_2,MsgerDmyTaskExec,omochao_msger_dmy_task_exec_name);
        if(tp) {
            tp->dest=OmochaoMessageWindowDestroy;
            CreateOwnedMessageWindowWithSoundBase(5,(const char *)(GetOmochaoMessageText(index)?GetOmochaoMessageText(index):omochao_characters_02),600,ACTOR_GAME_PLAYER,(task**)&tp->work.ptr,0);
        }
        return tp;
        case 1:
        if(parent)tp=CreateChildTask(2,MsgerDmyTaskExec,parent);
        else tp=CreateElementalTask(2,LEV_2,MsgerDmyTaskExec,omochao_msger_dmy_task_exec_name);
        if(tp) {
            tp->dest=OmochaoMessageWindowDestroy;
            CreateOwnedMessageWindowWithSoundBase(omochao_signed_word_04,(const char *)(GetOmochaoMessageText(index)?GetOmochaoMessageText(index):omochao_characters_02),600,ACTOR_GAME_PLAYER,(task**)&tp->work.ptr,0);
        }
        return tp;
        case 2:
        if(parent)tp=CreateChildTask(3,ObjectMessenger,parent);
        else tp=CreateElementalTask(3,LEV_2,ObjectMessenger,omochao_object_messenger_name);
        if(tp) {
            work=tp->twp;
            work->pos=*position;
            work->ang.y=angle;
            work->ang.x=0;
            work->ang.z=0;
            work->scl.x=(float)index;
            work->scl.y=1.0f;
            tp->work.l=type;
            ObjectMessenger(tp);
            ACTOR(tp)->player=player;
            ACTOR(tp)->scale=1.0f;
            work->mode=6;
            ACTOR(tp)->position=work->pos;
            SE_Call(0x800B,0,0,0);
        }
        return tp;
        default:return 0;
    }
}
#pragma push
#pragma opt_dead_assignments off
void ObjectMsgerDispShadow(task *tp)
{
    taskwk *work=tp->twp;
    /* Original retains this unused aligned matrix workspace. */
    typedef struct { NJS_MATRIX *matrix;
    f32 storage[13]; } MatrixWorkspace;
    typedef char matrix_size_check[(sizeof(NJS_MATRIX) == 48) ? 1 : -1];
    typedef char workspace_size_check[(sizeof(MatrixWorkspace) == 56) ? 1 : -1];
    typedef char workspace_pointer_offset_check[(offsetof(MatrixWorkspace, matrix) == 0) ? 1 : -1];
    typedef char workspace_storage_offset_check[(offsetof(MatrixWorkspace, storage) == 4) ? 1 : -1];
    u8 stackPaddingBeforeWorkspace[8]; /* stack padding */
    MatrixWorkspace saved;
    f32 distance;
    saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
    if(CheckTransformedPointDepth(&work->pos, 100.0f, &distance)) {
        f32 captureSine=njSin(ACTOR(tp)->captureAngle);
        CaptureState *captureState=&ACTOR(tp)->capture;
        f32 captureScale=1.0f;
        BeginStageObjectShadowCapture(captureState,&work->pos,0,0,captureScale,captureSine);
        njSetTexture(&OmochaoActorTextureList);
        njPushMatrixEx();
        if(work->flag&0x8000) {
            njTranslateEx(&work->pos);
            njRotateZ(0,playertwp[ACTOR(tp)->attachedPlayer]->ang.z);
            njRotateX(0,playertwp[ACTOR(tp)->attachedPlayer]->ang.x);
        } else njTranslate(0,work->pos.x,work->pos.y,work->pos.z);
        njScale(0,1.1f,1.0f,1.1f);
        gjDrawModel(omochao_object_08.model);
        njPopMatrixEx();
        AL_EndShadowCapture(&ACTOR(tp)->capture);
        AL_DrawCapturedShadow(2, &work->pos, 82.0f, &ACTOR(tp)->capture);
    }
}
#pragma pop





#include "src/OBJECT/shared/assets/stage/messages/omochao_messenger_settings.inc"
#include <common/omochao_actor_api.h>

void **OmochaoShortMessageTable;
void **OmochaoLongMessageTable;
GJS_MODEL *OmochaoAlternateModel;
s32 OmochaoAlternateModelEnabled;
