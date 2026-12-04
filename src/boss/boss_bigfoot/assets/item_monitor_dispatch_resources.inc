#include "assets/boss_bigfootD/sikake_01_04_m.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
extern char big_foot_itemp_10ring_label_2[13];
extern char big_foot_sikake_01_128_label_4[14];
extern char big_foot_sikake_04_64_label_3[13];
extern NJS_TEXNAME big_foot_sikake_01_04_models_texture_list_names[3];
extern NJS_TEXLIST big_foot_sikake_01_04_models_texture_list;
extern Sint16 big_foot_sikake_01_04_models_chunk_model_1_polygon_list[76];
extern CnkNormalStream30 big_foot_sikake_01_04_models_vertex_list_1;
extern NJS_CNK_MODEL big_foot_sikake_01_04_models_chunk_model_1;
extern Sint16 big_foot_sikake_01_04_models_chunk_model_2_polygon_list[178];
extern CnkNormalStream14 big_foot_sikake_01_04_models_vertex_list_2;
extern NJS_CNK_MODEL big_foot_sikake_01_04_models_chunk_model_2;
extern Sint16 big_foot_sikake_01_04_models_chunk_model_3_polygon_list[218];
extern CnkNormalStream14 big_foot_sikake_01_04_models_vertex_list_3;
extern NJS_CNK_MODEL big_foot_sikake_01_04_models_chunk_model_3;

char big_foot_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

char big_foot_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME big_foot_sikake_01_04_models_texture_list_names[3] = {
#include "assets/boss_bigfootD/big_foot_sikake_01_04_models_texture_list_names.inc"
    { big_foot_sikake_01_04_models_texture_list_names_fields_0(big_foot_itemp_10ring_label_2) },
    { big_foot_sikake_01_04_models_texture_list_names_fields_1(big_foot_sikake_01_128_label_4) },
    { big_foot_sikake_01_04_models_texture_list_names_fields_2(big_foot_sikake_04_64_label_3) },
};

NJS_TEXLIST big_foot_sikake_01_04_models_texture_list = {
#include "assets/boss_bigfootD/big_foot_sikake_01_04_models_texture_list.inc"
    big_foot_sikake_01_04_models_texture_list_fields_0(big_foot_sikake_01_04_models_texture_list_names)
};

Sint16 big_foot_sikake_01_04_models_chunk_model_1_polygon_list[76] = {
ASSET_big_foot_sikake_01_04_models_chunk_model_1_polygon_list
};

CnkNormalStream30 big_foot_sikake_01_04_models_vertex_list_1 = {
ASSET_big_foot_sikake_01_04_models_vertex_list_1
};

NJS_CNK_MODEL big_foot_sikake_01_04_models_chunk_model_1 = {
#include "assets/boss_bigfootD/big_foot_sikake_01_04_models_chunk_model_1.inc"
    big_foot_sikake_01_04_models_chunk_model_1_fields_0((Sint32*)&big_foot_sikake_01_04_models_vertex_list_1, big_foot_sikake_01_04_models_chunk_model_1_polygon_list)
};

Sint16 big_foot_sikake_01_04_models_chunk_model_2_polygon_list[178] = {
ASSET_big_foot_sikake_01_04_models_chunk_model_2_polygon_list
};

CnkNormalStream14 big_foot_sikake_01_04_models_vertex_list_2 = {
ASSET_big_foot_sikake_01_04_models_vertex_list_2
};

NJS_CNK_MODEL big_foot_sikake_01_04_models_chunk_model_2 = {
#include "assets/boss_bigfootD/big_foot_sikake_01_04_models_chunk_model_2.inc"
    big_foot_sikake_01_04_models_chunk_model_2_fields_0((Sint32*)&big_foot_sikake_01_04_models_vertex_list_2, big_foot_sikake_01_04_models_chunk_model_2_polygon_list)
};

Sint16 big_foot_sikake_01_04_models_chunk_model_3_polygon_list[218] = {
ASSET_big_foot_sikake_01_04_models_chunk_model_3_polygon_list
};

CnkNormalStream14 big_foot_sikake_01_04_models_vertex_list_3 = {
ASSET_big_foot_sikake_01_04_models_vertex_list_3
};

NJS_CNK_MODEL big_foot_sikake_01_04_models_chunk_model_3 = {
#include "assets/boss_bigfootD/big_foot_sikake_01_04_models_chunk_model_3.inc"
    big_foot_sikake_01_04_models_chunk_model_3_fields_0((Sint32*)&big_foot_sikake_01_04_models_vertex_list_3, big_foot_sikake_01_04_models_chunk_model_3_polygon_list)
};

#include "assets/boss_bigfootD/item_monitor_r.inc"

#include <common/item_monitor.h>

extern NJS_TEXLIST big_foot_sikake_01_04_models_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST big_foot_snow_particle_settings_texture_lists;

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

CCL_INFO big_foot_item_monitor_runtime_data_collision_shapes = {
ASSET_big_foot_item_monitor_runtime_data_collision_shapes
};

NJS_TEXLIST *big_foot_item_monitor_runtime_data_texture_lists[4] = {
#include "assets/boss_bigfootD/big_foot_item_monitor_runtime_data_texture_lists.inc"
    big_foot_item_monitor_runtime_data_texture_lists_fields_0(&big_foot_sikake_01_04_models_texture_list, &HUDItemIconTextures, &big_foot_snow_particle_settings_texture_lists),
};

Reward big_foot_item_monitor_actions[11] = {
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
#define ItemMonitorActions big_foot_item_monitor_actions
#define ItemMonitorCollisionOffset big_foot_item_monitor_dispatch_points
#define ItemMonitorCollision big_foot_item_monitor_runtime_data_collision_shapes
#define ItemMonitorTextures big_foot_sikake_01_04_models_texture_list
#define ItemMonitorModel0 big_foot_sikake_01_04_models_chunk_model_3
#define ItemMonitorModel1 big_foot_sikake_01_04_models_chunk_model_2
#define ItemMonitorModel2 big_foot_sikake_01_04_models_chunk_model_1
#define ItemMonitorSpeedReward GrantMonitorSpecialReward
