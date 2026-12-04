#include "assets/stg56D/monitor_model_and_reward_resources.inc"

/* Pickup textures and model geometry. */
/* SDK asset/config records; unknown historical names retain original labels. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <STAGE/eternal_engine_2p/model_rendering.h>
#include <STAGE/eternal_engine_2p/item_icons.h>
#include <STAGE/eternal_engine_2p/item_monitors.h>

size_assert(StageRewardAction, 8);

/* The native dispatcher supplies both the task and player arguments. */
typedef void (*StageRewardGrant)(task *, int);
extern NJS_TEXLIST eternal_engine_2p_prop_model_catalog_texture_list_02;
extern NJS_TEXLIST eternal_engine_2p_monitor_collision_and_rewards_texture_list;
CCL_INFO eternal_engine_2p_monitor_model_and_reward_collision_shapes_01[2] = {
ASSET_eternal_engine_2p_monitor_model_and_reward_collision_shapes_01
};
CCL_INFO EternalEngine2pGroundMonitorBrokenCollision[2] = {
ASSET_EternalEngine2pGroundMonitorBrokenCollision
};
NJS_TEXLIST *eternal_engine_2p_monitor_model_and_reward_texture_list_table[6] = {
    eternal_engine_2p_prop_model_catalog_texture_list_table_02,
    &eternal_engine_2p_prop_model_catalog_texture_list_02, &EternalEngine2pHuditemIconTextures,
    &eternal_engine_2p_monitor_collision_and_rewards_texture_list, &shared_bombfire_model_texture_list,
    NULL
};
StageRewardAction eternal_engine_2p_monitor_model_and_reward_stage_reward_action_values[11] = {
    { 8, GroundMonitorGrantSpeedUp },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundMonitorGrantBarrier },
    { 4, (StageRewardGrant)GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundMonitorGrantThunderBarrier },
    { 7, (StageRewardGrant)GroundItemGrantNone },
    { 9, GroundMonitorGrantInvincibility },
};
u8 eternal_engine_2p_monitor_model_and_reward_byte_values[11] = {
ASSET_eternal_engine_2p_monitor_model_and_reward_byte_values
};

