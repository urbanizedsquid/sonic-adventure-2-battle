#include "assets/stg25D/ground_monitor_runtime_data.inc"

#include "common/ground_monitor.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"


extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern NJS_TEXLIST death_chamber_stage_texture_lists_32;
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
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

NJS_TEXLIST *death_chamber_ground_monitor_runtime_data_texture_lists[6] = {
#include "assets/stg25D/death_chamber_ground_monitor_runtime_data_texture_lists.inc"
    death_chamber_ground_monitor_runtime_data_texture_lists_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &death_chamber_stage_texture_lists_32, &shared_bombfire_model_texture_list),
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

#define final_chase_item_monitor_models_itemp_10ring_name death_chamber_itemp_10ring_label
#define final_chase_item_monitor_models_sikake_01_128_name death_chamber_sikake_01_128_label_1
#define final_chase_item_monitor_models_sikake_04_64_name death_chamber_sikake_04_64_label
#define final_chase_item_monitor_models_texture_names death_chamber_final_chase_item_monitor_models_texture_names
#define final_chase_item_monitor_model2_polygons death_chamber_item_monitor_model2_polygon_list
#define final_chase_item_monitor_models_vertices_01 death_chamber_final_chase_item_monitor_models_vertices_01
#define final_chase_item_monitor_model1_polygons death_chamber_item_monitor_model1_polygon_list
#define final_chase_item_monitor_models_vertices_02 death_chamber_final_chase_item_monitor_models_vertices_02
#define final_chase_item_monitor_model0_polygons death_chamber_item_monitor_model0_polygon_list
#define final_chase_item_monitor_models_vertices_03 death_chamber_final_chase_item_monitor_models_vertices_03
#define final_chase_item_monitor_models_texture_list_table death_chamber_final_chase_item_monitor_models_texture_list_table
#define FinalChaseSceneTextureList_05 death_chamber_stage_texture_lists_32

/* Death Chamber bindings for the shared item monitor models. */

#include "src/OBJECT/shared/assets/collectible/monitors/item_monitor_models.inc"
