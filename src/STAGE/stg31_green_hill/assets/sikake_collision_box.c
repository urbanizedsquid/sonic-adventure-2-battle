#include "src/STAGE/shared/assets/terrain/collision/sikake_collision_box.inc"

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "src/OBJECT/shared/assets/terrain/placement/placement_target_chunk_models.inc"

extern NJS_TEXLIST shared_placement_target_texture_list;

NJS_TEXLIST *green_hill_placement_target_models_texture_list_table[5] = {
#include "assets/stg31D/green_hill_placement_target_models_texture_list_table.inc"
    green_hill_placement_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_texture_list),
};

#include "src/OBJECT/shared/assets/terrain/placement/placement_target_settings.inc"

#include "assets/stg31D/sikake_collision_box.inc"

#include "samt/core.h"

f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
