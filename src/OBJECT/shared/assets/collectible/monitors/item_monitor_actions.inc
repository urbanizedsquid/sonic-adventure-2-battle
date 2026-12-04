#define ITEM_MONITOR_S32_PLAYER
#include "common/item_monitor.h"
#undef ITEM_MONITOR_S32_PLAYER

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST MeteorHerdItemMonitorTextures;
extern void ItemMonitorGrantRing10(task *, s32);
extern void ItemMonitorGrantLife(task *, s32);
extern void ItemMonitorGrantRing5(task *, s32);
extern void ItemMonitorGrantSpeedUp(task *, s32);
extern void ItemMonitorGrantRing20(task *, s32);
extern void ItemMonitorGrantBarrier(task *, s32);
extern void ItemMonitorGrantGrowth(task *, s32);
extern void ItemMonitorGrantMechHealth(task *, s32);
extern void ItemMonitorGrantThunderBarrier(task *, s32);
extern void ItemMonitorGrantNone(task *, s32);
extern void ItemMonitorGrantInvincibility(task *, s32);

NJS_TEXLIST *MeteorHerdItemMonitorActionsTextureListPointers[4] = {
#include "assets/stg32D/MeteorHerdItemMonitorActionsTextureListPointers.inc"
    MeteorHerdItemMonitorActionsTextureListPointers_fields_0(&MeteorHerdItemMonitorTextures, &HUDItemIconTextures, &SnowPuffTextureList),
};

Reward MeteorHerdItemMonitorActionsRewardValues[11] = {
    { 8, ItemMonitorGrantSpeedUp },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, ItemMonitorGrantBarrier },
    { 4, ItemMonitorGrantGrowth },
    { 5, ItemMonitorGrantMechHealth },
    { 6, ItemMonitorGrantThunderBarrier },
    { 7, ItemMonitorGrantNone },
    { 9, ItemMonitorGrantInvincibility },
};
