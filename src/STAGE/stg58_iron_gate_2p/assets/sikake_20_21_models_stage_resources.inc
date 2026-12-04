#ifndef SIKAKE_20_21_MODELS_BOUND_RUNTIME
#include "assets/stg58D/sikake_20_21_models.inc"
#else
#include <common/iron_container.h>

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_1;
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_2;
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_3;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_1;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_2;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_3;

NJS_TEXLIST *iron_gate_2p_sikake_20_21_models_texture_list_table[5] = {
#include "assets/stg58D/iron_gate_2p_sikake_20_21_models_texture_list_table.inc"
    iron_gate_2p_sikake_20_21_models_texture_list_table_fields_0(&IronContainerDisplayTextures, &shared_sikake_20_21_models_texture_lists_1, &shared_sikake_20_21_models_texture_lists_2, &shared_sikake_20_21_models_texture_lists_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg58D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&shared_sikake_20_21_models_texture_lists_1, &shared_sikake_20_21_models_chunk_models_1) },
    { iron_container_resource_descriptor_fields_1(&shared_sikake_20_21_models_texture_lists_2, &shared_sikake_20_21_models_chunk_models_2) },
    { iron_container_resource_descriptor_fields_2(&shared_sikake_20_21_models_texture_lists_3, &shared_sikake_20_21_models_chunk_models_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg58D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&shared_sikake_20_21_models_texture_lists_1, NULL) },
    { iron_container_word_values_fields_2(&shared_sikake_20_21_models_texture_lists_2, NULL) },
    { iron_container_word_values_fields_3(&shared_sikake_20_21_models_texture_lists_3, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
#endif
