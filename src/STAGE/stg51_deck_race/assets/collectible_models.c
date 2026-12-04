#include "assets/stg51D/collectible_models.inc"

#include "src/STAGE/shared/assets/collectible_models.inc"

#ifndef __cdecl
#define __cdecl
#endif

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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/emerald.h"





extern void EmeraldPickupCollect(task *tp);
extern void EmeraldPickupDestroy(task *tp);
extern void EmeraldPickupDraw(task *tp);
extern void EmeraldPickupDrawVariant(task *tp);
extern void EmeraldPickupInitialize(task *tp);
extern NJS_CNK_MODEL emerald_chunk_model;
extern void CollectiblePreviewDisp(task *tp);
extern void CollectibleInitializeCollision(task *tp);
extern void CollectibleClearPickupWork(task *tp);
extern void CollectibleExecute(task *tp);
extern void CollectiblePickupDisp(task *tp);
extern void CollectiblePackedDebugDisp(task *tp);
extern void CollectiblePackedInit(task *tp);
extern void CollectibleClearPackedWork(task *tp);
extern void CollectiblePackedExec(task *tp);
extern void CollectiblePackedDisp(task *tp);
extern void CollectiblePathDebugDisplay(task *tp);
extern void CollectibleClearPathPlacementWork(task *tp);
extern void CollectiblePathInitialize(task *tp);
extern void CollectiblePathDestroy(task *tp);
extern void CollectiblePathExecute(task *tp);
extern void CollectiblePathDisp(task *tp);
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST shared_collectible_models_texture_lists_1;
extern NJS_TEXLIST shared_collectible_models_texture_lists_2;
extern NJS_TEXLIST shared_collectible_models_texture_lists_3;
extern NJS_CNK_MODEL shared_collectible_models_chunk_models_1;
extern NJS_CNK_MODEL shared_collectible_models_chunk_models_2;
extern NJS_CNK_MODEL shared_collectible_models_chunk_models_3;
extern NJS_TEXLIST short_deck_2p_item_box_manager_and_kiran_textures_texture_list;

NJS_TEXLIST *short_deck_2p_collectible_models_texture_list_table[6] = {
#include "assets/stg51D/short_deck_2p_collectible_models_texture_list_table.inc"
    short_deck_2p_collectible_models_texture_list_table_fields_0(&shared_collectible_models_texture_lists_1, &shared_collectible_models_texture_lists_2, &shared_collectible_models_texture_lists_3, &RingGroupTextures, &short_deck_2p_item_box_manager_and_kiran_textures_texture_list),
};

Sint32 emerald_path_count =
ASSET_emerald_path_count
;

EmeraldRenderStyle EmeraldStyle = {
    1, { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0 },
    { &shared_collectible_models_texture_lists_1, &shared_collectible_models_texture_lists_2, &shared_collectible_models_texture_lists_3 },
    768, 0.0f, 0,
};

char stg51_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";

char stg51_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";

char stg51_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";

char stg51_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";

char stg51_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";

char stg51_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";

char stg51_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";

char stg51_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";

char stg51_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";

char short_deck_2p_collectible_models_characters_10[8] __attribute__((aligned(4))) = "? FINAL";

char short_deck_2p_collectible_models_characters_11[10] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, stg51_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, stg51_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, stg51_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, stg51_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, stg51_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, stg51_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, stg51_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, stg51_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, stg51_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, short_deck_2p_collectible_models_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, short_deck_2p_collectible_models_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

Sint32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;

Sint32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;

NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &shared_collectible_models_chunk_models_1, &shared_collectible_models_chunk_models_2, &shared_collectible_models_chunk_models_3 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};

char emerald_characters_01[11] __attribute__((aligned(4))) = "<- ANGLE Y";

char emerald_characters_02[11] __attribute__((aligned(4))) = "<- ANGLE Z";

char emerald_characters_03[8] __attribute__((aligned(4))) = "<- SCLX";

char emerald_characters_04[8] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO emerald_collision_shapes[1] = {
ASSET_emerald_collision_shapes
};

char emerald_characters_05[15] __attribute__((aligned(4))) = "<- PATHID[   ]";

