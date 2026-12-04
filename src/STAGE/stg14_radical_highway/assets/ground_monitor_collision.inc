#include "assets/stg14D/ground_monitor_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST shared_ground_monitor_reward_models_texture_lists;
extern NJS_TEXLIST radical_highway_stage_texture_lists_2;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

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

NJS_TEXLIST *radical_highway_ground_monitor_collision_texture_lists[6] = {
#include "assets/stg14D/radical_highway_ground_monitor_collision_texture_lists.inc"
    radical_highway_ground_monitor_collision_texture_lists_fields_0(&ProximityRewardTextures, &shared_ground_monitor_reward_models_texture_lists, &HUDItemIconTextures, &radical_highway_stage_texture_lists_2, &shared_bombfire_model_texture_list),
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
