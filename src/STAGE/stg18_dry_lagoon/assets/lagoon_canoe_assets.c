#include "assets/stg18D/lagoon_canoe_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

char dry_lagoon_dz_dl_kanoe_blueline64_label_1[23] __attribute__((aligned(4))) = "dz_dl_kanoe_blueline64";

char dry_lagoon_dz_dl_kanoe_deck64_label_1[19] __attribute__((aligned(4))) = "dz_dl_kanoe_deck64";

char dry_lagoon_dz_dl_kanoe_rokkaku64_label_1[22] __attribute__((aligned(4))) = "dz_dl_kanoe_rokkaku64";

char dry_lagoon_dz_dl_kanoe_tri128_label_1[19] __attribute__((aligned(4))) = "dz_dl_kanoe_tri128";

NJS_TEXNAME dry_lagoon_lagoon_canoe_assets_texture_list_names[4] = {
#include "assets/stg18D/dry_lagoon_lagoon_canoe_assets_texture_list_names.inc"
    { dry_lagoon_lagoon_canoe_assets_texture_list_names_fields_0(dry_lagoon_dz_dl_kanoe_blueline64_label_1) },
    { dry_lagoon_lagoon_canoe_assets_texture_list_names_fields_1(dry_lagoon_dz_dl_kanoe_deck64_label_1) },
    { dry_lagoon_lagoon_canoe_assets_texture_list_names_fields_2(dry_lagoon_dz_dl_kanoe_rokkaku64_label_1) },
    { dry_lagoon_lagoon_canoe_assets_texture_list_names_fields_3(dry_lagoon_dz_dl_kanoe_tri128_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_canoe_assets_texture_list = {
#include "assets/stg18D/dry_lagoon_lagoon_canoe_assets_texture_list.inc"
    dry_lagoon_lagoon_canoe_assets_texture_list_fields_0(dry_lagoon_lagoon_canoe_assets_texture_list_names)
};

NJS_POINT3 dry_lagoon_lagoon_canoe_assets_points_1[75] = {
ASSET_dry_lagoon_lagoon_canoe_assets_points_1
};

Uint32 dry_lagoon_lagoon_canoe_assets_geometry_model_vertex_arrays_2_components[75] = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_model_vertex_arrays_2_components
};

NJS_TEX dry_lagoon_lagoon_canoe_assets_textures[166] = {
ASSET_dry_lagoon_lagoon_canoe_assets_textures
};

GJS_ARRAY dry_lagoon_lagoon_canoe_assets_geometry_model_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_lagoon_canoe_assets_geometry_model_vertex_arrays.inc"
    { dry_lagoon_lagoon_canoe_assets_geometry_model_vertex_arrays_fields_0(dry_lagoon_lagoon_canoe_assets_points_1) },
    { dry_lagoon_lagoon_canoe_assets_geometry_model_vertex_arrays_fields_1(dry_lagoon_lagoon_canoe_assets_geometry_model_vertex_arrays_2_components) },
    { dry_lagoon_lagoon_canoe_assets_geometry_model_vertex_arrays_fields_2(dry_lagoon_lagoon_canoe_assets_textures) },
    { dry_lagoon_lagoon_canoe_assets_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_lagoon_canoe_assets_geometry_materials_1[10] = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_materials_1
};

GJS_MATERIAL dry_lagoon_lagoon_canoe_assets_geometry_materials_2[1] = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_materials_2
};

GJS_MATERIAL dry_lagoon_lagoon_canoe_assets_geometry_materials_3[1] = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_materials_3
};

GJS_MATERIAL dry_lagoon_lagoon_canoe_assets_geometry_materials_4[1] = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_materials_4
};

GJS_MATERIAL dry_lagoon_lagoon_canoe_assets_geometry_materials_5[1] = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_materials_5
};

GJS_MATERIAL dry_lagoon_lagoon_canoe_assets_geometry_materials_6[1] = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_materials_6
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 dry_lagoon_lagoon_canoe_assets_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_meshes_1_display_list
};

Uint8 dry_lagoon_lagoon_canoe_assets_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_meshes_2_display_list
};

Uint8 dry_lagoon_lagoon_canoe_assets_geometry_meshes_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_meshes_3_display_list
};

Uint8 dry_lagoon_lagoon_canoe_assets_geometry_meshes_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_meshes_4_display_list
};

Uint8 dry_lagoon_lagoon_canoe_assets_geometry_meshes_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_meshes_5_display_list
};

Uint8 dry_lagoon_lagoon_canoe_assets_geometry_meshes_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_meshes_6_display_list
};

Uint8 dry_lagoon_lagoon_canoe_assets_geometry_meshes_7_display_list[128] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_meshes_7_display_list
};

