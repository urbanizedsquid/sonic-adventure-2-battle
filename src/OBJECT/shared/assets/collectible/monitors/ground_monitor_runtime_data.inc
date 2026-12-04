#include "assets/boss_fdogD/ground_monitor_runtime_data.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST flying_dog_proximity_reward_cover_model_bindings_texture_list;
extern NJS_TEXLIST flying_dog_snow_particle_settings_texture_list;
extern NJS_TEXLIST groundMonitorBombfireTextureList;

void GroundMonitorGrantSpecial(task *tp, s32 player);
void GroundMonitorGrantRing5(task *tp, s32 player);
void GroundMonitorGrantLife(task *tp, s32 player);
void GroundMonitorGrantRing10(task *tp, s32 player);
void GroundMonitorGrantRing20(task *tp, s32 player);
void GroundItemGrantBarrier(task *tp, s32 player);
void GroundItemGrantGrowth(task *tp, s32 player);
void GroundItemGrantMechHP12(task *tp, s32 player);
void GroundItemGrantThunderBarrier(task *tp, s32 player);
void GroundItemGrantNone(task *tp, s32 player);
void GroundItemGrantInvincibility(task *tp, s32 player);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *flying_dog_ground_monitor_runtime_data_texture_lists[6] = {
#include "assets/boss_fdogD/flying_dog_ground_monitor_runtime_data_texture_lists.inc"
    flying_dog_ground_monitor_runtime_data_texture_lists_fields_0(&ProximityRewardTextures, &flying_dog_proximity_reward_cover_model_bindings_texture_list, &HUDItemIconTextures, &flying_dog_snow_particle_settings_texture_list, &groundMonitorBombfireTextureList),
};

GroundMonitorAction GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundItemGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundItemGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundItemGrantInvincibility },
};
