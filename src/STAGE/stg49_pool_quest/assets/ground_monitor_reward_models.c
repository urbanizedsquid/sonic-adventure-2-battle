#include "assets/stg49D/ground_monitor_reward_models.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/ninja/gjmodel.h"

#include "common/ground_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST aquatic_mine_2p_stage_particle_and_hud_texture_list_05;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

char aquatic_mine_2p_ground_monitor_reward_models_itemp_10ring_name[13] __attribute__((aligned(32))) = "itemp_10ring";

char aquatic_mine_2p_ground_monitor_reward_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char aquatic_mine_2p_ground_monitor_reward_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 pool_quest_proximity_reward_model_polygons[60] = {
ASSET_lbl_49_data_4DBB0
};

CnkNormalStream24 aquatic_mine_2p_ground_monitor_reward_models_vertices = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_vertices
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg49D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&aquatic_mine_2p_ground_monitor_reward_models_vertices, pool_quest_proximity_reward_model_polygons)
};

NJS_TEXNAME aquatic_mine_2p_ground_monitor_reward_models_texture_names_01[3] = {
    { aquatic_mine_2p_ground_monitor_reward_models_itemp_10ring_name, 0x0u, 0x0u },
    { aquatic_mine_2p_ground_monitor_reward_models_sikake_01_128_name, 0x0u, 0x0u },
    { aquatic_mine_2p_ground_monitor_reward_models_sikake_04_64_name, 0x0u, 0x0u }
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg49D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(aquatic_mine_2p_ground_monitor_reward_models_texture_names_01)
};

NJS_POINT3 aquatic_mine_2p_ground_monitor_reward_models_positions_01[14] = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_positions_01
};

NJS_VECTOR aquatic_mine_2p_ground_monitor_reward_models_normals_01_01[14] = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_normals_01_01
};

NJS_TEX aquatic_mine_2p_ground_monitor_reward_models_uvs_02_01[50] = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_uvs_02_01
};

GJS_ARRAY aquatic_mine_2p_ground_monitor_reward_models_vertex_arrays_01[4] = {
#include "assets/stg49D/aquatic/mine_2p_ground_monitor_reward_models_vertex_arrays_01.inc"
    mine_2p_ground_monitor_reward_models_vertex_arrays_01_fields_0(aquatic_mine_2p_ground_monitor_reward_models_positions_01, aquatic_mine_2p_ground_monitor_reward_models_normals_01_01, aquatic_mine_2p_ground_monitor_reward_models_uvs_02_01),
};

GJS_MATERIAL aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_01[10] = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_01_01[1] = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_01_01
};

Uint8 aquatic_mine_2p_ground_monitor_reward_models_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_display_list_01
};

Uint8 aquatic_mine_2p_ground_monitor_reward_models_display_list_01_01[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_display_list_01_01
};

GJS_MESHSET aquatic_mine_2p_ground_monitor_reward_models_mesh_sets_01[2] = {
#include "assets/stg49D/aquatic_mine_2p_ground_monitor_reward_models_mesh_sets_01.inc"
    { aquatic_mine_2p_ground_monitor_reward_models_mesh_sets_01_fields_0(aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_01, aquatic_mine_2p_ground_monitor_reward_models_display_list_01) },
    { aquatic_mine_2p_ground_monitor_reward_models_mesh_sets_01_fields_1(aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_01_01, aquatic_mine_2p_ground_monitor_reward_models_display_list_01_01) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg49D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(aquatic_mine_2p_ground_monitor_reward_models_vertex_arrays_01, NULL, aquatic_mine_2p_ground_monitor_reward_models_mesh_sets_01, NULL)
};

NJS_POINT3 aquatic_mine_2p_ground_monitor_reward_models_positions_02[37] = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_positions_02
};

NJS_VECTOR aquatic_mine_2p_ground_monitor_reward_models_normals_01_02[37] = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_normals_01_02
};

NJS_TEX aquatic_mine_2p_ground_monitor_reward_models_uvs_02_02[90] = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_uvs_02_02
};

GJS_ARRAY aquatic_mine_2p_ground_monitor_reward_models_vertex_arrays_02[4] = {
#include "assets/stg49D/aquatic/mine_2p_ground_monitor_reward_models_vertex_arrays_02.inc"
    mine_2p_ground_monitor_reward_models_vertex_arrays_02_fields_0(aquatic_mine_2p_ground_monitor_reward_models_positions_02, aquatic_mine_2p_ground_monitor_reward_models_normals_01_02, aquatic_mine_2p_ground_monitor_reward_models_uvs_02_02),
};

GJS_MATERIAL aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_02[10] = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_02
};

GJS_MATERIAL aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_01_02[1] = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_01_02
};

Uint8 aquatic_mine_2p_ground_monitor_reward_models_display_list_02[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_display_list_02
};

Uint8 aquatic_mine_2p_ground_monitor_reward_models_display_list_01_02[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_ground_monitor_reward_models_display_list_01_02
};