Uint8 dry_lagoon_lagoon_canoe_assets_geometry_meshes_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_canoe_assets_geometry_meshes_8_display_list
};

GJS_MESHSET dry_lagoon_lagoon_canoe_assets_geometry_meshes[8] = {
#include "assets/stg18D/dry_lagoon_lagoon_canoe_assets_geometry_meshes.inc"
    { dry_lagoon_lagoon_canoe_assets_geometry_meshes_fields_0(dry_lagoon_lagoon_canoe_assets_geometry_materials_1, dry_lagoon_lagoon_canoe_assets_geometry_meshes_1_display_list) },
    { dry_lagoon_lagoon_canoe_assets_geometry_meshes_fields_1(dry_lagoon_lagoon_canoe_assets_geometry_materials_2, dry_lagoon_lagoon_canoe_assets_geometry_meshes_2_display_list) },
    { dry_lagoon_lagoon_canoe_assets_geometry_meshes_fields_2(NULL, dry_lagoon_lagoon_canoe_assets_geometry_meshes_3_display_list) },
    { dry_lagoon_lagoon_canoe_assets_geometry_meshes_fields_3(dry_lagoon_lagoon_canoe_assets_geometry_materials_3, dry_lagoon_lagoon_canoe_assets_geometry_meshes_4_display_list) },
    { dry_lagoon_lagoon_canoe_assets_geometry_meshes_fields_4(dry_lagoon_lagoon_canoe_assets_geometry_materials_4, dry_lagoon_lagoon_canoe_assets_geometry_meshes_5_display_list) },
    { dry_lagoon_lagoon_canoe_assets_geometry_meshes_fields_5(NULL, dry_lagoon_lagoon_canoe_assets_geometry_meshes_6_display_list) },
    { dry_lagoon_lagoon_canoe_assets_geometry_meshes_fields_6(dry_lagoon_lagoon_canoe_assets_geometry_materials_5, dry_lagoon_lagoon_canoe_assets_geometry_meshes_7_display_list) },
    { dry_lagoon_lagoon_canoe_assets_geometry_meshes_fields_7(dry_lagoon_lagoon_canoe_assets_geometry_materials_6, dry_lagoon_lagoon_canoe_assets_geometry_meshes_8_display_list) },
};

GJS_MODEL dry_lagoon_lagoon_canoe_assets_geometry_model = {
#include "assets/stg18D/dry_lagoon_lagoon_canoe_assets_geometry_model.inc"
    dry_lagoon_lagoon_canoe_assets_geometry_model_fields_0(dry_lagoon_lagoon_canoe_assets_geometry_model_vertex_arrays, NULL, dry_lagoon_lagoon_canoe_assets_geometry_meshes, NULL)
};

NJS_MATERIAL dry_lagoon_lagoon_canoe_assets_materials[1] = {
ASSET_dry_lagoon_lagoon_canoe_assets_materials
};

Sint16 dry_lagoon_lagoon_canoe_assets_object_model_meshes_1_indices[190] = {
ASSET_dry_lagoon_lagoon_canoe_assets_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 dry_lagoon_lagoon_canoe_assets_object_model_meshes[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_canoe_assets_object_model_meshes.inc"
    { dry_lagoon_lagoon_canoe_assets_object_model_meshes_fields_0(dry_lagoon_lagoon_canoe_assets_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_lagoon_canoe_assets_points_2[49] = {
ASSET_dry_lagoon_lagoon_canoe_assets_points_2
};

NJS_VECTOR dry_lagoon_lagoon_canoe_assets_vectors[49] = {
ASSET_dry_lagoon_lagoon_canoe_assets_vectors
};

NJS_MODEL dry_lagoon_lagoon_canoe_assets_object_model = {
#include "assets/stg18D/dry_lagoon_lagoon_canoe_assets_object_model.inc"
    dry_lagoon_lagoon_canoe_assets_object_model_fields_0(dry_lagoon_lagoon_canoe_assets_points_2, dry_lagoon_lagoon_canoe_assets_vectors, (NJS_MESHSET *)&dry_lagoon_lagoon_canoe_assets_object_model_meshes, dry_lagoon_lagoon_canoe_assets_materials)
};

NJS_OBJECT dry_lagoon_lagoon_canoe_assets_object = {
#include "assets/stg18D/dry_lagoon_lagoon_canoe_assets_object.inc"
    dry_lagoon_lagoon_canoe_assets_object_fields_0(&dry_lagoon_lagoon_canoe_assets_object_model, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_lagoon_canoe_assets_texture_lists[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_canoe_assets_texture_lists.inc"
    dry_lagoon_lagoon_canoe_assets_texture_lists_fields_0(&dry_lagoon_lagoon_canoe_assets_texture_list),
};
