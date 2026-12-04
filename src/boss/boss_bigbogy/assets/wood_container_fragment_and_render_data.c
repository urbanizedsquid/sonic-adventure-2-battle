#include "assets/boss_bigbogyD/wood_container_fragment_and_render_data.inc"

#include <common/wood_container.h>

extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *king_boom_boo_wood_container_fragment_and_render_data_texture_lists[5] = {
    &wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures, NULL,
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/boss_bigbogyD/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/boss_bigbogyD/wood_container_word_values.inc"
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

#include <common/placement_target_assets.h>

extern NJS_TEXLIST shared_ring_target_models_texture_lists;

NJS_TEXLIST *king_boom_boo_ring_target_models_texture_lists[5] = {
#include "assets/boss_bigbogyD/king_boom_boo_ring_target_models_texture_lists.inc"
    king_boom_boo_ring_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_ring_target_models_texture_lists),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/boss_bigbogyD/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};