GJS_MESHSET aquatic_mine_2p_ground_monitor_reward_models_mesh_sets_02[2] = {
#include "assets/stg49D/aquatic_mine_2p_ground_monitor_reward_models_mesh_sets_02.inc"
    { aquatic_mine_2p_ground_monitor_reward_models_mesh_sets_02_fields_0(aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_02, aquatic_mine_2p_ground_monitor_reward_models_display_list_02) },
    { aquatic_mine_2p_ground_monitor_reward_models_mesh_sets_02_fields_1(aquatic_mine_2p_ground_monitor_reward_models_mesh_materials_01_02, aquatic_mine_2p_ground_monitor_reward_models_display_list_01_02) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg49D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(aquatic_mine_2p_ground_monitor_reward_models_vertex_arrays_02, NULL, aquatic_mine_2p_ground_monitor_reward_models_mesh_sets_02, NULL)
};

NJS_TEXNAME aquatic_mine_2p_ground_monitor_reward_models_texture_names[3] = {
#include "assets/stg49D/aquatic_mine_2p_ground_monitor_reward_models_texture_names.inc"
    { aquatic_mine_2p_ground_monitor_reward_models_texture_names_fields_0(aquatic_mine_2p_ground_monitor_reward_models_itemp_10ring_name) },
    { aquatic_mine_2p_ground_monitor_reward_models_texture_names_fields_1(aquatic_mine_2p_ground_monitor_reward_models_sikake_01_128_name) },
    { aquatic_mine_2p_ground_monitor_reward_models_texture_names_fields_2(aquatic_mine_2p_ground_monitor_reward_models_sikake_04_64_name) },
};

NJS_TEXLIST aquatic_mine_2p_ground_monitor_reward_models_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_ground_monitor_reward_models_texture_list.inc"
    aquatic_mine_2p_ground_monitor_reward_models_texture_list_fields_0(aquatic_mine_2p_ground_monitor_reward_models_texture_names)
};

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *aquatic_mine_2p_ground_monitor_reward_models_texture_list_table[6] = { &ProximityRewardTextures, &aquatic_mine_2p_ground_monitor_reward_models_texture_list, &HUDItemIconTextures, &aquatic_mine_2p_stage_particle_and_hud_texture_list_05, &shared_bombfire_model_texture_list, NULL };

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

#include "assets/stg49D/item_monitor_models.inc"

#include "OBJECT/chunk_geometry.h"

#include "common/item_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST aquatic_mine_2p_stage_particle_and_hud_texture_list_05;

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";
char TextureNameItemp10ring[13] __attribute__((aligned(16))) = "itemp_10ring";
char aquatic_mine_2p_item_monitor_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";
char aquatic_mine_2p_item_monitor_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME aquatic_mine_2p_item_monitor_models_texture_names[3] = {
#include "assets/stg49D/aquatic_mine_2p_item_monitor_models_texture_names.inc"
    { aquatic_mine_2p_item_monitor_models_texture_names_fields_0(TextureNameItemp10ring) },
    { aquatic_mine_2p_item_monitor_models_texture_names_fields_1(aquatic_mine_2p_item_monitor_models_sikake_01_128_name) },
    { aquatic_mine_2p_item_monitor_models_texture_names_fields_2(aquatic_mine_2p_item_monitor_models_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg49D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(aquatic_mine_2p_item_monitor_models_texture_names)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30,732);

extern NJS_CNK_MODEL ItemMonitorModel0;
extern NJS_CNK_MODEL ItemMonitorModel1;
extern NJS_CNK_MODEL ItemMonitorModel2;
extern Sint16 pool_quest_item_monitor_model2_polygon_stream[75];
extern CnkNormalStream30 aquatic_mine_2p_item_monitor_models_vertices_01;
extern Sint16 pool_quest_item_monitor_model1_polygons[178];
extern CnkNormalStream14 aquatic_mine_2p_item_monitor_models_vertices_02;
extern Sint16 pool_quest_item_monitor_model0_polygon_stream[217];
extern CnkNormalStream14 aquatic_mine_2p_item_monitor_models_vertices_03;

Sint16 pool_quest_item_monitor_model2_polygon_stream[75] = {
ASSET_lbl_49_data_4EBAC
};

CnkNormalStream30 aquatic_mine_2p_item_monitor_models_vertices_01 = {
ASSET_aquatic_mine_2p_item_monitor_models_vertices_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg49D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&aquatic_mine_2p_item_monitor_models_vertices_01, pool_quest_item_monitor_model2_polygon_stream)
};

Sint16 pool_quest_item_monitor_model1_polygons[178] = {
ASSET_lbl_49_data_4EF38
};

CnkNormalStream14 aquatic_mine_2p_item_monitor_models_vertices_02 = {
ASSET_aquatic_mine_2p_item_monitor_models_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg49D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&aquatic_mine_2p_item_monitor_models_vertices_02, pool_quest_item_monitor_model1_polygons)
};

Sint16 pool_quest_item_monitor_model0_polygon_stream[217] = {
ASSET_lbl_49_data_4F210
};

CnkNormalStream14 aquatic_mine_2p_item_monitor_models_vertices_03 = {
ASSET_aquatic_mine_2p_item_monitor_models_vertices_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg49D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&aquatic_mine_2p_item_monitor_models_vertices_03, pool_quest_item_monitor_model0_polygon_stream)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *aquatic_mine_2p_item_monitor_models_texture_list_table[4] = {
#include "assets/stg49D/aquatic_mine_2p_item_monitor_models_texture_list_table.inc"
    aquatic_mine_2p_item_monitor_models_texture_list_table_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &aquatic_mine_2p_stage_particle_and_hud_texture_list_05),
};

extern void ItemMonitorGrantSpecial(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing5(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantLife(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing10(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void ItemMonitorGrantRing20(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveBarrierAndScore(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantGrowth(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantMechHP12(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveThunderBarrierAndScore(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGrantNone(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
extern void GroundMonitorGiveInvincibilityAndScore(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);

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
