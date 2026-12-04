#include "assets/boss_bigbogyD/ring_pickup_mo.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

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

extern char king_boom_boo_itemp_10ring_label[];

char king_boom_boo_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char king_boom_boo_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME king_boom_boo_ring_pickup_models_texture_list_names[3] = {
#include "assets/boss_bigbogyD/king_boom_boo_ring_pickup_models_texture_list_names.inc"
    { king_boom_boo_ring_pickup_models_texture_list_names_fields_0(king_boom_boo_itemp_10ring_label) },
    { king_boom_boo_ring_pickup_models_texture_list_names_fields_1(king_boom_boo_sikake_01_128_label_2) },
    { king_boom_boo_ring_pickup_models_texture_list_names_fields_2(king_boom_boo_sikake_04_64_label_2) },
};

NJS_TEXLIST king_boom_boo_ring_pickup_models_texture_list = {
#include "assets/boss_bigbogyD/king_boom_boo_ring_pickup_models_texture_list.inc"
    king_boom_boo_ring_pickup_models_texture_list_fields_0(king_boom_boo_ring_pickup_models_texture_list_names)
};

Sint16 king_boom_boo_ring_pickup_models_chunk_model_1_polygon_list[76] = {
ASSET_king_boom_boo_ring_pickup_models_chunk_model_1_polygon_list
};

CnkNormalStream30 king_boom_boo_ring_pickup_models_vertex_list_1 = {
ASSET_king_boom_boo_ring_pickup_models_vertex_list_1
};

NJS_CNK_MODEL king_boom_boo_ring_pickup_models_chunk_model_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_ring_pickup_models_chunk_model_1.inc"
    king_boom_boo_ring_pickup_models_chunk_model_1_fields_0((Sint32*)&king_boom_boo_ring_pickup_models_vertex_list_1, king_boom_boo_ring_pickup_models_chunk_model_1_polygon_list)
};

Sint16 king_boom_boo_ring_pickup_models_chunk_model_2_polygon_list[178] = {
ASSET_king_boom_boo_ring_pickup_models_chunk_model_2_polygon_list
};

CnkNormalStream14 king_boom_boo_ring_pickup_models_vertex_list_2 = {
ASSET_king_boom_boo_ring_pickup_models_vertex_list_2
};

NJS_CNK_MODEL king_boom_boo_ring_pickup_models_chunk_model_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_ring_pickup_models_chunk_model_2.inc"
    king_boom_boo_ring_pickup_models_chunk_model_2_fields_0((Sint32*)&king_boom_boo_ring_pickup_models_vertex_list_2, king_boom_boo_ring_pickup_models_chunk_model_2_polygon_list)
};

Sint16 king_boom_boo_ring_pickup_models_chunk_model_3_polygon_list[218] = {
ASSET_king_boom_boo_ring_pickup_models_chunk_model_3_polygon_list
};

CnkNormalStream14 king_boom_boo_ring_pickup_models_vertex_list_3 = {
ASSET_king_boom_boo_ring_pickup_models_vertex_list_3
};

NJS_CNK_MODEL king_boom_boo_ring_pickup_models_chunk_model_3 = {
#include "assets/boss_bigbogyD/king_boom_boo_ring_pickup_models_chunk_model_3.inc"
    king_boom_boo_ring_pickup_models_chunk_model_3_fields_0((Sint32*)&king_boom_boo_ring_pickup_models_vertex_list_3, king_boom_boo_ring_pickup_models_chunk_model_3_polygon_list)
};

#include "assets/boss_bigbogyD/item_monitor_r.inc"

#include <common/item_monitor.h>

extern NJS_TEXLIST king_boom_boo_ring_pickup_models_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST flying_dog_snow_particle_settings_texture_list;

void GrantMonitorSpecialReward(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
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

CCL_INFO king_boom_boo_item_monitor_runtime_data_collision_shapes = {
ASSET_king_boom_boo_item_monitor_runtime_data_collision_shapes
};

NJS_TEXLIST *king_boom_boo_item_monitor_runtime_data_texture_lists[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_item_monitor_runtime_data_texture_lists.inc"
    king_boom_boo_item_monitor_runtime_data_texture_lists_fields_0(&king_boom_boo_ring_pickup_models_texture_list, &HUDItemIconTextures, &flying_dog_snow_particle_settings_texture_list),
};

Reward king_boom_boo_item_monitor_actions[11] = {
    { 8, GrantMonitorSpecialReward },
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

#define ITEM_MONITOR_WITH_CALLBACKS
#define ItemMonitorActions king_boom_boo_item_monitor_actions
#define ItemMonitorCollisionOffset king_boom_boo_item_monitor_dispatch_points
#define ItemMonitorCollision king_boom_boo_item_monitor_runtime_data_collision_shapes
#define ItemMonitorTextures king_boom_boo_ring_pickup_models_texture_list
#define ItemMonitorModel0 king_boom_boo_ring_pickup_models_chunk_model_3
#define ItemMonitorModel1 king_boom_boo_ring_pickup_models_chunk_model_2
#define ItemMonitorModel2 king_boom_boo_ring_pickup_models_chunk_model_1
#define ItemMonitorSpeedReward GrantMonitorSpecialReward
