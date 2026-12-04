#include "assets/stg49D/sikake_pickup_models_and_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/emerald_paths.h"

#include "samt/sonic/task.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
size_assert(CnkDiffuseStream18, 300);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
size_assert(CnkDiffuseStream21, 348);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
size_assert(CnkDiffuseStream17, 284);

extern NJS_CNK_MODEL emerald_paths_chunk_model;
extern char aquatic_mine_2p_sikake_pickup_models_sikake_09_32_texture_name[13];
extern NJS_TEXNAME aquatic_mine_2p_sikake_pickup_models_01_texture_names[1];
extern NJS_TEXLIST aquatic_mine_2p_sikake_pickup_models_texture_list_01;
extern NJS_TEXNAME aquatic_mine_2p_sikake_pickup_models_02_texture_names[1];
extern NJS_TEXLIST aquatic_mine_2p_sikake_pickup_models_texture_list_02;
extern NJS_TEXNAME aquatic_mine_2p_sikake_pickup_models_03_texture_names[1];
extern NJS_TEXLIST aquatic_mine_2p_sikake_pickup_models_texture_list_03;
extern Sint16 emerald_paths_chunk_model_polygon_commands[168];
extern CnkNormalStream44 aquatic_mine_2p_sikake_pickup_models_vertices;
extern Sint16 aquatic_mine_2p_sikake_pickup_models_polygons_01[36];
extern CnkDiffuseStream18 aquatic_mine_2p_sikake_pickup_models_01_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_sikake_pickup_models_model_01;
extern Sint16 aquatic_mine_2p_sikake_pickup_models_polygons_02[40];
extern CnkDiffuseStream21 aquatic_mine_2p_sikake_pickup_models_02_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_sikake_pickup_models_model_02;
extern Sint16 aquatic_mine_2p_sikake_pickup_models_polygons_03[36];
extern CnkDiffuseStream17 aquatic_mine_2p_sikake_pickup_models_03_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_sikake_pickup_models_model_03;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST aquatic_mine_2p_stage_particle_and_hud_texture_list_03;
extern void CollectibleInitializeCollision(task *);
extern void CollectiblePreviewDisp(task *);
extern void CollectibleExecute(task *);
extern void EmeraldPlacementDispSort(task *);
extern void EmeraldPlacementDestructor(task *);
extern void CollectiblePackedInit(task *);
extern void EmeraldRandomPlacementDebugDisp(task *);
extern void CollectiblePackedExec(task *);
extern void EmeraldRandomPlacementDisp(task *);
extern void EmeraldRandomPlacementDestroy(task *);
extern void CollectiblePathInitialize(task *);
extern void CollectiblePathDebugDisplay(task *);
extern void EmeraldPathDestroy(task *);
extern void CollectiblePathExecute(task *);
extern void EmeraldPathDispSort(task *);
extern void CollectiblePathDestroy(task *);
extern void EmeraldPickupDrawVariant(task *);
extern void EmeraldPickupInitialize(task *);
extern void EmeraldPickupCollect(task *);
extern void EmeraldPickupDraw(task *);
extern void EmeraldPickupDestroy(task *);

char aquatic_mine_2p_sikake_pickup_models_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME aquatic_mine_2p_sikake_pickup_models_01_texture_names[1] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_pickup_models_01_texture_names.inc"
    { aquatic_mine_2p_sikake_pickup_models_01_texture_names_fields_0(aquatic_mine_2p_sikake_pickup_models_sikake_09_32_texture_name) },
};

NJS_TEXLIST aquatic_mine_2p_sikake_pickup_models_texture_list_01 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_pickup_models_texture_list_01.inc"
    aquatic_mine_2p_sikake_pickup_models_texture_list_01_fields_0(aquatic_mine_2p_sikake_pickup_models_01_texture_names)
};

NJS_TEXNAME aquatic_mine_2p_sikake_pickup_models_02_texture_names[1] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_pickup_models_02_texture_names.inc"
    { aquatic_mine_2p_sikake_pickup_models_02_texture_names_fields_0(aquatic_mine_2p_sikake_pickup_models_sikake_09_32_texture_name) },
};

NJS_TEXLIST aquatic_mine_2p_sikake_pickup_models_texture_list_02 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_pickup_models_texture_list_02.inc"
    aquatic_mine_2p_sikake_pickup_models_texture_list_02_fields_0(aquatic_mine_2p_sikake_pickup_models_02_texture_names)
};

NJS_TEXNAME aquatic_mine_2p_sikake_pickup_models_03_texture_names[1] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_pickup_models_03_texture_names.inc"
    { aquatic_mine_2p_sikake_pickup_models_03_texture_names_fields_0(aquatic_mine_2p_sikake_pickup_models_sikake_09_32_texture_name) },
};

NJS_TEXLIST aquatic_mine_2p_sikake_pickup_models_texture_list_03 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_pickup_models_texture_list_03.inc"
    aquatic_mine_2p_sikake_pickup_models_texture_list_03_fields_0(aquatic_mine_2p_sikake_pickup_models_03_texture_names)
};

Sint16 emerald_paths_chunk_model_polygon_commands[168] = {
ASSET_emerald_paths_chunk_model_polygon_commands
};

