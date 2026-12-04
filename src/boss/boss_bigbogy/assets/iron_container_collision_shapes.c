
#include "assets/boss_bigbogyD/iron_container_fragment_settings.inc"

#include <common/iron_container.h>

extern NJS_TEXLIST king_boom_boo_iron_container_models_texture_list_1;
extern NJS_TEXLIST king_boom_boo_iron_container_models_texture_list_2;
extern NJS_TEXLIST king_boom_boo_iron_container_models_texture_list_3;
extern NJS_TEXLIST king_boom_boo_iron_container_models_texture_list_4;

extern NJS_CNK_MODEL king_boom_boo_iron_container_models_chunk_models_1;
extern NJS_CNK_MODEL king_boom_boo_iron_container_models_chunk_models_2;
extern NJS_CNK_MODEL king_boom_boo_iron_container_models_chunk_models_3;

NJS_TEXLIST *king_boom_boo_iron_container_fragment_settings_texture_lists[5] = {
    &king_boom_boo_iron_container_models_texture_list_1, &king_boom_boo_iron_container_models_texture_list_2, &king_boom_boo_iron_container_models_texture_list_3, &king_boom_boo_iron_container_models_texture_list_4, NULL,
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/boss_bigbogyD/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&king_boom_boo_iron_container_models_texture_list_2, &king_boom_boo_iron_container_models_chunk_models_1) },
    { iron_container_resource_descriptor_fields_1(&king_boom_boo_iron_container_models_texture_list_3, &king_boom_boo_iron_container_models_chunk_models_2) },
    { iron_container_resource_descriptor_fields_2(&king_boom_boo_iron_container_models_texture_list_4, &king_boom_boo_iron_container_models_chunk_models_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/boss_bigbogyD/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&king_boom_boo_iron_container_models_texture_list_1, NULL) },
    { iron_container_word_values_fields_1(&king_boom_boo_iron_container_models_texture_list_2, NULL) },
    { iron_container_word_values_fields_2(&king_boom_boo_iron_container_models_texture_list_3, NULL) },
    { iron_container_word_values_fields_3(&king_boom_boo_iron_container_models_texture_list_4, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
