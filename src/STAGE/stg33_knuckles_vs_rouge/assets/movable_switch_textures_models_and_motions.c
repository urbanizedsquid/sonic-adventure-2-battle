#include "assets/stg33D/f004_texture_and_model_settings.inc"

/* F004 texture and model settings. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
extern char knuckles_vs_rouge_texture_and_model_settings_sikake_01_128_texture_name[14];
extern char knuckles_vs_rouge_texture_and_model_settings_sikake_02_128_name[14];
extern char knuckles_vs_rouge_texture_and_model_settings_sikake_03_64_name[13];
extern NJS_TEXNAME knuckles_vs_rouge_texture_and_model_settings_texture_names[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 knuckles_vs_rouge_chunk_models_01_model_polygons[92];
extern CnkNormalStream9 knuckles_vs_rouge_chunk_models_01_vertices;

char knuckles_vs_rouge_texture_and_model_settings_sikake_01_128_texture_name[14] ATTRIBUTE_ALIGN(32) = "sikake_01_128";

char knuckles_vs_rouge_texture_and_model_settings_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char knuckles_vs_rouge_texture_and_model_settings_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME knuckles_vs_rouge_texture_and_model_settings_texture_names[3] = {
    { knuckles_vs_rouge_texture_and_model_settings_sikake_01_128_texture_name, 0x0u, 0x0u },
    { knuckles_vs_rouge_texture_and_model_settings_sikake_02_128_name, 0x0u, 0x0u },
    { knuckles_vs_rouge_texture_and_model_settings_sikake_03_64_name, 0x0u, 0x0u }
};

NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/stg33D/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(knuckles_vs_rouge_texture_and_model_settings_texture_names)
};

Sint16 knuckles_vs_rouge_chunk_models_01_model_polygons[92] = {
ASSET_knuckles_vs_rouge_chunk_models_01_model_polygons
};

CnkNormalStream9 knuckles_vs_rouge_chunk_models_01_vertices = {
ASSET_knuckles_vs_rouge_chunk_models_01_vertices
};

#include "assets/stg33D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
size_assert(CnkNormalStream76,1836);
size_assert(CnkNormalStream9,228);
extern NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_01_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_chunk_models_object_01;
extern Sint16 knuckles_vs_rouge_chunk_models_02_model_polygons[91];
extern CnkNormalStream9 knuckles_vs_rouge_chunk_models_02_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_02_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_chunk_models_object_02;
extern Sint16 knuckles_vs_rouge_chunk_models_03_model_polygons[91];
extern CnkNormalStream9 knuckles_vs_rouge_chunk_models_03_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_03_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_chunk_models_object_03;
extern Sint16 knuckles_vs_rouge_chunk_models_model_01_polygons[759];
extern CnkNormalStream76 knuckles_vs_rouge_chunk_models_04_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_model_01;
extern Sint16 knuckles_vs_rouge_chunk_models_01_model_polygons[92];
extern CnkNormalStream9 knuckles_vs_rouge_chunk_models_01_vertices;

NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_01_model = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_01_model.inc"
    knuckles_vs_rouge_chunk_models_01_model_fields_0((Sint32*)&knuckles_vs_rouge_chunk_models_01_vertices, knuckles_vs_rouge_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT knuckles_vs_rouge_chunk_models_object_01 = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_object_01.inc"
    knuckles_vs_rouge_chunk_models_object_01_fields_0(&knuckles_vs_rouge_chunk_models_01_model, NULL, NULL)
};

Sint16 knuckles_vs_rouge_chunk_models_02_model_polygons[91] = {
ASSET_knuckles_vs_rouge_chunk_models_02_model_polygons
};

CnkNormalStream9 knuckles_vs_rouge_chunk_models_02_vertices = {
ASSET_knuckles_vs_rouge_chunk_models_02_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_02_model = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_02_model.inc"
    knuckles_vs_rouge_chunk_models_02_model_fields_0((Sint32*)&knuckles_vs_rouge_chunk_models_02_vertices, knuckles_vs_rouge_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT knuckles_vs_rouge_chunk_models_object_02 = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_object_02.inc"
    knuckles_vs_rouge_chunk_models_object_02_fields_0(&knuckles_vs_rouge_chunk_models_02_model, NULL, &knuckles_vs_rouge_chunk_models_object_01)
};

Sint16 knuckles_vs_rouge_chunk_models_03_model_polygons[91] = {
ASSET_knuckles_vs_rouge_chunk_models_03_model_polygons
};

CnkNormalStream9 knuckles_vs_rouge_chunk_models_03_vertices = {
ASSET_knuckles_vs_rouge_chunk_models_03_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_03_model = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_03_model.inc"
    knuckles_vs_rouge_chunk_models_03_model_fields_0((Sint32*)&knuckles_vs_rouge_chunk_models_03_vertices, knuckles_vs_rouge_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT knuckles_vs_rouge_chunk_models_object_03 = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_object_03.inc"
    knuckles_vs_rouge_chunk_models_object_03_fields_0(&knuckles_vs_rouge_chunk_models_03_model, NULL, &knuckles_vs_rouge_chunk_models_object_02)
};

Sint16 knuckles_vs_rouge_chunk_models_model_01_polygons[759] = {
ASSET_knuckles_vs_rouge_chunk_models_model_01_polygons
};

CnkNormalStream76 knuckles_vs_rouge_chunk_models_04_vertices = {
ASSET_knuckles_vs_rouge_chunk_models_04_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_model_01 = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_model_01.inc"
    knuckles_vs_rouge_chunk_models_model_01_fields_0((Sint32*)&knuckles_vs_rouge_chunk_models_04_vertices, knuckles_vs_rouge_chunk_models_model_01_polygons)
};

/* Scene model and texture records following the published Chunk models. */

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
extern char knuckles_vs_rouge_texture_and_model_settings_sikake_01_128_texture_name[14];
extern char knuckles_vs_rouge_texture_and_model_settings_sikake_02_128_name[14];
extern char knuckles_vs_rouge_texture_and_model_settings_sikake_03_64_name[13];
extern NJS_CNK_OBJECT knuckles_vs_rouge_chunk_models_object_03;
extern NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_model_01;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F knuckles_vs_rouge_chunk_models_vector_keys_01[8];
extern NJS_MKEY_F knuckles_vs_rouge_chunk_models_vector_keys_02[8];
extern NJS_MKEY_F knuckles_vs_rouge_chunk_models_vector_keys_03[8];
extern NJS_MDATA2 knuckles_vs_rouge_chunk_models_motion_tracks_01[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME knuckles_vs_rouge_chunk_models_texture_names_01[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 knuckles_vs_rouge_switch_movable_chunk_model_polygon_commands[94];
extern CnkNormalStream9 knuckles_vs_rouge_chunk_models_vertices;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char knuckles_vs_rouge_chunk_models_sikake_04_64_name[13];
extern char knuckles_vs_rouge_chunk_models_sikake_15_64_name[13];
extern NJS_TEXNAME knuckles_vs_rouge_chunk_models_texture_names_02[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 knuckles_vs_rouge_chunk_models_model_02_polygons[170];
extern CnkNormalStream17 knuckles_vs_rouge_chunk_models_05_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_model_02;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F knuckles_vs_rouge_chunk_models_vector_keys_04[2];
extern NJS_MKEY_F knuckles_vs_rouge_chunk_models_vector_keys_05[2];
extern NJS_MDATA2 knuckles_vs_rouge_chunk_models_motion_tracks_02[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME knuckles_vs_rouge_chunk_models_texture_names_03[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 knuckles_vs_rouge_chunk_models_positions[6];
extern NJS_VECTOR knuckles_vs_rouge_chunk_models_vectors[6];
extern NJS_TEX knuckles_vs_rouge_chunk_models_uvs[8];
extern GJS_ARRAY knuckles_vs_rouge_scene_geometry_and_materials_01_vertex_arrays[4];
extern GJS_MATERIAL knuckles_vs_rouge_chunk_models_materials[10];

NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/stg33D/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&knuckles_vs_rouge_chunk_models_model_01, &knuckles_vs_rouge_chunk_models_object_03, NULL)
};

NJS_MKEY_F knuckles_vs_rouge_chunk_models_vector_keys_01[8] = {
ASSET_knuckles_vs_rouge_chunk_models_vector_keys_01
};

NJS_MKEY_F knuckles_vs_rouge_chunk_models_vector_keys_02[8] = {
ASSET_knuckles_vs_rouge_chunk_models_vector_keys_02
};

NJS_MKEY_F knuckles_vs_rouge_chunk_models_vector_keys_03[8] = {
ASSET_knuckles_vs_rouge_chunk_models_vector_keys_03
};

NJS_MDATA2 knuckles_vs_rouge_chunk_models_motion_tracks_01[4] = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_motion_tracks_01.inc"
    { knuckles_vs_rouge_chunk_models_motion_tracks_01_fields_0(NULL, NULL) },
    { knuckles_vs_rouge_chunk_models_motion_tracks_01_fields_1(knuckles_vs_rouge_chunk_models_vector_keys_01, NULL) },
    { knuckles_vs_rouge_chunk_models_motion_tracks_01_fields_2(knuckles_vs_rouge_chunk_models_vector_keys_02, NULL) },
    { knuckles_vs_rouge_chunk_models_motion_tracks_01_fields_3(knuckles_vs_rouge_chunk_models_vector_keys_03, NULL) },
};

NJS_MOTION switch_movable_motion_01 = {
#include "assets/stg33D/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(knuckles_vs_rouge_chunk_models_motion_tracks_01)
};

NJS_TEXNAME knuckles_vs_rouge_chunk_models_texture_names_01[1] = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_texture_names_01.inc"
    { knuckles_vs_rouge_chunk_models_texture_names_01_fields_0(knuckles_vs_rouge_texture_and_model_settings_sikake_01_128_texture_name) },
};

NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/stg33D/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(knuckles_vs_rouge_chunk_models_texture_names_01)
};