CnkNormalStream44 aquatic_mine_2p_sikake_pickup_models_vertices = {
ASSET_aquatic_mine_2p_sikake_pickup_models_vertices
};

NJS_CNK_MODEL emerald_paths_chunk_model = {
#include "assets/stg49D/emerald_paths_chunk_model.inc"
    emerald_paths_chunk_model_fields_0((Sint32*)&aquatic_mine_2p_sikake_pickup_models_vertices, emerald_paths_chunk_model_polygon_commands)
};

Sint16 aquatic_mine_2p_sikake_pickup_models_polygons_01[36] = {
ASSET_aquatic_mine_2p_sikake_pickup_models_polygons_01
};

CnkDiffuseStream18 aquatic_mine_2p_sikake_pickup_models_01_vertices = {
ASSET_aquatic_mine_2p_sikake_pickup_models_01_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_sikake_pickup_models_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_pickup_models_model_01.inc"
    aquatic_mine_2p_sikake_pickup_models_model_01_fields_0((Sint32*)&aquatic_mine_2p_sikake_pickup_models_01_vertices, aquatic_mine_2p_sikake_pickup_models_polygons_01)
};

Sint16 aquatic_mine_2p_sikake_pickup_models_polygons_02[40] = {
ASSET_aquatic_mine_2p_sikake_pickup_models_polygons_02
};

CnkDiffuseStream21 aquatic_mine_2p_sikake_pickup_models_02_vertices = {
ASSET_aquatic_mine_2p_sikake_pickup_models_02_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_sikake_pickup_models_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_pickup_models_model_02.inc"
    aquatic_mine_2p_sikake_pickup_models_model_02_fields_0((Sint32*)&aquatic_mine_2p_sikake_pickup_models_02_vertices, aquatic_mine_2p_sikake_pickup_models_polygons_02)
};

Sint16 aquatic_mine_2p_sikake_pickup_models_polygons_03[36] = {
ASSET_aquatic_mine_2p_sikake_pickup_models_polygons_03
};

CnkDiffuseStream17 aquatic_mine_2p_sikake_pickup_models_03_vertices = {
ASSET_aquatic_mine_2p_sikake_pickup_models_03_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_sikake_pickup_models_model_03 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_pickup_models_model_03.inc"
    aquatic_mine_2p_sikake_pickup_models_model_03_fields_0((Sint32*)&aquatic_mine_2p_sikake_pickup_models_03_vertices, aquatic_mine_2p_sikake_pickup_models_polygons_03)
};

NJS_TEXLIST *aquatic_mine_2p_sikake_pickup_models_texture_list_table[6] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_pickup_models_texture_list_table.inc"
    aquatic_mine_2p_sikake_pickup_models_texture_list_table_fields_0(&aquatic_mine_2p_sikake_pickup_models_texture_list_01, &aquatic_mine_2p_sikake_pickup_models_texture_list_02, &aquatic_mine_2p_sikake_pickup_models_texture_list_03, &RingGroupTextures, &aquatic_mine_2p_stage_particle_and_hud_texture_list_03),
};

s32 emerald_paths_signed_word_01 =
ASSET_emerald_paths_signed_word_01
;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &emerald_paths_chunk_model, &emerald_paths_chunk_model, &emerald_paths_chunk_model },
    { 0 },
    { &aquatic_mine_2p_sikake_pickup_models_texture_list_01, &aquatic_mine_2p_sikake_pickup_models_texture_list_02, &aquatic_mine_2p_sikake_pickup_models_texture_list_03 },
    768, 0.0f, 0
};

char stg49_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";

char stg49_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";

char stg49_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";

char stg49_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";

char stg49_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";

char stg49_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";

char stg49_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";

char stg49_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";

char stg49_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";

char aquatic_mine_2p_sikake_pickup_models_characters_10[8] __attribute__((aligned(4))) = "? FINAL";

