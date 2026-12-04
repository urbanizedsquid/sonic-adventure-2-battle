#include "assets/stg15D/sikake_12_13_16_models.inc"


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
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52)==1260)?1:-1];
typedef char CheckSize_CnkNormalStream71[(sizeof(CnkNormalStream71)==1716)?1:-1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4)==76)?1:-1];
extern char weapons_bed_2p_sikake_01_128_label_7[14];
extern char weapons_bed_2p_sikake_02_128_label_5[14];
extern char weapons_bed_2p_sikake_03_64_label_4[13];
extern char weapons_bed_2p_sikake_04_64_label_6[13];
extern char weapons_bed_2p_sikake_12_64_label_3[13];
extern char weapons_bed_2p_sikake_13_64_label_2[13];
extern char weapons_bed_2p_sikake_16_64_label_2[13];
extern NJS_TEXNAME weapons_bed_2p_sikake_12_13_16_models_texture_names_1[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 weapons_bed_2p_sikake_12_13_16_models_chunk_object_model_polygon_list[520];
extern CnkNormalStream52 weapons_bed_2p_sikake_12_13_16_models_vertex_list_1;
extern NJS_CNK_MODEL weapons_bed_2p_sikake_12_13_16_models_chunk_object_model;
extern NJS_CNK_OBJECT weapons_bed_2p_sikake_12_13_16_models_chunk_object;
extern Sint16 weapons_bed_2p_sikake_12_13_16_models_chunk_model_2_polygon_list[648];
extern CnkNormalStream71 weapons_bed_2p_sikake_12_13_16_models_vertex_list_2;
extern NJS_CNK_MODEL weapons_bed_2p_sikake_12_13_16_models_chunk_model_2;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME weapons_bed_2p_sikake_12_13_16_models_texture_names_2[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern Sint16 weapons_bed_2p_sikake_12_13_16_models_chunk_model_3_polygon_list[26];
extern CnkDiffuseStream4 rotating_pickup_unsigned_word;
extern NJS_CNK_MODEL weapons_bed_2p_sikake_12_13_16_models_chunk_model_3;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_POINT3 weapons_bed_2p_sikake_12_13_16_models_points_1[52];
extern NJS_VECTOR weapons_bed_2p_sikake_12_13_16_models_vectors_1[52];
extern NJS_TEX weapons_bed_2p_sikake_12_13_16_models_textures_1[153];
extern GJS_ARRAY weapons_bed_2p_sikake_12_13_16_models_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_1[10];
extern GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_2[1];
extern Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1_1_display_list[64];
extern Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1_2_display_list[608];
extern GJS_MESHSET weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1[2];
extern GJS_MODEL weapons_bed_2p_sikake_12_13_16_models_geometry_object_model;
extern GJS_OBJECT weapons_bed_2p_sikake_12_13_16_models_geometry_object;
extern NJS_POINT3 weapons_bed_2p_sikake_12_13_16_models_points_2[71];
extern NJS_VECTOR weapons_bed_2p_sikake_12_13_16_models_vectors_2[71];
extern NJS_TEX weapons_bed_2p_sikake_12_13_16_models_textures_2[181];
extern GJS_ARRAY weapons_bed_2p_sikake_12_13_16_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_3[10];
extern GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_4[1];
extern GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_5[1];
extern GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_6[1];
extern GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_7[1];
extern GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_8[1];
extern Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_1_display_list[160];
extern Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_2_display_list[192];
extern Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_3_display_list[256];
extern Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_4_display_list[64];
extern Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_5_display_list[160];
extern Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_6_display_list[32];
extern GJS_MESHSET weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2[6];
extern GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_9[9];
extern Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_3_1_display_list[32];
extern GJS_MESHSET weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_3[1];
extern GJS_MODEL weapons_bed_2p_sikake_12_13_16_models_geometry_model_2;
extern GJS_OBJECT rotating_pickup_object;

/* String. */
char weapons_bed_2p_sikake_01_128_label_7[14] = {
ASSET_weapons_bed_2p_sikake_01_128_label_7
};

/* String. */
char weapons_bed_2p_sikake_02_128_label_5[14] = {
ASSET_weapons_bed_2p_sikake_02_128_label_5
};

/* String. */
char weapons_bed_2p_sikake_03_64_label_4[13] = {
ASSET_weapons_bed_2p_sikake_03_64_label_4
};

/* String. */
char weapons_bed_2p_sikake_04_64_label_6[13] = {
ASSET_weapons_bed_2p_sikake_04_64_label_6
};

/* String. */
char weapons_bed_2p_sikake_12_64_label_3[13] = {
ASSET_weapons_bed_2p_sikake_12_64_label_3
};

/* String. */
char weapons_bed_2p_sikake_13_64_label_2[13] = {
ASSET_weapons_bed_2p_sikake_13_64_label_2
};

/* String. */
char weapons_bed_2p_sikake_16_64_label_2[13] = {
ASSET_weapons_bed_2p_sikake_16_64_label_2
};

/* Texture names. */
NJS_TEXNAME weapons_bed_2p_sikake_12_13_16_models_texture_names_1[7] = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_texture_names_1.inc"
    { weapons_bed_2p_sikake_12_13_16_models_texture_names_1_fields_0(weapons_bed_2p_sikake_01_128_label_7) },
    { weapons_bed_2p_sikake_12_13_16_models_texture_names_1_fields_1(weapons_bed_2p_sikake_02_128_label_5) },
    { weapons_bed_2p_sikake_12_13_16_models_texture_names_1_fields_2(weapons_bed_2p_sikake_03_64_label_4) },
    { weapons_bed_2p_sikake_12_13_16_models_texture_names_1_fields_3(weapons_bed_2p_sikake_04_64_label_6) },
    { weapons_bed_2p_sikake_12_13_16_models_texture_names_1_fields_4(weapons_bed_2p_sikake_12_64_label_3) },
    { weapons_bed_2p_sikake_12_13_16_models_texture_names_1_fields_5(weapons_bed_2p_sikake_13_64_label_2) },
    { weapons_bed_2p_sikake_12_13_16_models_texture_names_1_fields_6(weapons_bed_2p_sikake_16_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg15D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(weapons_bed_2p_sikake_12_13_16_models_texture_names_1)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_sikake_12_13_16_models_chunk_object_model_polygon_list[520] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_chunk_object_model_polygon_list
};

/* Chunk vertices. */
CnkNormalStream52 weapons_bed_2p_sikake_12_13_16_models_vertex_list_1 = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_vertex_list_1
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_sikake_12_13_16_models_chunk_object_model = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_chunk_object_model.inc"
    weapons_bed_2p_sikake_12_13_16_models_chunk_object_model_fields_0((Sint32*)&weapons_bed_2p_sikake_12_13_16_models_vertex_list_1, weapons_bed_2p_sikake_12_13_16_models_chunk_object_model_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT weapons_bed_2p_sikake_12_13_16_models_chunk_object = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_chunk_object.inc"
    weapons_bed_2p_sikake_12_13_16_models_chunk_object_fields_0(&weapons_bed_2p_sikake_12_13_16_models_chunk_object_model, NULL, NULL)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_sikake_12_13_16_models_chunk_model_2_polygon_list[648] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_chunk_model_2_polygon_list
};

/* Chunk vertices. */
CnkNormalStream71 weapons_bed_2p_sikake_12_13_16_models_vertex_list_2 = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_vertex_list_2
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_sikake_12_13_16_models_chunk_model_2 = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_chunk_model_2.inc"
    weapons_bed_2p_sikake_12_13_16_models_chunk_model_2_fields_0((Sint32*)&weapons_bed_2p_sikake_12_13_16_models_vertex_list_2, weapons_bed_2p_sikake_12_13_16_models_chunk_model_2_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg15D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&weapons_bed_2p_sikake_12_13_16_models_chunk_model_2, &weapons_bed_2p_sikake_12_13_16_models_chunk_object, NULL)
};

/* Texture names. */
NJS_TEXNAME weapons_bed_2p_sikake_12_13_16_models_texture_names_2[1] = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_texture_names_2.inc"
    { weapons_bed_2p_sikake_12_13_16_models_texture_names_2_fields_0(weapons_bed_2p_sikake_13_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg15D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(weapons_bed_2p_sikake_12_13_16_models_texture_names_2)
};

/* Chunk polygons. */
Sint16 weapons_bed_2p_sikake_12_13_16_models_chunk_model_3_polygon_list[26] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_chunk_model_3_polygon_list
};

/* Chunk vertices. */
CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

/* Model. */
NJS_CNK_MODEL weapons_bed_2p_sikake_12_13_16_models_chunk_model_3 = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_chunk_model_3.inc"
    weapons_bed_2p_sikake_12_13_16_models_chunk_model_3_fields_0((Sint32*)&rotating_pickup_unsigned_word, weapons_bed_2p_sikake_12_13_16_models_chunk_model_3_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg15D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&weapons_bed_2p_sikake_12_13_16_models_chunk_model_3, NULL, NULL)
};

/* Positions. */
NJS_POINT3 weapons_bed_2p_sikake_12_13_16_models_points_1[52] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_points_1
};