char emerald_characters_06[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";

char emerald_cen_5_3f_5_3f_5_3f_name[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

#include "assets/stg51D/goal_ring.inc"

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
typedef char CheckSize_CnkNormalStream137[(sizeof(CnkNormalStream137) == 3300) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef char CheckSize_CnkNormalStream23[(sizeof(CnkNormalStream23) == 564) ? 1 : -1];
extern char short_deck_2p_goal_ring_sikake_14_32_name[13];
extern char short_deck_2p_goal_ring_sikake_05_64_name[13];
extern NJS_TEXNAME short_deck_2p_goal_ring_texture_names_01[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 deck_race_goal_ring_gcbase_model_polygon_commands[360];
extern CnkNormalStream137 short_deck_2p_goal_ring_vertex_commands_01;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char short_deck_2p_goal_ring_sikake_10_128_name[14];
extern NJS_TEXNAME short_deck_2p_goal_ring_texture_names_02[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 deck_race_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 short_deck_2p_goal_ring_vertex_commands_02;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME short_deck_2p_goal_ring_texture_names_03[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 deck_race_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 short_deck_2p_goal_ring_vertex_commands_03;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char short_deck_2p_goal_ring_sikake_43_32_name[13];
extern char short_deck_2p_goal_ring_sikake_44_32_name[13];
extern char short_deck_2p_goal_ring_sikake_45_64_name[13];
extern char short_deck_2p_goal_ring_sikake_49_64_name[13];
extern NJS_TEXNAME short_deck_2p_goal_ring_texture_names_04[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 short_deck_2p_goal_ring_01_model_polygon_commands[132];
extern CnkNormalStream16 short_deck_2p_goal_ring_vertex_commands_04;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_01_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_01;
extern Sint16 short_deck_2p_goal_ring_02_model_polygon_commands[128];
extern CnkNormalStream14 short_deck_2p_goal_ring_vertex_commands_05;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_02_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_02;
extern Sint16 short_deck_2p_goal_ring_03_model_polygon_commands[134];
extern CnkNormalStream14 short_deck_2p_goal_ring_vertex_commands_06;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_03_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_03;
extern Sint16 short_deck_2p_goal_ring_04_model_polygon_commands[96];
extern CnkNormalStream11 short_deck_2p_goal_ring_vertex_commands_07;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_04_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_04;
extern Sint16 short_deck_2p_goal_ring_05_model_polygon_commands[132];
extern CnkNormalStream16 short_deck_2p_goal_ring_vertex_commands_08;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_05_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_05;
extern Sint16 short_deck_2p_goal_ring_06_model_polygon_commands[26];
extern CnkNormalStream4 short_deck_2p_goal_ring_vertex_commands_09;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_06_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_06;
extern Sint16 short_deck_2p_goal_ring_07_model_polygon_commands[26];
extern CnkNormalStream4 short_deck_2p_goal_ring_vertex_commands_10;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_07_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_07;
extern Sint16 short_deck_2p_goal_ring_model_01_polygon_commands[344];
extern CnkNormalStream39 short_deck_2p_goal_ring_vertex_commands_11;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_model_01;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 short_deck_2p_goal_ring_model_02_polygon_commands[186];
extern CnkNormalStream23 short_deck_2p_goal_ring_vertex_commands_12;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_model_02;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F short_deck_2p_goal_ring_float_keys_01[2];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_01[2];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_02[10];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_03[10];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_04[10];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_05[10];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_06[10];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_07[2];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_08[2];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_09[10];
extern NJS_MDATA2 short_deck_2p_goal_ring_motion_tracks_01[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char short_deck_2p_goal_ring_sikake_48_64_name[13];
extern NJS_TEXNAME short_deck_2p_goal_ring_texture_names_05[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 short_deck_2p_goal_ring_08_model_polygon_commands[132];
extern CnkNormalStream16 short_deck_2p_goal_ring_vertex_commands_13;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_08_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_08;
extern Sint16 short_deck_2p_goal_ring_09_model_polygon_commands[128];
extern CnkNormalStream14 short_deck_2p_goal_ring_vertex_commands_14;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_09_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_09;
extern Sint16 short_deck_2p_goal_ring_10_model_polygon_commands[134];
extern CnkNormalStream14 short_deck_2p_goal_ring_vertex_commands_15;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_10_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_10;
extern Sint16 short_deck_2p_goal_ring_11_model_polygon_commands[96];
extern CnkNormalStream11 short_deck_2p_goal_ring_vertex_commands_16;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_11_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_11;
extern Sint16 short_deck_2p_goal_ring_12_model_polygon_commands[132];
extern CnkNormalStream16 short_deck_2p_goal_ring_vertex_commands_17;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_12_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_12;
extern Sint16 short_deck_2p_goal_ring_13_model_polygon_commands[26];
extern CnkNormalStream4 short_deck_2p_goal_ring_vertex_commands_18;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_13_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_13;
extern Sint16 short_deck_2p_goal_ring_14_model_polygon_commands[26];
extern CnkNormalStream4 short_deck_2p_goal_ring_vertex_commands_19;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_14_model;
extern NJS_CNK_OBJECT short_deck_2p_goal_ring_object_14;
extern Sint16 short_deck_2p_goal_ring_model_03_polygon_commands[344];
extern CnkNormalStream39 short_deck_2p_goal_ring_vertex_commands_20;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_model_03;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 short_deck_2p_goal_ring_model_04_polygon_commands[186];
extern CnkNormalStream23 short_deck_2p_goal_ring_vertex_commands_21;
extern NJS_CNK_MODEL short_deck_2p_goal_ring_model_04;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F short_deck_2p_goal_ring_float_keys_02[20];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_10[2];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_11[20];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_12[20];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_13[20];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_14[20];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_15[20];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_16[20];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_17[20];
extern NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_18[20];
extern NJS_MDATA2 short_deck_2p_goal_ring_motion_tracks_02[9];
extern NJS_MOTION GoalRingGCActiveMotion;

char short_deck_2p_goal_ring_sikake_14_32_name[] = {
ASSET_short_deck_2p_goal_ring_sikake_14_32_name
};
char short_deck_2p_goal_ring_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME short_deck_2p_goal_ring_texture_names_01[2] = {
#include "assets/stg51D/short_deck_2p_goal_ring_texture_names_01.inc"
    { short_deck_2p_goal_ring_texture_names_01_fields_0(short_deck_2p_goal_ring_sikake_14_32_name) },
    { short_deck_2p_goal_ring_texture_names_01_fields_1(short_deck_2p_goal_ring_sikake_05_64_name) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(short_deck_2p_goal_ring_texture_names_01)
};

Sint16 deck_race_goal_ring_gcbase_model_polygon_commands[360] = {
ASSET_lbl_51_data_3DCD0
};

CnkNormalStream137 short_deck_2p_goal_ring_vertex_commands_01 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_01
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_01, deck_race_goal_ring_gcbase_model_polygon_commands)
};

char short_deck_2p_goal_ring_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME short_deck_2p_goal_ring_texture_names_02[1] = {
#include "assets/stg51D/short_deck_2p_goal_ring_texture_names_02.inc"
    { short_deck_2p_goal_ring_texture_names_02_fields_0(short_deck_2p_goal_ring_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(short_deck_2p_goal_ring_texture_names_02)
};

Sint16 deck_race_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_51_data_3ECC0
};

CnkNormalStream8 short_deck_2p_goal_ring_vertex_commands_02 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_02
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_02, deck_race_goal_ring_gcstandard_mission_indicator_model_polygon_commands)
};

NJS_TEXNAME short_deck_2p_goal_ring_texture_names_03[1] = {
#include "assets/stg51D/short_deck_2p_goal_ring_texture_names_03.inc"
    { short_deck_2p_goal_ring_texture_names_03_fields_0(short_deck_2p_goal_ring_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(short_deck_2p_goal_ring_texture_names_03)
};

Sint16 deck_race_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_51_data_3EE08
};

CnkNormalStream8 short_deck_2p_goal_ring_vertex_commands_03 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_03
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_03, deck_race_goal_ring_gcalternate_mission_indicator_model_polygon_commands)
};

char short_deck_2p_goal_ring_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char short_deck_2p_goal_ring_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char short_deck_2p_goal_ring_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char short_deck_2p_goal_ring_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME short_deck_2p_goal_ring_texture_names_04[4] = {
#include "assets/stg51D/short_deck_2p_goal_ring_texture_names_04.inc"
    { short_deck_2p_goal_ring_texture_names_04_fields_0(short_deck_2p_goal_ring_sikake_43_32_name) },
    { short_deck_2p_goal_ring_texture_names_04_fields_1(short_deck_2p_goal_ring_sikake_44_32_name) },
    { short_deck_2p_goal_ring_texture_names_04_fields_2(short_deck_2p_goal_ring_sikake_45_64_name) },
    { short_deck_2p_goal_ring_texture_names_04_fields_3(short_deck_2p_goal_ring_sikake_49_64_name) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(short_deck_2p_goal_ring_texture_names_04)
};

Sint16 short_deck_2p_goal_ring_01_model_polygon_commands[132] = {
ASSET_short_deck_2p_goal_ring_01_model_polygon_commands
};

CnkNormalStream16 short_deck_2p_goal_ring_vertex_commands_04 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_04
};

NJS_CNK_MODEL short_deck_2p_goal_ring_01_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_01_model.inc"
    short_deck_2p_goal_ring_01_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_04, short_deck_2p_goal_ring_01_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_01 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_01.inc"
    short_deck_2p_goal_ring_object_01_fields_0(&short_deck_2p_goal_ring_01_model, NULL, NULL)
};

Sint16 short_deck_2p_goal_ring_02_model_polygon_commands[128] = {
ASSET_short_deck_2p_goal_ring_02_model_polygon_commands
};

CnkNormalStream14 short_deck_2p_goal_ring_vertex_commands_05 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_05
};

NJS_CNK_MODEL short_deck_2p_goal_ring_02_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_02_model.inc"
    short_deck_2p_goal_ring_02_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_05, short_deck_2p_goal_ring_02_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_02 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_02.inc"
    short_deck_2p_goal_ring_object_02_fields_0(&short_deck_2p_goal_ring_02_model, NULL, &short_deck_2p_goal_ring_object_01)
};

Sint16 short_deck_2p_goal_ring_03_model_polygon_commands[134] = {
ASSET_short_deck_2p_goal_ring_03_model_polygon_commands
};

CnkNormalStream14 short_deck_2p_goal_ring_vertex_commands_06 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_06
};

NJS_CNK_MODEL short_deck_2p_goal_ring_03_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_03_model.inc"
    short_deck_2p_goal_ring_03_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_06, short_deck_2p_goal_ring_03_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_03 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_03.inc"
    short_deck_2p_goal_ring_object_03_fields_0(&short_deck_2p_goal_ring_03_model, NULL, &short_deck_2p_goal_ring_object_02)
};

Sint16 short_deck_2p_goal_ring_04_model_polygon_commands[96] = {
ASSET_short_deck_2p_goal_ring_04_model_polygon_commands
};

CnkNormalStream11 short_deck_2p_goal_ring_vertex_commands_07 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_07
};

