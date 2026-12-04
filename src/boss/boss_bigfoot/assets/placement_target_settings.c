#if defined(BOSS_BOSS_BIOLIZARD_PLACEMENT_TARGET_SETTINGS_VARIANT)
#include "assets/boss_last1D/placement_target_settings.inc"
#else
#include "assets/boss_bigfootD/placement_target_settings.inc"
#endif

#include <common/placement_target.h>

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
