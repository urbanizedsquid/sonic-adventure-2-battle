#include "assets/stg10D/emerald_dispatch_resources.inc"

#include "common/emerald.h"

void EmeraldPickupInitialize(task *);
void EmeraldPickupCollect(task *);
void EmeraldPickupDraw(task *);
void EmeraldPickupDrawVariant(task *);
void EmeraldPickupDestroy(task *);

extern NJS_TEXLIST shared_sikake_09_textures_texture_lists_1;
extern NJS_TEXLIST shared_sikake_09_textures_texture_lists_2;
extern NJS_TEXLIST metal_harbor_collectible_texture_model_texture_list;
extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0, 0, 0 },
    { &shared_sikake_09_textures_texture_lists_1, &shared_sikake_09_textures_texture_lists_2, &metal_harbor_collectible_texture_model_texture_list },
    0x300, 0.0f, 0
};

char metal_harbor_b_normal_text[] __attribute__((aligned(4))) = "B NORMAL";
char metal_harbor_c_normal_text[] __attribute__((aligned(4))) = "C NORMAL";
char metal_harbor_b_hidden_text[] __attribute__((aligned(4))) = "B HIDDEN";
char metal_harbor_c_hidden_text[] __attribute__((aligned(4))) = "C HIDDEN";
char metal_harbor_a_undergnd_text[] __attribute__((aligned(4))) = "A UNDERGND";
char metal_harbor_b_undergnd_text[] __attribute__((aligned(4))) = "B UNDERGND";
char metal_harbor_a_2_p_undgnd_text[] __attribute__((aligned(4))) = "A 2P UNDGND";
char metal_harbor_a_pathmove_text[] __attribute__((aligned(4))) = "A PATHMOVE";
char metal_harbor_a_1_p_te_ch_text[] __attribute__((aligned(4))) = "A 1P TeCH";
char metal_harbor_final_text[] __attribute__((aligned(4))) = "? FINAL";
char metal_harbor_inenemy_text[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, metal_harbor_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, metal_harbor_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, metal_harbor_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, metal_harbor_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, metal_harbor_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, metal_harbor_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, metal_harbor_a_2_p_undgnd_text, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, metal_harbor_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, metal_harbor_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, metal_harbor_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, metal_harbor_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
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