NJS_CNK_MODEL short_deck_2p_goal_ring_04_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_04_model.inc"
    short_deck_2p_goal_ring_04_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_07, short_deck_2p_goal_ring_04_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_04 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_04.inc"
    short_deck_2p_goal_ring_object_04_fields_0(&short_deck_2p_goal_ring_04_model, NULL, &short_deck_2p_goal_ring_object_03)
};

Sint16 short_deck_2p_goal_ring_05_model_polygon_commands[132] = {
ASSET_short_deck_2p_goal_ring_05_model_polygon_commands
};

CnkNormalStream16 short_deck_2p_goal_ring_vertex_commands_08 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_08
};

NJS_CNK_MODEL short_deck_2p_goal_ring_05_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_05_model.inc"
    short_deck_2p_goal_ring_05_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_08, short_deck_2p_goal_ring_05_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_05 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_05.inc"
    short_deck_2p_goal_ring_object_05_fields_0(&short_deck_2p_goal_ring_05_model, NULL, &short_deck_2p_goal_ring_object_04)
};

Sint16 short_deck_2p_goal_ring_06_model_polygon_commands[26] = {
ASSET_short_deck_2p_goal_ring_06_model_polygon_commands
};

CnkNormalStream4 short_deck_2p_goal_ring_vertex_commands_09 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_09
};

