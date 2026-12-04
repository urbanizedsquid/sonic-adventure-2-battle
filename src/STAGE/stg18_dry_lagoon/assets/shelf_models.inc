#include "assets/stg18D/lagoon_wall_models_an.inc"

#include "OBJECT/chunk_geometry.h"

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, color, uv) (position), (color), (uv)

size_assert(GJS_MODEL, 0x24);

char dry_lagoon_kd_dl_kabe3_vq_label_3[15] __attribute__((aligned(4))) = "kd_dl_kabe3_VQ";

char dry_lagoon_kd_dl_kabe4_vq_label_3[15] __attribute__((aligned(4))) = "kd_dl_kabe4_VQ";

char dry_lagoon_kd_dl_yuka1_vq_label_3[15] __attribute__((aligned(4))) = "kd_dl_yuka1_VQ";

NJS_TEXNAME dry_lagoon_lagoon_wall_models_and_settings_texture_list_names[3] = { { dry_lagoon_kd_dl_kabe3_vq_label_3, 0x0u, 0x0u }, { dry_lagoon_kd_dl_kabe4_vq_label_3, 0x0u, 0x0u }, { dry_lagoon_kd_dl_yuka1_vq_label_3, 0x0u, 0x0u } };

NJS_TEXLIST dry_lagoon_lagoon_wall_models_and_settings_texture_list = {
#include "assets/stg18D/dry_lagoon_lagoon_wall_models_and_settings_texture_list.inc"
    dry_lagoon_lagoon_wall_models_and_settings_texture_list_fields_0(dry_lagoon_lagoon_wall_models_and_settings_texture_list_names)
};

NJS_POINT3 dry_lagoon_lagoon_wall_models_and_settings_points_1[40] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_points_1
};

Uint32 dry_lagoon_lagoon_wall_models_and_settings_geometry_model_vertex_arrays_2_components[40] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_geometry_model_vertex_arrays_2_components
};

NJS_TEX dry_lagoon_lagoon_wall_models_and_settings_textures[75] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_textures
};

GJS_ARRAY dry_lagoon_lagoon_wall_models_and_settings_geometry_model_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_lagoon/wall_models_and_settings_geometry_model_vertex_arrays.inc"
    wall_models_and_settings_geometry_model_vertex_arrays_fields_0(dry_lagoon_lagoon_wall_models_and_settings_points_1, dry_lagoon_lagoon_wall_models_and_settings_geometry_model_vertex_arrays_2_components, dry_lagoon_lagoon_wall_models_and_settings_textures),
};

GJS_MATERIAL dry_lagoon_lagoon_wall_models_and_settings_geometry_materials_1[10] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_geometry_materials_1
};

GJS_MATERIAL dry_lagoon_lagoon_wall_models_and_settings_geometry_materials_2[1] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_geometry_materials_2
};

GJS_MATERIAL dry_lagoon_lagoon_wall_models_and_settings_geometry_materials_3[1] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_1_display_list
};

Uint8 dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_2_display_list
};

Uint8 dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_3_display_list
};

GJS_MESHSET dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes[3] = {
#include "assets/stg18D/dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes.inc"
    { dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_fields_0(dry_lagoon_lagoon_wall_models_and_settings_geometry_materials_1, dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_1_display_list) },
    { dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_fields_1(dry_lagoon_lagoon_wall_models_and_settings_geometry_materials_2, dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_2_display_list) },
    { dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_fields_2(dry_lagoon_lagoon_wall_models_and_settings_geometry_materials_3, dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes_3_display_list) },
};

GJS_MODEL dry_lagoon_lagoon_wall_models_and_settings_geometry_model = {
#include "assets/stg18D/dry_lagoon_lagoon_wall_models_and_settings_geometry_model.inc"
    dry_lagoon_lagoon_wall_models_and_settings_geometry_model_fields_0(dry_lagoon_lagoon_wall_models_and_settings_geometry_model_vertex_arrays, NULL, dry_lagoon_lagoon_wall_models_and_settings_geometry_meshes, NULL)
};

NJS_MATERIAL dry_lagoon_lagoon_wall_models_and_settings_materials[1] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_materials
};

Sint16 dry_lagoon_lagoon_wall_models_and_settings_object_model_meshes_1_indices[66] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 dry_lagoon_lagoon_wall_models_and_settings_object_model_meshes[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_wall_models_and_settings_o_t_model_meshes.inc"
dry_lagoon_lagoon_wall_models_and_settings_o_t_model_meshes_fields_0(dry_lagoon_lagoon_wall_models_and_settings_object_model_meshes_1_indices)
};

NJS_POINT3 dry_lagoon_lagoon_wall_models_and_settings_points_2[22] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_points_2
};

NJS_VECTOR dry_lagoon_lagoon_wall_models_and_settings_vectors[22] = {
ASSET_dry_lagoon_lagoon_wall_models_and_settings_vectors
};

NJS_MODEL dry_lagoon_lagoon_wall_models_and_settings_object_model = {
#include "assets/stg18D/dry_lagoon_lagoon_wall_models_and_settings_object_model.inc"
    dry_lagoon_lagoon_wall_models_and_settings_object_model_fields_0(dry_lagoon_lagoon_wall_models_and_settings_points_2, dry_lagoon_lagoon_wall_models_and_settings_vectors, (NJS_MESHSET*)&dry_lagoon_lagoon_wall_models_and_settings_object_model_meshes, dry_lagoon_lagoon_wall_models_and_settings_materials)
};

NJS_OBJECT dry_lagoon_lagoon_wall_models_and_settings_object = {
#include "assets/stg18D/dry_lagoon_lagoon_wall_models_and_settings_object.inc"
    dry_lagoon_lagoon_wall_models_and_settings_object_fields_0(&dry_lagoon_lagoon_wall_models_and_settings_object_model, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_lagoon_wall_models_and_settings_texture_lists[3] = {
#include "assets/stg18D/dry_lagoon_lagoon_wall_models_and_settings_texture_lists.inc"
    dry_lagoon_lagoon_wall_models_and_settings_texture_lists_fields_0(&dry_lagoon_lagoon_wall_models_and_settings_texture_list),
};
