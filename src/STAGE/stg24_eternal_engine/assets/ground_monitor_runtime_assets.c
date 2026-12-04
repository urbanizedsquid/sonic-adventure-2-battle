#include "assets/stg24D/ground_monitor_runtime_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/sonic/task.h"

#include "common/ground_monitor.h"

extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST eternal_engine_snow_textures_texture_list;
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern void GroundMonitorGrantSpecial(task *, s32);
extern void GroundMonitorGrantRing5(task *, s32);
extern void GroundMonitorGrantLife(task *, s32);
extern void GroundMonitorGrantRing10(task *, s32);
extern void GroundMonitorGrantRing20(task *, s32);
extern void GroundItemGrantBarrier(task *, s32);
extern void GroundItemGrantGrowth(task *, s32);
extern void GroundItemGrantMechHP12(task *, s32);
extern void GroundItemGrantThunderBarrier(task *, s32);
extern void GroundItemGrantNone(task *, s32);
extern void GroundItemGrantInvincibility(task *, s32);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *eternal_engine_ground_monitor_runtime_assets_texture_lists[6] = {
#include "assets/stg24D/eternal_engine_ground_monitor_runtime_assets_texture_lists.inc"
    eternal_engine_ground_monitor_runtime_assets_texture_lists_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &eternal_engine_snow_textures_texture_list, &shared_bombfire_model_texture_list),
};

GroundMonitorAction GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundItemGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundItemGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundItemGrantInvincibility },
};

#include "assets/stg24D/item_monitor_models.inc"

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
extern NJS_TEXLIST eternal_engine_snow_textures_texture_list;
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

char TextureNameItemp10ring[13] __attribute__((aligned(16))) = "itemp_10ring";

char eternal_engine_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

char eternal_engine_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eternal_engine_item_monitor_models_texture_names[3] = {
#include "assets/stg24D/eternal_engine_item_monitor_models_texture_names.inc"
    { eternal_engine_item_monitor_models_texture_names_fields_0(TextureNameItemp10ring) },
    { eternal_engine_item_monitor_models_texture_names_fields_1(eternal_engine_sikake_01_128_label_6) },
    { eternal_engine_item_monitor_models_texture_names_fields_2(eternal_engine_sikake_04_64_label_5) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg24D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(eternal_engine_item_monitor_models_texture_names)
};

Sint16 eternal_engine_item_monitor_models_signed_halfwords_1[76] = {
ASSET_eternal_engine_item_monitor_models_signed_halfwords_1
};

CnkNormalStream30 eternal_engine_item_monitor_models_vertex_list_1 = {
ASSET_eternal_engine_item_monitor_models_vertex_list_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg24D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32 *)&eternal_engine_item_monitor_models_vertex_list_1, eternal_engine_item_monitor_models_signed_halfwords_1)
};

Sint16 eternal_engine_item_monitor_models_signed_halfwords_2[178] = {
ASSET_eternal_engine_item_monitor_models_signed_halfwords_2
};

CnkNormalStream14 eternal_engine_item_monitor_models_vertex_list_2 = {
ASSET_eternal_engine_item_monitor_models_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg24D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32 *)&eternal_engine_item_monitor_models_vertex_list_2, eternal_engine_item_monitor_models_signed_halfwords_2)
};

Sint16 eternal_engine_item_monitor_models_signed_halfwords_3[218] = {
ASSET_eternal_engine_item_monitor_models_signed_halfwords_3
};

CnkNormalStream14 eternal_engine_item_monitor_models_vertex_list_3 = {
ASSET_eternal_engine_item_monitor_models_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg24D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32 *)&eternal_engine_item_monitor_models_vertex_list_3, eternal_engine_item_monitor_models_signed_halfwords_3)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *eternal_engine_item_monitor_models_texture_lists[4] = {
#include "assets/stg24D/eternal_engine_item_monitor_models_texture_lists.inc"
    eternal_engine_item_monitor_models_texture_lists_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &eternal_engine_snow_textures_texture_list),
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
