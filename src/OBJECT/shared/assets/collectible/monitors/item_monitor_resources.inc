#include "assets/stg14D/item_monitor_resources.inc"

#include "OBJECT/chunk_geometry.h"

#include "common/item_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST radical_highway_stage_texture_lists_2;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

char radical_highway_itemp_10ring_label_2[13] __attribute__((aligned(4))) = "itemp_10ring";

char radical_highway_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char radical_highway_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME radical_highway_item_monitor_resources_texture_names[3] = {
#include "assets/stg14D/radical_highway_item_monitor_resources_texture_names.inc"
    { radical_highway_item_monitor_resources_texture_names_fields_0(radical_highway_itemp_10ring_label_2) },
    { radical_highway_item_monitor_resources_texture_names_fields_1(radical_highway_sikake_01_128_label_3) },
    { radical_highway_item_monitor_resources_texture_names_fields_2(radical_highway_sikake_04_64_label_2) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg14D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(radical_highway_item_monitor_resources_texture_names)
};

Sint16 radical_highway_item_monitor_resources_signed_halfwords_1[76] = {
ASSET_radical_highway_item_monitor_resources_signed_halfwords_1
};

CnkNormalStream30 radical_highway_item_monitor_resources_vertex_list_1 = {
ASSET_radical_highway_item_monitor_resources_vertex_list_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg14D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32 *)&radical_highway_item_monitor_resources_vertex_list_1, radical_highway_item_monitor_resources_signed_halfwords_1)
};

Sint16 radical_highway_item_monitor_resources_signed_halfwords_2[178] = {
ASSET_radical_highway_item_monitor_resources_signed_halfwords_2
};

CnkNormalStream14 radical_highway_item_monitor_resources_vertex_list_2 = {
ASSET_radical_highway_item_monitor_resources_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg14D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32 *)&radical_highway_item_monitor_resources_vertex_list_2, radical_highway_item_monitor_resources_signed_halfwords_2)
};

Sint16 radical_highway_item_monitor_resources_signed_halfwords_3[218] = {
ASSET_radical_highway_item_monitor_resources_signed_halfwords_3
};

CnkNormalStream14 radical_highway_item_monitor_resources_vertex_list_3 = {
ASSET_radical_highway_item_monitor_resources_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg14D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32 *)&radical_highway_item_monitor_resources_vertex_list_3, radical_highway_item_monitor_resources_signed_halfwords_3)
};

#ifndef ITEM_MONITOR_MODELS_ONLY
CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *radical_highway_item_monitor_resources_texture_lists[4] = {
#include "assets/stg14D/radical_highway_item_monitor_resources_texture_lists.inc"
    radical_highway_item_monitor_resources_texture_lists_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &radical_highway_stage_texture_lists_2),
};

extern void ItemMonitorGrantSpecial(task *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing5(task *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantLife(task *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing10(task *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing20(task *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveBarrierAndScore(task *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantGrowth(task *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantMechHP12(task *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveThunderBarrierAndScore(task *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantNone(task *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveInvincibilityAndScore(task *, ItemMonitorRewardPlayer);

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
#endif
