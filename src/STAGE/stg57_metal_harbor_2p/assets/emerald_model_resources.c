#include "assets/stg57D/emerald_model_resources.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
#include <OBJECT/chunk_normal_stream44.h>
#include <OBJECT/emerald_diffuse_streams.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
extern char metal_harbor_2p_emerald_model_sikake_09_32_name[13];
extern NJS_TEXNAME metal_harbor_2p_emerald_model_texture_names_01[1];
extern NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_01;
extern NJS_TEXNAME metal_harbor_2p_emerald_model_texture_names_02[1];
extern NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_02;
extern NJS_TEXNAME metal_harbor_2p_emerald_model_texture_names_03[1];
extern NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_03;
extern Sint16 metal_harbor_2p_emerald_chunk_model_polygons[168];
extern CnkNormalStream44 metal_harbor_2p_emerald_model_vertex_commands;
extern NJS_CNK_MODEL emerald_chunk_model;

char metal_harbor_2p_emerald_model_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME metal_harbor_2p_emerald_model_texture_names_01[1] = {
#include "assets/stg57D/metal_harbor_2p_emerald_model_texture_names_01.inc"
    { metal_harbor_2p_emerald_model_texture_names_01_fields_0(metal_harbor_2p_emerald_model_sikake_09_32_name) },
};

NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_01 = {
#include "assets/stg57D/metal_harbor_2p_emerald_model_texture_list_01.inc"
    metal_harbor_2p_emerald_model_texture_list_01_fields_0(metal_harbor_2p_emerald_model_texture_names_01)
};

NJS_TEXNAME metal_harbor_2p_emerald_model_texture_names_02[1] = {
#include "assets/stg57D/metal_harbor_2p_emerald_model_texture_names_02.inc"
    { metal_harbor_2p_emerald_model_texture_names_02_fields_0(metal_harbor_2p_emerald_model_sikake_09_32_name) },
};

NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_02 = {
#include "assets/stg57D/metal_harbor_2p_emerald_model_texture_list_02.inc"
    metal_harbor_2p_emerald_model_texture_list_02_fields_0(metal_harbor_2p_emerald_model_texture_names_02)
};

NJS_TEXNAME metal_harbor_2p_emerald_model_texture_names_03[1] = {
#include "assets/stg57D/metal_harbor_2p_emerald_model_texture_names_03.inc"
    { metal_harbor_2p_emerald_model_texture_names_03_fields_0(metal_harbor_2p_emerald_model_sikake_09_32_name) },
};

NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_03 = {
#include "assets/stg57D/metal_harbor_2p_emerald_model_texture_list_03.inc"
    metal_harbor_2p_emerald_model_texture_list_03_fields_0(metal_harbor_2p_emerald_model_texture_names_03)
};

Sint16 metal_harbor_2p_emerald_chunk_model_polygons[168] = {
ASSET_lbl_57_data_147514
};

CnkNormalStream44 metal_harbor_2p_emerald_model_vertex_commands = {
ASSET_metal_harbor_2p_emerald_model_vertex_commands
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg57D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&metal_harbor_2p_emerald_model_vertex_commands, metal_harbor_2p_emerald_chunk_model_polygons)
};

#include "assets/stg57D/emerald_models.inc"

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_models.inc"

extern NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_01;
extern NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_02;
extern NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_03;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST metal_harbor_2p_glint_textures_texture_list;

NJS_TEXLIST *metal_harbor_2p_emerald_models_texture_list_table[6] = {
#include "assets/stg57D/metal_harbor_2p_emerald_models_texture_list_table.inc"
    metal_harbor_2p_emerald_models_texture_list_table_fields_0(&metal_harbor_2p_emerald_model_texture_list_01, &metal_harbor_2p_emerald_model_texture_list_02, &metal_harbor_2p_emerald_model_texture_list_03, &RingGroupTextures, &metal_harbor_2p_glint_textures_texture_list),
};

s32 emerald_path_count =
ASSET_emerald_path_count
;

#include "assets/stg57D/emerald_model_resources_collision.inc"

#include <common/emerald.h>

void EmeraldPickupInitialize(task *tp);
void EmeraldPickupCollect(task *tp);
void EmeraldPickupDraw(task *tp);
void EmeraldPickupDrawVariant(task *tp);
void EmeraldPickupDestroy(task *tp);

