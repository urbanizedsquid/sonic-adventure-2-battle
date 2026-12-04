#include "assets/stg59D/ring_reward_models.inc"

#include "common/ground_monitor.h"
#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"

#include <OBJECT/chunk_geometry.h>




size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalStream24, 588);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char death_chamber_2p_ring_reward_models_itemp_10ring_name[13];
extern char death_chamber_2p_ring_reward_models_sikake_01_128_name[14];
extern char death_chamber_2p_ring_reward_models_sikake_04_64_name[13];
extern Sint16 death_chamber_2p_proximity_reward_model_polygons[60];
extern CnkNormalStream24 death_chamber_2p_ring_reward_models_vertices;

extern NJS_TEXNAME death_chamber_2p_ring_reward_models_texture_names_01[3];

extern NJS_POINT3 death_chamber_2p_ring_reward_models_positions_01[14];
extern NJS_VECTOR death_chamber_2p_ring_reward_models_vectors_01[14];
extern NJS_TEX death_chamber_2p_ring_reward_models_uvs_01[50];
extern GJS_ARRAY death_chamber_2p_ring_reward_models_vertex_arrays_01[4];
extern GJS_MATERIAL death_chamber_2p_ring_reward_models_materials_01[10];
extern GJS_MATERIAL death_chamber_2p_ring_reward_models_materials_02[1];
extern Uint8 death_chamber_2p_ring_reward_models_mesh_sets_01_display_list[160];
extern Uint8 death_chamber_2p_ring_reward_models_mesh_sets_01_display_list_01[64];
extern GJS_MESHSET death_chamber_2p_ring_reward_models_mesh_sets_01[2];

extern NJS_POINT3 death_chamber_2p_ring_reward_models_positions_02[37];
extern NJS_VECTOR death_chamber_2p_ring_reward_models_vectors_02[37];
extern NJS_TEX death_chamber_2p_ring_reward_models_uvs_02[90];
extern GJS_ARRAY death_chamber_2p_ring_reward_models_vertex_arrays_02[4];
extern GJS_MATERIAL death_chamber_2p_ring_reward_models_materials_03[10];
extern GJS_MATERIAL death_chamber_2p_ring_reward_models_materials_04[1];
extern Uint8 death_chamber_2p_ring_reward_models_mesh_sets_02_display_list[320];
extern Uint8 death_chamber_2p_ring_reward_models_mesh_sets_02_display_list_01[64];
extern GJS_MESHSET death_chamber_2p_ring_reward_models_mesh_sets_02[2];

extern NJS_TEXNAME death_chamber_2p_ring_reward_models_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_ring_reward_models_texture_list;

char death_chamber_2p_ring_reward_models_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char death_chamber_2p_ring_reward_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char death_chamber_2p_ring_reward_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 death_chamber_2p_proximity_reward_model_polygons[60] = {
ASSET_lbl_59_data_C0950
};

CnkNormalStream24 death_chamber_2p_ring_reward_models_vertices = {
ASSET_death_chamber_2p_ring_reward_models_vertices
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg59D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&death_chamber_2p_ring_reward_models_vertices, death_chamber_2p_proximity_reward_model_polygons)
};

