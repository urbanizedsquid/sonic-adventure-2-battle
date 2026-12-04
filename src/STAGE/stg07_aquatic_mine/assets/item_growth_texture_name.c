#define stg38_itemp_10ring_name aquatic_mine_itemp_10ring_label_3
#include "src/STAGE/shared/assets/collectible/monitors/item_growth_texture_name.inc"

/* Bind the shared resource definitions to the Stage07 symbols. */
#define shared_sikake_04_geometry_sikake_01_128_text aquatic_mine_sikake_01_128_label_4
#define shared_sikake_04_geometry_sikake_04_64_text aquatic_mine_sikake_04_64_label_4
#define shared_sikake_04_geometry_texture_names aquatic_mine_shared_sikake_04_geometry_texture_names
#define shared_sikake_04_geometry_signed_halfwords_1 aquatic_mine_item_monitor_model2_polygon_list
#define shared_sikake_04_geometry_cnk_normal_stream30_records aquatic_mine_item_monitor_model2_vertex_list
#define shared_sikake_04_geometry_signed_halfwords_2 aquatic_mine_item_monitor_model1_polygon_list
#define shared_sikake_04_geometry_cnk_normal_stream14_records_1 aquatic_mine_item_monitor_model1_vertex_list
#define shared_sikake_04_geometry_signed_halfwords_3 aquatic_mine_item_monitor_model0_polygon_list
#define shared_sikake_04_geometry_cnk_normal_stream14_records_2 aquatic_mine_item_monitor_model0_vertex_list
#define sky_rail_itemp_10ring_label_2 aquatic_mine_itemp_10ring_label_3
#include "src/STAGE/shared/assets/terrain/geometry/sikake_04_geometry.inc"

#define ITEM_MONITOR_COLLISION_ARRAY
#include <common/item_monitor.h>
#undef ITEM_MONITOR_COLLISION_ARRAY

#include <common/item_monitor_assets.h>
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST aquatic_mine_particle_texture_names_47_ca0_texture_list;

void ItemMonitorGrantSpecial(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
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

NJS_TEXLIST *aquatic_mine_item_monitor_reward_bindings_texture_lists[4] = {
#include "assets/stg07D/aquatic_mine_item_monitor_reward_bindings_texture_lists.inc"
    aquatic_mine_item_monitor_reward_bindings_texture_lists_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &aquatic_mine_particle_texture_names_47_ca0_texture_list),
};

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