extern NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_01;
extern NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_02;
extern NJS_TEXLIST metal_harbor_2p_emerald_model_texture_list_03;
extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0, 0, 0 },
    { &metal_harbor_2p_emerald_model_texture_list_01, &metal_harbor_2p_emerald_model_texture_list_02, &metal_harbor_2p_emerald_model_texture_list_03 },
    0x300, 0.0f, 0
};

char stg57_b_normal_name[] __attribute__((aligned(4))) = "B NORMAL";
char stg57_c_normal_name[] __attribute__((aligned(4))) = "C NORMAL";
char stg57_b_hidden_name[] __attribute__((aligned(4))) = "B HIDDEN";
char stg57_c_hidden_name[] __attribute__((aligned(4))) = "C HIDDEN";
char stg57_a_undergnd_name[] __attribute__((aligned(4))) = "A UNDERGND";
char stg57_b_undergnd_name[] __attribute__((aligned(4))) = "B UNDERGND";
char stg57_a_2_p_undgnd_name[] __attribute__((aligned(4))) = "A 2P UNDGND";
char stg57_a_pathmove_name[] __attribute__((aligned(4))) = "A PATHMOVE";
char stg57_a_1_p_te_ch_name[] __attribute__((aligned(4))) = "A 1P TeCH";
char metal_harbor_2p_emerald_runtime_characters_10[] __attribute__((aligned(4))) = "? FINAL";
char metal_harbor_2p_emerald_runtime_characters_11[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, stg57_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, stg57_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, stg57_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, stg57_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, stg57_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, stg57_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, stg57_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, stg57_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, stg57_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, metal_harbor_2p_emerald_runtime_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, metal_harbor_2p_emerald_runtime_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
      EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;
s32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &emerald_directional_tint_model_0, &emerald_directional_tint_model_1, &emerald_directional_tint_model_2 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};

char emerald_characters_01[] __attribute__((aligned(4))) = "<- ANGLE Y";
char emerald_characters_02[] __attribute__((aligned(4))) = "<- ANGLE Z";
char emerald_characters_03[] __attribute__((aligned(4))) = "<- SCLX";
char emerald_characters_04[] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO emerald_collision_shapes[1] = {
ASSET_emerald_collision_shapes
};

char emerald_characters_05[] __attribute__((aligned(4))) = "<- PATHID[   ]";
char emerald_characters_06[] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char emerald_cen_5_3f_5_3f_5_3f_name[] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

