#include "assets/stg08D/emerald_texture_and_chunk_models.inc"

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



char security_hall_sikake_09_32_label_2[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME security_hall_emerald_texture_and_chunk_models_texture_list_1_names[1] = { { security_hall_sikake_09_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST security_hall_emerald_texture_and_chunk_models_texture_list_1 = { security_hall_emerald_texture_and_chunk_models_texture_list_1_names, 1 };

NJS_TEXNAME security_hall_emerald_texture_and_chunk_models_texture_list_2_names[1] = { { security_hall_sikake_09_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST security_hall_emerald_texture_and_chunk_models_texture_list_2 = { security_hall_emerald_texture_and_chunk_models_texture_list_2_names, 1 };

NJS_TEXNAME security_hall_emerald_texture_and_chunk_models_texture_list_3_names[1] = { { security_hall_sikake_09_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST security_hall_emerald_texture_and_chunk_models_texture_list_3 = { security_hall_emerald_texture_and_chunk_models_texture_list_3_names, 1 };

Sint16 security_hall_emerald_texture_and_chunk_models_chunk_model_polygon_list[168] = {
ASSET_security_hall_emerald_texture_and_chunk_models_chunk_model_polygon_list
};

CnkNormalStream44 security_hall_emerald_texture_and_chunk_models_vertex_list = {
ASSET_security_hall_emerald_texture_and_chunk_models_vertex_list
};

NJS_CNK_MODEL security_hall_emerald_texture_and_chunk_models_chunk_model = {
#include "assets/stg08D/security_hall_emerald_texture_and_chunk_models_chunk_model.inc"
    security_hall_emerald_texture_and_chunk_models_chunk_model_fields_0((Sint32*)&security_hall_emerald_texture_and_chunk_models_vertex_list, security_hall_emerald_texture_and_chunk_models_chunk_model_polygon_list)
};

#include "assets/stg08D/emerald_models.inc"

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_models.inc"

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
#include "samt/ninja/njtexture.h"
#include "samt/core.h"
#include "common/emerald_paths.h"





extern void EmeraldPickupCollect(task *);
extern void EmeraldPickupDestroy(task *);
extern void EmeraldPickupDraw(task *);
extern void EmeraldPickupDrawVariant(task *);
extern void EmeraldPickupInitialize(task *);
extern NJS_TEXLIST RingGroupTextures;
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
extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;
extern NJS_TEXLIST security_hall_item_icon_textures_texture_list;
extern NJS_TEXLIST security_hall_emerald_texture_and_chunk_models_texture_list_1;
extern NJS_TEXLIST security_hall_emerald_texture_and_chunk_models_texture_list_2;
extern NJS_TEXLIST security_hall_emerald_texture_and_chunk_models_texture_list_3;
extern NJS_CNK_MODEL security_hall_emerald_texture_and_chunk_models_chunk_model;

NJS_TEXLIST *security_hall_emerald_models_texture_lists[6] = {
#include "assets/stg08D/security_hall_emerald_models_texture_lists.inc"
    security_hall_emerald_models_texture_lists_fields_0(&security_hall_emerald_texture_and_chunk_models_texture_list_1, &security_hall_emerald_texture_and_chunk_models_texture_list_2, &security_hall_emerald_texture_and_chunk_models_texture_list_3, &RingGroupTextures, &security_hall_item_icon_textures_texture_list),
};

s32 security_hall_emerald_models_signed_words_1 =
ASSET_security_hall_emerald_models_signed_words_1
;

EmeraldRenderStyle security_hall_emerald_models_word_data = {
    1,
    { &security_hall_emerald_texture_and_chunk_models_chunk_model, &security_hall_emerald_texture_and_chunk_models_chunk_model, &security_hall_emerald_texture_and_chunk_models_chunk_model },
    { 0, 0, 0 },
    { &security_hall_emerald_texture_and_chunk_models_texture_list_1, &security_hall_emerald_texture_and_chunk_models_texture_list_2, &security_hall_emerald_texture_and_chunk_models_texture_list_3 },
    0x300, 0.0f, 0
};

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &security_hall_emerald_texture_and_chunk_models_chunk_model, &security_hall_emerald_texture_and_chunk_models_chunk_model, &security_hall_emerald_texture_and_chunk_models_chunk_model },
    { 0, 0, 0 },
    { &security_hall_emerald_texture_and_chunk_models_texture_list_1, &security_hall_emerald_texture_and_chunk_models_texture_list_2, &security_hall_emerald_texture_and_chunk_models_texture_list_3 },
    0x300, 0.0f, 0
};

char security_hall_b_normal_text[] __attribute__((aligned(4))) = "B NORMAL";

char security_hall_c_normal_text[] __attribute__((aligned(4))) = "C NORMAL";

char security_hall_b_hidden_text[] __attribute__((aligned(4))) = "B HIDDEN";

char security_hall_c_hidden_text[] __attribute__((aligned(4))) = "C HIDDEN";

char security_hall_a_undergnd_text[] __attribute__((aligned(4))) = "A UNDERGND";

char security_hall_b_undergnd_text[] __attribute__((aligned(4))) = "B UNDERGND";

char security_hall_a_2_p_undgnd_text[] __attribute__((aligned(4))) = "A 2P UNDGND";

char security_hall_a_pathmove_text[] __attribute__((aligned(4))) = "A PATHMOVE";

char security_hall_a_1_p_te_ch_text[] __attribute__((aligned(4))) = "A 1P TeCH";

char security_hall_final_text[] __attribute__((aligned(4))) = "? FINAL";

char security_hall_inenemy_text[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition security_hall_emerald_models_emerald_behavior[11] = {
    { 0, security_hall_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 1, security_hall_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 2, security_hall_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 3, security_hall_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 4, security_hall_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 5, security_hall_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 6, security_hall_a_2_p_undgnd_text, CollectiblePackedInit, EmeraldUndergroundDebugDisp, NULL, CollectiblePackedExec, EmeraldUndergroundDispSort, EmeraldUndergroundDestructor, 1 },
    { 7, security_hall_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, EmeraldPathClearWork, CollectiblePathExecute, EmeraldPathDispSort, CollectiblePathDestroy, 1 },
    { 8, security_hall_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 9, security_hall_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, EmeraldPlacementDestructor, 1 },
    { 10, security_hall_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
      EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 security_hall_emerald_models_unsigned_words =
ASSET_security_hall_emerald_models_unsigned_words
;

s32 security_hall_emerald_models_signed_words_2 =
ASSET_security_hall_emerald_models_signed_words_2
;

NJS_CNK_MODEL *security_hall_emerald_models_chunk_model_table[3] = { &emerald_directional_tint_model_0, &emerald_directional_tint_model_1, &emerald_directional_tint_model_2 };

char security_hall_object_emerald_text[] __attribute__((aligned(4))) = "ObjectEmerald";

char security_hall_emerald_get_sign_text[] __attribute__((aligned(4))) = "EmeraldGetSign";

f32 security_hall_emerald_get_spark_velocity_spread =
ASSET_lbl_8_data_5C9B8
;

f32 security_hall_emerald_get_spark_size =
ASSET_lbl_8_data_5C9BC
;

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 security_hall_emerald_models_points = {
ASSET_security_hall_emerald_models_points
};

char security_hall_angle_y_text[] __attribute__((aligned(4))) = "<- ANGLE Y";

char security_hall_angle_z_text[] __attribute__((aligned(4))) = "<- ANGLE Z";

char security_hall_sclx_text[] __attribute__((aligned(4))) = "<- SCLX";

char security_hall_sclz_text[] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO security_hall_emerald_models_collision_shapes[1] = {
ASSET_security_hall_emerald_models_collision_shapes
};

char security_hall_pathid_text[] __attribute__((aligned(4))) = "<- PATHID[   ]";

char security_hall_move_spd_1_text[] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";

char security_hall_cen_5_3f_5_3f_5_3f_format[] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

char security_hall_sikake_14_32_label_2[13] __attribute__((aligned(8))) = "sikake_14_32";
