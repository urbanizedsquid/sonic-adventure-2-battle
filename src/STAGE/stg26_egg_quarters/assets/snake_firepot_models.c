#include "assets/stg26D/snake_firepot_models.inc"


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
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char egg_quarters_dz_eq_snake_firepot256_label_1[23];
extern char egg_quarters_dz_eq_snake_firepottop256_label_1[26];
extern char egg_quarters_dz_eq_snake_pot_wall128_label_1[24];
extern char egg_quarters_kd_eq_hasira10_label_2[15];
extern char egg_quarters_kd_eq_hasira3_label_2[14];
extern NJS_TEXNAME egg_quarters_snake_firepot_models_texture_list_names[5];
extern NJS_TEXLIST egg_quarters_snake_firepot_models_texture_list;
extern NJS_POINT3 egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_1_components[617];
extern Uint32 egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_2_components[617];
extern NJS_TEX egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_3_components[1094];
extern GJS_ARRAY egg_quarters_snake_firepot_models_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_snake_firepot_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL egg_quarters_snake_firepot_models_geometry_meshes_2_materials[1];
extern GJS_MATERIAL egg_quarters_snake_firepot_models_geometry_meshes_3_materials[1];
extern GJS_MATERIAL egg_quarters_snake_firepot_models_geometry_meshes_4_materials[1];
extern GJS_MATERIAL egg_quarters_snake_firepot_models_geometry_meshes_5_materials[1];
extern Uint8 egg_quarters_snake_firepot_models_geometry_meshes_1_display_list[6624];
extern Uint8 egg_quarters_snake_firepot_models_geometry_meshes_2_display_list[160];
extern Uint8 egg_quarters_snake_firepot_models_geometry_meshes_3_display_list[128];
extern Uint8 egg_quarters_snake_firepot_models_geometry_meshes_4_display_list[320];
extern Uint8 egg_quarters_snake_firepot_models_geometry_meshes_5_display_list[608];
extern GJS_MESHSET egg_quarters_snake_firepot_models_geometry_meshes[5];
extern GJS_MODEL egg_quarters_snake_firepot_models_geometry_model;
extern Sint16 egg_quarters_snake_firepot_models_chunk_model_polygons[26];
extern CnkDiffuseStream4 egg_quarters_snake_firepot_models_chunk_model_vertices;
extern NJS_CNK_MODEL egg_quarters_snake_firepot_models_chunk_model;
extern NJS_MATERIAL egg_quarters_snake_firepot_models_ninja_materials_1[1];
extern Sint16 egg_quarters_snake_firepot_models_object_1_model_meshes_1_indices[504];
extern NJS_MESHSET_GC24 egg_quarters_snake_firepot_models_object_1_model_meshes[1];
extern NJS_POINT3 egg_quarters_snake_firepot_models_object_1_model_points[152];
extern NJS_VECTOR egg_quarters_snake_firepot_models_object_1_model_normals[152];
extern NJS_MODEL egg_quarters_snake_firepot_models_object_1_model;
extern NJS_OBJECT egg_quarters_snake_firepot_models_object_1;
extern NJS_MATERIAL egg_quarters_snake_firepot_models_ninja_materials_2[1];
extern Sint16 egg_quarters_snake_firepot_models_object_2_model_meshes_1_indices[10];
extern NJS_MESHSET_GC24 egg_quarters_snake_firepot_models_object_2_model_meshes[1];
extern NJS_POINT3 egg_quarters_snake_firepot_models_object_2_model_points[8];
extern NJS_VECTOR egg_quarters_snake_firepot_models_object_2_model_normals[8];
extern NJS_MODEL egg_quarters_snake_firepot_models_object_2_model;
extern NJS_OBJECT egg_quarters_snake_firepot_models_object_2;

char egg_quarters_dz_eq_snake_firepot256_label_1[23] __attribute__((aligned(4))) = "dz_eq_snake_firepot256";

char egg_quarters_dz_eq_snake_firepottop256_label_1[26] __attribute__((aligned(4))) = "dz_eq_snake_firepottop256";

char egg_quarters_dz_eq_snake_pot_wall128_label_1[24] __attribute__((aligned(4))) = "dz_eq_snake_pot_wall128";

char egg_quarters_kd_eq_hasira10_label_2[15] __attribute__((aligned(4))) = "kd_eq_hasira10";

char egg_quarters_kd_eq_hasira3_label_2[14] __attribute__((aligned(4))) = "kd_eq_hasira3";

NJS_TEXNAME egg_quarters_snake_firepot_models_texture_list_names[5] = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_texture_list_names.inc"
    { egg_quarters_snake_firepot_models_texture_list_names_fields_0(egg_quarters_dz_eq_snake_firepot256_label_1) },
    { egg_quarters_snake_firepot_models_texture_list_names_fields_1(egg_quarters_dz_eq_snake_firepottop256_label_1) },
    { egg_quarters_snake_firepot_models_texture_list_names_fields_2(egg_quarters_dz_eq_snake_pot_wall128_label_1) },
    { egg_quarters_snake_firepot_models_texture_list_names_fields_3(egg_quarters_kd_eq_hasira10_label_2) },
    { egg_quarters_snake_firepot_models_texture_list_names_fields_4(egg_quarters_kd_eq_hasira3_label_2) },
};

