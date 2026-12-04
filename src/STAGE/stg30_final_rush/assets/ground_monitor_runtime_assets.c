#include "assets/stg30D/ground_monitor_runtime_assets.inc"

#include "common/ground_monitor.h"

extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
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

NJS_TEXLIST *FinalRushGroundMonitorRuntimeTextureListPointers[6] = {
#include "assets/stg30D/FinalRushGroundMonitorRuntimeTextureListPointers.inc"
    FinalRushGroundMonitorRuntimeTextureListPointers_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &SnowPuffTextureList, &shared_bombfire_model_texture_list),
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

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";

char stg30_itemp_10ring_name[13] __attribute__((aligned(8))) = "itemp_10ring";

/* Stage30 bindings for the shared item-monitor textures and models. */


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
extern char stg30_itemp_10ring_name[13];
extern char stg30_sikake_01_128_name_01[14];
extern char stg30_sikake_04_64_name[13];
extern NJS_TEXNAME stg30_item_monitor_textures_pointer_table[3];
extern NJS_TEXLIST ItemMonitorTextures;
extern Sint16 final_rush_item_monitor_model2_polygon_stream[76];
extern CnkNormalStream30 final_rush_item_monitor_models_cnk_normal_stream30_records;
extern NJS_CNK_MODEL ItemMonitorModel2;
extern Sint16 final_rush_item_monitor_model1_polygon_stream[178];
extern CnkNormalStream14 final_rush_item_monitor_models_cnk_normal_stream14_records_1;
extern NJS_CNK_MODEL ItemMonitorModel1;
extern Sint16 final_rush_item_monitor_model0_polygon_stream[218];
extern CnkNormalStream14 final_rush_item_monitor_models_cnk_normal_stream14_records_2;
extern NJS_CNK_MODEL ItemMonitorModel0;

char stg30_sikake_01_128_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char stg30_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME stg30_item_monitor_textures_pointer_table[3] = {
#include "assets/stg03D/shared_item_monitor_models_texture_names.inc"
    { shared_item_monitor_models_texture_names_fields_0(stg30_itemp_10ring_name) },
    { shared_item_monitor_models_texture_names_fields_1(stg30_sikake_01_128_name_01) },
    { shared_item_monitor_models_texture_names_fields_2(stg30_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg03D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(stg30_item_monitor_textures_pointer_table)
};

Sint16 final_rush_item_monitor_model2_polygon_stream[76] = {
ASSET_shared_item_monitor_models_signed_halfwords_1
};

CnkNormalStream30 final_rush_item_monitor_models_cnk_normal_stream30_records = {
ASSET_shared_item_monitor_models_cnk_normal_stream30_records
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg03D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&final_rush_item_monitor_models_cnk_normal_stream30_records, final_rush_item_monitor_model2_polygon_stream)
};

Sint16 final_rush_item_monitor_model1_polygon_stream[178] = {
ASSET_shared_item_monitor_models_signed_halfwords_2
};

CnkNormalStream14 final_rush_item_monitor_models_cnk_normal_stream14_records_1 = {
ASSET_shared_item_monitor_models_cnk_normal_stream14_records_1
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg03D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&final_rush_item_monitor_models_cnk_normal_stream14_records_1, final_rush_item_monitor_model1_polygon_stream)
};

Sint16 final_rush_item_monitor_model0_polygon_stream[218] = {
ASSET_shared_item_monitor_models_signed_halfwords_3
};

CnkNormalStream14 final_rush_item_monitor_models_cnk_normal_stream14_records_2 = {
ASSET_shared_item_monitor_models_cnk_normal_stream14_records_2
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg03D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&final_rush_item_monitor_models_cnk_normal_stream14_records_2, final_rush_item_monitor_model0_polygon_stream)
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

NJS_TEXLIST *FinalRushItemMonitorActionsTextureListPointers[4] = {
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
