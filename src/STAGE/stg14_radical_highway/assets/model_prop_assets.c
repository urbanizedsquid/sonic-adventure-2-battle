#include "assets/stg14D/model_prop_assets.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_INDEX112(v0, v1, v2) v0, v1, ((v2) >> 8) & 255, (v2) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

char radical_highway_miu32_rh001_label_5[12] __attribute__((aligned(32))) = "miu32_rh001";

char radical_highway_miu32_rh004_label_2[12] __attribute__((aligned(4))) = "miu32_rh004";

char radical_highway_miu32_rh009_label_1[12] __attribute__((aligned(4))) = "miu32_rh009";

char radical_highway_miu64_rh017_label_1[12] __attribute__((aligned(4))) = "miu64_rh017";

NJS_TEXNAME radical_highway_model_prop_assets_texture_list_1_names[4] = {
#include "assets/stg14D/radical_highway_model_prop_assets_texture_list_1_names.inc"
    { radical_highway_model_prop_assets_texture_list_1_names_fields_0(radical_highway_miu32_rh001_label_5) },
    { radical_highway_model_prop_assets_texture_list_1_names_fields_1(radical_highway_miu32_rh004_label_2) },
    { radical_highway_model_prop_assets_texture_list_1_names_fields_2(radical_highway_miu32_rh009_label_1) },
    { radical_highway_model_prop_assets_texture_list_1_names_fields_3(radical_highway_miu64_rh017_label_1) },
};

NJS_TEXLIST radical_highway_model_prop_assets_texture_list_1 = {
#include "assets/stg14D/radical_highway_model_prop_assets_texture_list_1.inc"
    radical_highway_model_prop_assets_texture_list_1_fields_0(radical_highway_model_prop_assets_texture_list_1_names)
};

NJS_POINT3 radical_highway_model_prop_assets_points_1[34] = {
ASSET_radical_highway_model_prop_assets_points_1
};

Uint32 radical_highway_model_prop_assets_geometry_model_1_vertex_arrays_2_components[34] = {
ASSET_radical_highway_model_prop_assets_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX radical_highway_model_prop_assets_textures_1[62] = {
ASSET_radical_highway_model_prop_assets_textures_1
};

GJS_ARRAY radical_highway_model_prop_assets_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_model_prop_assets_geometry_model_1_vertex_arrays.inc"
    highway_model_prop_assets_geometry_model_1_vertex_arrays_fields_0(radical_highway_model_prop_assets_points_1, radical_highway_model_prop_assets_geometry_model_1_vertex_arrays_2_components, radical_highway_model_prop_assets_textures_1),
};

GJS_MATERIAL radical_highway_model_prop_assets_geometry_materials_1[10] = {
ASSET_radical_highway_model_prop_assets_geometry_materials_1
};

Uint8 radical_highway_model_prop_assets_geometry_meshes_1_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_prop_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET radical_highway_model_prop_assets_geometry_meshes_1[1] = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_meshes_1.inc"
    { radical_highway_model_prop_assets_geometry_meshes_1_fields_0(radical_highway_model_prop_assets_geometry_materials_1, radical_highway_model_prop_assets_geometry_meshes_1_1_display_list) },
};

GJS_MODEL radical_highway_model_prop_assets_geometry_model_1 = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_model_1.inc"
    radical_highway_model_prop_assets_geometry_model_1_fields_0(radical_highway_model_prop_assets_geometry_model_1_vertex_arrays, NULL, radical_highway_model_prop_assets_geometry_meshes_1, NULL)
};

NJS_POINT3 radical_highway_model_prop_assets_points_2[73] = {
ASSET_radical_highway_model_prop_assets_points_2
};

Uint32 radical_highway_model_prop_assets_geometry_model_2_vertex_arrays_2_components[73] = {
ASSET_radical_highway_model_prop_assets_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX radical_highway_model_prop_assets_textures_2[110] = {
ASSET_radical_highway_model_prop_assets_textures_2
};

GJS_ARRAY radical_highway_model_prop_assets_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_model_prop_assets_geometry_model_2_vertex_arrays.inc"
    highway_model_prop_assets_geometry_model_2_vertex_arrays_fields_0(radical_highway_model_prop_assets_points_2, radical_highway_model_prop_assets_geometry_model_2_vertex_arrays_2_components, radical_highway_model_prop_assets_textures_2),
};