char aquatic_mine_2p_sikake_pickup_models_characters_11[10] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_paths_resource_descriptor[11] = {
    { 0, stg49_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 1, stg49_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 2, stg49_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 3, stg49_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 4, stg49_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 5, stg49_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 6, stg49_a_2_p_undgnd_name, CollectiblePackedInit, EmeraldRandomPlacementDebugDisp, NULL, CollectiblePackedExec, EmeraldRandomPlacementDisp, EmeraldRandomPlacementDestroy, 1 },
    { 7, stg49_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, EmeraldPathDestroy, CollectiblePathExecute, EmeraldPathDispSort, CollectiblePathDestroy, 1 },
    { 8, stg49_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 9, aquatic_mine_2p_sikake_pickup_models_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, EmeraldPlacementDestructor, 1 },
    { 10, aquatic_mine_2p_sikake_pickup_models_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 emerald_paths_unsigned_word =
ASSET_emerald_paths_unsigned_word
;

s32 emerald_paths_signed_word_02 =
ASSET_emerald_paths_signed_word_02
;

NJS_CNK_MODEL *emerald_paths_chunk_model_pointers[3] = { &aquatic_mine_2p_sikake_pickup_models_model_01, &aquatic_mine_2p_sikake_pickup_models_model_02, &aquatic_mine_2p_sikake_pickup_models_model_03 };

char emerald_paths_object_emerald_name[14] __attribute__((aligned(4))) = "ObjectEmerald";

char emerald_paths_emerald_get_sign_name[15] __attribute__((aligned(4))) = "EmeraldGetSign";

f32 emerald_paths_float_01 =
ASSET_emerald_paths_float_01
;

f32 emerald_paths_float_02 =
ASSET_emerald_paths_float_02
;

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_paths_points = {
ASSET_emerald_paths_points
};

char emerald_paths_characters_01[11] __attribute__((aligned(4))) = "<- ANGLE Y";

char emerald_paths_characters_02[11] __attribute__((aligned(4))) = "<- ANGLE Z";

char emerald_paths_characters_03[8] __attribute__((aligned(4))) = "<- SCLX";

char emerald_paths_characters_04[8] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO emerald_paths_collision_shapes[1] = {
ASSET_emerald_paths_collision_shapes
};

char emerald_paths_characters_05[15] __attribute__((aligned(4))) = "<- PATHID[   ]";

char emerald_paths_characters_06[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";

char emerald_paths_cen_5_3f_5_3f_5_3f_name[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

#include "assets/stg49D/ninja_resources.inc"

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

extern char aquatic_mine_2p_ninja_sikake_14_32_texture_name[13];
extern char aquatic_mine_2p_ninja_sikake_05_64_texture_name[13];
extern NJS_TEXNAME aquatic_mine_2p_ninja_texture_names_01[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 pool_quest_goal_ring_gcbase_model_polygon_commands[360];
extern CnkNormalStream137 aquatic_mine_2p_ninja_vertex_commands_01;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char aquatic_mine_2p_ninja_sikake_10_128_texture_name[14];
extern NJS_TEXNAME aquatic_mine_2p_ninja_texture_names_02[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 pool_quest_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 aquatic_mine_2p_ninja_vertex_commands_02;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME aquatic_mine_2p_ninja_texture_names_03[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 pool_quest_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 aquatic_mine_2p_ninja_vertex_commands_03;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char aquatic_mine_2p_ninja_sikake_43_32_texture_name[13];
extern char aquatic_mine_2p_ninja_sikake_44_32_texture_name[13];
extern char aquatic_mine_2p_ninja_sikake_45_64_texture_name[13];
extern char aquatic_mine_2p_ninja_sikake_49_64_texture_name[13];
extern NJS_TEXNAME aquatic_mine_2p_ninja_texture_names_04[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 aquatic_mine_2p_ninja_01_model_polygon_commands[132];
extern CnkNormalStream16 aquatic_mine_2p_ninja_vertex_commands_04;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_01_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_01;
extern Sint16 aquatic_mine_2p_ninja_02_model_polygon_commands[128];
extern CnkNormalStream14 aquatic_mine_2p_ninja_vertex_commands_05;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_02_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_02;
extern Sint16 aquatic_mine_2p_ninja_03_model_polygon_commands[134];
extern CnkNormalStream14 aquatic_mine_2p_ninja_vertex_commands_06;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_03_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_03;
extern Sint16 aquatic_mine_2p_ninja_04_model_polygon_commands[96];
extern CnkNormalStream11 aquatic_mine_2p_ninja_vertex_commands_07;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_04_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_04;
extern Sint16 aquatic_mine_2p_ninja_05_model_polygon_commands[132];
extern CnkNormalStream16 aquatic_mine_2p_ninja_vertex_commands_08;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_05_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_05;
extern Sint16 aquatic_mine_2p_ninja_06_model_polygon_commands[26];
extern CnkNormalStream4 aquatic_mine_2p_ninja_vertex_commands_09;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_06_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_06;
extern Sint16 aquatic_mine_2p_ninja_07_model_polygon_commands[26];
extern CnkNormalStream4 aquatic_mine_2p_ninja_vertex_commands_10;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_07_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_07;
extern Sint16 aquatic_mine_2p_ninja_model_08_polygon_commands[344];
extern CnkNormalStream39 aquatic_mine_2p_ninja_vertex_commands_11;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_model_08;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 aquatic_mine_2p_ninja_model_09_polygon_commands[186];
extern CnkNormalStream23 aquatic_mine_2p_ninja_vertex_commands_12;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_model_09;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F aquatic_mine_2p_ninja_float_keys_01[2];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_01[2];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_02[10];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_03[10];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_04[10];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_05[10];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_06[10];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_07[2];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_08[2];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_09[10];
extern NJS_MDATA2 aquatic_mine_2p_ninja_motion_tracks_01[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char aquatic_mine_2p_ninja_sikake_48_64_texture_name[13];
extern NJS_TEXNAME aquatic_mine_2p_ninja_texture_names_05[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 aquatic_mine_2p_ninja_08_model_polygon_commands[132];
extern CnkNormalStream16 aquatic_mine_2p_ninja_vertex_commands_13;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_08_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_08;
extern Sint16 aquatic_mine_2p_ninja_09_model_polygon_commands[128];
extern CnkNormalStream14 aquatic_mine_2p_ninja_vertex_commands_14;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_09_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_09;
extern Sint16 aquatic_mine_2p_ninja_10_model_polygon_commands[134];
extern CnkNormalStream14 aquatic_mine_2p_ninja_vertex_commands_15;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_10_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_10;
extern Sint16 aquatic_mine_2p_ninja_11_model_polygon_commands[96];
extern CnkNormalStream11 aquatic_mine_2p_ninja_vertex_commands_16;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_11_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_11;
extern Sint16 aquatic_mine_2p_ninja_12_model_polygon_commands[132];
extern CnkNormalStream16 aquatic_mine_2p_ninja_vertex_commands_17;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_12_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_12;
extern Sint16 aquatic_mine_2p_ninja_13_model_polygon_commands[26];
extern CnkNormalStream4 aquatic_mine_2p_ninja_vertex_commands_18;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_13_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_13;
extern Sint16 aquatic_mine_2p_ninja_14_model_polygon_commands[26];
extern CnkNormalStream4 aquatic_mine_2p_ninja_vertex_commands_19;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_14_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_14;
extern Sint16 aquatic_mine_2p_ninja_model_17_polygon_commands[344];
extern CnkNormalStream39 aquatic_mine_2p_ninja_vertex_commands_20;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 aquatic_mine_2p_ninja_model_18_polygon_commands[186];
extern CnkNormalStream23 aquatic_mine_2p_ninja_vertex_commands_21;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F aquatic_mine_2p_ninja_float_keys_02[20];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_10[2];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_11[20];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_12[20];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_13[20];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_14[20];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_15[20];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_16[20];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_17[20];
extern NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_18[20];
extern NJS_MDATA2 aquatic_mine_2p_ninja_motion_tracks_02[9];
extern NJS_MOTION GoalRingGCActiveMotion;

char aquatic_mine_2p_ninja_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char aquatic_mine_2p_ninja_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME aquatic_mine_2p_ninja_texture_names_01[2] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_texture_names_01.inc"
    { aquatic_mine_2p_ninja_texture_names_01_fields_0(aquatic_mine_2p_ninja_sikake_14_32_texture_name) },
    { aquatic_mine_2p_ninja_texture_names_01_fields_1(aquatic_mine_2p_ninja_sikake_05_64_texture_name) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(aquatic_mine_2p_ninja_texture_names_01)
};

Sint16 pool_quest_goal_ring_gcbase_model_polygon_commands[360] = {
ASSET_lbl_49_data_45998
};

CnkNormalStream137 aquatic_mine_2p_ninja_vertex_commands_01 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_01
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_01, pool_quest_goal_ring_gcbase_model_polygon_commands)
};

char aquatic_mine_2p_ninja_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME aquatic_mine_2p_ninja_texture_names_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_texture_names_02.inc"
    { aquatic_mine_2p_ninja_texture_names_02_fields_0(aquatic_mine_2p_ninja_sikake_10_128_texture_name) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(aquatic_mine_2p_ninja_texture_names_02)
};

Sint16 pool_quest_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_49_data_46988
};

CnkNormalStream8 aquatic_mine_2p_ninja_vertex_commands_02 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_02
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_02, pool_quest_goal_ring_gcstandard_mission_indicator_model_polygon_commands)
};

NJS_TEXNAME aquatic_mine_2p_ninja_texture_names_03[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_texture_names_03.inc"
    { aquatic_mine_2p_ninja_texture_names_03_fields_0(aquatic_mine_2p_ninja_sikake_10_128_texture_name) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(aquatic_mine_2p_ninja_texture_names_03)
};

Sint16 pool_quest_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_49_data_46AD0
};

CnkNormalStream8 aquatic_mine_2p_ninja_vertex_commands_03 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_03
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_03, pool_quest_goal_ring_gcalternate_mission_indicator_model_polygon_commands)
};

char aquatic_mine_2p_ninja_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char aquatic_mine_2p_ninja_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char aquatic_mine_2p_ninja_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char aquatic_mine_2p_ninja_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME aquatic_mine_2p_ninja_texture_names_04[4] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_texture_names_04.inc"
    { aquatic_mine_2p_ninja_texture_names_04_fields_0(aquatic_mine_2p_ninja_sikake_43_32_texture_name) },
    { aquatic_mine_2p_ninja_texture_names_04_fields_1(aquatic_mine_2p_ninja_sikake_44_32_texture_name) },
    { aquatic_mine_2p_ninja_texture_names_04_fields_2(aquatic_mine_2p_ninja_sikake_45_64_texture_name) },
    { aquatic_mine_2p_ninja_texture_names_04_fields_3(aquatic_mine_2p_ninja_sikake_49_64_texture_name) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(aquatic_mine_2p_ninja_texture_names_04)
};

Sint16 aquatic_mine_2p_ninja_01_model_polygon_commands[132] = {
ASSET_aquatic_mine_2p_ninja_01_model_polygon_commands
};

CnkNormalStream16 aquatic_mine_2p_ninja_vertex_commands_04 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_04
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_01_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_01_model.inc"
    aquatic_mine_2p_ninja_01_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_04, aquatic_mine_2p_ninja_01_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_01.inc"
    aquatic_mine_2p_ninja_object_01_fields_0(&aquatic_mine_2p_ninja_01_model, NULL, NULL)
};

Sint16 aquatic_mine_2p_ninja_02_model_polygon_commands[128] = {
ASSET_aquatic_mine_2p_ninja_02_model_polygon_commands
};

CnkNormalStream14 aquatic_mine_2p_ninja_vertex_commands_05 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_05
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_02_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_02_model.inc"
    aquatic_mine_2p_ninja_02_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_05, aquatic_mine_2p_ninja_02_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_02.inc"
    aquatic_mine_2p_ninja_object_02_fields_0(&aquatic_mine_2p_ninja_02_model, NULL, &aquatic_mine_2p_ninja_object_01)
};

Sint16 aquatic_mine_2p_ninja_03_model_polygon_commands[134] = {
ASSET_aquatic_mine_2p_ninja_03_model_polygon_commands
};

CnkNormalStream14 aquatic_mine_2p_ninja_vertex_commands_06 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_06
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_03_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_03_model.inc"
    aquatic_mine_2p_ninja_03_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_06, aquatic_mine_2p_ninja_03_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_03 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_03.inc"
    aquatic_mine_2p_ninja_object_03_fields_0(&aquatic_mine_2p_ninja_03_model, NULL, &aquatic_mine_2p_ninja_object_02)
};

