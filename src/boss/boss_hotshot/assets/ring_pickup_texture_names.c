#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#define hot_shot_itemp_10ring_label_2 boss_last1_ring_pickup_texture_names_itemp_10ring_name
#define hot_shot_sikake_01_128_label_2 boss_last1_ring_pickup_texture_names_sikake_01_128_name
#define hot_shot_sikake_04_64_label_2 boss_last1_ring_pickup_texture_names_sikake_04_64_name
#define hot_shot_ring_pickup_texture_names boss_last1_ring_pickup_texture_names_texture_names
#define hot_shot_ring_pickup_texture_names_fields_0 boss_last1_ring_pickup_texture_names_texture_names_fields_0
#define hot_shot_ring_pickup_texture_names_fields_1 boss_last1_ring_pickup_texture_names_texture_names_fields_1
#define hot_shot_ring_pickup_texture_names_fields_2 boss_last1_ring_pickup_texture_names_texture_names_fields_2
#define hot_shot_ring_pickup_texture_names_signed_halfwords_1 item_monitor_chunk_polygon_list_02
#define ASSET_hot_shot_ring_pickup_texture_names_signed_halfwords_1 ASSET_lbl_86_data_BEA8C
#define hot_shot_item_monitor_chunk_models_vertex_commands_1 boss_last1_ring_pickup_texture_names_vertices_01
#define ASSET_hot_shot_item_monitor_chunk_models_vertex_commands_1 ASSET_boss_last1_ring_pickup_texture_names_vertices_01
#define hot_shot_ring_pickup_texture_names_signed_halfwords_2 item_monitor_chunk_polygon_list_01
#define ASSET_hot_shot_ring_pickup_texture_names_signed_halfwords_2 ASSET_lbl_86_data_BEE18
#define hot_shot_item_monitor_chunk_models_vertex_commands_2 boss_last1_ring_pickup_texture_names_vertices_02
#define ASSET_hot_shot_item_monitor_chunk_models_vertex_commands_2 ASSET_boss_last1_ring_pickup_texture_names_vertices_02
#define hot_shot_ring_pickup_texture_names_signed_halfwords_3 item_monitor_chunk_polygon_list_00
#define ASSET_hot_shot_ring_pickup_texture_names_signed_halfwords_3 ASSET_lbl_86_data_BF0F0
#define hot_shot_item_monitor_chunk_models_vertex_commands_3 boss_last1_ring_pickup_texture_names_vertices_03
#define ASSET_hot_shot_item_monitor_chunk_models_vertex_commands_3 ASSET_boss_last1_ring_pickup_texture_names_vertices_03
#define flying_dog_snow_particle_settings_texture_list boss_last1_snow_textures_texture_list
#define hot_shot_item_monitor_runtime_data_texture_lists boss_last1_item_monitor_runtime_texture_list_table
#define hot_shot_item_monitor_runtime_data_texture_lists_fields_0 boss_last1_item_monitor_runtime_texture_list_table_fields_0
#endif

#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#include "assets/boss_last1D/ring_pickup_texture_names.inc"
#else
#include "assets/boss_hotshotD/ring_pickup_texture_names.inc"
#endif

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#include "OBJECT/chunk_geometry.h"
#else

#endif
char hot_shot_itemp_10ring_label_2[] __attribute__((aligned(4))) = "itemp_10ring";
char hot_shot_sikake_01_128_label_2[] __attribute__((aligned(4))) = "sikake_01_128";
char hot_shot_sikake_04_64_label_2[] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME hot_shot_ring_pickup_texture_names[3] = {
#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#include "assets/boss_last1D/boss_last1_ring_pickup_texture_names_texture_names.inc"
#else
#include "assets/boss_hotshotD/hot_shot_ring_pickup_texture_names.inc"
#endif
    { hot_shot_ring_pickup_texture_names_fields_0(hot_shot_itemp_10ring_label_2) },
    { hot_shot_ring_pickup_texture_names_fields_1(hot_shot_sikake_01_128_label_2) },
    { hot_shot_ring_pickup_texture_names_fields_2(hot_shot_sikake_04_64_label_2) },
};