NJS_CNK_MODEL short_deck_2p_goal_ring_06_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_06_model.inc"
    short_deck_2p_goal_ring_06_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_09, short_deck_2p_goal_ring_06_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_06 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_06.inc"
    short_deck_2p_goal_ring_object_06_fields_0(&short_deck_2p_goal_ring_06_model, NULL, &short_deck_2p_goal_ring_object_05)
};

Sint16 short_deck_2p_goal_ring_07_model_polygon_commands[26] = {
ASSET_short_deck_2p_goal_ring_07_model_polygon_commands
};

CnkNormalStream4 short_deck_2p_goal_ring_vertex_commands_10 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_10
};

NJS_CNK_MODEL short_deck_2p_goal_ring_07_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_07_model.inc"
    short_deck_2p_goal_ring_07_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_10, short_deck_2p_goal_ring_07_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_07 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_07.inc"
    short_deck_2p_goal_ring_object_07_fields_0(&short_deck_2p_goal_ring_07_model, NULL, &short_deck_2p_goal_ring_object_06)
};

Sint16 short_deck_2p_goal_ring_model_01_polygon_commands[344] = {
ASSET_short_deck_2p_goal_ring_model_01_polygon_commands
};

CnkNormalStream39 short_deck_2p_goal_ring_vertex_commands_11 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_11
};