GJS_MATERIAL radical_highway_model_prop_assets_geometry_materials_2[10] = {
ASSET_radical_highway_model_prop_assets_geometry_materials_2
};

GJS_MATERIAL radical_highway_model_prop_assets_geometry_materials_3[2] = {
ASSET_radical_highway_model_prop_assets_geometry_materials_3
};

GJS_MATERIAL radical_highway_model_prop_assets_geometry_materials_4[2] = {
ASSET_radical_highway_model_prop_assets_geometry_materials_4
};

Uint8 radical_highway_model_prop_assets_geometry_meshes_2_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_prop_assets_geometry_meshes_2_1_display_list
};

Uint8 radical_highway_model_prop_assets_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_prop_assets_geometry_meshes_2_2_display_list
};

Uint8 radical_highway_model_prop_assets_geometry_meshes_2_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_prop_assets_geometry_meshes_2_3_display_list
};

GJS_MESHSET radical_highway_model_prop_assets_geometry_meshes_2[3] = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_meshes_2.inc"
    { radical_highway_model_prop_assets_geometry_meshes_2_fields_0(radical_highway_model_prop_assets_geometry_materials_2, radical_highway_model_prop_assets_geometry_meshes_2_1_display_list) },
    { radical_highway_model_prop_assets_geometry_meshes_2_fields_1(radical_highway_model_prop_assets_geometry_materials_3, radical_highway_model_prop_assets_geometry_meshes_2_2_display_list) },
    { radical_highway_model_prop_assets_geometry_meshes_2_fields_2(radical_highway_model_prop_assets_geometry_materials_4, radical_highway_model_prop_assets_geometry_meshes_2_3_display_list) },
};

GJS_MODEL radical_highway_model_prop_assets_geometry_model_2 = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_model_2.inc"
    radical_highway_model_prop_assets_geometry_model_2_fields_0(radical_highway_model_prop_assets_geometry_model_2_vertex_arrays, NULL, radical_highway_model_prop_assets_geometry_meshes_2, NULL)
};

NJS_POINT3 radical_highway_model_prop_assets_points_3[39] = {
ASSET_radical_highway_model_prop_assets_points_3
};

Uint32 radical_highway_model_prop_assets_geometry_model_3_vertex_arrays_2_components[39] = {
ASSET_radical_highway_model_prop_assets_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX radical_highway_model_prop_assets_textures_3[84] = {
ASSET_radical_highway_model_prop_assets_textures_3
};

GJS_ARRAY radical_highway_model_prop_assets_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_model_prop_assets_geometry_model_3_vertex_arrays.inc"
    highway_model_prop_assets_geometry_model_3_vertex_arrays_fields_0(radical_highway_model_prop_assets_points_3, radical_highway_model_prop_assets_geometry_model_3_vertex_arrays_2_components, radical_highway_model_prop_assets_textures_3),
};

GJS_MATERIAL radical_highway_model_prop_assets_geometry_materials_5[10] = {
ASSET_radical_highway_model_prop_assets_geometry_materials_5
};

Uint8 radical_highway_model_prop_assets_geometry_meshes_3_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_prop_assets_geometry_meshes_3_1_display_list
};

GJS_MESHSET radical_highway_model_prop_assets_geometry_meshes_3[1] = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_meshes_3.inc"
    { radical_highway_model_prop_assets_geometry_meshes_3_fields_0(radical_highway_model_prop_assets_geometry_materials_5, radical_highway_model_prop_assets_geometry_meshes_3_1_display_list) },
};

GJS_MODEL radical_highway_model_prop_assets_geometry_model_3 = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_model_3.inc"
    radical_highway_model_prop_assets_geometry_model_3_fields_0(radical_highway_model_prop_assets_geometry_model_3_vertex_arrays, NULL, radical_highway_model_prop_assets_geometry_meshes_3, NULL)
};

