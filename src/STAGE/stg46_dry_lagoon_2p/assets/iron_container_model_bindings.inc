#include "assets/stg46D/iron_container_model_bindings.inc"

#include "common/iron_container.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_3;
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_1;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_1;
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_2;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_2;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_3;

NJS_TEXLIST * dry_lagoon_2p_iron_container_model_bindings_texture_list_table[5] = {
    &IronContainerDisplayTextures,
    &shared_sikake_20_21_models_texture_lists_1,
    &shared_sikake_20_21_models_texture_lists_2,
    &shared_sikake_20_21_models_texture_lists_3,
    0,
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg46D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&shared_sikake_20_21_models_texture_lists_1, &shared_sikake_20_21_models_chunk_models_1) },
    { iron_container_resource_descriptor_fields_1(&shared_sikake_20_21_models_texture_lists_2, &shared_sikake_20_21_models_chunk_models_2) },
    { iron_container_resource_descriptor_fields_2(&shared_sikake_20_21_models_texture_lists_3, &shared_sikake_20_21_models_chunk_models_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg46D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, 0) },
    { iron_container_word_values_fields_1(&shared_sikake_20_21_models_texture_lists_1, 0) },
    { iron_container_word_values_fields_2(&shared_sikake_20_21_models_texture_lists_2, 0) },
    { iron_container_word_values_fields_3(&shared_sikake_20_21_models_texture_lists_3, 0) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