NJS_CNK_MODEL short_deck_2p_goal_ring_model_01 = {
#include "assets/stg51D/short_deck_2p_goal_ring_model_01.inc"
    short_deck_2p_goal_ring_model_01_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_11, short_deck_2p_goal_ring_model_01_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&short_deck_2p_goal_ring_model_01, NULL, &short_deck_2p_goal_ring_object_07)
};

Sint16 short_deck_2p_goal_ring_model_02_polygon_commands[186] = {
ASSET_short_deck_2p_goal_ring_model_02_polygon_commands
};

CnkNormalStream23 short_deck_2p_goal_ring_vertex_commands_12 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_12
};

NJS_CNK_MODEL short_deck_2p_goal_ring_model_02 = {
#include "assets/stg51D/short_deck_2p_goal_ring_model_02.inc"
    short_deck_2p_goal_ring_model_02_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_12, short_deck_2p_goal_ring_model_02_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&short_deck_2p_goal_ring_model_02, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F short_deck_2p_goal_ring_float_keys_01[2] = {
ASSET_short_deck_2p_goal_ring_float_keys_01
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_01[2] = {
ASSET_short_deck_2p_goal_ring_angle_keys_01
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_02[10] = {
ASSET_short_deck_2p_goal_ring_angle_keys_02
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_03[10] = {
ASSET_short_deck_2p_goal_ring_angle_keys_03
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_04[10] = {
ASSET_short_deck_2p_goal_ring_angle_keys_04
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_05[10] = {
ASSET_short_deck_2p_goal_ring_angle_keys_05
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_06[10] = {
ASSET_short_deck_2p_goal_ring_angle_keys_06
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_07[2] = {
ASSET_short_deck_2p_goal_ring_angle_keys_07
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_08[2] = {
ASSET_short_deck_2p_goal_ring_angle_keys_08
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_09[10] = {
ASSET_short_deck_2p_goal_ring_angle_keys_09
};

NJS_MDATA2 short_deck_2p_goal_ring_motion_tracks_01[9] = {
#include "assets/stg51D/short_deck_2p_goal_ring_motion_tracks_01.inc"
    { short_deck_2p_goal_ring_motion_tracks_01_fields_0(short_deck_2p_goal_ring_float_keys_01, short_deck_2p_goal_ring_angle_keys_01) },
    { short_deck_2p_goal_ring_motion_tracks_01_fields_1(NULL, short_deck_2p_goal_ring_angle_keys_02) },
    { short_deck_2p_goal_ring_motion_tracks_01_fields_2(NULL, short_deck_2p_goal_ring_angle_keys_03) },
    { short_deck_2p_goal_ring_motion_tracks_01_fields_3(NULL, short_deck_2p_goal_ring_angle_keys_04) },
    { short_deck_2p_goal_ring_motion_tracks_01_fields_4(NULL, short_deck_2p_goal_ring_angle_keys_05) },
    { short_deck_2p_goal_ring_motion_tracks_01_fields_5(NULL, short_deck_2p_goal_ring_angle_keys_06) },
    { short_deck_2p_goal_ring_motion_tracks_01_fields_6(NULL, short_deck_2p_goal_ring_angle_keys_07) },
    { short_deck_2p_goal_ring_motion_tracks_01_fields_7(NULL, short_deck_2p_goal_ring_angle_keys_08) },
    { short_deck_2p_goal_ring_motion_tracks_01_fields_8(NULL, short_deck_2p_goal_ring_angle_keys_09) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(short_deck_2p_goal_ring_motion_tracks_01)
};

char short_deck_2p_goal_ring_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME short_deck_2p_goal_ring_texture_names_05[4] = {
#include "assets/stg51D/short_deck_2p_goal_ring_texture_names_05.inc"
    { short_deck_2p_goal_ring_texture_names_05_fields_0(short_deck_2p_goal_ring_sikake_43_32_name) },
    { short_deck_2p_goal_ring_texture_names_05_fields_1(short_deck_2p_goal_ring_sikake_44_32_name) },
    { short_deck_2p_goal_ring_texture_names_05_fields_2(short_deck_2p_goal_ring_sikake_45_64_name) },
    { short_deck_2p_goal_ring_texture_names_05_fields_3(short_deck_2p_goal_ring_sikake_48_64_name) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(short_deck_2p_goal_ring_texture_names_05)
};

Sint16 short_deck_2p_goal_ring_08_model_polygon_commands[132] = {
ASSET_short_deck_2p_goal_ring_08_model_polygon_commands
};

CnkNormalStream16 short_deck_2p_goal_ring_vertex_commands_13 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_13
};

NJS_CNK_MODEL short_deck_2p_goal_ring_08_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_08_model.inc"
    short_deck_2p_goal_ring_08_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_13, short_deck_2p_goal_ring_08_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_08 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_08.inc"
    short_deck_2p_goal_ring_object_08_fields_0(&short_deck_2p_goal_ring_08_model, NULL, NULL)
};

Sint16 short_deck_2p_goal_ring_09_model_polygon_commands[128] = {
ASSET_short_deck_2p_goal_ring_09_model_polygon_commands
};

CnkNormalStream14 short_deck_2p_goal_ring_vertex_commands_14 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_14
};

NJS_CNK_MODEL short_deck_2p_goal_ring_09_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_09_model.inc"
    short_deck_2p_goal_ring_09_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_14, short_deck_2p_goal_ring_09_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_09 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_09.inc"
    short_deck_2p_goal_ring_object_09_fields_0(&short_deck_2p_goal_ring_09_model, NULL, &short_deck_2p_goal_ring_object_08)
};

Sint16 short_deck_2p_goal_ring_10_model_polygon_commands[134] = {
ASSET_short_deck_2p_goal_ring_10_model_polygon_commands
};

CnkNormalStream14 short_deck_2p_goal_ring_vertex_commands_15 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_15
};

NJS_CNK_MODEL short_deck_2p_goal_ring_10_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_10_model.inc"
    short_deck_2p_goal_ring_10_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_15, short_deck_2p_goal_ring_10_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_10 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_10.inc"
    short_deck_2p_goal_ring_object_10_fields_0(&short_deck_2p_goal_ring_10_model, NULL, &short_deck_2p_goal_ring_object_09)
};

Sint16 short_deck_2p_goal_ring_11_model_polygon_commands[96] = {
ASSET_short_deck_2p_goal_ring_11_model_polygon_commands
};

CnkNormalStream11 short_deck_2p_goal_ring_vertex_commands_16 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_16
};

NJS_CNK_MODEL short_deck_2p_goal_ring_11_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_11_model.inc"
    short_deck_2p_goal_ring_11_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_16, short_deck_2p_goal_ring_11_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_11 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_11.inc"
    short_deck_2p_goal_ring_object_11_fields_0(&short_deck_2p_goal_ring_11_model, NULL, &short_deck_2p_goal_ring_object_10)
};

Sint16 short_deck_2p_goal_ring_12_model_polygon_commands[132] = {
ASSET_short_deck_2p_goal_ring_12_model_polygon_commands
};

CnkNormalStream16 short_deck_2p_goal_ring_vertex_commands_17 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_17
};

NJS_CNK_MODEL short_deck_2p_goal_ring_12_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_12_model.inc"
    short_deck_2p_goal_ring_12_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_17, short_deck_2p_goal_ring_12_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_12 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_12.inc"
    short_deck_2p_goal_ring_object_12_fields_0(&short_deck_2p_goal_ring_12_model, NULL, &short_deck_2p_goal_ring_object_11)
};

Sint16 short_deck_2p_goal_ring_13_model_polygon_commands[26] = {
ASSET_short_deck_2p_goal_ring_13_model_polygon_commands
};

CnkNormalStream4 short_deck_2p_goal_ring_vertex_commands_18 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_18
};

NJS_CNK_MODEL short_deck_2p_goal_ring_13_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_13_model.inc"
    short_deck_2p_goal_ring_13_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_18, short_deck_2p_goal_ring_13_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_13 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_13.inc"
    short_deck_2p_goal_ring_object_13_fields_0(&short_deck_2p_goal_ring_13_model, NULL, &short_deck_2p_goal_ring_object_12)
};