Sint16 aquatic_mine_2p_ninja_04_model_polygon_commands[96] = {
ASSET_aquatic_mine_2p_ninja_04_model_polygon_commands
};

CnkNormalStream11 aquatic_mine_2p_ninja_vertex_commands_07 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_07
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_04_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_04_model.inc"
    aquatic_mine_2p_ninja_04_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_07, aquatic_mine_2p_ninja_04_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_04 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_04.inc"
    aquatic_mine_2p_ninja_object_04_fields_0(&aquatic_mine_2p_ninja_04_model, NULL, &aquatic_mine_2p_ninja_object_03)
};

Sint16 aquatic_mine_2p_ninja_05_model_polygon_commands[132] = {
ASSET_aquatic_mine_2p_ninja_05_model_polygon_commands
};

CnkNormalStream16 aquatic_mine_2p_ninja_vertex_commands_08 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_08
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_05_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_05_model.inc"
    aquatic_mine_2p_ninja_05_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_08, aquatic_mine_2p_ninja_05_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_05 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_05.inc"
    aquatic_mine_2p_ninja_object_05_fields_0(&aquatic_mine_2p_ninja_05_model, NULL, &aquatic_mine_2p_ninja_object_04)
};

Sint16 aquatic_mine_2p_ninja_06_model_polygon_commands[26] = {
ASSET_aquatic_mine_2p_ninja_06_model_polygon_commands
};

