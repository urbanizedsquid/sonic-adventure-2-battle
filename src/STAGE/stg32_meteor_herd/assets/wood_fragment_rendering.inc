#include "assets/stg32D/wood_fragment_rendering.inc"

#include "common/wood_container.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_01;
extern NJS_CNK_MODEL meteor_herd_breakable_container_models_model_01;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_02;
extern NJS_CNK_MODEL meteor_herd_breakable_container_models_model_02;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_03;
extern NJS_CNK_MODEL meteor_herd_breakable_container_models_model_03;

NJS_TEXLIST * MeteorHerdWoodFragmentRenderingTextureListPointers[5] = {
#include "assets/stg32D/MeteorHerdWoodFragmentRenderingTextureListPointers.inc"
    MeteorHerdWoodFragmentRenderingTextureListPointers_fields_0(&wood_container_texture_list, &meteor_herd_breakable_container_models_texture_list_01, &meteor_herd_breakable_container_models_texture_list_02, &meteor_herd_breakable_container_models_texture_list_03),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg32D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&meteor_herd_breakable_container_models_texture_list_01, &meteor_herd_breakable_container_models_model_01) },
    { wood_container_resource_descriptor_fields_1(&meteor_herd_breakable_container_models_texture_list_02, &meteor_herd_breakable_container_models_model_02) },
    { wood_container_resource_descriptor_fields_2(&meteor_herd_breakable_container_models_texture_list_03, &meteor_herd_breakable_container_models_model_03) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg32D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, 0) },
    { wood_container_word_values_fields_1(&meteor_herd_breakable_container_models_texture_list_01, 0) },
    { wood_container_word_values_fields_2(&meteor_herd_breakable_container_models_texture_list_02, 0) },
    { wood_container_word_values_fields_3(&meteor_herd_breakable_container_models_texture_list_03, 0) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

#include "assets/stg32D/ringplacementtaskname.inc"

#include <types.h>

char RingPlacementTaskName[] = {
ASSET_RingPlacementTaskName
};
