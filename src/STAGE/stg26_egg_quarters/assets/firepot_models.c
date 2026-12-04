#include "assets/stg26D/firepot_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char egg_quarters_dz_eq_firepot128_label_1[17];
extern char egg_quarters_dz_eq_marukage32_label_1[17];
extern NJS_TEXNAME egg_quarters_firepot_models_texture_list_1_names[2];
extern NJS_TEXLIST egg_quarters_firepot_models_texture_list_1;
extern NJS_POINT3 egg_quarters_firepot_models_geometry_model_1_vertex_arrays_1_components[133];
extern Uint32 egg_quarters_firepot_models_geometry_model_1_vertex_arrays_2_components[133];
extern NJS_TEX egg_quarters_firepot_models_geometry_model_1_vertex_arrays_3_components[260];
extern GJS_ARRAY egg_quarters_firepot_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_1_1_materials[10];
extern Uint8 egg_quarters_firepot_models_geometry_meshes_1_1_display_list[1344];
extern GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_1[1];
extern GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_2_1_materials[10];
extern Uint8 egg_quarters_firepot_models_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_2[1];
extern GJS_MODEL egg_quarters_firepot_models_geometry_model_1;
extern NJS_TEXNAME egg_quarters_firepot_models_texture_list_2_names[2];
extern NJS_TEXLIST egg_quarters_firepot_models_texture_list_2;
extern NJS_POINT3 egg_quarters_firepot_models_geometry_model_2_vertex_arrays_1_components[133];
extern Uint32 egg_quarters_firepot_models_geometry_model_2_vertex_arrays_2_components[133];
extern NJS_TEX egg_quarters_firepot_models_geometry_model_2_vertex_arrays_3_components[260];
extern GJS_ARRAY egg_quarters_firepot_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_3_1_materials[10];
extern Uint8 egg_quarters_firepot_models_geometry_meshes_3_1_display_list[1344];
extern GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_3[1];
extern GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_4_1_materials[10];
extern Uint8 egg_quarters_firepot_models_geometry_meshes_4_1_display_list[32];
extern GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_4[1];
extern GJS_MODEL egg_quarters_firepot_models_geometry_model_2;
extern NJS_TEXNAME egg_quarters_firepot_models_texture_list_3_names[2];
extern NJS_TEXLIST egg_quarters_firepot_models_texture_list_3;
extern NJS_POINT3 egg_quarters_firepot_models_geometry_model_3_vertex_arrays_1_components[133];
extern Uint32 egg_quarters_firepot_models_geometry_model_3_vertex_arrays_2_components[133];
extern NJS_TEX egg_quarters_firepot_models_geometry_model_3_vertex_arrays_3_components[260];
extern GJS_ARRAY egg_quarters_firepot_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_5_1_materials[10];
extern Uint8 egg_quarters_firepot_models_geometry_meshes_5_1_display_list[1344];
extern GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_5[1];
extern GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_6_1_materials[10];
extern Uint8 egg_quarters_firepot_models_geometry_meshes_6_1_display_list[32];
extern GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_6[1];
extern GJS_MODEL egg_quarters_firepot_models_geometry_model_3;
extern Sint16 egg_quarters_firepot_models_chunk_model_1_polygons[26];
extern CnkDiffuseStream4 egg_quarters_firepot_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_firepot_models_chunk_model_1;
extern Sint16 egg_quarters_firepot_models_chunk_model_2_polygons[26];
extern CnkDiffuseStream4 egg_quarters_firepot_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_firepot_models_chunk_model_2;
extern Sint16 egg_quarters_firepot_models_chunk_model_3_polygons[26];
extern CnkDiffuseStream4 egg_quarters_firepot_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_quarters_firepot_models_chunk_model_3;

char egg_quarters_dz_eq_firepot128_label_1[17] __attribute__((aligned(4))) = "dz_eq_firepot128";

char egg_quarters_dz_eq_marukage32_label_1[17] __attribute__((aligned(4))) = "dz_eq_marukage32";

NJS_TEXNAME egg_quarters_firepot_models_texture_list_1_names[2] = {
#include "assets/stg26D/egg_quarters_firepot_models_texture_list_1_names.inc"
    { egg_quarters_firepot_models_texture_list_1_names_fields_0(egg_quarters_dz_eq_firepot128_label_1) },
    { egg_quarters_firepot_models_texture_list_1_names_fields_1(egg_quarters_dz_eq_marukage32_label_1) },
};

NJS_TEXLIST egg_quarters_firepot_models_texture_list_1 = {
#include "assets/stg26D/egg_quarters_firepot_models_texture_list_1.inc"
    egg_quarters_firepot_models_texture_list_1_fields_0(egg_quarters_firepot_models_texture_list_1_names)
};