NJS_POINT3 radical_highway_model_prop_assets_points_4[22] = {
ASSET_radical_highway_model_prop_assets_points_4
};

Uint32 radical_highway_model_prop_assets_geometry_model_4_vertex_arrays_2_components[22] = {
ASSET_radical_highway_model_prop_assets_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX radical_highway_model_prop_assets_textures_4[34] = {
ASSET_radical_highway_model_prop_assets_textures_4
};

GJS_ARRAY radical_highway_model_prop_assets_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_model_prop_assets_geometry_model_4_vertex_arrays.inc"
    highway_model_prop_assets_geometry_model_4_vertex_arrays_fields_0(radical_highway_model_prop_assets_points_4, radical_highway_model_prop_assets_geometry_model_4_vertex_arrays_2_components, radical_highway_model_prop_assets_textures_4),
};

GJS_MATERIAL radical_highway_model_prop_assets_geometry_materials_6[10] = {
ASSET_radical_highway_model_prop_assets_geometry_materials_6
};

Uint8 radical_highway_model_prop_assets_geometry_meshes_4_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_prop_assets_geometry_meshes_4_1_display_list
};

GJS_MESHSET radical_highway_model_prop_assets_geometry_meshes_4[1] = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_meshes_4.inc"
    { radical_highway_model_prop_assets_geometry_meshes_4_fields_0(radical_highway_model_prop_assets_geometry_materials_6, radical_highway_model_prop_assets_geometry_meshes_4_1_display_list) },
};

GJS_MODEL radical_highway_model_prop_assets_geometry_model_4 = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_model_4.inc"
    radical_highway_model_prop_assets_geometry_model_4_fields_0(radical_highway_model_prop_assets_geometry_model_4_vertex_arrays, NULL, radical_highway_model_prop_assets_geometry_meshes_4, NULL)
};

NJS_POINT3 radical_highway_model_prop_assets_points_5[12] = {
ASSET_radical_highway_model_prop_assets_points_5
};

Uint32 radical_highway_model_prop_assets_geometry_model_5_vertex_arrays_2_components[12] = {
ASSET_radical_highway_model_prop_assets_geometry_model_5_vertex_arrays_2_components
};

NJS_TEX radical_highway_model_prop_assets_textures_5[30] = {
ASSET_radical_highway_model_prop_assets_textures_5
};

GJS_ARRAY radical_highway_model_prop_assets_geometry_model_5_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_model_prop_assets_geometry_model_5_vertex_arrays.inc"
    highway_model_prop_assets_geometry_model_5_vertex_arrays_fields_0(radical_highway_model_prop_assets_points_5, radical_highway_model_prop_assets_geometry_model_5_vertex_arrays_2_components, radical_highway_model_prop_assets_textures_5),
};

GJS_MATERIAL radical_highway_model_prop_assets_geometry_materials_7[10] = {
ASSET_radical_highway_model_prop_assets_geometry_materials_7
};

Uint8 radical_highway_model_prop_assets_geometry_meshes_5_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_prop_assets_geometry_meshes_5_1_display_list
};

GJS_MESHSET radical_highway_model_prop_assets_geometry_meshes_5[1] = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_meshes_5.inc"
    { radical_highway_model_prop_assets_geometry_meshes_5_fields_0(radical_highway_model_prop_assets_geometry_materials_7, radical_highway_model_prop_assets_geometry_meshes_5_1_display_list) },
};

GJS_MODEL radical_highway_model_prop_assets_geometry_model_5 = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_model_5.inc"
    radical_highway_model_prop_assets_geometry_model_5_fields_0(radical_highway_model_prop_assets_geometry_model_5_vertex_arrays, NULL, radical_highway_model_prop_assets_geometry_meshes_5, NULL)
};

NJS_POINT3 radical_highway_model_prop_assets_points_6[32] = {
ASSET_radical_highway_model_prop_assets_points_6
};