/* Actual next contiguous asset declarations; original first string is8-aligned. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include <OBJECT/chunk_geometry.h>
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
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
extern char eternal_engine_2p_monitor_model_and_reward_itemp_10ring_name[13];
extern char eternal_engine_2p_monitor_model_and_reward_sikake_01_128_name[14];
extern char eternal_engine_2p_monitor_model_and_reward_sikake_04_64_name[13];
extern NJS_TEXNAME eternal_engine_2p_monitor_model_and_reward_texture_names[3];

extern Sint16 eternal_engine_2p_monitor_model_and_reward_model_table_polygons[76];
extern CnkNormalStream30 eternal_engine_2p_monitor_model_and_reward_vertices_01;
extern Sint16 eternal_engine_2p_monitor_model_and_reward_model_01_polygons[178];
extern CnkNormalStream14 eternal_engine_2p_monitor_model_and_reward_01_vertices;

extern Sint16 eternal_engine_2p_monitor_model_and_reward_model_02_polygons[218];
extern CnkNormalStream14 eternal_engine_2p_monitor_model_and_reward_02_vertices;

char eternal_engine_2p_monitor_model_and_reward_itemp_10ring_name[13] __attribute__((aligned(8))) = "itemp_10ring";

char eternal_engine_2p_monitor_model_and_reward_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char eternal_engine_2p_monitor_model_and_reward_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eternal_engine_2p_monitor_model_and_reward_texture_names[3] = {
#include "assets/stg56D/eternal_engine_2p_monitor_model_and_reward_texture_names.inc"
    { eternal_engine_2p_monitor_model_and_reward_texture_names_fields_0(eternal_engine_2p_monitor_model_and_reward_itemp_10ring_name) },
    { eternal_engine_2p_monitor_model_and_reward_texture_names_fields_1(eternal_engine_2p_monitor_model_and_reward_sikake_01_128_name) },
    { eternal_engine_2p_monitor_model_and_reward_texture_names_fields_2(eternal_engine_2p_monitor_model_and_reward_sikake_04_64_name) },
};

NJS_TEXLIST eternal_engine_2p_monitor_model_and_reward_texture_list = {
#include "assets/stg56D/eternal_engine_2p_monitor_model_and_reward_texture_list.inc"
    eternal_engine_2p_monitor_model_and_reward_texture_list_fields_0(eternal_engine_2p_monitor_model_and_reward_texture_names)
};

Sint16 eternal_engine_2p_monitor_model_and_reward_model_table_polygons[76] = {
ASSET_eternal_engine_2p_monitor_model_and_reward_model_table_polygons
};

CnkNormalStream30 eternal_engine_2p_monitor_model_and_reward_vertices_01 = {
ASSET_eternal_engine_2p_monitor_model_and_reward_vertices_01
};

NJS_CNK_MODEL eternal_engine_2p_monitor_model_and_reward_model_table[1] = {
#include "assets/stg56D/eternal_engine_2p_monitor_model_and_reward_model_table.inc"
    { eternal_engine_2p_monitor_model_and_reward_model_table_fields_0((Sint32*)&eternal_engine_2p_monitor_model_and_reward_vertices_01, eternal_engine_2p_monitor_model_and_reward_model_table_polygons) },
};

Sint16 eternal_engine_2p_monitor_model_and_reward_model_01_polygons[178] = {
ASSET_eternal_engine_2p_monitor_model_and_reward_model_01_polygons
};

CnkNormalStream14 eternal_engine_2p_monitor_model_and_reward_01_vertices = {
ASSET_eternal_engine_2p_monitor_model_and_reward_01_vertices
};

NJS_CNK_MODEL eternal_engine_2p_monitor_model_and_reward_model_01 = {
#include "assets/stg56D/eternal_engine_2p_monitor_model_and_reward_model_01.inc"
    eternal_engine_2p_monitor_model_and_reward_model_01_fields_0((Sint32*)&eternal_engine_2p_monitor_model_and_reward_01_vertices, eternal_engine_2p_monitor_model_and_reward_model_01_polygons)
};

Sint16 eternal_engine_2p_monitor_model_and_reward_model_02_polygons[218] = {
ASSET_eternal_engine_2p_monitor_model_and_reward_model_02_polygons
};

CnkNormalStream14 eternal_engine_2p_monitor_model_and_reward_02_vertices = {
ASSET_eternal_engine_2p_monitor_model_and_reward_02_vertices
};

NJS_CNK_MODEL eternal_engine_2p_monitor_model_and_reward_model_02 = {
#include "assets/stg56D/eternal_engine_2p_monitor_model_and_reward_model_02.inc"
    eternal_engine_2p_monitor_model_and_reward_model_02_fields_0((Sint32*)&eternal_engine_2p_monitor_model_and_reward_02_vertices, eternal_engine_2p_monitor_model_and_reward_model_02_polygons)
};

#include "assets/stg56D/eternalengine2pitemmonitorcollision.inc"

/* Pickup textures and model geometry. */
#include <sa2b_types.h>
#include <samt/ninja/ninja.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>


size_assert(StageRewardAction, 8);

/* The native dispatcher supplies both the task and player arguments. */
typedef void (*StageRewardGrant)(task *, int);

/* Monitor collision and texture list. */
CCL_INFO EternalEngine2pItemMonitorCollision[1] = {
ASSET_EternalEngine2pItemMonitorCollision
};
extern NJS_TEXLIST eternal_engine_2p_monitor_collision_and_rewards_texture_list;
NJS_TEXLIST *eternal_engine_2p_monitor_collision_and_rewards_texture_list_table[4] = { &eternal_engine_2p_monitor_model_and_reward_texture_list, &EternalEngine2pHuditemIconTextures, &eternal_engine_2p_monitor_collision_and_rewards_texture_list, NULL };
StageRewardAction eternal_engine_2p_monitor_collision_and_rewards_stage_reward_action_values[11] = {
    { 8, (StageRewardGrant)ItemMonitorGrantSpeedUp },
    { 2, (StageRewardGrant)ItemMonitorGrantRing5 },
    { 10, (StageRewardGrant)ItemMonitorGrantLife },
    { 0, (StageRewardGrant)ItemMonitorGrantRing10 },
    { 1, (StageRewardGrant)ItemMonitorGrantRing20 },
    { 3, (StageRewardGrant)ItemMonitorGrantBarrier },
    { 4, (StageRewardGrant)ItemMonitorGrantGrowth },
    { 5, (StageRewardGrant)ItemMonitorGrantMechHP12 },
    { 6, (StageRewardGrant)ItemMonitorGrantThunderBarrier },
    { 7, (StageRewardGrant)GroundMonitorGrantNone },
    { 9, (StageRewardGrant)ItemMonitorGrantInvincibility },
};
