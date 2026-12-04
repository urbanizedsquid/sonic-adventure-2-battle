#include "assets/stg57D/item_monitor_resources.inc"

/* Keep the stage-local filename, model data, and icon-list bindings. */

/* Keep the Stage23 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"

#define ITEM_MONITOR_S32_PLAYER
#include "common/item_monitor.h"
#undef ITEM_MONITOR_S32_PLAYER

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST shared_snow_textures_texture_lists_2;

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

char TextureNameItemp10ring[13] __attribute__((aligned(4))) = "itemp_10ring";

char metal_harbor_2p_item_monitor_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char TextureNameSikake0464[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME metal_harbor_2p_item_monitor_texture_names[3] = {
#include "assets/stg57D/metal_harbor_2p_item_monitor_texture_names.inc"
    { metal_harbor_2p_item_monitor_texture_names_fields_0(TextureNameItemp10ring) },
    { metal_harbor_2p_item_monitor_texture_names_fields_1(metal_harbor_2p_item_monitor_sikake_01_128_name) },
    { metal_harbor_2p_item_monitor_texture_names_fields_2(TextureNameSikake0464) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg57D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(metal_harbor_2p_item_monitor_texture_names)
};

Sint16 metal_harbor_2p_item_monitor_model2_polygons[76] = {
ASSET_lbl_57_data_15150C
};

CnkNormalStream30 metal_harbor_2p_item_monitor_vertex_commands_01 = {
ASSET_metal_harbor_2p_item_monitor_vertex_commands_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg57D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32 *)&metal_harbor_2p_item_monitor_vertex_commands_01, metal_harbor_2p_item_monitor_model2_polygons)
};

Sint16 metal_harbor_2p_item_monitor_model1_polygons[178] = {
ASSET_lbl_57_data_151898
};

CnkNormalStream14 metal_harbor_2p_item_monitor_vertex_commands_02 = {
ASSET_metal_harbor_2p_item_monitor_vertex_commands_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg57D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32 *)&metal_harbor_2p_item_monitor_vertex_commands_02, metal_harbor_2p_item_monitor_model1_polygons)
};

Sint16 metal_harbor_2p_item_monitor_model0_polygons[218] = {
ASSET_lbl_57_data_151B70
};

CnkNormalStream14 metal_harbor_2p_item_monitor_vertex_commands_03 = {
ASSET_metal_harbor_2p_item_monitor_vertex_commands_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg57D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32 *)&metal_harbor_2p_item_monitor_vertex_commands_03, metal_harbor_2p_item_monitor_model0_polygons)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *metal_harbor_2p_item_monitor_texture_list_table[4] = {
#include "assets/stg57D/metal_harbor_2p_item_monitor_texture_list_table.inc"
    metal_harbor_2p_item_monitor_texture_list_table_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &shared_snow_textures_texture_lists_2),
};

extern void ItemMonitorGrantSpecial(task *, s32);
extern void ItemMonitorGrantRing5(task *, s32);
extern void ItemMonitorGrantLife(task *, s32);
extern void ItemMonitorGrantRing10(task *, s32);
extern void ItemMonitorGrantRing20(task *, s32);
extern void GroundMonitorGiveBarrierAndScore(task *, s32);
extern void GroundMonitorGrantGrowth(task *, s32);
extern void GroundMonitorGrantMechHP12(task *, s32);
extern void GroundMonitorGiveThunderBarrierAndScore(task *, s32);
extern void GroundMonitorGrantNone(task *, s32);
extern void GroundMonitorGiveInvincibilityAndScore(task *, s32);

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
