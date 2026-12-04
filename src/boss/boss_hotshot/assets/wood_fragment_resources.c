#if defined(OBJECT_SHARED_WOOD_CONTAINER_WOOD_FRAGMENT_RESOURCES_VARIANT)
#define hot_shot_wood_fragment_resources_texture_lists flying_dog_wood_fragment_resources_texture_lists
#define hot_shot_wood_fragment_resources_texture_lists_fields_0 flying_dog_wood_fragment_resources_texture_lists_fields_0
#define hot_shot_ring_target_models_texture_lists flying_dog_ring_target_models_texture_lists
#define hot_shot_ring_target_models_texture_lists_fields_0 flying_dog_ring_target_models_texture_lists_fields_0
#endif

#if defined(OBJECT_SHARED_WOOD_CONTAINER_WOOD_FRAGMENT_RESOURCES_VARIANT)
#include "assets/boss_fdogD/wood_fragment_resources.inc"
#else
#include "assets/boss_hotshotD/wood_fragment_resources.inc"
#endif

#include <common/wood_container.h>

extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *hot_shot_wood_fragment_resources_texture_lists[5] = {
#if defined(OBJECT_SHARED_WOOD_CONTAINER_WOOD_FRAGMENT_RESOURCES_VARIANT)
#include "assets/boss_fdogD/flying_dog_wood_fragment_resources_texture_lists.inc"
#else
#include "assets/boss_hotshotD/hot_shot_wood_fragment_resources_texture_lists.inc"
#endif
    hot_shot_wood_fragment_resources_texture_lists_fields_0(&wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#if defined(OBJECT_SHARED_WOOD_CONTAINER_WOOD_FRAGMENT_RESOURCES_VARIANT)
#include "assets/boss_fdogD/wood_container_resource_descriptor.inc"
#else
#include "assets/boss_hotshotD/wood_container_resource_descriptor.inc"
#endif
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#if defined(OBJECT_SHARED_WOOD_CONTAINER_WOOD_FRAGMENT_RESOURCES_VARIANT)
#include "assets/boss_fdogD/wood_container_word_values.inc"
#else
#include "assets/boss_hotshotD/wood_container_word_values.inc"
#endif
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

#include "src/STAGE/shared/assets/collectible/rings/ring_target_models.inc"

#include <common/model_render_info.h>

#if defined(OBJECT_SHARED_WOOD_CONTAINER_WOOD_FRAGMENT_RESOURCES_VARIANT)
#include <common/placement_target_assets.h>
#else

#endif
extern NJS_TEXLIST shared_ring_target_models_texture_lists;

NJS_TEXLIST *hot_shot_ring_target_models_texture_lists[5] = {
#if defined(OBJECT_SHARED_WOOD_CONTAINER_WOOD_FRAGMENT_RESOURCES_VARIANT)
#include "assets/boss_fdogD/flying_dog_ring_target_models_texture_lists.inc"
#else
#include "assets/boss_hotshotD/hot_shot_ring_target_models_texture_lists.inc"
#endif
    hot_shot_ring_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_ring_target_models_texture_lists),
};
ModelRenderInfo PlacementTargetGinjaModels = {
#if defined(OBJECT_SHARED_WOOD_CONTAINER_WOOD_FRAGMENT_RESOURCES_VARIANT)
#include "assets/boss_fdogD/PlacementTargetGinjaModels.inc"
#else
#include "assets/boss_hotshotD/PlacementTargetGinjaModels.inc"
#endif
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};
