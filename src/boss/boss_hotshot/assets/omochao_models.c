#include "assets/boss_hotshotD/omochao_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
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
extern char Sikake3464TextureName[13];
extern char Sikake3532TextureName[13];
extern char Sikake4132TextureName[13];
extern NJS_TEXNAME hot_shot_omochao_models_texture_names[3];
extern NJS_TEXLIST OmochaoActorTextureList;
extern Sint16 hot_shot_omochao_models_chunk_model_1_polygon_list[189];
extern CnkNormalStream14 hot_shot_omochao_models_vertex_list_1;
extern NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_1;
extern NJS_CNK_OBJECT omochao_chunk_object_01;
extern Sint16 hot_shot_omochao_models_chunk_model_2_polygon_list[215];
extern CnkNormalStream16 hot_shot_omochao_models_vertex_list_2;
extern NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_2;
extern NJS_CNK_OBJECT omochao_chunk_object_02;
extern Sint16 hot_shot_omochao_models_chunk_model_3_polygon_list[189];
extern CnkNormalStream14 hot_shot_omochao_models_vertex_list_3;
extern NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_3;
extern NJS_CNK_OBJECT omochao_chunk_object_03;
extern Sint16 hot_shot_omochao_models_chunk_model_4_polygon_list[215];
extern CnkNormalStream16 hot_shot_omochao_models_vertex_list_4;
extern NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_4;
extern NJS_CNK_OBJECT omochao_chunk_object_04;
extern Sint16 hot_shot_omochao_models_chunk_model_5_polygon_list[45];
extern CnkNormalStream10 hot_shot_omochao_models_vertex_list_5;
extern NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_5;
extern NJS_CNK_OBJECT omochao_chunk_object_05;
extern Sint16 hot_shot_omochao_models_chunk_model_6_polygon_list[99];
extern CnkNormalStream11 hot_shot_omochao_models_vertex_list_6;
extern NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_6;
extern NJS_CNK_OBJECT omochao_chunk_object_06;
extern Sint16 hot_shot_omochao_models_chunk_model_7_polygon_list[547];
extern CnkNormalStream40 hot_shot_omochao_models_vertex_list_7;
extern NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_7;
extern NJS_CNK_OBJECT omochao_chunk_object_07;
extern Sint16 hot_shot_omochao_models_chunk_model_8_polygon_list[137];
extern CnkNormalStream17 hot_shot_omochao_models_vertex_list_8;
extern NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_8;
extern NJS_CNK_OBJECT omochao_chunk_object_08;
extern Sint16 hot_shot_omochao_models_chunk_model_9_polygon_list[193];
extern CnkNormalStream22 hot_shot_omochao_models_vertex_list_9;
extern NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_9;
extern NJS_CNK_OBJECT omochao_chunk_object_09;
extern NJS_POINT3 hot_shot_omochao_models_points_1[14];
extern NJS_VECTOR hot_shot_omochao_models_vectors_1[14];
extern NJS_TEX hot_shot_omochao_models_textures_1[54];
extern GJS_ARRAY hot_shot_omochao_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_1[10];
extern Uint8 hot_shot_omochao_models_geometry_meshes_1_1_display_list[224];
extern GJS_MESHSET hot_shot_omochao_models_geometry_meshes_1[1];
extern GJS_MODEL hot_shot_omochao_models_geometry_model_1;
extern GJS_OBJECT omochao_object_01;
extern NJS_POINT3 hot_shot_omochao_models_points_2[16];
extern NJS_VECTOR hot_shot_omochao_models_vectors_2[16];
extern NJS_TEX hot_shot_omochao_models_textures_2[62];
extern GJS_ARRAY hot_shot_omochao_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_2[10];
extern Uint8 hot_shot_omochao_models_geometry_meshes_2_1_display_list[256];
extern GJS_MESHSET hot_shot_omochao_models_geometry_meshes_2[1];
extern GJS_MODEL hot_shot_omochao_models_geometry_model_2;
extern GJS_OBJECT omochao_object_02;
extern NJS_POINT3 hot_shot_omochao_models_points_3[14];
extern NJS_VECTOR hot_shot_omochao_models_vectors_3[14];
extern NJS_TEX hot_shot_omochao_models_textures_3[54];
extern GJS_ARRAY hot_shot_omochao_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_3[10];
extern Uint8 hot_shot_omochao_models_geometry_meshes_3_1_display_list[224];
extern GJS_MESHSET hot_shot_omochao_models_geometry_meshes_3[1];
extern GJS_MODEL hot_shot_omochao_models_geometry_model_3;
extern GJS_OBJECT omochao_object_03;
extern NJS_POINT3 hot_shot_omochao_models_points_4[16];
extern NJS_VECTOR hot_shot_omochao_models_vectors_4[16];
extern NJS_TEX hot_shot_omochao_models_textures_4[62];
extern GJS_ARRAY hot_shot_omochao_models_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_4[10];
extern Uint8 hot_shot_omochao_models_geometry_meshes_4_1_display_list[256];
extern GJS_MESHSET hot_shot_omochao_models_geometry_meshes_4[1];
extern GJS_MODEL hot_shot_omochao_models_geometry_model_4;
extern GJS_OBJECT omochao_object_04;
extern NJS_POINT3 hot_shot_omochao_models_points_5[10];
extern NJS_VECTOR hot_shot_omochao_models_vectors_5[10];
extern NJS_TEX hot_shot_omochao_models_textures_5[10];
extern GJS_ARRAY hot_shot_omochao_models_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_5[10];
extern Uint8 hot_shot_omochao_models_geometry_meshes_5_1_display_list[64];
extern GJS_MESHSET hot_shot_omochao_models_geometry_meshes_5[1];
extern GJS_MODEL hot_shot_omochao_models_geometry_object_model;
extern GJS_OBJECT hot_shot_omochao_models_geometry_object;
extern NJS_POINT3 hot_shot_omochao_models_points_6[11];
extern NJS_VECTOR hot_shot_omochao_models_vectors_6[11];
extern NJS_TEX hot_shot_omochao_models_textures_6[26];
extern GJS_ARRAY hot_shot_omochao_models_geometry_model_6_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_6[10];
extern Uint8 hot_shot_omochao_models_geometry_meshes_6_1_display_list[96];
extern GJS_MESHSET hot_shot_omochao_models_geometry_meshes_6[1];
extern GJS_MODEL hot_shot_omochao_models_geometry_model_6;
extern GJS_OBJECT omochao_object_05;
extern NJS_POINT3 hot_shot_omochao_models_points_7[40];
extern NJS_VECTOR hot_shot_omochao_models_vectors_7[40];
extern NJS_TEX hot_shot_omochao_models_textures_7[158];
extern GJS_ARRAY hot_shot_omochao_models_geometry_model_7_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_7[10];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_8[2];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_9[2];
extern Uint8 hot_shot_omochao_models_geometry_meshes_7_1_display_list[128];
extern Uint8 hot_shot_omochao_models_geometry_meshes_7_2_display_list[320];
extern Uint8 hot_shot_omochao_models_geometry_meshes_7_3_display_list[160];
extern GJS_MESHSET hot_shot_omochao_models_geometry_meshes_7[3];
extern GJS_MODEL hot_shot_omochao_models_geometry_model_7;
extern GJS_OBJECT omochao_object_06;
extern NJS_POINT3 hot_shot_omochao_models_points_8[17];
extern NJS_VECTOR hot_shot_omochao_models_vectors_8[17];
extern NJS_TEX hot_shot_omochao_models_textures_8[39];
extern GJS_ARRAY hot_shot_omochao_models_geometry_model_8_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_10[10];
extern Uint8 hot_shot_omochao_models_geometry_meshes_8_1_display_list[160];
extern GJS_MESHSET hot_shot_omochao_models_geometry_meshes_8[1];
extern GJS_MODEL hot_shot_omochao_models_geometry_model_8;
extern GJS_OBJECT omochao_object_07;
extern NJS_POINT3 hot_shot_omochao_models_points_9[22];
extern NJS_VECTOR hot_shot_omochao_models_vectors_9[22];
extern NJS_TEX hot_shot_omochao_models_textures_9[57];
extern GJS_ARRAY hot_shot_omochao_models_geometry_model_9_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_omochao_models_geometry_materials_11[10];
extern Uint8 hot_shot_omochao_models_geometry_meshes_9_1_display_list[224];
extern GJS_MESHSET hot_shot_omochao_models_geometry_meshes_9[1];
extern GJS_MODEL hot_shot_omochao_models_geometry_model_9;
extern GJS_OBJECT omochao_object_08;

