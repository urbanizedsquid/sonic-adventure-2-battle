#include "assets/stg20D/item_monitor_and_fixture_models.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/ground_monitor.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/item_monitor.h"

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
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

extern void GroundMonitorGiveInvincibilityAndScore(task *, int);
extern void GroundMonitorGiveBarrierAndScore(task *, int);
extern void GroundMonitorGiveThunderBarrierAndScore(task *, int);
extern void GroundMonitorGrantGrowth(task *, int);
extern void GroundMonitorGrantMechHP12(task *, int);
extern void GroundMonitorGrantNone(task *, int);
extern NJS_TEXLIST HUDItemIconTextures;
extern void ItemMonitorGrantLife(task *, int);
extern void ItemMonitorGrantRing10(task *, int);
extern void ItemMonitorGrantRing20(task *, int);
extern void ItemMonitorGrantRing5(task *, int);
extern void ItemMonitorGrantSpecial(task *, int);
extern void ItemMonitorGiveTenRings(task *, s32);
extern void ItemMonitorGiveLife(task *, s32);
extern void ItemMonitorGiveFiveRings(task *, s32);
extern void ItemMonitorGiveSpecial(task *, s32);
extern void ItemMonitorGiveTwentyRings(task *, s32);
extern void ItemMonitorGiveBarrier(task *, s32);
extern void ItemMonitorGiveGrowth(task *, s32);
extern void ItemMonitorGiveMechHealth(task *, s32);
extern void ItemMonitorGiveThunderBarrier(task *, s32);
extern void ItemMonitorGiveNothing(task *, s32);
extern void ItemMonitorGiveInvincibility(task *, s32);
extern NJS_TEXLIST eggman_tails_rival_arena_effect_textures_texture_list;
extern NJS_TEXLIST eggman_tails_flutter_particle_texture_list_3;

char eggman_tails_itemp_10ring_label_3[13] __attribute__((aligned(32))) = "itemp_10ring";

char eggman_tails_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 eggman_tails_item_monitor_and_fixture_models_chunk_model_polygon_list[60] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_chunk_model_polygon_list
};

CnkNormalStream24 eggman_tails_item_monitor_and_fixture_models_vertex_list_1 = {
ASSET_eggman_tails_item_monitor_and_fixture_models_vertex_list_1
};

NJS_CNK_MODEL eggman_tails_item_monitor_and_fixture_models_chunk_model = {
#include "assets/stg20D/eggman_tails_item_monitor_and_fixture_models_chunk_model.inc"
    eggman_tails_item_monitor_and_fixture_models_chunk_model_fields_0((Sint32*)&eggman_tails_item_monitor_and_fixture_models_vertex_list_1, eggman_tails_item_monitor_and_fixture_models_chunk_model_polygon_list)
};

NJS_TEXNAME eggman_tails_item_monitor_and_fixture_models_texture_list_1_names[3] = { { eggman_tails_itemp_10ring_label_3, 0x0u, 0x0u }, { eggman_tails_sikake_01_128_label_6, 0x0u, 0x0u }, { eggman_tails_sikake_04_64_label_5, 0x0u, 0x0u } };

NJS_TEXLIST eggman_tails_item_monitor_and_fixture_models_texture_list_1 = {
#include "assets/stg20D/eggman_tails_item_monitor_and_fixture_models_texture_list_1.inc"
    eggman_tails_item_monitor_and_fixture_models_texture_list_1_fields_0(eggman_tails_item_monitor_and_fixture_models_texture_list_1_names)
};

NJS_POINT3 eggman_tails_item_monitor_and_fixture_models_points_1[14] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_points_1
};

NJS_VECTOR eggman_tails_item_monitor_and_fixture_models_vectors_1[14] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_vectors_1
};

NJS_TEX eggman_tails_item_monitor_and_fixture_models_textures_1[50] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_textures_1
};

GJS_ARRAY eggman_tails_item_monitor_and_fixture_models_vertex_arrays_1[4] = {
#include "assets/stg20D/eggman/tails_item_monitor_and_fixture_models_vertex_arrays_1.inc"
    tails_item_monitor_and_fixture_models_vertex_arrays_1_fields_0(eggman_tails_item_monitor_and_fixture_models_points_1, eggman_tails_item_monitor_and_fixture_models_vectors_1, eggman_tails_item_monitor_and_fixture_models_textures_1),
};

