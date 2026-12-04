#define ProximityRewardBaseModel PyramidCave2pProximityRewardBaseModel
#define ProximityRewardCoverModel PyramidCave2pProximityRewardCoverModel
#define ProximityRewardModel PyramidCave2pProximityRewardModel
#define ProximityRewardTextures PyramidCave2pProximityRewardTextures
#define shared_ground_monitor_reward_models_itemp_10ring_text stg54_itemp_10ring_name
#define shared_ground_monitor_reward_models_sikake_01_128_text stg54_sikake_01_128_name
#define shared_ground_monitor_reward_models_sikake_04_64_text stg54_sikake_04_64_name
#define shared_ground_monitor_reward_models_signed_halfwords grind_race_pyramid_cave2p_proximity_reward_model_polygon_stream
#define shared_ground_monitor_reward_models_vertex_commands grind_race_ground_monitor_reward_models_vertex_commands
#define shared_ground_monitor_reward_models_texture_names_1 stg54_ground_monitor_reward_models_pointer_table_01
#define shared_ground_monitor_reward_models_points_1 grind_race_ground_monitor_reward_models_points_1
#define shared_ground_monitor_reward_models_vectors_1 grind_race_ground_monitor_reward_models_vectors_1
#define shared_ground_monitor_reward_models_texcoords_1 grind_race_ground_monitor_reward_models_texcoords_1
#define shared_ground_monitor_reward_models_vertex_arrays_1 grind_race_ground_monitor_reward_models_vertex_arrays_1
#define shared_ground_monitor_reward_models_ginja_materials_1 grind_race_ground_monitor_reward_models_ginja_materials_1
#define shared_ground_monitor_reward_models_ginja_materials_1_group_2 grind_race_ground_monitor_reward_models_ginja_materials_1_group_2
#define shared_ground_monitor_reward_mesh_set_1_01_display_list grind_race_ground_monitor_reward_mesh_set_1_01_display_list
#define shared_ground_monitor_reward_mesh_set_1_02_display_list grind_race_ground_monitor_reward_mesh_set_1_02_display_list
#define shared_ground_monitor_reward_models_mesh_sets_1 grind_race_ground_monitor_reward_models_mesh_sets_1
#define shared_ground_monitor_reward_models_points_2 grind_race_ground_monitor_reward_models_points_2
#define shared_ground_monitor_reward_models_vectors_2 grind_race_ground_monitor_reward_models_vectors_2
#define shared_ground_monitor_reward_models_texcoords_2 grind_race_ground_monitor_reward_models_texcoords_2
#define shared_ground_monitor_reward_models_vertex_arrays_2 grind_race_ground_monitor_reward_models_vertex_arrays_2
#define shared_ground_monitor_reward_models_ginja_materials_2 grind_race_ground_monitor_reward_models_ginja_materials_2
#define shared_ground_monitor_reward_models_ginja_materials_2_group_2 grind_race_ground_monitor_reward_models_ginja_materials_2_group_2
#define shared_ground_monitor_reward_mesh_set_2_01_display_list grind_race_ground_monitor_reward_mesh_set_2_01_display_list
#define shared_ground_monitor_reward_mesh_set_2_02_display_list grind_race_ground_monitor_reward_mesh_set_2_02_display_list
#define shared_ground_monitor_reward_models_mesh_sets_2 grind_race_ground_monitor_reward_models_mesh_sets_2
#define shared_ground_monitor_reward_models_texture_names_2 stg54_ground_monitor_reward_models_pointer_table_02
#define shared_ground_monitor_reward_models_texture_lists pyramid_cave_2p_monitor_resource_bindings_texture_list

#include "src/OBJECT/shared/assets/collectible/monitors/ground_monitor_reward_models.inc"

#include "assets/stg54D/monitor_resource_bindings.inc"

/* Model and material bindings after the reward monitor models. */

#include "OBJECT/chunk_geometry.h"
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
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/debris_piece_canonical_types.h"

