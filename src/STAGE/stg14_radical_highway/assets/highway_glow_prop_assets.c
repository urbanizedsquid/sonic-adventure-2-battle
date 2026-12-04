#include "assets/stg14D/highway_glow_prop_assets.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);
size_assert(CCL_INFO, 48);

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

extern void path_rail_init(task *tp);

char radical_highway_miu128_rh002_label_6[13] __attribute__((aligned(32))) = "miu128_rh002";

char radical_highway_miu128_rh003_label_5[13] __attribute__((aligned(4))) = "miu128_rh003";

char radical_highway_miu64_rh008_label_3[12] __attribute__((aligned(4))) = "miu64_rh008";

char radical_highway_miu64_rh010_label_2[12] __attribute__((aligned(4))) = "miu64_rh010";

NJS_TEXNAME radical_highway_highway_glow_prop_assets_texture_list_1_names[4] = {
    { radical_highway_miu128_rh002_label_6, NJD_TEXATTR_TYPE_FILE, 0 },
    { radical_highway_miu128_rh003_label_5, NJD_TEXATTR_TYPE_FILE, 0 },
    { radical_highway_miu64_rh008_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { radical_highway_miu64_rh010_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST radical_highway_highway_glow_prop_assets_texture_list_1 = {
#include "assets/stg14D/radical_highway_highway_glow_prop_assets_texture_list_1.inc"
    radical_highway_highway_glow_prop_assets_texture_list_1_fields_0(radical_highway_highway_glow_prop_assets_texture_list_1_names)
};

NJS_POINT3 radical_highway_highway_glow_prop_assets_points_1[164] = {
ASSET_radical_highway_highway_glow_prop_assets_points_1
};

Uint32 radical_highway_highway_glow_prop_assets_geometry_object_model_vertex_arrays_2_components[164] = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_highway_glow_prop_assets_textures_1[164] = {
ASSET_radical_highway_highway_glow_prop_assets_textures_1
};

GJS_ARRAY radical_highway_highway_glow_prop_assets_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway_highway/glow_prop_assets_geometry_object_model_vertex_arrays.inc"
    glow_prop_assets_geometry_object_model_vertex_arrays_fields_0(radical_highway_highway_glow_prop_assets_points_1, radical_highway_highway_glow_prop_assets_geometry_object_model_vertex_arrays_2_components, radical_highway_highway_glow_prop_assets_textures_1),
};

GJS_MATERIAL radical_highway_highway_glow_prop_assets_geometry_materials_1[10] = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_materials_1
};

GJS_MATERIAL radical_highway_highway_glow_prop_assets_geometry_materials_2[1] = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_materials_2
};

GJS_MATERIAL radical_highway_highway_glow_prop_assets_geometry_materials_3[1] = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_materials_3
};

GJS_MATERIAL radical_highway_highway_glow_prop_assets_geometry_materials_4[1] = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_materials_4
};

Uint8 radical_highway_highway_glow_prop_assets_geometry_meshes_1_1_display_list[448] __attribute__((aligned(32))) = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_meshes_1_1_display_list
};

Uint8 radical_highway_highway_glow_prop_assets_geometry_meshes_1_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_meshes_1_2_display_list
};

Uint8 radical_highway_highway_glow_prop_assets_geometry_meshes_1_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_meshes_1_3_display_list
};

Uint8 radical_highway_highway_glow_prop_assets_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_meshes_1_4_display_list
};

GJS_MESHSET radical_highway_highway_glow_prop_assets_geometry_meshes_1[4] = {
#include "assets/stg14D/radical_highway_highway_glow_prop_assets_geometry_meshes_1.inc"
    { radical_highway_highway_glow_prop_assets_geometry_meshes_1_fields_0(radical_highway_highway_glow_prop_assets_geometry_materials_1, radical_highway_highway_glow_prop_assets_geometry_meshes_1_1_display_list) },
    { radical_highway_highway_glow_prop_assets_geometry_meshes_1_fields_1(radical_highway_highway_glow_prop_assets_geometry_materials_2, radical_highway_highway_glow_prop_assets_geometry_meshes_1_2_display_list) },
    { radical_highway_highway_glow_prop_assets_geometry_meshes_1_fields_2(radical_highway_highway_glow_prop_assets_geometry_materials_3, radical_highway_highway_glow_prop_assets_geometry_meshes_1_3_display_list) },
    { radical_highway_highway_glow_prop_assets_geometry_meshes_1_fields_3(radical_highway_highway_glow_prop_assets_geometry_materials_4, radical_highway_highway_glow_prop_assets_geometry_meshes_1_4_display_list) },
};

GJS_MODEL radical_highway_highway_glow_prop_assets_geometry_object_model = {
#include "assets/stg14D/radical/highway_highway_glow_prop_assets_geometry_object_model.inc"
    highway_highway_glow_prop_assets_geometry_object_model_fields_0(radical_highway_highway_glow_prop_assets_geometry_object_model_vertex_arrays, radical_highway_highway_glow_prop_assets_geometry_meshes_1)
};

GJS_OBJECT radical_highway_highway_glow_prop_assets_geometry_object = {
#include "assets/stg14D/radical_highway_highway_glow_prop_assets_geometry_object.inc"
    radical_highway_highway_glow_prop_assets_geometry_object_fields_0(&radical_highway_highway_glow_prop_assets_geometry_object_model, NULL, NULL)
};