GJS_MATERIAL eggman_tails_item_monitor_and_fixture_models_geometry_materials_1[10] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_geometry_materials_1
};

GJS_MATERIAL eggman_tails_item_monitor_and_fixture_models_geometry_materials_2[1] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_geometry_materials_2
};

Uint8 eggman_tails_item_monitor_and_fixture_models_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_eggman_tails_item_monitor_and_fixture_models_geometry_meshes_1_1_display_list
};

Uint8 eggman_tails_item_monitor_and_fixture_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_item_monitor_and_fixture_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET eggman_tails_item_monitor_and_fixture_models_geometry_meshes_1[2] = {
#include "assets/stg20D/eggman/tails_item_monitor_and_fixture_models_geometry_meshes_1.inc"
    { tails_item_monitor_and_fixture_models_geometry_meshes_1_fields_0(eggman_tails_item_monitor_and_fixture_models_geometry_materials_1, eggman_tails_item_monitor_and_fixture_models_geometry_meshes_1_1_display_list) },
    { tails_item_monitor_and_fixture_models_geometry_meshes_1_fields_1(eggman_tails_item_monitor_and_fixture_models_geometry_materials_2, eggman_tails_item_monitor_and_fixture_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL eggman_tails_item_monitor_and_fixture_models_geometry_model_1 = {
#include "assets/stg20D/eggman/tails_item_monitor_and_fixture_models_geometry_model_1.inc"
    tails_item_monitor_and_fixture_models_geometry_model_1_fields_0(eggman_tails_item_monitor_and_fixture_models_vertex_arrays_1, eggman_tails_item_monitor_and_fixture_models_geometry_meshes_1)
};

NJS_POINT3 eggman_tails_item_monitor_and_fixture_models_points_2[37] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_points_2
};

NJS_VECTOR eggman_tails_item_monitor_and_fixture_models_vectors_2[37] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_vectors_2
};

NJS_TEX eggman_tails_item_monitor_and_fixture_models_textures_2[90] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_textures_2
};

GJS_ARRAY eggman_tails_item_monitor_and_fixture_models_vertex_arrays_2[4] = {
#include "assets/stg20D/eggman/tails_item_monitor_and_fixture_models_vertex_arrays_2.inc"
    tails_item_monitor_and_fixture_models_vertex_arrays_2_fields_0(eggman_tails_item_monitor_and_fixture_models_points_2, eggman_tails_item_monitor_and_fixture_models_vectors_2, eggman_tails_item_monitor_and_fixture_models_textures_2),
};

GJS_MATERIAL eggman_tails_item_monitor_and_fixture_models_geometry_materials_3[10] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_geometry_materials_3
};

GJS_MATERIAL eggman_tails_item_monitor_and_fixture_models_geometry_materials_4[1] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_geometry_materials_4
};

Uint8 eggman_tails_item_monitor_and_fixture_models_geometry_meshes_2_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_eggman_tails_item_monitor_and_fixture_models_geometry_meshes_2_1_display_list
};