Sint16 short_deck_2p_goal_ring_14_model_polygon_commands[26] = {
ASSET_short_deck_2p_goal_ring_14_model_polygon_commands
};

CnkNormalStream4 short_deck_2p_goal_ring_vertex_commands_19 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_19
};

NJS_CNK_MODEL short_deck_2p_goal_ring_14_model = {
#include "assets/stg51D/short_deck_2p_goal_ring_14_model.inc"
    short_deck_2p_goal_ring_14_model_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_19, short_deck_2p_goal_ring_14_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_goal_ring_object_14 = {
#include "assets/stg51D/short_deck_2p_goal_ring_object_14.inc"
    short_deck_2p_goal_ring_object_14_fields_0(&short_deck_2p_goal_ring_14_model, NULL, &short_deck_2p_goal_ring_object_13)
};

Sint16 short_deck_2p_goal_ring_model_03_polygon_commands[344] = {
ASSET_short_deck_2p_goal_ring_model_03_polygon_commands
};

CnkNormalStream39 short_deck_2p_goal_ring_vertex_commands_20 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_20
};

NJS_CNK_MODEL short_deck_2p_goal_ring_model_03 = {
#include "assets/stg51D/short_deck_2p_goal_ring_model_03.inc"
    short_deck_2p_goal_ring_model_03_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_20, short_deck_2p_goal_ring_model_03_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&short_deck_2p_goal_ring_model_03, NULL, &short_deck_2p_goal_ring_object_14)
};