/* string. */
char Sikake3464TextureName[13] __attribute__((aligned(4))) = "sikake_34_64";

/* string. */
char Sikake3532TextureName[13] __attribute__((aligned(4))) = "sikake_35_32";

/* string. */
char Sikake4132TextureName[13] __attribute__((aligned(4))) = "sikake_41_32";

/* texture_names. */
NJS_TEXNAME hot_shot_omochao_models_texture_names[3] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_texture_names.inc"
    { hot_shot_omochao_models_texture_names_fields_0(Sikake3464TextureName) },
    { hot_shot_omochao_models_texture_names_fields_1(Sikake3532TextureName) },
    { hot_shot_omochao_models_texture_names_fields_2(Sikake4132TextureName) },
};

/* texture_list. */
NJS_TEXLIST OmochaoActorTextureList = {
#include "assets/boss_hotshotD/OmochaoActorTextureList.inc"
    OmochaoActorTextureList_fields_0(hot_shot_omochao_models_texture_names)
};

/* chunk_polygons. */
Sint16 hot_shot_omochao_models_chunk_model_1_polygon_list[189] = {
ASSET_hot_shot_omochao_models_chunk_model_1_polygon_list
};

/* chunk_vertices. */
CnkNormalStream14 hot_shot_omochao_models_vertex_list_1 = {
ASSET_hot_shot_omochao_models_vertex_list_1
};

/* model. */
NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_1 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_chunk_model_1.inc"
    hot_shot_omochao_models_chunk_model_1_fields_0((Sint32*)&hot_shot_omochao_models_vertex_list_1, hot_shot_omochao_models_chunk_model_1_polygon_list)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_01 = {
#include "assets/boss_hotshotD/omochao_chunk_object_01.inc"
    omochao_chunk_object_01_fields_0(&hot_shot_omochao_models_chunk_model_1, NULL, NULL)
};

