#include "assets/stg26D/movable_switch_models.inc"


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

#include <OBJECT/chunk_geometry.h>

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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9) == 228) ? 1 : -1];
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76) == 1836) ? 1 : -1];
typedef char CheckSize_CnkNormalStream17[(sizeof(CnkNormalStream17) == 420) ? 1 : -1];
extern char egg_quarters_sikake_01_128_label_10[14];
extern char egg_quarters_sikake_02_128_label_7[14];
extern char egg_quarters_sikake_03_64_label_4[13];
extern NJS_TEXNAME egg_quarters_movable_switch_models_texture_names_1[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 egg_quarters_movable_switch_models_chunk_object_1_model_polygons[92];
extern CnkNormalStream9 egg_quarters_movable_switch_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_quarters_movable_switch_models_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_quarters_movable_switch_models_chunk_object_1;
extern Sint16 egg_quarters_movable_switch_models_chunk_object_2_model_polygons[92];
extern CnkNormalStream9 egg_quarters_movable_switch_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_quarters_movable_switch_models_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_quarters_movable_switch_models_chunk_object_2;
extern Sint16 egg_quarters_movable_switch_models_chunk_object_3_model_polygons[92];
extern CnkNormalStream9 egg_quarters_movable_switch_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_quarters_movable_switch_models_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_quarters_movable_switch_models_chunk_object_3;
extern Sint16 egg_quarters_movable_switch_models_chunk_model_4_polygons[760];
extern CnkNormalStream76 egg_quarters_movable_switch_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL egg_quarters_movable_switch_models_chunk_model_4;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F egg_quarters_movable_switch_models_float_keys_1[8];
extern NJS_MKEY_F egg_quarters_movable_switch_models_float_keys_2[8];
extern NJS_MKEY_F egg_quarters_movable_switch_models_float_keys_3[8];
extern NJS_MDATA2 egg_quarters_movable_switch_models_motion_tracks_1[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME egg_quarters_movable_switch_models_texture_names_2[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 egg_quarters_movable_switch_models_signed_halfwords[94];
extern CnkNormalStream9 egg_quarters_movable_switch_models_vertex_commands;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char egg_quarters_sikake_04_64_label_8[13];
extern char egg_quarters_sikake_15_64_label_3[13];
extern NJS_TEXNAME egg_quarters_movable_switch_models_texture_names_3[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 egg_quarters_movable_switch_models_chunk_model_5_polygons[170];
extern CnkNormalStream17 egg_quarters_movable_switch_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL egg_quarters_movable_switch_models_chunk_model_5;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F egg_quarters_movable_switch_models_float_keys_4[2];
extern NJS_MKEY_F egg_quarters_movable_switch_models_float_keys_5[2];
extern NJS_MDATA2 egg_quarters_movable_switch_models_motion_tracks_2[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME egg_quarters_movable_switch_models_texture_names_4[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_1_components[6];
extern NJS_VECTOR egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_2_components[6];
extern NJS_TEX egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_3_components[8];
extern GJS_ARRAY egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_movable_switch_models_geometry_meshes_1_1_materials[10];
extern Uint8 egg_quarters_movable_switch_models_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET egg_quarters_movable_switch_models_geometry_meshes_1[1];
extern GJS_MODEL egg_quarters_movable_switch_models_geometry_object_1_model;
extern GJS_OBJECT egg_quarters_movable_switch_models_geometry_object_1;
extern NJS_POINT3 egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_1_components[6];
extern NJS_VECTOR egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_2_components[6];
extern NJS_TEX egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_3_components[8];
extern GJS_ARRAY egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_movable_switch_models_geometry_meshes_2_1_materials[10];
extern Uint8 egg_quarters_movable_switch_models_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET egg_quarters_movable_switch_models_geometry_meshes_2[1];
extern GJS_MODEL egg_quarters_movable_switch_models_geometry_object_2_model;
extern GJS_OBJECT egg_quarters_movable_switch_models_geometry_object_2;
extern NJS_POINT3 egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_1_components[60];
extern NJS_VECTOR egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_2_components[60];
extern NJS_TEX egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_3_components[163];
extern GJS_ARRAY egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_movable_switch_models_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL egg_quarters_movable_switch_models_geometry_meshes_3_2_materials[1];
extern GJS_MATERIAL egg_quarters_movable_switch_models_geometry_meshes_3_3_materials[1];
extern Uint8 egg_quarters_movable_switch_models_geometry_meshes_3_1_display_list[96];
extern Uint8 egg_quarters_movable_switch_models_geometry_meshes_3_2_display_list[256];
extern Uint8 egg_quarters_movable_switch_models_geometry_meshes_3_3_display_list[416];
extern GJS_MESHSET egg_quarters_movable_switch_models_geometry_meshes_3[3];
extern GJS_MODEL egg_quarters_movable_switch_models_geometry_model_3;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_MATERIAL egg_quarters_movable_switch_models_ninja_materials[1];
extern Sint16 egg_quarters_movable_switch_models_model_meshes_1_indices[64];
extern NJS_MESHSET_GC24 egg_quarters_movable_switch_models_model_meshes[1];
extern NJS_POINT3 egg_quarters_movable_switch_models_model_points[18];
extern NJS_VECTOR egg_quarters_movable_switch_models_model_normals[18];
extern NJS_MODEL egg_quarters_movable_switch_models_model;
extern NJS_OBJECT switch_movable_object_02;

char egg_quarters_sikake_01_128_label_10[14] __attribute__((aligned(4))) = "sikake_01_128";

char egg_quarters_sikake_02_128_label_7[14] __attribute__((aligned(4))) = "sikake_02_128";

char egg_quarters_sikake_03_64_label_4[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME egg_quarters_movable_switch_models_texture_names_1[3] = {
#include "assets/stg26D/egg_quarters_movable_switch_models_texture_names_1.inc"
    { egg_quarters_movable_switch_models_texture_names_1_fields_0(egg_quarters_sikake_01_128_label_10) },
    { egg_quarters_movable_switch_models_texture_names_1_fields_1(egg_quarters_sikake_02_128_label_7) },
    { egg_quarters_movable_switch_models_texture_names_1_fields_2(egg_quarters_sikake_03_64_label_4) },
};

NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/stg26D/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(egg_quarters_movable_switch_models_texture_names_1)
};

Sint16 egg_quarters_movable_switch_models_chunk_object_1_model_polygons[92] = {
ASSET_egg_quarters_movable_switch_models_chunk_object_1_model_polygons
};

CnkNormalStream9 egg_quarters_movable_switch_models_chunk_object_1_model_vertices = {
ASSET_egg_quarters_movable_switch_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_quarters_movable_switch_models_chunk_object_1_model = {
#include "assets/stg26D/egg_quarters_movable_switch_models_chunk_object_1_model.inc"
    egg_quarters_movable_switch_models_chunk_object_1_model_fields_0((Sint32*)&egg_quarters_movable_switch_models_chunk_object_1_model_vertices, egg_quarters_movable_switch_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_movable_switch_models_chunk_object_1 = {
#include "assets/stg26D/egg_quarters_movable_switch_models_chunk_object_1.inc"
    egg_quarters_movable_switch_models_chunk_object_1_fields_0(&egg_quarters_movable_switch_models_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_quarters_movable_switch_models_chunk_object_2_model_polygons[92] = {
ASSET_egg_quarters_movable_switch_models_chunk_object_2_model_polygons
};

CnkNormalStream9 egg_quarters_movable_switch_models_chunk_object_2_model_vertices = {
ASSET_egg_quarters_movable_switch_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_quarters_movable_switch_models_chunk_object_2_model = {
#include "assets/stg26D/egg_quarters_movable_switch_models_chunk_object_2_model.inc"
    egg_quarters_movable_switch_models_chunk_object_2_model_fields_0((Sint32*)&egg_quarters_movable_switch_models_chunk_object_2_model_vertices, egg_quarters_movable_switch_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_movable_switch_models_chunk_object_2 = {
#include "assets/stg26D/egg_quarters_movable_switch_models_chunk_object_2.inc"
    egg_quarters_movable_switch_models_chunk_object_2_fields_0(&egg_quarters_movable_switch_models_chunk_object_2_model, NULL, &egg_quarters_movable_switch_models_chunk_object_1)
};

Sint16 egg_quarters_movable_switch_models_chunk_object_3_model_polygons[92] = {
ASSET_egg_quarters_movable_switch_models_chunk_object_3_model_polygons
};

CnkNormalStream9 egg_quarters_movable_switch_models_chunk_object_3_model_vertices = {
ASSET_egg_quarters_movable_switch_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_quarters_movable_switch_models_chunk_object_3_model = {
#include "assets/stg26D/egg_quarters_movable_switch_models_chunk_object_3_model.inc"
    egg_quarters_movable_switch_models_chunk_object_3_model_fields_0((Sint32*)&egg_quarters_movable_switch_models_chunk_object_3_model_vertices, egg_quarters_movable_switch_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_movable_switch_models_chunk_object_3 = {
#include "assets/stg26D/egg_quarters_movable_switch_models_chunk_object_3.inc"
    egg_quarters_movable_switch_models_chunk_object_3_fields_0(&egg_quarters_movable_switch_models_chunk_object_3_model, NULL, &egg_quarters_movable_switch_models_chunk_object_2)
};

Sint16 egg_quarters_movable_switch_models_chunk_model_4_polygons[760] = {
ASSET_egg_quarters_movable_switch_models_chunk_model_4_polygons
};

CnkNormalStream76 egg_quarters_movable_switch_models_chunk_model_4_vertices = {
ASSET_egg_quarters_movable_switch_models_chunk_model_4_vertices
};

NJS_CNK_MODEL egg_quarters_movable_switch_models_chunk_model_4 = {
#include "assets/stg26D/egg_quarters_movable_switch_models_chunk_model_4.inc"
    egg_quarters_movable_switch_models_chunk_model_4_fields_0((Sint32*)&egg_quarters_movable_switch_models_chunk_model_4_vertices, egg_quarters_movable_switch_models_chunk_model_4_polygons)
};

NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/stg26D/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&egg_quarters_movable_switch_models_chunk_model_4, &egg_quarters_movable_switch_models_chunk_object_3, NULL)
};

NJS_MKEY_F egg_quarters_movable_switch_models_float_keys_1[8] = {
ASSET_egg_quarters_movable_switch_models_float_keys_1
};

NJS_MKEY_F egg_quarters_movable_switch_models_float_keys_2[8] = {
ASSET_egg_quarters_movable_switch_models_float_keys_2
};

NJS_MKEY_F egg_quarters_movable_switch_models_float_keys_3[8] = {
ASSET_egg_quarters_movable_switch_models_float_keys_3
};

NJS_MDATA2 egg_quarters_movable_switch_models_motion_tracks_1[4] = {
#include "assets/stg26D/egg_quarters_movable_switch_models_motion_tracks_1.inc"
    { egg_quarters_movable_switch_models_motion_tracks_1_fields_0(NULL, NULL) },
    { egg_quarters_movable_switch_models_motion_tracks_1_fields_1(egg_quarters_movable_switch_models_float_keys_1, NULL) },
    { egg_quarters_movable_switch_models_motion_tracks_1_fields_2(egg_quarters_movable_switch_models_float_keys_2, NULL) },
    { egg_quarters_movable_switch_models_motion_tracks_1_fields_3(egg_quarters_movable_switch_models_float_keys_3, NULL) },
};

NJS_MOTION switch_movable_motion_01 = {
#include "assets/stg26D/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(egg_quarters_movable_switch_models_motion_tracks_1)
};

NJS_TEXNAME egg_quarters_movable_switch_models_texture_names_2[1] = {
#include "assets/stg26D/egg_quarters_movable_switch_models_texture_names_2.inc"
    { egg_quarters_movable_switch_models_texture_names_2_fields_0(egg_quarters_sikake_01_128_label_10) },
};

NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/stg26D/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(egg_quarters_movable_switch_models_texture_names_2)
};

Sint16 egg_quarters_movable_switch_models_signed_halfwords[94] = {
ASSET_egg_quarters_movable_switch_models_signed_halfwords
};

CnkNormalStream9 egg_quarters_movable_switch_models_vertex_commands = {
ASSET_egg_quarters_movable_switch_models_vertex_commands
};

NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/stg26D/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&egg_quarters_movable_switch_models_vertex_commands, egg_quarters_movable_switch_models_signed_halfwords)
};

char egg_quarters_sikake_04_64_label_8[13] __attribute__((aligned(4))) = "sikake_04_64";

char egg_quarters_sikake_15_64_label_3[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME egg_quarters_movable_switch_models_texture_names_3[2] = {
#include "assets/stg26D/egg_quarters_movable_switch_models_texture_names_3.inc"
    { egg_quarters_movable_switch_models_texture_names_3_fields_0(egg_quarters_sikake_04_64_label_8) },
    { egg_quarters_movable_switch_models_texture_names_3_fields_1(egg_quarters_sikake_15_64_label_3) },
};

NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/stg26D/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(egg_quarters_movable_switch_models_texture_names_3)
};

Sint16 egg_quarters_movable_switch_models_chunk_model_5_polygons[170] = {
ASSET_egg_quarters_movable_switch_models_chunk_model_5_polygons
};

CnkNormalStream17 egg_quarters_movable_switch_models_chunk_model_5_vertices = {
ASSET_egg_quarters_movable_switch_models_chunk_model_5_vertices
};

NJS_CNK_MODEL egg_quarters_movable_switch_models_chunk_model_5 = {
#include "assets/stg26D/egg_quarters_movable_switch_models_chunk_model_5.inc"
    egg_quarters_movable_switch_models_chunk_model_5_fields_0((Sint32*)&egg_quarters_movable_switch_models_chunk_model_5_vertices, egg_quarters_movable_switch_models_chunk_model_5_polygons)
};

NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/stg26D/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&egg_quarters_movable_switch_models_chunk_model_5, NULL, NULL)
};

NJS_MKEY_F egg_quarters_movable_switch_models_float_keys_4[2] = {
ASSET_egg_quarters_movable_switch_models_float_keys_4
};

NJS_MKEY_F egg_quarters_movable_switch_models_float_keys_5[2] = {
ASSET_egg_quarters_movable_switch_models_float_keys_5
};

NJS_MDATA2 egg_quarters_movable_switch_models_motion_tracks_2[4] = {
#include "assets/stg26D/egg_quarters_movable_switch_models_motion_tracks_2.inc"
    { egg_quarters_movable_switch_models_motion_tracks_2_fields_0(NULL, NULL) },
    { egg_quarters_movable_switch_models_motion_tracks_2_fields_1(egg_quarters_movable_switch_models_float_keys_4, NULL) },
    { egg_quarters_movable_switch_models_motion_tracks_2_fields_2(egg_quarters_movable_switch_models_float_keys_5, NULL) },
    { egg_quarters_movable_switch_models_motion_tracks_2_fields_3(NULL, NULL) },
};

NJS_MOTION switch_movable_motion_02 = {
#include "assets/stg26D/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(egg_quarters_movable_switch_models_motion_tracks_2)
};

NJS_TEXNAME egg_quarters_movable_switch_models_texture_names_4[2] = {
#include "assets/stg26D/egg_quarters_movable_switch_models_texture_names_4.inc"
    { egg_quarters_movable_switch_models_texture_names_4_fields_0(egg_quarters_sikake_02_128_label_7) },
    { egg_quarters_movable_switch_models_texture_names_4_fields_1(egg_quarters_sikake_03_64_label_4) },
};

NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/stg26D/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(egg_quarters_movable_switch_models_texture_names_4)
};

NJS_POINT3 egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_1_components[6] = {
ASSET_egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_2_components[6] = {
ASSET_egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_3_components[8] = {
ASSET_egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_mova/ble_switch_models_geometry_object_1_model_vertex_arrays.inc"
    ble_switch_models_geometry_object_1_model_vertex_arrays_fields_0(egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_1_components, egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_2_components, egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_movable_switch_models_geometry_meshes_1_1_materials[10] = {
ASSET_egg_quarters_movable_switch_models_geometry_meshes_1_1_materials
};

Uint8 egg_quarters_movable_switch_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_movable_switch_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET egg_quarters_movable_switch_models_geometry_meshes_1[1] = {
#include "assets/stg26D/egg_quarters_movable_switch_models_geometry_meshes_1.inc"
    { egg_quarters_movable_switch_models_geometry_meshes_1_fields_0(egg_quarters_movable_switch_models_geometry_meshes_1_1_materials, egg_quarters_movable_switch_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL egg_quarters_movable_switch_models_geometry_object_1_model = {
#include "assets/stg26D/egg_quarters_movable_switch_models_geometry_object_1_model.inc"
    egg_quarters_movable_switch_models_geometry_object_1_model_fields_0(egg_quarters_movable_switch_models_geometry_object_1_model_vertex_arrays, NULL, egg_quarters_movable_switch_models_geometry_meshes_1, NULL)
};

GJS_OBJECT egg_quarters_movable_switch_models_geometry_object_1 = {
#include "assets/stg26D/egg_quarters_movable_switch_models_geometry_object_1.inc"
    egg_quarters_movable_switch_models_geometry_object_1_fields_0(&egg_quarters_movable_switch_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_1_components[6] = {
ASSET_egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_2_components[6] = {
ASSET_egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_3_components[8] = {
ASSET_egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_mova/ble_switch_models_geometry_object_2_model_vertex_arrays.inc"
    ble_switch_models_geometry_object_2_model_vertex_arrays_fields_0(egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_1_components, egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_2_components, egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_movable_switch_models_geometry_meshes_2_1_materials[10] = {
ASSET_egg_quarters_movable_switch_models_geometry_meshes_2_1_materials
};

Uint8 egg_quarters_movable_switch_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_movable_switch_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET egg_quarters_movable_switch_models_geometry_meshes_2[1] = {
#include "assets/stg26D/egg_quarters_movable_switch_models_geometry_meshes_2.inc"
    { egg_quarters_movable_switch_models_geometry_meshes_2_fields_0(egg_quarters_movable_switch_models_geometry_meshes_2_1_materials, egg_quarters_movable_switch_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL egg_quarters_movable_switch_models_geometry_object_2_model = {
#include "assets/stg26D/egg_quarters_movable_switch_models_geometry_object_2_model.inc"
    egg_quarters_movable_switch_models_geometry_object_2_model_fields_0(egg_quarters_movable_switch_models_geometry_object_2_model_vertex_arrays, NULL, egg_quarters_movable_switch_models_geometry_meshes_2, NULL)
};

GJS_OBJECT egg_quarters_movable_switch_models_geometry_object_2 = {
#include "assets/stg26D/egg_quarters_movable_switch_models_geometry_object_2.inc"
    egg_quarters_movable_switch_models_geometry_object_2_fields_0(&egg_quarters_movable_switch_models_geometry_object_2_model, NULL, &egg_quarters_movable_switch_models_geometry_object_1)
};

NJS_POINT3 egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_1_components[60] = {
ASSET_egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_2_components[60] = {
ASSET_egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_3_components[163] = {
ASSET_egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters/movable_switch_models_geometry_model_3_vertex_arrays.inc"
    movable_switch_models_geometry_model_3_vertex_arrays_fields_0(egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_1_components, egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_2_components, egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_movable_switch_models_geometry_meshes_3_1_materials[10] = {
ASSET_egg_quarters_movable_switch_models_geometry_meshes_3_1_materials
};

GJS_MATERIAL egg_quarters_movable_switch_models_geometry_meshes_3_2_materials[1] = {
ASSET_egg_quarters_movable_switch_models_geometry_meshes_3_2_materials
};

GJS_MATERIAL egg_quarters_movable_switch_models_geometry_meshes_3_3_materials[1] = {
ASSET_egg_quarters_movable_switch_models_geometry_meshes_3_3_materials
};

Uint8 egg_quarters_movable_switch_models_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_quarters_movable_switch_models_geometry_meshes_3_1_display_list
};

Uint8 egg_quarters_movable_switch_models_geometry_meshes_3_2_display_list[256] __attribute__((aligned(32))) = {
ASSET_egg_quarters_movable_switch_models_geometry_meshes_3_2_display_list
};

Uint8 egg_quarters_movable_switch_models_geometry_meshes_3_3_display_list[416] __attribute__((aligned(32))) = {
ASSET_egg_quarters_movable_switch_models_geometry_meshes_3_3_display_list
};

GJS_MESHSET egg_quarters_movable_switch_models_geometry_meshes_3[3] = {
#include "assets/stg26D/egg_quarters_movable_switch_models_geometry_meshes_3.inc"
    { egg_quarters_movable_switch_models_geometry_meshes_3_fields_0(egg_quarters_movable_switch_models_geometry_meshes_3_1_materials, egg_quarters_movable_switch_models_geometry_meshes_3_1_display_list) },
    { egg_quarters_movable_switch_models_geometry_meshes_3_fields_1(egg_quarters_movable_switch_models_geometry_meshes_3_2_materials, egg_quarters_movable_switch_models_geometry_meshes_3_2_display_list) },
    { egg_quarters_movable_switch_models_geometry_meshes_3_fields_2(egg_quarters_movable_switch_models_geometry_meshes_3_3_materials, egg_quarters_movable_switch_models_geometry_meshes_3_3_display_list) },
};

GJS_MODEL egg_quarters_movable_switch_models_geometry_model_3 = {
#include "assets/stg26D/egg_quarters_movable_switch_models_geometry_model_3.inc"
    egg_quarters_movable_switch_models_geometry_model_3_fields_0(egg_quarters_movable_switch_models_geometry_model_3_vertex_arrays, NULL, egg_quarters_movable_switch_models_geometry_meshes_3, NULL)
};

GJS_OBJECT switch_movable_object_01 = {
#include "assets/stg26D/switch_movable_object_01.inc"
    switch_movable_object_01_fields_0(&egg_quarters_movable_switch_models_geometry_model_3, &egg_quarters_movable_switch_models_geometry_object_2, NULL)
};

NJS_MATERIAL egg_quarters_movable_switch_models_ninja_materials[1] = {
ASSET_egg_quarters_movable_switch_models_ninja_materials
};

Sint16 egg_quarters_movable_switch_models_model_meshes_1_indices[64] = {
ASSET_egg_quarters_movable_switch_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_quarters_movable_switch_models_model_meshes[1] = {
#include "assets/stg26D/egg_quarters_movable_switch_models_model_meshes.inc"
    { egg_quarters_movable_switch_models_model_meshes_fields_0(egg_quarters_movable_switch_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_quarters_movable_switch_models_model_points[18] = {
ASSET_egg_quarters_movable_switch_models_model_points
};

NJS_VECTOR egg_quarters_movable_switch_models_model_normals[18] = {
ASSET_egg_quarters_movable_switch_models_model_normals
};

NJS_MODEL egg_quarters_movable_switch_models_model = {
#include "assets/stg26D/egg_quarters_movable_switch_models_model.inc"
    egg_quarters_movable_switch_models_model_fields_0(egg_quarters_movable_switch_models_model_points, egg_quarters_movable_switch_models_model_normals, (NJS_MESHSET*)&egg_quarters_movable_switch_models_model_meshes, egg_quarters_movable_switch_models_ninja_materials)
};

NJS_OBJECT switch_movable_object_02 = {
#include "assets/stg26D/switch_movable_object_02.inc"
    switch_movable_object_02_fields_0(&egg_quarters_movable_switch_models_model, NULL, NULL)
};

#include "assets/stg26D/movable_switch_models_part_02.inc"

#include <common/switch_control_registry.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST RocketThrustTextureList;

NJS_TEXLIST *egg_quarters_movable_switch_settings_texture_lists[7] = {
#include "assets/stg26D/egg_quarters_movable_switch_settings_texture_lists.inc"
    egg_quarters_movable_switch_settings_texture_lists_fields_0(&switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &RocketThrustTextureList),
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg26D/switch_movable_word_values.inc"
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
f32 switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;
f32 switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;
f32 switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;
f32 switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;
