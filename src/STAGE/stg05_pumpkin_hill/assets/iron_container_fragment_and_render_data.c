#include "assets/stg05D/iron_container_fragment_and_render_data.inc"

#include <common/iron_container.h>

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list;
extern NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list_2;
extern NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list_3;
extern NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model;
extern NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model_2;
extern NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model_3;

NJS_TEXLIST *pumpkin_hill_iron_container_fragment_and_render_data_texture_lists[5] = {
    &IronContainerDisplayTextures, &boss_last1_sikake_texture_and_display_model_texture_list, &boss_last1_sikake_texture_and_display_model_texture_list_2, &boss_last1_sikake_texture_and_display_model_texture_list_3, NULL,
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg05D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&boss_last1_sikake_texture_and_display_model_texture_list, &boss_last1_sikake_texture_and_display_model_chunk_model) },
    { iron_container_resource_descriptor_fields_1(&boss_last1_sikake_texture_and_display_model_texture_list_2, &boss_last1_sikake_texture_and_display_model_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&boss_last1_sikake_texture_and_display_model_texture_list_3, &boss_last1_sikake_texture_and_display_model_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg05D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&boss_last1_sikake_texture_and_display_model_texture_list, NULL) },
    { iron_container_word_values_fields_2(&boss_last1_sikake_texture_and_display_model_texture_list_2, NULL) },
    { iron_container_word_values_fields_3(&boss_last1_sikake_texture_and_display_model_texture_list_3, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
