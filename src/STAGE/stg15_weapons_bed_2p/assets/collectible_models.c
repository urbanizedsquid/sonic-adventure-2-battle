#include "assets/stg15D/collectible_models.inc"

#define shared_collectible_models_sikake_09_32_texture_name weapons_bed_2p_sikake_09_32_label_2
#define shared_collectible_models_texture_names_1 weapons_bed_2p_shared_collectible_models_texture_names_1
#define shared_collectible_models_texture_lists_1 weapons_bed_2p_shared_collectible_models_texture_lists_1
#define shared_collectible_models_texture_names_2 weapons_bed_2p_shared_collectible_models_texture_names_2
#define shared_collectible_models_texture_lists_2 weapons_bed_2p_shared_collectible_models_texture_lists_2
#define shared_collectible_models_texture_names_3 weapons_bed_2p_shared_collectible_models_texture_names_3
#define shared_collectible_models_texture_lists_3 weapons_bed_2p_shared_collectible_models_texture_lists_3
#define shared_collectible_models_signed_halfwords_1 weapons_bed_2p_collectible_models_resource_payload_1
#define shared_collectible_models_cnk_normal_stream44_records weapons_bed_2p_collectible_models_resource_payload_2
#define shared_collectible_models_signed_halfwords_2 weapons_bed_2p_collectible_models_resource_payload_3
#define shared_collectible_models_cnk_diffuse_stream18_records weapons_bed_2p_collectible_models_resource_payload_4
#define shared_collectible_models_chunk_models_1 weapons_bed_2p_shared_collectible_models_chunk_models_1
#define shared_collectible_models_signed_halfwords_3 weapons_bed_2p_collectible_models_resource_payload_5
#define shared_collectible_models_cnk_diffuse_stream21_records weapons_bed_2p_collectible_models_resource_payload_6
#define shared_collectible_models_chunk_models_2 weapons_bed_2p_shared_collectible_models_chunk_models_2
#define shared_collectible_models_signed_halfwords_4 weapons_bed_2p_collectible_models_resource_payload_7
#define shared_collectible_models_cnk_diffuse_stream17_records weapons_bed_2p_collectible_models_resource_payload_8
#define shared_collectible_models_chunk_models_3 weapons_bed_2p_shared_collectible_models_chunk_models_3
#include "src/STAGE/shared/assets/collectible_models.inc"

extern NJS_TEXLIST weapons_bed_2p_shared_collectible_models_texture_lists_1;
extern NJS_TEXLIST weapons_bed_2p_shared_collectible_models_texture_lists_2;
extern NJS_TEXLIST weapons_bed_2p_shared_collectible_models_texture_lists_3;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST weapons_bed_2p_runtime_semantic_final_100308_100534_texture_list;

NJS_TEXLIST *weapons_bed_2p_collectible_models_texture_lists[6] = {
#include "assets/stg15D/weapons_bed_2p_collectible_models_texture_lists.inc"
    weapons_bed_2p_collectible_models_texture_lists_fields_0(&weapons_bed_2p_shared_collectible_models_texture_lists_1, &weapons_bed_2p_shared_collectible_models_texture_lists_2, &weapons_bed_2p_shared_collectible_models_texture_lists_3, &RingGroupTextures, &weapons_bed_2p_runtime_semantic_final_100308_100534_texture_list),
};

s32 emerald_path_count =
ASSET_emerald_path_count
;

#include "assets/stg15D/collectible_models_collision.inc"

#include "common/emerald.h"

extern NJS_TEXLIST weapons_bed_2p_shared_collectible_models_texture_lists_1;
extern NJS_TEXLIST weapons_bed_2p_shared_collectible_models_texture_lists_2;
extern NJS_TEXLIST weapons_bed_2p_shared_collectible_models_texture_lists_3;
extern NJS_CNK_MODEL weapons_bed_2p_shared_collectible_models_chunk_models_1;
extern NJS_CNK_MODEL weapons_bed_2p_shared_collectible_models_chunk_models_2;
extern NJS_CNK_MODEL weapons_bed_2p_shared_collectible_models_chunk_models_3;

EmeraldRenderStyle EmeraldStyle = {
    1, { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0 },
    { &weapons_bed_2p_shared_collectible_models_texture_lists_1, &weapons_bed_2p_shared_collectible_models_texture_lists_2, &weapons_bed_2p_shared_collectible_models_texture_lists_3 },
    768, 0.0f, 0,
};

char weapons_bed_2p_b_normal_text[9] __attribute__((aligned(4))) = "B NORMAL";
char weapons_bed_2p_c_normal_text[9] __attribute__((aligned(4))) = "C NORMAL";
char weapons_bed_2p_b_hidden_text[9] __attribute__((aligned(4))) = "B HIDDEN";
char weapons_bed_2p_c_hidden_text[9] __attribute__((aligned(4))) = "C HIDDEN";
char weapons_bed_2p_a_undergnd_text[11] __attribute__((aligned(4))) = "A UNDERGND";
char weapons_bed_2p_b_undergnd_text[11] __attribute__((aligned(4))) = "B UNDERGND";
char weapons_bed_2p_a_2_p_undgnd_text[12] __attribute__((aligned(4))) = "A 2P UNDGND";
char weapons_bed_2p_a_pathmove_text[11] __attribute__((aligned(4))) = "A PATHMOVE";
char weapons_bed_2p_a_1_p_te_ch_text[10] __attribute__((aligned(4))) = "A 1P TeCH";
char weapons_bed_2p_final_text[8] __attribute__((aligned(4))) = "? FINAL";
char weapons_bed_2p_inenemy_text[10] __attribute__((aligned(4))) = "? INENEMY";

extern void EmeraldPickupCollect(task *tp);
extern void EmeraldPickupDestroy(task *tp);
extern void EmeraldPickupDraw(task *tp);
extern void EmeraldPickupDrawVariant(task *tp);
extern void EmeraldPickupInitialize(task *tp);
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

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, weapons_bed_2p_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, weapons_bed_2p_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, weapons_bed_2p_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, weapons_bed_2p_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, weapons_bed_2p_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, weapons_bed_2p_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, weapons_bed_2p_a_2_p_undgnd_text, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, weapons_bed_2p_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, weapons_bed_2p_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, weapons_bed_2p_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, weapons_bed_2p_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

Sint32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;
Sint32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &weapons_bed_2p_shared_collectible_models_chunk_models_1, &weapons_bed_2p_shared_collectible_models_chunk_models_2, &weapons_bed_2p_shared_collectible_models_chunk_models_3 };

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

char weapons_bed_2p_sikake_14_32_label_2[13] __attribute__((aligned(8))) = "sikake_14_32";
