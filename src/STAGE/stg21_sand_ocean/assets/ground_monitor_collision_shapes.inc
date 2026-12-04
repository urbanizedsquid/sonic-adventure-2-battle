#include "assets/stg21D/ground_monitor_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

NJS_TEXLIST *sand_ocean_monitor_and_particle_texture_lists[6] = {
#include "assets/stg21D/sand_ocean_monitor_and_particle_texture_lists.inc"
    sand_ocean_monitor_and_particle_texture_lists_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &SnowPuffTextureList, &shared_bombfire_model_texture_list),
};
