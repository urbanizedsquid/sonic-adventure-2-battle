#include "assets/stg28D/ground_reward_and_monitor_models.inc"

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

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

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern void PyramidCaveItemMonitorGiveTenRings(task *, s32);
extern void PyramidCaveItemMonitorGiveLife(task *, s32);
extern void PyramidCaveItemMonitorGiveFiveRings(task *, s32);
extern void PyramidCaveItemMonitorGiveSpecial(task *, s32);
extern void PyramidCaveItemMonitorGiveTwentyRings(task *, s32);
extern void PyramidCaveItemMonitorGiveBarrier(task *, s32);
extern void PyramidCaveItemMonitorGiveGrowth(task *, s32);
extern void PyramidCaveItemMonitorGiveMechHealth(task *, s32);
extern void PyramidCaveItemMonitorGiveThunderBarrier(task *, s32);
extern void PyramidCaveItemMonitorGiveNothing(task *, s32);
extern void PyramidCaveItemMonitorGiveInvincibility(task *, s32);

char pyramid_cave_itemp_10ring_label_2[13] __attribute__((aligned(32))) = "itemp_10ring";

char pyramid_cave_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

char pyramid_cave_sikake_04_64_label_6[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 pyramid_cave_ground_reward_and_monitor_models_chunk_model_polygon_list[60] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_chunk_model_polygon_list
};

CnkNormalStream24 pyramid_cave_ground_reward_and_monitor_models_vertex_list_1 = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_vertex_list_1
};

NJS_CNK_MODEL pyramid_cave_ground_reward_and_monitor_models_chunk_model = {
#include "assets/stg28D/pyramid_cave_ground_reward_and_monitor_models_chunk_model.inc"
    pyramid_cave_ground_reward_and_monitor_models_chunk_model_fields_0((Sint32*)&pyramid_cave_ground_reward_and_monitor_models_vertex_list_1, pyramid_cave_ground_reward_and_monitor_models_chunk_model_polygon_list)
};

NJS_TEXNAME pyramid_cave_ground_reward_and_monitor_models_texture_list_1_names[3] = { { pyramid_cave_itemp_10ring_label_2, 0x0u, 0x0u }, { pyramid_cave_sikake_01_128_label_6, 0x0u, 0x0u }, { pyramid_cave_sikake_04_64_label_6, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ground_reward_and_monitor_models_texture_list_1 = { pyramid_cave_ground_reward_and_monitor_models_texture_list_1_names, 3 };

NJS_POINT3 pyramid_cave_ground_reward_and_monitor_models_points_1[14] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_points_1
};

NJS_VECTOR pyramid_cave_ground_reward_and_monitor_models_vectors_1[14] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_vectors_1
};

NJS_TEX pyramid_cave_ground_reward_and_monitor_models_textures_1[50] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_textures_1
};

GJS_ARRAY pyramid_cave_ground_reward_and_monitor_models_vertex_arrays_1[4] = {
#include "assets/stg28D/pyramid/cave_ground_reward_and_monitor_models_vertex_arrays_1.inc"
    cave_ground_reward_and_monitor_models_vertex_arrays_1_fields_0(pyramid_cave_ground_reward_and_monitor_models_points_1, pyramid_cave_ground_reward_and_monitor_models_vectors_1, pyramid_cave_ground_reward_and_monitor_models_textures_1),
};

GJS_MATERIAL pyramid_cave_ground_reward_and_monitor_models_geometry_materials_1[10] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_geometry_materials_1
};

GJS_MATERIAL pyramid_cave_ground_reward_and_monitor_models_geometry_materials_2[1] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_geometry_materials_2
};

Uint8 pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_1_1_display_list
};

Uint8 pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_1[2] = {
#include "assets/stg28D/pyramid/cave_ground_reward_and_monitor_models_geometry_meshes_1.inc"
    { cave_ground_reward_and_monitor_models_geometry_meshes_1_fields_0(pyramid_cave_ground_reward_and_monitor_models_geometry_materials_1, pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_1_1_display_list) },
    { cave_ground_reward_and_monitor_models_geometry_meshes_1_fields_1(pyramid_cave_ground_reward_and_monitor_models_geometry_materials_2, pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL pyramid_cave_ground_reward_and_monitor_models_geometry_model_1 = {
#include "assets/stg28D/pyramid/cave_ground_reward_and_monitor_models_geometry_model_1.inc"
    cave_ground_reward_and_monitor_models_geometry_model_1_fields_0(pyramid_cave_ground_reward_and_monitor_models_vertex_arrays_1, pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_1)
};

NJS_POINT3 pyramid_cave_ground_reward_and_monitor_models_points_2[37] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_points_2
};

NJS_VECTOR pyramid_cave_ground_reward_and_monitor_models_vectors_2[37] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_vectors_2
};

NJS_TEX pyramid_cave_ground_reward_and_monitor_models_textures_2[90] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_textures_2
};

GJS_ARRAY pyramid_cave_ground_reward_and_monitor_models_vertex_arrays_2[4] = {
#include "assets/stg28D/pyramid/cave_ground_reward_and_monitor_models_vertex_arrays_2.inc"
    cave_ground_reward_and_monitor_models_vertex_arrays_2_fields_0(pyramid_cave_ground_reward_and_monitor_models_points_2, pyramid_cave_ground_reward_and_monitor_models_vectors_2, pyramid_cave_ground_reward_and_monitor_models_textures_2),
};

GJS_MATERIAL pyramid_cave_ground_reward_and_monitor_models_geometry_materials_3[10] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_geometry_materials_3
};