CnkNormalStream4 aquatic_mine_2p_ninja_vertex_commands_09 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_09
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_06_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_06_model.inc"
    aquatic_mine_2p_ninja_06_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_09, aquatic_mine_2p_ninja_06_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_06 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_06.inc"
    aquatic_mine_2p_ninja_object_06_fields_0(&aquatic_mine_2p_ninja_06_model, NULL, &aquatic_mine_2p_ninja_object_05)
};

Sint16 aquatic_mine_2p_ninja_07_model_polygon_commands[26] = {
ASSET_aquatic_mine_2p_ninja_07_model_polygon_commands
};

CnkNormalStream4 aquatic_mine_2p_ninja_vertex_commands_10 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_10
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_07_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_07_model.inc"
    aquatic_mine_2p_ninja_07_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_10, aquatic_mine_2p_ninja_07_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_07 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_07.inc"
    aquatic_mine_2p_ninja_object_07_fields_0(&aquatic_mine_2p_ninja_07_model, NULL, &aquatic_mine_2p_ninja_object_06)
};

Sint16 aquatic_mine_2p_ninja_model_08_polygon_commands[344] = {
ASSET_aquatic_mine_2p_ninja_model_08_polygon_commands
};

CnkNormalStream39 aquatic_mine_2p_ninja_vertex_commands_11 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_11
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_model_08 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_model_08.inc"
    aquatic_mine_2p_ninja_model_08_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_11, aquatic_mine_2p_ninja_model_08_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&aquatic_mine_2p_ninja_model_08, NULL, &aquatic_mine_2p_ninja_object_07)
};

Sint16 aquatic_mine_2p_ninja_model_09_polygon_commands[186] = {
ASSET_aquatic_mine_2p_ninja_model_09_polygon_commands
};

CnkNormalStream23 aquatic_mine_2p_ninja_vertex_commands_12 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_12
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_model_09 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_model_09.inc"
    aquatic_mine_2p_ninja_model_09_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_12, aquatic_mine_2p_ninja_model_09_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&aquatic_mine_2p_ninja_model_09, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F aquatic_mine_2p_ninja_float_keys_01[2] = {
ASSET_aquatic_mine_2p_ninja_float_keys_01
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_01[2] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_01
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_02[10] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_02
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_03[10] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_03
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_04[10] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_04
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_05[10] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_05
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_06[10] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_06
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_07[2] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_07
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_08[2] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_08
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_09[10] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_09
};