/* chunk_polygons. */
Sint16 hot_shot_omochao_models_chunk_model_2_polygon_list[215] = {
ASSET_hot_shot_omochao_models_chunk_model_2_polygon_list
};

/* chunk_vertices. */
CnkNormalStream16 hot_shot_omochao_models_vertex_list_2 = {
ASSET_hot_shot_omochao_models_vertex_list_2
};

/* model. */
NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_2 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_chunk_model_2.inc"
    hot_shot_omochao_models_chunk_model_2_fields_0((Sint32*)&hot_shot_omochao_models_vertex_list_2, hot_shot_omochao_models_chunk_model_2_polygon_list)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_02 = {
#include "assets/boss_hotshotD/om/ochao_chunk_object_02.inc"
    ochao_chunk_object_02_fields_0(&hot_shot_omochao_models_chunk_model_2, &omochao_chunk_object_01)
};

/* chunk_polygons. */
Sint16 hot_shot_omochao_models_chunk_model_3_polygon_list[189] = {
ASSET_hot_shot_omochao_models_chunk_model_3_polygon_list
};

/* chunk_vertices. */
CnkNormalStream14 hot_shot_omochao_models_vertex_list_3 = {
ASSET_hot_shot_omochao_models_vertex_list_3
};

/* model. */
NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_3 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_chunk_model_3.inc"
    hot_shot_omochao_models_chunk_model_3_fields_0((Sint32*)&hot_shot_omochao_models_vertex_list_3, hot_shot_omochao_models_chunk_model_3_polygon_list)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_03 = {
#include "assets/boss_hotshotD/omochao_chunk_object_03.inc"
    omochao_chunk_object_03_fields_0(&hot_shot_omochao_models_chunk_model_3, NULL, &omochao_chunk_object_02)
};

/* chunk_polygons. */
Sint16 hot_shot_omochao_models_chunk_model_4_polygon_list[215] = {
ASSET_hot_shot_omochao_models_chunk_model_4_polygon_list
};

/* chunk_vertices. */
CnkNormalStream16 hot_shot_omochao_models_vertex_list_4 = {
ASSET_hot_shot_omochao_models_vertex_list_4
};

/* model. */
NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_4 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_chunk_model_4.inc"
    hot_shot_omochao_models_chunk_model_4_fields_0((Sint32*)&hot_shot_omochao_models_vertex_list_4, hot_shot_omochao_models_chunk_model_4_polygon_list)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_04 = {
#include "assets/boss_hotshotD/om/ochao_chunk_object_04.inc"
    ochao_chunk_object_04_fields_0(&hot_shot_omochao_models_chunk_model_4, &omochao_chunk_object_03)
};

/* chunk_polygons. */
Sint16 hot_shot_omochao_models_chunk_model_5_polygon_list[45] = {
ASSET_hot_shot_omochao_models_chunk_model_5_polygon_list
};

/* chunk_vertices. */
CnkNormalStream10 hot_shot_omochao_models_vertex_list_5 = {
ASSET_hot_shot_omochao_models_vertex_list_5
};

/* model. */
NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_5 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_chunk_model_5.inc"
    hot_shot_omochao_models_chunk_model_5_fields_0((Sint32*)&hot_shot_omochao_models_vertex_list_5, hot_shot_omochao_models_chunk_model_5_polygon_list)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_05 = {
#include "assets/boss_hotshotD/omochao_chunk_object_05.inc"
    omochao_chunk_object_05_fields_0(&hot_shot_omochao_models_chunk_model_5, NULL, NULL)
};

/* chunk_polygons. */
Sint16 hot_shot_omochao_models_chunk_model_6_polygon_list[99] = {
ASSET_hot_shot_omochao_models_chunk_model_6_polygon_list
};

/* chunk_vertices. */
CnkNormalStream11 hot_shot_omochao_models_vertex_list_6 = {
ASSET_hot_shot_omochao_models_vertex_list_6
};

/* model. */
NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_6 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_chunk_model_6.inc"
    hot_shot_omochao_models_chunk_model_6_fields_0((Sint32*)&hot_shot_omochao_models_vertex_list_6, hot_shot_omochao_models_chunk_model_6_polygon_list)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_06 = {
#include "assets/boss_hotshotD/o/mochao_chunk_object_06.inc"
    mochao_chunk_object_06_fields_0(&hot_shot_omochao_models_chunk_model_6, &omochao_chunk_object_05)
};

/* chunk_polygons. */
Sint16 hot_shot_omochao_models_chunk_model_7_polygon_list[547] = {
ASSET_hot_shot_omochao_models_chunk_model_7_polygon_list
};

/* chunk_vertices. */
CnkNormalStream40 hot_shot_omochao_models_vertex_list_7 = {
ASSET_hot_shot_omochao_models_vertex_list_7
};

