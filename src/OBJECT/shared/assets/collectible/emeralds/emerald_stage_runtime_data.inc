#include "assets/stg27D/emerald_runtime_data.inc"

#include <common/emerald.h>

void EmeraldPickupInitialize(task *tp);
void EmeraldPickupCollect(task *tp);
void EmeraldPickupDraw(task *tp);
void EmeraldPickupDrawVariant(task *tp);
void EmeraldPickupDestroy(task *tp);

extern NJS_TEXLIST shared_collectible_models_texture_lists_1;
extern NJS_TEXLIST shared_collectible_models_texture_lists_2;
extern NJS_TEXLIST shared_collectible_models_texture_lists_3;
extern NJS_CNK_MODEL shared_collectible_models_chunk_models_1;
extern NJS_CNK_MODEL shared_collectible_models_chunk_models_2;
extern NJS_CNK_MODEL shared_collectible_models_chunk_models_3;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0, 0, 0 },
    { &shared_collectible_models_texture_lists_1, &shared_collectible_models_texture_lists_2, &shared_collectible_models_texture_lists_3 },
    0x300, 0.0f, 0
};

char shared_emerald_runtime_data_b_normal_text[] __attribute__((aligned(4))) = "B NORMAL";
char shared_emerald_runtime_data_c_normal_text[] __attribute__((aligned(4))) = "C NORMAL";
char shared_emerald_runtime_data_b_hidden_text[] __attribute__((aligned(4))) = "B HIDDEN";
char shared_emerald_runtime_data_c_hidden_text[] __attribute__((aligned(4))) = "C HIDDEN";
char shared_emerald_runtime_data_a_undergnd_text[] __attribute__((aligned(4))) = "A UNDERGND";
char shared_emerald_runtime_data_b_undergnd_text[] __attribute__((aligned(4))) = "B UNDERGND";
char shared_emerald_runtime_data_a_2_p_undgnd_text[] __attribute__((aligned(4))) = "A 2P UNDGND";
char shared_emerald_runtime_data_a_pathmove_text[] __attribute__((aligned(4))) = "A PATHMOVE";
char shared_emerald_runtime_data_a_1_p_te_ch_text[] __attribute__((aligned(4))) = "A 1P TeCH";
char shared_emerald_runtime_data_final_text[] __attribute__((aligned(4))) = "? FINAL";
char shared_emerald_runtime_data_inenemy_text[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, shared_emerald_runtime_data_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, shared_emerald_runtime_data_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, shared_emerald_runtime_data_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, shared_emerald_runtime_data_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, shared_emerald_runtime_data_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, shared_emerald_runtime_data_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, shared_emerald_runtime_data_a_2_p_undgnd_text, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, shared_emerald_runtime_data_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, shared_emerald_runtime_data_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, shared_emerald_runtime_data_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, shared_emerald_runtime_data_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
      EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;
s32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &shared_collectible_models_chunk_models_1, &shared_collectible_models_chunk_models_2, &shared_collectible_models_chunk_models_3 };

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
