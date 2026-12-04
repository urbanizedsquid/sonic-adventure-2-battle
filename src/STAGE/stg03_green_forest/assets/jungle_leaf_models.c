#include "assets/stg03D/jungle_leaf_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

char green_forest_ya_jungle_text_1[10] __attribute__((aligned(4))) = "ya_jungle";

char green_forest_jungle256_1_label_1[12] __attribute__((aligned(4))) = "jungle256_1";

NJS_TEXNAME green_forest_jungle_leaf_models_texture_list_1_names[2] = {
#include "assets/stg03D/green_forest_jungle_leaf_models_texture_list_1_names.inc"
    { green_forest_jungle_leaf_models_texture_list_1_names_fields_0(green_forest_ya_jungle_text_1) },
    { green_forest_jungle_leaf_models_texture_list_1_names_fields_1(green_forest_jungle256_1_label_1) },
};

NJS_TEXLIST green_forest_jungle_leaf_models_texture_list_1 = {
#include "assets/stg03D/green_forest_jungle_leaf_models_texture_list_1.inc"
    green_forest_jungle_leaf_models_texture_list_1_fields_0(green_forest_jungle_leaf_models_texture_list_1_names)
};

NJS_POINT3 green_forest_jungle_leaf_models_points_1[12] = {
ASSET_green_forest_jungle_leaf_models_points_1
};

Uint32 green_forest_jungle_leaf_models_geometry_model_1_vertex_arrays_2_components[12] = {
ASSET_green_forest_jungle_leaf_models_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX green_forest_jungle_leaf_models_textures_1[18] = {
ASSET_green_forest_jungle_leaf_models_textures_1
};

GJS_ARRAY green_forest_jungle_leaf_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg03D/green/forest_jungle_leaf_models_geometry_model_1_vertex_arrays.inc"
    forest_jungle_leaf_models_geometry_model_1_vertex_arrays_fields_0(green_forest_jungle_leaf_models_points_1, green_forest_jungle_leaf_models_geometry_model_1_vertex_arrays_2_components, green_forest_jungle_leaf_models_textures_1),
};

GJS_MATERIAL green_forest_jungle_leaf_models_geometry_materials_1[10] = {
ASSET_green_forest_jungle_leaf_models_geometry_materials_1
};

GJS_MATERIAL green_forest_jungle_leaf_models_geometry_materials_2[1] = {
ASSET_green_forest_jungle_leaf_models_geometry_materials_2
};

Uint8 green_forest_jungle_leaf_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_green_forest_jungle_leaf_models_geometry_meshes_1_1_display_list
};

