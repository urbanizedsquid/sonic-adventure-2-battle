#include "src/OBJECT/shared/assets/terrain/placement/placement_target_chunk_models.inc"

#include <common/placement_target_assets.h>

extern NJS_TEXLIST shared_placement_target_texture_list;

NJS_TEXLIST *wild_canyon_placement_target_models_texture_lists[5] = {
#include "assets/stg16D/wild_canyon_placement_target_models_texture_lists.inc"
    wild_canyon_placement_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_texture_list),
};

#include "src/OBJECT/shared/assets/terrain/placement/placement_target_settings.inc"

#include "assets/stg16D/placement_target_models.inc"

#include "samt/core.h"

f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