/* model. */
NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_7 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_chunk_model_7.inc"
    hot_shot_omochao_models_chunk_model_7_fields_0((Sint32*)&hot_shot_omochao_models_vertex_list_7, hot_shot_omochao_models_chunk_model_7_polygon_list)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_07 = {
#include "assets/boss_hotshotD/o/mochao_chunk_object_07.inc"
    mochao_chunk_object_07_fields_0(&hot_shot_omochao_models_chunk_model_7, &omochao_chunk_object_06, &omochao_chunk_object_04)
};

/* chunk_polygons. */
Sint16 hot_shot_omochao_models_chunk_model_8_polygon_list[137] = {
ASSET_hot_shot_omochao_models_chunk_model_8_polygon_list
};

/* chunk_vertices. */
CnkNormalStream17 hot_shot_omochao_models_vertex_list_8 = {
ASSET_hot_shot_omochao_models_vertex_list_8
};

/* model. */
NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_8 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_chunk_model_8.inc"
    hot_shot_omochao_models_chunk_model_8_fields_0((Sint32*)&hot_shot_omochao_models_vertex_list_8, hot_shot_omochao_models_chunk_model_8_polygon_list)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_08 = {
#include "assets/boss_hotshotD/omochao_chunk_object_08.inc"
    omochao_chunk_object_08_fields_0(&hot_shot_omochao_models_chunk_model_8, NULL, &omochao_chunk_object_07)
};

/* chunk_polygons. */
Sint16 hot_shot_omochao_models_chunk_model_9_polygon_list[193] = {
ASSET_hot_shot_omochao_models_chunk_model_9_polygon_list
};

/* chunk_vertices. */
CnkNormalStream22 hot_shot_omochao_models_vertex_list_9 = {
ASSET_hot_shot_omochao_models_vertex_list_9
};

/* model. */
NJS_CNK_MODEL hot_shot_omochao_models_chunk_model_9 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_chunk_model_9.inc"
    hot_shot_omochao_models_chunk_model_9_fields_0((Sint32*)&hot_shot_omochao_models_vertex_list_9, hot_shot_omochao_models_chunk_model_9_polygon_list)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_09 = {
#include "assets/boss_hotshotD/omochao_chunk_object_09.inc"
    omochao_chunk_object_09_fields_0(&hot_shot_omochao_models_chunk_model_9, &omochao_chunk_object_08, NULL)
};

/* positions. */
NJS_POINT3 hot_shot_omochao_models_points_1[14] = {
ASSET_hot_shot_omochao_models_points_1
};

/* normals. */
NJS_VECTOR hot_shot_omochao_models_vectors_1[14] = {
ASSET_hot_shot_omochao_models_vectors_1
};

/* uv. */
NJS_TEX hot_shot_omochao_models_textures_1[54] = {
ASSET_hot_shot_omochao_models_textures_1
};

/* attribute_array. */
GJS_ARRAY hot_shot_omochao_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_1_vertex_arrays.inc"
    { hot_shot_omochao_models_geometry_model_1_vertex_arrays_fields_0(hot_shot_omochao_models_points_1) },
    { hot_shot_omochao_models_geometry_model_1_vertex_arrays_fields_1(hot_shot_omochao_models_vectors_1) },
    { hot_shot_omochao_models_geometry_model_1_vertex_arrays_fields_2(hot_shot_omochao_models_textures_1) },
    { hot_shot_omochao_models_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_1[10] = {
ASSET_hot_shot_omochao_models_geometry_materials_1
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 hot_shot_omochao_models_geometry_meshes_1_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_1_1_display_list
};

/* meshsets. */
GJS_MESHSET hot_shot_omochao_models_geometry_meshes_1[1] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_meshes_1.inc"
    { hot_shot_omochao_models_geometry_meshes_1_fields_0(hot_shot_omochao_models_geometry_materials_1, hot_shot_omochao_models_geometry_meshes_1_1_display_list) },
};

/* model. */
GJS_MODEL hot_shot_omochao_models_geometry_model_1 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_1.inc"
    hot_shot_omochao_models_geometry_model_1_fields_0(hot_shot_omochao_models_geometry_model_1_vertex_arrays, NULL, hot_shot_omochao_models_geometry_meshes_1, NULL)
};

/* object. */
GJS_OBJECT omochao_object_01 = {
#include "assets/boss_hotshotD/omochao_object_01.inc"
    omochao_object_01_fields_0(&hot_shot_omochao_models_geometry_model_1, NULL, NULL)
};

/* positions. */
NJS_POINT3 hot_shot_omochao_models_points_2[16] = {
ASSET_hot_shot_omochao_models_points_2
};

/* normals. */
NJS_VECTOR hot_shot_omochao_models_vectors_2[16] = {
ASSET_hot_shot_omochao_models_vectors_2
};

/* uv. */
NJS_TEX hot_shot_omochao_models_textures_2[62] = {
ASSET_hot_shot_omochao_models_textures_2
};

/* attribute_array. */
GJS_ARRAY hot_shot_omochao_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_2_vertex_arrays.inc"
    { hot_shot_omochao_models_geometry_model_2_vertex_arrays_fields_0(hot_shot_omochao_models_points_2) },
    { hot_shot_omochao_models_geometry_model_2_vertex_arrays_fields_1(hot_shot_omochao_models_vectors_2) },
    { hot_shot_omochao_models_geometry_model_2_vertex_arrays_fields_2(hot_shot_omochao_models_textures_2) },
    { hot_shot_omochao_models_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_2[10] = {
ASSET_hot_shot_omochao_models_geometry_materials_2
};

/* gx_displaylist. */
Uint8 hot_shot_omochao_models_geometry_meshes_2_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_2_1_display_list
};

