#include "common/ground_monitor.h"

extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

extern NJS_TEXLIST meteor_herd_ground_monitor_reward_models_texture_list;
extern void GroundMonitorGrantRing10(task *, s32);
extern void GroundMonitorGrantLife(task *, s32);
extern void GroundMonitorGrantRing5(task *, s32);
extern void GroundMonitorGrantSpecial(task *, s32);
extern void GroundMonitorGrantRing20(task *, s32);
extern void GroundMonitorGiveBarrierAndScore(task *, s32);
extern void GroundMonitorGrantGrowth(task *, s32);
extern void GroundMonitorGrantMechHP12(task *, s32);
extern void GroundMonitorGiveThunderBarrierAndScore(task *, s32);
extern void GroundMonitorGrantNone(task *, s32);
extern void GroundMonitorGiveInvincibilityAndScore(task *, s32);

NJS_TEXLIST * MeteorHerdGroundMonitorActionsTextureListPointers[6] = {
#include "assets/stg32D/MeteorHerdGroundMonitorActionsTextureListPointers.inc"
    MeteorHerdGroundMonitorActionsTextureListPointers_fields_0(&ProximityRewardTextures, &meteor_herd_ground_monitor_reward_models_texture_list, &HUDItemIconTextures, &SnowPuffTextureList, &shared_bombfire_model_texture_list),
};

GroundMonitorAction GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundMonitorGiveBarrierAndScore },
    { 4, GroundMonitorGrantGrowth },
    { 5, GroundMonitorGrantMechHP12 },
    { 6, GroundMonitorGiveThunderBarrierAndScore },
    { 7, GroundMonitorGrantNone },
    { 9, GroundMonitorGiveInvincibilityAndScore },
};

#include "assets/stg32D/ground_monitor_actions.inc"

char ItemGrowthTaskName[] = {
ASSET_ItemGrowthTaskName
};
