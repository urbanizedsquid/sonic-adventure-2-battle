#if defined(STAGE_STG09_PRISON_LANE_WOOD_CONTAINER_RUNTIME_RESOURCES_VARIANT)
#define weapons_bed_wood_container_runtime_resources_texture_lists prison_lane_wood_container_runtime_resources_texture_lists
#define weapons_bed_wood_container_runtime_resources_texture_lists_fields_0 prison_lane_wood_container_runtime_resources_texture_lists_fields_0
#endif

#include "common/wood_container.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *weapons_bed_wood_container_runtime_resources_texture_lists[5] = {
#if defined(STAGE_STG09_PRISON_LANE_WOOD_CONTAINER_RUNTIME_RESOURCES_VARIANT)
#include "assets/stg09D/prison_lane_wood_container_runtime_resources_texture_lists.inc"
#else
#include "assets/stg12D/weapons_bed_wood_container_runtime_resources_texture_lists.inc"
#endif
    weapons_bed_wood_container_runtime_resources_texture_lists_fields_0(&wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#if defined(STAGE_STG09_PRISON_LANE_WOOD_CONTAINER_RUNTIME_RESOURCES_VARIANT)
#include "assets/stg09D/wood_container_resource_descriptor.inc"
#else
#include "assets/stg12D/wood_container_resource_descriptor.inc"
#endif
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#if defined(STAGE_STG09_PRISON_LANE_WOOD_CONTAINER_RUNTIME_RESOURCES_VARIANT)
#include "assets/stg09D/wood_container_word_values.inc"
#else
#include "assets/stg12D/wood_container_word_values.inc"
#endif
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};
#if defined(STAGE_STG09_PRISON_LANE_WOOD_CONTAINER_RUNTIME_RESOURCES_VARIANT)
#include "src/STAGE/shared/assets/terrain/collision/sikake_collision_box.inc"

char RingPlacementTaskName[] __attribute__((aligned(4))) = "Ring";
#else

#endif