/* meshsets. */
GJS_MESHSET hot_shot_omochao_models_geometry_meshes_2[1] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_meshes_2.inc"
    { hot_shot_omochao_models_geometry_meshes_2_fields_0(hot_shot_omochao_models_geometry_materials_2, hot_shot_omochao_models_geometry_meshes_2_1_display_list) },
};

/* model. */
GJS_MODEL hot_shot_omochao_models_geometry_model_2 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_2.inc"
    hot_shot_omochao_models_geometry_model_2_fields_0(hot_shot_omochao_models_geometry_model_2_vertex_arrays, NULL, hot_shot_omochao_models_geometry_meshes_2, NULL)
};

/* object. */
GJS_OBJECT omochao_object_02 = {
#include "assets/boss_hotshotD/om/ochao_object_02.inc"
    ochao_object_02_fields_0(&hot_shot_omochao_models_geometry_model_2, &omochao_object_01)
};

/* positions. */
NJS_POINT3 hot_shot_omochao_models_points_3[14] = {
ASSET_hot_shot_omochao_models_points_3
};

/* normals. */
NJS_VECTOR hot_shot_omochao_models_vectors_3[14] = {
ASSET_hot_shot_omochao_models_vectors_3
};

/* uv. */
NJS_TEX hot_shot_omochao_models_textures_3[54] = {
ASSET_hot_shot_omochao_models_textures_3
};

/* attribute_array. */
GJS_ARRAY hot_shot_omochao_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_3_vertex_arrays.inc"
    { hot_shot_omochao_models_geometry_model_3_vertex_arrays_fields_0(hot_shot_omochao_models_points_3) },
    { hot_shot_omochao_models_geometry_model_3_vertex_arrays_fields_1(hot_shot_omochao_models_vectors_3) },
    { hot_shot_omochao_models_geometry_model_3_vertex_arrays_fields_2(hot_shot_omochao_models_textures_3) },
    { hot_shot_omochao_models_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_3[10] = {
ASSET_hot_shot_omochao_models_geometry_materials_3
};

/* gx_displaylist. */
Uint8 hot_shot_omochao_models_geometry_meshes_3_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_3_1_display_list
};

/* meshsets. */
GJS_MESHSET hot_shot_omochao_models_geometry_meshes_3[1] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_meshes_3.inc"
    { hot_shot_omochao_models_geometry_meshes_3_fields_0(hot_shot_omochao_models_geometry_materials_3, hot_shot_omochao_models_geometry_meshes_3_1_display_list) },
};

/* model. */
GJS_MODEL hot_shot_omochao_models_geometry_model_3 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_3.inc"
    hot_shot_omochao_models_geometry_model_3_fields_0(hot_shot_omochao_models_geometry_model_3_vertex_arrays, NULL, hot_shot_omochao_models_geometry_meshes_3, NULL)
};

/* object. */
GJS_OBJECT omochao_object_03 = {
#include "assets/boss_hotshotD/omochao_object_03.inc"
    omochao_object_03_fields_0(&hot_shot_omochao_models_geometry_model_3, NULL, &omochao_object_02)
};

/* positions. */
NJS_POINT3 hot_shot_omochao_models_points_4[16] = {
ASSET_hot_shot_omochao_models_points_4
};

/* normals. */
NJS_VECTOR hot_shot_omochao_models_vectors_4[16] = {
ASSET_hot_shot_omochao_models_vectors_4
};

/* uv. */
NJS_TEX hot_shot_omochao_models_textures_4[62] = {
ASSET_hot_shot_omochao_models_textures_4
};

/* attribute_array. */
GJS_ARRAY hot_shot_omochao_models_geometry_model_4_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_4_vertex_arrays.inc"
    { hot_shot_omochao_models_geometry_model_4_vertex_arrays_fields_0(hot_shot_omochao_models_points_4) },
    { hot_shot_omochao_models_geometry_model_4_vertex_arrays_fields_1(hot_shot_omochao_models_vectors_4) },
    { hot_shot_omochao_models_geometry_model_4_vertex_arrays_fields_2(hot_shot_omochao_models_textures_4) },
    { hot_shot_omochao_models_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_4[10] = {
ASSET_hot_shot_omochao_models_geometry_materials_4
};

/* gx_displaylist. */
Uint8 hot_shot_omochao_models_geometry_meshes_4_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_4_1_display_list
};

/* meshsets. */
GJS_MESHSET hot_shot_omochao_models_geometry_meshes_4[1] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_meshes_4.inc"
    { hot_shot_omochao_models_geometry_meshes_4_fields_0(hot_shot_omochao_models_geometry_materials_4, hot_shot_omochao_models_geometry_meshes_4_1_display_list) },
};

/* model. */
GJS_MODEL hot_shot_omochao_models_geometry_model_4 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_4.inc"
    hot_shot_omochao_models_geometry_model_4_fields_0(hot_shot_omochao_models_geometry_model_4_vertex_arrays, NULL, hot_shot_omochao_models_geometry_meshes_4, NULL)
};

