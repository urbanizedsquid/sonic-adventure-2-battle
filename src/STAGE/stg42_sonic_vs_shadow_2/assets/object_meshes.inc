#include "assets/stg42D/object_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
extern char sonic_vs_shadow_final_object_meshes_sikake_01_128_name[14];
extern char sonic_vs_shadow_final_object_meshes_sikake_04_64_name[13];
extern NJS_TEXNAME sonic_vs_shadow_final_object_meshes_texture_names[3];
#include <common/item_monitor.h>
extern Sint16 sonic_vs_shadow_2_item_monitor_model2_polygons[75];
extern CnkNormalStream30 sonic_vs_shadow_final_object_meshes_vertices_01;

extern Sint16 sonic_vs_shadow_2_item_monitor_model1_polygons[178];
extern CnkNormalStream14 sonic_vs_shadow_final_object_meshes_vertices_02;

extern Sint16 sonic_vs_shadow_2_item_monitor_model0_polygons[217];
extern CnkNormalStream14 sonic_vs_shadow_final_object_meshes_vertices_03;

extern char sonic_vs_shadow_final_ground_monitor_runtime_itemp_10ring_name[13];

char sonic_vs_shadow_final_object_meshes_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char sonic_vs_shadow_final_object_meshes_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME sonic_vs_shadow_final_object_meshes_texture_names[3] = {
#include "assets/stg42D/sonic_vs_shadow_final_object_meshes_texture_names.inc"
    { sonic_vs_shadow_final_object_meshes_texture_names_fields_0(sonic_vs_shadow_final_ground_monitor_runtime_itemp_10ring_name) },
    { sonic_vs_shadow_final_object_meshes_texture_names_fields_1(sonic_vs_shadow_final_object_meshes_sikake_01_128_name) },
    { sonic_vs_shadow_final_object_meshes_texture_names_fields_2(sonic_vs_shadow_final_object_meshes_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg42D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(sonic_vs_shadow_final_object_meshes_texture_names)
};

Sint16 sonic_vs_shadow_2_item_monitor_model2_polygons[75] = {
ASSET_lbl_42_data_11F0C
};

CnkNormalStream30 sonic_vs_shadow_final_object_meshes_vertices_01 = {
ASSET_sonic_vs_shadow_final_object_meshes_vertices_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg42D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&sonic_vs_shadow_final_object_meshes_vertices_01, sonic_vs_shadow_2_item_monitor_model2_polygons)
};

Sint16 sonic_vs_shadow_2_item_monitor_model1_polygons[178] = {
ASSET_lbl_42_data_12298
};

CnkNormalStream14 sonic_vs_shadow_final_object_meshes_vertices_02 = {
ASSET_sonic_vs_shadow_final_object_meshes_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg42D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&sonic_vs_shadow_final_object_meshes_vertices_02, sonic_vs_shadow_2_item_monitor_model1_polygons)
};

Sint16 sonic_vs_shadow_2_item_monitor_model0_polygons[217] = {
ASSET_lbl_42_data_12570
};

CnkNormalStream14 sonic_vs_shadow_final_object_meshes_vertices_03 = {
ASSET_sonic_vs_shadow_final_object_meshes_vertices_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg42D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&sonic_vs_shadow_final_object_meshes_vertices_03, sonic_vs_shadow_2_item_monitor_model0_polygons)
};

#include "assets/stg42D/itemmonitorcollision.inc"

#include <common/item_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST sonic_vs_shadow_final_snow_particle_settings_texture_list;

void ItemMonitorGrantSpecial(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing5(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantLife(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing10(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing20(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantBarrier(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void FloatingRewardGrantGrowth(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void FloatingRewardGrantMechHP12(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantThunderBarrier(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantNone(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantInvincibility(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *sonic_vs_shadow_final_item_monitor_texture_list_table[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_item_monitor_texture_list_table.inc"
    sonic_vs_shadow_final_item_monitor_texture_list_table_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &sonic_vs_shadow_final_snow_particle_settings_texture_list),
};

Reward ItemMonitorActions[11] = {
    { 8, ItemMonitorGrantSpecial },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, ItemMonitorGrantBarrier },
    { 4, FloatingRewardGrantGrowth },
    { 5, FloatingRewardGrantMechHP12 },
    { 6, ItemMonitorGrantThunderBarrier },
    { 7, ItemMonitorGrantNone },
    { 9, ItemMonitorGrantInvincibility },
};
