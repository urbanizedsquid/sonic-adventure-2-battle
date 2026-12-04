#ifdef STAGE_38_ITEM_MONITOR_MODELS_BINDINGS
#include "src/STAGE/shared/assets/collectible/monitors/ground_monitor_runtime_assets.inc"

#include "src/STAGE/shared/assets/collectible/monitors/item_growth_texture_name.inc"

/* Stage38 bindings for the shared item-monitor textures and models. */
#define shared_item_monitor_models_sikake_01_128_texture_name stg38_sikake_01_128_name_02
#define shared_item_monitor_models_sikake_04_64_texture_name stg38_sikake_04_64_name
#define shared_item_monitor_models_texture_names stg38_item_monitor_textures_pointer_table
#define shared_item_monitor_models_signed_halfwords_1 cannons_core_knuckles_item_monitor_model2_polygon_stream
#define shared_item_monitor_models_cnk_normal_stream30_records cannons_core_knuckles_item_monitor_models_cnk_normal_stream30_records
#define shared_item_monitor_models_signed_halfwords_2 cannons_core_knuckles_item_monitor_model1_polygon_stream
#define shared_item_monitor_models_cnk_normal_stream14_records_1 cannons_core_knuckles_item_monitor_models_cnk_normal_stream14_records_1
#define shared_item_monitor_models_signed_halfwords_3 cannons_core_knuckles_item_monitor_model0_polygon_stream
#define shared_item_monitor_models_cnk_normal_stream14_records_2 cannons_core_knuckles_item_monitor_models_cnk_normal_stream14_records_2
#define city_escape_itemp_10ring_texture_name stg38_itemp_10ring_name
#endif

#include "assets/stg13D/item_monitor_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14)==348)?1:-1];
extern char city_escape_itemp_10ring_texture_name[13];
extern char shared_item_monitor_models_sikake_01_128_texture_name[14];
extern char shared_item_monitor_models_sikake_04_64_texture_name[13];
extern NJS_TEXNAME shared_item_monitor_models_texture_names[3];
extern NJS_TEXLIST ItemMonitorTextures;
extern Sint16 shared_item_monitor_models_signed_halfwords_1[76];
extern CnkNormalStream30 shared_item_monitor_models_cnk_normal_stream30_records;
extern NJS_CNK_MODEL ItemMonitorModel2;
extern Sint16 shared_item_monitor_models_signed_halfwords_2[178];
extern CnkNormalStream14 shared_item_monitor_models_cnk_normal_stream14_records_1;
extern NJS_CNK_MODEL ItemMonitorModel1;
extern Sint16 shared_item_monitor_models_signed_halfwords_3[218];
extern CnkNormalStream14 shared_item_monitor_models_cnk_normal_stream14_records_2;
extern NJS_CNK_MODEL ItemMonitorModel0;

char shared_item_monitor_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_item_monitor_models_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME shared_item_monitor_models_texture_names[3] = {
#include "assets/stg03D/shared_item_monitor_models_texture_names.inc"
    { shared_item_monitor_models_texture_names_fields_0(city_escape_itemp_10ring_texture_name) },
    { shared_item_monitor_models_texture_names_fields_1(shared_item_monitor_models_sikake_01_128_texture_name) },
    { shared_item_monitor_models_texture_names_fields_2(shared_item_monitor_models_sikake_04_64_texture_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg03D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(shared_item_monitor_models_texture_names)
};

Sint16 shared_item_monitor_models_signed_halfwords_1[76] = {
ASSET_shared_item_monitor_models_signed_halfwords_1
};

CnkNormalStream30 shared_item_monitor_models_cnk_normal_stream30_records = {
ASSET_shared_item_monitor_models_cnk_normal_stream30_records
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg03D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&shared_item_monitor_models_cnk_normal_stream30_records, shared_item_monitor_models_signed_halfwords_1)
};

Sint16 shared_item_monitor_models_signed_halfwords_2[178] = {
ASSET_shared_item_monitor_models_signed_halfwords_2
};

CnkNormalStream14 shared_item_monitor_models_cnk_normal_stream14_records_1 = {
ASSET_shared_item_monitor_models_cnk_normal_stream14_records_1
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg03D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&shared_item_monitor_models_cnk_normal_stream14_records_1, shared_item_monitor_models_signed_halfwords_2)
};

Sint16 shared_item_monitor_models_signed_halfwords_3[218] = {
ASSET_shared_item_monitor_models_signed_halfwords_3
};

CnkNormalStream14 shared_item_monitor_models_cnk_normal_stream14_records_2 = {
ASSET_shared_item_monitor_models_cnk_normal_stream14_records_2
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg03D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&shared_item_monitor_models_cnk_normal_stream14_records_2, shared_item_monitor_models_signed_halfwords_3)
};

#ifdef STAGE_38_ITEM_MONITOR_MODELS_BINDINGS

#include "assets/stg38D/itemmonitorcollision.inc"

#define ITEM_MONITOR_S32_PLAYER
#include "common/item_monitor.h"
#undef ITEM_MONITOR_S32_PLAYER

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *CannonsCoreKnucklesItemMonitorActionsTextureListPointers[4] = {
#include "assets/stg38D/CannonsCoreKnucklesItemMonitorActionsTextureListPointers.inc"
    CannonsCoreKnucklesItemMonitorActionsTextureListPointers_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &SnowPuffTextureList),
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
#endif

#if defined(ORIGINAL_STAGE_MODEL_BANK_ITEM_MONITOR_LOST_COLONY)
#ifdef ORIGINAL_STAGE_MODEL_BANK_ITEM_MONITOR_LOST_COLONY
#define ITEM_MONITOR_LOST_COLONY_BINDINGS
#endif
#include "src/OBJECT/shared/assets/collectible/monitors/item_monitor_actions_bindings.inc"
#ifdef ORIGINAL_STAGE_MODEL_BANK_ITEM_MONITOR_LOST_COLONY
#undef ITEM_MONITOR_LOST_COLONY_BINDINGS
#endif
#endif

#if defined(ORIGINAL_STAGE_MODEL_BANK_ITEM_MONITOR_CANNONS_CORE_EGGMAN)
#include "assets/stg35D/item_monitor_runtime_data.inc"

#include <common/item_monitor.h>

#include <common/item_monitor_assets.h>
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST cannons_core_eggman_snow_particle_texture_list;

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

NJS_TEXLIST *cannons_core_eggman_item_monitor_runtime_texture_list_table[4] = {
#include "assets/stg35D/cannons_core_eggman_item_monitor_runtime_texture_list_table.inc"
    cannons_core_eggman_item_monitor_runtime_texture_list_table_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &cannons_core_eggman_snow_particle_texture_list),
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
#endif
