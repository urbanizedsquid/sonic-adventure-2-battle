#include "assets/stg21D/sand_ocean_stage_collision_shapes.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/sonic/c_colli/ccl_info.h>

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

extern char sand_ocean_itemp_10ring_label_2[13];

char sand_ocean_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char sand_ocean_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME sand_ocean_stage_texture_names_15[3] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_15.inc"
    { sand_ocean_stage_texture_names_15_fields_0(sand_ocean_itemp_10ring_label_2) },
    { sand_ocean_stage_texture_names_15_fields_1(sand_ocean_sikake_01_128_label_5) },
    { sand_ocean_stage_texture_names_15_fields_2(sand_ocean_sikake_04_64_label_5) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_15 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_15.inc"
    sand_ocean_stage_texture_lists_15_fields_0(sand_ocean_stage_texture_names_15)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_32[76] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_32
};

CnkNormalStream30 sand_ocean_stage_vertex_commands_32 = {
ASSET_sand_ocean_stage_vertex_commands_32
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_30 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_30.inc"
    sand_ocean_stage_chunk_models_30_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_32, sand_ocean_stage_resource_signed_halfwords_bank_32)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_33[178] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_33
};

CnkNormalStream14 sand_ocean_stage_vertex_commands_33 = {
ASSET_sand_ocean_stage_vertex_commands_33
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_31 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_31.inc"
    sand_ocean_stage_chunk_models_31_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_33, sand_ocean_stage_resource_signed_halfwords_bank_33)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_34[218] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_34
};

CnkNormalStream14 sand_ocean_stage_vertex_commands_34 = {
ASSET_sand_ocean_stage_vertex_commands_34
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_32 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_32.inc"
    sand_ocean_stage_chunk_models_32_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_34, sand_ocean_stage_resource_signed_halfwords_bank_34)
};

CCL_INFO sand_ocean_stage_collision_shapes_6[1] = {
ASSET_sand_ocean_stage_collision_shapes_6
};

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

NJS_TEXLIST *sand_ocean_stage_texture_list_table_10[4] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_10.inc"
    sand_ocean_stage_texture_list_table_10_fields_0(&sand_ocean_stage_texture_lists_15, &HUDItemIconTextures, &SnowPuffTextureList),
};

#include "common/ground_monitor.h"
#include "common/item_monitor.h"

extern void ItemMonitorGrantRing10(task *, s32);
extern void ItemMonitorGrantLife(task *, s32);
extern void ItemMonitorGrantRing5(task *, s32);
extern void ItemMonitorGrantSpecial(task *, s32);
extern void ItemMonitorGrantRing20(task *, s32);
extern void GroundMonitorGiveBarrierAndScore(task *, s32);
extern void GroundMonitorGrantGrowth(task *, s32);
extern void GroundMonitorGrantMechHP12(task *, s32);
extern void GroundMonitorGiveThunderBarrierAndScore(task *, s32);
extern void GroundMonitorGrantNone(task *, s32);
extern void GroundMonitorGiveInvincibilityAndScore(task *, s32);

Reward sand_ocean_floating_monitor_rewards_word_data[11] = {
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
