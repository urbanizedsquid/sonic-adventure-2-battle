#if defined(STAGE_STG12_WEAPONS_BED_GROUND_MONITOR_RUNTIME_VARIANT)
#define prison_lane_snow_textures_texture_lists weapons_bed_snow_particle_texture_resources_texture_list
#define shared_bombfire_model_texture_list weapons_bed_bombfire_texture_names_texture_list
#define prison_lane_ground_monitor_runtime_texture_lists weapons_bed_ground_monitor_runtime_texture_lists
#define prison_lane_ground_monitor_runtime_texture_lists_fields_0 weapons_bed_ground_monitor_runtime_texture_lists_fields_0
#endif

#if defined(STAGE_STG31_GREEN_HILL_GROUND_MONITOR_RUNTIME_VARIANT)
#define prison_lane_snow_textures_texture_lists GreenHillParticleEmitterTextureList_02
#define prison_lane_ground_monitor_runtime_texture_lists GreenHillGroundMonitorRuntimeTextureListPointers
#define prison_lane_ground_monitor_runtime_texture_lists_fields_0 GreenHillGroundMonitorRuntimeTextureListPointers_fields_0
#endif

#if defined(STAGE_STG12_WEAPONS_BED_GROUND_MONITOR_RUNTIME_VARIANT)
#include "assets/stg12D/ground_monitor_runtime.inc"
#elif defined(STAGE_STG31_GREEN_HILL_GROUND_MONITOR_RUNTIME_VARIANT)
#include "assets/stg31D/ground_monitor_runtime.inc"
#else
#include "assets/stg09D/ground_monitor_runtime.inc"
#endif

#include "common/ground_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern NJS_TEXLIST prison_lane_snow_textures_texture_lists;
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

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *prison_lane_ground_monitor_runtime_texture_lists[6] = {
#if defined(STAGE_STG12_WEAPONS_BED_GROUND_MONITOR_RUNTIME_VARIANT)
#include "assets/stg12D/weapons_bed_ground_monitor_runtime_texture_lists.inc"
#elif defined(STAGE_STG31_GREEN_HILL_GROUND_MONITOR_RUNTIME_VARIANT)
#include "assets/stg31D/GreenHillGroundMonitorRuntimeTextureListPointers.inc"
#else
#include "assets/stg09D/prison_lane_ground_monitor_runtime_texture_lists.inc"
#endif
    prison_lane_ground_monitor_runtime_texture_lists_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &prison_lane_snow_textures_texture_lists, &shared_bombfire_model_texture_list),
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

#if defined(STAGE_STG12_WEAPONS_BED_GROUND_MONITOR_RUNTIME_VARIANT)
char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";
#elif defined(STAGE_STG31_GREEN_HILL_GROUND_MONITOR_RUNTIME_VARIANT)
#else
char ItemGrowthTaskName[] __attribute__((aligned(4))) = "ExpManExec";
char prison_lane_itemp_10ring_label_2[] __attribute__((aligned(16))) = "itemp_10ring";
#endif