NJS_TEXLIST egg_quarters_snake_firepot_models_texture_list = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_texture_list.inc"
    egg_quarters_snake_firepot_models_texture_list_fields_0(egg_quarters_snake_firepot_models_texture_list_names)
};

NJS_POINT3 egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_1_components[617] = {
ASSET_egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_1_components
};

Uint32 egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_2_components[617] = {
ASSET_egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_2_components
};

NJS_TEX egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_3_components[1094] = {
ASSET_egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_snake_firepot_models_geometry_model_vertex_arrays[4] = {
#include "assets/stg26D/egg/quarters_snake_firepot_models_geometry_model_vertex_arrays.inc"
    quarters_snake_firepot_models_geometry_model_vertex_arrays_fields_0(egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_1_components, egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_2_components, egg_quarters_snake_firepot_models_geometry_model_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_snake_firepot_models_geometry_meshes_1_materials[10] = {
ASSET_egg_quarters_snake_firepot_models_geometry_meshes_1_materials
};

GJS_MATERIAL egg_quarters_snake_firepot_models_geometry_meshes_2_materials[1] = {
ASSET_egg_quarters_snake_firepot_models_geometry_meshes_2_materials
};

GJS_MATERIAL egg_quarters_snake_firepot_models_geometry_meshes_3_materials[1] = {
ASSET_egg_quarters_snake_firepot_models_geometry_meshes_3_materials
};

GJS_MATERIAL egg_quarters_snake_firepot_models_geometry_meshes_4_materials[1] = {
ASSET_egg_quarters_snake_firepot_models_geometry_meshes_4_materials
};

GJS_MATERIAL egg_quarters_snake_firepot_models_geometry_meshes_5_materials[1] = {
ASSET_egg_quarters_snake_firepot_models_geometry_meshes_5_materials
};

Uint8 egg_quarters_snake_firepot_models_geometry_meshes_1_display_list[6624] __attribute__((aligned(32))) = {
ASSET_egg_quarters_snake_firepot_models_geometry_meshes_1_display_list
};

Uint8 egg_quarters_snake_firepot_models_geometry_meshes_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_egg_quarters_snake_firepot_models_geometry_meshes_2_display_list
};

Uint8 egg_quarters_snake_firepot_models_geometry_meshes_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_egg_quarters_snake_firepot_models_geometry_meshes_3_display_list
};

Uint8 egg_quarters_snake_firepot_models_geometry_meshes_4_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_quarters_snake_firepot_models_geometry_meshes_4_display_list
};

Uint8 egg_quarters_snake_firepot_models_geometry_meshes_5_display_list[608] __attribute__((aligned(32))) = {
ASSET_egg_quarters_snake_firepot_models_geometry_meshes_5_display_list
};

GJS_MESHSET egg_quarters_snake_firepot_models_geometry_meshes[5] = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_geometry_meshes.inc"
    { egg_quarters_snake_firepot_models_geometry_meshes_fields_0(egg_quarters_snake_firepot_models_geometry_meshes_1_materials, egg_quarters_snake_firepot_models_geometry_meshes_1_display_list) },
    { egg_quarters_snake_firepot_models_geometry_meshes_fields_1(egg_quarters_snake_firepot_models_geometry_meshes_2_materials, egg_quarters_snake_firepot_models_geometry_meshes_2_display_list) },
    { egg_quarters_snake_firepot_models_geometry_meshes_fields_2(egg_quarters_snake_firepot_models_geometry_meshes_3_materials, egg_quarters_snake_firepot_models_geometry_meshes_3_display_list) },
    { egg_quarters_snake_firepot_models_geometry_meshes_fields_3(egg_quarters_snake_firepot_models_geometry_meshes_4_materials, egg_quarters_snake_firepot_models_geometry_meshes_4_display_list) },
    { egg_quarters_snake_firepot_models_geometry_meshes_fields_4(egg_quarters_snake_firepot_models_geometry_meshes_5_materials, egg_quarters_snake_firepot_models_geometry_meshes_5_display_list) },
};

GJS_MODEL egg_quarters_snake_firepot_models_geometry_model = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_geometry_model.inc"
    egg_quarters_snake_firepot_models_geometry_model_fields_0(egg_quarters_snake_firepot_models_geometry_model_vertex_arrays, NULL, egg_quarters_snake_firepot_models_geometry_meshes, NULL)
};

Sint16 egg_quarters_snake_firepot_models_chunk_model_polygons[26] = {
ASSET_egg_quarters_snake_firepot_models_chunk_model_polygons
};

CnkDiffuseStream4 egg_quarters_snake_firepot_models_chunk_model_vertices = {
ASSET_egg_quarters_snake_firepot_models_chunk_model_vertices
};

