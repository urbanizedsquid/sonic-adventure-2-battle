#include "assets/boss_fdogD/ring_pickup_texture_names.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char flying_dog_itemp_10ring_label[] __attribute__((aligned(4))) = "itemp_10ring";
char flying_dog_sikake_01_128_label_1[] __attribute__((aligned(4))) = "sikake_01_128";
char flying_dog_sikake_04_64_label[] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME flying_dog_ring_pickup_texture_names[3] = {
    { flying_dog_itemp_10ring_label, 0, 0 },
    { flying_dog_sikake_01_128_label_1, 0, 0 },
    { flying_dog_sikake_04_64_label, 0, 0 },
};

NJS_TEXLIST itemMonitorBodyTextureList = { flying_dog_ring_pickup_texture_names, 3 };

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

Sint16 flying_dog_ring_pickup_texture_names_signed_halfwords_1[76] = {
ASSET_flying_dog_ring_pickup_texture_names_signed_halfwords_1
};

CnkNormalStream30 flying_dog_ring_pickup_texture_names_vertex_list_1 = {
ASSET_flying_dog_ring_pickup_texture_names_vertex_list_1
};

NJS_CNK_MODEL item_monitor_chunk_model_02 = {
#include "assets/boss_fdogD/shared_ring_pickup_texture_names_chunk_models_copy_1.inc"
    shared_ring_pickup_texture_names_chunk_models_copy_1_fields_0((Sint32*)&flying_dog_ring_pickup_texture_names_vertex_list_1, flying_dog_ring_pickup_texture_names_signed_halfwords_1)
};

Sint16 flying_dog_ring_pickup_texture_names_signed_halfwords_2[178] = {
ASSET_flying_dog_ring_pickup_texture_names_signed_halfwords_2
};

CnkNormalStream14 flying_dog_ring_pickup_texture_names_vertex_list_2 = {
ASSET_flying_dog_ring_pickup_texture_names_vertex_list_2
};

NJS_CNK_MODEL item_monitor_chunk_model_01 = {
#include "assets/boss_fdogD/shared_ring_pickup_texture_names_chunk_models_copy_2.inc"
    shared_ring_pickup_texture_names_chunk_models_copy_2_fields_0((Sint32*)&flying_dog_ring_pickup_texture_names_vertex_list_2, flying_dog_ring_pickup_texture_names_signed_halfwords_2)
};

Sint16 flying_dog_ring_pickup_texture_names_signed_halfwords_3[218] = {
ASSET_flying_dog_ring_pickup_texture_names_signed_halfwords_3
};

CnkNormalStream14 flying_dog_ring_pickup_texture_names_vertex_list_3 = {
ASSET_flying_dog_ring_pickup_texture_names_vertex_list_3
};

NJS_CNK_MODEL item_monitor_chunk_model_00 = {
#include "assets/boss_fdogD/shared_ring_pickup_texture_names_chunk_models_copy_3.inc"
    shared_ring_pickup_texture_names_chunk_models_copy_3_fields_0((Sint32*)&flying_dog_ring_pickup_texture_names_vertex_list_3, flying_dog_ring_pickup_texture_names_signed_halfwords_3)
};

#include "assets/boss_fdogD/item_monitor_runt.inc"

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

NJS_TEXLIST *flying_dog_item_monitor_runtime_data_texture_lists[4] = {
#include "assets/boss_fdogD/flying_dog_item_monitor_runtime_data_texture_lists.inc"
    flying_dog_item_monitor_runtime_data_texture_lists_fields_0(&itemMonitorBodyTextureList, &HUDItemIconTextures, &flying_dog_snow_particle_settings_texture_list),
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
