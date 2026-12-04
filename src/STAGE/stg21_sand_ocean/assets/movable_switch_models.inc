#include "assets/stg21D/movable_switch_models.inc"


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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9) == 228) ? 1 : -1];
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76) == 1836) ? 1 : -1];
typedef char CheckSize_CnkNormalStream17[(sizeof(CnkNormalStream17) == 420) ? 1 : -1];
extern char sand_ocean_sikake_01_128_label_8[14];
extern char sand_ocean_sikake_02_128_label_4[14];
extern char sand_ocean_sikake_03_64_label_3[13];
extern NJS_TEXNAME sand_ocean_movable_switch_models_texture_names_1[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 sand_ocean_movable_switch_models_chunk_object_1_model_polygons[92];
extern CnkNormalStream9 sand_ocean_movable_switch_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL sand_ocean_movable_switch_models_chunk_object_1_model;
extern NJS_CNK_OBJECT sand_ocean_movable_switch_models_chunk_object_1;
extern Sint16 sand_ocean_movable_switch_models_chunk_object_2_model_polygons[92];
extern CnkNormalStream9 sand_ocean_movable_switch_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL sand_ocean_movable_switch_models_chunk_object_2_model;
extern NJS_CNK_OBJECT sand_ocean_movable_switch_models_chunk_object_2;
extern Sint16 sand_ocean_movable_switch_models_chunk_object_3_model_polygons[92];
extern CnkNormalStream9 sand_ocean_movable_switch_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL sand_ocean_movable_switch_models_chunk_object_3_model;
extern NJS_CNK_OBJECT sand_ocean_movable_switch_models_chunk_object_3;
extern Sint16 sand_ocean_movable_switch_models_chunk_model_4_polygons[760];
extern CnkNormalStream76 sand_ocean_movable_switch_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL sand_ocean_movable_switch_models_chunk_model_4;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F sand_ocean_movable_switch_models_float_keys_1[8];
extern NJS_MKEY_F sand_ocean_movable_switch_models_float_keys_2[8];
extern NJS_MKEY_F sand_ocean_movable_switch_models_float_keys_3[8];
extern NJS_MDATA2 sand_ocean_movable_switch_models_motion_tracks_1[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME sand_ocean_movable_switch_models_texture_names_2[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 sand_ocean_movable_switch_models_signed_halfwords[94];
extern CnkNormalStream9 sand_ocean_movable_switch_models_vertex_commands;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char sand_ocean_sikake_04_64_label_6[13];
extern char sand_ocean_sikake_15_64_label_2[13];
extern NJS_TEXNAME sand_ocean_movable_switch_models_texture_names_3[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 sand_ocean_movable_switch_models_chunk_model_5_polygons[170];
extern CnkNormalStream17 sand_ocean_movable_switch_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL sand_ocean_movable_switch_models_chunk_model_5;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F sand_ocean_movable_switch_models_float_keys_4[2];
extern NJS_MKEY_F sand_ocean_movable_switch_models_float_keys_5[2];
extern NJS_MDATA2 sand_ocean_movable_switch_models_motion_tracks_2[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME sand_ocean_movable_switch_models_texture_names_4[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_1_components[6];
extern NJS_VECTOR sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_2_components[6];
extern NJS_TEX sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_3_components[8];
extern GJS_ARRAY sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_movable_switch_models_geometry_meshes_1_1_materials[10];
extern Uint8 sand_ocean_movable_switch_models_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET sand_ocean_movable_switch_models_geometry_meshes_1[1];
extern GJS_MODEL sand_ocean_movable_switch_models_geometry_object_1_model;
extern GJS_OBJECT sand_ocean_movable_switch_models_geometry_object_1;
extern NJS_POINT3 sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_1_components[6];
extern NJS_VECTOR sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_2_components[6];
extern NJS_TEX sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_3_components[8];
extern GJS_ARRAY sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_movable_switch_models_geometry_meshes_2_1_materials[10];
extern Uint8 sand_ocean_movable_switch_models_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET sand_ocean_movable_switch_models_geometry_meshes_2[1];
extern GJS_MODEL sand_ocean_movable_switch_models_geometry_object_2_model;
extern GJS_OBJECT sand_ocean_movable_switch_models_geometry_object_2;
extern NJS_POINT3 sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_1_components[60];
extern NJS_VECTOR sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_2_components[60];
extern NJS_TEX sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_3_components[163];
extern GJS_ARRAY sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_movable_switch_models_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL sand_ocean_movable_switch_models_geometry_meshes_3_2_materials[1];
extern GJS_MATERIAL sand_ocean_movable_switch_models_geometry_meshes_3_3_materials[1];
extern Uint8 sand_ocean_movable_switch_models_geometry_meshes_3_1_display_list[96];
extern Uint8 sand_ocean_movable_switch_models_geometry_meshes_3_2_display_list[256];
extern Uint8 sand_ocean_movable_switch_models_geometry_meshes_3_3_display_list[416];
extern GJS_MESHSET sand_ocean_movable_switch_models_geometry_meshes_3[3];
extern GJS_MODEL sand_ocean_movable_switch_models_geometry_model_3;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_MATERIAL sand_ocean_movable_switch_models_ninja_materials[1];
extern Sint16 sand_ocean_movable_switch_models_model_meshes_1_indices[64];
extern NJS_MESHSET_GC24 sand_ocean_movable_switch_models_model_meshes[1];
extern NJS_POINT3 sand_ocean_movable_switch_models_model_points[18];
extern NJS_VECTOR sand_ocean_movable_switch_models_model_normals[18];
extern NJS_MODEL sand_ocean_movable_switch_models_model;
extern NJS_OBJECT switch_movable_object_02;

char sand_ocean_sikake_01_128_label_8[14] __attribute__((aligned(4))) = "sikake_01_128";

char sand_ocean_sikake_02_128_label_4[14] __attribute__((aligned(4))) = "sikake_02_128";

char sand_ocean_sikake_03_64_label_3[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME sand_ocean_movable_switch_models_texture_names_1[3] = {
#include "assets/stg21D/sand_ocean_movable_switch_models_texture_names_1.inc"
    { sand_ocean_movable_switch_models_texture_names_1_fields_0(sand_ocean_sikake_01_128_label_8) },
    { sand_ocean_movable_switch_models_texture_names_1_fields_1(sand_ocean_sikake_02_128_label_4) },
    { sand_ocean_movable_switch_models_texture_names_1_fields_2(sand_ocean_sikake_03_64_label_3) },
};

NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/stg21D/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(sand_ocean_movable_switch_models_texture_names_1)
};

Sint16 sand_ocean_movable_switch_models_chunk_object_1_model_polygons[92] = {
ASSET_sand_ocean_movable_switch_models_chunk_object_1_model_polygons
};

CnkNormalStream9 sand_ocean_movable_switch_models_chunk_object_1_model_vertices = {
ASSET_sand_ocean_movable_switch_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL sand_ocean_movable_switch_models_chunk_object_1_model = {
#include "assets/stg21D/sand_ocean_movable_switch_models_chunk_object_1_model.inc"
    sand_ocean_movable_switch_models_chunk_object_1_model_fields_0((Sint32*)&sand_ocean_movable_switch_models_chunk_object_1_model_vertices, sand_ocean_movable_switch_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_movable_switch_models_chunk_object_1 = {
#include "assets/stg21D/sand_ocean_movable_switch_models_chunk_object_1.inc"
    sand_ocean_movable_switch_models_chunk_object_1_fields_0(&sand_ocean_movable_switch_models_chunk_object_1_model, NULL, NULL)
};

Sint16 sand_ocean_movable_switch_models_chunk_object_2_model_polygons[92] = {
ASSET_sand_ocean_movable_switch_models_chunk_object_2_model_polygons
};

CnkNormalStream9 sand_ocean_movable_switch_models_chunk_object_2_model_vertices = {
ASSET_sand_ocean_movable_switch_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL sand_ocean_movable_switch_models_chunk_object_2_model = {
#include "assets/stg21D/sand_ocean_movable_switch_models_chunk_object_2_model.inc"
    sand_ocean_movable_switch_models_chunk_object_2_model_fields_0((Sint32*)&sand_ocean_movable_switch_models_chunk_object_2_model_vertices, sand_ocean_movable_switch_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_movable_switch_models_chunk_object_2 = {
#include "assets/stg21D/sand_ocean_movable_switch_models_chunk_object_2.inc"
    sand_ocean_movable_switch_models_chunk_object_2_fields_0(&sand_ocean_movable_switch_models_chunk_object_2_model, NULL, &sand_ocean_movable_switch_models_chunk_object_1)
};

Sint16 sand_ocean_movable_switch_models_chunk_object_3_model_polygons[92] = {
ASSET_sand_ocean_movable_switch_models_chunk_object_3_model_polygons
};

CnkNormalStream9 sand_ocean_movable_switch_models_chunk_object_3_model_vertices = {
ASSET_sand_ocean_movable_switch_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL sand_ocean_movable_switch_models_chunk_object_3_model = {
#include "assets/stg21D/sand_ocean_movable_switch_models_chunk_object_3_model.inc"
    sand_ocean_movable_switch_models_chunk_object_3_model_fields_0((Sint32*)&sand_ocean_movable_switch_models_chunk_object_3_model_vertices, sand_ocean_movable_switch_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_movable_switch_models_chunk_object_3 = {
#include "assets/stg21D/sand_ocean_movable_switch_models_chunk_object_3.inc"
    sand_ocean_movable_switch_models_chunk_object_3_fields_0(&sand_ocean_movable_switch_models_chunk_object_3_model, NULL, &sand_ocean_movable_switch_models_chunk_object_2)
};

Sint16 sand_ocean_movable_switch_models_chunk_model_4_polygons[760] = {
ASSET_sand_ocean_movable_switch_models_chunk_model_4_polygons
};

CnkNormalStream76 sand_ocean_movable_switch_models_chunk_model_4_vertices = {
ASSET_sand_ocean_movable_switch_models_chunk_model_4_vertices
};

NJS_CNK_MODEL sand_ocean_movable_switch_models_chunk_model_4 = {
#include "assets/stg21D/sand_ocean_movable_switch_models_chunk_model_4.inc"
    sand_ocean_movable_switch_models_chunk_model_4_fields_0((Sint32*)&sand_ocean_movable_switch_models_chunk_model_4_vertices, sand_ocean_movable_switch_models_chunk_model_4_polygons)
};

NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/stg21D/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&sand_ocean_movable_switch_models_chunk_model_4, &sand_ocean_movable_switch_models_chunk_object_3, NULL)
};

NJS_MKEY_F sand_ocean_movable_switch_models_float_keys_1[8] = {
ASSET_sand_ocean_movable_switch_models_float_keys_1
};

NJS_MKEY_F sand_ocean_movable_switch_models_float_keys_2[8] = {
ASSET_sand_ocean_movable_switch_models_float_keys_2
};

NJS_MKEY_F sand_ocean_movable_switch_models_float_keys_3[8] = {
ASSET_sand_ocean_movable_switch_models_float_keys_3
};

NJS_MDATA2 sand_ocean_movable_switch_models_motion_tracks_1[4] = {
#include "assets/stg21D/sand_ocean_movable_switch_models_motion_tracks_1.inc"
    { sand_ocean_movable_switch_models_motion_tracks_1_fields_0(NULL, NULL) },
    { sand_ocean_movable_switch_models_motion_tracks_1_fields_1(sand_ocean_movable_switch_models_float_keys_1, NULL) },
    { sand_ocean_movable_switch_models_motion_tracks_1_fields_2(sand_ocean_movable_switch_models_float_keys_2, NULL) },
    { sand_ocean_movable_switch_models_motion_tracks_1_fields_3(sand_ocean_movable_switch_models_float_keys_3, NULL) },
};

NJS_MOTION switch_movable_motion_01 = {
#include "assets/stg21D/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(sand_ocean_movable_switch_models_motion_tracks_1)
};

NJS_TEXNAME sand_ocean_movable_switch_models_texture_names_2[1] = {
#include "assets/stg21D/sand_ocean_movable_switch_models_texture_names_2.inc"
    { sand_ocean_movable_switch_models_texture_names_2_fields_0(sand_ocean_sikake_01_128_label_8) },
};

NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/stg21D/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(sand_ocean_movable_switch_models_texture_names_2)
};

Sint16 sand_ocean_movable_switch_models_signed_halfwords[94] = {
ASSET_sand_ocean_movable_switch_models_signed_halfwords
};

CnkNormalStream9 sand_ocean_movable_switch_models_vertex_commands = {
ASSET_sand_ocean_movable_switch_models_vertex_commands
};

NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/stg21D/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&sand_ocean_movable_switch_models_vertex_commands, sand_ocean_movable_switch_models_signed_halfwords)
};

char sand_ocean_sikake_04_64_label_6[13] __attribute__((aligned(4))) = "sikake_04_64";

char sand_ocean_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME sand_ocean_movable_switch_models_texture_names_3[2] = {
#include "assets/stg21D/sand_ocean_movable_switch_models_texture_names_3.inc"
    { sand_ocean_movable_switch_models_texture_names_3_fields_0(sand_ocean_sikake_04_64_label_6) },
    { sand_ocean_movable_switch_models_texture_names_3_fields_1(sand_ocean_sikake_15_64_label_2) },
};

NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/stg21D/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(sand_ocean_movable_switch_models_texture_names_3)
};

Sint16 sand_ocean_movable_switch_models_chunk_model_5_polygons[170] = {
ASSET_sand_ocean_movable_switch_models_chunk_model_5_polygons
};

CnkNormalStream17 sand_ocean_movable_switch_models_chunk_model_5_vertices = {
ASSET_sand_ocean_movable_switch_models_chunk_model_5_vertices
};

NJS_CNK_MODEL sand_ocean_movable_switch_models_chunk_model_5 = {
#include "assets/stg21D/sand_ocean_movable_switch_models_chunk_model_5.inc"
    sand_ocean_movable_switch_models_chunk_model_5_fields_0((Sint32*)&sand_ocean_movable_switch_models_chunk_model_5_vertices, sand_ocean_movable_switch_models_chunk_model_5_polygons)
};

NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/stg21D/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&sand_ocean_movable_switch_models_chunk_model_5, NULL, NULL)
};

NJS_MKEY_F sand_ocean_movable_switch_models_float_keys_4[2] = {
ASSET_sand_ocean_movable_switch_models_float_keys_4
};

NJS_MKEY_F sand_ocean_movable_switch_models_float_keys_5[2] = {
ASSET_sand_ocean_movable_switch_models_float_keys_5
};

NJS_MDATA2 sand_ocean_movable_switch_models_motion_tracks_2[4] = {
#include "assets/stg21D/sand_ocean_movable_switch_models_motion_tracks_2.inc"
    { sand_ocean_movable_switch_models_motion_tracks_2_fields_0(NULL, NULL) },
    { sand_ocean_movable_switch_models_motion_tracks_2_fields_1(sand_ocean_movable_switch_models_float_keys_4, NULL) },
    { sand_ocean_movable_switch_models_motion_tracks_2_fields_2(sand_ocean_movable_switch_models_float_keys_5, NULL) },
    { sand_ocean_movable_switch_models_motion_tracks_2_fields_3(NULL, NULL) },
};

NJS_MOTION switch_movable_motion_02 = {
#include "assets/stg21D/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(sand_ocean_movable_switch_models_motion_tracks_2)
};

NJS_TEXNAME sand_ocean_movable_switch_models_texture_names_4[2] = {
#include "assets/stg21D/sand_ocean_movable_switch_models_texture_names_4.inc"
    { sand_ocean_movable_switch_models_texture_names_4_fields_0(sand_ocean_sikake_02_128_label_4) },
    { sand_ocean_movable_switch_models_texture_names_4_fields_1(sand_ocean_sikake_03_64_label_3) },
};

NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/stg21D/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(sand_ocean_movable_switch_models_texture_names_4)
};

NJS_POINT3 sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_1_components[6] = {
ASSET_sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_2_components[6] = {
ASSET_sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_3_components[8] = {
ASSET_sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean/movable_switch_models_geometry_object_1_model_vertex_arrays.inc"
    movable_switch_models_geometry_object_1_model_vertex_arrays_fields_0(sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_1_components, sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_2_components, sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL sand_ocean_movable_switch_models_geometry_meshes_1_1_materials[10] = {
ASSET_sand_ocean_movable_switch_models_geometry_meshes_1_1_materials
};

Uint8 sand_ocean_movable_switch_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_movable_switch_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET sand_ocean_movable_switch_models_geometry_meshes_1[1] = {
#include "assets/stg21D/sand_ocean_movable_switch_models_geometry_meshes_1.inc"
    { sand_ocean_movable_switch_models_geometry_meshes_1_fields_0(sand_ocean_movable_switch_models_geometry_meshes_1_1_materials, sand_ocean_movable_switch_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL sand_ocean_movable_switch_models_geometry_object_1_model = {
#include "assets/stg21D/sand_ocean_movable_switch_models_geometry_object_1_model.inc"
    sand_ocean_movable_switch_models_geometry_object_1_model_fields_0(sand_ocean_movable_switch_models_geometry_object_1_model_vertex_arrays, NULL, sand_ocean_movable_switch_models_geometry_meshes_1, NULL)
};

GJS_OBJECT sand_ocean_movable_switch_models_geometry_object_1 = {
#include "assets/stg21D/sand_ocean_movable_switch_models_geometry_object_1.inc"
    sand_ocean_movable_switch_models_geometry_object_1_fields_0(&sand_ocean_movable_switch_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_1_components[6] = {
ASSET_sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_2_components[6] = {
ASSET_sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_3_components[8] = {
ASSET_sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean/movable_switch_models_geometry_object_2_model_vertex_arrays.inc"
    movable_switch_models_geometry_object_2_model_vertex_arrays_fields_0(sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_1_components, sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_2_components, sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL sand_ocean_movable_switch_models_geometry_meshes_2_1_materials[10] = {
ASSET_sand_ocean_movable_switch_models_geometry_meshes_2_1_materials
};

Uint8 sand_ocean_movable_switch_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_movable_switch_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET sand_ocean_movable_switch_models_geometry_meshes_2[1] = {
#include "assets/stg21D/sand_ocean_movable_switch_models_geometry_meshes_2.inc"
    { sand_ocean_movable_switch_models_geometry_meshes_2_fields_0(sand_ocean_movable_switch_models_geometry_meshes_2_1_materials, sand_ocean_movable_switch_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL sand_ocean_movable_switch_models_geometry_object_2_model = {
#include "assets/stg21D/sand_ocean_movable_switch_models_geometry_object_2_model.inc"
    sand_ocean_movable_switch_models_geometry_object_2_model_fields_0(sand_ocean_movable_switch_models_geometry_object_2_model_vertex_arrays, NULL, sand_ocean_movable_switch_models_geometry_meshes_2, NULL)
};

GJS_OBJECT sand_ocean_movable_switch_models_geometry_object_2 = {
#include "assets/stg21D/sand_ocean_movable_switch_models_geometry_object_2.inc"
    sand_ocean_movable_switch_models_geometry_object_2_fields_0(&sand_ocean_movable_switch_models_geometry_object_2_model, NULL, &sand_ocean_movable_switch_models_geometry_object_1)
};

NJS_POINT3 sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_1_components[60] = {
ASSET_sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_2_components[60] = {
ASSET_sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_3_components[163] = {
ASSET_sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg21D/sand/ocean_movable_switch_models_geometry_model_3_vertex_arrays.inc"
    ocean_movable_switch_models_geometry_model_3_vertex_arrays_fields_0(sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_1_components, sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_2_components, sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays_3_components),
};

GJS_MATERIAL sand_ocean_movable_switch_models_geometry_meshes_3_1_materials[10] = {
ASSET_sand_ocean_movable_switch_models_geometry_meshes_3_1_materials
};

GJS_MATERIAL sand_ocean_movable_switch_models_geometry_meshes_3_2_materials[1] = {
ASSET_sand_ocean_movable_switch_models_geometry_meshes_3_2_materials
};

GJS_MATERIAL sand_ocean_movable_switch_models_geometry_meshes_3_3_materials[1] = {
ASSET_sand_ocean_movable_switch_models_geometry_meshes_3_3_materials
};

Uint8 sand_ocean_movable_switch_models_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_movable_switch_models_geometry_meshes_3_1_display_list
};

Uint8 sand_ocean_movable_switch_models_geometry_meshes_3_2_display_list[256] __attribute__((aligned(32))) = {
ASSET_sand_ocean_movable_switch_models_geometry_meshes_3_2_display_list
};

Uint8 sand_ocean_movable_switch_models_geometry_meshes_3_3_display_list[416] __attribute__((aligned(32))) = {
ASSET_sand_ocean_movable_switch_models_geometry_meshes_3_3_display_list
};

GJS_MESHSET sand_ocean_movable_switch_models_geometry_meshes_3[3] = {
#include "assets/stg21D/sand_ocean_movable_switch_models_geometry_meshes_3.inc"
    { sand_ocean_movable_switch_models_geometry_meshes_3_fields_0(sand_ocean_movable_switch_models_geometry_meshes_3_1_materials, sand_ocean_movable_switch_models_geometry_meshes_3_1_display_list) },
    { sand_ocean_movable_switch_models_geometry_meshes_3_fields_1(sand_ocean_movable_switch_models_geometry_meshes_3_2_materials, sand_ocean_movable_switch_models_geometry_meshes_3_2_display_list) },
    { sand_ocean_movable_switch_models_geometry_meshes_3_fields_2(sand_ocean_movable_switch_models_geometry_meshes_3_3_materials, sand_ocean_movable_switch_models_geometry_meshes_3_3_display_list) },
};

GJS_MODEL sand_ocean_movable_switch_models_geometry_model_3 = {
#include "assets/stg21D/sand_ocean_movable_switch_models_geometry_model_3.inc"
    sand_ocean_movable_switch_models_geometry_model_3_fields_0(sand_ocean_movable_switch_models_geometry_model_3_vertex_arrays, NULL, sand_ocean_movable_switch_models_geometry_meshes_3, NULL)
};

GJS_OBJECT switch_movable_object_01 = {
#include "assets/stg21D/switch_movable_object_01.inc"
    switch_movable_object_01_fields_0(&sand_ocean_movable_switch_models_geometry_model_3, &sand_ocean_movable_switch_models_geometry_object_2, NULL)
};

NJS_MATERIAL sand_ocean_movable_switch_models_ninja_materials[1] = {
ASSET_sand_ocean_movable_switch_models_ninja_materials
};

Sint16 sand_ocean_movable_switch_models_model_meshes_1_indices[64] = {
ASSET_sand_ocean_movable_switch_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 sand_ocean_movable_switch_models_model_meshes[1] = {
#include "assets/stg21D/sand_ocean_movable_switch_models_model_meshes.inc"
    { sand_ocean_movable_switch_models_model_meshes_fields_0(sand_ocean_movable_switch_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_movable_switch_models_model_points[18] = {
ASSET_sand_ocean_movable_switch_models_model_points
};

NJS_VECTOR sand_ocean_movable_switch_models_model_normals[18] = {
ASSET_sand_ocean_movable_switch_models_model_normals
};

NJS_MODEL sand_ocean_movable_switch_models_model = {
#include "assets/stg21D/sand_ocean_movable_switch_models_model.inc"
    sand_ocean_movable_switch_models_model_fields_0(sand_ocean_movable_switch_models_model_points, sand_ocean_movable_switch_models_model_normals, (NJS_MESHSET*)&sand_ocean_movable_switch_models_model_meshes, sand_ocean_movable_switch_models_ninja_materials)
};

NJS_OBJECT switch_movable_object_02 = {
#include "assets/stg21D/switch_movable_object_02.inc"
    switch_movable_object_02_fields_0(&sand_ocean_movable_switch_models_model, NULL, NULL)
};

#include "assets/stg21D/movable_switch_models_part_02.inc"

#define MeteorHerdMovableSwitchControlRegistryTextureListPointers sand_ocean_MeteorHerdMovableSwitchControlRegistryTextureListPointers
#define RocketThrustTextureList sand_ocean_rocket_thrust_textures_texture_list
#include "src/OBJECT/shared/assets/gate/switches/movable_switch_control_registry.inc"

#include <samt/ninja/njcommon.h>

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
