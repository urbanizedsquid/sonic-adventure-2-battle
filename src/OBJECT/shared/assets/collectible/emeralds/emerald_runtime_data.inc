#include "assets/Boss_GolemED/emerald_runtime_data.inc"

#include <common/emerald.h>

void EmeraldPickupInitialize(task *tp);
void EmeraldPickupCollect(task *tp);
void EmeraldPickupDraw(task *tp);
void EmeraldPickupDrawVariant(task *tp);
void EmeraldPickupDestroy(task *tp);

extern NJS_TEXLIST emerald_style_texture_list_00;
extern NJS_TEXLIST emerald_style_texture_list_01;
extern NJS_TEXLIST egg_golem_eggman_sikake_09_chunk_models_texture_list_3;
extern NJS_CNK_MODEL egg_golem_eggman_emerald_fixture_models_chunk_models_1;
extern NJS_CNK_MODEL egg_golem_eggman_emerald_fixture_models_chunk_models_2;
extern NJS_CNK_MODEL egg_golem_eggman_emerald_fixture_models_chunk_models_3;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0, 0, 0 },
    { &emerald_style_texture_list_00, &emerald_style_texture_list_01, &egg_golem_eggman_sikake_09_chunk_models_texture_list_3 },
    0x300, 0.0f, 0
};

char egg_golem_eggman_b_normal_text[] __attribute__((aligned(4))) = "B NORMAL";
char egg_golem_eggman_c_normal_text[] __attribute__((aligned(4))) = "C NORMAL";
char egg_golem_eggman_b_hidden_text[] __attribute__((aligned(4))) = "B HIDDEN";
char egg_golem_eggman_c_hidden_text[] __attribute__((aligned(4))) = "C HIDDEN";
char egg_golem_eggman_a_undergnd_text[] __attribute__((aligned(4))) = "A UNDERGND";
char egg_golem_eggman_b_undergnd_text[] __attribute__((aligned(4))) = "B UNDERGND";
char egg_golem_eggman_a_2_p_undgnd_text[] __attribute__((aligned(4))) = "A 2P UNDGND";
char egg_golem_eggman_a_pathmove_text[] __attribute__((aligned(4))) = "A PATHMOVE";
char egg_golem_eggman_a_1_p_te_ch_text[] __attribute__((aligned(4))) = "A 1P TeCH";
char egg_golem_eggman_final_text[] __attribute__((aligned(4))) = "? FINAL";
char egg_golem_eggman_inenemy_text[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, egg_golem_eggman_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, egg_golem_eggman_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, egg_golem_eggman_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, egg_golem_eggman_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, egg_golem_eggman_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, egg_golem_eggman_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, egg_golem_eggman_a_2_p_undgnd_text, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, egg_golem_eggman_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, egg_golem_eggman_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, egg_golem_eggman_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, egg_golem_eggman_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
      EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 emerald_unsigned_word = 30;
s32 emerald_signed_word_02 = 5;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &egg_golem_eggman_emerald_fixture_models_chunk_models_1, &egg_golem_eggman_emerald_fixture_models_chunk_models_2, &egg_golem_eggman_emerald_fixture_models_chunk_models_3 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};
