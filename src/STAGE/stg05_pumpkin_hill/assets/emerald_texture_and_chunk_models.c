#include "assets/stg05D/emerald_texture_and_chunk_models.inc"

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



#include "OBJECT/chunk_normal_stream44.h"



char pumpkin_hill_sikake_09_32_label_2[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME pumpkin_hill_emerald_texture_and_chunk_models_texture_list_1_names[1] = { { pumpkin_hill_sikake_09_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pumpkin_hill_emerald_texture_and_chunk_models_texture_list_1 = { pumpkin_hill_emerald_texture_and_chunk_models_texture_list_1_names, 1 };

NJS_TEXNAME pumpkin_hill_emerald_texture_and_chunk_models_texture_list_2_names[1] = { { pumpkin_hill_sikake_09_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pumpkin_hill_emerald_texture_and_chunk_models_texture_list_2 = { pumpkin_hill_emerald_texture_and_chunk_models_texture_list_2_names, 1 };

NJS_TEXNAME pumpkin_hill_emerald_texture_and_chunk_models_texture_list_3_names[1] = { { pumpkin_hill_sikake_09_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pumpkin_hill_emerald_texture_and_chunk_models_texture_list_3 = { pumpkin_hill_emerald_texture_and_chunk_models_texture_list_3_names, 1 };

Sint16 pumpkin_hill_emerald_texture_and_chunk_models_chunk_model_polygon_list[168] = {
ASSET_pumpkin_hill_emerald_texture_and_chunk_models_chunk_model_polygon_list
};

CnkNormalStream44 pumpkin_hill_emerald_texture_and_chunk_models_vertex_list = {
ASSET_pumpkin_hill_emerald_texture_and_chunk_models_vertex_list
};

NJS_CNK_MODEL pumpkin_hill_emerald_texture_and_chunk_models_chunk_model = {
#include "assets/stg05D/pumpkin_hill_emerald_texture_and_chunk_models_chunk_model.inc"
    pumpkin_hill_emerald_texture_and_chunk_models_chunk_model_fields_0((Sint32*)&pumpkin_hill_emerald_texture_and_chunk_models_vertex_list, pumpkin_hill_emerald_texture_and_chunk_models_chunk_model_polygon_list)
};

#include "assets/stg05D/emerald_models.inc"

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_models.inc"

#include <common/emerald_types.h>

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST pumpkin_hill_spark_particle_data_texture_list;
extern NJS_TEXLIST pumpkin_hill_emerald_texture_and_chunk_models_texture_list_1;
extern NJS_TEXLIST pumpkin_hill_emerald_texture_and_chunk_models_texture_list_2;
extern NJS_TEXLIST pumpkin_hill_emerald_texture_and_chunk_models_texture_list_3;
extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;
extern NJS_CNK_MODEL pumpkin_hill_emerald_texture_and_chunk_models_chunk_model;
extern void EmeraldPickupCollect(task *);
extern void EmeraldPickupDestroy(task *);
extern void EmeraldPickupDraw(task *);
extern void EmeraldPickupDrawVariant(task *);
extern void EmeraldPickupInitialize(task *);
extern void CollectiblePreviewDisp(task *);
extern void CollectibleInitializeCollision(task *);
extern void EmeraldPlacementDestructor(task *);
extern void CollectibleExecute(task *);
extern void EmeraldPlacementDispSort(task *);
extern void EmeraldUndergroundDebugDisp(task *);
extern void CollectiblePackedInit(task *);
extern void EmeraldUndergroundDestructor(task *);
extern void CollectiblePackedExec(task *);
extern void EmeraldUndergroundDispSort(task *);
extern void CollectiblePathDebugDisplay(task *);
extern void EmeraldPathClearWork(task *);
extern void CollectiblePathInitialize(task *);
extern void CollectiblePathDestroy(task *);
extern void CollectiblePathExecute(task *);
extern void EmeraldPathDispSort(task *);

NJS_TEXLIST *pumpkin_hill_emerald_models_texture_lists[6] = {
#include "assets/stg05D/pumpkin_hill_emerald_models_texture_lists.inc"
    pumpkin_hill_emerald_models_texture_lists_fields_0(&pumpkin_hill_emerald_texture_and_chunk_models_texture_list_1, &pumpkin_hill_emerald_texture_and_chunk_models_texture_list_2, &pumpkin_hill_emerald_texture_and_chunk_models_texture_list_3, &RingGroupTextures, &pumpkin_hill_spark_particle_data_texture_list),
};

s32 pumpkin_hill_emerald_models_signed_words_1 =
ASSET_pumpkin_hill_emerald_models_signed_words_1
;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &pumpkin_hill_emerald_texture_and_chunk_models_chunk_model, &pumpkin_hill_emerald_texture_and_chunk_models_chunk_model, &pumpkin_hill_emerald_texture_and_chunk_models_chunk_model },
    { 0, 0, 0 },
    { &pumpkin_hill_emerald_texture_and_chunk_models_texture_list_1, &pumpkin_hill_emerald_texture_and_chunk_models_texture_list_2, &pumpkin_hill_emerald_texture_and_chunk_models_texture_list_3 },
    768, 0.0f, 0,
};

char pumpkin_hill_b_normal_text[9] __attribute__((aligned(4))) = "B NORMAL";
char pumpkin_hill_c_normal_text[9] __attribute__((aligned(4))) = "C NORMAL";
char pumpkin_hill_b_hidden_text[9] __attribute__((aligned(4))) = "B HIDDEN";
char pumpkin_hill_c_hidden_text[9] __attribute__((aligned(4))) = "C HIDDEN";
char pumpkin_hill_a_undergnd_text[11] __attribute__((aligned(4))) = "A UNDERGND";
char pumpkin_hill_b_undergnd_text[11] __attribute__((aligned(4))) = "B UNDERGND";
char pumpkin_hill_a_2_p_undgnd_text[12] __attribute__((aligned(4))) = "A 2P UNDGND";
char pumpkin_hill_a_pathmove_text[11] __attribute__((aligned(4))) = "A PATHMOVE";
char pumpkin_hill_a_1_p_te_ch_text[10] __attribute__((aligned(4))) = "A 1P TeCH";
char pumpkin_hill_final_text[8] __attribute__((aligned(4))) = "? FINAL";
char pumpkin_hill_inenemy_text[10] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition pumpkin_hill_emerald_models_emerald_behavior[11] = {
    { 0, pumpkin_hill_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL,
        CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 1, pumpkin_hill_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL,
        CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 2, pumpkin_hill_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL,
        CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 3, pumpkin_hill_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL,
        CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 4, pumpkin_hill_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL,
        CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 5, pumpkin_hill_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL,
        CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 6, pumpkin_hill_a_2_p_undgnd_text, CollectiblePackedInit, EmeraldUndergroundDebugDisp, NULL,
        CollectiblePackedExec, EmeraldUndergroundDispSort, EmeraldUndergroundDestructor, 1 },
    { 7, pumpkin_hill_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, EmeraldPathClearWork,
        CollectiblePathExecute, EmeraldPathDispSort, CollectiblePathDestroy, 1 },
    { 8, pumpkin_hill_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL,
        CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 9, pumpkin_hill_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL,
        CollectibleExecute, EmeraldPickupDrawVariant, EmeraldPlacementDestructor, 1 },
    { 10, pumpkin_hill_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
        EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 pumpkin_hill_emerald_models_unsigned_words =
ASSET_pumpkin_hill_emerald_models_unsigned_words
;
s32 pumpkin_hill_emerald_models_signed_words_2 =
ASSET_pumpkin_hill_emerald_models_signed_words_2
;
NJS_CNK_MODEL *pumpkin_hill_emerald_models_chunk_model_table[3] = { &emerald_directional_tint_model_0, &emerald_directional_tint_model_1, &emerald_directional_tint_model_2 };

char pumpkin_hill_object_emerald_text[14] __attribute__((aligned(4))) = "ObjectEmerald";
char pumpkin_hill_emerald_get_sign_text[15] __attribute__((aligned(4))) = "EmeraldGetSign";

f32 pumpkin_hill_emerald_get_spark_velocity_spread =
ASSET_lbl_5_data_50D64
;
f32 pumpkin_hill_emerald_get_spark_size =
ASSET_lbl_5_data_50D68
;

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 pumpkin_hill_emerald_models_points = {
ASSET_pumpkin_hill_emerald_models_points
};

char pumpkin_hill_angle_y_text[11] __attribute__((aligned(4))) = "<- ANGLE Y";
char pumpkin_hill_angle_z_text[11] __attribute__((aligned(4))) = "<- ANGLE Z";
char pumpkin_hill_sclx_text[8] __attribute__((aligned(4))) = "<- SCLX";
char pumpkin_hill_sclz_text[8] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO pumpkin_hill_emerald_models_collision_shapes[1] = {
ASSET_pumpkin_hill_emerald_models_collision_shapes
};

#include "assets/stg05D/scene_resources.inc"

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

extern char pumpkin_hill_pathid_text[15];
extern char pumpkin_hill_move_spd_1_text[16];
extern char pumpkin_hill_cen_5_3f_5_3f_5_3f_format[24];
extern char pumpkin_hill_sikake_14_32_label_2[13];
extern char pumpkin_hill_sikake_05_64_label_2[13];
extern NJS_TEXNAME pumpkin_hill_scene_resources_texture_names_1[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 pumpkin_hill_scene_resources_signed_halfwords_1[360];
extern CnkNormalStream137 pumpkin_hill_scene_resources_vertex_commands_1;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char pumpkin_hill_sikake_10_128_label_2[14];
extern NJS_TEXNAME pumpkin_hill_scene_resources_texture_names_2[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 pumpkin_hill_scene_resources_signed_halfwords_2[40];
extern CnkNormalStream8 pumpkin_hill_scene_resources_vertex_commands_2;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME pumpkin_hill_scene_resources_texture_names_3[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 pumpkin_hill_scene_resources_signed_halfwords_3[40];
extern CnkNormalStream8 pumpkin_hill_scene_resources_vertex_commands_3;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char pumpkin_hill_sikake_43_32_label_2[13];
extern char pumpkin_hill_sikake_44_32_label_2[13];
extern char pumpkin_hill_sikake_45_64_label_2[13];
extern char pumpkin_hill_sikake_49_64_label_2[13];
extern NJS_TEXNAME pumpkin_hill_scene_resources_texture_names_4[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_1_model_polygons[132];
extern CnkNormalStream16 pumpkin_hill_scene_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_1;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_2_model_polygons[128];
extern CnkNormalStream14 pumpkin_hill_scene_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_2;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_3_model_polygons[134];
extern CnkNormalStream14 pumpkin_hill_scene_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_3;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_4_model_polygons[96];
extern CnkNormalStream11 pumpkin_hill_scene_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_4;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 pumpkin_hill_scene_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_5;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_6_model_polygons[26];
extern CnkNormalStream4 pumpkin_hill_scene_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_6;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_7_model_polygons[26];
extern CnkNormalStream4 pumpkin_hill_scene_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_7;
extern Sint16 pumpkin_hill_scene_resources_chunk_model_8_polygons[344];
extern CnkNormalStream39 pumpkin_hill_scene_resources_chunk_model_8_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_model_8;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 pumpkin_hill_scene_resources_chunk_model_9_polygons[186];
extern CnkNormalStream23 pumpkin_hill_scene_resources_chunk_model_9_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_model_9;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F pumpkin_hill_scene_resources_float_keys_1[2];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_1[2];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_2[10];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_3[10];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_4[10];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_5[10];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_6[10];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_7[2];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_8[2];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_9[10];
extern NJS_MDATA2 pumpkin_hill_scene_resources_motion_tracks_1[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char pumpkin_hill_sikake_48_64_label_2[13];
extern NJS_TEXNAME pumpkin_hill_scene_resources_texture_names_5[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_8_model_polygons[132];
extern CnkNormalStream16 pumpkin_hill_scene_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_8;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_9_model_polygons[128];
extern CnkNormalStream14 pumpkin_hill_scene_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_9;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_10_model_polygons[134];
extern CnkNormalStream14 pumpkin_hill_scene_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_10;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_11_model_polygons[96];
extern CnkNormalStream11 pumpkin_hill_scene_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_11;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_12_model_polygons[132];
extern CnkNormalStream16 pumpkin_hill_scene_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_12;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_13_model_polygons[26];
extern CnkNormalStream4 pumpkin_hill_scene_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_13;
extern Sint16 pumpkin_hill_scene_resources_chunk_object_14_model_polygons[26];
extern CnkNormalStream4 pumpkin_hill_scene_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_14;
extern Sint16 pumpkin_hill_scene_resources_chunk_model_17_polygons[344];
extern CnkNormalStream39 pumpkin_hill_scene_resources_chunk_model_17_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 pumpkin_hill_scene_resources_chunk_model_18_polygons[186];
extern CnkNormalStream23 pumpkin_hill_scene_resources_chunk_model_18_vertices;
extern NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F pumpkin_hill_scene_resources_float_keys_2[20];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_10[2];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_11[20];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_12[20];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_13[20];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_14[20];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_15[20];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_16[20];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_17[20];
extern NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_18[20];
extern NJS_MDATA2 pumpkin_hill_scene_resources_motion_tracks_2[9];
extern NJS_MOTION GoalRingGCActiveMotion;

char pumpkin_hill_pathid_text[15] __attribute__((aligned(4))) = "<- PATHID[   ]";

char pumpkin_hill_move_spd_1_text[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";

char pumpkin_hill_cen_5_3f_5_3f_5_3f_format[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

char pumpkin_hill_sikake_14_32_label_2[13] __attribute__((aligned(4))) = "sikake_14_32";

char pumpkin_hill_sikake_05_64_label_2[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME pumpkin_hill_scene_resources_texture_names_1[2] = {
#include "assets/stg05D/pumpkin_hill_scene_resources_texture_names_1.inc"
    { pumpkin_hill_scene_resources_texture_names_1_fields_0(pumpkin_hill_sikake_14_32_label_2) },
    { pumpkin_hill_scene_resources_texture_names_1_fields_1(pumpkin_hill_sikake_05_64_label_2) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(pumpkin_hill_scene_resources_texture_names_1)
};

Sint16 pumpkin_hill_scene_resources_signed_halfwords_1[360] = {
ASSET_pumpkin_hill_scene_resources_signed_halfwords_1
};

CnkNormalStream137 pumpkin_hill_scene_resources_vertex_commands_1 = {
ASSET_pumpkin_hill_scene_resources_vertex_commands_1
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&pumpkin_hill_scene_resources_vertex_commands_1, pumpkin_hill_scene_resources_signed_halfwords_1)
};

char pumpkin_hill_sikake_10_128_label_2[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME pumpkin_hill_scene_resources_texture_names_2[1] = {
#include "assets/stg05D/pumpkin_hill_scene_resources_texture_names_2.inc"
    { pumpkin_hill_scene_resources_texture_names_2_fields_0(pumpkin_hill_sikake_10_128_label_2) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(pumpkin_hill_scene_resources_texture_names_2)
};

Sint16 pumpkin_hill_scene_resources_signed_halfwords_2[40] = {
ASSET_pumpkin_hill_scene_resources_signed_halfwords_2
};

CnkNormalStream8 pumpkin_hill_scene_resources_vertex_commands_2 = {
ASSET_pumpkin_hill_scene_resources_vertex_commands_2
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&pumpkin_hill_scene_resources_vertex_commands_2, pumpkin_hill_scene_resources_signed_halfwords_2)
};

NJS_TEXNAME pumpkin_hill_scene_resources_texture_names_3[1] = {
#include "assets/stg05D/pumpkin_hill_scene_resources_texture_names_3.inc"
    { pumpkin_hill_scene_resources_texture_names_3_fields_0(pumpkin_hill_sikake_10_128_label_2) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(pumpkin_hill_scene_resources_texture_names_3)
};

Sint16 pumpkin_hill_scene_resources_signed_halfwords_3[40] = {
ASSET_pumpkin_hill_scene_resources_signed_halfwords_3
};

CnkNormalStream8 pumpkin_hill_scene_resources_vertex_commands_3 = {
ASSET_pumpkin_hill_scene_resources_vertex_commands_3
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&pumpkin_hill_scene_resources_vertex_commands_3, pumpkin_hill_scene_resources_signed_halfwords_3)
};

char pumpkin_hill_sikake_43_32_label_2[13] __attribute__((aligned(4))) = "sikake_43_32";

char pumpkin_hill_sikake_44_32_label_2[13] __attribute__((aligned(4))) = "sikake_44_32";

char pumpkin_hill_sikake_45_64_label_2[13] __attribute__((aligned(4))) = "sikake_45_64";

char pumpkin_hill_sikake_49_64_label_2[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME pumpkin_hill_scene_resources_texture_names_4[4] = {
#include "assets/stg05D/pumpkin_hill_scene_resources_texture_names_4.inc"
    { pumpkin_hill_scene_resources_texture_names_4_fields_0(pumpkin_hill_sikake_43_32_label_2) },
    { pumpkin_hill_scene_resources_texture_names_4_fields_1(pumpkin_hill_sikake_44_32_label_2) },
    { pumpkin_hill_scene_resources_texture_names_4_fields_2(pumpkin_hill_sikake_45_64_label_2) },
    { pumpkin_hill_scene_resources_texture_names_4_fields_3(pumpkin_hill_sikake_49_64_label_2) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(pumpkin_hill_scene_resources_texture_names_4)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_1_model_polygons[132] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_1_model_polygons
};

CnkNormalStream16 pumpkin_hill_scene_resources_chunk_object_1_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_1_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_1_model.inc"
    pumpkin_hill_scene_resources_chunk_object_1_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_1_model_vertices, pumpkin_hill_scene_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_1 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_1.inc"
    pumpkin_hill_scene_resources_chunk_object_1_fields_0(&pumpkin_hill_scene_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_2_model_polygons[128] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_2_model_polygons
};

CnkNormalStream14 pumpkin_hill_scene_resources_chunk_object_2_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_2_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_2_model.inc"
    pumpkin_hill_scene_resources_chunk_object_2_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_2_model_vertices, pumpkin_hill_scene_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_2 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_2.inc"
    pumpkin_hill_scene_resources_chunk_object_2_fields_0(&pumpkin_hill_scene_resources_chunk_object_2_model, NULL, &pumpkin_hill_scene_resources_chunk_object_1)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_3_model_polygons[134] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_3_model_polygons
};

CnkNormalStream14 pumpkin_hill_scene_resources_chunk_object_3_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_3_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_3_model.inc"
    pumpkin_hill_scene_resources_chunk_object_3_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_3_model_vertices, pumpkin_hill_scene_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_3 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_3.inc"
    pumpkin_hill_scene_resources_chunk_object_3_fields_0(&pumpkin_hill_scene_resources_chunk_object_3_model, NULL, &pumpkin_hill_scene_resources_chunk_object_2)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_4_model_polygons[96] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_4_model_polygons
};

CnkNormalStream11 pumpkin_hill_scene_resources_chunk_object_4_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_4_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_4_model.inc"
    pumpkin_hill_scene_resources_chunk_object_4_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_4_model_vertices, pumpkin_hill_scene_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_4 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_4.inc"
    pumpkin_hill_scene_resources_chunk_object_4_fields_0(&pumpkin_hill_scene_resources_chunk_object_4_model, NULL, &pumpkin_hill_scene_resources_chunk_object_3)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_5_model_polygons[132] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_5_model_polygons
};

CnkNormalStream16 pumpkin_hill_scene_resources_chunk_object_5_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_5_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_5_model.inc"
    pumpkin_hill_scene_resources_chunk_object_5_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_5_model_vertices, pumpkin_hill_scene_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_5 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_5.inc"
    pumpkin_hill_scene_resources_chunk_object_5_fields_0(&pumpkin_hill_scene_resources_chunk_object_5_model, NULL, &pumpkin_hill_scene_resources_chunk_object_4)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_6_model_polygons[26] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_6_model_polygons
};

CnkNormalStream4 pumpkin_hill_scene_resources_chunk_object_6_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_6_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_6_model.inc"
    pumpkin_hill_scene_resources_chunk_object_6_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_6_model_vertices, pumpkin_hill_scene_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_6 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_6.inc"
    pumpkin_hill_scene_resources_chunk_object_6_fields_0(&pumpkin_hill_scene_resources_chunk_object_6_model, NULL, &pumpkin_hill_scene_resources_chunk_object_5)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_7_model_polygons[26] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_7_model_polygons
};

CnkNormalStream4 pumpkin_hill_scene_resources_chunk_object_7_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_7_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_7_model.inc"
    pumpkin_hill_scene_resources_chunk_object_7_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_7_model_vertices, pumpkin_hill_scene_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_7 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_7.inc"
    pumpkin_hill_scene_resources_chunk_object_7_fields_0(&pumpkin_hill_scene_resources_chunk_object_7_model, NULL, &pumpkin_hill_scene_resources_chunk_object_6)
};

Sint16 pumpkin_hill_scene_resources_chunk_model_8_polygons[344] = {
ASSET_pumpkin_hill_scene_resources_chunk_model_8_polygons
};

CnkNormalStream39 pumpkin_hill_scene_resources_chunk_model_8_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_model_8_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_model_8 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_model_8.inc"
    pumpkin_hill_scene_resources_chunk_model_8_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_model_8_vertices, pumpkin_hill_scene_resources_chunk_model_8_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&pumpkin_hill_scene_resources_chunk_model_8, NULL, &pumpkin_hill_scene_resources_chunk_object_7)
};

Sint16 pumpkin_hill_scene_resources_chunk_model_9_polygons[186] = {
ASSET_pumpkin_hill_scene_resources_chunk_model_9_polygons
};

CnkNormalStream23 pumpkin_hill_scene_resources_chunk_model_9_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_model_9_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_model_9 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_model_9.inc"
    pumpkin_hill_scene_resources_chunk_model_9_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_model_9_vertices, pumpkin_hill_scene_resources_chunk_model_9_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&pumpkin_hill_scene_resources_chunk_model_9, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F pumpkin_hill_scene_resources_float_keys_1[2] = {
ASSET_pumpkin_hill_scene_resources_float_keys_1
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_1[2] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_1
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_2[10] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_2
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_3[10] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_3
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_4[10] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_4
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_5[10] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_5
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_6[10] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_6
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_7[2] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_7
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_8[2] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_8
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_9[10] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_9
};

NJS_MDATA2 pumpkin_hill_scene_resources_motion_tracks_1[9] = {
#include "assets/stg05D/pumpkin_hill_scene_resources_motion_tracks_1.inc"
    { pumpkin_hill_scene_resources_motion_tracks_1_fields_0(pumpkin_hill_scene_resources_float_keys_1, pumpkin_hill_scene_resources_angle_keys_1) },
    { pumpkin_hill_scene_resources_motion_tracks_1_fields_1(NULL, pumpkin_hill_scene_resources_angle_keys_2) },
    { pumpkin_hill_scene_resources_motion_tracks_1_fields_2(NULL, pumpkin_hill_scene_resources_angle_keys_3) },
    { pumpkin_hill_scene_resources_motion_tracks_1_fields_3(NULL, pumpkin_hill_scene_resources_angle_keys_4) },
    { pumpkin_hill_scene_resources_motion_tracks_1_fields_4(NULL, pumpkin_hill_scene_resources_angle_keys_5) },
    { pumpkin_hill_scene_resources_motion_tracks_1_fields_5(NULL, pumpkin_hill_scene_resources_angle_keys_6) },
    { pumpkin_hill_scene_resources_motion_tracks_1_fields_6(NULL, pumpkin_hill_scene_resources_angle_keys_7) },
    { pumpkin_hill_scene_resources_motion_tracks_1_fields_7(NULL, pumpkin_hill_scene_resources_angle_keys_8) },
    { pumpkin_hill_scene_resources_motion_tracks_1_fields_8(NULL, pumpkin_hill_scene_resources_angle_keys_9) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(pumpkin_hill_scene_resources_motion_tracks_1)
};

char pumpkin_hill_sikake_48_64_label_2[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME pumpkin_hill_scene_resources_texture_names_5[4] = {
#include "assets/stg05D/pumpkin_hill_scene_resources_texture_names_5.inc"
    { pumpkin_hill_scene_resources_texture_names_5_fields_0(pumpkin_hill_sikake_43_32_label_2) },
    { pumpkin_hill_scene_resources_texture_names_5_fields_1(pumpkin_hill_sikake_44_32_label_2) },
    { pumpkin_hill_scene_resources_texture_names_5_fields_2(pumpkin_hill_sikake_45_64_label_2) },
    { pumpkin_hill_scene_resources_texture_names_5_fields_3(pumpkin_hill_sikake_48_64_label_2) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(pumpkin_hill_scene_resources_texture_names_5)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_8_model_polygons[132] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_8_model_polygons
};

CnkNormalStream16 pumpkin_hill_scene_resources_chunk_object_8_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_8_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_8_model.inc"
    pumpkin_hill_scene_resources_chunk_object_8_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_8_model_vertices, pumpkin_hill_scene_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_8 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_8.inc"
    pumpkin_hill_scene_resources_chunk_object_8_fields_0(&pumpkin_hill_scene_resources_chunk_object_8_model, NULL, NULL)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_9_model_polygons[128] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_9_model_polygons
};

CnkNormalStream14 pumpkin_hill_scene_resources_chunk_object_9_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_9_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_9_model.inc"
    pumpkin_hill_scene_resources_chunk_object_9_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_9_model_vertices, pumpkin_hill_scene_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_9 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_9.inc"
    pumpkin_hill_scene_resources_chunk_object_9_fields_0(&pumpkin_hill_scene_resources_chunk_object_9_model, NULL, &pumpkin_hill_scene_resources_chunk_object_8)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_10_model_polygons[134] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_10_model_polygons
};

CnkNormalStream14 pumpkin_hill_scene_resources_chunk_object_10_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_10_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_10_model.inc"
    pumpkin_hill_scene_resources_chunk_object_10_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_10_model_vertices, pumpkin_hill_scene_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_10 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_10.inc"
    pumpkin_hill_scene_resources_chunk_object_10_fields_0(&pumpkin_hill_scene_resources_chunk_object_10_model, NULL, &pumpkin_hill_scene_resources_chunk_object_9)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_11_model_polygons[96] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_11_model_polygons
};

CnkNormalStream11 pumpkin_hill_scene_resources_chunk_object_11_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_11_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_11_model.inc"
    pumpkin_hill_scene_resources_chunk_object_11_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_11_model_vertices, pumpkin_hill_scene_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_11 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_11.inc"
    pumpkin_hill_scene_resources_chunk_object_11_fields_0(&pumpkin_hill_scene_resources_chunk_object_11_model, NULL, &pumpkin_hill_scene_resources_chunk_object_10)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_12_model_polygons[132] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_12_model_polygons
};

CnkNormalStream16 pumpkin_hill_scene_resources_chunk_object_12_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_12_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_12_model.inc"
    pumpkin_hill_scene_resources_chunk_object_12_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_12_model_vertices, pumpkin_hill_scene_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_12 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_12.inc"
    pumpkin_hill_scene_resources_chunk_object_12_fields_0(&pumpkin_hill_scene_resources_chunk_object_12_model, NULL, &pumpkin_hill_scene_resources_chunk_object_11)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_13_model_polygons[26] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_13_model_polygons
};

CnkNormalStream4 pumpkin_hill_scene_resources_chunk_object_13_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_13_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_13_model.inc"
    pumpkin_hill_scene_resources_chunk_object_13_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_13_model_vertices, pumpkin_hill_scene_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_13 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_13.inc"
    pumpkin_hill_scene_resources_chunk_object_13_fields_0(&pumpkin_hill_scene_resources_chunk_object_13_model, NULL, &pumpkin_hill_scene_resources_chunk_object_12)
};

Sint16 pumpkin_hill_scene_resources_chunk_object_14_model_polygons[26] = {
ASSET_pumpkin_hill_scene_resources_chunk_object_14_model_polygons
};

CnkNormalStream4 pumpkin_hill_scene_resources_chunk_object_14_model_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_object_14_model = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_14_model.inc"
    pumpkin_hill_scene_resources_chunk_object_14_model_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_object_14_model_vertices, pumpkin_hill_scene_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_scene_resources_chunk_object_14 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_object_14.inc"
    pumpkin_hill_scene_resources_chunk_object_14_fields_0(&pumpkin_hill_scene_resources_chunk_object_14_model, NULL, &pumpkin_hill_scene_resources_chunk_object_13)
};

Sint16 pumpkin_hill_scene_resources_chunk_model_17_polygons[344] = {
ASSET_pumpkin_hill_scene_resources_chunk_model_17_polygons
};

CnkNormalStream39 pumpkin_hill_scene_resources_chunk_model_17_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_model_17_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_model_17 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_model_17.inc"
    pumpkin_hill_scene_resources_chunk_model_17_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_model_17_vertices, pumpkin_hill_scene_resources_chunk_model_17_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&pumpkin_hill_scene_resources_chunk_model_17, NULL, &pumpkin_hill_scene_resources_chunk_object_14)
};

Sint16 pumpkin_hill_scene_resources_chunk_model_18_polygons[186] = {
ASSET_pumpkin_hill_scene_resources_chunk_model_18_polygons
};

CnkNormalStream23 pumpkin_hill_scene_resources_chunk_model_18_vertices = {
ASSET_pumpkin_hill_scene_resources_chunk_model_18_vertices
};

NJS_CNK_MODEL pumpkin_hill_scene_resources_chunk_model_18 = {
#include "assets/stg05D/pumpkin_hill_scene_resources_chunk_model_18.inc"
    pumpkin_hill_scene_resources_chunk_model_18_fields_0((Sint32*)&pumpkin_hill_scene_resources_chunk_model_18_vertices, pumpkin_hill_scene_resources_chunk_model_18_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&pumpkin_hill_scene_resources_chunk_model_18, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F pumpkin_hill_scene_resources_float_keys_2[20] = {
ASSET_pumpkin_hill_scene_resources_float_keys_2
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_10[2] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_10
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_11[20] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_11
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_12[20] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_12
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_13[20] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_13
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_14[20] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_14
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_15[20] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_15
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_16[20] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_16
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_17[20] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_17
};

NJS_MKEY_A pumpkin_hill_scene_resources_angle_keys_18[20] = {
ASSET_pumpkin_hill_scene_resources_angle_keys_18
};

NJS_MDATA2 pumpkin_hill_scene_resources_motion_tracks_2[9] = {
#include "assets/stg05D/pumpkin_hill_scene_resources_motion_tracks_2.inc"
    { pumpkin_hill_scene_resources_motion_tracks_2_fields_0(pumpkin_hill_scene_resources_float_keys_2, pumpkin_hill_scene_resources_angle_keys_10) },
    { pumpkin_hill_scene_resources_motion_tracks_2_fields_1(NULL, pumpkin_hill_scene_resources_angle_keys_11) },
    { pumpkin_hill_scene_resources_motion_tracks_2_fields_2(NULL, pumpkin_hill_scene_resources_angle_keys_12) },
    { pumpkin_hill_scene_resources_motion_tracks_2_fields_3(NULL, pumpkin_hill_scene_resources_angle_keys_13) },
    { pumpkin_hill_scene_resources_motion_tracks_2_fields_4(NULL, pumpkin_hill_scene_resources_angle_keys_14) },
    { pumpkin_hill_scene_resources_motion_tracks_2_fields_5(NULL, pumpkin_hill_scene_resources_angle_keys_15) },
    { pumpkin_hill_scene_resources_motion_tracks_2_fields_6(NULL, pumpkin_hill_scene_resources_angle_keys_16) },
    { pumpkin_hill_scene_resources_motion_tracks_2_fields_7(NULL, pumpkin_hill_scene_resources_angle_keys_17) },
    { pumpkin_hill_scene_resources_motion_tracks_2_fields_8(NULL, pumpkin_hill_scene_resources_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg05D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(pumpkin_hill_scene_resources_motion_tracks_2)
};

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *pumpkin_hill_scene_resources_texture_lists[7] = {
#include "assets/stg05D/pumpkin_hill_scene_resources_texture_lists.inc"
    pumpkin_hill_scene_resources_texture_lists_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};
