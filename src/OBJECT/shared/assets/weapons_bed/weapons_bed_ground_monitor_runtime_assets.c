#if defined(HIDDEN_BASE_GROUND_MONITOR_RUNTIME_ASSETS_SCOPED_BINDINGS)
#define weapons_bed_2p_ground_monitor_reward_geometry_texture_list shared_ginja_ring_and_sikake_models_texture_lists
#define weapons_bed_2p_snow_and_splash_particles_texture_list_1 hidden_base_stage_collision_volumes_texture_list
#define weapons_bed_2p_bombfire_effect_assets_texture_list shared_bombfire_model_texture_list
#elif defined(STG58_IRON_GATE_2P_GROUND_MONITOR_RUNTIME_ASSETS_SCOPED_BINDINGS)
#define shared_ground_monitor_runtime_assets_texture_lists stg58_iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_02
#define hidden_base_stage_collision_volumes_texture_list SnowPuffTextureList
#define weapons_bed_2p_ground_monitor_reward_geometry_texture_list shared_ginja_ring_and_sikake_models_texture_lists
#define weapons_bed_2p_snow_and_splash_particles_texture_list_1 hidden_base_stage_collision_volumes_texture_list
#define weapons_bed_2p_bombfire_effect_assets_texture_list shared_bombfire_model_texture_list
#endif

#include "assets/stg15D/ground_monitor_runtime_assets.inc"

#include "common/ground_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST weapons_bed_2p_ground_monitor_reward_geometry_texture_list;
extern NJS_TEXLIST weapons_bed_2p_snow_and_splash_particles_texture_list_1;
extern NJS_TEXLIST weapons_bed_2p_bombfire_effect_assets_texture_list;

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
    shared_ground_monitor_runtime_assets_resource_payload_fields_0(&ProximityRewardTextures, &weapons_bed_2p_ground_monitor_reward_geometry_texture_list, &HUDItemIconTextures, &weapons_bed_2p_snow_and_splash_particles_texture_list_1, &weapons_bed_2p_bombfire_effect_assets_texture_list),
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
