#ifndef GROUND_MONITOR_REWARD_MODELS_BOUND_RUNTIME
#include "assets/stg45D/ground_monitor_reward_models.inc"

#define ProximityRewardBaseModel SandOcean2pProximityRewardBaseModel
#define ProximityRewardCoverModel SandOcean2pProximityRewardCoverModel
#define ProximityRewardModel SandOcean2pProximityRewardModel
#define ProximityRewardTextures SandOcean2pProximityRewardTextures
#define shared_ground_monitor_reward_models_itemp_10ring_text stg45_itemp_10ring_name_02
#define shared_ground_monitor_reward_models_sikake_01_128_text stg45_sikake_01_128_name_01
#define shared_ground_monitor_reward_models_sikake_04_64_text stg45_sikake_04_64_name
#define shared_ground_monitor_reward_models_signed_halfwords sand_ocean_2p_sand_ocean2p_proximity_reward_model_polygon_stream
#define shared_ground_monitor_reward_models_vertex_commands sand_ocean_2p_ground_monitor_reward_models_vertex_commands
#define shared_ground_monitor_reward_models_texture_names_1 stg45_ground_monitor_reward_models_pointer_table_01
#define shared_ground_monitor_reward_models_points_1 sand_ocean_2p_ground_monitor_reward_models_points_1
#define shared_ground_monitor_reward_models_vectors_1 sand_ocean_2p_ground_monitor_reward_models_vectors_1
#define shared_ground_monitor_reward_models_texcoords_1 sand_ocean_2p_ground_monitor_reward_models_texcoords_1
#define shared_ground_monitor_reward_models_vertex_arrays_1 sand_ocean_2p_ground_monitor_reward_models_vertex_arrays_1
#define shared_ground_monitor_reward_models_ginja_materials_1 sand_ocean_2p_ground_monitor_reward_models_ginja_materials_1
#define shared_ground_monitor_reward_models_ginja_materials_1_group_2 sand_ocean_2p_ground_monitor_reward_models_ginja_materials_1_group_2
#define shared_ground_monitor_reward_mesh_set_1_01_display_list sand_ocean_2p_ground_monitor_reward_mesh_set_1_01_display_list
#define shared_ground_monitor_reward_mesh_set_1_02_display_list sand_ocean_2p_ground_monitor_reward_mesh_set_1_02_display_list
#define shared_ground_monitor_reward_models_mesh_sets_1 sand_ocean_2p_ground_monitor_reward_models_mesh_sets_1
#define shared_ground_monitor_reward_models_points_2 sand_ocean_2p_ground_monitor_reward_models_points_2
#define shared_ground_monitor_reward_models_vectors_2 sand_ocean_2p_ground_monitor_reward_models_vectors_2
#define shared_ground_monitor_reward_models_texcoords_2 sand_ocean_2p_ground_monitor_reward_models_texcoords_2
#define shared_ground_monitor_reward_models_vertex_arrays_2 sand_ocean_2p_ground_monitor_reward_models_vertex_arrays_2
#define shared_ground_monitor_reward_models_ginja_materials_2 sand_ocean_2p_ground_monitor_reward_models_ginja_materials_2
#define shared_ground_monitor_reward_models_ginja_materials_2_group_2 sand_ocean_2p_ground_monitor_reward_models_ginja_materials_2_group_2
#define shared_ground_monitor_reward_mesh_set_2_01_display_list sand_ocean_2p_ground_monitor_reward_mesh_set_2_01_display_list
#define shared_ground_monitor_reward_mesh_set_2_02_display_list sand_ocean_2p_ground_monitor_reward_mesh_set_2_02_display_list
#define shared_ground_monitor_reward_models_mesh_sets_2 sand_ocean_2p_ground_monitor_reward_models_mesh_sets_2
#define shared_ground_monitor_reward_models_texture_names_2 stg45_ground_monitor_reward_models_pointer_table_02
#define shared_ground_monitor_reward_models_texture_lists sand_ocean_2p_ground_monitor_reward_models_texture_list
#else
/* Ground monitor model and reward settings. */

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct RewardTask RewardTask;
typedef struct {
    int id;
    void(*give)(RewardTask*,int);
} Reward;
extern NJS_TEXLIST SandOcean2pProximityRewardTextures;
extern NJS_TEXLIST sand_ocean_2p_ground_monitor_reward_models_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST sand_ocean_2p_stage_prop_runtime_records_texture_list;
extern NJS_TEXLIST sand_ocean_2p_bombfire_model_texture_list;
extern void ItemMonitorGiveSpecial(RewardTask*,int);
extern void ItemMonitorGiveFiveRings(RewardTask*,int);
extern void ItemMonitorGiveLife(RewardTask*,int);
extern void ItemMonitorGiveTenRings(RewardTask*,int);
extern void ItemMonitorGiveTwentyRings(RewardTask*,int);
extern void ItemMonitorGiveBarrier(RewardTask*,int);
extern void ItemMonitorGiveGrowth(RewardTask*,int);
extern void ItemMonitorGiveMechHealth(RewardTask*,int);
extern void ItemMonitorGiveThunderBarrier(RewardTask*,int);
extern void ItemMonitorGiveNothing(RewardTask*,int);
extern void ItemMonitorGiveInvincibility(RewardTask*,int);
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
extern char TextureNameItemp10ring[13];
extern char sand_ocean_2p_ground_monitor_reward_models_sikake_01_128_texture_name[14];
extern char sand_ocean_2p_ground_monitor_reward_models_sikake_04_64_texture_name[13];
extern NJS_TEXNAME sand_ocean_2p_ground_monitor_reward_models_texture_names[3];
extern NJS_TEXLIST ItemMonitorTextures;
extern Sint16 sand_ocean_2p_item_monitor_model2_polygons[76];
extern CnkNormalStream30 sand_ocean_2p_ground_monitor_reward_models_vertices_01;
#include <common/item_monitor_assets.h>
extern Sint16 sand_ocean_2p_item_monitor_model1_polygons[178];
extern CnkNormalStream14 sand_ocean_2p_ground_monitor_reward_models_vertices_02;