typedef struct RuntimeRewardAction {
    Sint32 action;
    void (*callback)(task*,Sint32);
} RuntimeRewardAction;
extern void GroundMonitorGrantRing10(task*,Sint32);
extern void GroundMonitorGrantLife(task*,Sint32);
extern void GroundMonitorGrantRing5(task*,Sint32);
extern void GroundMonitorGrantSpeedUp(task*,Sint32);
extern void GroundMonitorGrantRing20(task*,Sint32);
extern void GroundMonitorGrantBarrier(task*,Sint32);
extern void GroundItemGrantGrowth(task*,Sint32);
extern void GroundItemGrantMechHP12(task*,Sint32);
extern void GroundMonitorGrantThunderBarrier(task*,Sint32);
extern void GroundItemGrantNone(task*,Sint32);
extern void GroundMonitorGrantInvincibility(task*,Sint32);
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_02;
extern NJS_TEXLIST PyramidCave2pProximityRewardTextures;
extern NJS_TEXLIST pyramid_cave_2p_monitor_resource_bindings_texture_list;
extern CCL_INFO pyramid_cave_2p_monitor_resource_bindings_collision_shapes_01[2];
extern CCL_INFO PyramidCave2pGroundMonitorBrokenCollision[2];
extern NJS_TEXLIST* pyramid_cave_2p_monitor_resource_bindings_texture_list_table[6];
extern RuntimeRewardAction pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[11];
extern char pyramid_cave_2p_monitor_resource_bindings_expmanexec_name[11];
extern char pyramid_cave_2p_monitor_resource_bindings_itemp_10ring_name[13];
extern NJS_TEXLIST grind_race_bombfire_model_texture_list;

CCL_INFO pyramid_cave_2p_monitor_resource_bindings_collision_shapes_01[2] = {
ASSET_pyramid_cave_2p_monitor_resource_bindings_collision_shapes_01
};

CCL_INFO PyramidCave2pGroundMonitorBrokenCollision[2] = {
ASSET_PyramidCave2pGroundMonitorBrokenCollision
};

NJS_TEXLIST* pyramid_cave_2p_monitor_resource_bindings_texture_list_table[6] = { &PyramidCave2pProximityRewardTextures, &pyramid_cave_2p_monitor_resource_bindings_texture_list, &HUDItemIconTextures, &pyramid_cave_2p_rocket_and_snow_textures_texture_list_02, &grind_race_bombfire_model_texture_list, NULL };

RuntimeRewardAction pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[11] = {
    { 8, GroundMonitorGrantSpeedUp },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundMonitorGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundMonitorGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundMonitorGrantInvincibility }
};

char pyramid_cave_2p_monitor_resource_bindings_expmanexec_name[11] __attribute__((aligned(4))) = "ExpManExec";

char pyramid_cave_2p_monitor_resource_bindings_itemp_10ring_name[13] __attribute__((aligned(8))) = "itemp_10ring";

#include "src/STAGE/shared/assets/scene/fixture_models/sikake_01_04_assets.inc"

#include <common/item_monitor.h>

extern NJS_TEXLIST pyramid_cave_2p_sikake_01_04_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST pyramid_cave_2p_rocket_and_snow_textures_texture_list_02;

extern void ItemMonitorGrantSpeedUp(task *, int);
extern void ItemMonitorGrantRing5(task *, int);
extern void ItemMonitorGrantLife(task *, int);
extern void ItemMonitorGrantRing10(task *, int);
extern void ItemMonitorGrantRing20(task *, int);
extern void ItemMonitorGrantBarrier(task *, int);
extern void ItemMonitorGrantGrowth(task *, int);
extern void ItemMonitorGrantMechHP12(task *, int);
extern void ItemMonitorGrantThunderBarrier(task *, int);
extern void GroundMonitorGrantNone(task *, int);
extern void ItemMonitorGrantInvincibility(task *, int);

NJS_TEXLIST *pyramid_cave_2p_item_monitor_rewards_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_item_monitor_rewards_texture_list_table.inc"
    pyramid_cave_2p_item_monitor_rewards_texture_list_table_fields_0(&pyramid_cave_2p_sikake_01_04_texture_list, &HUDItemIconTextures, &pyramid_cave_2p_rocket_and_snow_textures_texture_list_02),
};

Reward PyramidCave2pItemMonitorActions[11] = {
    { 8, ItemMonitorGrantSpeedUp },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, ItemMonitorGrantBarrier },
    { 4, ItemMonitorGrantGrowth },
    { 5, ItemMonitorGrantMechHP12 },
    { 6, ItemMonitorGrantThunderBarrier },
    { 7, GroundMonitorGrantNone },
    { 9, ItemMonitorGrantInvincibility },
};