NJS_CNK_MODEL egg_quarters_snake_firepot_models_chunk_model = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_chunk_model.inc"
    egg_quarters_snake_firepot_models_chunk_model_fields_0((Sint32*)&egg_quarters_snake_firepot_models_chunk_model_vertices, egg_quarters_snake_firepot_models_chunk_model_polygons)
};

NJS_MATERIAL egg_quarters_snake_firepot_models_ninja_materials_1[1] = {
ASSET_egg_quarters_snake_firepot_models_ninja_materials_1
};

Sint16 egg_quarters_snake_firepot_models_object_1_model_meshes_1_indices[504] = {
ASSET_egg_quarters_snake_firepot_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_quarters_snake_firepot_models_object_1_model_meshes[1] = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_object_1_model_meshes.inc"
    { egg_quarters_snake_firepot_models_object_1_model_meshes_fields_0(egg_quarters_snake_firepot_models_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_quarters_snake_firepot_models_object_1_model_points[152] = {
ASSET_egg_quarters_snake_firepot_models_object_1_model_points
};

NJS_VECTOR egg_quarters_snake_firepot_models_object_1_model_normals[152] = {
ASSET_egg_quarters_snake_firepot_models_object_1_model_normals
};

NJS_MODEL egg_quarters_snake_firepot_models_object_1_model = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_object_1_model.inc"
    egg_quarters_snake_firepot_models_object_1_model_fields_0(egg_quarters_snake_firepot_models_object_1_model_points, egg_quarters_snake_firepot_models_object_1_model_normals, (NJS_MESHSET*)&egg_quarters_snake_firepot_models_object_1_model_meshes, egg_quarters_snake_firepot_models_ninja_materials_1)
};

NJS_OBJECT egg_quarters_snake_firepot_models_object_1 = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_object_1.inc"
    egg_quarters_snake_firepot_models_object_1_fields_0(&egg_quarters_snake_firepot_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL egg_quarters_snake_firepot_models_ninja_materials_2[1] = {
ASSET_egg_quarters_snake_firepot_models_ninja_materials_2
};

Sint16 egg_quarters_snake_firepot_models_object_2_model_meshes_1_indices[10] = {
ASSET_egg_quarters_snake_firepot_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_quarters_snake_firepot_models_object_2_model_meshes[1] = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_object_2_model_meshes.inc"
    { egg_quarters_snake_firepot_models_object_2_model_meshes_fields_0(egg_quarters_snake_firepot_models_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_quarters_snake_firepot_models_object_2_model_points[8] = {
ASSET_egg_quarters_snake_firepot_models_object_2_model_points
};

NJS_VECTOR egg_quarters_snake_firepot_models_object_2_model_normals[8] = {
ASSET_egg_quarters_snake_firepot_models_object_2_model_normals
};

NJS_MODEL egg_quarters_snake_firepot_models_object_2_model = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_object_2_model.inc"
    egg_quarters_snake_firepot_models_object_2_model_fields_0(egg_quarters_snake_firepot_models_object_2_model_points, egg_quarters_snake_firepot_models_object_2_model_normals, (NJS_MESHSET*)&egg_quarters_snake_firepot_models_object_2_model_meshes, egg_quarters_snake_firepot_models_ninja_materials_2)
};

NJS_OBJECT egg_quarters_snake_firepot_models_object_2 = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_object_2.inc"
    egg_quarters_snake_firepot_models_object_2_fields_0(&egg_quarters_snake_firepot_models_object_2_model, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdirect.h"

NJS_TEXLIST *egg_quarters_snake_firepot_models_texture_lists[2] = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_texture_lists.inc"
    egg_quarters_snake_firepot_models_texture_lists_fields_0(&egg_quarters_snake_firepot_models_texture_list),
};

CCL_INFO egg_quarters_snake_firepot_models_collision_shapes = {
ASSET_egg_quarters_snake_firepot_models_collision_shapes
};

NJS_POINT3 egg_quarters_snake_firepot_models_points[8] = {
ASSET_egg_quarters_snake_firepot_models_points
};

s32 egg_quarters_snake_firepot_models_signed_words =
ASSET_egg_quarters_snake_firepot_models_signed_words
;
f32 eggquater_snake_firepot_models_float_value =
ASSET_lbl_26_data_6E7E4
;

NJS_DIRECT_HEAD *egg_quarters_snake_firepot_models_word_data[4] = {
#include "assets/stg26D/egg_quarters_snake_firepot_models_word_data.inc"
    egg_quarters_snake_firepot_models_word_data_fields_0((NJS_DIRECT_HEAD *)&egg_quarters_snake_firepot_models_texture_list),
};

char egg_quarters_dz_eq_mechanix128b_label[] __attribute__((aligned(4))) = "dz_eq_mechanix128b";
char egg_quarters_dz_eq_mechanix64d_label_2[] __attribute__((aligned(4))) = "dz_eq_mechanix64d";