NJS_POINT3 egg_quarters_firepot_models_geometry_model_1_vertex_arrays_1_components[133] = {
ASSET_egg_quarters_firepot_models_geometry_model_1_vertex_arrays_1_components
};

Uint32 egg_quarters_firepot_models_geometry_model_1_vertex_arrays_2_components[133] = {
ASSET_egg_quarters_firepot_models_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX egg_quarters_firepot_models_geometry_model_1_vertex_arrays_3_components[260] = {
ASSET_egg_quarters_firepot_models_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_firepot_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_model_1_vertex_arrays.inc"
    { egg_quarters_firepot_models_geometry_model_1_vertex_arrays_fields_0(egg_quarters_firepot_models_geometry_model_1_vertex_arrays_1_components) },
    { egg_quarters_firepot_models_geometry_model_1_vertex_arrays_fields_1(egg_quarters_firepot_models_geometry_model_1_vertex_arrays_2_components) },
    { egg_quarters_firepot_models_geometry_model_1_vertex_arrays_fields_2(egg_quarters_firepot_models_geometry_model_1_vertex_arrays_3_components) },
    { egg_quarters_firepot_models_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_1_1_materials[10] = {
ASSET_egg_quarters_firepot_models_geometry_meshes_1_1_materials
};

Uint8 egg_quarters_firepot_models_geometry_meshes_1_1_display_list[1344] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firepot_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_1[1] = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_meshes_1.inc"
    { egg_quarters_firepot_models_geometry_meshes_1_fields_0(egg_quarters_firepot_models_geometry_meshes_1_1_materials, egg_quarters_firepot_models_geometry_meshes_1_1_display_list) },
};

GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_2_1_materials[10] = {
ASSET_egg_quarters_firepot_models_geometry_meshes_2_1_materials
};

Uint8 egg_quarters_firepot_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firepot_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_2[1] = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_meshes_2.inc"
    { egg_quarters_firepot_models_geometry_meshes_2_fields_0(egg_quarters_firepot_models_geometry_meshes_2_1_materials, egg_quarters_firepot_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL egg_quarters_firepot_models_geometry_model_1 = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_model_1.inc"
    egg_quarters_firepot_models_geometry_model_1_fields_0(egg_quarters_firepot_models_geometry_model_1_vertex_arrays, NULL, egg_quarters_firepot_models_geometry_meshes_1, egg_quarters_firepot_models_geometry_meshes_2)
};

NJS_TEXNAME egg_quarters_firepot_models_texture_list_2_names[2] = {
#include "assets/stg26D/egg_quarters_firepot_models_texture_list_2_names.inc"
    { egg_quarters_firepot_models_texture_list_2_names_fields_0(egg_quarters_dz_eq_firepot128_label_1) },
    { egg_quarters_firepot_models_texture_list_2_names_fields_1(egg_quarters_dz_eq_marukage32_label_1) },
};

NJS_TEXLIST egg_quarters_firepot_models_texture_list_2 = {
#include "assets/stg26D/egg_quarters_firepot_models_texture_list_2.inc"
    egg_quarters_firepot_models_texture_list_2_fields_0(egg_quarters_firepot_models_texture_list_2_names)
};

NJS_POINT3 egg_quarters_firepot_models_geometry_model_2_vertex_arrays_1_components[133] = {
ASSET_egg_quarters_firepot_models_geometry_model_2_vertex_arrays_1_components
};

Uint32 egg_quarters_firepot_models_geometry_model_2_vertex_arrays_2_components[133] = {
ASSET_egg_quarters_firepot_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX egg_quarters_firepot_models_geometry_model_2_vertex_arrays_3_components[260] = {
ASSET_egg_quarters_firepot_models_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_firepot_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_model_2_vertex_arrays.inc"
    { egg_quarters_firepot_models_geometry_model_2_vertex_arrays_fields_0(egg_quarters_firepot_models_geometry_model_2_vertex_arrays_1_components) },
    { egg_quarters_firepot_models_geometry_model_2_vertex_arrays_fields_1(egg_quarters_firepot_models_geometry_model_2_vertex_arrays_2_components) },
    { egg_quarters_firepot_models_geometry_model_2_vertex_arrays_fields_2(egg_quarters_firepot_models_geometry_model_2_vertex_arrays_3_components) },
    { egg_quarters_firepot_models_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_3_1_materials[10] = {
ASSET_egg_quarters_firepot_models_geometry_meshes_3_1_materials
};

Uint8 egg_quarters_firepot_models_geometry_meshes_3_1_display_list[1344] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firepot_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_3[1] = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_meshes_3.inc"
    { egg_quarters_firepot_models_geometry_meshes_3_fields_0(egg_quarters_firepot_models_geometry_meshes_3_1_materials, egg_quarters_firepot_models_geometry_meshes_3_1_display_list) },
};

GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_4_1_materials[10] = {
ASSET_egg_quarters_firepot_models_geometry_meshes_4_1_materials
};

Uint8 egg_quarters_firepot_models_geometry_meshes_4_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firepot_models_geometry_meshes_4_1_display_list
};

GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_4[1] = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_meshes_4.inc"
    { egg_quarters_firepot_models_geometry_meshes_4_fields_0(egg_quarters_firepot_models_geometry_meshes_4_1_materials, egg_quarters_firepot_models_geometry_meshes_4_1_display_list) },
};

GJS_MODEL egg_quarters_firepot_models_geometry_model_2 = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_model_2.inc"
    egg_quarters_firepot_models_geometry_model_2_fields_0(egg_quarters_firepot_models_geometry_model_2_vertex_arrays, NULL, egg_quarters_firepot_models_geometry_meshes_3, egg_quarters_firepot_models_geometry_meshes_4)
};

NJS_TEXNAME egg_quarters_firepot_models_texture_list_3_names[2] = {
#include "assets/stg26D/egg_quarters_firepot_models_texture_list_3_names.inc"
    { egg_quarters_firepot_models_texture_list_3_names_fields_0(egg_quarters_dz_eq_firepot128_label_1) },
    { egg_quarters_firepot_models_texture_list_3_names_fields_1(egg_quarters_dz_eq_marukage32_label_1) },
};

NJS_TEXLIST egg_quarters_firepot_models_texture_list_3 = {
#include "assets/stg26D/egg_quarters_firepot_models_texture_list_3.inc"
    egg_quarters_firepot_models_texture_list_3_fields_0(egg_quarters_firepot_models_texture_list_3_names)
};

NJS_POINT3 egg_quarters_firepot_models_geometry_model_3_vertex_arrays_1_components[133] = {
ASSET_egg_quarters_firepot_models_geometry_model_3_vertex_arrays_1_components
};

Uint32 egg_quarters_firepot_models_geometry_model_3_vertex_arrays_2_components[133] = {
ASSET_egg_quarters_firepot_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX egg_quarters_firepot_models_geometry_model_3_vertex_arrays_3_components[260] = {
ASSET_egg_quarters_firepot_models_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_firepot_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_model_3_vertex_arrays.inc"
    { egg_quarters_firepot_models_geometry_model_3_vertex_arrays_fields_0(egg_quarters_firepot_models_geometry_model_3_vertex_arrays_1_components) },
    { egg_quarters_firepot_models_geometry_model_3_vertex_arrays_fields_1(egg_quarters_firepot_models_geometry_model_3_vertex_arrays_2_components) },
    { egg_quarters_firepot_models_geometry_model_3_vertex_arrays_fields_2(egg_quarters_firepot_models_geometry_model_3_vertex_arrays_3_components) },
    { egg_quarters_firepot_models_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_5_1_materials[10] = {
ASSET_egg_quarters_firepot_models_geometry_meshes_5_1_materials
};

Uint8 egg_quarters_firepot_models_geometry_meshes_5_1_display_list[1344] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firepot_models_geometry_meshes_5_1_display_list
};

GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_5[1] = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_meshes_5.inc"
    { egg_quarters_firepot_models_geometry_meshes_5_fields_0(egg_quarters_firepot_models_geometry_meshes_5_1_materials, egg_quarters_firepot_models_geometry_meshes_5_1_display_list) },
};

GJS_MATERIAL egg_quarters_firepot_models_geometry_meshes_6_1_materials[10] = {
ASSET_egg_quarters_firepot_models_geometry_meshes_6_1_materials
};

Uint8 egg_quarters_firepot_models_geometry_meshes_6_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firepot_models_geometry_meshes_6_1_display_list
};

GJS_MESHSET egg_quarters_firepot_models_geometry_meshes_6[1] = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_meshes_6.inc"
    { egg_quarters_firepot_models_geometry_meshes_6_fields_0(egg_quarters_firepot_models_geometry_meshes_6_1_materials, egg_quarters_firepot_models_geometry_meshes_6_1_display_list) },
};

GJS_MODEL egg_quarters_firepot_models_geometry_model_3 = {
#include "assets/stg26D/egg_quarters_firepot_models_geometry_model_3.inc"
    egg_quarters_firepot_models_geometry_model_3_fields_0(egg_quarters_firepot_models_geometry_model_3_vertex_arrays, NULL, egg_quarters_firepot_models_geometry_meshes_5, egg_quarters_firepot_models_geometry_meshes_6)
};

Sint16 egg_quarters_firepot_models_chunk_model_1_polygons[26] = {
ASSET_egg_quarters_firepot_models_chunk_model_1_polygons
};

CnkDiffuseStream4 egg_quarters_firepot_models_chunk_model_1_vertices = {
ASSET_egg_quarters_firepot_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_firepot_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_firepot_models_chunk_model_1.inc"
    egg_quarters_firepot_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_firepot_models_chunk_model_1_vertices, egg_quarters_firepot_models_chunk_model_1_polygons)
};

