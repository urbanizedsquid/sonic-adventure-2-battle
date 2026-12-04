#include "assets/stg36D/chunk_model_resources.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream30 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

extern char cannons_core_tails_ground_monitor_reward_name_itemp_10ring_name[13];

char cannons_core_tails_chunk_model_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_tails_chunk_model_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME cannons_core_tails_chunk_model_texture_names[3] = {
#include "assets/stg36D/cannons_core_tails_chunk_model_texture_names.inc"
    { cannons_core_tails_chunk_model_texture_names_fields_0(cannons_core_tails_ground_monitor_reward_name_itemp_10ring_name) },
    { cannons_core_tails_chunk_model_texture_names_fields_1(cannons_core_tails_chunk_model_sikake_01_128_name) },
    { cannons_core_tails_chunk_model_texture_names_fields_2(cannons_core_tails_chunk_model_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg36D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(cannons_core_tails_chunk_model_texture_names)
};

Sint16 cannons_core_tails_item_monitor_model2_polygons[76] = {
ASSET_lbl_36_data_86AAC
};

CnkNormalStream30 cannons_core_tails_chunk_model_vertex_commands_01 = {
ASSET_cannons_core_tails_chunk_model_vertex_commands_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg36D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&cannons_core_tails_chunk_model_vertex_commands_01, cannons_core_tails_item_monitor_model2_polygons)
};

Sint16 cannons_core_tails_item_monitor_model1_polygons[178] = {
ASSET_lbl_36_data_86E38
};

CnkNormalStream14 cannons_core_tails_chunk_model_vertex_commands_02 = {
ASSET_cannons_core_tails_chunk_model_vertex_commands_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg36D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&cannons_core_tails_chunk_model_vertex_commands_02, cannons_core_tails_item_monitor_model1_polygons)
};

Sint16 cannons_core_tails_item_monitor_model0_polygons[218] = {
ASSET_lbl_36_data_87110
};

CnkNormalStream14 cannons_core_tails_chunk_model_vertex_commands_03 = {
ASSET_cannons_core_tails_chunk_model_vertex_commands_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg36D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&cannons_core_tails_chunk_model_vertex_commands_03, cannons_core_tails_item_monitor_model0_polygons)
};



#include "assets/stg30D/item_monitor_actions.inc"

#define ITEM_MONITOR_S32_PLAYER
#include "common/item_monitor.h"
#undef ITEM_MONITOR_S32_PLAYER

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *stg36_object_texture_groups_pointer_table_06[4] = {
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
