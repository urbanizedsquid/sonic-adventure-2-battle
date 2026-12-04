
/* Keep the Stage06 bindings for the shared provider. */

#include "assets/stg15D/ground_monitor_runtime_assets.inc"

#include "common/ground_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST shared_ground_monitor_reward_models_texture_lists;
extern NJS_TEXLIST iron_gate_snow_textures_texture_lists;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

extern void GroundMonitorGrantSpecial(task *, s32);
extern void GroundMonitorGrantRing5(task *, s32);
extern void GroundMonitorGrantLife(task *, s32);
extern void GroundMonitorGrantRing10(task *, s32);
extern void GroundMonitorGrantRing20(task *, s32);
extern void GroundItemGrantBarrier(task *, s32);
extern void GroundItemGrantGrowth(task *, s32);
extern void GroundItemGrantMechHP12(task *, s32);
extern void GroundItemGrantThunderBarrier(task *, s32);
extern void GroundItemGrantNone(task *, s32);
extern void GroundItemGrantInvincibility(task *, s32);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *shared_ground_monitor_runtime_assets_texture_lists[6] = {
#include "assets/stg15D/shared_ground_monitor_runtime_assets_resource_payload.inc"
    shared_ground_monitor_runtime_assets_resource_payload_fields_0(&ProximityRewardTextures, &shared_ground_monitor_reward_models_texture_lists, &HUDItemIconTextures, &iron_gate_snow_textures_texture_lists, &shared_bombfire_model_texture_list),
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

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";

char iron_gate_itemp_10ring_label[13] __attribute__((aligned(8))) = "itemp_10ring";