/* object. */
GJS_OBJECT omochao_object_04 = {
#include "assets/boss_hotshotD/om/ochao_object_04.inc"
    ochao_object_04_fields_0(&hot_shot_omochao_models_geometry_model_4, &omochao_object_03)
};

/* positions. */
NJS_POINT3 hot_shot_omochao_models_points_5[10] = {
ASSET_hot_shot_omochao_models_points_5
};

/* normals. */
NJS_VECTOR hot_shot_omochao_models_vectors_5[10] = {
ASSET_hot_shot_omochao_models_vectors_5
};

/* uv. */
NJS_TEX hot_shot_omochao_models_textures_5[10] = {
ASSET_hot_shot_omochao_models_textures_5
};

/* attribute_array. */
GJS_ARRAY hot_shot_omochao_models_geometry_object_model_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_object_model_vertex_arrays.inc"
    { hot_shot_omochao_models_geometry_object_model_vertex_arrays_fields_0(hot_shot_omochao_models_points_5) },
    { hot_shot_omochao_models_geometry_object_model_vertex_arrays_fields_1(hot_shot_omochao_models_vectors_5) },
    { hot_shot_omochao_models_geometry_object_model_vertex_arrays_fields_2(hot_shot_omochao_models_textures_5) },
    { hot_shot_omochao_models_geometry_object_model_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_5[10] = {
ASSET_hot_shot_omochao_models_geometry_materials_5
};

/* gx_displaylist. */
Uint8 hot_shot_omochao_models_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_5_1_display_list
};

/* meshsets. */
GJS_MESHSET hot_shot_omochao_models_geometry_meshes_5[1] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_meshes_5.inc"
    { hot_shot_omochao_models_geometry_meshes_5_fields_0(hot_shot_omochao_models_geometry_materials_5, hot_shot_omochao_models_geometry_meshes_5_1_display_list) },
};

/* model. */
GJS_MODEL hot_shot_omochao_models_geometry_object_model = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_object_model.inc"
    hot_shot_omochao_models_geometry_object_model_fields_0(hot_shot_omochao_models_geometry_object_model_vertex_arrays, NULL, NULL, hot_shot_omochao_models_geometry_meshes_5)
};

/* object. */
GJS_OBJECT hot_shot_omochao_models_geometry_object = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_object.inc"
    hot_shot_omochao_models_geometry_object_fields_0(&hot_shot_omochao_models_geometry_object_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 hot_shot_omochao_models_points_6[11] = {
ASSET_hot_shot_omochao_models_points_6
};

/* normals. */
NJS_VECTOR hot_shot_omochao_models_vectors_6[11] = {
ASSET_hot_shot_omochao_models_vectors_6
};

/* uv. */
NJS_TEX hot_shot_omochao_models_textures_6[26] = {
ASSET_hot_shot_omochao_models_textures_6
};

/* attribute_array. */
GJS_ARRAY hot_shot_omochao_models_geometry_model_6_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_6_vertex_arrays.inc"
    { hot_shot_omochao_models_geometry_model_6_vertex_arrays_fields_0(hot_shot_omochao_models_points_6) },
    { hot_shot_omochao_models_geometry_model_6_vertex_arrays_fields_1(hot_shot_omochao_models_vectors_6) },
    { hot_shot_omochao_models_geometry_model_6_vertex_arrays_fields_2(hot_shot_omochao_models_textures_6) },
    { hot_shot_omochao_models_geometry_model_6_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_6[10] = {
ASSET_hot_shot_omochao_models_geometry_materials_6
};

/* gx_displaylist. */
Uint8 hot_shot_omochao_models_geometry_meshes_6_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_6_1_display_list
};

/* meshsets. */
GJS_MESHSET hot_shot_omochao_models_geometry_meshes_6[1] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_meshes_6.inc"
    { hot_shot_omochao_models_geometry_meshes_6_fields_0(hot_shot_omochao_models_geometry_materials_6, hot_shot_omochao_models_geometry_meshes_6_1_display_list) },
};

/* model. */
GJS_MODEL hot_shot_omochao_models_geometry_model_6 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_6.inc"
    hot_shot_omochao_models_geometry_model_6_fields_0(hot_shot_omochao_models_geometry_model_6_vertex_arrays, NULL, hot_shot_omochao_models_geometry_meshes_6, NULL)
};

/* object. */
GJS_OBJECT omochao_object_05 = {
#include "assets/boss_hotshotD/omochao_object_05.inc"
    omochao_object_05_fields_0(&hot_shot_omochao_models_geometry_model_6, NULL, &hot_shot_omochao_models_geometry_object)
};

/* positions. */
NJS_POINT3 hot_shot_omochao_models_points_7[40] = {
ASSET_hot_shot_omochao_models_points_7
};

/* normals. */
NJS_VECTOR hot_shot_omochao_models_vectors_7[40] = {
ASSET_hot_shot_omochao_models_vectors_7
};

/* uv. */
NJS_TEX hot_shot_omochao_models_textures_7[158] = {
ASSET_hot_shot_omochao_models_textures_7
};

