#include "assets/stg33D/rotating_ginja_models.inc"

/* Ginja meshes and texture lists for the rotating arena scenery. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"

#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
extern char knuckles_vs_rouge_rotating_ginja_models_itemp_10ring_name[];
extern char knuckles_vs_rouge_rotating_ginja_models_sikake_01_128_name[];
extern char knuckles_vs_rouge_rotating_ginja_models_sikake_04_64_name[];
extern Sint16 knuckles_vs_rouge_rotating_ginja_models_model_01_polygons[60];
extern CnkNormalStream24 knuckles_vs_rouge_rotating_ginja_models_01_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_rotating_ginja_models_model_01;
extern NJS_TEXNAME knuckles_vs_rouge_rotating_ginja_models_01_texture_names[3];
extern NJS_TEXLIST knuckles_vs_rouge_rotating_ginja_models_texture_list_01;
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 knuckles_vs_rouge_rotating_ginja_models_positions_01[14];
extern NJS_VECTOR knuckles_vs_rouge_rotating_ginja_models_vectors_01[14];
extern NJS_TEX knuckles_vs_rouge_rotating_ginja_models_uvs_01[50];
extern GJS_ARRAY knuckles_vs_rouge_rotating_ginja_models_02_vertex_arrays[4];
extern GJS_MATERIAL knuckles_vs_rouge_rotating_ginja_models_materials_01[10];
extern GJS_MATERIAL knuckles_vs_rouge_rotating_ginja_models_materials_02[1];
extern Uint8 knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets_display_list[160];
extern Uint8 knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets[2];
extern GJS_MODEL knuckles_vs_rouge_rotating_ginja_models_model_02;
extern NJS_POINT3 knuckles_vs_rouge_rotating_ginja_models_positions_02[37];
extern NJS_VECTOR knuckles_vs_rouge_rotating_ginja_models_vectors_02[37];
extern NJS_TEX knuckles_vs_rouge_rotating_ginja_models_uvs_02[90];
extern GJS_ARRAY knuckles_vs_rouge_rotating_ginja_models_03_vertex_arrays[4];
extern GJS_MATERIAL knuckles_vs_rouge_rotating_ginja_models_materials_03[10];
extern GJS_MATERIAL knuckles_vs_rouge_rotating_ginja_models_materials_04[1];
extern Uint8 knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets_display_list[320];
extern Uint8 knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets[2];
extern GJS_MODEL knuckles_vs_rouge_rotating_ginja_models_model_03;
extern NJS_TEXNAME knuckles_vs_rouge_rotating_ginja_models_02_texture_names[3];
extern NJS_TEXLIST knuckles_vs_rouge_rotating_ginja_models_texture_list_02;

char knuckles_vs_rouge_rotating_ginja_models_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char knuckles_vs_rouge_rotating_ginja_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char knuckles_vs_rouge_rotating_ginja_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 knuckles_vs_rouge_rotating_ginja_models_model_01_polygons[60] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_model_01_polygons
};

CnkNormalStream24 knuckles_vs_rouge_rotating_ginja_models_01_vertices = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_01_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_rotating_ginja_models_model_01 = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_model_01.inc"
    knuckles_vs_rouge_rotating_ginja_models_model_01_fields_0((Sint32*)&knuckles_vs_rouge_rotating_ginja_models_01_vertices, knuckles_vs_rouge_rotating_ginja_models_model_01_polygons)
};

NJS_TEXNAME knuckles_vs_rouge_rotating_ginja_models_01_texture_names[3] = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_01_texture_names.inc"
    { knuckles_vs_rouge_rotating_ginja_models_01_texture_names_fields_0(knuckles_vs_rouge_rotating_ginja_models_itemp_10ring_name) },
    { knuckles_vs_rouge_rotating_ginja_models_01_texture_names_fields_1(knuckles_vs_rouge_rotating_ginja_models_sikake_01_128_name) },
    { knuckles_vs_rouge_rotating_ginja_models_01_texture_names_fields_2(knuckles_vs_rouge_rotating_ginja_models_sikake_04_64_name) },
};

NJS_TEXLIST knuckles_vs_rouge_rotating_ginja_models_texture_list_01 = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_texture_list_01.inc"
    knuckles_vs_rouge_rotating_ginja_models_texture_list_01_fields_0(knuckles_vs_rouge_rotating_ginja_models_01_texture_names)
};

NJS_POINT3 knuckles_vs_rouge_rotating_ginja_models_positions_01[14] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_positions_01
};

NJS_VECTOR knuckles_vs_rouge_rotating_ginja_models_vectors_01[14] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_vectors_01
};

NJS_TEX knuckles_vs_rouge_rotating_ginja_models_uvs_01[50] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_uvs_01
};

GJS_ARRAY knuckles_vs_rouge_rotating_ginja_models_02_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_02_vertex_arrays.inc"
    { knuckles_vs_rouge_rotating_ginja_models_02_vertex_arrays_fields_0(knuckles_vs_rouge_rotating_ginja_models_positions_01) },
    { knuckles_vs_rouge_rotating_ginja_models_02_vertex_arrays_fields_1(knuckles_vs_rouge_rotating_ginja_models_vectors_01) },
    { knuckles_vs_rouge_rotating_ginja_models_02_vertex_arrays_fields_2(knuckles_vs_rouge_rotating_ginja_models_uvs_01) },
    { knuckles_vs_rouge_rotating_ginja_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL knuckles_vs_rouge_rotating_ginja_models_materials_01[10] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_materials_01
};

GJS_MATERIAL knuckles_vs_rouge_rotating_ginja_models_materials_02[1] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_materials_02
};

Uint8 knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets_display_list
};

Uint8 knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets[2] = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets.inc"
    { knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets_fields_0(knuckles_vs_rouge_rotating_ginja_models_materials_01, knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets_display_list) },
    { knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets_fields_1(knuckles_vs_rouge_rotating_ginja_models_materials_02, knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL knuckles_vs_rouge_rotating_ginja_models_model_02 = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_model_02.inc"
    knuckles_vs_rouge_rotating_ginja_models_model_02_fields_0(knuckles_vs_rouge_rotating_ginja_models_02_vertex_arrays, NULL, knuckles_vs_rouge_rotating_ginja_models_02_opaque_mesh_sets, NULL)
};

NJS_POINT3 knuckles_vs_rouge_rotating_ginja_models_positions_02[37] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_positions_02
};

NJS_VECTOR knuckles_vs_rouge_rotating_ginja_models_vectors_02[37] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_vectors_02
};

NJS_TEX knuckles_vs_rouge_rotating_ginja_models_uvs_02[90] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_uvs_02
};

GJS_ARRAY knuckles_vs_rouge_rotating_ginja_models_03_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_03_vertex_arrays.inc"
    { knuckles_vs_rouge_rotating_ginja_models_03_vertex_arrays_fields_0(knuckles_vs_rouge_rotating_ginja_models_positions_02) },
    { knuckles_vs_rouge_rotating_ginja_models_03_vertex_arrays_fields_1(knuckles_vs_rouge_rotating_ginja_models_vectors_02) },
    { knuckles_vs_rouge_rotating_ginja_models_03_vertex_arrays_fields_2(knuckles_vs_rouge_rotating_ginja_models_uvs_02) },
    { knuckles_vs_rouge_rotating_ginja_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL knuckles_vs_rouge_rotating_ginja_models_materials_03[10] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_materials_03
};

GJS_MATERIAL knuckles_vs_rouge_rotating_ginja_models_materials_04[1] = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_materials_04
};

Uint8 knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets_display_list
};

Uint8 knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets_display_list_01
};

GJS_MESHSET knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets[2] = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets.inc"
    { knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets_fields_0(knuckles_vs_rouge_rotating_ginja_models_materials_03, knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets_display_list) },
    { knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets_fields_1(knuckles_vs_rouge_rotating_ginja_models_materials_04, knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL knuckles_vs_rouge_rotating_ginja_models_model_03 = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_model_03.inc"
    knuckles_vs_rouge_rotating_ginja_models_model_03_fields_0(knuckles_vs_rouge_rotating_ginja_models_03_vertex_arrays, NULL, knuckles_vs_rouge_rotating_ginja_models_03_opaque_mesh_sets, NULL)
};

NJS_TEXNAME knuckles_vs_rouge_rotating_ginja_models_02_texture_names[3] = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_02_texture_names.inc"
    { knuckles_vs_rouge_rotating_ginja_models_02_texture_names_fields_0(knuckles_vs_rouge_rotating_ginja_models_itemp_10ring_name) },
    { knuckles_vs_rouge_rotating_ginja_models_02_texture_names_fields_1(knuckles_vs_rouge_rotating_ginja_models_sikake_01_128_name) },
    { knuckles_vs_rouge_rotating_ginja_models_02_texture_names_fields_2(knuckles_vs_rouge_rotating_ginja_models_sikake_04_64_name) },
};

NJS_TEXLIST knuckles_vs_rouge_rotating_ginja_models_texture_list_02 = {
#include "assets/stg33D/knuckles_vs_rouge_rotating_ginja_models_texture_list_02.inc"
    knuckles_vs_rouge_rotating_ginja_models_texture_list_02_fields_0(knuckles_vs_rouge_rotating_ginja_models_02_texture_names)
};

#include "assets/stg33D/reward_and_monitor_mo.inc"

/* Collision, reward callbacks and the monitor models. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct RewardTask RewardTask;
typedef struct {
    int id;
    void(*give)(RewardTask*,int);
} Reward;
extern NJS_TEXLIST knuckles_vs_rouge_rotating_ginja_models_texture_list_01;
extern NJS_TEXLIST knuckles_vs_rouge_rotating_ginja_models_texture_list_02;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST knuckles_vs_rouge_stage_prop_settings_texture_list;
extern NJS_TEXLIST shared_bombfire_model_texture_list;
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
extern char knuckles_vs_rouge_reward_and_monitor_models_itemp_10ring_name[13];
extern char knuckles_vs_rouge_reward_and_monitor_models_sikake_01_128_name[14];
extern char knuckles_vs_rouge_reward_and_monitor_models_sikake_04_64_name[13];
extern NJS_TEXNAME knuckles_vs_rouge_reward_and_monitor_models_texture_names[3];
extern NJS_TEXLIST ItemMonitorTextures;
extern Sint16 knuckles_vs_rouge_item_monitor_model2_polygons[76];
extern CnkNormalStream30 knuckles_vs_rouge_reward_and_monitor_models_vertices_01;
#include <common/item_monitor_assets.h>
extern Sint16 knuckles_vs_rouge_item_monitor_model1_polygons[178];
extern CnkNormalStream14 knuckles_vs_rouge_reward_and_monitor_models_vertices_02;

extern Sint16 knuckles_vs_rouge_item_monitor_model0_polygons[218];
extern CnkNormalStream14 knuckles_vs_rouge_reward_and_monitor_models_vertices_03;


CCL_INFO knuckles_vs_rouge_reward_and_monitor_models_collision_shapes_01[2] = {
ASSET_knuckles_vs_rouge_reward_and_monitor_models_collision_shapes_01
};

CCL_INFO knuckles_vs_rouge_reward_and_monitor_models_collision_shapes_02[2] = {
ASSET_knuckles_vs_rouge_reward_and_monitor_models_collision_shapes_02
};

NJS_TEXLIST *knuckles_vs_rouge_reward_and_monitor_models_texture_list_table_01[6] = {
    &knuckles_vs_rouge_rotating_ginja_models_texture_list_01,
    &knuckles_vs_rouge_rotating_ginja_models_texture_list_02, &HUDItemIconTextures,
    &knuckles_vs_rouge_stage_prop_settings_texture_list, &shared_bombfire_model_texture_list, NULL
};

Reward KnucklesVsRougeGroundMonitorActions[11] = {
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

char stg33_exp_man_exec_name[11] = {
ASSET_stg33_exp_man_exec_name
};

char knuckles_vs_rouge_reward_and_monitor_models_itemp_10ring_name[13] __attribute__((aligned(8))) = "itemp_10ring";

char knuckles_vs_rouge_reward_and_monitor_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char knuckles_vs_rouge_reward_and_monitor_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME knuckles_vs_rouge_reward_and_monitor_models_texture_names[3] = {
#include "assets/stg33D/knuckles_vs_rouge_reward_and_monitor_models_texture_names.inc"
    { knuckles_vs_rouge_reward_and_monitor_models_texture_names_fields_0(knuckles_vs_rouge_reward_and_monitor_models_itemp_10ring_name) },
    { knuckles_vs_rouge_reward_and_monitor_models_texture_names_fields_1(knuckles_vs_rouge_reward_and_monitor_models_sikake_01_128_name) },
    { knuckles_vs_rouge_reward_and_monitor_models_texture_names_fields_2(knuckles_vs_rouge_reward_and_monitor_models_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg33D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(knuckles_vs_rouge_reward_and_monitor_models_texture_names)
};

Sint16 knuckles_vs_rouge_item_monitor_model2_polygons[76] = {
ASSET_lbl_33_data_20BAC
};

CnkNormalStream30 knuckles_vs_rouge_reward_and_monitor_models_vertices_01 = {
ASSET_knuckles_vs_rouge_reward_and_monitor_models_vertices_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg33D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&knuckles_vs_rouge_reward_and_monitor_models_vertices_01, knuckles_vs_rouge_item_monitor_model2_polygons)
};

Sint16 knuckles_vs_rouge_item_monitor_model1_polygons[178] = {
ASSET_lbl_33_data_20F38
};

CnkNormalStream14 knuckles_vs_rouge_reward_and_monitor_models_vertices_02 = {
ASSET_knuckles_vs_rouge_reward_and_monitor_models_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg33D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&knuckles_vs_rouge_reward_and_monitor_models_vertices_02, knuckles_vs_rouge_item_monitor_model1_polygons)
};

Sint16 knuckles_vs_rouge_item_monitor_model0_polygons[218] = {
ASSET_lbl_33_data_21210
};

CnkNormalStream14 knuckles_vs_rouge_reward_and_monitor_models_vertices_03 = {
ASSET_knuckles_vs_rouge_reward_and_monitor_models_vertices_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg33D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&knuckles_vs_rouge_reward_and_monitor_models_vertices_03, knuckles_vs_rouge_item_monitor_model0_polygons)
};

/* Ground monitor reward models and stage resources. */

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

NJS_TEXLIST *knuckles_vs_rouge_reward_and_monitor_models_texture_list_table_02[] = {
    &ItemMonitorTextures,
    &HUDItemIconTextures,
    &knuckles_vs_rouge_stage_prop_settings_texture_list,
    NULL,
};

MonitorReward ItemMonitorActions[]={
 {8,ItemMonitorGrantSpecial},{2,ItemMonitorGrantRing5},{10,ItemMonitorGrantLife},{0,ItemMonitorGrantRing10},
 {1,ItemMonitorGrantRing20},{3,GroundMonitorGiveBarrierAndScore},{4,GroundMonitorGrantGrowth},{5,GroundMonitorGrantMechHP12},
 {6,GroundMonitorGiveThunderBarrierAndScore},{7,GroundMonitorGrantNone},{9,GroundMonitorGiveInvincibilityAndScore}};
