#include "assets/stg15D/omochao_models.inc"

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
extern char weapons_bed_2p_sikake_34_64_label_2[13];
extern char weapons_bed_2p_sikake_35_32_label_2[13];
extern char weapons_bed_2p_sikake_41_32_label_2[13];
extern NJS_TEXNAME weapons_bed_2p_omochao_models_texture_names_1[3];
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern Sint16 weapons_bed_2p_omochao_models_chunk_model_1_polygon_list[190];
extern CnkNormalStream14 weapons_bed_2p_omochao_models_vertex_list_1;
extern NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_1;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern Sint16 weapons_bed_2p_omochao_models_chunk_model_2_polygon_list[216];
extern CnkNormalStream16 weapons_bed_2p_omochao_models_vertex_list_2;
extern NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_2;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern Sint16 weapons_bed_2p_omochao_models_chunk_model_3_polygon_list[190];
extern CnkNormalStream14 weapons_bed_2p_omochao_models_vertex_list_3;
extern NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_3;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern Sint16 weapons_bed_2p_omochao_models_chunk_model_4_polygon_list[216];
extern CnkNormalStream16 weapons_bed_2p_omochao_models_vertex_list_4;
extern NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_4;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern Sint16 weapons_bed_2p_omochao_models_chunk_model_5_polygon_list[46];
extern CnkNormalStream10 weapons_bed_2p_omochao_models_vertex_list_5;
extern NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_5;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern Sint16 weapons_bed_2p_omochao_models_chunk_model_6_polygon_list[100];
extern CnkNormalStream11 weapons_bed_2p_omochao_models_vertex_list_6;
extern NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_6;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern Sint16 weapons_bed_2p_omochao_models_chunk_model_7_polygon_list[548];
extern CnkNormalStream40 weapons_bed_2p_omochao_models_vertex_list_7;
extern NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_7;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern Sint16 weapons_bed_2p_omochao_models_chunk_model_8_polygon_list[138];
extern CnkNormalStream17 weapons_bed_2p_omochao_models_vertex_list_8;
extern NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_8;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern Sint16 weapons_bed_2p_omochao_models_chunk_model_9_polygon_list[194];
extern CnkNormalStream22 weapons_bed_2p_omochao_models_vertex_list_9;
extern NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_9;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;

/* String. */
char weapons_bed_2p_sikake_34_64_label_2[13] = {
ASSET_weapons_bed_2p_sikake_34_64_label_2
};

/* String. */
char weapons_bed_2p_sikake_35_32_label_2[13] = {
ASSET_weapons_bed_2p_sikake_35_32_label_2
};

/* String. */
char weapons_bed_2p_sikake_41_32_label_2[13] = {
ASSET_weapons_bed_2p_sikake_41_32_label_2
};

/* Texture names. */
NJS_TEXNAME weapons_bed_2p_omochao_models_texture_names_1[3] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_texture_names_1.inc"
    { weapons_bed_2p_omochao_models_texture_names_1_fields_0(weapons_bed_2p_sikake_34_64_label_2) },
    { weapons_bed_2p_omochao_models_texture_names_1_fields_1(weapons_bed_2p_sikake_35_32_label_2) },
    { weapons_bed_2p_omochao_models_texture_names_1_fields_2(weapons_bed_2p_sikake_41_32_label_2) },
};

