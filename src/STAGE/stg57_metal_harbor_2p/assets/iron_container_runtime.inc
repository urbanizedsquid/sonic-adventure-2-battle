#include "assets/stg57D/iron_container_runtime.inc"

#include "common/iron_container.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST iron_container_mesh_texture_list_1;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model;
extern NJS_TEXLIST iron_container_mesh_texture_list_2;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_2;
extern NJS_TEXLIST iron_container_mesh_texture_list_3;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_3;

NJS_TEXLIST *metal_harbor_2p_iron_container_runtime_texture_list_table[5] = {
#include "assets/stg57D/metal_harbor_2p_iron_container_runtime_texture_list_table.inc"
    metal_harbor_2p_iron_container_runtime_texture_list_table_fields_0(&IronContainerDisplayTextures, &iron_container_mesh_texture_list_1, &iron_container_mesh_texture_list_2, &iron_container_mesh_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg57D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&iron_container_mesh_texture_list_1, &finalchase_iron_container_display_textures_chunk_model) },
    { iron_container_resource_descriptor_fields_1(&iron_container_mesh_texture_list_2, &finalchase_iron_container_display_textures_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&iron_container_mesh_texture_list_3, &finalchase_iron_container_display_textures_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg57D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&iron_container_mesh_texture_list_1, NULL) },
    { iron_container_word_values_fields_2(&iron_container_mesh_texture_list_2, NULL) },
    { iron_container_word_values_fields_3(&iron_container_mesh_texture_list_3, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