NJS_MDATA2 aquatic_mine_2p_ninja_motion_tracks_01[9] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_motion_tracks_01.inc"
    { aquatic_mine_2p_ninja_motion_tracks_01_fields_0(aquatic_mine_2p_ninja_float_keys_01, aquatic_mine_2p_ninja_angle_keys_01) },
    { aquatic_mine_2p_ninja_motion_tracks_01_fields_1(NULL, aquatic_mine_2p_ninja_angle_keys_02) },
    { aquatic_mine_2p_ninja_motion_tracks_01_fields_2(NULL, aquatic_mine_2p_ninja_angle_keys_03) },
    { aquatic_mine_2p_ninja_motion_tracks_01_fields_3(NULL, aquatic_mine_2p_ninja_angle_keys_04) },
    { aquatic_mine_2p_ninja_motion_tracks_01_fields_4(NULL, aquatic_mine_2p_ninja_angle_keys_05) },
    { aquatic_mine_2p_ninja_motion_tracks_01_fields_5(NULL, aquatic_mine_2p_ninja_angle_keys_06) },
    { aquatic_mine_2p_ninja_motion_tracks_01_fields_6(NULL, aquatic_mine_2p_ninja_angle_keys_07) },
    { aquatic_mine_2p_ninja_motion_tracks_01_fields_7(NULL, aquatic_mine_2p_ninja_angle_keys_08) },
    { aquatic_mine_2p_ninja_motion_tracks_01_fields_8(NULL, aquatic_mine_2p_ninja_angle_keys_09) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(aquatic_mine_2p_ninja_motion_tracks_01)
};

char aquatic_mine_2p_ninja_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME aquatic_mine_2p_ninja_texture_names_05[4] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_texture_names_05.inc"
    { aquatic_mine_2p_ninja_texture_names_05_fields_0(aquatic_mine_2p_ninja_sikake_43_32_texture_name) },
    { aquatic_mine_2p_ninja_texture_names_05_fields_1(aquatic_mine_2p_ninja_sikake_44_32_texture_name) },
    { aquatic_mine_2p_ninja_texture_names_05_fields_2(aquatic_mine_2p_ninja_sikake_45_64_texture_name) },
    { aquatic_mine_2p_ninja_texture_names_05_fields_3(aquatic_mine_2p_ninja_sikake_48_64_texture_name) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(aquatic_mine_2p_ninja_texture_names_05)
};

Sint16 aquatic_mine_2p_ninja_08_model_polygon_commands[132] = {
ASSET_aquatic_mine_2p_ninja_08_model_polygon_commands
};

CnkNormalStream16 aquatic_mine_2p_ninja_vertex_commands_13 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_13
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_08_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_08_model.inc"
    aquatic_mine_2p_ninja_08_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_13, aquatic_mine_2p_ninja_08_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_08 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_08.inc"
    aquatic_mine_2p_ninja_object_08_fields_0(&aquatic_mine_2p_ninja_08_model, NULL, NULL)
};

Sint16 aquatic_mine_2p_ninja_09_model_polygon_commands[128] = {
ASSET_aquatic_mine_2p_ninja_09_model_polygon_commands
};

CnkNormalStream14 aquatic_mine_2p_ninja_vertex_commands_14 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_14
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_09_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_09_model.inc"
    aquatic_mine_2p_ninja_09_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_14, aquatic_mine_2p_ninja_09_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_09 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_09.inc"
    aquatic_mine_2p_ninja_object_09_fields_0(&aquatic_mine_2p_ninja_09_model, NULL, &aquatic_mine_2p_ninja_object_08)
};

Sint16 aquatic_mine_2p_ninja_10_model_polygon_commands[134] = {
ASSET_aquatic_mine_2p_ninja_10_model_polygon_commands
};

CnkNormalStream14 aquatic_mine_2p_ninja_vertex_commands_15 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_15
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_10_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_10_model.inc"
    aquatic_mine_2p_ninja_10_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_15, aquatic_mine_2p_ninja_10_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_10 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_10.inc"
    aquatic_mine_2p_ninja_object_10_fields_0(&aquatic_mine_2p_ninja_10_model, NULL, &aquatic_mine_2p_ninja_object_09)
};

Sint16 aquatic_mine_2p_ninja_11_model_polygon_commands[96] = {
ASSET_aquatic_mine_2p_ninja_11_model_polygon_commands
};

CnkNormalStream11 aquatic_mine_2p_ninja_vertex_commands_16 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_16
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_11_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_11_model.inc"
    aquatic_mine_2p_ninja_11_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_16, aquatic_mine_2p_ninja_11_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_11 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_11.inc"
    aquatic_mine_2p_ninja_object_11_fields_0(&aquatic_mine_2p_ninja_11_model, NULL, &aquatic_mine_2p_ninja_object_10)
};

Sint16 aquatic_mine_2p_ninja_12_model_polygon_commands[132] = {
ASSET_aquatic_mine_2p_ninja_12_model_polygon_commands
};

CnkNormalStream16 aquatic_mine_2p_ninja_vertex_commands_17 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_17
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_12_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_12_model.inc"
    aquatic_mine_2p_ninja_12_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_17, aquatic_mine_2p_ninja_12_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_12 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_12.inc"
    aquatic_mine_2p_ninja_object_12_fields_0(&aquatic_mine_2p_ninja_12_model, NULL, &aquatic_mine_2p_ninja_object_11)
};