/* Texture list. */
NJS_TEXLIST OmochaoFallbackTextureList = {
#include "assets/stg15D/OmochaoFallbackTextureList.inc"
    OmochaoFallbackTextureList_fields_0(weapons_bed_2p_omochao_models_texture_names_1)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_omochao_models_chunk_model_1_polygon_list[190] = {
ASSET_weapons_bed_2p_omochao_models_chunk_model_1_polygon_list
};

/* Chunk vertices. */
CnkNormalStream14 weapons_bed_2p_omochao_models_vertex_list_1 = {
ASSET_weapons_bed_2p_omochao_models_vertex_list_1
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_1 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_chunk_model_1.inc"
    weapons_bed_2p_omochao_models_chunk_model_1_fields_0((Sint32*)&weapons_bed_2p_omochao_models_vertex_list_1, weapons_bed_2p_omochao_models_chunk_model_1_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01 = {
#include "assets/stg15D/omochao_fallback_dialogue_chunk_object_01.inc"
    omochao_fallback_dialogue_chunk_object_01_fields_0(&weapons_bed_2p_omochao_models_chunk_model_1, NULL, NULL)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_omochao_models_chunk_model_2_polygon_list[216] = {
ASSET_weapons_bed_2p_omochao_models_chunk_model_2_polygon_list
};

/* Chunk vertices. */
CnkNormalStream16 weapons_bed_2p_omochao_models_vertex_list_2 = {
ASSET_weapons_bed_2p_omochao_models_vertex_list_2
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_2 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_chunk_model_2.inc"
    weapons_bed_2p_omochao_models_chunk_model_2_fields_0((Sint32*)&weapons_bed_2p_omochao_models_vertex_list_2, weapons_bed_2p_omochao_models_chunk_model_2_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02 = {
#include "assets/stg15D/omoc/hao_fallback_dialogue_chunk_object_02.inc"
    hao_fallback_dialogue_chunk_object_02_fields_0(&weapons_bed_2p_omochao_models_chunk_model_2, &omochao_fallback_dialogue_chunk_object_01)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_omochao_models_chunk_model_3_polygon_list[190] = {
ASSET_weapons_bed_2p_omochao_models_chunk_model_3_polygon_list
};

/* Chunk vertices. */
CnkNormalStream14 weapons_bed_2p_omochao_models_vertex_list_3 = {
ASSET_weapons_bed_2p_omochao_models_vertex_list_3
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_3 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_chunk_model_3.inc"
    weapons_bed_2p_omochao_models_chunk_model_3_fields_0((Sint32*)&weapons_bed_2p_omochao_models_vertex_list_3, weapons_bed_2p_omochao_models_chunk_model_3_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03 = {
#include "assets/stg15D/omochao_fallback_dialogue_chunk_object_03.inc"
    omochao_fallback_dialogue_chunk_object_03_fields_0(&weapons_bed_2p_omochao_models_chunk_model_3, NULL, &omochao_fallback_dialogue_chunk_object_02)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_omochao_models_chunk_model_4_polygon_list[216] = {
ASSET_weapons_bed_2p_omochao_models_chunk_model_4_polygon_list
};

/* Chunk vertices. */
CnkNormalStream16 weapons_bed_2p_omochao_models_vertex_list_4 = {
ASSET_weapons_bed_2p_omochao_models_vertex_list_4
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_4 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_chunk_model_4.inc"
    weapons_bed_2p_omochao_models_chunk_model_4_fields_0((Sint32*)&weapons_bed_2p_omochao_models_vertex_list_4, weapons_bed_2p_omochao_models_chunk_model_4_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04 = {
#include "assets/stg15D/omoc/hao_fallback_dialogue_chunk_object_04.inc"
    hao_fallback_dialogue_chunk_object_04_fields_0(&weapons_bed_2p_omochao_models_chunk_model_4, &omochao_fallback_dialogue_chunk_object_03)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_omochao_models_chunk_model_5_polygon_list[46] = {
ASSET_weapons_bed_2p_omochao_models_chunk_model_5_polygon_list
};

/* Chunk vertices. */
CnkNormalStream10 weapons_bed_2p_omochao_models_vertex_list_5 = {
ASSET_weapons_bed_2p_omochao_models_vertex_list_5
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_5 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_chunk_model_5.inc"
    weapons_bed_2p_omochao_models_chunk_model_5_fields_0((Sint32*)&weapons_bed_2p_omochao_models_vertex_list_5, weapons_bed_2p_omochao_models_chunk_model_5_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05 = {
#include "assets/stg15D/omochao_fallback_dialogue_chunk_object_05.inc"
    omochao_fallback_dialogue_chunk_object_05_fields_0(&weapons_bed_2p_omochao_models_chunk_model_5, NULL, NULL)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_omochao_models_chunk_model_6_polygon_list[100] = {
ASSET_weapons_bed_2p_omochao_models_chunk_model_6_polygon_list
};

/* Chunk vertices. */
CnkNormalStream11 weapons_bed_2p_omochao_models_vertex_list_6 = {
ASSET_weapons_bed_2p_omochao_models_vertex_list_6
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_6 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_chunk_model_6.inc"
    weapons_bed_2p_omochao_models_chunk_model_6_fields_0((Sint32*)&weapons_bed_2p_omochao_models_vertex_list_6, weapons_bed_2p_omochao_models_chunk_model_6_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06 = {
#include "assets/stg15D/omochao_fallback_dialogue_chunk_object_06.inc"
    omochao_fallback_dialogue_chunk_object_06_fields_0(&weapons_bed_2p_omochao_models_chunk_model_6, NULL, &omochao_fallback_dialogue_chunk_object_05)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_omochao_models_chunk_model_7_polygon_list[548] = {
ASSET_weapons_bed_2p_omochao_models_chunk_model_7_polygon_list
};

/* Chunk vertices. */
CnkNormalStream40 weapons_bed_2p_omochao_models_vertex_list_7 = {
ASSET_weapons_bed_2p_omochao_models_vertex_list_7
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_7 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_chunk_model_7.inc"
    weapons_bed_2p_omochao_models_chunk_model_7_fields_0((Sint32*)&weapons_bed_2p_omochao_models_vertex_list_7, weapons_bed_2p_omochao_models_chunk_model_7_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07 = {
#include "assets/stg15D/omoc/hao_fallback_dialogue_chunk_object_07.inc"
    hao_fallback_dialogue_chunk_object_07_fields_0(&weapons_bed_2p_omochao_models_chunk_model_7, &omochao_fallback_dialogue_chunk_object_06, &omochao_fallback_dialogue_chunk_object_04)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_omochao_models_chunk_model_8_polygon_list[138] = {
ASSET_weapons_bed_2p_omochao_models_chunk_model_8_polygon_list
};

/* Chunk vertices. */
CnkNormalStream17 weapons_bed_2p_omochao_models_vertex_list_8 = {
ASSET_weapons_bed_2p_omochao_models_vertex_list_8
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_8 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_chunk_model_8.inc"
    weapons_bed_2p_omochao_models_chunk_model_8_fields_0((Sint32*)&weapons_bed_2p_omochao_models_vertex_list_8, weapons_bed_2p_omochao_models_chunk_model_8_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08 = {
#include "assets/stg15D/omochao_fallback_dialogue_chunk_object_08.inc"
    omochao_fallback_dialogue_chunk_object_08_fields_0(&weapons_bed_2p_omochao_models_chunk_model_8, NULL, &omochao_fallback_dialogue_chunk_object_07)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_omochao_models_chunk_model_9_polygon_list[194] = {
ASSET_weapons_bed_2p_omochao_models_chunk_model_9_polygon_list
};

/* Chunk vertices. */
CnkNormalStream22 weapons_bed_2p_omochao_models_vertex_list_9 = {
ASSET_weapons_bed_2p_omochao_models_vertex_list_9
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_omochao_models_chunk_model_9 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_chunk_model_9.inc"
    weapons_bed_2p_omochao_models_chunk_model_9_fields_0((Sint32*)&weapons_bed_2p_omochao_models_vertex_list_9, weapons_bed_2p_omochao_models_chunk_model_9_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09 = {
#include "assets/stg15D/omochao_fallback_dialogue_chunk_object_09.inc"
    omochao_fallback_dialogue_chunk_object_09_fields_0(&weapons_bed_2p_omochao_models_chunk_model_9, &omochao_fallback_dialogue_chunk_object_08, NULL)
};

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 weapons_bed_2p_omochao_models_points_1[14];
extern NJS_VECTOR weapons_bed_2p_omochao_models_vectors_1[14];
extern NJS_TEX weapons_bed_2p_omochao_models_textures_1[54];
extern GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_1[10];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_1_1_display_list[224];
extern GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_1[1];
extern GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_1;
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern NJS_POINT3 weapons_bed_2p_omochao_models_points_2[16];
extern NJS_VECTOR weapons_bed_2p_omochao_models_vectors_2[16];
extern NJS_TEX weapons_bed_2p_omochao_models_textures_2[62];
extern GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_2[10];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_2_1_display_list[256];
extern GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_2[1];
extern GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_2;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern NJS_POINT3 weapons_bed_2p_omochao_models_points_3[14];
extern NJS_VECTOR weapons_bed_2p_omochao_models_vectors_3[14];
extern NJS_TEX weapons_bed_2p_omochao_models_textures_3[54];
extern GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_3[10];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_3_1_display_list[224];
extern GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_3[1];
extern GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_3;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern NJS_POINT3 weapons_bed_2p_omochao_models_points_4[16];
extern NJS_VECTOR weapons_bed_2p_omochao_models_vectors_4[16];
extern NJS_TEX weapons_bed_2p_omochao_models_textures_4[62];
extern GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_4[10];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_4_1_display_list[256];
extern GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_4[1];
extern GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_4;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern NJS_POINT3 weapons_bed_2p_omochao_models_points_5[10];
extern NJS_VECTOR weapons_bed_2p_omochao_models_vectors_5[10];
extern NJS_TEX weapons_bed_2p_omochao_models_textures_5[10];
extern GJS_ARRAY weapons_bed_2p_omochao_models_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_5[10];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_5_1_display_list[64];
extern GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_5[1];
extern GJS_MODEL weapons_bed_2p_omochao_models_geometry_object_model;
extern GJS_OBJECT weapons_bed_2p_omochao_models_geometry_object;
extern NJS_POINT3 weapons_bed_2p_omochao_models_points_6[11];
extern NJS_VECTOR weapons_bed_2p_omochao_models_vectors_6[11];
extern NJS_TEX weapons_bed_2p_omochao_models_textures_6[26];
extern GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_6_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_6[10];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_6_1_display_list[96];
extern GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_6[1];
extern GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_6;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern NJS_POINT3 weapons_bed_2p_omochao_models_points_7[40];
extern NJS_VECTOR weapons_bed_2p_omochao_models_vectors_7[40];
extern NJS_TEX weapons_bed_2p_omochao_models_textures_7[158];
extern GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_7_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_7[10];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_8[2];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_9[2];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_7_1_display_list[128];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_7_2_display_list[320];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_7_3_display_list[160];
extern GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_7[3];
extern GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_7;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern NJS_POINT3 weapons_bed_2p_omochao_models_points_8[17];
extern NJS_VECTOR weapons_bed_2p_omochao_models_vectors_8[17];
extern NJS_TEX weapons_bed_2p_omochao_models_textures_8[39];
extern GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_8_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_10[10];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_8_1_display_list[160];
extern GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_8[1];
extern GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_8;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern NJS_POINT3 weapons_bed_2p_omochao_models_points_9[22];
extern NJS_VECTOR weapons_bed_2p_omochao_models_vectors_9[22];
extern NJS_TEX weapons_bed_2p_omochao_models_textures_9[57];
extern GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_9_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_11[10];
extern Uint8 weapons_bed_2p_omochao_models_geometry_meshes_9_1_display_list[224];
extern GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_9[1];
extern GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_9;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;

/* positions. */
NJS_POINT3 weapons_bed_2p_omochao_models_points_1[14] = {
ASSET_weapons_bed_2p_omochao_models_points_1
};

/* normals. */
NJS_VECTOR weapons_bed_2p_omochao_models_vectors_1[14] = {
ASSET_weapons_bed_2p_omochao_models_vectors_1
};

/* colors. */
NJS_TEX weapons_bed_2p_omochao_models_textures_1[54] = {
ASSET_weapons_bed_2p_omochao_models_textures_1
};

/* attribute_array. */
GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_omochao_models_geometry_model_1_vertex_arrays.inc"
    bed_2p_omochao_models_geometry_model_1_vertex_arrays_fields_0(weapons_bed_2p_omochao_models_points_1, weapons_bed_2p_omochao_models_vectors_1, weapons_bed_2p_omochao_models_textures_1),
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_1
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_1_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_1_1_display_list
};

/* meshsets. */
GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_1[1] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_meshes_1.inc"
    { weapons_bed_2p_omochao_models_geometry_meshes_1_fields_0(weapons_bed_2p_omochao_models_geometry_materials_1, weapons_bed_2p_omochao_models_geometry_meshes_1_1_display_list) },
};

/* model. */
GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_1 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_model_1.inc"
    weapons_bed_2p_omochao_models_geometry_model_1_fields_0(weapons_bed_2p_omochao_models_geometry_model_1_vertex_arrays, NULL, weapons_bed_2p_omochao_models_geometry_meshes_1, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_01 = {
#include "assets/stg15D/omochao_fallback_dialogue_object_01.inc"
    omochao_fallback_dialogue_object_01_fields_0(&weapons_bed_2p_omochao_models_geometry_model_1, NULL, NULL)
};

/* positions. */
NJS_POINT3 weapons_bed_2p_omochao_models_points_2[16] = {
ASSET_weapons_bed_2p_omochao_models_points_2
};

/* normals. */
NJS_VECTOR weapons_bed_2p_omochao_models_vectors_2[16] = {
ASSET_weapons_bed_2p_omochao_models_vectors_2
};

/* colors. */
NJS_TEX weapons_bed_2p_omochao_models_textures_2[62] = {
ASSET_weapons_bed_2p_omochao_models_textures_2
};

/* attribute_array. */
GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_omochao_models_geometry_model_2_vertex_arrays.inc"
    bed_2p_omochao_models_geometry_model_2_vertex_arrays_fields_0(weapons_bed_2p_omochao_models_points_2, weapons_bed_2p_omochao_models_vectors_2, weapons_bed_2p_omochao_models_textures_2),
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_2[10] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_2
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_2_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_2_1_display_list
};

/* meshsets. */
GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_2[1] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_meshes_2.inc"
    { weapons_bed_2p_omochao_models_geometry_meshes_2_fields_0(weapons_bed_2p_omochao_models_geometry_materials_2, weapons_bed_2p_omochao_models_geometry_meshes_2_1_display_list) },
};

/* model. */
GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_2 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_model_2.inc"
    weapons_bed_2p_omochao_models_geometry_model_2_fields_0(weapons_bed_2p_omochao_models_geometry_model_2_vertex_arrays, NULL, weapons_bed_2p_omochao_models_geometry_meshes_2, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_02 = {
#include "assets/stg15D/omoc/hao_fallback_dialogue_object_02.inc"
    hao_fallback_dialogue_object_02_fields_0(&weapons_bed_2p_omochao_models_geometry_model_2, &omochao_fallback_dialogue_object_01)
};

/* positions. */
NJS_POINT3 weapons_bed_2p_omochao_models_points_3[14] = {
ASSET_weapons_bed_2p_omochao_models_points_3
};

/* normals. */
NJS_VECTOR weapons_bed_2p_omochao_models_vectors_3[14] = {
ASSET_weapons_bed_2p_omochao_models_vectors_3
};

/* colors. */
NJS_TEX weapons_bed_2p_omochao_models_textures_3[54] = {
ASSET_weapons_bed_2p_omochao_models_textures_3
};

/* attribute_array. */
GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_omochao_models_geometry_model_3_vertex_arrays.inc"
    bed_2p_omochao_models_geometry_model_3_vertex_arrays_fields_0(weapons_bed_2p_omochao_models_points_3, weapons_bed_2p_omochao_models_vectors_3, weapons_bed_2p_omochao_models_textures_3),
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_3[10] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_3
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_3_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_3_1_display_list
};

/* meshsets. */
GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_3[1] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_meshes_3.inc"
    { weapons_bed_2p_omochao_models_geometry_meshes_3_fields_0(weapons_bed_2p_omochao_models_geometry_materials_3, weapons_bed_2p_omochao_models_geometry_meshes_3_1_display_list) },
};

/* model. */
GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_3 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_model_3.inc"
    weapons_bed_2p_omochao_models_geometry_model_3_fields_0(weapons_bed_2p_omochao_models_geometry_model_3_vertex_arrays, NULL, weapons_bed_2p_omochao_models_geometry_meshes_3, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_03 = {
#include "assets/stg15D/omochao_fallback_dialogue_object_03.inc"
    omochao_fallback_dialogue_object_03_fields_0(&weapons_bed_2p_omochao_models_geometry_model_3, NULL, &omochao_fallback_dialogue_object_02)
};

/* positions. */
NJS_POINT3 weapons_bed_2p_omochao_models_points_4[16] = {
ASSET_weapons_bed_2p_omochao_models_points_4
};

/* normals. */
NJS_VECTOR weapons_bed_2p_omochao_models_vectors_4[16] = {
ASSET_weapons_bed_2p_omochao_models_vectors_4
};

/* colors. */
NJS_TEX weapons_bed_2p_omochao_models_textures_4[62] = {
ASSET_weapons_bed_2p_omochao_models_textures_4
};

/* attribute_array. */
GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_omochao_models_geometry_model_4_vertex_arrays.inc"
    bed_2p_omochao_models_geometry_model_4_vertex_arrays_fields_0(weapons_bed_2p_omochao_models_points_4, weapons_bed_2p_omochao_models_vectors_4, weapons_bed_2p_omochao_models_textures_4),
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_4[10] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_4
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_4_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_4_1_display_list
};

/* meshsets. */
GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_4[1] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_meshes_4.inc"
    { weapons_bed_2p_omochao_models_geometry_meshes_4_fields_0(weapons_bed_2p_omochao_models_geometry_materials_4, weapons_bed_2p_omochao_models_geometry_meshes_4_1_display_list) },
};

/* model. */
GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_4 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_model_4.inc"
    weapons_bed_2p_omochao_models_geometry_model_4_fields_0(weapons_bed_2p_omochao_models_geometry_model_4_vertex_arrays, NULL, weapons_bed_2p_omochao_models_geometry_meshes_4, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_04 = {
#include "assets/stg15D/omoc/hao_fallback_dialogue_object_04.inc"
    hao_fallback_dialogue_object_04_fields_0(&weapons_bed_2p_omochao_models_geometry_model_4, &omochao_fallback_dialogue_object_03)
};

/* positions. */
NJS_POINT3 weapons_bed_2p_omochao_models_points_5[10] = {
ASSET_weapons_bed_2p_omochao_models_points_5
};

/* normals. */
NJS_VECTOR weapons_bed_2p_omochao_models_vectors_5[10] = {
ASSET_weapons_bed_2p_omochao_models_vectors_5
};

/* colors. */
NJS_TEX weapons_bed_2p_omochao_models_textures_5[10] = {
ASSET_weapons_bed_2p_omochao_models_textures_5
};

/* attribute_array. */
GJS_ARRAY weapons_bed_2p_omochao_models_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_omochao_models_geometry_object_model_vertex_arrays.inc"
    bed_2p_omochao_models_geometry_object_model_vertex_arrays_fields_0(weapons_bed_2p_omochao_models_points_5, weapons_bed_2p_omochao_models_vectors_5, weapons_bed_2p_omochao_models_textures_5),
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_5[10] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_5
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_5_1_display_list
};

/* meshsets. */
GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_5[1] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_meshes_5.inc"
    { weapons_bed_2p_omochao_models_geometry_meshes_5_fields_0(weapons_bed_2p_omochao_models_geometry_materials_5, weapons_bed_2p_omochao_models_geometry_meshes_5_1_display_list) },
};

/* model. */
GJS_MODEL weapons_bed_2p_omochao_models_geometry_object_model = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_object_model.inc"
    weapons_bed_2p_omochao_models_geometry_object_model_fields_0(weapons_bed_2p_omochao_models_geometry_object_model_vertex_arrays, NULL, NULL, weapons_bed_2p_omochao_models_geometry_meshes_5)
};

/* object. */
GJS_OBJECT weapons_bed_2p_omochao_models_geometry_object = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_object.inc"
    weapons_bed_2p_omochao_models_geometry_object_fields_0(&weapons_bed_2p_omochao_models_geometry_object_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 weapons_bed_2p_omochao_models_points_6[11] = {
ASSET_weapons_bed_2p_omochao_models_points_6
};

/* normals. */
NJS_VECTOR weapons_bed_2p_omochao_models_vectors_6[11] = {
ASSET_weapons_bed_2p_omochao_models_vectors_6
};

/* colors. */
NJS_TEX weapons_bed_2p_omochao_models_textures_6[26] = {
ASSET_weapons_bed_2p_omochao_models_textures_6
};

/* attribute_array. */
GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_6_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_omochao_models_geometry_model_6_vertex_arrays.inc"
    bed_2p_omochao_models_geometry_model_6_vertex_arrays_fields_0(weapons_bed_2p_omochao_models_points_6, weapons_bed_2p_omochao_models_vectors_6, weapons_bed_2p_omochao_models_textures_6),
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_6[10] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_6
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_6_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_6_1_display_list
};

/* meshsets. */
GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_6[1] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_meshes_6.inc"
    { weapons_bed_2p_omochao_models_geometry_meshes_6_fields_0(weapons_bed_2p_omochao_models_geometry_materials_6, weapons_bed_2p_omochao_models_geometry_meshes_6_1_display_list) },
};

/* model. */
GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_6 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_model_6.inc"
    weapons_bed_2p_omochao_models_geometry_model_6_fields_0(weapons_bed_2p_omochao_models_geometry_model_6_vertex_arrays, NULL, weapons_bed_2p_omochao_models_geometry_meshes_6, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_05 = {
#include "assets/stg15D/omochao_fallback_dialogue_object_05.inc"
    omochao_fallback_dialogue_object_05_fields_0(&weapons_bed_2p_omochao_models_geometry_model_6, NULL, &weapons_bed_2p_omochao_models_geometry_object)
};

/* positions. */
NJS_POINT3 weapons_bed_2p_omochao_models_points_7[40] = {
ASSET_weapons_bed_2p_omochao_models_points_7
};

/* normals. */
NJS_VECTOR weapons_bed_2p_omochao_models_vectors_7[40] = {
ASSET_weapons_bed_2p_omochao_models_vectors_7
};

/* colors. */
NJS_TEX weapons_bed_2p_omochao_models_textures_7[158] = {
ASSET_weapons_bed_2p_omochao_models_textures_7
};

/* attribute_array. */
GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_7_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_omochao_models_geometry_model_7_vertex_arrays.inc"
    bed_2p_omochao_models_geometry_model_7_vertex_arrays_fields_0(weapons_bed_2p_omochao_models_points_7, weapons_bed_2p_omochao_models_vectors_7, weapons_bed_2p_omochao_models_textures_7),
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_7[10] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_7
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_8[2] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_8
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_9[2] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_9
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_7_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_7_1_display_list
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_7_2_display_list[320] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_7_2_display_list
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_7_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_7_3_display_list
};

/* meshsets. */
GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_7[3] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_meshes_7.inc"
    { weapons_bed_2p_omochao_models_geometry_meshes_7_fields_0(weapons_bed_2p_omochao_models_geometry_materials_7, weapons_bed_2p_omochao_models_geometry_meshes_7_1_display_list) },
    { weapons_bed_2p_omochao_models_geometry_meshes_7_fields_1(weapons_bed_2p_omochao_models_geometry_materials_8, weapons_bed_2p_omochao_models_geometry_meshes_7_2_display_list) },
    { weapons_bed_2p_omochao_models_geometry_meshes_7_fields_2(weapons_bed_2p_omochao_models_geometry_materials_9, weapons_bed_2p_omochao_models_geometry_meshes_7_3_display_list) },
};

/* model. */
GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_7 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_model_7.inc"
    weapons_bed_2p_omochao_models_geometry_model_7_fields_0(weapons_bed_2p_omochao_models_geometry_model_7_vertex_arrays, NULL, weapons_bed_2p_omochao_models_geometry_meshes_7, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_06 = {
#include "assets/stg15D/omoc/hao_fallback_dialogue_object_06.inc"
    hao_fallback_dialogue_object_06_fields_0(&weapons_bed_2p_omochao_models_geometry_model_7, &omochao_fallback_dialogue_object_05, &omochao_fallback_dialogue_object_04)
};

/* positions. */
NJS_POINT3 weapons_bed_2p_omochao_models_points_8[17] = {
ASSET_weapons_bed_2p_omochao_models_points_8
};

/* normals. */
NJS_VECTOR weapons_bed_2p_omochao_models_vectors_8[17] = {
ASSET_weapons_bed_2p_omochao_models_vectors_8
};

/* colors. */
NJS_TEX weapons_bed_2p_omochao_models_textures_8[39] = {
ASSET_weapons_bed_2p_omochao_models_textures_8
};

/* attribute_array. */
GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_8_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_omochao_models_geometry_model_8_vertex_arrays.inc"
    bed_2p_omochao_models_geometry_model_8_vertex_arrays_fields_0(weapons_bed_2p_omochao_models_points_8, weapons_bed_2p_omochao_models_vectors_8, weapons_bed_2p_omochao_models_textures_8),
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_10[10] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_10
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_8_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_8_1_display_list
};

/* meshsets. */
GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_8[1] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_meshes_8.inc"
    { weapons_bed_2p_omochao_models_geometry_meshes_8_fields_0(weapons_bed_2p_omochao_models_geometry_materials_10, weapons_bed_2p_omochao_models_geometry_meshes_8_1_display_list) },
};

/* model. */
GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_8 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_model_8.inc"
    weapons_bed_2p_omochao_models_geometry_model_8_fields_0(weapons_bed_2p_omochao_models_geometry_model_8_vertex_arrays, NULL, weapons_bed_2p_omochao_models_geometry_meshes_8, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_07 = {
#include "assets/stg15D/omochao_fallback_dialogue_object_07.inc"
    omochao_fallback_dialogue_object_07_fields_0(&weapons_bed_2p_omochao_models_geometry_model_8, NULL, &omochao_fallback_dialogue_object_06)
};

/* positions. */
NJS_POINT3 weapons_bed_2p_omochao_models_points_9[22] = {
ASSET_weapons_bed_2p_omochao_models_points_9
};

/* normals. */
NJS_VECTOR weapons_bed_2p_omochao_models_vectors_9[22] = {
ASSET_weapons_bed_2p_omochao_models_vectors_9
};

/* colors. */
NJS_TEX weapons_bed_2p_omochao_models_textures_9[57] = {
ASSET_weapons_bed_2p_omochao_models_textures_9
};

/* attribute_array. */
GJS_ARRAY weapons_bed_2p_omochao_models_geometry_model_9_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_omochao_models_geometry_model_9_vertex_arrays.inc"
    bed_2p_omochao_models_geometry_model_9_vertex_arrays_fields_0(weapons_bed_2p_omochao_models_points_9, weapons_bed_2p_omochao_models_vectors_9, weapons_bed_2p_omochao_models_textures_9),
};

/* materials. */
GJS_MATERIAL weapons_bed_2p_omochao_models_geometry_materials_11[10] = {
ASSET_weapons_bed_2p_omochao_models_geometry_materials_11
};

/* gx_displaylist. */
Uint8 weapons_bed_2p_omochao_models_geometry_meshes_9_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_omochao_models_geometry_meshes_9_1_display_list
};

/* meshsets. */
GJS_MESHSET weapons_bed_2p_omochao_models_geometry_meshes_9[1] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_meshes_9.inc"
    { weapons_bed_2p_omochao_models_geometry_meshes_9_fields_0(weapons_bed_2p_omochao_models_geometry_materials_11, weapons_bed_2p_omochao_models_geometry_meshes_9_1_display_list) },
};

/* model. */
GJS_MODEL weapons_bed_2p_omochao_models_geometry_model_9 = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_geometry_model_9.inc"
    weapons_bed_2p_omochao_models_geometry_model_9_fields_0(weapons_bed_2p_omochao_models_geometry_model_9_vertex_arrays, NULL, weapons_bed_2p_omochao_models_geometry_meshes_9, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_08 = {
#include "assets/stg15D/omochao_fallback_dialogue_object_08.inc"
    omochao_fallback_dialogue_object_08_fields_0(&weapons_bed_2p_omochao_models_geometry_model_9, &omochao_fallback_dialogue_object_07, NULL)
};

Float omochao_fallback_dialogue_follow_boost_acceleration_step =
ASSET_omochao_fallback_dialogue_follow_boost_acceleration_step
;

Float omochao_fallback_dialogue_follow_boost_progress_threshold =
ASSET_omochao_fallback_dialogue_follow_boost_progress_threshold
;

Float omochao_fallback_dialogue_follow_acceleration_damping =
ASSET_omochao_fallback_dialogue_follow_acceleration_damping
;

Sint32 omochao_fallback_dialogue_signed_word_01 =
ASSET_omochao_fallback_dialogue_signed_word_01
;

Sint32 omochao_fallback_dialogue_signed_word_02 =
ASSET_omochao_fallback_dialogue_signed_word_02
;

Sint32 omochao_fallback_dialogue_signed_word_03 =
ASSET_omochao_fallback_dialogue_signed_word_03
;

Sint32 omochao_fallback_dialogue_signed_word_04 =
ASSET_omochao_fallback_dialogue_signed_word_04
;

Float omochao_fallback_dialogue_scale_growth_step =
ASSET_omochao_fallback_dialogue_scale_growth_step
;

Float omochao_fallback_dialogue_scale_shrink_step =
ASSET_omochao_fallback_dialogue_scale_shrink_step
;

Float omochao_fallback_dialogue_animation_speed_step =
ASSET_omochao_fallback_dialogue_animation_speed_step
;

Float omochao_fallback_dialogue_animation_speed_scale =
ASSET_omochao_fallback_dialogue_animation_speed_scale
;

#include "samt/sonic/c_colli/ccl_info.h"
/* Original mutable ribbon parameters; the texture-list member is identified by its relocation. */
typedef struct {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 runtime08;
    GJS_MODEL *model;
} ActorModelRegistrySlot;
extern NJS_TEXLIST weapons_bed_2p_runtime_semantic_final_100308_100534_texture_list;
#include <MAIN/particle_textures_api.h>
char weapons_bed_2p_sikake_24_64_label_3[13] = {
ASSET_weapons_bed_2p_sikake_24_64_label_3
};
NJS_TEXNAME weapons_bed_2p_omochao_models_texture_list_names[1] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_texture_list_names.inc"
    { weapons_bed_2p_omochao_models_texture_list_names_fields_0(weapons_bed_2p_sikake_24_64_label_3) },
};
NJS_TEXLIST weapons_bed_2p_omochao_models_texture_list = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_texture_list.inc"
    weapons_bed_2p_omochao_models_texture_list_fields_0(weapons_bed_2p_omochao_models_texture_list_names)
};
ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg15D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&weapons_bed_2p_omochao_models_texture_list)
};
NJS_TEXLIST *weapons_bed_2p_omochao_models_texture_lists[5] = {
#include "assets/stg15D/weapons_bed_2p_omochao_models_texture_lists.inc"
    weapons_bed_2p_omochao_models_texture_lists_fields_0(&OmochaoFallbackTextureList, &weapons_bed_2p_runtime_semantic_final_100308_100534_texture_list, &al_fast_animated_particle_textures, &weapons_bed_2p_omochao_models_texture_list),
};
ActorModelRegistrySlot omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg15D/omochao_fallback_dialogue_word_values.inc"
    { omochao_fallback_dialogue_word_values_fields_0(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_1(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_2(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_3(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_4(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_5(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_6(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_7(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_8(&OmochaoFallbackTextureList, NULL) },
};
Sint32 omochao_fallback_dialogue_signed_word_05=-1;
Sint32 omochao_fallback_dialogue_signed_word_06=-1;
char weapons_bed_2p_mhsys_text[6]= {
ASSET_weapons_bed_2p_mhsys_text
};
Sint32 omochao_fallback_dialogue_signed_word_07[2]={
ASSET_omochao_fallback_dialogue_signed_word_07
};
Sint32 omochao_fallback_dialogue_signed_word_08=1;
Sint32 omochao_fallback_dialogue_signed_word_09=5;
Float omochao_fallback_dialogue_position_y_offset=
ASSET_omochao_fallback_dialogue_position_y_offset
;
/* Original Shift-JIS dialogue; ordinary string terminator and following float alignment supply the zero bytes. */
char omochao_fallback_dialogue_characters[39] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
Float omochao_fallback_dialogue_takeoff_vertical_impulse=
ASSET_omochao_fallback_dialogue_takeoff_vertical_impulse
;
CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_01
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_02
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_03
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_04
};
Sint32 omochao_fallback_dialogue_signed_word_10=
ASSET_omochao_fallback_dialogue_signed_word_10
;
