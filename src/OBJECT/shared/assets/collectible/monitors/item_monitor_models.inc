#include "assets/stg40D/item_monitor_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/item_monitor.h"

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

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST FinalChaseSceneTextureList_05;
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

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";

char final_chase_item_monitor_models_itemp_10ring_name[13] __attribute__((aligned(16))) = "itemp_10ring";

char final_chase_item_monitor_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char final_chase_item_monitor_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME final_chase_item_monitor_models_texture_names[3] = {
#include "assets/stg40D/final_chase_item_monitor_models_texture_names.inc"
    { final_chase_item_monitor_models_texture_names_fields_0(final_chase_item_monitor_models_itemp_10ring_name) },
    { final_chase_item_monitor_models_texture_names_fields_1(final_chase_item_monitor_models_sikake_01_128_name) },
    { final_chase_item_monitor_models_texture_names_fields_2(final_chase_item_monitor_models_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg40D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(final_chase_item_monitor_models_texture_names)
};

Sint16 final_chase_item_monitor_model2_polygons[76] = {
ASSET_lbl_40_data_8CFEC
};

CnkNormalStream30 final_chase_item_monitor_models_vertices_01 = {
ASSET_final_chase_item_monitor_models_vertices_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg40D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32 *)&final_chase_item_monitor_models_vertices_01, final_chase_item_monitor_model2_polygons)
};

Sint16 final_chase_item_monitor_model1_polygons[178] = {
ASSET_lbl_40_data_8D378
};

CnkNormalStream14 final_chase_item_monitor_models_vertices_02 = {
ASSET_final_chase_item_monitor_models_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg40D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32 *)&final_chase_item_monitor_models_vertices_02, final_chase_item_monitor_model1_polygons)
};

Sint16 final_chase_item_monitor_model0_polygons[218] = {
ASSET_lbl_40_data_8D650
};

CnkNormalStream14 final_chase_item_monitor_models_vertices_03 = {
ASSET_final_chase_item_monitor_models_vertices_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg40D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32 *)&final_chase_item_monitor_models_vertices_03, final_chase_item_monitor_model0_polygons)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *final_chase_item_monitor_models_texture_list_table[4] = {
#include "assets/stg40D/final_chase_item_monitor_models_texture_list_table.inc"
    final_chase_item_monitor_models_texture_list_table_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &FinalChaseSceneTextureList_05),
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