Uint8 green_forest_jungle_leaf_models_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_forest_jungle_leaf_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET green_forest_jungle_leaf_models_geometry_meshes_1[2] = {
#include "assets/stg03D/green_forest_jungle_leaf_models_geometry_meshes_1.inc"
    { green_forest_jungle_leaf_models_geometry_meshes_1_fields_0(green_forest_jungle_leaf_models_geometry_materials_1, green_forest_jungle_leaf_models_geometry_meshes_1_1_display_list) },
    { green_forest_jungle_leaf_models_geometry_meshes_1_fields_1(green_forest_jungle_leaf_models_geometry_materials_2, green_forest_jungle_leaf_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL green_forest_jungle_leaf_models_geometry_model_1 = {
#include "assets/stg03D/green_forest_jungle_leaf_models_geometry_model_1.inc"
    green_forest_jungle_leaf_models_geometry_model_1_fields_0(green_forest_jungle_leaf_models_geometry_model_1_vertex_arrays, NULL, green_forest_jungle_leaf_models_geometry_meshes_1, NULL)
};

NJS_TEXNAME green_forest_jungle_leaf_models_texture_list_2_names[2] = {
#include "assets/stg03D/green_forest_jungle_leaf_models_texture_list_2_names.inc"
    { green_forest_jungle_leaf_models_texture_list_2_names_fields_0(green_forest_ya_jungle_text_1) },
    { green_forest_jungle_leaf_models_texture_list_2_names_fields_1(green_forest_jungle256_1_label_1) },
};

NJS_TEXLIST green_forest_jungle_leaf_models_texture_list_2 = {
#include "assets/stg03D/green_forest_jungle_leaf_models_texture_list_2.inc"
    green_forest_jungle_leaf_models_texture_list_2_fields_0(green_forest_jungle_leaf_models_texture_list_2_names)
};

NJS_POINT3 green_forest_jungle_leaf_models_points_2[12] = {
ASSET_green_forest_jungle_leaf_models_points_2
};

Uint32 green_forest_jungle_leaf_models_geometry_model_2_vertex_arrays_2_components[12] = {
ASSET_green_forest_jungle_leaf_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX green_forest_jungle_leaf_models_textures_2[18] = {
ASSET_green_forest_jungle_leaf_models_textures_2
};

GJS_ARRAY green_forest_jungle_leaf_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg03D/green/forest_jungle_leaf_models_geometry_model_2_vertex_arrays.inc"
    forest_jungle_leaf_models_geometry_model_2_vertex_arrays_fields_0(green_forest_jungle_leaf_models_points_2, green_forest_jungle_leaf_models_geometry_model_2_vertex_arrays_2_components, green_forest_jungle_leaf_models_textures_2),
};

GJS_MATERIAL green_forest_jungle_leaf_models_geometry_materials_3[10] = {
ASSET_green_forest_jungle_leaf_models_geometry_materials_3
};

GJS_MATERIAL green_forest_jungle_leaf_models_geometry_materials_4[1] = {
ASSET_green_forest_jungle_leaf_models_geometry_materials_4
};

Uint8 green_forest_jungle_leaf_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_green_forest_jungle_leaf_models_geometry_meshes_2_1_display_list
};

Uint8 green_forest_jungle_leaf_models_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_forest_jungle_leaf_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET green_forest_jungle_leaf_models_geometry_meshes_2[2] = {
#include "assets/stg03D/green_forest_jungle_leaf_models_geometry_meshes_2.inc"
    { green_forest_jungle_leaf_models_geometry_meshes_2_fields_0(green_forest_jungle_leaf_models_geometry_materials_3, green_forest_jungle_leaf_models_geometry_meshes_2_1_display_list) },
    { green_forest_jungle_leaf_models_geometry_meshes_2_fields_1(green_forest_jungle_leaf_models_geometry_materials_4, green_forest_jungle_leaf_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL green_forest_jungle_leaf_models_geometry_model_2 = {
#include "assets/stg03D/green_forest_jungle_leaf_models_geometry_model_2.inc"
    green_forest_jungle_leaf_models_geometry_model_2_fields_0(green_forest_jungle_leaf_models_geometry_model_2_vertex_arrays, NULL, green_forest_jungle_leaf_models_geometry_meshes_2, NULL)
};

NJS_TEXLIST *green_forest_jungle_leaf_models_texture_lists[3] = {
#include "assets/stg03D/green_forest_jungle_leaf_models_texture_lists.inc"
    green_forest_jungle_leaf_models_texture_lists_fields_0(&green_forest_jungle_leaf_models_texture_list_1, &green_forest_jungle_leaf_models_texture_list_2),
};
f32 green_forest_sonic_jump_camera_horizontal_radius =
ASSET_lbl_3_data_D270
;
f32 green_forest_sonic_jump_camera_vertical_amplitude =
ASSET_lbl_3_data_D274
;
NJS_POINT3 green_forest_jungle_leaf_models_points_3 = {
ASSET_green_forest_jungle_leaf_models_points_3
};
NJS_POINT3 green_forest_jungle_leaf_models_points_4 = {
ASSET_green_forest_jungle_leaf_models_points_4
};
NJS_POINT3 green_forest_jungle_leaf_models_points_5 = {
ASSET_green_forest_jungle_leaf_models_points_5
};
char green_forest_object_sonic_jump_text[16] __attribute__((aligned(4))) = "ObjectSonicJump";