#include "assets/stg57D/scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream11 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct CnkNormalStream137 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
size_assert(CnkNormalStream137, 3300);

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream23 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
size_assert(CnkNormalStream23, 564);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern char metal_harbor_2p_sikake_05_64_name[13];
extern NJS_TEXNAME metal_harbor_2p_scene_texture_names_03[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 metal_harbor_2p_goal_ring_gcbase_model_polygon_commands[360];
extern CnkNormalStream137 metal_harbor_2p_scene_vertex_commands_01;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char metal_harbor_2p_sikake_10_128_name[14];
extern NJS_TEXNAME metal_harbor_2p_scene_texture_names_04[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 metal_harbor_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 metal_harbor_2p_scene_vertex_commands_02;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME metal_harbor_2p_scene_texture_names_05[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 metal_harbor_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 metal_harbor_2p_scene_vertex_commands_03;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char metal_harbor_2p_sikake_43_32_name[13];
extern char metal_harbor_2p_sikake_44_32_name[13];
extern char metal_harbor_2p_sikake_45_64_name[13];
extern char metal_harbor_2p_sikake_49_64_name[13];
extern NJS_TEXNAME metal_harbor_2p_scene_texture_names_06[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 metal_harbor_2p_scene_01_model_polygon_commands[132];
extern CnkNormalStream16 metal_harbor_2p_scene_vertex_commands_04;
extern NJS_CNK_MODEL metal_harbor_2p_scene_01_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_01;
extern Sint16 metal_harbor_2p_scene_02_model_polygon_commands[128];
extern CnkNormalStream14 metal_harbor_2p_scene_vertex_commands_05;
extern NJS_CNK_MODEL metal_harbor_2p_scene_02_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_02;
extern Sint16 metal_harbor_2p_scene_03_model_polygon_commands[134];
extern CnkNormalStream14 metal_harbor_2p_scene_vertex_commands_06;
extern NJS_CNK_MODEL metal_harbor_2p_scene_03_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_03;
extern Sint16 metal_harbor_2p_scene_04_model_polygon_commands[96];
extern CnkNormalStream11 metal_harbor_2p_scene_vertex_commands_07;
extern NJS_CNK_MODEL metal_harbor_2p_scene_04_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_04;
extern Sint16 metal_harbor_2p_scene_05_model_polygon_commands[132];
extern CnkNormalStream16 metal_harbor_2p_scene_vertex_commands_08;
extern NJS_CNK_MODEL metal_harbor_2p_scene_05_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_05;
extern Sint16 metal_harbor_2p_scene_06_model_polygon_commands[26];
extern CnkNormalStream4 metal_harbor_2p_scene_vertex_commands_09;
extern NJS_CNK_MODEL metal_harbor_2p_scene_06_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_06;
extern Sint16 metal_harbor_2p_scene_07_model_polygon_commands[26];
extern CnkNormalStream4 metal_harbor_2p_scene_vertex_commands_10;
extern NJS_CNK_MODEL metal_harbor_2p_scene_07_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_07;
extern Sint16 metal_harbor_2p_scene_model_10_polygon_commands[344];
extern CnkNormalStream39 metal_harbor_2p_scene_vertex_commands_11;
extern NJS_CNK_MODEL metal_harbor_2p_scene_model_10;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 metal_harbor_2p_scene_model_11_polygon_commands[186];
extern CnkNormalStream23 metal_harbor_2p_scene_vertex_commands_12;
extern NJS_CNK_MODEL metal_harbor_2p_scene_model_11;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F metal_harbor_2p_scene_float_keys_01[2];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_01[2];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_02[10];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_03[10];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_04[10];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_05[10];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_06[10];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_07[2];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_08[2];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_09[10];
extern NJS_MDATA2 metal_harbor_2p_scene_motion_tracks_01[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char metal_harbor_2p_sikake_48_64_name[13];
extern NJS_TEXNAME metal_harbor_2p_scene_texture_names_07[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 metal_harbor_2p_scene_08_model_polygon_commands[132];
extern CnkNormalStream16 metal_harbor_2p_scene_vertex_commands_13;
extern NJS_CNK_MODEL metal_harbor_2p_scene_08_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_08;
extern Sint16 metal_harbor_2p_scene_09_model_polygon_commands[128];
extern CnkNormalStream14 metal_harbor_2p_scene_vertex_commands_14;
extern NJS_CNK_MODEL metal_harbor_2p_scene_09_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_09;
extern Sint16 metal_harbor_2p_scene_10_model_polygon_commands[134];
extern CnkNormalStream14 metal_harbor_2p_scene_vertex_commands_15;
extern NJS_CNK_MODEL metal_harbor_2p_scene_10_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_10;
extern Sint16 metal_harbor_2p_scene_11_model_polygon_commands[96];
extern CnkNormalStream11 metal_harbor_2p_scene_vertex_commands_16;
extern NJS_CNK_MODEL metal_harbor_2p_scene_11_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_11;
extern Sint16 metal_harbor_2p_scene_12_model_polygon_commands[132];
extern CnkNormalStream16 metal_harbor_2p_scene_vertex_commands_17;
extern NJS_CNK_MODEL metal_harbor_2p_scene_12_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_12;
extern Sint16 metal_harbor_2p_scene_13_model_polygon_commands[26];
extern CnkNormalStream4 metal_harbor_2p_scene_vertex_commands_18;
extern NJS_CNK_MODEL metal_harbor_2p_scene_13_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_13;
extern Sint16 metal_harbor_2p_scene_14_model_polygon_commands[26];
extern CnkNormalStream4 metal_harbor_2p_scene_vertex_commands_19;
extern NJS_CNK_MODEL metal_harbor_2p_scene_14_model;
extern NJS_CNK_OBJECT metal_harbor_2p_scene_object_14;
extern Sint16 metal_harbor_2p_scene_model_19_polygon_commands[344];
extern CnkNormalStream39 metal_harbor_2p_scene_vertex_commands_20;
extern NJS_CNK_MODEL metal_harbor_2p_scene_model_19;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 metal_harbor_2p_scene_model_20_polygon_commands[186];
extern CnkNormalStream23 metal_harbor_2p_scene_vertex_commands_21;
extern NJS_CNK_MODEL metal_harbor_2p_scene_model_20;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F metal_harbor_2p_scene_float_keys_02[20];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_10[2];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_11[20];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_12[20];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_13[20];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_14[20];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_15[20];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_16[20];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_17[20];
extern NJS_MKEY_A metal_harbor_2p_scene_angle_keys_18[20];
extern NJS_MDATA2 metal_harbor_2p_scene_motion_tracks_02[9];
extern NJS_MOTION GoalRingGCActiveMotion;
char metal_harbor_2p_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char metal_harbor_2p_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME metal_harbor_2p_scene_texture_names_03[2] = {
#include "assets/stg57D/metal_harbor_2p_scene_texture_names_03.inc"
    { metal_harbor_2p_scene_texture_names_03_fields_0(metal_harbor_2p_sikake_14_32_name) },
    { metal_harbor_2p_scene_texture_names_03_fields_1(metal_harbor_2p_sikake_05_64_name) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(metal_harbor_2p_scene_texture_names_03)
};

Sint16 metal_harbor_2p_goal_ring_gcbase_model_polygon_commands[360] = {
ASSET_lbl_57_data_1482F0
};

CnkNormalStream137 metal_harbor_2p_scene_vertex_commands_01 = {
ASSET_metal_harbor_2p_scene_vertex_commands_01
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_01, metal_harbor_2p_goal_ring_gcbase_model_polygon_commands)
};

char metal_harbor_2p_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME metal_harbor_2p_scene_texture_names_04[1] = {
#include "assets/stg57D/metal_harbor_2p_scene_texture_names_04.inc"
    { metal_harbor_2p_scene_texture_names_04_fields_0(metal_harbor_2p_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(metal_harbor_2p_scene_texture_names_04)
};

Sint16 metal_harbor_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_57_data_1492E0
};

CnkNormalStream8 metal_harbor_2p_scene_vertex_commands_02 = {
ASSET_metal_harbor_2p_scene_vertex_commands_02
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_02, metal_harbor_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands)
};

NJS_TEXNAME metal_harbor_2p_scene_texture_names_05[1] = {
#include "assets/stg57D/metal_harbor_2p_scene_texture_names_05.inc"
    { metal_harbor_2p_scene_texture_names_05_fields_0(metal_harbor_2p_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(metal_harbor_2p_scene_texture_names_05)
};

Sint16 metal_harbor_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_57_data_149428
};

CnkNormalStream8 metal_harbor_2p_scene_vertex_commands_03 = {
ASSET_metal_harbor_2p_scene_vertex_commands_03
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_03, metal_harbor_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands)
};

char metal_harbor_2p_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char metal_harbor_2p_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char metal_harbor_2p_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char metal_harbor_2p_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME metal_harbor_2p_scene_texture_names_06[4] = {
#include "assets/stg57D/metal_harbor_2p_scene_texture_names_06.inc"
    { metal_harbor_2p_scene_texture_names_06_fields_0(metal_harbor_2p_sikake_43_32_name) },
    { metal_harbor_2p_scene_texture_names_06_fields_1(metal_harbor_2p_sikake_44_32_name) },
    { metal_harbor_2p_scene_texture_names_06_fields_2(metal_harbor_2p_sikake_45_64_name) },
    { metal_harbor_2p_scene_texture_names_06_fields_3(metal_harbor_2p_sikake_49_64_name) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(metal_harbor_2p_scene_texture_names_06)
};

Sint16 metal_harbor_2p_scene_01_model_polygon_commands[132] = {
ASSET_metal_harbor_2p_scene_01_model_polygon_commands
};

CnkNormalStream16 metal_harbor_2p_scene_vertex_commands_04 = {
ASSET_metal_harbor_2p_scene_vertex_commands_04
};

NJS_CNK_MODEL metal_harbor_2p_scene_01_model = {
#include "assets/stg57D/metal_harbor_2p_scene_01_model.inc"
    metal_harbor_2p_scene_01_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_04, metal_harbor_2p_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_01 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_01.inc"
    metal_harbor_2p_scene_object_01_fields_0(&metal_harbor_2p_scene_01_model, NULL, NULL)
};

Sint16 metal_harbor_2p_scene_02_model_polygon_commands[128] = {
ASSET_metal_harbor_2p_scene_02_model_polygon_commands
};

CnkNormalStream14 metal_harbor_2p_scene_vertex_commands_05 = {
ASSET_metal_harbor_2p_scene_vertex_commands_05
};

NJS_CNK_MODEL metal_harbor_2p_scene_02_model = {
#include "assets/stg57D/metal_harbor_2p_scene_02_model.inc"
    metal_harbor_2p_scene_02_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_05, metal_harbor_2p_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_02 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_02.inc"
    metal_harbor_2p_scene_object_02_fields_0(&metal_harbor_2p_scene_02_model, NULL, &metal_harbor_2p_scene_object_01)
};

Sint16 metal_harbor_2p_scene_03_model_polygon_commands[134] = {
ASSET_metal_harbor_2p_scene_03_model_polygon_commands
};

CnkNormalStream14 metal_harbor_2p_scene_vertex_commands_06 = {
ASSET_metal_harbor_2p_scene_vertex_commands_06
};

NJS_CNK_MODEL metal_harbor_2p_scene_03_model = {
#include "assets/stg57D/metal_harbor_2p_scene_03_model.inc"
    metal_harbor_2p_scene_03_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_06, metal_harbor_2p_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_03 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_03.inc"
    metal_harbor_2p_scene_object_03_fields_0(&metal_harbor_2p_scene_03_model, NULL, &metal_harbor_2p_scene_object_02)
};

Sint16 metal_harbor_2p_scene_04_model_polygon_commands[96] = {
ASSET_metal_harbor_2p_scene_04_model_polygon_commands
};

CnkNormalStream11 metal_harbor_2p_scene_vertex_commands_07 = {
ASSET_metal_harbor_2p_scene_vertex_commands_07
};

NJS_CNK_MODEL metal_harbor_2p_scene_04_model = {
#include "assets/stg57D/metal_harbor_2p_scene_04_model.inc"
    metal_harbor_2p_scene_04_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_07, metal_harbor_2p_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_04 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_04.inc"
    metal_harbor_2p_scene_object_04_fields_0(&metal_harbor_2p_scene_04_model, NULL, &metal_harbor_2p_scene_object_03)
};

Sint16 metal_harbor_2p_scene_05_model_polygon_commands[132] = {
ASSET_metal_harbor_2p_scene_05_model_polygon_commands
};

CnkNormalStream16 metal_harbor_2p_scene_vertex_commands_08 = {
ASSET_metal_harbor_2p_scene_vertex_commands_08
};

NJS_CNK_MODEL metal_harbor_2p_scene_05_model = {
#include "assets/stg57D/metal_harbor_2p_scene_05_model.inc"
    metal_harbor_2p_scene_05_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_08, metal_harbor_2p_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_05 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_05.inc"
    metal_harbor_2p_scene_object_05_fields_0(&metal_harbor_2p_scene_05_model, NULL, &metal_harbor_2p_scene_object_04)
};

Sint16 metal_harbor_2p_scene_06_model_polygon_commands[26] = {
ASSET_metal_harbor_2p_scene_06_model_polygon_commands
};

CnkNormalStream4 metal_harbor_2p_scene_vertex_commands_09 = {
ASSET_metal_harbor_2p_scene_vertex_commands_09
};

NJS_CNK_MODEL metal_harbor_2p_scene_06_model = {
#include "assets/stg57D/metal_harbor_2p_scene_06_model.inc"
    metal_harbor_2p_scene_06_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_09, metal_harbor_2p_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_06 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_06.inc"
    metal_harbor_2p_scene_object_06_fields_0(&metal_harbor_2p_scene_06_model, NULL, &metal_harbor_2p_scene_object_05)
};

Sint16 metal_harbor_2p_scene_07_model_polygon_commands[26] = {
ASSET_metal_harbor_2p_scene_07_model_polygon_commands
};

CnkNormalStream4 metal_harbor_2p_scene_vertex_commands_10 = {
ASSET_metal_harbor_2p_scene_vertex_commands_10
};

NJS_CNK_MODEL metal_harbor_2p_scene_07_model = {
#include "assets/stg57D/metal_harbor_2p_scene_07_model.inc"
    metal_harbor_2p_scene_07_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_10, metal_harbor_2p_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_07 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_07.inc"
    metal_harbor_2p_scene_object_07_fields_0(&metal_harbor_2p_scene_07_model, NULL, &metal_harbor_2p_scene_object_06)
};

Sint16 metal_harbor_2p_scene_model_10_polygon_commands[344] = {
ASSET_metal_harbor_2p_scene_model_10_polygon_commands
};

CnkNormalStream39 metal_harbor_2p_scene_vertex_commands_11 = {
ASSET_metal_harbor_2p_scene_vertex_commands_11
};

NJS_CNK_MODEL metal_harbor_2p_scene_model_10 = {
#include "assets/stg57D/metal_harbor_2p_scene_model_10.inc"
    metal_harbor_2p_scene_model_10_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_11, metal_harbor_2p_scene_model_10_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&metal_harbor_2p_scene_model_10, NULL, &metal_harbor_2p_scene_object_07)
};

Sint16 metal_harbor_2p_scene_model_11_polygon_commands[186] = {
ASSET_metal_harbor_2p_scene_model_11_polygon_commands
};

CnkNormalStream23 metal_harbor_2p_scene_vertex_commands_12 = {
ASSET_metal_harbor_2p_scene_vertex_commands_12
};

NJS_CNK_MODEL metal_harbor_2p_scene_model_11 = {
#include "assets/stg57D/metal_harbor_2p_scene_model_11.inc"
    metal_harbor_2p_scene_model_11_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_12, metal_harbor_2p_scene_model_11_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&metal_harbor_2p_scene_model_11, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F metal_harbor_2p_scene_float_keys_01[2] = {
ASSET_metal_harbor_2p_scene_float_keys_01
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_01[2] = {
ASSET_metal_harbor_2p_scene_angle_keys_01
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_02[10] = {
ASSET_metal_harbor_2p_scene_angle_keys_02
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_03[10] = {
ASSET_metal_harbor_2p_scene_angle_keys_03
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_04[10] = {
ASSET_metal_harbor_2p_scene_angle_keys_04
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_05[10] = {
ASSET_metal_harbor_2p_scene_angle_keys_05
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_06[10] = {
ASSET_metal_harbor_2p_scene_angle_keys_06
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_07[2] = {
ASSET_metal_harbor_2p_scene_angle_keys_07
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_08[2] = {
ASSET_metal_harbor_2p_scene_angle_keys_08
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_09[10] = {
ASSET_metal_harbor_2p_scene_angle_keys_09
};

NJS_MDATA2 metal_harbor_2p_scene_motion_tracks_01[9] = {
#include "assets/stg57D/metal_harbor_2p_scene_motion_tracks_01.inc"
    { metal_harbor_2p_scene_motion_tracks_01_fields_0(metal_harbor_2p_scene_float_keys_01, metal_harbor_2p_scene_angle_keys_01) },
    { metal_harbor_2p_scene_motion_tracks_01_fields_1(NULL, metal_harbor_2p_scene_angle_keys_02) },
    { metal_harbor_2p_scene_motion_tracks_01_fields_2(NULL, metal_harbor_2p_scene_angle_keys_03) },
    { metal_harbor_2p_scene_motion_tracks_01_fields_3(NULL, metal_harbor_2p_scene_angle_keys_04) },
    { metal_harbor_2p_scene_motion_tracks_01_fields_4(NULL, metal_harbor_2p_scene_angle_keys_05) },
    { metal_harbor_2p_scene_motion_tracks_01_fields_5(NULL, metal_harbor_2p_scene_angle_keys_06) },
    { metal_harbor_2p_scene_motion_tracks_01_fields_6(NULL, metal_harbor_2p_scene_angle_keys_07) },
    { metal_harbor_2p_scene_motion_tracks_01_fields_7(NULL, metal_harbor_2p_scene_angle_keys_08) },
    { metal_harbor_2p_scene_motion_tracks_01_fields_8(NULL, metal_harbor_2p_scene_angle_keys_09) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(metal_harbor_2p_scene_motion_tracks_01)
};

char metal_harbor_2p_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME metal_harbor_2p_scene_texture_names_07[4] = {
#include "assets/stg57D/metal_harbor_2p_scene_texture_names_07.inc"
    { metal_harbor_2p_scene_texture_names_07_fields_0(metal_harbor_2p_sikake_43_32_name) },
    { metal_harbor_2p_scene_texture_names_07_fields_1(metal_harbor_2p_sikake_44_32_name) },
    { metal_harbor_2p_scene_texture_names_07_fields_2(metal_harbor_2p_sikake_45_64_name) },
    { metal_harbor_2p_scene_texture_names_07_fields_3(metal_harbor_2p_sikake_48_64_name) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(metal_harbor_2p_scene_texture_names_07)
};

Sint16 metal_harbor_2p_scene_08_model_polygon_commands[132] = {
ASSET_metal_harbor_2p_scene_08_model_polygon_commands
};

CnkNormalStream16 metal_harbor_2p_scene_vertex_commands_13 = {
ASSET_metal_harbor_2p_scene_vertex_commands_13
};

NJS_CNK_MODEL metal_harbor_2p_scene_08_model = {
#include "assets/stg57D/metal_harbor_2p_scene_08_model.inc"
    metal_harbor_2p_scene_08_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_13, metal_harbor_2p_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_08 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_08.inc"
    metal_harbor_2p_scene_object_08_fields_0(&metal_harbor_2p_scene_08_model, NULL, NULL)
};

Sint16 metal_harbor_2p_scene_09_model_polygon_commands[128] = {
ASSET_metal_harbor_2p_scene_09_model_polygon_commands
};

CnkNormalStream14 metal_harbor_2p_scene_vertex_commands_14 = {
ASSET_metal_harbor_2p_scene_vertex_commands_14
};

NJS_CNK_MODEL metal_harbor_2p_scene_09_model = {
#include "assets/stg57D/metal_harbor_2p_scene_09_model.inc"
    metal_harbor_2p_scene_09_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_14, metal_harbor_2p_scene_09_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_09 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_09.inc"
    metal_harbor_2p_scene_object_09_fields_0(&metal_harbor_2p_scene_09_model, NULL, &metal_harbor_2p_scene_object_08)
};

Sint16 metal_harbor_2p_scene_10_model_polygon_commands[134] = {
ASSET_metal_harbor_2p_scene_10_model_polygon_commands
};

CnkNormalStream14 metal_harbor_2p_scene_vertex_commands_15 = {
ASSET_metal_harbor_2p_scene_vertex_commands_15
};

NJS_CNK_MODEL metal_harbor_2p_scene_10_model = {
#include "assets/stg57D/metal_harbor_2p_scene_10_model.inc"
    metal_harbor_2p_scene_10_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_15, metal_harbor_2p_scene_10_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_10 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_10.inc"
    metal_harbor_2p_scene_object_10_fields_0(&metal_harbor_2p_scene_10_model, NULL, &metal_harbor_2p_scene_object_09)
};

Sint16 metal_harbor_2p_scene_11_model_polygon_commands[96] = {
ASSET_metal_harbor_2p_scene_11_model_polygon_commands
};

CnkNormalStream11 metal_harbor_2p_scene_vertex_commands_16 = {
ASSET_metal_harbor_2p_scene_vertex_commands_16
};

NJS_CNK_MODEL metal_harbor_2p_scene_11_model = {
#include "assets/stg57D/metal_harbor_2p_scene_11_model.inc"
    metal_harbor_2p_scene_11_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_16, metal_harbor_2p_scene_11_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_11 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_11.inc"
    metal_harbor_2p_scene_object_11_fields_0(&metal_harbor_2p_scene_11_model, NULL, &metal_harbor_2p_scene_object_10)
};

Sint16 metal_harbor_2p_scene_12_model_polygon_commands[132] = {
ASSET_metal_harbor_2p_scene_12_model_polygon_commands
};

CnkNormalStream16 metal_harbor_2p_scene_vertex_commands_17 = {
ASSET_metal_harbor_2p_scene_vertex_commands_17
};

NJS_CNK_MODEL metal_harbor_2p_scene_12_model = {
#include "assets/stg57D/metal_harbor_2p_scene_12_model.inc"
    metal_harbor_2p_scene_12_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_17, metal_harbor_2p_scene_12_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_12 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_12.inc"
    metal_harbor_2p_scene_object_12_fields_0(&metal_harbor_2p_scene_12_model, NULL, &metal_harbor_2p_scene_object_11)
};

Sint16 metal_harbor_2p_scene_13_model_polygon_commands[26] = {
ASSET_metal_harbor_2p_scene_13_model_polygon_commands
};

CnkNormalStream4 metal_harbor_2p_scene_vertex_commands_18 = {
ASSET_metal_harbor_2p_scene_vertex_commands_18
};

NJS_CNK_MODEL metal_harbor_2p_scene_13_model = {
#include "assets/stg57D/metal_harbor_2p_scene_13_model.inc"
    metal_harbor_2p_scene_13_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_18, metal_harbor_2p_scene_13_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_13 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_13.inc"
    metal_harbor_2p_scene_object_13_fields_0(&metal_harbor_2p_scene_13_model, NULL, &metal_harbor_2p_scene_object_12)
};

Sint16 metal_harbor_2p_scene_14_model_polygon_commands[26] = {
ASSET_metal_harbor_2p_scene_14_model_polygon_commands
};

CnkNormalStream4 metal_harbor_2p_scene_vertex_commands_19 = {
ASSET_metal_harbor_2p_scene_vertex_commands_19
};

NJS_CNK_MODEL metal_harbor_2p_scene_14_model = {
#include "assets/stg57D/metal_harbor_2p_scene_14_model.inc"
    metal_harbor_2p_scene_14_model_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_19, metal_harbor_2p_scene_14_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_scene_object_14 = {
#include "assets/stg57D/metal_harbor_2p_scene_object_14.inc"
    metal_harbor_2p_scene_object_14_fields_0(&metal_harbor_2p_scene_14_model, NULL, &metal_harbor_2p_scene_object_13)
};

Sint16 metal_harbor_2p_scene_model_19_polygon_commands[344] = {
ASSET_metal_harbor_2p_scene_model_19_polygon_commands
};

CnkNormalStream39 metal_harbor_2p_scene_vertex_commands_20 = {
ASSET_metal_harbor_2p_scene_vertex_commands_20
};

NJS_CNK_MODEL metal_harbor_2p_scene_model_19 = {
#include "assets/stg57D/metal_harbor_2p_scene_model_19.inc"
    metal_harbor_2p_scene_model_19_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_20, metal_harbor_2p_scene_model_19_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&metal_harbor_2p_scene_model_19, NULL, &metal_harbor_2p_scene_object_14)
};

Sint16 metal_harbor_2p_scene_model_20_polygon_commands[186] = {
ASSET_metal_harbor_2p_scene_model_20_polygon_commands
};

CnkNormalStream23 metal_harbor_2p_scene_vertex_commands_21 = {
ASSET_metal_harbor_2p_scene_vertex_commands_21
};

NJS_CNK_MODEL metal_harbor_2p_scene_model_20 = {
#include "assets/stg57D/metal_harbor_2p_scene_model_20.inc"
    metal_harbor_2p_scene_model_20_fields_0((Sint32*)&metal_harbor_2p_scene_vertex_commands_21, metal_harbor_2p_scene_model_20_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&metal_harbor_2p_scene_model_20, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F metal_harbor_2p_scene_float_keys_02[20] = {
ASSET_metal_harbor_2p_scene_float_keys_02
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_10[2] = {
ASSET_metal_harbor_2p_scene_angle_keys_10
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_11[20] = {
ASSET_metal_harbor_2p_scene_angle_keys_11
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_12[20] = {
ASSET_metal_harbor_2p_scene_angle_keys_12
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_13[20] = {
ASSET_metal_harbor_2p_scene_angle_keys_13
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_14[20] = {
ASSET_metal_harbor_2p_scene_angle_keys_14
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_15[20] = {
ASSET_metal_harbor_2p_scene_angle_keys_15
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_16[20] = {
ASSET_metal_harbor_2p_scene_angle_keys_16
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_17[20] = {
ASSET_metal_harbor_2p_scene_angle_keys_17
};

NJS_MKEY_A metal_harbor_2p_scene_angle_keys_18[20] = {
ASSET_metal_harbor_2p_scene_angle_keys_18
};

NJS_MDATA2 metal_harbor_2p_scene_motion_tracks_02[9] = {
#include "assets/stg57D/metal_harbor_2p_scene_motion_tracks_02.inc"
    { metal_harbor_2p_scene_motion_tracks_02_fields_0(metal_harbor_2p_scene_float_keys_02, metal_harbor_2p_scene_angle_keys_10) },
    { metal_harbor_2p_scene_motion_tracks_02_fields_1(NULL, metal_harbor_2p_scene_angle_keys_11) },
    { metal_harbor_2p_scene_motion_tracks_02_fields_2(NULL, metal_harbor_2p_scene_angle_keys_12) },
    { metal_harbor_2p_scene_motion_tracks_02_fields_3(NULL, metal_harbor_2p_scene_angle_keys_13) },
    { metal_harbor_2p_scene_motion_tracks_02_fields_4(NULL, metal_harbor_2p_scene_angle_keys_14) },
    { metal_harbor_2p_scene_motion_tracks_02_fields_5(NULL, metal_harbor_2p_scene_angle_keys_15) },
    { metal_harbor_2p_scene_motion_tracks_02_fields_6(NULL, metal_harbor_2p_scene_angle_keys_16) },
    { metal_harbor_2p_scene_motion_tracks_02_fields_7(NULL, metal_harbor_2p_scene_angle_keys_17) },
    { metal_harbor_2p_scene_motion_tracks_02_fields_8(NULL, metal_harbor_2p_scene_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg57D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(metal_harbor_2p_scene_motion_tracks_02)
};

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *metal_harbor_2p_scene_texture_list_table[7] = {
#include "assets/stg57D/metal_harbor_2p_scene_texture_list_table.inc"
    metal_harbor_2p_scene_texture_list_table_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};

#include "src/OBJECT/shared/assets/collectible/rings/goal_ring_parameters.inc"