NJS_TEXNAME death_chamber_2p_ring_reward_models_texture_names_01[3] = {
#include "assets/stg59D/death_chamber_2p_ring_reward_models_texture_names_01.inc"
    { death_chamber_2p_ring_reward_models_texture_names_01_fields_0(death_chamber_2p_ring_reward_models_itemp_10ring_name) },
    { death_chamber_2p_ring_reward_models_texture_names_01_fields_1(death_chamber_2p_ring_reward_models_sikake_01_128_name) },
    { death_chamber_2p_ring_reward_models_texture_names_01_fields_2(death_chamber_2p_ring_reward_models_sikake_04_64_name) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg59D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(death_chamber_2p_ring_reward_models_texture_names_01)
};

NJS_POINT3 death_chamber_2p_ring_reward_models_positions_01[14] = {
ASSET_death_chamber_2p_ring_reward_models_positions_01
};

NJS_VECTOR death_chamber_2p_ring_reward_models_vectors_01[14] = {
ASSET_death_chamber_2p_ring_reward_models_vectors_01
};

NJS_TEX death_chamber_2p_ring_reward_models_uvs_01[50] = {
ASSET_death_chamber_2p_ring_reward_models_uvs_01
};

GJS_ARRAY death_chamber_2p_ring_reward_models_vertex_arrays_01[4] = {
#include "assets/stg59D/death_chamber_2p_ring_reward_models_vertex_arrays_01.inc"
    { death_chamber_2p_ring_reward_models_vertex_arrays_01_fields_0(death_chamber_2p_ring_reward_models_positions_01) },
    { death_chamber_2p_ring_reward_models_vertex_arrays_01_fields_1(death_chamber_2p_ring_reward_models_vectors_01) },
    { death_chamber_2p_ring_reward_models_vertex_arrays_01_fields_2(death_chamber_2p_ring_reward_models_uvs_01) },
    { death_chamber_2p_ring_reward_models_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_ring_reward_models_materials_01[10] = {
ASSET_death_chamber_2p_ring_reward_models_materials_01
};

GJS_MATERIAL death_chamber_2p_ring_reward_models_materials_02[1] = {
ASSET_death_chamber_2p_ring_reward_models_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 death_chamber_2p_ring_reward_models_mesh_sets_01_display_list[160] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_ring_reward_models_mesh_sets_01_display_list
};

Uint8 death_chamber_2p_ring_reward_models_mesh_sets_01_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_ring_reward_models_mesh_sets_01_display_list_01
};

GJS_MESHSET death_chamber_2p_ring_reward_models_mesh_sets_01[2] = {
#include "assets/stg59D/death_chamber_2p_ring_reward_models_mesh_sets_01.inc"
    { death_chamber_2p_ring_reward_models_mesh_sets_01_fields_0(death_chamber_2p_ring_reward_models_materials_01, death_chamber_2p_ring_reward_models_mesh_sets_01_display_list) },
    { death_chamber_2p_ring_reward_models_mesh_sets_01_fields_1(death_chamber_2p_ring_reward_models_materials_02, death_chamber_2p_ring_reward_models_mesh_sets_01_display_list_01) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg59D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(death_chamber_2p_ring_reward_models_vertex_arrays_01, NULL, death_chamber_2p_ring_reward_models_mesh_sets_01, NULL)
};

NJS_POINT3 death_chamber_2p_ring_reward_models_positions_02[37] = {
ASSET_death_chamber_2p_ring_reward_models_positions_02
};

NJS_VECTOR death_chamber_2p_ring_reward_models_vectors_02[37] = {
ASSET_death_chamber_2p_ring_reward_models_vectors_02
};

NJS_TEX death_chamber_2p_ring_reward_models_uvs_02[90] = {
ASSET_death_chamber_2p_ring_reward_models_uvs_02
};

GJS_ARRAY death_chamber_2p_ring_reward_models_vertex_arrays_02[4] = {
#include "assets/stg59D/death_chamber_2p_ring_reward_models_vertex_arrays_02.inc"
    { death_chamber_2p_ring_reward_models_vertex_arrays_02_fields_0(death_chamber_2p_ring_reward_models_positions_02) },
    { death_chamber_2p_ring_reward_models_vertex_arrays_02_fields_1(death_chamber_2p_ring_reward_models_vectors_02) },
    { death_chamber_2p_ring_reward_models_vertex_arrays_02_fields_2(death_chamber_2p_ring_reward_models_uvs_02) },
    { death_chamber_2p_ring_reward_models_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_ring_reward_models_materials_03[10] = {
ASSET_death_chamber_2p_ring_reward_models_materials_03
};

GJS_MATERIAL death_chamber_2p_ring_reward_models_materials_04[1] = {
ASSET_death_chamber_2p_ring_reward_models_materials_04
};

Uint8 death_chamber_2p_ring_reward_models_mesh_sets_02_display_list[320] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_ring_reward_models_mesh_sets_02_display_list
};

Uint8 death_chamber_2p_ring_reward_models_mesh_sets_02_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_ring_reward_models_mesh_sets_02_display_list_01
};

GJS_MESHSET death_chamber_2p_ring_reward_models_mesh_sets_02[2] = {
#include "assets/stg59D/death_chamber_2p_ring_reward_models_mesh_sets_02.inc"
    { death_chamber_2p_ring_reward_models_mesh_sets_02_fields_0(death_chamber_2p_ring_reward_models_materials_03, death_chamber_2p_ring_reward_models_mesh_sets_02_display_list) },
    { death_chamber_2p_ring_reward_models_mesh_sets_02_fields_1(death_chamber_2p_ring_reward_models_materials_04, death_chamber_2p_ring_reward_models_mesh_sets_02_display_list_01) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg59D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(death_chamber_2p_ring_reward_models_vertex_arrays_02, NULL, death_chamber_2p_ring_reward_models_mesh_sets_02, NULL)
};

NJS_TEXNAME death_chamber_2p_ring_reward_models_texture_names[3] = {
#include "assets/stg59D/death_chamber_2p_ring_reward_models_texture_names.inc"
    { death_chamber_2p_ring_reward_models_texture_names_fields_0(death_chamber_2p_ring_reward_models_itemp_10ring_name) },
    { death_chamber_2p_ring_reward_models_texture_names_fields_1(death_chamber_2p_ring_reward_models_sikake_01_128_name) },
    { death_chamber_2p_ring_reward_models_texture_names_fields_2(death_chamber_2p_ring_reward_models_sikake_04_64_name) },
};

NJS_TEXLIST death_chamber_2p_ring_reward_models_texture_list = {
#include "assets/stg59D/death_chamber_2p_ring_reward_models_texture_list.inc"
    death_chamber_2p_ring_reward_models_texture_list_fields_0(death_chamber_2p_ring_reward_models_texture_names)
};

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST death_chamber_2p_snow_texture_names_texture_list;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *death_chamber_2p_ring_reward_models_texture_list_table[6] = {
#include "assets/stg59D/death_chamber_2p_ring_reward_models_texture_list_table.inc"
    death_chamber_2p_ring_reward_models_texture_list_table_fields_0(&ProximityRewardTextures, &death_chamber_2p_ring_reward_models_texture_list, &HUDItemIconTextures, &death_chamber_2p_snow_texture_names_texture_list, &shared_bombfire_model_texture_list),
};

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
