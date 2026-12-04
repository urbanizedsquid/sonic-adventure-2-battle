CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *hot_shot_ground_monitor_runtime_data_texture_lists[6] = {
#include "assets/boss_hotshotD/hot_shot_ground_monitor_runtime_data_texture_lists.inc"
    hot_shot_ground_monitor_runtime_data_texture_lists_fields_0(&ProximityRewardTextures, &hot_shot_proximity_reward_cover_model_bindings_texture_list, &HUDItemIconTextures, &flying_dog_snow_particle_settings_texture_list, &groundMonitorBombfireTextureList),
};
