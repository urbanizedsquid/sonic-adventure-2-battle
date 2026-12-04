#include "assets/boss_bigbogyD/proximity_reward_base_models_display_lists.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

char Itemp10ringTextureName[13] __attribute__((aligned(4))) = "itemp_10ring";

char king_boom_boo_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char king_boom_boo_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 king_boom_boo_proximity_reward_base_models_signed_halfwords[60] = {
ASSET_king_boom_boo_proximity_reward_base_models_signed_halfwords
};

CnkNormalStream24 king_boom_boo_proximity_reward_base_models_vertex_list = {
ASSET_king_boom_boo_proximity_reward_base_models_vertex_list
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/boss_bigbogyD/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&king_boom_boo_proximity_reward_base_models_vertex_list, king_boom_boo_proximity_reward_base_models_signed_halfwords)
};

NJS_TEXNAME king_boom_boo_proximity_reward_base_models_texture_names[3] = {
#include "assets/boss_bigbogyD/king_boom_boo_proximity_reward_base_models_texture_names.inc"
    { king_boom_boo_proximity_reward_base_models_texture_names_fields_0(Itemp10ringTextureName) },
    { king_boom_boo_proximity_reward_base_models_texture_names_fields_1(king_boom_boo_sikake_01_128_label_1) },
    { king_boom_boo_proximity_reward_base_models_texture_names_fields_2(king_boom_boo_sikake_04_64_label_1) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/boss_bigbogyD/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(king_boom_boo_proximity_reward_base_models_texture_names)
};

NJS_POINT3 king_boom_boo_proximity_reward_base_models_points[14] = {
ASSET_king_boom_boo_proximity_reward_base_models_points
};

NJS_VECTOR king_boom_boo_proximity_reward_base_models_vectors[14] = {
ASSET_king_boom_boo_proximity_reward_base_models_vectors
};

NJS_TEX king_boom_boo_proximity_reward_base_models_textures[50] = {
ASSET_king_boom_boo_proximity_reward_base_models_textures
};

GJS_ARRAY king_boom_boo_proximity_reward_base_models_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_proximity_reward_base_models_vertex_arrays.inc"
    { king_boom_boo_proximity_reward_base_models_vertex_arrays_fields_0(king_boom_boo_proximity_reward_base_models_points) },
    { king_boom_boo_proximity_reward_base_models_vertex_arrays_fields_1(king_boom_boo_proximity_reward_base_models_vectors) },
    { king_boom_boo_proximity_reward_base_models_vertex_arrays_fields_2(king_boom_boo_proximity_reward_base_models_textures) },
    { king_boom_boo_proximity_reward_base_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_proximity_reward_base_models_geometry_materials_1[10] = {
ASSET_king_boom_boo_proximity_reward_base_models_geometry_materials_1
};

GJS_MATERIAL king_boom_boo_proximity_reward_base_models_geometry_materials_2[1] = {
ASSET_king_boom_boo_proximity_reward_base_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 king_boom_boo_proximity_reward_base_model_bindings_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_proximity_reward_base_model_bindings_geometry_meshes_1_display_list
};

Uint8 king_boom_boo_proximity_reward_base_model_bindings_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_proximity_reward_base_model_bindings_geometry_meshes_2_display_list
};

#include "assets/boss_bigbogyD/proximity_reward_base_models.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern GJS_ARRAY king_boom_boo_proximity_reward_base_models_vertex_arrays[];
extern GJS_MATERIAL king_boom_boo_proximity_reward_base_models_geometry_materials_1[];
extern GJS_MATERIAL king_boom_boo_proximity_reward_base_models_geometry_materials_2[];
extern u8 king_boom_boo_proximity_reward_base_model_bindings_geometry_meshes_1_display_list[];
extern u8 king_boom_boo_proximity_reward_base_model_bindings_geometry_meshes_2_display_list[];

GJS_MESHSET king_boom_boo_proximity_reward_base_model_bindings_geometry_meshes[2] = {
#include "assets/boss_bigbogyD/base_model_bindings_geometry_meshes.inc"
    { base_model_bindings_geometry_meshes_fields_0(king_boom_boo_proximity_reward_base_models_geometry_materials_1, king_boom_boo_proximity_reward_base_model_bindings_geometry_meshes_1_display_list) },
    { base_model_bindings_geometry_meshes_fields_1(king_boom_boo_proximity_reward_base_models_geometry_materials_2, king_boom_boo_proximity_reward_base_model_bindings_geometry_meshes_2_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/boss_bigbogyD/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(king_boom_boo_proximity_reward_base_models_vertex_arrays, NULL, king_boom_boo_proximity_reward_base_model_bindings_geometry_meshes, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

NJS_POINT3 king_boom_boo_proximity_reward_base_model_bindings_points[37] = {
ASSET_king_boom_boo_proximity_reward_base_model_bindings_points
};

NJS_VECTOR king_boom_boo_proximity_reward_base_model_bindings_vectors[37] = {
ASSET_king_boom_boo_proximity_reward_base_model_bindings_vectors
};

NJS_TEX king_boom_boo_proximity_reward_base_model_bindings_textures[90] = {
ASSET_king_boom_boo_proximity_reward_base_model_bindings_textures
};

GJS_ARRAY king_boom_boo_proximity_reward_base_model_bindings_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king/boom_boo_proximity_reward_base_model_bindings_vertex_arrays.inc"
    boom_boo_proximity_reward_base_model_bindings_vertex_arrays_fields_0(king_boom_boo_proximity_reward_base_model_bindings_points, king_boom_boo_proximity_reward_base_model_bindings_vectors, king_boom_boo_proximity_reward_base_model_bindings_textures),
};

GJS_MATERIAL king_boom_boo_proximity_reward_base_model_bindings_geometry_materials_1[10] = {
ASSET_king_boom_boo_proximity_reward_base_model_bindings_geometry_materials_1
};

GJS_MATERIAL king_boom_boo_proximity_reward_base_model_bindings_geometry_materials_2[1] = {
ASSET_king_boom_boo_proximity_reward_base_model_bindings_geometry_materials_2
};

Uint8 king_boom_boo_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list
};

Uint8 king_boom_boo_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern GJS_ARRAY king_boom_boo_proximity_reward_base_model_bindings_vertex_arrays[];
extern GJS_MATERIAL king_boom_boo_proximity_reward_base_model_bindings_geometry_materials_1[];
extern GJS_MATERIAL king_boom_boo_proximity_reward_base_model_bindings_geometry_materials_2[];
extern u8 king_boom_boo_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list[];
extern u8 king_boom_boo_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list[];

GJS_MESHSET king_boom_boo_proximity_reward_cover_model_bindings_geometry_meshes[2] = {
#include "assets/boss_bigbogyD/cover_model_bindings_geometry_meshes.inc"
    { cover_model_bindings_geometry_meshes_fields_0(king_boom_boo_proximity_reward_base_model_bindings_geometry_materials_1, king_boom_boo_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list) },
    { cover_model_bindings_geometry_meshes_fields_1(king_boom_boo_proximity_reward_base_model_bindings_geometry_materials_2, king_boom_boo_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/boss_bigbogyD/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(king_boom_boo_proximity_reward_base_model_bindings_vertex_arrays, NULL, king_boom_boo_proximity_reward_cover_model_bindings_geometry_meshes, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern char Itemp10ringTextureName[13];
extern char king_boom_boo_sikake_01_128_label_1[14];
extern char king_boom_boo_sikake_04_64_label_1[13];
extern NJS_TEXNAME king_boom_boo_proximity_reward_cover_model_bindings_texture_list_names[3];
extern NJS_TEXLIST king_boom_boo_proximity_reward_cover_model_bindings_texture_list;

NJS_TEXNAME king_boom_boo_proximity_reward_cover_model_bindings_texture_list_names[3] = { { Itemp10ringTextureName, 0x0u, 0x0u }, { king_boom_boo_sikake_01_128_label_1, 0x0u, 0x0u }, { king_boom_boo_sikake_04_64_label_1, 0x0u, 0x0u } };

NJS_TEXLIST king_boom_boo_proximity_reward_cover_model_bindings_texture_list = { king_boom_boo_proximity_reward_cover_model_bindings_texture_list_names, 3 };

#include "assets/boss_bigbogyD/ground_monitor.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST king_boom_boo_proximity_reward_cover_model_bindings_texture_list;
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

NJS_TEXLIST *king_boom_boo_ground_monitor_runtime_data_texture_lists[6] = {
#include "assets/boss_bigbogyD/king_boom_boo_ground_monitor_runtime_data_texture_lists.inc"
    king_boom_boo_ground_monitor_runtime_data_texture_lists_fields_0(&ProximityRewardTextures, &king_boom_boo_proximity_reward_cover_model_bindings_texture_list, &HUDItemIconTextures, &flying_dog_snow_particle_settings_texture_list, &groundMonitorBombfireTextureList),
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
char king_boom_boo_itemp_10ring_label[13] __attribute__((aligned(8))) = "itemp_10ring";
