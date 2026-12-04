#include "assets/stg07D/iron_container_runtime_resources.inc"

#include "common/iron_container.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_1;
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_2;
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_3;

NJS_TEXLIST *aquatic_mine_iron_container_runtime_resources_texture_lists[5] = {
#include "assets/stg07D/aquatic_mine_iron_container_runtime_resources_texture_lists.inc"
    aquatic_mine_iron_container_runtime_resources_texture_lists_fields_0(&IronContainerDisplayTextures, &shared_sikake_20_21_models_texture_lists_1, &shared_sikake_20_21_models_texture_lists_2, &shared_sikake_20_21_models_texture_lists_3),
};

extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_1;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_2;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_3;

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg07D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&shared_sikake_20_21_models_texture_lists_1, &shared_sikake_20_21_models_chunk_models_1) },
    { iron_container_resource_descriptor_fields_1(&shared_sikake_20_21_models_texture_lists_2, &shared_sikake_20_21_models_chunk_models_2) },
    { iron_container_resource_descriptor_fields_2(&shared_sikake_20_21_models_texture_lists_3, &shared_sikake_20_21_models_chunk_models_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg07D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&shared_sikake_20_21_models_texture_lists_1, NULL) },
    { iron_container_word_values_fields_2(&shared_sikake_20_21_models_texture_lists_2, NULL) },
    { iron_container_word_values_fields_3(&shared_sikake_20_21_models_texture_lists_3, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
