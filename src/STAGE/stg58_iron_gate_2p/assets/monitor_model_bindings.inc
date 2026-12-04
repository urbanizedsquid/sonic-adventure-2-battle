



#include "assets/stg15D/item_monitor_resources.inc"

#include "OBJECT/chunk_geometry.h"


extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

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

char stg58_itemp_10ring_name_02[13] __attribute__((aligned(4))) = "itemp_10ring";

char stg58_sikake_01_128_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char stg58_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME stg58_item_monitor_textures_pointer_table[3] = {
#include "assets/stg15D/shared_item_monitor_resources_texture_names.inc"
    { shared_item_monitor_resources_texture_names_fields_0(stg58_itemp_10ring_name_02) },
    { shared_item_monitor_resources_texture_names_fields_1(stg58_sikake_01_128_name_02) },
    { shared_item_monitor_resources_texture_names_fields_2(stg58_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg15D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(stg58_item_monitor_textures_pointer_table)
};

Sint16 shared_item_monitor_resources_signed_halfwords_1[76] = {
ASSET_shared_item_monitor_resources_signed_halfwords_1
};

CnkNormalStream30 iron_gate_2p_item_monitor_resources_vertex_commands_1 = {
ASSET_shared_item_monitor_resources_vertex_commands_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg15D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32 *)&iron_gate_2p_item_monitor_resources_vertex_commands_1, shared_item_monitor_resources_signed_halfwords_1)
};

Sint16 shared_item_monitor_resources_signed_halfwords_2[178] = {
ASSET_shared_item_monitor_resources_signed_halfwords_2
};

CnkNormalStream14 iron_gate_2p_item_monitor_resources_vertex_commands_2 = {
ASSET_shared_item_monitor_resources_vertex_commands_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg15D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32 *)&iron_gate_2p_item_monitor_resources_vertex_commands_2, shared_item_monitor_resources_signed_halfwords_2)
};

Sint16 shared_item_monitor_resources_signed_halfwords_3[218] = {
ASSET_shared_item_monitor_resources_signed_halfwords_3
};

CnkNormalStream14 iron_gate_2p_item_monitor_resources_vertex_commands_3 = {
ASSET_shared_item_monitor_resources_vertex_commands_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg15D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32 *)&iron_gate_2p_item_monitor_resources_vertex_commands_3, shared_item_monitor_resources_signed_halfwords_3)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *stg58_iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_03[4] = {
#include "assets/stg15D/shared_item_monitor_resources_resource_payload.inc"
    shared_item_monitor_resources_resource_payload_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &SnowPuffTextureList),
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