Sint16 aquatic_mine_2p_ninja_13_model_polygon_commands[26] = {
ASSET_aquatic_mine_2p_ninja_13_model_polygon_commands
};

CnkNormalStream4 aquatic_mine_2p_ninja_vertex_commands_18 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_18
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_13_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_13_model.inc"
    aquatic_mine_2p_ninja_13_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_18, aquatic_mine_2p_ninja_13_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_13 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_13.inc"
    aquatic_mine_2p_ninja_object_13_fields_0(&aquatic_mine_2p_ninja_13_model, NULL, &aquatic_mine_2p_ninja_object_12)
};

Sint16 aquatic_mine_2p_ninja_14_model_polygon_commands[26] = {
ASSET_aquatic_mine_2p_ninja_14_model_polygon_commands
};

CnkNormalStream4 aquatic_mine_2p_ninja_vertex_commands_19 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_19
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_14_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_14_model.inc"
    aquatic_mine_2p_ninja_14_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_19, aquatic_mine_2p_ninja_14_model_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_object_14 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_object_14.inc"
    aquatic_mine_2p_ninja_object_14_fields_0(&aquatic_mine_2p_ninja_14_model, NULL, &aquatic_mine_2p_ninja_object_13)
};

Sint16 aquatic_mine_2p_ninja_model_17_polygon_commands[344] = {
ASSET_aquatic_mine_2p_ninja_model_17_polygon_commands
};

CnkNormalStream39 aquatic_mine_2p_ninja_vertex_commands_20 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_20
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_model_17 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_model_17.inc"
    aquatic_mine_2p_ninja_model_17_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_20, aquatic_mine_2p_ninja_model_17_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&aquatic_mine_2p_ninja_model_17, NULL, &aquatic_mine_2p_ninja_object_14)
};

Sint16 aquatic_mine_2p_ninja_model_18_polygon_commands[186] = {
ASSET_aquatic_mine_2p_ninja_model_18_polygon_commands
};

