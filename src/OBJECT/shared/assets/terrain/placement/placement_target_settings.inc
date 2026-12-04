#include "assets/stg16D/placement_target_settings.inc"
#include "assets/stg32D/placement_target_settings.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/model_render_info.h"

extern NJS_TEXLIST PlacementTargetBaseTextures;

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg16D/PlacementTargetGinjaModels.inc"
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