extern Sint16 sand_ocean_2p_item_monitor_model0_polygons[218];
extern CnkNormalStream14 sand_ocean_2p_ground_monitor_reward_models_vertices_03;


CCL_INFO sand_ocean_2p_ground_monitor_reward_models_collision_shapes_01[2] = {
ASSET_sand_ocean_2p_ground_monitor_reward_models_collision_shapes_01
};

CCL_INFO sand_ocean_2p_ground_monitor_reward_models_collision_shapes_02[2] = {
ASSET_sand_ocean_2p_ground_monitor_reward_models_collision_shapes_02
};

NJS_TEXLIST *sand_ocean_2p_ground_monitor_reward_models_texture_list_table_01[6] = { &SandOcean2pProximityRewardTextures, &sand_ocean_2p_ground_monitor_reward_models_texture_list, &HUDItemIconTextures, &sand_ocean_2p_stage_prop_runtime_records_texture_list, &sand_ocean_2p_bombfire_model_texture_list, NULL };

Reward sand_ocean_2p_ground_monitor_reward_models_reward_values[11] = {
    { 8,ItemMonitorGiveSpecial },
    { 2,ItemMonitorGiveFiveRings },
    { 10,ItemMonitorGiveLife },
    { 0,ItemMonitorGiveTenRings },
    { 1,ItemMonitorGiveTwentyRings },
    { 3,ItemMonitorGiveBarrier },
    { 4,ItemMonitorGiveGrowth },
    { 5,ItemMonitorGiveMechHealth },
    { 6,ItemMonitorGiveThunderBarrier },
    { 7,ItemMonitorGiveNothing },
    { 9,ItemMonitorGiveInvincibility }
};

char sand_ocean_2p_ground_monitor_reward_models_expmanexec_name[11] = {
ASSET_sand_ocean_2p_ground_monitor_reward_models_expmanexec_name
};

char TextureNameItemp10ring[13] __attribute__((aligned(8))) = "itemp_10ring";

