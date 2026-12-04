#include "assets/stg15D/ring_target_models.inc"

#include "src/STAGE/shared/assets/collectible/rings/ring_target_models.inc"

#include <common/model_render_info.h>
#include <samt/sonic/c_colli/ccl_info.h>

#include <common/placement_target_assets.h>

NJS_TEXLIST *weapons_bed_2p_ring_target_models_texture_lists[5] = {
#include "assets/stg15D/weapons_bed_2p_ring_target_models_texture_lists.inc"
    weapons_bed_2p_ring_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_ring_target_models_texture_lists),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg15D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_POINT3 PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};
f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
