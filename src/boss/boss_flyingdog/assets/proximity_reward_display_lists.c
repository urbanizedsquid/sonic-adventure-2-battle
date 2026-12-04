#include "assets/boss_fdogD/proximity_reward_display_lists_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 flying_dog_proximity_reward_base_model_bindings_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_flying_dog_proximity_reward_base_model_bindings_geometry_meshes_1_display_list
};

Uint8 flying_dog_proximity_reward_base_model_bindings_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_flying_dog_proximity_reward_base_model_bindings_geometry_meshes_2_display_list
};

#include "assets/boss_fdogD/proximity_reward_display_lists.inc"

#include <samt/core.h>

size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern GJS_ARRAY flying_dog_proximity_reward_base_array_bindings_vertex_arrays[];
extern GJS_MATERIAL flying_dog_proximity_reward_materials_geometry_materials_1[];
extern GJS_MATERIAL flying_dog_proximity_reward_materials_geometry_materials_2[];
extern u8 flying_dog_proximity_reward_base_model_bindings_geometry_meshes_1_display_list[];
extern u8 flying_dog_proximity_reward_base_model_bindings_geometry_meshes_2_display_list[];

GJS_MESHSET flying_dog_proximity_reward_base_model_bindings_geometry_meshes[2] = {
#include "assets/boss_fdogD/base_model_bindings_geometry_meshes.inc"
    { base_model_bindings_geometry_meshes_fields_0(flying_dog_proximity_reward_materials_geometry_materials_1, flying_dog_proximity_reward_base_model_bindings_geometry_meshes_1_display_list) },
    { base_model_bindings_geometry_meshes_fields_1(flying_dog_proximity_reward_materials_geometry_materials_2, flying_dog_proximity_reward_base_model_bindings_geometry_meshes_2_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/boss_fdogD/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(flying_dog_proximity_reward_base_array_bindings_vertex_arrays, NULL, flying_dog_proximity_reward_base_model_bindings_geometry_meshes, NULL)
};


#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

NJS_POINT3 flying_dog_proximity_reward_base_model_bindings_points[37] = {
ASSET_flying_dog_proximity_reward_base_model_bindings_points
};

NJS_VECTOR flying_dog_proximity_reward_base_model_bindings_vectors[37] = {
ASSET_flying_dog_proximity_reward_base_model_bindings_vectors
};

NJS_TEX flying_dog_proximity_reward_base_model_bindings_textures[90] = {
ASSET_flying_dog_proximity_reward_base_model_bindings_textures
};

GJS_ARRAY flying_dog_proximity_reward_base_model_bindings_vertex_arrays[4] = {
#include "assets/boss_fdogD/flying/dog_proximity_reward_base_model_bindings_vertex_arrays.inc"
    dog_proximity_reward_base_model_bindings_vertex_arrays_fields_0(flying_dog_proximity_reward_base_model_bindings_points, flying_dog_proximity_reward_base_model_bindings_vectors, flying_dog_proximity_reward_base_model_bindings_textures),
};

GJS_MATERIAL flying_dog_proximity_reward_base_model_bindings_geometry_materials_1[10] = {
ASSET_flying_dog_proximity_reward_base_model_bindings_geometry_materials_1
};

GJS_MATERIAL flying_dog_proximity_reward_base_model_bindings_geometry_materials_2[1] = {
ASSET_flying_dog_proximity_reward_base_model_bindings_geometry_materials_2
};

Uint8 flying_dog_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_flying_dog_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list
};

Uint8 flying_dog_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_flying_dog_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list
};


size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern GJS_ARRAY flying_dog_proximity_reward_base_model_bindings_vertex_arrays[];
extern GJS_MATERIAL flying_dog_proximity_reward_base_model_bindings_geometry_materials_1[];
extern GJS_MATERIAL flying_dog_proximity_reward_base_model_bindings_geometry_materials_2[];
extern u8 flying_dog_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list[];
extern u8 flying_dog_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list[];

GJS_MESHSET flying_dog_proximity_reward_cover_model_bindings_geometry_meshes[2] = {
#include "assets/boss_fdogD/flying/dog_proximity_reward_cover_model_bindings_geometry_meshes.inc"
    { dog_proximity_reward_cover_model_bindings_geometry_meshes_fields_0(flying_dog_proximity_reward_base_model_bindings_geometry_materials_1, flying_dog_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list) },
    { dog_proximity_reward_cover_model_bindings_geometry_meshes_fields_1(flying_dog_proximity_reward_base_model_bindings_geometry_materials_2, flying_dog_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/boss_fdogD/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(flying_dog_proximity_reward_base_model_bindings_vertex_arrays, NULL, flying_dog_proximity_reward_cover_model_bindings_geometry_meshes, NULL)
};

#include <samt/ninja/njtexture.h>

extern char Itemp10ringTextureName[];
extern char Sikake01128TextureName[];
extern char Sikake0464TextureName[];

NJS_TEXNAME flying_dog_proximity_reward_cover_model_bindings_texture_list_names[3] = { { Itemp10ringTextureName, 0x0u, 0x0u }, { Sikake01128TextureName, 0x0u, 0x0u }, { Sikake0464TextureName, 0x0u, 0x0u } };
NJS_TEXLIST flying_dog_proximity_reward_cover_model_bindings_texture_list = { flying_dog_proximity_reward_cover_model_bindings_texture_list_names, 3 };

#include "assets/boss_fdogD/ground_monitor_runtime_data.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST flying_dog_proximity_reward_cover_model_bindings_texture_list;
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

NJS_TEXLIST *flying_dog_ground_monitor_runtime_data_texture_lists[6] = {
#include "assets/boss_fdogD/flying_dog_ground_monitor_runtime_data_texture_lists.inc"
    flying_dog_ground_monitor_runtime_data_texture_lists_fields_0(&ProximityRewardTextures, &flying_dog_proximity_reward_cover_model_bindings_texture_list, &HUDItemIconTextures, &flying_dog_snow_particle_settings_texture_list, &groundMonitorBombfireTextureList),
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