Sint16 egg_quarters_firepot_models_chunk_model_2_polygons[26] = {
ASSET_egg_quarters_firepot_models_chunk_model_2_polygons
};

CnkDiffuseStream4 egg_quarters_firepot_models_chunk_model_2_vertices = {
ASSET_egg_quarters_firepot_models_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_firepot_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_firepot_models_chunk_model_2.inc"
    egg_quarters_firepot_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_firepot_models_chunk_model_2_vertices, egg_quarters_firepot_models_chunk_model_2_polygons)
};

Sint16 egg_quarters_firepot_models_chunk_model_3_polygons[26] = {
ASSET_egg_quarters_firepot_models_chunk_model_3_polygons
};

CnkDiffuseStream4 egg_quarters_firepot_models_chunk_model_3_vertices = {
ASSET_egg_quarters_firepot_models_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_quarters_firepot_models_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_firepot_models_chunk_model_3.inc"
    egg_quarters_firepot_models_chunk_model_3_fields_0((Sint32*)&egg_quarters_firepot_models_chunk_model_3_vertices, egg_quarters_firepot_models_chunk_model_3_polygons)
};

GJS_MODEL *egg_quarters_firepot_models_ginja_model_table[3] = {
    &egg_quarters_firepot_models_geometry_model_1, &egg_quarters_firepot_models_geometry_model_2, &egg_quarters_firepot_models_geometry_model_3,
};

