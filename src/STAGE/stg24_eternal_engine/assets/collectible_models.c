#include "assets/stg24D/collectible_models.inc"

#include "src/STAGE/shared/assets/collectible_models.inc"

extern NJS_TEXLIST shared_collectible_models_texture_lists_1;
extern NJS_TEXLIST shared_collectible_models_texture_lists_2;
extern NJS_TEXLIST shared_collectible_models_texture_lists_3;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST eternal_engine_kiran_textures_texture_list;

NJS_TEXLIST *eternal_engine_collectible_models_texture_lists[6] = {
#include "assets/stg24D/eternal_engine_collectible_models_texture_lists.inc"
    eternal_engine_collectible_models_texture_lists_fields_0(&shared_collectible_models_texture_lists_1, &shared_collectible_models_texture_lists_2, &shared_collectible_models_texture_lists_3, &RingGroupTextures, &eternal_engine_kiran_textures_texture_list),
};
s32 emerald_path_count =
ASSET_emerald_path_count
;

#include "assets/stg24D/collectible_models_collision.inc"

#include "common/emerald.h"

void EmeraldPickupInitialize(task *);
void EmeraldPickupCollect(task *);
void EmeraldPickupDraw(task *);
void EmeraldPickupDrawVariant(task *);
void EmeraldPickupDestroy(task *);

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

char eternal_engine_b_normal_text[] __attribute__((aligned(4))) = "B NORMAL";
char eternal_engine_c_normal_text[] __attribute__((aligned(4))) = "C NORMAL";
char eternal_engine_b_hidden_text[] __attribute__((aligned(4))) = "B HIDDEN";
char eternal_engine_c_hidden_text[] __attribute__((aligned(4))) = "C HIDDEN";
char eternal_engine_a_undergnd_text[] __attribute__((aligned(4))) = "A UNDERGND";
char eternal_engine_b_undergnd_text[] __attribute__((aligned(4))) = "B UNDERGND";
char eternal_engine_a_2_p_undgnd_text[] __attribute__((aligned(4))) = "A 2P UNDGND";
char eternal_engine_a_pathmove_text[] __attribute__((aligned(4))) = "A PATHMOVE";
char eternal_engine_a_1_p_te_ch_text[] __attribute__((aligned(4))) = "A 1P TeCH";
char eternal_engine_final_text[] __attribute__((aligned(4))) = "? FINAL";
char eternal_engine_inenemy_text[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, eternal_engine_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, eternal_engine_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, eternal_engine_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, eternal_engine_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, eternal_engine_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, eternal_engine_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, eternal_engine_a_2_p_undgnd_text, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, eternal_engine_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, eternal_engine_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, eternal_engine_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, eternal_engine_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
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
