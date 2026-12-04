#include <samt/core.h>
#include <samt/sonic/task.h>

task *GlobalLightManager;

#include "src/STAGE/stg35_cannons_core_eggman/assets/chunk_prop_geometry_and_model_table.inc"

#include <samt/sonic/c_colli.h>

s32 GlobalLightPlayerHits[2] = {
ASSET_GlobalLightPlayerHits
};
s32 GlobalLightPreviousHits[2] = {
ASSET_GlobalLightPreviousHits
};

#include "src/STAGE/stg35_cannons_core_eggman/assets/global_light_collision_shapes.inc"
