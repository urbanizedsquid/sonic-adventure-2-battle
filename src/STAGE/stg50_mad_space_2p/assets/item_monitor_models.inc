#include "assets/stg50D/item_monitor_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;

size_assert(CnkNormalVertex, 24);

extern char mad_space_2p_ground_monitor_settings_itemp_10ring_name[13];
extern char mad_space_2p_item_monitor_models_sikake_01_128_name[14];
extern char mad_space_2p_item_monitor_models_sikake_04_64_name[13];
extern NJS_TEXNAME mad_space_2p_item_monitor_models_texture_names[3];
#include <common/item_monitor.h>
extern Sint16 mad_space_2p_item_monitor_model2_polygons[76];
extern CnkNormalStream30 mad_space_2p_item_monitor_models_vertices_01;

extern Sint16 mad_space_2p_item_monitor_model1_polygons[178];
extern CnkNormalStream14 mad_space_2p_item_monitor_models_vertices_02;

extern Sint16 mad_space_2p_item_monitor_model0_polygons[218];
extern CnkNormalStream14 mad_space_2p_item_monitor_models_vertices_03;

char mad_space_2p_item_monitor_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mad_space_2p_item_monitor_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME mad_space_2p_item_monitor_models_texture_names[3] = {
#include "assets/stg50D/mad_space_2p_item_monitor_models_texture_names.inc"
    { mad_space_2p_item_monitor_models_texture_names_fields_0(mad_space_2p_ground_monitor_settings_itemp_10ring_name) },
    { mad_space_2p_item_monitor_models_texture_names_fields_1(mad_space_2p_item_monitor_models_sikake_01_128_name) },
    { mad_space_2p_item_monitor_models_texture_names_fields_2(mad_space_2p_item_monitor_models_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg50D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(mad_space_2p_item_monitor_models_texture_names)
};

Sint16 mad_space_2p_item_monitor_model2_polygons[76] = {
ASSET_lbl_50_data_403AC
};

CnkNormalStream30 mad_space_2p_item_monitor_models_vertices_01 = {
ASSET_mad_space_2p_item_monitor_models_vertices_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg50D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&mad_space_2p_item_monitor_models_vertices_01, mad_space_2p_item_monitor_model2_polygons)
};

Sint16 mad_space_2p_item_monitor_model1_polygons[178] = {
ASSET_lbl_50_data_40738
};

CnkNormalStream14 mad_space_2p_item_monitor_models_vertices_02 = {
ASSET_mad_space_2p_item_monitor_models_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg50D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&mad_space_2p_item_monitor_models_vertices_02, mad_space_2p_item_monitor_model1_polygons)
};

Sint16 mad_space_2p_item_monitor_model0_polygons[218] = {
ASSET_lbl_50_data_40A10
};

CnkNormalStream14 mad_space_2p_item_monitor_models_vertices_03 = {
ASSET_mad_space_2p_item_monitor_models_vertices_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg50D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&mad_space_2p_item_monitor_models_vertices_03, mad_space_2p_item_monitor_model0_polygons)
};

#include "common/item_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST mad_space_2p_ground_monitor_settings_texture_list;
extern void ItemMonitorGrantSpecial(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing5(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantLife(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing10(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing20(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveBarrierAndScore(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantGrowth(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantMechHP12(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveThunderBarrierAndScore(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantNone(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveInvincibilityAndScore(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *mad_space_2p_item_monitor_models_texture_list_table[4] = {
#include "assets/stg50D/mad_space_2p_item_monitor_models_texture_list_table.inc"
    mad_space_2p_item_monitor_models_texture_list_table_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &mad_space_2p_ground_monitor_settings_texture_list),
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
