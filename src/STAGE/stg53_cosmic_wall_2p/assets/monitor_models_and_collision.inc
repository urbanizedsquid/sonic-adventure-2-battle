#include "assets/stg53D/monitor_models_and_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream30 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

extern char cannons_core_tails_ground_monitor_reward_name_itemp_10ring_name[13];

char cosmic_wall_2p_monitor_models_and_collision_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cosmic_wall_2p_monitor_models_and_collision_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME cosmic_wall_2p_monitor_models_and_collision_texture_names[3] = {
#include "assets/stg53D/cosmic_wall_2p_monitor_models_and_collision_texture_names.inc"
    { cosmic_wall_2p_monitor_models_and_collision_texture_names_fields_0(cannons_core_tails_ground_monitor_reward_name_itemp_10ring_name) },
    { cosmic_wall_2p_monitor_models_and_collision_texture_names_fields_1(cosmic_wall_2p_monitor_models_and_collision_sikake_01_128_name) },
    { cosmic_wall_2p_monitor_models_and_collision_texture_names_fields_2(cosmic_wall_2p_monitor_models_and_collision_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg53D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(cosmic_wall_2p_monitor_models_and_collision_texture_names)
};

Sint16 cosmic_wall_2p_item_monitor_model2_polygons[76] = {
ASSET_lbl_53_data_3632C
};

CnkNormalStream30 cosmic_wall_2p_monitor_models_and_collision_vertex_commands_01 = {
ASSET_cosmic_wall_2p_monitor_models_and_collision_vertex_commands_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg53D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&cosmic_wall_2p_monitor_models_and_collision_vertex_commands_01, cosmic_wall_2p_item_monitor_model2_polygons)
};

Sint16 cosmic_wall_2p_item_monitor_model1_polygons[178] = {
ASSET_lbl_53_data_366B8
};

CnkNormalStream14 cosmic_wall_2p_monitor_models_and_collision_vertex_commands_02 = {
ASSET_cosmic_wall_2p_monitor_models_and_collision_vertex_commands_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg53D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&cosmic_wall_2p_monitor_models_and_collision_vertex_commands_02, cosmic_wall_2p_item_monitor_model1_polygons)
};

Sint16 cosmic_wall_2p_item_monitor_model0_polygons[218] = {
ASSET_lbl_53_data_36990
};

CnkNormalStream14 cosmic_wall_2p_monitor_models_and_collision_vertex_commands_03 = {
ASSET_cosmic_wall_2p_monitor_models_and_collision_vertex_commands_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg53D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&cosmic_wall_2p_monitor_models_and_collision_vertex_commands_03, cosmic_wall_2p_item_monitor_model0_polygons)
};

CCL_INFO ItemMonitorCollision = {
    ASSET_ItemMonitorCollision
};

#define MeteorHerdItemMonitorTextures ItemMonitorTextures
#define SnowPuffTextureList CosmicWall2pSnowPuffTextureList
#define ItemMonitorGrantSpeedUp ItemMonitorGrantSpecial




#define ItemMonitorGrantMechHealth ItemMonitorGrantMechHP12



#define MeteorHerdItemMonitorActionsTextureListPointers stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_05
#define MeteorHerdItemMonitorActionsRewardValues ItemMonitorActions
#include "src/OBJECT/shared/assets/collectible/monitors/item_monitor_actions.inc"