GJS_MATERIAL pyramid_cave_ground_reward_and_monitor_models_geometry_materials_4[1] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_geometry_materials_4
};

Uint8 pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_2_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_2_1_display_list
};

Uint8 pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_2[2] = {
#include "assets/stg28D/pyramid/cave_ground_reward_and_monitor_models_geometry_meshes_2.inc"
    { cave_ground_reward_and_monitor_models_geometry_meshes_2_fields_0(pyramid_cave_ground_reward_and_monitor_models_geometry_materials_3, pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_2_1_display_list) },
    { cave_ground_reward_and_monitor_models_geometry_meshes_2_fields_1(pyramid_cave_ground_reward_and_monitor_models_geometry_materials_4, pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL pyramid_cave_ground_reward_and_monitor_models_geometry_model_2 = {
#include "assets/stg28D/pyramid/cave_ground_reward_and_monitor_models_geometry_model_2.inc"
    cave_ground_reward_and_monitor_models_geometry_model_2_fields_0(pyramid_cave_ground_reward_and_monitor_models_vertex_arrays_2, pyramid_cave_ground_reward_and_monitor_models_geometry_meshes_2)
};

NJS_TEXNAME pyramid_cave_ground_reward_and_monitor_models_texture_list_2_names[3] = { { pyramid_cave_itemp_10ring_label_2, 0x0u, 0x0u }, { pyramid_cave_sikake_01_128_label_6, 0x0u, 0x0u }, { pyramid_cave_sikake_04_64_label_6, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ground_reward_and_monitor_models_texture_list_2 = { pyramid_cave_ground_reward_and_monitor_models_texture_list_2_names, 3 };

CCL_INFO pyramid_cave_ground_reward_and_monitor_models_collision_shapes_1[2] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_collision_shapes_1
};

CCL_INFO pyramid_cave_ground_reward_and_monitor_models_collision_shapes_2[2] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_collision_shapes_2
};

NJS_TEXLIST *pyramid_cave_ground_reward_and_monitor_models_texture_lists_1[6] = { &pyramid_cave_ground_reward_and_monitor_models_texture_list_1, &pyramid_cave_ground_reward_and_monitor_models_texture_list_2, &HUDItemIconTextures, &SnowPuffTextureList, &shared_bombfire_model_texture_list, NULL };

GroundMonitorAction pyramid_cave_knuckles_vs_rouge_reward_and_monitor_models_collision_shapes_02[11] = {
    { 8, PyramidCaveItemMonitorGiveSpecial },
    { 2, PyramidCaveItemMonitorGiveFiveRings },
    { 10, PyramidCaveItemMonitorGiveLife },
    { 0, PyramidCaveItemMonitorGiveTenRings },
    { 1, PyramidCaveItemMonitorGiveTwentyRings },
    { 3, PyramidCaveItemMonitorGiveBarrier },
    { 4, PyramidCaveItemMonitorGiveGrowth },
    { 5, PyramidCaveItemMonitorGiveMechHealth },
    { 6, PyramidCaveItemMonitorGiveThunderBarrier },
    { 7, PyramidCaveItemMonitorGiveNothing },
    { 9, PyramidCaveItemMonitorGiveInvincibility },
};

char pyramid_cave_exp_man_exec_text[11] __attribute__((aligned(4))) = "ExpManExec";

char pyramid_cave_itemp_10ring_label_3[13] __attribute__((aligned(16))) = "itemp_10ring";

char pyramid_cave_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

char pyramid_cave_sikake_04_64_label_7[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME pyramid_cave_ground_reward_and_monitor_models_texture_names_3[3] = {
    { pyramid_cave_itemp_10ring_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { pyramid_cave_sikake_01_128_label_7, NJD_TEXATTR_TYPE_FILE, 0 },
    { pyramid_cave_sikake_04_64_label_7, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg28D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(pyramid_cave_ground_reward_and_monitor_models_texture_names_3)
};

Sint16 pyramid_cave_ground_reward_and_monitor_models_signed_halfwords_1[76] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_signed_halfwords_1
};

CnkNormalStream30 pyramid_cave_ground_reward_and_monitor_models_vertex_list_2 = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg28D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32 *)&pyramid_cave_ground_reward_and_monitor_models_vertex_list_2, pyramid_cave_ground_reward_and_monitor_models_signed_halfwords_1)
};

Sint16 pyramid_cave_ground_reward_and_monitor_models_signed_halfwords_2[178] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_signed_halfwords_2
};

CnkNormalStream14 pyramid_cave_ground_reward_and_monitor_models_vertex_list_3 = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg28D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32 *)&pyramid_cave_ground_reward_and_monitor_models_vertex_list_3, pyramid_cave_ground_reward_and_monitor_models_signed_halfwords_2)
};

Sint16 pyramid_cave_ground_reward_and_monitor_models_signed_halfwords_3[218] = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_signed_halfwords_3
};

CnkNormalStream14 pyramid_cave_ground_reward_and_monitor_models_vertex_list_4 = {
ASSET_pyramid_cave_ground_reward_and_monitor_models_vertex_list_4
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg28D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32 *)&pyramid_cave_ground_reward_and_monitor_models_vertex_list_4, pyramid_cave_ground_reward_and_monitor_models_signed_halfwords_3)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *pyramid_cave_ground_reward_and_monitor_models_texture_lists_2[4] = { &ItemMonitorTextures, &HUDItemIconTextures, &SnowPuffTextureList, NULL };
