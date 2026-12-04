/* Pumpkin Hill texture bindings for the shared Ground Monitor data. */


#include "assets/boss_fdogD/ground_monitor_runtime_data.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST shared_ground_monitor_reward_models_texture_lists;
extern NJS_TEXLIST pumpkin_hill_snow_and_splash_particles_texture_list_2;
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

NJS_TEXLIST *pumpkin_hill_ground_monitor_runtime_data_texture_list_table[6] = {
#include "assets/boss_fdogD/flying_dog_ground_monitor_runtime_data_texture_lists.inc"
    flying_dog_ground_monitor_runtime_data_texture_lists_fields_0(&ProximityRewardTextures, &shared_ground_monitor_reward_models_texture_lists, &HUDItemIconTextures, &pumpkin_hill_snow_and_splash_particles_texture_list_2, &shared_bombfire_model_texture_list),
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


#include "assets/stg05D/item_monitor_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/item_monitor.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;

extern void GroundMonitorGiveInvincibilityAndScore(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveBarrierAndScore(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveThunderBarrierAndScore(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantGrowth(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantMechHP12(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantNone(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST pumpkin_hill_snow_and_splash_particles_texture_list_2;
extern void ItemMonitorGrantLife(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing10(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing20(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing5(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantSpecial(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern NJS_TEXLIST pumpkin_hill_snow_and_splash_particles_texture_list_2;

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";

char pumpkin_hill_itemp_10ring_label_2[13] __attribute__((aligned(16))) = "itemp_10ring";

char pumpkin_hill_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char pumpkin_hill_sikake_04_64_label_4[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME pumpkin_hill_item_monitor_models_texture_names[3] = {
#include "assets/stg05D/pumpkin_hill_item_monitor_models_texture_names.inc"
    { pumpkin_hill_item_monitor_models_texture_names_fields_0(pumpkin_hill_itemp_10ring_label_2) },
    { pumpkin_hill_item_monitor_models_texture_names_fields_1(pumpkin_hill_sikake_01_128_label_5) },
    { pumpkin_hill_item_monitor_models_texture_names_fields_2(pumpkin_hill_sikake_04_64_label_4) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg05D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(pumpkin_hill_item_monitor_models_texture_names)
};

Sint16 pumpkin_hill_item_monitor_models_signed_halfwords_1[75] = {
ASSET_pumpkin_hill_item_monitor_models_signed_halfwords_1
};

CnkNormalStream30 pumpkin_hill_item_monitor_models_vertex_list_1 = {
ASSET_pumpkin_hill_item_monitor_models_vertex_list_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg05D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&pumpkin_hill_item_monitor_models_vertex_list_1, pumpkin_hill_item_monitor_models_signed_halfwords_1)
};

Sint16 pumpkin_hill_item_monitor_models_signed_halfwords_2[178] = {
ASSET_pumpkin_hill_item_monitor_models_signed_halfwords_2
};

CnkNormalStream14 pumpkin_hill_item_monitor_models_vertex_list_2 = {
ASSET_pumpkin_hill_item_monitor_models_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg05D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&pumpkin_hill_item_monitor_models_vertex_list_2, pumpkin_hill_item_monitor_models_signed_halfwords_2)
};

Sint16 pumpkin_hill_item_monitor_models_signed_halfwords_3[217] = {
ASSET_pumpkin_hill_item_monitor_models_signed_halfwords_3
};

CnkNormalStream14 pumpkin_hill_item_monitor_models_vertex_list_3 = {
ASSET_pumpkin_hill_item_monitor_models_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg05D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&pumpkin_hill_item_monitor_models_vertex_list_3, pumpkin_hill_item_monitor_models_signed_halfwords_3)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *pumpkin_hill_item_monitor_models_texture_lists[4] = {
#include "assets/stg05D/pumpkin_hill_item_monitor_models_texture_lists.inc"
    pumpkin_hill_item_monitor_models_texture_lists_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &pumpkin_hill_snow_and_splash_particles_texture_list_2),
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