/* Normals. */
NJS_VECTOR weapons_bed_2p_sikake_12_13_16_models_vectors_1[52] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_vectors_1
};

/* Uv. */
NJS_TEX weapons_bed_2p_sikake_12_13_16_models_textures_1[153] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_textures_1
};

/* Attribute array. */
GJS_ARRAY weapons_bed_2p_sikake_12_13_16_models_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16/models_geometry_object_model_vertex_arrays.inc"
    models_geometry_object_model_vertex_arrays_fields_0(weapons_bed_2p_sikake_12_13_16_models_points_1, weapons_bed_2p_sikake_12_13_16_models_vectors_1, weapons_bed_2p_sikake_12_13_16_models_textures_1),
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_materials_1
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_2[1] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_materials_2
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1_1_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1_2_display_list[608] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1_2_display_list
};

/* Meshsets. */
GJS_MESHSET weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1[2] = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1.inc"
    { weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1_fields_0(weapons_bed_2p_sikake_12_13_16_models_geometry_materials_1, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1_1_display_list) },
    { weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1_fields_1(weapons_bed_2p_sikake_12_13_16_models_geometry_materials_2, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1_2_display_list) },
};

/* Model. */
GJS_MODEL weapons_bed_2p_sikake_12_13_16_models_geometry_object_model = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_geometry_object_model.inc"
    weapons_bed_2p_sikake_12_13_16_models_geometry_object_model_fields_0(weapons_bed_2p_sikake_12_13_16_models_geometry_object_model_vertex_arrays, NULL, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_1, NULL)
};

