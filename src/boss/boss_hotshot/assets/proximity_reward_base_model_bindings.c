#include "assets/boss_hotshotD/proximity_reward_base_model_bindings.inc"

#include "assets/boss_hotshotD/proximity_reward_display_lists.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

Uint8 hot_shot_proximity_reward_base_model_bindings_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_proximity_reward_base_model_bindings_geometry_meshes_1_display_list
};

Uint8 hot_shot_proximity_reward_base_model_bindings_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_proximity_reward_base_model_bindings_geometry_meshes_2_display_list
};

#include <samt/core.h>

size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(NJS_POINT3, 12);

extern GJS_ARRAY hot_shot_proximity_reward_base_array_bindings_vertex_arrays[];
extern GJS_MATERIAL hot_shot_proximity_reward_materials_geometry_materials_1[];
extern GJS_MATERIAL hot_shot_proximity_reward_materials_geometry_materials_2[];
extern u8 hot_shot_proximity_reward_base_model_bindings_geometry_meshes_1_display_list[];
extern u8 hot_shot_proximity_reward_base_model_bindings_geometry_meshes_2_display_list[];

GJS_MESHSET hot_shot_proximity_reward_base_model_bindings_geometry_meshes[2] = {
#include "assets/boss_hotshotD/hot/shot_proximity_reward_base_model_bindings_geometry_meshes.inc"
    { shot_proximity_reward_base_model_bindings_geometry_meshes_fields_0(hot_shot_proximity_reward_materials_geometry_materials_1, hot_shot_proximity_reward_base_model_bindings_geometry_meshes_1_display_list) },
    { shot_proximity_reward_base_model_bindings_geometry_meshes_fields_1(hot_shot_proximity_reward_materials_geometry_materials_2, hot_shot_proximity_reward_base_model_bindings_geometry_meshes_2_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/boss_hotshotD/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(hot_shot_proximity_reward_base_array_bindings_vertex_arrays, NULL, hot_shot_proximity_reward_base_model_bindings_geometry_meshes, NULL)
};

NJS_POINT3 hot_shot_proximity_reward_base_model_bindings_points[37] = {
ASSET_hot_shot_proximity_reward_base_model_bindings_points
};

#include "assets/boss_hotshotD/proximity_reward_base_model_bindings_display_lists.inc"


extern NJS_POINT3 hot_shot_proximity_reward_base_model_bindings_points[37];

NJS_VECTOR hot_shot_proximity_reward_base_display_lists_vertex_arrays_2_components[37] = {
ASSET_hot_shot_proximity_reward_base_display_lists_vertex_arrays_2_components
};

NJS_TEX hot_shot_proximity_reward_base_display_lists_vertex_arrays_3_components[90] = {
ASSET_hot_shot_proximity_reward_base_display_lists_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_proximity_reward_base_display_lists_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_proximity_reward_base_display_lists_vertex_arrays.inc"
    { hot_shot_proximity_reward_base_display_lists_vertex_arrays_fields_0(hot_shot_proximity_reward_base_model_bindings_points) },
    { hot_shot_proximity_reward_base_display_lists_vertex_arrays_fields_1(hot_shot_proximity_reward_base_display_lists_vertex_arrays_2_components) },
    { hot_shot_proximity_reward_base_display_lists_vertex_arrays_fields_2(hot_shot_proximity_reward_base_display_lists_vertex_arrays_3_components) },
    { hot_shot_proximity_reward_base_display_lists_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_1_materials[10] = {
ASSET_hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_1_materials
};

GJS_MATERIAL hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_2_materials[1] = {
ASSET_hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_2_materials
};

Uint8 hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list
};

Uint8 hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list
};


size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern GJS_ARRAY hot_shot_proximity_reward_base_display_lists_vertex_arrays[];
extern GJS_MATERIAL hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_1_materials[];
extern GJS_MATERIAL hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_2_materials[];
extern u8 hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list[];
extern u8 hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list[];

GJS_MESHSET hot_shot_proximity_reward_cover_model_bindings_geometry_meshes[2] = {
#include "assets/boss_hotshotD/hot/shot_proximity_reward_cover_model_bindings_geometry_meshes.inc"
    { shot_proximity_reward_cover_model_bindings_geometry_meshes_fields_0(hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_1_materials, hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list) },
    { shot_proximity_reward_cover_model_bindings_geometry_meshes_fields_1(hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_2_materials, hot_shot_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/boss_hotshotD/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(hot_shot_proximity_reward_base_display_lists_vertex_arrays, NULL, hot_shot_proximity_reward_cover_model_bindings_geometry_meshes, NULL)
};

#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

extern char hot_shot_itemp_10ring_label_1[14];
extern char hot_shot_sikake_01_128_label_1[21];
extern char hot_shot_sikake_04_64_label_1[20];

NJS_TEXNAME hot_shot_proximity_reward_cover_model_bindings_texture_list_names[3] = { { hot_shot_itemp_10ring_label_1, 0x0u, 0x0u }, { hot_shot_sikake_01_128_label_1, 0x0u, 0x0u }, { hot_shot_sikake_04_64_label_1, 0x0u, 0x0u } };

NJS_TEXLIST hot_shot_proximity_reward_cover_model_bindings_texture_list = {
#include "assets/boss_hotshotD/hot_shot_proximity_reward_cover_model_bindings_texture_list.inc"
    hot_shot_proximity_reward_cover_model_bindings_texture_list_fields_0(hot_shot_proximity_reward_cover_model_bindings_texture_list_names)
};

#include "assets/boss_hotshotD/ground_monitor_runtime_data.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST hot_shot_proximity_reward_cover_model_bindings_texture_list;
extern NJS_TEXLIST flying_dog_snow_particle_settings_texture_list;
extern NJS_TEXLIST groundMonitorBombfireTextureList;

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

NJS_TEXLIST *hot_shot_ground_monitor_runtime_data_texture_lists[6] = {
#include "assets/boss_hotshotD/hot_shot_ground_monitor_runtime_data_texture_lists.inc"
    hot_shot_ground_monitor_runtime_data_texture_lists_fields_0(&ProximityRewardTextures, &hot_shot_proximity_reward_cover_model_bindings_texture_list, &HUDItemIconTextures, &flying_dog_snow_particle_settings_texture_list, &groundMonitorBombfireTextureList),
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
