#include "assets/stg10D/ground_monitor_runtime_records.inc"

#include "common/ground_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

void GroundMonitorGrantSpecial(task *tp, s32 player);
void GroundMonitorGrantRing5(task *tp, s32 player);
void GroundMonitorGrantLife(task *tp, s32 player);
void GroundMonitorGrantRing10(task *tp, s32 player);
void GroundMonitorGrantRing20(task *tp, s32 player);
void GroundItemGrantBarrier(task *tp, s32 player);
void GroundItemGrantGrowth(task *tp, s32 player);
void GroundItemGrantMechHP12(task *tp, s32 player);
void GroundItemGrantThunderBarrier(task *tp, s32 player);
void GroundItemGrantNone(task *tp, s32 player);
void GroundItemGrantInvincibility(task *tp, s32 player);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *metal_harbor_ground_monitor_runtime_records_texture_lists[6] = {
#include "assets/stg10D/metal_harbor_ground_monitor_runtime_records_texture_lists.inc"
    metal_harbor_ground_monitor_runtime_records_texture_lists_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &SnowPuffTextureList, &shared_bombfire_model_texture_list),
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

#include "assets/stg10D/ground_monitor_runtime_records_collision.inc"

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
extern NJS_TEXLIST SnowPuffTextureList;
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

char metal_harbor_itemp_10ring_label_2[13] __attribute__((aligned(16))) = "itemp_10ring";

char metal_harbor_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char metal_harbor_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME metal_harbor_harbor_monitor_models_texture_names[3] = {
#include "assets/stg10D/metal_harbor_harbor_monitor_models_texture_names.inc"
    { metal_harbor_harbor_monitor_models_texture_names_fields_0(metal_harbor_itemp_10ring_label_2) },
    { metal_harbor_harbor_monitor_models_texture_names_fields_1(metal_harbor_sikake_01_128_label_5) },
    { metal_harbor_harbor_monitor_models_texture_names_fields_2(metal_harbor_sikake_04_64_label_5) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg10D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(metal_harbor_harbor_monitor_models_texture_names)
};

Sint16 metal_harbor_harbor_monitor_models_signed_halfwords_1[76] = {
ASSET_metal_harbor_harbor_monitor_models_signed_halfwords_1
};

CnkNormalStream30 metal_harbor_harbor_monitor_models_vertex_commands_1 = {
ASSET_metal_harbor_harbor_monitor_models_vertex_commands_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg10D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32 *)&metal_harbor_harbor_monitor_models_vertex_commands_1, metal_harbor_harbor_monitor_models_signed_halfwords_1)
};

Sint16 metal_harbor_harbor_monitor_models_signed_halfwords_2[178] = {
ASSET_metal_harbor_harbor_monitor_models_signed_halfwords_2
};

CnkNormalStream14 metal_harbor_harbor_monitor_models_vertex_commands_2 = {
ASSET_metal_harbor_harbor_monitor_models_vertex_commands_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg10D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32 *)&metal_harbor_harbor_monitor_models_vertex_commands_2, metal_harbor_harbor_monitor_models_signed_halfwords_2)
};

Sint16 metal_harbor_harbor_monitor_models_signed_halfwords_3[218] = {
ASSET_metal_harbor_harbor_monitor_models_signed_halfwords_3
};

CnkNormalStream14 metal_harbor_harbor_monitor_models_vertex_commands_3 = {
ASSET_metal_harbor_harbor_monitor_models_vertex_commands_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg10D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32 *)&metal_harbor_harbor_monitor_models_vertex_commands_3, metal_harbor_harbor_monitor_models_signed_halfwords_3)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *metal_harbor_harbor_monitor_models_texture_lists[4] = {
#include "assets/stg10D/metal_harbor_harbor_monitor_models_texture_lists.inc"
    metal_harbor_harbor_monitor_models_texture_lists_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &SnowPuffTextureList),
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