/* Object. */
GJS_OBJECT weapons_bed_2p_sikake_12_13_16_models_geometry_object = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_geometry_object.inc"
    weapons_bed_2p_sikake_12_13_16_models_geometry_object_fields_0(&weapons_bed_2p_sikake_12_13_16_models_geometry_object_model, NULL, NULL)
};

/* Positions. */
NJS_POINT3 weapons_bed_2p_sikake_12_13_16_models_points_2[71] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_points_2
};

/* Normals. */
NJS_VECTOR weapons_bed_2p_sikake_12_13_16_models_vectors_2[71] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_vectors_2
};

/* Uv. */
NJS_TEX weapons_bed_2p_sikake_12_13_16_models_textures_2[181] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_textures_2
};

/* Attribute array. */
GJS_ARRAY weapons_bed_2p_sikake_12_13_16_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p/sikake_12_13_16_models_geometry_model_2_vertex_arrays.inc"
    sikake_12_13_16_models_geometry_model_2_vertex_arrays_fields_0(weapons_bed_2p_sikake_12_13_16_models_points_2, weapons_bed_2p_sikake_12_13_16_models_vectors_2, weapons_bed_2p_sikake_12_13_16_models_textures_2),
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_3[10] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_materials_3
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_4[1] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_materials_4
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_5[1] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_materials_5
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_6[1] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_materials_6
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_7[1] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_materials_7
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_8[1] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_materials_8
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_1_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_2_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_3_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_4_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_5_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_6_display_list
};

/* Meshsets. */
GJS_MESHSET weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2[6] = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2.inc"
    { weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_fields_0(weapons_bed_2p_sikake_12_13_16_models_geometry_materials_3, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_1_display_list) },
    { weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_fields_1(weapons_bed_2p_sikake_12_13_16_models_geometry_materials_4, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_2_display_list) },
    { weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_fields_2(weapons_bed_2p_sikake_12_13_16_models_geometry_materials_5, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_3_display_list) },
    { weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_fields_3(weapons_bed_2p_sikake_12_13_16_models_geometry_materials_6, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_4_display_list) },
    { weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_fields_4(weapons_bed_2p_sikake_12_13_16_models_geometry_materials_7, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_5_display_list) },
    { weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_fields_5(weapons_bed_2p_sikake_12_13_16_models_geometry_materials_8, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2_6_display_list) },
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_sikake_12_13_16_models_geometry_materials_9[9] = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_materials_9
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_3_1_display_list
};

/* Meshsets. */
GJS_MESHSET weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_3[1] = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_3.inc"
    { weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_3_fields_0(weapons_bed_2p_sikake_12_13_16_models_geometry_materials_9, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_3_1_display_list) },
};

/* Model. */
GJS_MODEL weapons_bed_2p_sikake_12_13_16_models_geometry_model_2 = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_geometry_model_2.inc"
    weapons_bed_2p_sikake_12_13_16_models_geometry_model_2_fields_0(weapons_bed_2p_sikake_12_13_16_models_geometry_model_2_vertex_arrays, NULL, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_2, weapons_bed_2p_sikake_12_13_16_models_geometry_meshes_3)
};

/* Object. */
GJS_OBJECT rotating_pickup_object = {
#include "assets/stg15D/rotating_pickup_object.inc"
    rotating_pickup_object_fields_0(&weapons_bed_2p_sikake_12_13_16_models_geometry_model_2, &weapons_bed_2p_sikake_12_13_16_models_geometry_object, NULL)
};

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

NJS_TEXLIST *weapons_bed_2p_sikake_12_13_16_models_texture_lists[3] = {
#include "assets/stg15D/weapons_bed_2p_sikake_12_13_16_models_texture_lists.inc"
    weapons_bed_2p_sikake_12_13_16_models_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};
