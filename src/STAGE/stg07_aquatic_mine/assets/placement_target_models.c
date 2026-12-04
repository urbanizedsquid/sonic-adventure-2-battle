#include "src/OBJECT/shared/assets/terrain/placement/placement_target_models.inc"


NJS_TEXLIST *aquatic_mine_placement_target_models_texture_lists[5] = {
#include "assets/stg07D/aquatic_mine_placement_target_models_texture_lists.inc"
    aquatic_mine_placement_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_models_texture_lists_1),
};

#include "assets/stg07D/placement_target_models_collision.inc"

#include "samt/core.h"
#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include <common/placement_target_assets.h>

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg07D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_VECTOR PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};
f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
