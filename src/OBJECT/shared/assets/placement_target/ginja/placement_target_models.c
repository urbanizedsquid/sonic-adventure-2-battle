#include "assets/stg05D/placement_target_models.inc"

#include "src/OBJECT/shared/assets/terrain/placement/placement_target_chunk_models.inc"

#include "samt/core.h"
#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include <common/placement_target_assets.h>

extern NJS_TEXLIST shared_placement_target_texture_list;

NJS_TEXLIST *pumpkin_hill_placement_target_models_texture_lists[5] = {
#include "assets/stg05D/pumpkin_hill_placement_target_models_texture_lists.inc"
    pumpkin_hill_placement_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_texture_list),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg05D/PlacementTargetGinjaModels.inc"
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
