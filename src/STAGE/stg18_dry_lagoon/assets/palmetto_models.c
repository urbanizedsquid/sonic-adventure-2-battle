#include "assets/stg18D/palmetto_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#define GX_INDEX3(position, normal, uv) (position), (normal), (uv)

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);

char dry_lagoon_dz_dl_palmetto128_label_1[18] __attribute__((aligned(4))) = "dz_dl_palmetto128";

char dry_lagoon_dz_dl_palmetto_leaf128_label_2[23] __attribute__((aligned(4))) = "dz_dl_palmetto_leaf128";

char dry_lagoon_dz_dl_palmettotree128_label_1[22] __attribute__((aligned(4))) = "dz_dl_palmettotree128";

NJS_TEXNAME dry_lagoon_palmetto_models_texture_list_names[3] = {
#include "assets/stg18D/dry_lagoon_palmetto_models_texture_list_names.inc"
    { dry_lagoon_palmetto_models_texture_list_names_fields_0(dry_lagoon_dz_dl_palmetto128_label_1) },
    { dry_lagoon_palmetto_models_texture_list_names_fields_1(dry_lagoon_dz_dl_palmetto_leaf128_label_2) },
    { dry_lagoon_palmetto_models_texture_list_names_fields_2(dry_lagoon_dz_dl_palmettotree128_label_1) },
};

NJS_TEXLIST dry_lagoon_palmetto_models_texture_list = {
#include "assets/stg18D/dry_lagoon_palmetto_models_texture_list.inc"
    dry_lagoon_palmetto_models_texture_list_fields_0(dry_lagoon_palmetto_models_texture_list_names)
};

NJS_POINT3 dry_lagoon_palmetto_models_points_1[214] = {
ASSET_dry_lagoon_palmetto_models_points_1
};

Uint32 dry_lagoon_palmetto_models_geometry_model_vertex_arrays_2_components[214] = {
ASSET_dry_lagoon_palmetto_models_geometry_model_vertex_arrays_2_components
};

NJS_TEX dry_lagoon_palmetto_models_textures[308] = {
ASSET_dry_lagoon_palmetto_models_textures
};

GJS_ARRAY dry_lagoon_palmetto_models_geometry_model_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_palmetto_models_geometry_model_vertex_arrays.inc"
    { dry_lagoon_palmetto_models_geometry_model_vertex_arrays_fields_0(dry_lagoon_palmetto_models_points_1) },
    { dry_lagoon_palmetto_models_geometry_model_vertex_arrays_fields_1(dry_lagoon_palmetto_models_geometry_model_vertex_arrays_2_components) },
    { dry_lagoon_palmetto_models_geometry_model_vertex_arrays_fields_2(dry_lagoon_palmetto_models_textures) },
    { dry_lagoon_palmetto_models_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_palmetto_models_geometry_materials_1[10] = {
ASSET_dry_lagoon_palmetto_models_geometry_materials_1
};

GJS_MATERIAL dry_lagoon_palmetto_models_geometry_materials_2[1] = {
ASSET_dry_lagoon_palmetto_models_geometry_materials_2
};

GJS_MATERIAL dry_lagoon_palmetto_models_geometry_materials_3[2] = {
ASSET_dry_lagoon_palmetto_models_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 dry_lagoon_palmetto_models_geometry_meshes_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_palmetto_models_geometry_meshes_1_display_list
};

Uint8 dry_lagoon_palmetto_models_geometry_meshes_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_palmetto_models_geometry_meshes_2_display_list
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 dry_lagoon_palmetto_models_geometry_meshes_3_display_list[1216] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_palmetto_models_geometry_meshes_3_display_list
};

GJS_MESHSET dry_lagoon_palmetto_models_geometry_meshes[3] = {
#include "assets/stg18D/dry_lagoon_palmetto_models_geometry_meshes.inc"
    { dry_lagoon_palmetto_models_geometry_meshes_fields_0(dry_lagoon_palmetto_models_geometry_materials_1, dry_lagoon_palmetto_models_geometry_meshes_1_display_list) },
    { dry_lagoon_palmetto_models_geometry_meshes_fields_1(dry_lagoon_palmetto_models_geometry_materials_2, dry_lagoon_palmetto_models_geometry_meshes_2_display_list) },
    { dry_lagoon_palmetto_models_geometry_meshes_fields_2(dry_lagoon_palmetto_models_geometry_materials_3, dry_lagoon_palmetto_models_geometry_meshes_3_display_list) },
};

GJS_MODEL dry_lagoon_palmetto_models_geometry_model = {
#include "assets/stg18D/dry_lagoon_palmetto_models_geometry_model.inc"
    dry_lagoon_palmetto_models_geometry_model_fields_0(dry_lagoon_palmetto_models_geometry_model_vertex_arrays, NULL, dry_lagoon_palmetto_models_geometry_meshes, NULL)
};

NJS_MATERIAL dry_lagoon_palmetto_models_materials[1] = {
ASSET_dry_lagoon_palmetto_models_materials
};

Sint16 dry_lagoon_palmetto_models_object_model_meshes_1_indices[70] = {
ASSET_dry_lagoon_palmetto_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 dry_lagoon_palmetto_models_object_model_meshes[1] = {
#include "assets/stg18D/dry_lagoon_palmetto_models_object_model_meshes.inc"
    { dry_lagoon_palmetto_models_object_model_meshes_fields_0(dry_lagoon_palmetto_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_palmetto_models_points_2[30] = {
ASSET_dry_lagoon_palmetto_models_points_2
};

NJS_VECTOR dry_lagoon_palmetto_models_vectors[30] = {
ASSET_dry_lagoon_palmetto_models_vectors
};

NJS_MODEL dry_lagoon_palmetto_models_object_model = {
#include "assets/stg18D/dry_lagoon_palmetto_models_object_model.inc"
    dry_lagoon_palmetto_models_object_model_fields_0(dry_lagoon_palmetto_models_points_2, dry_lagoon_palmetto_models_vectors, (NJS_MESHSET*)&dry_lagoon_palmetto_models_object_model_meshes, dry_lagoon_palmetto_models_materials)
};

NJS_OBJECT dry_lagoon_palmetto_models_object = {
#include "assets/stg18D/dry_lagoon_palmetto_models_object.inc"
    dry_lagoon_palmetto_models_object_fields_0(&dry_lagoon_palmetto_models_object_model, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_palmetto_models_texture_lists[2] = {
#include "assets/stg18D/dry_lagoon_palmetto_models_texture_lists.inc"
    dry_lagoon_palmetto_models_texture_lists_fields_0(&dry_lagoon_palmetto_models_texture_list),
};
