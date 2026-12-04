#include "assets/stg47D/item_monitor_reward_settings.inc"

#include <common/item_monitor.h>

#include <common/item_monitor_assets.h>
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

void ItemMonitorGrantSpeedUp(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing5(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantLife(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing10(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing20(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveBarrierAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantGrowth(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantMechHP12(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveThunderBarrierAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantNone(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveInvincibilityAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);

CCL_INFO ShortPyramid2pItemMonitorCollision = {
ASSET_ShortPyramid2pItemMonitorCollision
};

NJS_TEXLIST *short_pyramid_2p_item_monitor_reward_settings_texture_list_table[4] = {
    &ItemMonitorTextures,
    &HUDItemIconTextures,
    &SnowPuffTextureList,
    NULL,
};

Reward short_pyramid_2p_item_monitor_reward_settings_reward_values[11] = {
    { 8, ItemMonitorGrantSpeedUp },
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