PATH_TABLE radical_highway_highway_glow_prop_assets_route_points[4] = {
ASSET_radical_highway_highway_glow_prop_assets_route_points
};
PATH_TAG radical_highway_highway_glow_prop_assets_route = {
#include "assets/stg14D/radical_highway_highway_glow_prop_assets_route.inc"
    radical_highway_highway_glow_prop_assets_route_fields_0(radical_highway_highway_glow_prop_assets_route_points, path_rail_init)
};

NJS_TEXLIST *radical_highway_highway_glow_prop_assets_texture_lists_1[] = {
#include "assets/stg14D/radical_highway_highway_glow_prop_assets_texture_lists_1.inc"
    radical_highway_highway_glow_prop_assets_texture_lists_1_fields_0(&radical_highway_highway_glow_prop_assets_texture_list_1),
};

CCL_INFO radical_highway_highway_glow_prop_assets_collision_shapes[1] = {
    { 0, 3, 119, 0, 0, { 0.0f, 9.0f, 0.0f }, 10.0f, 9.0f, 46.0f, 0.0f, 0, 0, 0 },
};

char radical_highway_miu64_rh007_label_2[12] __attribute__((aligned(32))) = "miu64_rh007";

NJS_TEXNAME radical_highway_highway_glow_prop_assets_texture_list_2_names[1] = {
    { radical_highway_miu64_rh007_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST radical_highway_highway_glow_prop_assets_texture_list_2 = {
#include "assets/stg14D/radical_highway_highway_glow_prop_assets_texture_list_2.inc"
    radical_highway_highway_glow_prop_assets_texture_list_2_fields_0(radical_highway_highway_glow_prop_assets_texture_list_2_names)
};

NJS_POINT3 radical_highway_highway_glow_prop_assets_points_2[17] = {
ASSET_radical_highway_highway_glow_prop_assets_points_2
};

Uint32 radical_highway_highway_glow_prop_assets_geometry_model_2_vertex_arrays_2_components[17] = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX radical_highway_highway_glow_prop_assets_textures_2[22] = {
ASSET_radical_highway_highway_glow_prop_assets_textures_2
};

GJS_ARRAY radical_highway_highway_glow_prop_assets_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/highway_glow_prop_assets_geometry_model_2_vertex_arrays.inc"
    highway_glow_prop_assets_geometry_model_2_vertex_arrays_fields_0(radical_highway_highway_glow_prop_assets_points_2, radical_highway_highway_glow_prop_assets_geometry_model_2_vertex_arrays_2_components, radical_highway_highway_glow_prop_assets_textures_2),
};

GJS_MATERIAL radical_highway_highway_glow_prop_assets_geometry_materials_5[10] = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_materials_5
};

Uint8 radical_highway_highway_glow_prop_assets_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_highway_glow_prop_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET radical_highway_highway_glow_prop_assets_geometry_meshes_2[1] = {
#include "assets/stg14D/radical_highway_highway_glow_prop_assets_geometry_meshes_2.inc"
    { radical_highway_highway_glow_prop_assets_geometry_meshes_2_fields_0(radical_highway_highway_glow_prop_assets_geometry_materials_5, radical_highway_highway_glow_prop_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL radical_highway_highway_glow_prop_assets_geometry_model_2 = {
#include "assets/stg14D/radical_highway_highway_glow_prop_assets_geometry_model_2.inc"
    radical_highway_highway_glow_prop_assets_geometry_model_2_fields_0(radical_highway_highway_glow_prop_assets_geometry_model_2_vertex_arrays, NULL, radical_highway_highway_glow_prop_assets_geometry_meshes_2, NULL)
};

char radical_highway_miu64_rh013_label_1[12] __attribute__((aligned(4))) = "miu64_rh013";

NJS_TEXNAME radical_highway_highway_glow_prop_assets_texture_names_3[1] = {
#include "assets/stg14D/radical_highway_highway_glow_prop_assets_texture_names_3.inc"
    { radical_highway_highway_glow_prop_assets_texture_names_3_fields_0(radical_highway_miu64_rh013_label_1) },
};

NJS_TEXLIST GlowSpriteTextures = {
#include "assets/stg14D/GlowSpriteTextures.inc"
    GlowSpriteTextures_fields_0(radical_highway_highway_glow_prop_assets_texture_names_3)
};

NJS_TEXLIST *radical_highway_highway_glow_prop_assets_texture_lists_2[] = {
#include "assets/stg14D/radical_highway_highway_glow_prop_assets_texture_lists_2.inc"
    radical_highway_highway_glow_prop_assets_texture_lists_2_fields_0(&radical_highway_highway_glow_prop_assets_texture_list_2, &GlowSpriteTextures),
};

f32 GlowSpriteScale =
ASSET_GlowSpriteScale
;
u32 GlowSpriteFirstColor =
ASSET_GlowSpriteFirstColor
;
u32 GlowSpriteSecondColor =
ASSET_GlowSpriteSecondColor
;
NJS_POINT3 radical_highway_highway_glow_prop_assets_points_3 = {
ASSET_radical_highway_highway_glow_prop_assets_points_3
};
NJS_POINT3 GlowSpritePosition = {
ASSET_GlowSpritePosition
};

s32 radical_highway_highway_glow_prop_assets_signed_words[1] = {
ASSET_radical_highway_highway_glow_prop_assets_signed_words
};