Uint8 eggman_tails_item_monitor_and_fixture_models_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_item_monitor_and_fixture_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET eggman_tails_item_monitor_and_fixture_models_geometry_meshes_2[2] = {
#include "assets/stg20D/eggman/tails_item_monitor_and_fixture_models_geometry_meshes_2.inc"
    { tails_item_monitor_and_fixture_models_geometry_meshes_2_fields_0(eggman_tails_item_monitor_and_fixture_models_geometry_materials_3, eggman_tails_item_monitor_and_fixture_models_geometry_meshes_2_1_display_list) },
    { tails_item_monitor_and_fixture_models_geometry_meshes_2_fields_1(eggman_tails_item_monitor_and_fixture_models_geometry_materials_4, eggman_tails_item_monitor_and_fixture_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL eggman_tails_item_monitor_and_fixture_models_geometry_model_2 = {
#include "assets/stg20D/eggman/tails_item_monitor_and_fixture_models_geometry_model_2.inc"
    tails_item_monitor_and_fixture_models_geometry_model_2_fields_0(eggman_tails_item_monitor_and_fixture_models_vertex_arrays_2, eggman_tails_item_monitor_and_fixture_models_geometry_meshes_2)
};

NJS_TEXNAME eggman_tails_item_monitor_and_fixture_models_texture_list_2_names[3] = { { eggman_tails_itemp_10ring_label_3, 0x0u, 0x0u }, { eggman_tails_sikake_01_128_label_6, 0x0u, 0x0u }, { eggman_tails_sikake_04_64_label_5, 0x0u, 0x0u } };

NJS_TEXLIST eggman_tails_item_monitor_and_fixture_models_texture_list_2 = {
#include "assets/stg20D/eggman_tails_item_monitor_and_fixture_models_texture_list_2.inc"
    eggman_tails_item_monitor_and_fixture_models_texture_list_2_fields_0(eggman_tails_item_monitor_and_fixture_models_texture_list_2_names)
};

CCL_INFO eggman_tails_item_monitor_and_fixture_models_collision_shapes_1[2] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_collision_shapes_1
};

CCL_INFO eggman_tails_item_monitor_and_fixture_models_collision_shapes_2[2] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_collision_shapes_2
};

NJS_TEXLIST * eggman_tails_item_monitor_and_fixture_models_texture_lists_1[6] = {
    &eggman_tails_item_monitor_and_fixture_models_texture_list_1,
    &eggman_tails_item_monitor_and_fixture_models_texture_list_2,
    &HUDItemIconTextures,
    &eggman_tails_flutter_particle_texture_list_3,
    &eggman_tails_rival_arena_effect_textures_texture_list,
    0,
};

GroundMonitorAction eggman_tails_item_monitor_and_fixture_models_ground_monitor_action_records[11] = {
    { 8, ItemMonitorGiveSpecial },
    { 2, ItemMonitorGiveFiveRings },
    { 10, ItemMonitorGiveLife },
    { 0, ItemMonitorGiveTenRings },
    { 1, ItemMonitorGiveTwentyRings },
    { 3, ItemMonitorGiveBarrier },
    { 4, ItemMonitorGiveGrowth },
    { 5, ItemMonitorGiveMechHealth },
    { 6, ItemMonitorGiveThunderBarrier },
    { 7, ItemMonitorGiveNothing },
    { 9, ItemMonitorGiveInvincibility },
};

char eggman_tails_exp_man_exec_text[11] __attribute__((aligned(4))) = "ExpManExec";

char eggman_tails_itemp_10ring_label_4[13] __attribute__((aligned(16))) = "itemp_10ring";

char eggman_tails_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_sikake_04_64_label_6[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eggman_tails_item_monitor_and_fixture_models_texture_names_3[3] = { { eggman_tails_itemp_10ring_label_4, 0x0u, 0x0u }, { eggman_tails_sikake_01_128_label_7, 0x0u, 0x0u }, { eggman_tails_sikake_04_64_label_6, 0x0u, 0x0u } };

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg20D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(eggman_tails_item_monitor_and_fixture_models_texture_names_3)
};

Sint16 eggman_tails_item_monitor_and_fixture_models_signed_halfwords_1[76] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_signed_halfwords_1
};

CnkNormalStream30 eggman_tails_item_monitor_and_fixture_models_vertex_list_2 = {
ASSET_eggman_tails_item_monitor_and_fixture_models_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg20D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&eggman_tails_item_monitor_and_fixture_models_vertex_list_2, eggman_tails_item_monitor_and_fixture_models_signed_halfwords_1)
};

Sint16 eggman_tails_item_monitor_and_fixture_models_signed_halfwords_2[178] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_signed_halfwords_2
};

CnkNormalStream14 eggman_tails_item_monitor_and_fixture_models_vertex_list_3 = {
ASSET_eggman_tails_item_monitor_and_fixture_models_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg20D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&eggman_tails_item_monitor_and_fixture_models_vertex_list_3, eggman_tails_item_monitor_and_fixture_models_signed_halfwords_2)
};

Sint16 eggman_tails_item_monitor_and_fixture_models_signed_halfwords_3[218] = {
ASSET_eggman_tails_item_monitor_and_fixture_models_signed_halfwords_3
};

CnkNormalStream14 eggman_tails_item_monitor_and_fixture_models_vertex_list_4 = {
ASSET_eggman_tails_item_monitor_and_fixture_models_vertex_list_4
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg20D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&eggman_tails_item_monitor_and_fixture_models_vertex_list_4, eggman_tails_item_monitor_and_fixture_models_signed_halfwords_3)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *eggman_tails_item_monitor_and_fixture_models_texture_lists_2[4] = {
    &ItemMonitorTextures,
    &HUDItemIconTextures,
    &eggman_tails_flutter_particle_texture_list_3,
    0,
};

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
