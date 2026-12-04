#include "assets/boss_last1D/proximity_reward_base_models_display_lists.inc"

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

char boss_last1_proximity_reward_base_models_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char boss_last1_proximity_reward_base_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char boss_last1_proximity_reward_base_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 biolizardProximityRewardPolygons[60] = {
ASSET_lbl_86_data_BDA90
};

CnkNormalStream24 boss_last1_proximity_reward_base_models_vertices = {
ASSET_boss_last1_proximity_reward_base_models_vertices
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/boss_last1D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&boss_last1_proximity_reward_base_models_vertices, biolizardProximityRewardPolygons)
};

NJS_TEXNAME boss_last1_proximity_reward_base_models_texture_names[3] = {
#include "assets/boss_last1D/boss_last1_proximity_reward_base_models_texture_names.inc"
    { boss_last1_proximity_reward_base_models_texture_names_fields_0(boss_last1_proximity_reward_base_models_itemp_10ring_name) },
    { boss_last1_proximity_reward_base_models_texture_names_fields_1(boss_last1_proximity_reward_base_models_sikake_01_128_name) },
    { boss_last1_proximity_reward_base_models_texture_names_fields_2(boss_last1_proximity_reward_base_models_sikake_04_64_name) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/boss_last1D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(boss_last1_proximity_reward_base_models_texture_names)
};

NJS_POINT3 boss_last1_proximity_reward_base_models_positions[14] = {
ASSET_boss_last1_proximity_reward_base_models_positions
};

NJS_VECTOR boss_last1_proximity_reward_base_models_vectors[14] = {
ASSET_boss_last1_proximity_reward_base_models_vectors
};

NJS_TEX boss_last1_proximity_reward_base_models_uvs[50] = {
ASSET_boss_last1_proximity_reward_base_models_uvs
};

GJS_ARRAY boss_last1_proximity_reward_base_models_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_proximity_reward_base_models_vertex_arrays.inc"
    { boss_last1_proximity_reward_base_models_vertex_arrays_fields_0(boss_last1_proximity_reward_base_models_positions) },
    { boss_last1_proximity_reward_base_models_vertex_arrays_fields_1(boss_last1_proximity_reward_base_models_vectors) },
    { boss_last1_proximity_reward_base_models_vertex_arrays_fields_2(boss_last1_proximity_reward_base_models_uvs) },
    { boss_last1_proximity_reward_base_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_proximity_reward_base_models_materials_01[10] = {
ASSET_boss_last1_proximity_reward_base_models_materials_01
};

GJS_MATERIAL boss_last1_proximity_reward_base_models_materials_02[1] = {
ASSET_boss_last1_proximity_reward_base_models_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 boss_last1_proximity_reward_base_model_bindings_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_boss_last1_proximity_reward_base_model_bindings_mesh_sets_display_list
};

Uint8 boss_last1_proximity_reward_base_model_bindings_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_proximity_reward_base_model_bindings_mesh_sets_display_list_01
};

#include "assets/boss_last1D/proximity_reward_base_models.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern GJS_ARRAY boss_last1_proximity_reward_base_models_vertex_arrays[];
extern GJS_MATERIAL boss_last1_proximity_reward_base_models_materials_01[];
extern GJS_MATERIAL boss_last1_proximity_reward_base_models_materials_02[];
extern u8 boss_last1_proximity_reward_base_model_bindings_mesh_sets_display_list[];
extern u8 boss_last1_proximity_reward_base_model_bindings_mesh_sets_display_list_01[];

GJS_MESHSET boss_last1_proximity_reward_base_model_bindings_mesh_sets[2] = {
#include "assets/boss_last1D/reward_base_model_bindings_mesh_sets.inc"
    { reward_base_model_bindings_mesh_sets_fields_0(boss_last1_proximity_reward_base_models_materials_01, boss_last1_proximity_reward_base_model_bindings_mesh_sets_display_list) },
    { reward_base_model_bindings_mesh_sets_fields_1(boss_last1_proximity_reward_base_models_materials_02, boss_last1_proximity_reward_base_model_bindings_mesh_sets_display_list_01) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/boss_last1D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(boss_last1_proximity_reward_base_models_vertex_arrays, NULL, boss_last1_proximity_reward_base_model_bindings_mesh_sets, NULL)
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

NJS_POINT3 boss_last1_proximity_reward_base_model_bindings_positions[37] = {
ASSET_boss_last1_proximity_reward_base_model_bindings_positions
};

NJS_VECTOR boss_last1_proximity_reward_base_model_bindings_vectors[37] = {
ASSET_boss_last1_proximity_reward_base_model_bindings_vectors
};

NJS_TEX boss_last1_proximity_reward_base_model_bindings_uvs[90] = {
ASSET_boss_last1_proximity_reward_base_model_bindings_uvs
};

GJS_ARRAY boss_last1_proximity_reward_base_model_bindings_vertex_arrays[4] = {
#include "assets/boss_last1D/boss/last1_proximity_reward_base_model_bindings_vertex_arrays.inc"
    last1_proximity_reward_base_model_bindings_vertex_arrays_fields_0(boss_last1_proximity_reward_base_model_bindings_positions, boss_last1_proximity_reward_base_model_bindings_vectors, boss_last1_proximity_reward_base_model_bindings_uvs),
};

GJS_MATERIAL boss_last1_proximity_reward_base_model_bindings_materials_01[10] = {
ASSET_boss_last1_proximity_reward_base_model_bindings_materials_01
};

GJS_MATERIAL boss_last1_proximity_reward_base_model_bindings_materials_02[1] = {
ASSET_boss_last1_proximity_reward_base_model_bindings_materials_02
};

Uint8 boss_last1_proximity_reward_cover_model_bindings_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_proximity_reward_cover_model_bindings_mesh_sets_display_list
};

Uint8 boss_last1_proximity_reward_cover_model_bindings_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_proximity_reward_cover_model_bindings_mesh_sets_display_list_01
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern GJS_ARRAY boss_last1_proximity_reward_base_model_bindings_vertex_arrays[];
extern GJS_MATERIAL boss_last1_proximity_reward_base_model_bindings_materials_01[];
extern GJS_MATERIAL boss_last1_proximity_reward_base_model_bindings_materials_02[];
extern u8 boss_last1_proximity_reward_cover_model_bindings_mesh_sets_display_list[];
extern u8 boss_last1_proximity_reward_cover_model_bindings_mesh_sets_display_list_01[];

GJS_MESHSET boss_last1_proximity_reward_cover_model_bindings_mesh_sets[2] = {
#include "assets/boss_last1D/reward_cover_model_bindings_mesh_sets.inc"
    { reward_cover_model_bindings_mesh_sets_fields_0(boss_last1_proximity_reward_base_model_bindings_materials_01, boss_last1_proximity_reward_cover_model_bindings_mesh_sets_display_list) },
    { reward_cover_model_bindings_mesh_sets_fields_1(boss_last1_proximity_reward_base_model_bindings_materials_02, boss_last1_proximity_reward_cover_model_bindings_mesh_sets_display_list_01) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/boss_last1D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(boss_last1_proximity_reward_base_model_bindings_vertex_arrays, NULL, boss_last1_proximity_reward_cover_model_bindings_mesh_sets, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern char boss_last1_proximity_reward_base_models_itemp_10ring_name[];
extern char boss_last1_proximity_reward_base_models_sikake_01_128_name[];
extern char boss_last1_proximity_reward_base_models_sikake_04_64_name[];

NJS_TEXNAME boss_last1_proximity_reward_cover_model_bindings_texture_names[3] = { { boss_last1_proximity_reward_base_models_itemp_10ring_name, 0x0u, 0x0u }, { boss_last1_proximity_reward_base_models_sikake_01_128_name, 0x0u, 0x0u }, { boss_last1_proximity_reward_base_models_sikake_04_64_name, 0x0u, 0x0u } };

NJS_TEXLIST boss_last1_proximity_reward_cover_model_bindings_texture_list = { boss_last1_proximity_reward_cover_model_bindings_texture_names, 3 };

#include "assets/boss_last1D/ground_monitor_r.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST boss_last1_proximity_reward_cover_model_bindings_texture_list;
extern NJS_TEXLIST boss_last1_snow_textures_texture_list;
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

NJS_TEXLIST *boss_last1_ground_monitor_runtime_texture_list_table[6] = {
#include "assets/boss_last1D/boss_last1_ground_monitor_runtime_texture_list_table.inc"
    boss_last1_ground_monitor_runtime_texture_list_table_fields_0(&ProximityRewardTextures, &boss_last1_proximity_reward_cover_model_bindings_texture_list, &HUDItemIconTextures, &boss_last1_snow_textures_texture_list, &groundMonitorBombfireTextureList),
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