char sand_ocean_2p_ground_monitor_reward_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char sand_ocean_2p_ground_monitor_reward_models_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME sand_ocean_2p_ground_monitor_reward_models_texture_names[3] = {
#include "assets/stg45D/sand_ocean_2p_ground_monitor_reward_models_texture_names.inc"
    { sand_ocean_2p_ground_monitor_reward_models_texture_names_fields_0(TextureNameItemp10ring) },
    { sand_ocean_2p_ground_monitor_reward_models_texture_names_fields_1(sand_ocean_2p_ground_monitor_reward_models_sikake_01_128_texture_name) },
    { sand_ocean_2p_ground_monitor_reward_models_texture_names_fields_2(sand_ocean_2p_ground_monitor_reward_models_sikake_04_64_texture_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg45D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(sand_ocean_2p_ground_monitor_reward_models_texture_names)
};

Sint16 sand_ocean_2p_item_monitor_model2_polygons[76] = {
ASSET_lbl_45_data_2F76C
};

CnkNormalStream30 sand_ocean_2p_ground_monitor_reward_models_vertices_01 = {
ASSET_sand_ocean_2p_ground_monitor_reward_models_vertices_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg45D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&sand_ocean_2p_ground_monitor_reward_models_vertices_01, sand_ocean_2p_item_monitor_model2_polygons)
};

Sint16 sand_ocean_2p_item_monitor_model1_polygons[178] = {
ASSET_lbl_45_data_2FAF8
};

CnkNormalStream14 sand_ocean_2p_ground_monitor_reward_models_vertices_02 = {
ASSET_sand_ocean_2p_ground_monitor_reward_models_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg45D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&sand_ocean_2p_ground_monitor_reward_models_vertices_02, sand_ocean_2p_item_monitor_model1_polygons)
};

Sint16 sand_ocean_2p_item_monitor_model0_polygons[218] = {
ASSET_lbl_45_data_2FDD0
};

CnkNormalStream14 sand_ocean_2p_ground_monitor_reward_models_vertices_03 = {
ASSET_sand_ocean_2p_ground_monitor_reward_models_vertices_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg45D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&sand_ocean_2p_ground_monitor_reward_models_vertices_03, sand_ocean_2p_item_monitor_model0_polygons)
};

#include "samt/ninja/ninja.h"
#include "samt/sonic/task.h"

typedef struct MonitorReward {
    s32 kind;
    void (*grant)(task *,s32);
} MonitorReward;
extern void ItemMonitorGrantSpecial(task*,s32);
extern void ItemMonitorGrantRing5(task*,s32);
extern void ItemMonitorGrantLife(task*,s32);
extern void ItemMonitorGrantRing10(task*,s32);
extern void ItemMonitorGrantRing20(task*,s32);
extern void GroundMonitorGiveBarrierAndScore(task*,s32);
extern void GroundMonitorGrantGrowth(task*,s32);
extern void GroundMonitorGrantMechHP12(task*,s32);
extern void GroundMonitorGiveThunderBarrierAndScore(task*,s32);
extern void GroundMonitorGrantNone(task*,s32);
extern void GroundMonitorGiveInvincibilityAndScore(task*,s32);

CCL_INFO ItemMonitorCollision={
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *sand_ocean_2p_ground_monitor_reward_models_texture_list_table_02[] = {
    &ItemMonitorTextures,
    &HUDItemIconTextures,
    &sand_ocean_2p_stage_prop_runtime_records_texture_list,
    NULL,
};

MonitorReward ItemMonitorActions[]={
 {8,ItemMonitorGrantSpecial},{2,ItemMonitorGrantRing5},{10,ItemMonitorGrantLife},{0,ItemMonitorGrantRing10},
 {1,ItemMonitorGrantRing20},{3,GroundMonitorGiveBarrierAndScore},{4,GroundMonitorGrantGrowth},{5,GroundMonitorGrantMechHP12},
 {6,GroundMonitorGiveThunderBarrierAndScore},{7,GroundMonitorGrantNone},{9,GroundMonitorGiveInvincibilityAndScore}};
#endif