Uint32 radical_highway_model_prop_assets_geometry_model_6_vertex_arrays_2_components[32] = {
ASSET_radical_highway_model_prop_assets_geometry_model_6_vertex_arrays_2_components
};

NJS_TEX radical_highway_model_prop_assets_textures_6[52] = {
ASSET_radical_highway_model_prop_assets_textures_6
};

GJS_ARRAY radical_highway_model_prop_assets_geometry_model_6_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_model_prop_assets_geometry_model_6_vertex_arrays.inc"
    highway_model_prop_assets_geometry_model_6_vertex_arrays_fields_0(radical_highway_model_prop_assets_points_6, radical_highway_model_prop_assets_geometry_model_6_vertex_arrays_2_components, radical_highway_model_prop_assets_textures_6),
};

GJS_MATERIAL radical_highway_model_prop_assets_geometry_materials_8[10] = {
ASSET_radical_highway_model_prop_assets_geometry_materials_8
};

Uint8 radical_highway_model_prop_assets_geometry_meshes_6_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_prop_assets_geometry_meshes_6_1_display_list
};

GJS_MESHSET radical_highway_model_prop_assets_geometry_meshes_6[1] = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_meshes_6.inc"
    { radical_highway_model_prop_assets_geometry_meshes_6_fields_0(radical_highway_model_prop_assets_geometry_materials_8, radical_highway_model_prop_assets_geometry_meshes_6_1_display_list) },
};

GJS_MODEL radical_highway_model_prop_assets_geometry_model_6 = {
#include "assets/stg14D/radical_highway_model_prop_assets_geometry_model_6.inc"
    radical_highway_model_prop_assets_geometry_model_6_fields_0(radical_highway_model_prop_assets_geometry_model_6_vertex_arrays, NULL, radical_highway_model_prop_assets_geometry_meshes_6, NULL)
};

NJS_TEXLIST *radical_highway_model_prop_assets_texture_lists_1[2] = {
#include "assets/stg14D/radical_highway_model_prop_assets_texture_lists_1.inc"
    radical_highway_model_prop_assets_texture_lists_1_fields_0(&radical_highway_model_prop_assets_texture_list_1),
};

GJS_MODEL *radical_highway_model_prop_assets_ginja_model_table[6] = {
    &radical_highway_model_prop_assets_geometry_model_6, &radical_highway_model_prop_assets_geometry_model_2, &radical_highway_model_prop_assets_geometry_model_1,
    &radical_highway_model_prop_assets_geometry_model_3, &radical_highway_model_prop_assets_geometry_model_4, &radical_highway_model_prop_assets_geometry_model_5,
};
u32 radical_highway_model_prop_assets_unsigned_words =
ASSET_radical_highway_model_prop_assets_unsigned_words
;

char radical_highway_miu128_rh013_label_1[13] __attribute__((aligned(4))) = "miu128_rh013";

char radical_highway_miu128_rh015_label_1[13] __attribute__((aligned(4))) = "miu128_rh015";

NJS_TEXNAME radical_highway_model_prop_assets_texture_list_2_names[2] = {
#include "assets/stg14D/radical_highway_model_prop_assets_texture_list_2_names.inc"
    { radical_highway_model_prop_assets_texture_list_2_names_fields_0(radical_highway_miu128_rh013_label_1) },
    { radical_highway_model_prop_assets_texture_list_2_names_fields_1(radical_highway_miu128_rh015_label_1) },
};

NJS_TEXLIST radical_highway_model_prop_assets_texture_list_2 = {
#include "assets/stg14D/radical_highway_model_prop_assets_texture_list_2.inc"
    radical_highway_model_prop_assets_texture_list_2_fields_0(radical_highway_model_prop_assets_texture_list_2_names)
};

NJS_TEXLIST *radical_highway_model_prop_assets_texture_lists_2[2] = {
#include "assets/stg14D/radical_highway_model_prop_assets_texture_lists_2.inc"
    radical_highway_model_prop_assets_texture_lists_2_fields_0(&radical_highway_model_prop_assets_texture_list_2),
};