NJS_TEXLIST itemMonitorBodyTextureList = {
#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#include "assets/boss_last1D/shared_ring_pickup_texture_names_texture_lists_copy.inc"
#else
#include "assets/boss_hotshotD/shared_ring_pickup_texture_names_texture_lists_copy.inc"
#endif
    shared_ring_pickup_texture_names_texture_lists_copy_fields_0(hot_shot_ring_pickup_texture_names)
};

#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#else
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#else
size_assert(CnkNormalStream30, 732);
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
size_assert(CnkNormalStream30, 732);
#else

#endif
Sint16 hot_shot_ring_pickup_texture_names_signed_halfwords_1[76] = {
ASSET_hot_shot_ring_pickup_texture_names_signed_halfwords_1
};

CnkNormalStream30 hot_shot_item_monitor_chunk_models_vertex_commands_1 = {
ASSET_hot_shot_item_monitor_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL item_monitor_chunk_model_02 = {
#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#include "assets/boss_last1D/shared_ring_pickup_texture_names_chunk_models_copy_1.inc"
#else
#include "assets/boss_hotshotD/shared_ring_pickup_texture_names_chunk_models_copy_1.inc"
#endif
    shared_ring_pickup_texture_names_chunk_models_copy_1_fields_0((Sint32*)&hot_shot_item_monitor_chunk_models_vertex_commands_1, hot_shot_ring_pickup_texture_names_signed_halfwords_1)
};

Sint16 hot_shot_ring_pickup_texture_names_signed_halfwords_2[178] = {
ASSET_hot_shot_ring_pickup_texture_names_signed_halfwords_2
};

CnkNormalStream14 hot_shot_item_monitor_chunk_models_vertex_commands_2 = {
ASSET_hot_shot_item_monitor_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL item_monitor_chunk_model_01 = {
#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#include "assets/boss_last1D/shared_ring_pickup_texture_names_chunk_models_copy_2.inc"
#else
#include "assets/boss_hotshotD/shared_ring_pickup_texture_names_chunk_models_copy_2.inc"
#endif
    shared_ring_pickup_texture_names_chunk_models_copy_2_fields_0((Sint32*)&hot_shot_item_monitor_chunk_models_vertex_commands_2, hot_shot_ring_pickup_texture_names_signed_halfwords_2)
};

Sint16 hot_shot_ring_pickup_texture_names_signed_halfwords_3[218] = {
ASSET_hot_shot_ring_pickup_texture_names_signed_halfwords_3
};

CnkNormalStream14 hot_shot_item_monitor_chunk_models_vertex_commands_3 = {
ASSET_hot_shot_item_monitor_chunk_models_vertex_commands_3
};

NJS_CNK_MODEL item_monitor_chunk_model_00 = {
#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#include "assets/boss_last1D/shared_ring_pickup_texture_names_chunk_models_copy_3.inc"
#else
#include "assets/boss_hotshotD/shared_ring_pickup_texture_names_chunk_models_copy_3.inc"
#endif
    shared_ring_pickup_texture_names_chunk_models_copy_3_fields_0((Sint32*)&hot_shot_item_monitor_chunk_models_vertex_commands_3, hot_shot_ring_pickup_texture_names_signed_halfwords_3)
};

#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#include "assets/boss_last1D/item_monitor_run.inc"
#else
#include "assets/boss_hotshotD/item_monitor_r.inc"
#endif

#include <common/item_monitor.h>

extern NJS_TEXLIST itemMonitorBodyTextureList;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST flying_dog_snow_particle_settings_texture_list;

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

CCL_INFO shared_item_monitor_runtime_data_collision_shapes_copy = {
ASSET_shared_item_monitor_runtime_data_collision_shapes_copy
};

NJS_TEXLIST *hot_shot_item_monitor_runtime_data_texture_lists[4] = {
#if defined(BOSS_BOSS_BIOLIZARD_RING_PICKUP_TEXTURE_NAMES_VARIANT)
#include "assets/boss_last1D/boss_last1_item_monitor_runtime_texture_list_table.inc"
#else
#include "assets/boss_hotshotD/hot_shot_item_monitor_runtime_data_texture_lists.inc"
#endif
    hot_shot_item_monitor_runtime_data_texture_lists_fields_0(&itemMonitorBodyTextureList, &HUDItemIconTextures, &flying_dog_snow_particle_settings_texture_list),
};

Reward shared_item_monitor_runtime_data_reward_records[11] = {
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