Sint16 knuckles_vs_rouge_switch_movable_chunk_model_polygon_commands[94] = {
ASSET_lbl_33_data_2F9AC
};

CnkNormalStream9 knuckles_vs_rouge_chunk_models_vertices = {
ASSET_knuckles_vs_rouge_chunk_models_vertices
};

NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/stg33D/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&knuckles_vs_rouge_chunk_models_vertices, knuckles_vs_rouge_switch_movable_chunk_model_polygon_commands)
};

char knuckles_vs_rouge_chunk_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char knuckles_vs_rouge_chunk_models_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME knuckles_vs_rouge_chunk_models_texture_names_02[2] = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_texture_names_02.inc"
    { knuckles_vs_rouge_chunk_models_texture_names_02_fields_0(knuckles_vs_rouge_chunk_models_sikake_04_64_name) },
    { knuckles_vs_rouge_chunk_models_texture_names_02_fields_1(knuckles_vs_rouge_chunk_models_sikake_15_64_name) },
};

NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/stg33D/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(knuckles_vs_rouge_chunk_models_texture_names_02)
};

Sint16 knuckles_vs_rouge_chunk_models_model_02_polygons[170] = {
ASSET_knuckles_vs_rouge_chunk_models_model_02_polygons
};

CnkNormalStream17 knuckles_vs_rouge_chunk_models_05_vertices = {
ASSET_knuckles_vs_rouge_chunk_models_05_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_chunk_models_model_02 = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_model_02.inc"
    knuckles_vs_rouge_chunk_models_model_02_fields_0((Sint32*)&knuckles_vs_rouge_chunk_models_05_vertices, knuckles_vs_rouge_chunk_models_model_02_polygons)
};

NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/stg33D/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&knuckles_vs_rouge_chunk_models_model_02, NULL, NULL)
};

NJS_MKEY_F knuckles_vs_rouge_chunk_models_vector_keys_04[2] = {
ASSET_knuckles_vs_rouge_chunk_models_vector_keys_04
};

NJS_MKEY_F knuckles_vs_rouge_chunk_models_vector_keys_05[2] = {
ASSET_knuckles_vs_rouge_chunk_models_vector_keys_05
};

NJS_MDATA2 knuckles_vs_rouge_chunk_models_motion_tracks_02[4] = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_motion_tracks_02.inc"
    { knuckles_vs_rouge_chunk_models_motion_tracks_02_fields_0(NULL, NULL) },
    { knuckles_vs_rouge_chunk_models_motion_tracks_02_fields_1(knuckles_vs_rouge_chunk_models_vector_keys_04, NULL) },
    { knuckles_vs_rouge_chunk_models_motion_tracks_02_fields_2(knuckles_vs_rouge_chunk_models_vector_keys_05, NULL) },
    { knuckles_vs_rouge_chunk_models_motion_tracks_02_fields_3(NULL, NULL) },
};

NJS_MOTION switch_movable_motion_02 = {
#include "assets/stg33D/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(knuckles_vs_rouge_chunk_models_motion_tracks_02)
};

NJS_TEXNAME knuckles_vs_rouge_chunk_models_texture_names_03[2] = {
#include "assets/stg33D/knuckles_vs_rouge_chunk_models_texture_names_03.inc"
    { knuckles_vs_rouge_chunk_models_texture_names_03_fields_0(knuckles_vs_rouge_texture_and_model_settings_sikake_02_128_name) },
    { knuckles_vs_rouge_chunk_models_texture_names_03_fields_1(knuckles_vs_rouge_texture_and_model_settings_sikake_03_64_name) },
};

NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/stg33D/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(knuckles_vs_rouge_chunk_models_texture_names_03)
};

NJS_POINT3 knuckles_vs_rouge_chunk_models_positions[6] = {
ASSET_knuckles_vs_rouge_chunk_models_positions
};

NJS_VECTOR knuckles_vs_rouge_chunk_models_vectors[6] = {
ASSET_knuckles_vs_rouge_chunk_models_vectors
};

NJS_TEX knuckles_vs_rouge_chunk_models_uvs[8] = {
ASSET_knuckles_vs_rouge_chunk_models_uvs
};

GJS_ARRAY knuckles_vs_rouge_scene_geometry_and_materials_01_vertex_arrays[4] = {
#include "assets/stg33D/knuckles/vs_rouge_scene_geometry_and_materials_01_vertex_arrays.inc"
    vs_rouge_scene_geometry_and_materials_01_vertex_arrays_fields_0(knuckles_vs_rouge_chunk_models_positions, knuckles_vs_rouge_chunk_models_vectors, knuckles_vs_rouge_chunk_models_uvs),
};

GJS_MATERIAL knuckles_vs_rouge_chunk_models_materials[10] = {
ASSET_knuckles_vs_rouge_chunk_models_materials
};