/* attribute_array. */
GJS_ARRAY hot_shot_omochao_models_geometry_model_7_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_7_vertex_arrays.inc"
    { hot_shot_omochao_models_geometry_model_7_vertex_arrays_fields_0(hot_shot_omochao_models_points_7) },
    { hot_shot_omochao_models_geometry_model_7_vertex_arrays_fields_1(hot_shot_omochao_models_vectors_7) },
    { hot_shot_omochao_models_geometry_model_7_vertex_arrays_fields_2(hot_shot_omochao_models_textures_7) },
    { hot_shot_omochao_models_geometry_model_7_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_7[10] = {
ASSET_hot_shot_omochao_models_geometry_materials_7
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_8[2] = {
ASSET_hot_shot_omochao_models_geometry_materials_8
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_9[2] = {
ASSET_hot_shot_omochao_models_geometry_materials_9
};

/* gx_displaylist. */
Uint8 hot_shot_omochao_models_geometry_meshes_7_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_7_1_display_list
};

/* gx_displaylist. */
Uint8 hot_shot_omochao_models_geometry_meshes_7_2_display_list[320] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_7_2_display_list
};

/* gx_displaylist. */
Uint8 hot_shot_omochao_models_geometry_meshes_7_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_7_3_display_list
};

/* meshsets. */
GJS_MESHSET hot_shot_omochao_models_geometry_meshes_7[3] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_meshes_7.inc"
    { hot_shot_omochao_models_geometry_meshes_7_fields_0(hot_shot_omochao_models_geometry_materials_7, hot_shot_omochao_models_geometry_meshes_7_1_display_list) },
    { hot_shot_omochao_models_geometry_meshes_7_fields_1(hot_shot_omochao_models_geometry_materials_8, hot_shot_omochao_models_geometry_meshes_7_2_display_list) },
    { hot_shot_omochao_models_geometry_meshes_7_fields_2(hot_shot_omochao_models_geometry_materials_9, hot_shot_omochao_models_geometry_meshes_7_3_display_list) },
};

/* model. */
GJS_MODEL hot_shot_omochao_models_geometry_model_7 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_7.inc"
    hot_shot_omochao_models_geometry_model_7_fields_0(hot_shot_omochao_models_geometry_model_7_vertex_arrays, NULL, hot_shot_omochao_models_geometry_meshes_7, NULL)
};

/* object. */
GJS_OBJECT omochao_object_06 = {
#include "assets/boss_hotshotD/om/ochao_object_06.inc"
    ochao_object_06_fields_0(&hot_shot_omochao_models_geometry_model_7, &omochao_object_05, &omochao_object_04)
};

/* positions. */
NJS_POINT3 hot_shot_omochao_models_points_8[17] = {
ASSET_hot_shot_omochao_models_points_8
};

/* normals. */
NJS_VECTOR hot_shot_omochao_models_vectors_8[17] = {
ASSET_hot_shot_omochao_models_vectors_8
};

/* uv. */
NJS_TEX hot_shot_omochao_models_textures_8[39] = {
ASSET_hot_shot_omochao_models_textures_8
};

/* attribute_array. */
GJS_ARRAY hot_shot_omochao_models_geometry_model_8_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_8_vertex_arrays.inc"
    { hot_shot_omochao_models_geometry_model_8_vertex_arrays_fields_0(hot_shot_omochao_models_points_8) },
    { hot_shot_omochao_models_geometry_model_8_vertex_arrays_fields_1(hot_shot_omochao_models_vectors_8) },
    { hot_shot_omochao_models_geometry_model_8_vertex_arrays_fields_2(hot_shot_omochao_models_textures_8) },
    { hot_shot_omochao_models_geometry_model_8_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_10[10] = {
ASSET_hot_shot_omochao_models_geometry_materials_10
};

/* gx_displaylist. */
Uint8 hot_shot_omochao_models_geometry_meshes_8_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_8_1_display_list
};

/* meshsets. */
GJS_MESHSET hot_shot_omochao_models_geometry_meshes_8[1] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_meshes_8.inc"
    { hot_shot_omochao_models_geometry_meshes_8_fields_0(hot_shot_omochao_models_geometry_materials_10, hot_shot_omochao_models_geometry_meshes_8_1_display_list) },
};

/* model. */
GJS_MODEL hot_shot_omochao_models_geometry_model_8 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_8.inc"
    hot_shot_omochao_models_geometry_model_8_fields_0(hot_shot_omochao_models_geometry_model_8_vertex_arrays, NULL, hot_shot_omochao_models_geometry_meshes_8, NULL)
};

/* object. */
GJS_OBJECT omochao_object_07 = {
#include "assets/boss_hotshotD/omochao_object_07.inc"
    omochao_object_07_fields_0(&hot_shot_omochao_models_geometry_model_8, NULL, &omochao_object_06)
};

/* positions. */
NJS_POINT3 hot_shot_omochao_models_points_9[22] = {
ASSET_hot_shot_omochao_models_points_9
};

/* normals. */
NJS_VECTOR hot_shot_omochao_models_vectors_9[22] = {
ASSET_hot_shot_omochao_models_vectors_9
};

