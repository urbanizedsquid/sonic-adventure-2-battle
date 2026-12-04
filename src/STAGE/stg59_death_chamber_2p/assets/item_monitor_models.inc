#include "assets/stg59D/item_monitor_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include <OBJECT/chunk_geometry.h>




size_assert(CnkNormalVertex, 24);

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

extern char death_chamber_2p_ring_monitor_texture_name_itemp_10ring_name[13];
extern char death_chamber_2p_item_monitor_models_sikake_01_128_name[14];
extern char death_chamber_2p_item_monitor_models_sikake_04_64_name[13];
extern NJS_TEXNAME death_chamber_2p_item_monitor_models_texture_names[3];
#include <common/item_monitor.h>
extern Sint16 death_chamber_2p_item_monitor_model2_polygons[76];
extern CnkNormalStream30 death_chamber_2p_item_monitor_models_vertices_01;

extern Sint16 death_chamber_2p_item_monitor_model1_polygons[178];
extern CnkNormalStream14 death_chamber_2p_item_monitor_models_vertices_02;

extern Sint16 death_chamber_2p_item_monitor_model0_polygons[218];
extern CnkNormalStream14 death_chamber_2p_item_monitor_models_vertices_03;

char death_chamber_2p_item_monitor_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char death_chamber_2p_item_monitor_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME death_chamber_2p_item_monitor_models_texture_names[3] = {
#include "assets/stg59D/death_chamber_2p_item_monitor_models_texture_names.inc"
    { death_chamber_2p_item_monitor_models_texture_names_fields_0(death_chamber_2p_ring_monitor_texture_name_itemp_10ring_name) },
    { death_chamber_2p_item_monitor_models_texture_names_fields_1(death_chamber_2p_item_monitor_models_sikake_01_128_name) },
    { death_chamber_2p_item_monitor_models_texture_names_fields_2(death_chamber_2p_item_monitor_models_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg59D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(death_chamber_2p_item_monitor_models_texture_names)
};

Sint16 death_chamber_2p_item_monitor_model2_polygons[76] = {
ASSET_lbl_59_data_C194C
};

CnkNormalStream30 death_chamber_2p_item_monitor_models_vertices_01 = {
ASSET_death_chamber_2p_item_monitor_models_vertices_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg59D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&death_chamber_2p_item_monitor_models_vertices_01, death_chamber_2p_item_monitor_model2_polygons)
};

Sint16 death_chamber_2p_item_monitor_model1_polygons[178] = {
ASSET_lbl_59_data_C1CD8
};

CnkNormalStream14 death_chamber_2p_item_monitor_models_vertices_02 = {
ASSET_death_chamber_2p_item_monitor_models_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg59D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&death_chamber_2p_item_monitor_models_vertices_02, death_chamber_2p_item_monitor_model1_polygons)
};

Sint16 death_chamber_2p_item_monitor_model0_polygons[218] = {
ASSET_lbl_59_data_C1FB0
};

CnkNormalStream14 death_chamber_2p_item_monitor_models_vertices_03 = {
ASSET_death_chamber_2p_item_monitor_models_vertices_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg59D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&death_chamber_2p_item_monitor_models_vertices_03, death_chamber_2p_item_monitor_model0_polygons)
};

#include "assets/stg59D/itemmonitorcollision.inc"

#include <common/item_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST death_chamber_2p_snow_texture_names_texture_list;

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

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *death_chamber_2p_item_monitor_runtime_texture_list_table[4] = {
#include "assets/stg59D/death_chamber_2p_item_monitor_runtime_texture_list_table.inc"
    death_chamber_2p_item_monitor_runtime_texture_list_table_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &death_chamber_2p_snow_texture_names_texture_list),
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
