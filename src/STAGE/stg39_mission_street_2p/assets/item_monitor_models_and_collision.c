#include "assets/stg39D/item_monitor_models_and_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;

size_assert(CnkNormalStream14, 348);
size_assert(CnkNormalStream30, 732);

char mission_2p_item_monitor_models_and_collision_expmanexec_name[11] __attribute__((aligned(4))) = "ExpManExec";

char mission_2p_item_monitor_models_and_collision_itemp_10ring_name[13] __attribute__((aligned(16))) = "itemp_10ring";

char mission_2p_item_monitor_models_and_collision_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mission_2p_item_monitor_models_and_collision_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME mission_2p_item_monitor_models_and_collision_texture_names[3] = {
#include "assets/stg39D/mission_2p_item_monitor_models_and_collision_texture_names.inc"
    { mission_2p_item_monitor_models_and_collision_texture_names_fields_0(mission_2p_item_monitor_models_and_collision_itemp_10ring_name) },
    { mission_2p_item_monitor_models_and_collision_texture_names_fields_1(mission_2p_item_monitor_models_and_collision_sikake_01_128_name) },
    { mission_2p_item_monitor_models_and_collision_texture_names_fields_2(mission_2p_item_monitor_models_and_collision_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg39D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(mission_2p_item_monitor_models_and_collision_texture_names)
};

Sint16 mission_street_2p_item_monitor_model2_polygons[76] = {
ASSET_lbl_39_data_53FEC
};

CnkNormalStream30 mission_2p_item_monitor_models_and_collision_vertices_01 = {
ASSET_mission_2p_item_monitor_models_and_collision_vertices_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg39D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&mission_2p_item_monitor_models_and_collision_vertices_01, mission_street_2p_item_monitor_model2_polygons)
};

Sint16 mission_street_2p_item_monitor_model1_polygons[178] = {
ASSET_lbl_39_data_54378
};

CnkNormalStream14 mission_2p_item_monitor_models_and_collision_vertices_02 = {
ASSET_mission_2p_item_monitor_models_and_collision_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg39D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&mission_2p_item_monitor_models_and_collision_vertices_02, mission_street_2p_item_monitor_model1_polygons)
};

Sint16 mission_street_2p_item_monitor_model0_polygons[218] = {
ASSET_lbl_39_data_54650
};

CnkNormalStream14 mission_2p_item_monitor_models_and_collision_vertices_03 = {
ASSET_mission_2p_item_monitor_models_and_collision_vertices_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg39D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&mission_2p_item_monitor_models_and_collision_vertices_03, mission_street_2p_item_monitor_model0_polygons)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST mission_2p_snow_particle_textures_texture_list;

NJS_TEXLIST *mission_2p_item_monitor_models_and_collision_texture_list_table[4] = {
    &ItemMonitorTextures, &HUDItemIconTextures, &mission_2p_snow_particle_textures_texture_list, NULL,
};
