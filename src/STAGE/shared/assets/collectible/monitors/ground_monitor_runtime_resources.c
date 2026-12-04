#if defined(STAGE_STG37_CANNONS_CORE_ROUGE_ASSETS_GROUND_MONITOR_RESOURCES_VARIANT)
#define cannons_core_sonic_snow_textures_texture_list SnowPuffTextureList
#define cannons_core_sonic_ground_monitor_runtime_texture_list_table cannons_core_rouge_ground_monitor_texture_list_table
#define stg34_itemp_10ring_name stg37_itemp_10ring_name
#define stg34_sikake_01_128_name stg37_sikake_01_128_name_01
#define stg34_sikake_04_64_name stg37_sikake_04_64_name_01
#define stg34_item_monitor_textures_pointer_table stg37_item_monitor_textures_pointer_table
#define cannons_core_sonic_item_monitor_model2_polygons cannons_core_rouge_item_monitor_model2_polygon_stream
#define cannons_core_sonic_item_monitor_models_vertices_01 cannons_core_rouge_item_monitor_models_vertices_01
#define cannons_core_sonic_item_monitor_model1_polygons cannons_core_rouge_item_monitor_model1_polygon_stream
#define cannons_core_sonic_item_monitor_models_vertices_02 cannons_core_rouge_item_monitor_models_vertices_02
#define cannons_core_sonic_item_monitor_model0_polygons cannons_core_rouge_item_monitor_model0_polygon_stream
#define cannons_core_sonic_item_monitor_models_vertices_03 cannons_core_rouge_item_monitor_models_vertices_03
#define stg34_object_texture_groups_pointer_table stg37_object_texture_groups_pointer_table_02
#endif

#if defined(STAGE_STG37_CANNONS_CORE_ROUGE_ASSETS_GROUND_MONITOR_RESOURCES_VARIANT)
#include "assets/stg37D/ground_monitor_resources.inc"
#else
#include "assets/stg34D/ground_monitor_runtime_resources.inc"
#endif

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern NJS_TEXLIST cannons_core_sonic_snow_textures_texture_list;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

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

NJS_TEXLIST *cannons_core_sonic_ground_monitor_runtime_texture_list_table[6] = {
#if defined(STAGE_STG37_CANNONS_CORE_ROUGE_ASSETS_GROUND_MONITOR_RESOURCES_VARIANT)
#include "assets/stg37D/cannons_core_rouge_ground_monitor_texture_list_table.inc"
    cannons_core_rouge_ground_monitor_texture_list_table_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &SnowPuffTextureList, &shared_bombfire_model_texture_list),
#else
    &ProximityRewardTextures,
    &shared_ginja_ring_and_sikake_models_texture_lists,
    &HUDItemIconTextures,
    &cannons_core_sonic_snow_textures_texture_list,
    &shared_bombfire_model_texture_list,
    NULL,
#endif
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

#define final_chase_item_monitor_models_itemp_10ring_name stg34_itemp_10ring_name
#define final_chase_item_monitor_models_sikake_01_128_name stg34_sikake_01_128_name
#define final_chase_item_monitor_models_sikake_04_64_name stg34_sikake_04_64_name
#define final_chase_item_monitor_models_texture_names stg34_item_monitor_textures_pointer_table
#define final_chase_item_monitor_model2_polygons cannons_core_sonic_item_monitor_model2_polygons
#define final_chase_item_monitor_models_vertices_01 cannons_core_sonic_item_monitor_models_vertices_01
#define final_chase_item_monitor_model1_polygons cannons_core_sonic_item_monitor_model1_polygons
#define final_chase_item_monitor_models_vertices_02 cannons_core_sonic_item_monitor_models_vertices_02
#define final_chase_item_monitor_model0_polygons cannons_core_sonic_item_monitor_model0_polygons
#define final_chase_item_monitor_models_vertices_03 cannons_core_sonic_item_monitor_models_vertices_03
#define final_chase_item_monitor_models_texture_list_table stg34_object_texture_groups_pointer_table
#define FinalChaseSceneTextureList_05 cannons_core_sonic_snow_textures_texture_list

/* Cannon's Core Sonic bindings for the shared item monitor models. */

#include "src/OBJECT/shared/assets/collectible/monitors/item_monitor_models.inc"
