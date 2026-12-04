#include "assets/boss_bigfootD/iron_fragment_resources.inc"

#include <common/iron_container.h>

extern NJS_TEXLIST big_foot_bunchin_base_models_texture_list_1;
extern NJS_TEXLIST big_foot_bunchin_base_models_texture_list_2;
extern NJS_TEXLIST big_foot_bunchin_base_models_texture_list_3;
extern NJS_TEXLIST big_foot_bunchin_base_models_texture_list_4;
extern NJS_CNK_MODEL big_foot_bunchin_base_models_chunk_model_1;
extern NJS_CNK_MODEL big_foot_bunchin_base_models_chunk_model_2;
extern NJS_CNK_MODEL big_foot_bunchin_base_models_chunk_model_3;

NJS_TEXLIST *big_foot_iron_fragment_resources_texture_lists[5] = {
#include "assets/boss_bigfootD/big_foot_iron_fragment_resources_texture_lists.inc"
    big_foot_iron_fragment_resources_texture_lists_fields_0(&big_foot_bunchin_base_models_texture_list_1, &big_foot_bunchin_base_models_texture_list_2, &big_foot_bunchin_base_models_texture_list_3, &big_foot_bunchin_base_models_texture_list_4),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/boss_bigfootD/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&big_foot_bunchin_base_models_texture_list_2, &big_foot_bunchin_base_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&big_foot_bunchin_base_models_texture_list_3, &big_foot_bunchin_base_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&big_foot_bunchin_base_models_texture_list_4, &big_foot_bunchin_base_models_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/boss_bigfootD/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&big_foot_bunchin_base_models_texture_list_1, NULL) },
    { iron_container_word_values_fields_1(&big_foot_bunchin_base_models_texture_list_2, NULL) },
    { iron_container_word_values_fields_2(&big_foot_bunchin_base_models_texture_list_3, NULL) },
    { iron_container_word_values_fields_3(&big_foot_bunchin_base_models_texture_list_4, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