CnkNormalStream23 aquatic_mine_2p_ninja_vertex_commands_21 = {
ASSET_aquatic_mine_2p_ninja_vertex_commands_21
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_model_18 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_model_18.inc"
    aquatic_mine_2p_ninja_model_18_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_commands_21, aquatic_mine_2p_ninja_model_18_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&aquatic_mine_2p_ninja_model_18, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F aquatic_mine_2p_ninja_float_keys_02[20] = {
ASSET_aquatic_mine_2p_ninja_float_keys_02
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_10[2] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_10
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_11[20] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_11
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_12[20] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_12
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_13[20] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_13
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_14[20] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_14
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_15[20] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_15
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_16[20] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_16
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_17[20] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_17
};

NJS_MKEY_A aquatic_mine_2p_ninja_angle_keys_18[20] = {
ASSET_aquatic_mine_2p_ninja_angle_keys_18
};

NJS_MDATA2 aquatic_mine_2p_ninja_motion_tracks_02[9] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_motion_tracks_02.inc"
    { aquatic_mine_2p_ninja_motion_tracks_02_fields_0(aquatic_mine_2p_ninja_float_keys_02, aquatic_mine_2p_ninja_angle_keys_10) },
    { aquatic_mine_2p_ninja_motion_tracks_02_fields_1(NULL, aquatic_mine_2p_ninja_angle_keys_11) },
    { aquatic_mine_2p_ninja_motion_tracks_02_fields_2(NULL, aquatic_mine_2p_ninja_angle_keys_12) },
    { aquatic_mine_2p_ninja_motion_tracks_02_fields_3(NULL, aquatic_mine_2p_ninja_angle_keys_13) },
    { aquatic_mine_2p_ninja_motion_tracks_02_fields_4(NULL, aquatic_mine_2p_ninja_angle_keys_14) },
    { aquatic_mine_2p_ninja_motion_tracks_02_fields_5(NULL, aquatic_mine_2p_ninja_angle_keys_15) },
    { aquatic_mine_2p_ninja_motion_tracks_02_fields_6(NULL, aquatic_mine_2p_ninja_angle_keys_16) },
    { aquatic_mine_2p_ninja_motion_tracks_02_fields_7(NULL, aquatic_mine_2p_ninja_angle_keys_17) },
    { aquatic_mine_2p_ninja_motion_tracks_02_fields_8(NULL, aquatic_mine_2p_ninja_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg49D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(aquatic_mine_2p_ninja_motion_tracks_02)
};

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *aquatic_mine_2p_ninja_texture_list_table[7] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_texture_list_table.inc"
    aquatic_mine_2p_ninja_texture_list_table_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};

#include "src/OBJECT/shared/assets/collectible/rings/goal_ring_and_hint_box.inc"

#include "assets/stg49D/sikake_01_geometry.inc"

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef char CheckSize_CnkNormalStream119[(sizeof(CnkNormalStream119) == 2868) ? 1 : -1];
typedef char CheckSize_CnkNormalStream6[(sizeof(CnkNormalStream6) == 156) ? 1 : -1];
typedef char CheckSize_CnkNormalStream27[(sizeof(CnkNormalStream27) == 660) ? 1 : -1];
extern char aquatic_mine_2p_sikake_01_geometry_sikake_01_128_texture_name_01[14];
extern char aquatic_mine_2p_sikake_01_geometry_sikake_04_64_texture_name_01[13];
extern NJS_TEXNAME aquatic_mine_2p_sikake_01_geometry_texture_names_01[2];
extern NJS_TEXNAME aquatic_mine_2p_sikake_01_geometry_texture_names_01[2];
#include <common/rotating_platform.h>
extern Sint16 pool_quest_rotating_platform_chunk_model_01_polygon_commands[898];
extern CnkNormalStream119 aquatic_mine_2p_sikake_01_geometry_vertices_01;

extern char aquatic_mine_2p_sikake_01_geometry_sikake_01_128_texture_name_02[14];
extern char aquatic_mine_2p_sikake_01_geometry_sikake_04_64_texture_name_02[13];
extern NJS_TEXNAME aquatic_mine_2p_sikake_01_geometry_texture_names_02[2];

extern Sint16 pool_quest_rotating_platform_chunk_model_02_polygon_commands[28];
extern CnkNormalStream6 aquatic_mine_2p_sikake_01_geometry_vertices_02;

extern Sint16 pool_quest_rotating_platform_chunk_model_03_polygon_commands[352];
extern CnkNormalStream27 aquatic_mine_2p_sikake_01_geometry_vertices_03;

char aquatic_mine_2p_sikake_01_geometry_sikake_01_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char aquatic_mine_2p_sikake_01_geometry_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME aquatic_mine_2p_sikake_01_geometry_texture_names_01[2] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_01_geometry_texture_names_01.inc"
    { aquatic_mine_2p_sikake_01_geometry_texture_names_01_fields_0(aquatic_mine_2p_sikake_01_geometry_sikake_01_128_texture_name_01) },
    { aquatic_mine_2p_sikake_01_geometry_texture_names_01_fields_1(aquatic_mine_2p_sikake_01_geometry_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg49D/F021_data_22668.inc"
    F021_data_22668_fields_0(aquatic_mine_2p_sikake_01_geometry_texture_names_01)
};

Sint16 pool_quest_rotating_platform_chunk_model_01_polygon_commands[898] = {
ASSET_lbl_49_data_4C170
};

CnkNormalStream119 aquatic_mine_2p_sikake_01_geometry_vertices_01 = {
ASSET_aquatic_mine_2p_sikake_01_geometry_vertices_01
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg49D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&aquatic_mine_2p_sikake_01_geometry_vertices_01, pool_quest_rotating_platform_chunk_model_01_polygon_commands)
};

char aquatic_mine_2p_sikake_01_geometry_sikake_01_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char aquatic_mine_2p_sikake_01_geometry_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME aquatic_mine_2p_sikake_01_geometry_texture_names_02[2] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_01_geometry_texture_names_02.inc"
    { aquatic_mine_2p_sikake_01_geometry_texture_names_02_fields_0(aquatic_mine_2p_sikake_01_geometry_sikake_01_128_texture_name_02) },
    { aquatic_mine_2p_sikake_01_geometry_texture_names_02_fields_1(aquatic_mine_2p_sikake_01_geometry_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg49D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(aquatic_mine_2p_sikake_01_geometry_texture_names_02)
};

Sint16 pool_quest_rotating_platform_chunk_model_02_polygon_commands[28] = {
ASSET_lbl_49_data_4D400
};

CnkNormalStream6 aquatic_mine_2p_sikake_01_geometry_vertices_02 = {
ASSET_aquatic_mine_2p_sikake_01_geometry_vertices_02
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg49D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&aquatic_mine_2p_sikake_01_geometry_vertices_02, pool_quest_rotating_platform_chunk_model_02_polygon_commands)
};

Sint16 pool_quest_rotating_platform_chunk_model_03_polygon_commands[352] = {
ASSET_lbl_49_data_4D4EC
};

CnkNormalStream27 aquatic_mine_2p_sikake_01_geometry_vertices_03 = {
ASSET_aquatic_mine_2p_sikake_01_geometry_vertices_03
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg49D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&aquatic_mine_2p_sikake_01_geometry_vertices_03, pool_quest_rotating_platform_chunk_model_03_polygon_commands)
};

#include "assets/stg49D/sikake_pickup_models_and_textures_part_02.inc"

#include "common/rotating_platform.h"

extern NJS_TEXLIST aquatic_mine_2p_model_texture_list;

NJS_TEXLIST *AquaticMine2pRotatingPlatformParametersTextureListPointers[4] = {
#include "assets/stg49D/AquaticMine2pRotatingPlatformParametersTextureListPointers.inc"
    AquaticMine2pRotatingPlatformParametersTextureListPointers_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &aquatic_mine_2p_model_texture_list),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg49D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

#include "src/OBJECT/shared/assets/platform/motion/rotating_platform_collision.inc"

f32 rotatingPlatformCenterShadowScale =
ASSET_rotatingPlatformCenterShadowScale
;
f32 rotatingPlatformEndShadowScale =
ASSET_rotatingPlatformEndShadowScale
;
f32 rotatingPlatformParticleScalar =
ASSET_rotatingPlatformParticleScalar
;

NJS_VECTOR rotating_platform_vectors_01 = {
ASSET_rotating_platform_vectors_01
};
NJS_VECTOR rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};
