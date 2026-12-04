#include "common/emerald_types.h"

extern NJS_CNK_MODEL emerald_chunk_model;

void CollectibleInitializeCollision(task *);
void CollectiblePreviewDisp(task *);
void CollectibleExecute(task *);
void CollectiblePickupDisp(task *);
void CollectibleClearPickupWork(task *);
void CollectiblePackedInit(task *);
void CollectiblePackedDebugDisp(task *);
void CollectiblePackedExec(task *);
void CollectiblePackedDisp(task *);
void CollectibleClearPackedWork(task *);
void CollectiblePathInitialize(task *);
void CollectiblePathDebugDisplay(task *);
void CollectibleClearPathPlacementWork(task *);
void CollectiblePathExecute(task *);
void CollectiblePathDisp(task *);
void CollectiblePathDestroy(task *);

void EmeraldPickupInitialize(task *);
void EmeraldPickupCollect(task *);
void EmeraldPickupDraw(task *);
void EmeraldPickupDrawVariant(task *);
void EmeraldPickupDestroy(task *);

extern NJS_TEXLIST hidden_base_sikake_09_texture_lists_texture_list_1;
extern NJS_TEXLIST hidden_base_sikake_09_texture_lists_texture_list_2;
extern NJS_TEXLIST hidden_base_collectible_texture_model_texture_list;
extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0, 0, 0 },
    { &hidden_base_sikake_09_texture_lists_texture_list_1, &hidden_base_sikake_09_texture_lists_texture_list_2, &hidden_base_collectible_texture_model_texture_list },
    0x300, 0.0f, 0
};

char shared_emerald_dispatch_b_normal_text[] __attribute__((aligned(4))) = "B NORMAL";
char shared_emerald_dispatch_c_normal_text[] __attribute__((aligned(4))) = "C NORMAL";
char shared_emerald_dispatch_b_hidden_text[] __attribute__((aligned(4))) = "B HIDDEN";
char shared_emerald_dispatch_c_hidden_text[] __attribute__((aligned(4))) = "C HIDDEN";
char shared_emerald_dispatch_a_undergnd_text[] __attribute__((aligned(4))) = "A UNDERGND";
char shared_emerald_dispatch_b_undergnd_text[] __attribute__((aligned(4))) = "B UNDERGND";
char shared_emerald_dispatch_a_2_p_undgnd_text[] __attribute__((aligned(4))) = "A 2P UNDGND";
char shared_emerald_dispatch_a_pathmove_text[] __attribute__((aligned(4))) = "A PATHMOVE";
char shared_emerald_dispatch_a_1_p_te_ch_text[] __attribute__((aligned(4))) = "A 1P TeCH";
char shared_emerald_dispatch_final_text[] __attribute__((aligned(4))) = "? FINAL";
char shared_emerald_dispatch_inenemy_text[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, shared_emerald_dispatch_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, shared_emerald_dispatch_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, shared_emerald_dispatch_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, shared_emerald_dispatch_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, shared_emerald_dispatch_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, shared_emerald_dispatch_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, shared_emerald_dispatch_a_2_p_undgnd_text, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, shared_emerald_dispatch_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, shared_emerald_dispatch_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, shared_emerald_dispatch_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, shared_emerald_dispatch_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
      EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 emerald_unsigned_word = 30;
s32 emerald_signed_word_02 = 5;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &emerald_directional_tint_model_0, &emerald_directional_tint_model_1, &emerald_directional_tint_model_2 };
