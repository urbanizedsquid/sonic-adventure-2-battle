#include "assets/stg43D/ground_monitor_settings.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern NJS_TEXLIST SnowPuffTextureList;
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

NJS_TEXLIST *cosmic_wall_ground_monitor_settings_texture_list_table[6] = {
#include "assets/stg43D/cosmic_wall_ground_monitor_settings_texture_list_table.inc"
    cosmic_wall_ground_monitor_settings_texture_list_table_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &SnowPuffTextureList, &shared_bombfire_model_texture_list),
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

/* Cosmic Wall bindings for the shared item monitor models. */
#define final_chase_item_monitor_models_itemp_10ring_name stg43_itemp_10ring_name
#define final_chase_item_monitor_models_sikake_01_128_name stg43_sikake_01_128_name
#define final_chase_item_monitor_models_sikake_04_64_name stg43_sikake_04_64_name
#define final_chase_item_monitor_models_texture_names stg43_item_monitor_models_pointer_table
#define ItemMonitorTextures CosmicWallItemMonitorTextures
#define final_chase_item_monitor_model2_polygons cosmic_wall_item_monitor_model2_polygons
#define final_chase_item_monitor_models_vertices_01 cosmic_wall_item_monitor_models_vertices_01
#define ItemMonitorModel2 CosmicWallItemMonitorModel2
#define final_chase_item_monitor_model1_polygons cosmic_wall_item_monitor_model1_polygons
#define final_chase_item_monitor_models_vertices_02 cosmic_wall_item_monitor_models_vertices_02
#define ItemMonitorModel1 CosmicWallItemMonitorModel1
#define final_chase_item_monitor_model0_polygons cosmic_wall_item_monitor_model0_polygons
#define final_chase_item_monitor_models_vertices_03 cosmic_wall_item_monitor_models_vertices_03
#define ItemMonitorModel0 CosmicWallItemMonitorModel0
#define ItemMonitorCollision CosmicWallItemMonitorCollision
#define final_chase_item_monitor_models_texture_list_table stg43_cosmic_wall_barrier_texture_lists_texture_list_table_02_pointer_table
#define ItemMonitorActions CosmicWallItemMonitorActions
#define FinalChaseSceneTextureList_05 SnowPuffTextureList

#include "src/OBJECT/shared/assets/collectible/monitors/item_monitor_models.inc"
