#include "assets/stg04D/item_monitor_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include <OBJECT/chunk_geometry.h>




size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;

size_assert(CnkNormalStream30, 732);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;

size_assert(CnkNormalStream14, 348);

extern char white_jungle_itemp_10ring_label_3[13];
extern char white_jungle_sikake_01_128_label_6[14];
extern char white_jungle_sikake_04_64_label_6[13];
extern NJS_TEXNAME white_jungle_item_monitor_models_texture_list_names[3];
extern NJS_TEXLIST white_jungle_item_monitor_models_texture_list;
extern Sint16 white_jungle_item_monitor_models_chunk_model_1_polygon_list[76];
extern CnkNormalStream30 white_jungle_item_monitor_models_vertex_list_1;
extern NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_1;
extern Sint16 white_jungle_item_monitor_models_chunk_model_2_polygon_list[178];
extern CnkNormalStream14 white_jungle_item_monitor_models_vertex_list_2;
extern NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_2;
extern Sint16 white_jungle_item_monitor_models_chunk_model_3_polygon_list[218];
extern CnkNormalStream14 white_jungle_item_monitor_models_vertex_list_3;
extern NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_3;

char white_jungle_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

char white_jungle_sikake_04_64_label_6[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME white_jungle_item_monitor_models_texture_list_names[3] = {
#include "assets/stg04D/white_jungle_item_monitor_models_texture_list_names.inc"
    { white_jungle_item_monitor_models_texture_list_names_fields_0(white_jungle_itemp_10ring_label_3) },
    { white_jungle_item_monitor_models_texture_list_names_fields_1(white_jungle_sikake_01_128_label_6) },
    { white_jungle_item_monitor_models_texture_list_names_fields_2(white_jungle_sikake_04_64_label_6) },
};

NJS_TEXLIST white_jungle_item_monitor_models_texture_list = {
#include "assets/stg04D/white_jungle_item_monitor_models_texture_list.inc"
    white_jungle_item_monitor_models_texture_list_fields_0(white_jungle_item_monitor_models_texture_list_names)
};

Sint16 white_jungle_item_monitor_models_chunk_model_1_polygon_list[76] = {
ASSET_white_jungle_item_monitor_models_chunk_model_1_polygon_list
};

CnkNormalStream30 white_jungle_item_monitor_models_vertex_list_1 = {
ASSET_white_jungle_item_monitor_models_vertex_list_1
};

NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_1 = {
#include "assets/stg04D/white_jungle_item_monitor_models_chunk_model_1.inc"
    white_jungle_item_monitor_models_chunk_model_1_fields_0((Sint32*)&white_jungle_item_monitor_models_vertex_list_1, white_jungle_item_monitor_models_chunk_model_1_polygon_list)
};

Sint16 white_jungle_item_monitor_models_chunk_model_2_polygon_list[178] = {
ASSET_white_jungle_item_monitor_models_chunk_model_2_polygon_list
};

CnkNormalStream14 white_jungle_item_monitor_models_vertex_list_2 = {
ASSET_white_jungle_item_monitor_models_vertex_list_2
};

NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_2 = {
#include "assets/stg04D/white_jungle_item_monitor_models_chunk_model_2.inc"
    white_jungle_item_monitor_models_chunk_model_2_fields_0((Sint32*)&white_jungle_item_monitor_models_vertex_list_2, white_jungle_item_monitor_models_chunk_model_2_polygon_list)
};

Sint16 white_jungle_item_monitor_models_chunk_model_3_polygon_list[218] = {
ASSET_white_jungle_item_monitor_models_chunk_model_3_polygon_list
};

CnkNormalStream14 white_jungle_item_monitor_models_vertex_list_3 = {
ASSET_white_jungle_item_monitor_models_vertex_list_3
};

NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_3 = {
#include "assets/stg04D/white_jungle_item_monitor_models_chunk_model_3.inc"
    white_jungle_item_monitor_models_chunk_model_3_fields_0((Sint32*)&white_jungle_item_monitor_models_vertex_list_3, white_jungle_item_monitor_models_chunk_model_3_polygon_list)
};

#include "assets/stg04D/white_jungle_item_monitor_runtime_data_collision_shapes.inc"

#include <common/item_monitor.h>

extern NJS_TEXLIST white_jungle_item_monitor_models_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

void ItemMonitorGrantSpecial(task *tp, s32 player);
void ItemMonitorGrantRing5(task *tp, s32 player);
void ItemMonitorGrantLife(task *tp, s32 player);
void ItemMonitorGrantRing10(task *tp, s32 player);
void ItemMonitorGrantRing20(task *tp, s32 player);
void GroundMonitorGiveBarrierAndScore(task *tp, s32 player);
void GroundMonitorGrantGrowth(task *tp, s32 player);
void GroundMonitorGrantMechHP12(task *tp, s32 player);
void GroundMonitorGiveThunderBarrierAndScore(task *tp, s32 player);
void GroundMonitorGrantNone(task *tp, s32 player);
void GroundMonitorGiveInvincibilityAndScore(task *tp, s32 player);

CCL_INFO white_jungle_item_monitor_runtime_data_collision_shapes = {
ASSET_white_jungle_item_monitor_runtime_data_collision_shapes
};

NJS_TEXLIST *white_jungle_item_monitor_runtime_data_texture_lists[] = {
#include "assets/stg04D/white_jungle_item_monitor_runtime_data_texture_lists.inc"
    white_jungle_item_monitor_runtime_data_texture_lists_fields_0(&white_jungle_item_monitor_models_texture_list, &HUDItemIconTextures, &SnowPuffTextureList),
};

Reward white_jungle_item_monitor_runtime_data_reward_records[11] = {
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
