#include "assets/stg30D/emerald_models.inc"

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/emerald.h"

extern NJS_TEXLIST shared_sikake_09_textures_texture_lists_1;
extern NJS_TEXLIST shared_sikake_09_textures_texture_lists_2;
extern NJS_TEXLIST final_rush_collectible_texture_model_texture_list;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST stageSparkParticleTextureList;

extern NJS_CNK_MODEL emerald_chunk_model;

extern NJS_TEXLIST shared_sikake_09_textures_texture_lists_1;
extern NJS_TEXLIST shared_sikake_09_textures_texture_lists_2;
extern NJS_TEXLIST final_rush_collectible_texture_model_texture_list;





NJS_TEXLIST *FinalRushEmeraldModelsTextureListPointers[6] = {
#include "assets/stg30D/FinalRushEmeraldModelsTextureListPointers.inc"
    FinalRushEmeraldModelsTextureListPointers_fields_0(&shared_sikake_09_textures_texture_lists_1, &shared_sikake_09_textures_texture_lists_2, &final_rush_collectible_texture_model_texture_list, &RingGroupTextures, &stageSparkParticleTextureList),
};

Sint32 emerald_path_count =
ASSET_emerald_path_count
;

EmeraldRenderStyle EmeraldStyle = {
    1, { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0 },
    { &shared_sikake_09_textures_texture_lists_1, &shared_sikake_09_textures_texture_lists_2, &final_rush_collectible_texture_model_texture_list },
    768, 0.0f, 0,
};

char stg30_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";
char stg30_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";
char stg30_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";
char stg30_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";
char stg30_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";
char stg30_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";
char stg30_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";
char stg30_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";
char stg30_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";
char FinalRushEmeraldModelsCharacters_10[8] __attribute__((aligned(4))) = "? FINAL";
char FinalRushEmeraldModelsCharacters_11[10] __attribute__((aligned(4))) = "? INENEMY";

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
    { 0, stg30_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, stg30_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, stg30_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, stg30_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, stg30_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, stg30_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, stg30_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, stg30_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, stg30_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, FinalRushEmeraldModelsCharacters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, FinalRushEmeraldModelsCharacters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

Sint32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;
Sint32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &emerald_directional_tint_model_0, &emerald_directional_tint_model_1, &emerald_directional_tint_model_2 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};
