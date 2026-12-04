#if defined(ITEM_MONITOR_LOST_COLONY_BINDINGS)
#define FinalRushItemMonitorActionsTextureListPointers lost_colony_FinalRushItemMonitorActionsTextureListPointers
#define SnowPuffTextureList lost_colony_snow_particle_textures_texture_list
#elif !defined(ITEM_MONITOR_ACTIONS_CALLER_BINDINGS)
#define FinalRushItemMonitorActionsTextureListPointers basic_test_FinalRushItemMonitorActionsTextureListPointers

#endif

#include "assets/stg30D/item_monitor_actions.inc"

#define ITEM_MONITOR_S32_PLAYER
#include "common/item_monitor.h"
#undef ITEM_MONITOR_S32_PLAYER

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *FinalRushItemMonitorActionsTextureListPointers[4] = {
#include "assets/stg30D/FinalRushItemMonitorActionsTextureListPointers.inc"
    FinalRushItemMonitorActionsTextureListPointers_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &SnowPuffTextureList),
};

extern void ItemMonitorGrantSpecial(task *, s32);
extern void ItemMonitorGrantRing5(task *, s32);
extern void ItemMonitorGrantLife(task *, s32);
extern void ItemMonitorGrantRing10(task *, s32);
extern void ItemMonitorGrantRing20(task *, s32);
extern void GroundMonitorGiveBarrierAndScore(task *, s32);
extern void GroundMonitorGrantGrowth(task *, s32);
extern void GroundMonitorGrantMechHP12(task *, s32);
extern void GroundMonitorGiveThunderBarrierAndScore(task *, s32);
extern void GroundMonitorGrantNone(task *, s32);
extern void GroundMonitorGiveInvincibilityAndScore(task *, s32);

Reward ItemMonitorActions[11] = {
    { 8, ItemMonitorGrantSpecial },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, GroundMonitorGiveBarrierAndScore },
    { 4, GroundMonitorGrantGrowth },
    { 5, GroundMonitorGrantMechHP12 },
    { 6, GroundMonitorGiveThunderBarrierAndScore },
    { 7, GroundMonitorGrantNone },
    { 9, GroundMonitorGiveInvincibilityAndScore },
};