/* uv. */
NJS_TEX hot_shot_omochao_models_textures_9[57] = {
ASSET_hot_shot_omochao_models_textures_9
};

/* attribute_array. */
GJS_ARRAY hot_shot_omochao_models_geometry_model_9_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_9_vertex_arrays.inc"
    { hot_shot_omochao_models_geometry_model_9_vertex_arrays_fields_0(hot_shot_omochao_models_points_9) },
    { hot_shot_omochao_models_geometry_model_9_vertex_arrays_fields_1(hot_shot_omochao_models_vectors_9) },
    { hot_shot_omochao_models_geometry_model_9_vertex_arrays_fields_2(hot_shot_omochao_models_textures_9) },
    { hot_shot_omochao_models_geometry_model_9_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL hot_shot_omochao_models_geometry_materials_11[10] = {
ASSET_hot_shot_omochao_models_geometry_materials_11
};

/* gx_displaylist. */
Uint8 hot_shot_omochao_models_geometry_meshes_9_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_hot_shot_omochao_models_geometry_meshes_9_1_display_list
};

/* meshsets. */
GJS_MESHSET hot_shot_omochao_models_geometry_meshes_9[1] = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_meshes_9.inc"
    { hot_shot_omochao_models_geometry_meshes_9_fields_0(hot_shot_omochao_models_geometry_materials_11, hot_shot_omochao_models_geometry_meshes_9_1_display_list) },
};

/* model. */
GJS_MODEL hot_shot_omochao_models_geometry_model_9 = {
#include "assets/boss_hotshotD/hot_shot_omochao_models_geometry_model_9.inc"
    hot_shot_omochao_models_geometry_model_9_fields_0(hot_shot_omochao_models_geometry_model_9_vertex_arrays, NULL, hot_shot_omochao_models_geometry_meshes_9, NULL)
};

/* object. */
GJS_OBJECT omochao_object_08 = {
#include "assets/boss_hotshotD/omochao_object_08.inc"
    omochao_object_08_fields_0(&hot_shot_omochao_models_geometry_model_9, &omochao_object_07, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

Float omochao_float_01 =
ASSET_omochao_float_01
;

Float omochao_float_02 =
ASSET_omochao_float_02
;

Float omochao_float_03 =
ASSET_omochao_float_03
;

Sint32 omochao_unsigned_word_01 =
ASSET_omochao_unsigned_word_01
;

Sint32 omochao_unsigned_word_02 =
ASSET_omochao_unsigned_word_02
;

Sint32 omochao_unsigned_word_03 =
ASSET_omochao_unsigned_word_03
;

Sint32 omochao_unsigned_word_04 =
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

#include "assets/boss_hotshotD/omochao_render.inc"

#include <samt/core.h>
#include <common/model_render_info.h>

typedef struct ActorRibbonConfig {
    u32 flags;
    f32 widthStart;
    f32 widthEnd;
    u32 colorStart;
    u32 colorEnd;
    NJS_TEXLIST *textures;
    u32 textureId;
} ActorRibbonConfig;
size_assert(ActorRibbonConfig, 0x1C);

extern NJS_TEXLIST OmochaoActorTextureList;
extern NJS_TEXLIST hot_shot_spark_particle_settings_texture_list;
extern NJS_TEXLIST al_fast_animated_particle_textures;

char Sikake2464TextureName[] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME hot_shot_omochao_render_resources_texture_list_names[1] = {
#include "assets/boss_hotshotD/hot_shot_omochao_render_resources_texture_list_names.inc"
    { hot_shot_omochao_render_resources_texture_list_names_fields_0(Sikake2464TextureName) },
};

NJS_TEXLIST hot_shot_omochao_render_resources_texture_list = {
#include "assets/boss_hotshotD/hot_shot_omochao_render_resources_texture_list.inc"
    hot_shot_omochao_render_resources_texture_list_fields_0(hot_shot_omochao_render_resources_texture_list_names)
};

ActorRibbonConfig omochao_ribbon_config = {
#include "assets/boss_hotshotD/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&hot_shot_omochao_render_resources_texture_list)
};

NJS_TEXLIST *hot_shot_omochao_render_resources_texture_lists[5] = {
#include "assets/boss_hotshotD/hot_shot_omochao_render_resources_texture_lists.inc"
    hot_shot_omochao_render_resources_texture_lists_fields_0(&OmochaoActorTextureList, &hot_shot_spark_particle_settings_texture_list, &al_fast_animated_particle_textures, &hot_shot_omochao_render_resources_texture_list),
};

ModelRenderInfo omochao_render_bindings[9] = {
#include "assets/boss_hotshotD/omochao_word_values.inc"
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

s32 omochao_signed_word_01 =
ASSET_omochao_signed_word_01
;
s32 omochao_signed_word_02 =
ASSET_omochao_signed_word_02
;

char hot_shot_mhsys_text[] __attribute__((aligned(4))) = "mhsys";

s32 omochao_signed_word_03[2] = {
ASSET_omochao_signed_word_03
};
s32 omochao_signed_word_04 =
ASSET_omochao_signed_word_04
;
s32 omochao_signed_word_05 =
ASSET_omochao_signed_word_05
;
f32 omochao_float_08 =
ASSET_omochao_float_08
;
