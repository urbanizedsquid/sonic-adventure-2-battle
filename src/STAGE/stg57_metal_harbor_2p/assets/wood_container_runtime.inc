#include "assets/stg57D/wood_container_runtime.inc"

#include "common/wood_container.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *metal_harbor_2p_wood_container_runtime_texture_list_table[5] = {
#include "assets/stg57D/metal_harbor_2p_wood_container_runtime_texture_list_table.inc"
    metal_harbor_2p_wood_container_runtime_texture_list_table_fields_0(&wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg57D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg57D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};