Sint16 short_deck_2p_goal_ring_model_04_polygon_commands[186] = {
ASSET_short_deck_2p_goal_ring_model_04_polygon_commands
};

CnkNormalStream23 short_deck_2p_goal_ring_vertex_commands_21 = {
ASSET_short_deck_2p_goal_ring_vertex_commands_21
};

NJS_CNK_MODEL short_deck_2p_goal_ring_model_04 = {
#include "assets/stg51D/short_deck_2p_goal_ring_model_04.inc"
    short_deck_2p_goal_ring_model_04_fields_0((Sint32*)&short_deck_2p_goal_ring_vertex_commands_21, short_deck_2p_goal_ring_model_04_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&short_deck_2p_goal_ring_model_04, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F short_deck_2p_goal_ring_float_keys_02[20] = {
ASSET_short_deck_2p_goal_ring_float_keys_02
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_10[2] = {
ASSET_short_deck_2p_goal_ring_angle_keys_10
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_11[20] = {
ASSET_short_deck_2p_goal_ring_angle_keys_11
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_12[20] = {
ASSET_short_deck_2p_goal_ring_angle_keys_12
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_13[20] = {
ASSET_short_deck_2p_goal_ring_angle_keys_13
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_14[20] = {
ASSET_short_deck_2p_goal_ring_angle_keys_14
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_15[20] = {
ASSET_short_deck_2p_goal_ring_angle_keys_15
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_16[20] = {
ASSET_short_deck_2p_goal_ring_angle_keys_16
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_17[20] = {
ASSET_short_deck_2p_goal_ring_angle_keys_17
};

NJS_MKEY_A short_deck_2p_goal_ring_angle_keys_18[20] = {
ASSET_short_deck_2p_goal_ring_angle_keys_18
};

NJS_MDATA2 short_deck_2p_goal_ring_motion_tracks_02[9] = {
#include "assets/stg51D/short_deck_2p_goal_ring_motion_tracks_02.inc"
    { short_deck_2p_goal_ring_motion_tracks_02_fields_0(short_deck_2p_goal_ring_float_keys_02, short_deck_2p_goal_ring_angle_keys_10) },
    { short_deck_2p_goal_ring_motion_tracks_02_fields_1(NULL, short_deck_2p_goal_ring_angle_keys_11) },
    { short_deck_2p_goal_ring_motion_tracks_02_fields_2(NULL, short_deck_2p_goal_ring_angle_keys_12) },
    { short_deck_2p_goal_ring_motion_tracks_02_fields_3(NULL, short_deck_2p_goal_ring_angle_keys_13) },
    { short_deck_2p_goal_ring_motion_tracks_02_fields_4(NULL, short_deck_2p_goal_ring_angle_keys_14) },
    { short_deck_2p_goal_ring_motion_tracks_02_fields_5(NULL, short_deck_2p_goal_ring_angle_keys_15) },
    { short_deck_2p_goal_ring_motion_tracks_02_fields_6(NULL, short_deck_2p_goal_ring_angle_keys_16) },
    { short_deck_2p_goal_ring_motion_tracks_02_fields_7(NULL, short_deck_2p_goal_ring_angle_keys_17) },
    { short_deck_2p_goal_ring_motion_tracks_02_fields_8(NULL, short_deck_2p_goal_ring_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg51D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(short_deck_2p_goal_ring_motion_tracks_02)
};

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





extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;

NJS_TEXLIST *short_deck_2p_goal_ring_texture_list_table[7] = {
#include "assets/stg51D/short_deck_2p_goal_ring_texture_list_table.inc"
    short_deck_2p_goal_ring_texture_list_table_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};

CCL_INFO shared_goal_ring_collision_shapes_copy[2] = {
ASSET_shared_goal_ring_collision_shapes_copy
};

u32 GoalRingIdleRotationStep =
ASSET_shared_goal_ring_unsigned_words_1
;

u32 GoalRingActiveRotationStep =
ASSET_shared_goal_ring_unsigned_words_2
;

f32 GoalRingTrailScale =
ASSET_shared_goal_ring_float_values_1
;

f32 GoalRingParticleSpeed =
ASSET_shared_goal_ring_float_values_2
;

f32 GoalRingParticleRise =
ASSET_shared_goal_ring_float_values_3
;

u32 GoalRingPulseOnFrames =
ASSET_shared_goal_ring_unsigned_words_3
;

u32 GoalRingPulsePeriod =
ASSET_shared_goal_ring_unsigned_words_4
;

f32 GoalRingRiseStep =
ASSET_shared_goal_ring_float_values_4
;

f32 GoalRingIdleAnimationStep =
ASSET_shared_goal_ring_float_values_5
;

f32 GoalRingActiveAnimationStep =
ASSET_shared_goal_ring_float_values_6
;

NJS_VECTOR GoalRingTrailPointA = {
ASSET_shared_goal_ring_vectors_1
};

NJS_VECTOR GoalRingTrailPointB = {
ASSET_shared_goal_ring_vectors_2
};

NJS_VECTOR GoalRingTrailDirectionA = {
ASSET_shared_goal_ring_vectors_3
};

NJS_VECTOR GoalRingTrailDirectionB = {
ASSET_shared_goal_ring_vectors_4
};

NJS_VECTOR GoalRingCallbackPoint = {
ASSET_shared_goal_ring_vectors_5
};

u32 GoalRingCallbackAngle =
ASSET_shared_goal_ring_unsigned_words_5
;

NJS_VECTOR GoalRingRoundShadowScale = {
ASSET_shared_goal_ring_vectors_6
};

NJS_VECTOR GoalRingAnimatedShadowScale = {
ASSET_shared_goal_ring_vectors_7
};