#include "assets/stg26D/animated_model_collis.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"

size_assert(CCL_INFO, 48);
size_assert(LIGHT, 32);

extern NJS_CNK_MODEL egg_quarters_firepot_models_chunk_model_1;
extern NJS_CNK_MODEL egg_quarters_firepot_models_chunk_model_2;
extern NJS_CNK_MODEL egg_quarters_firepot_models_chunk_model_3;
extern NJS_TEXLIST egg_quarters_firepot_models_texture_list_1;
extern NJS_TEXLIST egg_quarters_firepot_models_texture_list_2;
extern NJS_TEXLIST egg_quarters_firepot_models_texture_list_3;
extern NJS_TEXLIST Stg26FireBlueTextures;
extern NJS_TEXLIST Stg26FireGreenTextures;
extern NJS_TEXLIST Stg26FireRedTextures;

NJS_CNK_MODEL *egg_quarters_animated_model_collision_and_light_chunk_model_table[3] = { &egg_quarters_firepot_models_chunk_model_1, &egg_quarters_firepot_models_chunk_model_2, &egg_quarters_firepot_models_chunk_model_3 };

NJS_TEXLIST *egg_quarters_animated_model_collision_and_light_texture_lists_1[4] = { &egg_quarters_firepot_models_texture_list_1, &egg_quarters_firepot_models_texture_list_2, &egg_quarters_firepot_models_texture_list_3, NULL };

NJS_TEXLIST *egg_quarters_animated_model_collision_and_light_texture_lists_2[3] = { &Stg26FireBlueTextures, &Stg26FireGreenTextures, &Stg26FireRedTextures };

CCL_INFO egg_quarters_animated_model_collision_and_light_collision_shapes_1[2] = {
ASSET_egg_quarters_animated_model_collision_and_light_collision_shapes_1
};

s32 egg_quarters_animated_model_collision_and_light_signed_words = 20;

f32 eggquater_firepot_models_float_value =
ASSET_lbl_26_data_5A5B4
;

CCL_INFO egg_quarters_animated_model_collision_and_light_collision_shapes_2[4] = {
ASSET_egg_quarters_animated_model_collision_and_light_collision_shapes_2
};

CCL_INFO egg_quarters_animated_model_collision_and_light_collision_shapes_3[4] = {
ASSET_egg_quarters_animated_model_collision_and_light_collision_shapes_3
};

LIGHT egg_quarters_animated_model_collision_and_light_lights[3] = {
ASSET_egg_quarters_animated_model_collision_and_light_lights
};

char egg_quarters_dz_eq_mechanix128a_label[19] __attribute__((aligned(4))) = "dz_eq_mechanix128a";

char egg_quarters_dz_eq_mechanix64a_label_1[18] __attribute__((aligned(4))) = "dz_eq_mechanix64a";
