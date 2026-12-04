#include "assets/stg17D/sikake_01_04_chunk_models.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

#include <OBJECT/chunk_geometry.h>




size_assert(CnkNormalVertex, 24);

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


extern char mission_street_sikake_01_128_label_2[14];
extern char mission_street_sikake_04_64_label_2[13];
extern NJS_TEXNAME mission_street_sikake_01_04_chunk_models_texture_names[3];
#include <common/item_monitor.h>
extern Sint16 mission_street_sikake_01_04_chunk_models_signed_halfwords_1[76];
extern CnkNormalStream30 mission_street_sikake_01_04_chunk_models_vertex_list_1;

extern Sint16 mission_street_sikake_01_04_chunk_models_signed_halfwords_2[178];
extern CnkNormalStream14 mission_street_sikake_01_04_chunk_models_vertex_list_2;

extern Sint16 mission_street_sikake_01_04_chunk_models_signed_halfwords_3[218];
extern CnkNormalStream14 mission_street_sikake_01_04_chunk_models_vertex_list_3;

char mission_street_itemp_10ring_label_2[13] __attribute__((aligned(4))) = "itemp_10ring";

char mission_street_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char mission_street_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME mission_street_sikake_01_04_chunk_models_texture_names[3] = {
#include "assets/stg17D/mission_street_sikake_01_04_chunk_models_texture_names.inc"
    { mission_street_sikake_01_04_chunk_models_texture_names_fields_0(mission_street_itemp_10ring_label_2) },
    { mission_street_sikake_01_04_chunk_models_texture_names_fields_1(mission_street_sikake_01_128_label_2) },
    { mission_street_sikake_01_04_chunk_models_texture_names_fields_2(mission_street_sikake_04_64_label_2) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg17D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(mission_street_sikake_01_04_chunk_models_texture_names)
};

Sint16 mission_street_sikake_01_04_chunk_models_signed_halfwords_1[76] = {
ASSET_mission_street_sikake_01_04_chunk_models_signed_halfwords_1
};

CnkNormalStream30 mission_street_sikake_01_04_chunk_models_vertex_list_1 = {
ASSET_mission_street_sikake_01_04_chunk_models_vertex_list_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg17D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&mission_street_sikake_01_04_chunk_models_vertex_list_1, mission_street_sikake_01_04_chunk_models_signed_halfwords_1)
};

Sint16 mission_street_sikake_01_04_chunk_models_signed_halfwords_2[178] = {
ASSET_mission_street_sikake_01_04_chunk_models_signed_halfwords_2
};

CnkNormalStream14 mission_street_sikake_01_04_chunk_models_vertex_list_2 = {
ASSET_mission_street_sikake_01_04_chunk_models_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg17D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&mission_street_sikake_01_04_chunk_models_vertex_list_2, mission_street_sikake_01_04_chunk_models_signed_halfwords_2)
};

Sint16 mission_street_sikake_01_04_chunk_models_signed_halfwords_3[218] = {
ASSET_mission_street_sikake_01_04_chunk_models_signed_halfwords_3
};

CnkNormalStream14 mission_street_sikake_01_04_chunk_models_vertex_list_3 = {
ASSET_mission_street_sikake_01_04_chunk_models_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg17D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&mission_street_sikake_01_04_chunk_models_vertex_list_3, mission_street_sikake_01_04_chunk_models_signed_halfwords_3)
};

#include "assets/stg17D/itemmonitorcollision.inc"

#include "common/item_monitor.h"
#undef ITEM_MONITOR_S32_PLAYER

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST mission_street_snow_particle_texture_lists;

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

NJS_TEXLIST *mission_street_item_monitor_runtime_data_texture_lists[4] = {
#include "assets/stg17D/mission_street_item_monitor_runtime_data_texture_lists.inc"
    mission_street_item_monitor_runtime_data_texture_lists_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &mission_street_snow_particle_texture_lists),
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
