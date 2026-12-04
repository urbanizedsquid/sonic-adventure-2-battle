#include "assets/stg13D/sikake_15_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76)==1836)?1:-1];
typedef char CheckSize_CnkNormalStream17[(sizeof(CnkNormalStream17)==420)?1:-1];
extern char city_escape_sikake_01_128_label_9[14];
extern char city_escape_sikake_02_128_label_7[14];
extern char city_escape_sikake_03_64_label_4[13];
extern NJS_TEXNAME city_escape_sikake_15_models_texture_names_1[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 city_escape_sikake_15_models_chunk_object_1_model_polygons[92];
extern CnkNormalStream9 city_escape_sikake_15_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL city_escape_sikake_15_models_chunk_object_1_model;
extern NJS_CNK_OBJECT city_escape_sikake_15_models_chunk_object_1;
extern Sint16 city_escape_sikake_15_models_chunk_object_2_model_polygons[92];
extern CnkNormalStream9 city_escape_sikake_15_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL city_escape_sikake_15_models_chunk_object_2_model;
extern NJS_CNK_OBJECT city_escape_sikake_15_models_chunk_object_2;
extern Sint16 city_escape_sikake_15_models_chunk_object_3_model_polygons[92];
extern CnkNormalStream9 city_escape_sikake_15_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL city_escape_sikake_15_models_chunk_object_3_model;
extern NJS_CNK_OBJECT city_escape_sikake_15_models_chunk_object_3;
extern Sint16 city_escape_sikake_15_models_chunk_model_4_polygons[760];
extern CnkNormalStream76 city_escape_sikake_15_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL city_escape_sikake_15_models_chunk_model_4;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F city_escape_sikake_15_models_float_keys_1[8];
extern NJS_MKEY_F city_escape_sikake_15_models_float_keys_2[8];
extern NJS_MKEY_F city_escape_sikake_15_models_float_keys_3[8];
extern NJS_MDATA2 city_escape_sikake_15_models_motion_tracks_1[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME city_escape_sikake_15_models_texture_names_2[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 city_escape_sikake_15_models_signed_halfwords[94];
extern CnkNormalStream9 city_escape_sikake_15_models_vertex_commands;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char city_escape_sikake_04_64_label_7[13];
extern char city_escape_sikake_15_64_label_3[13];
extern NJS_TEXNAME city_escape_sikake_15_models_texture_names_3[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 city_escape_sikake_15_models_chunk_model_5_polygons[170];
extern CnkNormalStream17 city_escape_sikake_15_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL city_escape_sikake_15_models_chunk_model_5;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F city_escape_sikake_15_models_float_keys_4[2];
extern NJS_MKEY_F city_escape_sikake_15_models_float_keys_5[2];
extern NJS_MDATA2 city_escape_sikake_15_models_motion_tracks_2[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME city_escape_sikake_15_models_texture_names_4[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_1_components[6];
extern NJS_VECTOR city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_2_components[6];
extern NJS_TEX city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_3_components[8];
extern GJS_ARRAY city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL city_escape_sikake_15_models_geometry_meshes_1_1_materials[10];
extern Uint8 city_escape_sikake_15_models_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET city_escape_sikake_15_models_geometry_meshes_1[1];
extern GJS_MODEL city_escape_sikake_15_models_geometry_object_1_model;
extern GJS_OBJECT city_escape_sikake_15_models_geometry_object_1;
extern NJS_POINT3 city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_1_components[6];
extern NJS_VECTOR city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_2_components[6];
extern NJS_TEX city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_3_components[8];
extern GJS_ARRAY city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL city_escape_sikake_15_models_geometry_meshes_2_1_materials[10];
extern Uint8 city_escape_sikake_15_models_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET city_escape_sikake_15_models_geometry_meshes_2[1];
extern GJS_MODEL city_escape_sikake_15_models_geometry_object_2_model;
extern GJS_OBJECT city_escape_sikake_15_models_geometry_object_2;
extern NJS_POINT3 city_escape_sikake_15_models_geometry_model_3_vertex_arrays_1_components[60];
extern NJS_VECTOR city_escape_sikake_15_models_geometry_model_3_vertex_arrays_2_components[60];
extern NJS_TEX city_escape_sikake_15_models_geometry_model_3_vertex_arrays_3_components[163];
extern GJS_ARRAY city_escape_sikake_15_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL city_escape_sikake_15_models_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL city_escape_sikake_15_models_geometry_meshes_3_2_materials[1];
extern GJS_MATERIAL city_escape_sikake_15_models_geometry_meshes_3_3_materials[1];
extern Uint8 city_escape_sikake_15_models_geometry_meshes_3_1_display_list[96];
extern Uint8 city_escape_sikake_15_models_geometry_meshes_3_2_display_list[256];
extern Uint8 city_escape_sikake_15_models_geometry_meshes_3_3_display_list[416];
extern GJS_MESHSET city_escape_sikake_15_models_geometry_meshes_3[3];
extern GJS_MODEL city_escape_sikake_15_models_geometry_model_3;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_MATERIAL city_escape_sikake_15_models_ninja_materials[1];
extern Sint16 city_escape_sikake_15_models_model_meshes_1_indices[64];
extern NJS_MESHSET_GC24 city_escape_sikake_15_models_model_meshes[1];
extern NJS_POINT3 city_escape_sikake_15_models_model_points[18];
extern NJS_VECTOR city_escape_sikake_15_models_model_normals[18];
extern NJS_MODEL city_escape_sikake_15_models_model;
extern NJS_OBJECT switch_movable_object_02;

char city_escape_sikake_01_128_label_9[14] __attribute__((aligned(4))) = "sikake_01_128";

char city_escape_sikake_02_128_label_7[14] __attribute__((aligned(4))) = "sikake_02_128";

char city_escape_sikake_03_64_label_4[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME city_escape_sikake_15_models_texture_names_1[3] = {
#include "assets/stg13D/city_escape_sikake_15_models_texture_names_1.inc"
    { city_escape_sikake_15_models_texture_names_1_fields_0(city_escape_sikake_01_128_label_9) },
    { city_escape_sikake_15_models_texture_names_1_fields_1(city_escape_sikake_02_128_label_7) },
    { city_escape_sikake_15_models_texture_names_1_fields_2(city_escape_sikake_03_64_label_4) },
};

NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/stg13D/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(city_escape_sikake_15_models_texture_names_1)
};

Sint16 city_escape_sikake_15_models_chunk_object_1_model_polygons[92] = {
ASSET_city_escape_sikake_15_models_chunk_object_1_model_polygons
};

CnkNormalStream9 city_escape_sikake_15_models_chunk_object_1_model_vertices = {
ASSET_city_escape_sikake_15_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL city_escape_sikake_15_models_chunk_object_1_model = {
#include "assets/stg13D/city_escape_sikake_15_models_chunk_object_1_model.inc"
    city_escape_sikake_15_models_chunk_object_1_model_fields_0((Sint32*)&city_escape_sikake_15_models_chunk_object_1_model_vertices, city_escape_sikake_15_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT city_escape_sikake_15_models_chunk_object_1 = {
#include "assets/stg13D/city_escape_sikake_15_models_chunk_object_1.inc"
    city_escape_sikake_15_models_chunk_object_1_fields_0(&city_escape_sikake_15_models_chunk_object_1_model, NULL, NULL)
};

Sint16 city_escape_sikake_15_models_chunk_object_2_model_polygons[92] = {
ASSET_city_escape_sikake_15_models_chunk_object_2_model_polygons
};

CnkNormalStream9 city_escape_sikake_15_models_chunk_object_2_model_vertices = {
ASSET_city_escape_sikake_15_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL city_escape_sikake_15_models_chunk_object_2_model = {
#include "assets/stg13D/city_escape_sikake_15_models_chunk_object_2_model.inc"
    city_escape_sikake_15_models_chunk_object_2_model_fields_0((Sint32*)&city_escape_sikake_15_models_chunk_object_2_model_vertices, city_escape_sikake_15_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT city_escape_sikake_15_models_chunk_object_2 = {
#include "assets/stg13D/city_escape_sikake_15_models_chunk_object_2.inc"
    city_escape_sikake_15_models_chunk_object_2_fields_0(&city_escape_sikake_15_models_chunk_object_2_model, NULL, &city_escape_sikake_15_models_chunk_object_1)
};

Sint16 city_escape_sikake_15_models_chunk_object_3_model_polygons[92] = {
ASSET_city_escape_sikake_15_models_chunk_object_3_model_polygons
};

CnkNormalStream9 city_escape_sikake_15_models_chunk_object_3_model_vertices = {
ASSET_city_escape_sikake_15_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL city_escape_sikake_15_models_chunk_object_3_model = {
#include "assets/stg13D/city_escape_sikake_15_models_chunk_object_3_model.inc"
    city_escape_sikake_15_models_chunk_object_3_model_fields_0((Sint32*)&city_escape_sikake_15_models_chunk_object_3_model_vertices, city_escape_sikake_15_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT city_escape_sikake_15_models_chunk_object_3 = {
#include "assets/stg13D/city_escape_sikake_15_models_chunk_object_3.inc"
    city_escape_sikake_15_models_chunk_object_3_fields_0(&city_escape_sikake_15_models_chunk_object_3_model, NULL, &city_escape_sikake_15_models_chunk_object_2)
};

Sint16 city_escape_sikake_15_models_chunk_model_4_polygons[760] = {
ASSET_city_escape_sikake_15_models_chunk_model_4_polygons
};

CnkNormalStream76 city_escape_sikake_15_models_chunk_model_4_vertices = {
ASSET_city_escape_sikake_15_models_chunk_model_4_vertices
};

NJS_CNK_MODEL city_escape_sikake_15_models_chunk_model_4 = {
#include "assets/stg13D/city_escape_sikake_15_models_chunk_model_4.inc"
    city_escape_sikake_15_models_chunk_model_4_fields_0((Sint32*)&city_escape_sikake_15_models_chunk_model_4_vertices, city_escape_sikake_15_models_chunk_model_4_polygons)
};

NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/stg13D/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&city_escape_sikake_15_models_chunk_model_4, &city_escape_sikake_15_models_chunk_object_3, NULL)
};

NJS_MKEY_F city_escape_sikake_15_models_float_keys_1[8] = {
ASSET_city_escape_sikake_15_models_float_keys_1
};

NJS_MKEY_F city_escape_sikake_15_models_float_keys_2[8] = {
ASSET_city_escape_sikake_15_models_float_keys_2
};

NJS_MKEY_F city_escape_sikake_15_models_float_keys_3[8] = {
ASSET_city_escape_sikake_15_models_float_keys_3
};

NJS_MDATA2 city_escape_sikake_15_models_motion_tracks_1[4] = {
#include "assets/stg13D/city_escape_sikake_15_models_motion_tracks_1.inc"
    { city_escape_sikake_15_models_motion_tracks_1_fields_0(NULL, NULL) },
    { city_escape_sikake_15_models_motion_tracks_1_fields_1(city_escape_sikake_15_models_float_keys_1, NULL) },
    { city_escape_sikake_15_models_motion_tracks_1_fields_2(city_escape_sikake_15_models_float_keys_2, NULL) },
    { city_escape_sikake_15_models_motion_tracks_1_fields_3(city_escape_sikake_15_models_float_keys_3, NULL) },
};

NJS_MOTION switch_movable_motion_01 = {
#include "assets/stg13D/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(city_escape_sikake_15_models_motion_tracks_1)
};

NJS_TEXNAME city_escape_sikake_15_models_texture_names_2[1] = {
#include "assets/stg13D/city_escape_sikake_15_models_texture_names_2.inc"
    { city_escape_sikake_15_models_texture_names_2_fields_0(city_escape_sikake_01_128_label_9) },
};

NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/stg13D/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(city_escape_sikake_15_models_texture_names_2)
};

Sint16 city_escape_sikake_15_models_signed_halfwords[94] = {
ASSET_city_escape_sikake_15_models_signed_halfwords
};

CnkNormalStream9 city_escape_sikake_15_models_vertex_commands = {
ASSET_city_escape_sikake_15_models_vertex_commands
};

NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/stg13D/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&city_escape_sikake_15_models_vertex_commands, city_escape_sikake_15_models_signed_halfwords)
};

char city_escape_sikake_04_64_label_7[13] __attribute__((aligned(4))) = "sikake_04_64";

char city_escape_sikake_15_64_label_3[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME city_escape_sikake_15_models_texture_names_3[2] = {
#include "assets/stg13D/city_escape_sikake_15_models_texture_names_3.inc"
    { city_escape_sikake_15_models_texture_names_3_fields_0(city_escape_sikake_04_64_label_7) },
    { city_escape_sikake_15_models_texture_names_3_fields_1(city_escape_sikake_15_64_label_3) },
};

NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/stg13D/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(city_escape_sikake_15_models_texture_names_3)
};

Sint16 city_escape_sikake_15_models_chunk_model_5_polygons[170] = {
ASSET_city_escape_sikake_15_models_chunk_model_5_polygons
};

CnkNormalStream17 city_escape_sikake_15_models_chunk_model_5_vertices = {
ASSET_city_escape_sikake_15_models_chunk_model_5_vertices
};

NJS_CNK_MODEL city_escape_sikake_15_models_chunk_model_5 = {
#include "assets/stg13D/city_escape_sikake_15_models_chunk_model_5.inc"
    city_escape_sikake_15_models_chunk_model_5_fields_0((Sint32*)&city_escape_sikake_15_models_chunk_model_5_vertices, city_escape_sikake_15_models_chunk_model_5_polygons)
};

NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/stg13D/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&city_escape_sikake_15_models_chunk_model_5, NULL, NULL)
};

NJS_MKEY_F city_escape_sikake_15_models_float_keys_4[2] = {
ASSET_city_escape_sikake_15_models_float_keys_4
};

NJS_MKEY_F city_escape_sikake_15_models_float_keys_5[2] = {
ASSET_city_escape_sikake_15_models_float_keys_5
};

NJS_MDATA2 city_escape_sikake_15_models_motion_tracks_2[4] = {
#include "assets/stg13D/city_escape_sikake_15_models_motion_tracks_2.inc"
    { city_escape_sikake_15_models_motion_tracks_2_fields_0(NULL, NULL) },
    { city_escape_sikake_15_models_motion_tracks_2_fields_1(city_escape_sikake_15_models_float_keys_4, NULL) },
    { city_escape_sikake_15_models_motion_tracks_2_fields_2(city_escape_sikake_15_models_float_keys_5, NULL) },
    { city_escape_sikake_15_models_motion_tracks_2_fields_3(NULL, NULL) },
};

NJS_MOTION switch_movable_motion_02 = {
#include "assets/stg13D/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(city_escape_sikake_15_models_motion_tracks_2)
};

NJS_TEXNAME city_escape_sikake_15_models_texture_names_4[2] = {
#include "assets/stg13D/city_escape_sikake_15_models_texture_names_4.inc"
    { city_escape_sikake_15_models_texture_names_4_fields_0(city_escape_sikake_02_128_label_7) },
    { city_escape_sikake_15_models_texture_names_4_fields_1(city_escape_sikake_03_64_label_4) },
};

NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/stg13D/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(city_escape_sikake_15_models_texture_names_4)
};

NJS_POINT3 city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_1_components[6] = {
ASSET_city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_1_components
};

NJS_VECTOR city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_2_components[6] = {
ASSET_city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_3_components[8] = {
ASSET_city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape/sikake_15_models_geometry_object_1_model_vertex_arrays.inc"
    sikake_15_models_geometry_object_1_model_vertex_arrays_fields_0(city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_1_components, city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_2_components, city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL city_escape_sikake_15_models_geometry_meshes_1_1_materials[10] = {
ASSET_city_escape_sikake_15_models_geometry_meshes_1_1_materials
};

Uint8 city_escape_sikake_15_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_15_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET city_escape_sikake_15_models_geometry_meshes_1[1] = {
#include "assets/stg13D/city_escape_sikake_15_models_geometry_meshes_1.inc"
    { city_escape_sikake_15_models_geometry_meshes_1_fields_0(city_escape_sikake_15_models_geometry_meshes_1_1_materials, city_escape_sikake_15_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL city_escape_sikake_15_models_geometry_object_1_model = {
#include "assets/stg13D/city_escape_sikake_15_models_geometry_object_1_model.inc"
    city_escape_sikake_15_models_geometry_object_1_model_fields_0(city_escape_sikake_15_models_geometry_object_1_model_vertex_arrays, NULL, city_escape_sikake_15_models_geometry_meshes_1, NULL)
};

GJS_OBJECT city_escape_sikake_15_models_geometry_object_1 = {
#include "assets/stg13D/city_escape_sikake_15_models_geometry_object_1.inc"
    city_escape_sikake_15_models_geometry_object_1_fields_0(&city_escape_sikake_15_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_1_components[6] = {
ASSET_city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_1_components
};

NJS_VECTOR city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_2_components[6] = {
ASSET_city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_3_components[8] = {
ASSET_city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape/sikake_15_models_geometry_object_2_model_vertex_arrays.inc"
    sikake_15_models_geometry_object_2_model_vertex_arrays_fields_0(city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_1_components, city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_2_components, city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL city_escape_sikake_15_models_geometry_meshes_2_1_materials[10] = {
ASSET_city_escape_sikake_15_models_geometry_meshes_2_1_materials
};

Uint8 city_escape_sikake_15_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_15_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET city_escape_sikake_15_models_geometry_meshes_2[1] = {
#include "assets/stg13D/city_escape_sikake_15_models_geometry_meshes_2.inc"
    { city_escape_sikake_15_models_geometry_meshes_2_fields_0(city_escape_sikake_15_models_geometry_meshes_2_1_materials, city_escape_sikake_15_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL city_escape_sikake_15_models_geometry_object_2_model = {
#include "assets/stg13D/city_escape_sikake_15_models_geometry_object_2_model.inc"
    city_escape_sikake_15_models_geometry_object_2_model_fields_0(city_escape_sikake_15_models_geometry_object_2_model_vertex_arrays, NULL, city_escape_sikake_15_models_geometry_meshes_2, NULL)
};

GJS_OBJECT city_escape_sikake_15_models_geometry_object_2 = {
#include "assets/stg13D/city_escape_sikake_15_models_geometry_object_2.inc"
    city_escape_sikake_15_models_geometry_object_2_fields_0(&city_escape_sikake_15_models_geometry_object_2_model, NULL, &city_escape_sikake_15_models_geometry_object_1)
};

NJS_POINT3 city_escape_sikake_15_models_geometry_model_3_vertex_arrays_1_components[60] = {
ASSET_city_escape_sikake_15_models_geometry_model_3_vertex_arrays_1_components
};

NJS_VECTOR city_escape_sikake_15_models_geometry_model_3_vertex_arrays_2_components[60] = {
ASSET_city_escape_sikake_15_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX city_escape_sikake_15_models_geometry_model_3_vertex_arrays_3_components[163] = {
ASSET_city_escape_sikake_15_models_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY city_escape_sikake_15_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_sikake_15_models_geometry_model_3_vertex_arrays.inc"
    { city_escape_sikake_15_models_geometry_model_3_vertex_arrays_fields_0(city_escape_sikake_15_models_geometry_model_3_vertex_arrays_1_components) },
    { city_escape_sikake_15_models_geometry_model_3_vertex_arrays_fields_1(city_escape_sikake_15_models_geometry_model_3_vertex_arrays_2_components) },
    { city_escape_sikake_15_models_geometry_model_3_vertex_arrays_fields_2(city_escape_sikake_15_models_geometry_model_3_vertex_arrays_3_components) },
    { city_escape_sikake_15_models_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_sikake_15_models_geometry_meshes_3_1_materials[10] = {
ASSET_city_escape_sikake_15_models_geometry_meshes_3_1_materials
};

GJS_MATERIAL city_escape_sikake_15_models_geometry_meshes_3_2_materials[1] = {
ASSET_city_escape_sikake_15_models_geometry_meshes_3_2_materials
};

GJS_MATERIAL city_escape_sikake_15_models_geometry_meshes_3_3_materials[1] = {
ASSET_city_escape_sikake_15_models_geometry_meshes_3_3_materials
};

Uint8 city_escape_sikake_15_models_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_15_models_geometry_meshes_3_1_display_list
};

Uint8 city_escape_sikake_15_models_geometry_meshes_3_2_display_list[256] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_15_models_geometry_meshes_3_2_display_list
};

Uint8 city_escape_sikake_15_models_geometry_meshes_3_3_display_list[416] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_15_models_geometry_meshes_3_3_display_list
};

GJS_MESHSET city_escape_sikake_15_models_geometry_meshes_3[3] = {
#include "assets/stg13D/city_escape_sikake_15_models_geometry_meshes_3.inc"
    { city_escape_sikake_15_models_geometry_meshes_3_fields_0(city_escape_sikake_15_models_geometry_meshes_3_1_materials, city_escape_sikake_15_models_geometry_meshes_3_1_display_list) },
    { city_escape_sikake_15_models_geometry_meshes_3_fields_1(city_escape_sikake_15_models_geometry_meshes_3_2_materials, city_escape_sikake_15_models_geometry_meshes_3_2_display_list) },
    { city_escape_sikake_15_models_geometry_meshes_3_fields_2(city_escape_sikake_15_models_geometry_meshes_3_3_materials, city_escape_sikake_15_models_geometry_meshes_3_3_display_list) },
};

GJS_MODEL city_escape_sikake_15_models_geometry_model_3 = {
#include "assets/stg13D/city_escape_sikake_15_models_geometry_model_3.inc"
    city_escape_sikake_15_models_geometry_model_3_fields_0(city_escape_sikake_15_models_geometry_model_3_vertex_arrays, NULL, city_escape_sikake_15_models_geometry_meshes_3, NULL)
};

GJS_OBJECT switch_movable_object_01 = {
#include "assets/stg13D/switch_movable_object_01.inc"
    switch_movable_object_01_fields_0(&city_escape_sikake_15_models_geometry_model_3, &city_escape_sikake_15_models_geometry_object_2, NULL)
};

NJS_MATERIAL city_escape_sikake_15_models_ninja_materials[1] = {
ASSET_city_escape_sikake_15_models_ninja_materials
};

Sint16 city_escape_sikake_15_models_model_meshes_1_indices[64] = {
ASSET_city_escape_sikake_15_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 city_escape_sikake_15_models_model_meshes[1] = {
#include "assets/stg13D/city_escape_sikake_15_models_model_meshes.inc"
    { city_escape_sikake_15_models_model_meshes_fields_0(city_escape_sikake_15_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_sikake_15_models_model_points[18] = {
ASSET_city_escape_sikake_15_models_model_points
};

NJS_VECTOR city_escape_sikake_15_models_model_normals[18] = {
ASSET_city_escape_sikake_15_models_model_normals
};

NJS_MODEL city_escape_sikake_15_models_model = {
#include "assets/stg13D/city_escape_sikake_15_models_model.inc"
    city_escape_sikake_15_models_model_fields_0(city_escape_sikake_15_models_model_points, city_escape_sikake_15_models_model_normals, (NJS_MESHSET*)&city_escape_sikake_15_models_model_meshes, city_escape_sikake_15_models_ninja_materials)
};

NJS_OBJECT switch_movable_object_02 = {
#include "assets/stg13D/switch_movable_object_02.inc"
    switch_movable_object_02_fields_0(&city_escape_sikake_15_models_model, NULL, NULL)
};

#define shared_switch_control_data_texture_lists city_escape_switch_control_data_texture_lists
#include "assets/stg38D/switch_control_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/switch_control_registry.h"

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST RocketThrustTextureList;

NJS_TEXLIST *shared_switch_control_data_texture_lists[7] = {
#include "assets/stg38D/shared_switch_control_data_resource_payload.inc"
    shared_switch_control_data_resource_payload_fields_0(&switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &RocketThrustTextureList),
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg38D/switch_movable_word_values.inc"
    { switch_movable_word_values_fields_0(NULL) },
    { switch_movable_word_values_fields_1(NULL) },
    { switch_movable_word_values_fields_2(NULL) },
    { switch_movable_word_values_fields_3(NULL) },
    { switch_movable_word_values_fields_4(NULL) },
    { switch_movable_word_values_fields_5(NULL) },
    { switch_movable_word_values_fields_6(NULL) },
    { switch_movable_word_values_fields_7(NULL) },
    { switch_movable_word_values_fields_8(NULL) },
    { switch_movable_word_values_fields_9(NULL) },
    { switch_movable_word_values_fields_10(NULL) },
    { switch_movable_word_values_fields_11(NULL) },
    { switch_movable_word_values_fields_12(NULL) },
    { switch_movable_word_values_fields_13(NULL) },
    { switch_movable_word_values_fields_14(NULL) },
    { switch_movable_word_values_fields_15(NULL) },
};

NJS_VECTOR switch_movable_vectors = {
ASSET_switch_movable_vectors
};

Float switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;
Float switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;
Float switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;
Float switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;
