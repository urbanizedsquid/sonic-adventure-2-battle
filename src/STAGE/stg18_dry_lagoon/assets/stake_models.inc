#include "assets/stg18D/lagoon_pillar_models.inc"

#include "OBJECT/chunk_geometry.h"

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, color, uv) (position), (color), (uv)

size_assert(GJS_MODEL, 0x24);

char dry_lagoon_kd_dl_hasira4_vq_label_2[17] __attribute__((aligned(4))) = "kd_dl_hasira4_VQ";

NJS_TEXNAME dry_lagoon_lagoon_pillar_models_texture_list_1_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_pillar_models_texture_list_1_names.inc"
    { dry_lagoon_lagoon_pillar_models_texture_list_1_names_fields_0(dry_lagoon_kd_dl_hasira4_vq_label_2) },
};

NJS_TEXLIST dry_lagoon_lagoon_pillar_models_texture_list_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_pillar_models_texture_list_1.inc"
    dry_lagoon_lagoon_pillar_models_texture_list_1_fields_0(dry_lagoon_lagoon_pillar_models_texture_list_1_names)
};

NJS_POINT3 dry_lagoon_lagoon_pillar_models_points_1[13] = {
ASSET_dry_lagoon_lagoon_pillar_models_points_1
};

Uint32 dry_lagoon_lagoon_pillar_models_geometry_model_1_vertex_arrays_2_components[13] = {
ASSET_dry_lagoon_lagoon_pillar_models_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX dry_lagoon_lagoon_pillar_models_textures_1[34] = {
ASSET_dry_lagoon_lagoon_pillar_models_textures_1
};

GJS_ARRAY dry_lagoon_lagoon_pillar_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg18D/dry/lagoon_lagoon_pillar_models_geometry_model_1_vertex_arrays.inc"
    lagoon_lagoon_pillar_models_geometry_model_1_vertex_arrays_fields_0(dry_lagoon_lagoon_pillar_models_points_1, dry_lagoon_lagoon_pillar_models_geometry_model_1_vertex_arrays_2_components, dry_lagoon_lagoon_pillar_models_textures_1),
};

GJS_MATERIAL dry_lagoon_lagoon_pillar_models_geometry_materials_1[10] = {
ASSET_dry_lagoon_lagoon_pillar_models_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 dry_lagoon_lagoon_pillar_models_geometry_meshes_1_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_pillar_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET dry_lagoon_lagoon_pillar_models_geometry_meshes_1[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_pillar_models_geometry_meshes_1.inc"
    { dry_lagoon_lagoon_pillar_models_geometry_meshes_1_fields_0(dry_lagoon_lagoon_pillar_models_geometry_materials_1, dry_lagoon_lagoon_pillar_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL dry_lagoon_lagoon_pillar_models_geometry_model_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_pillar_models_geometry_model_1.inc"
    dry_lagoon_lagoon_pillar_models_geometry_model_1_fields_0(dry_lagoon_lagoon_pillar_models_geometry_model_1_vertex_arrays, NULL, dry_lagoon_lagoon_pillar_models_geometry_meshes_1, NULL)
};

NJS_TEXNAME dry_lagoon_lagoon_pillar_models_texture_list_2_names[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_pillar_models_texture_list_2_names.inc"
    { dry_lagoon_lagoon_pillar_models_texture_list_2_names_fields_0(dry_lagoon_kd_dl_hasira4_vq_label_2) },
};

NJS_TEXLIST dry_lagoon_lagoon_pillar_models_texture_list_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_pillar_models_texture_list_2.inc"
    dry_lagoon_lagoon_pillar_models_texture_list_2_fields_0(dry_lagoon_lagoon_pillar_models_texture_list_2_names)
};

NJS_POINT3 dry_lagoon_lagoon_pillar_models_points_2[13] = {
ASSET_dry_lagoon_lagoon_pillar_models_points_2
};

Uint32 dry_lagoon_lagoon_pillar_models_geometry_model_2_vertex_arrays_2_components[13] = {
ASSET_dry_lagoon_lagoon_pillar_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX dry_lagoon_lagoon_pillar_models_textures_2[34] = {
ASSET_dry_lagoon_lagoon_pillar_models_textures_2
};

GJS_ARRAY dry_lagoon_lagoon_pillar_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg18D/dry/lagoon_lagoon_pillar_models_geometry_model_2_vertex_arrays.inc"
    lagoon_lagoon_pillar_models_geometry_model_2_vertex_arrays_fields_0(dry_lagoon_lagoon_pillar_models_points_2, dry_lagoon_lagoon_pillar_models_geometry_model_2_vertex_arrays_2_components, dry_lagoon_lagoon_pillar_models_textures_2),
};

GJS_MATERIAL dry_lagoon_lagoon_pillar_models_geometry_materials_2[10] = {
ASSET_dry_lagoon_lagoon_pillar_models_geometry_materials_2
};

Uint8 dry_lagoon_lagoon_pillar_models_geometry_meshes_2_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_pillar_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET dry_lagoon_lagoon_pillar_models_geometry_meshes_2[1] = {
#include "assets/stg18D/dry_lagoon_lagoon_pillar_models_geometry_meshes_2.inc"
    { dry_lagoon_lagoon_pillar_models_geometry_meshes_2_fields_0(dry_lagoon_lagoon_pillar_models_geometry_materials_2, dry_lagoon_lagoon_pillar_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL dry_lagoon_lagoon_pillar_models_geometry_model_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_pillar_models_geometry_model_2.inc"
    dry_lagoon_lagoon_pillar_models_geometry_model_2_fields_0(dry_lagoon_lagoon_pillar_models_geometry_model_2_vertex_arrays, NULL, dry_lagoon_lagoon_pillar_models_geometry_meshes_2, NULL)
};

GJS_MODEL *dry_lagoon_lagoon_pillar_models_ginja_model_table[2] = { &dry_lagoon_lagoon_pillar_models_geometry_model_1, &dry_lagoon_lagoon_pillar_models_geometry_model_2 };
NJS_TEXLIST *dry_lagoon_lagoon_pillar_models_texture_lists[3] = {
#include "assets/stg18D/dry_lagoon_lagoon_pillar_models_texture_lists.inc"
    dry_lagoon_lagoon_pillar_models_texture_lists_fields_0(&dry_lagoon_lagoon_pillar_models_texture_list_1, &dry_lagoon_lagoon_pillar_models_texture_list_2),
};

CCL_INFO dry_lagoon_lagoon_pillar_models_collision_shapes[1] = {
ASSET_dry_lagoon_lagoon_pillar_models_collision_shapes
};
