#include "assets/stg55D/collectible_models.inc"

#include "src/STAGE/shared/assets/collectible_models.inc"

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST lost_colony_2p_spark_texture_list_texture_list;

NJS_TEXLIST *lost_colony_2p_collectible_models_texture_list_table[6] = {
#include "assets/stg55D/lost_colony_2p_collectible_models_texture_list_table.inc"
    lost_colony_2p_collectible_models_texture_list_table_fields_0(&shared_collectible_models_texture_lists_1, &shared_collectible_models_texture_lists_2, &shared_collectible_models_texture_lists_3, &RingGroupTextures, &lost_colony_2p_spark_texture_list_texture_list),
};

s32 emerald_path_count =
ASSET_emerald_path_count
;

#include "assets/stg55D/emerald_runtime_resou.inc"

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

char stg55_b_normal_name[] __attribute__((aligned(4))) = "B NORMAL";
char stg55_c_normal_name[] __attribute__((aligned(4))) = "C NORMAL";
char stg55_b_hidden_name[] __attribute__((aligned(4))) = "B HIDDEN";
char stg55_c_hidden_name[] __attribute__((aligned(4))) = "C HIDDEN";
char stg55_a_undergnd_name[] __attribute__((aligned(4))) = "A UNDERGND";
char stg55_b_undergnd_name[] __attribute__((aligned(4))) = "B UNDERGND";
char stg55_a_2_p_undgnd_name[] __attribute__((aligned(4))) = "A 2P UNDGND";
char stg55_a_pathmove_name[] __attribute__((aligned(4))) = "A PATHMOVE";
char stg55_a_1_p_te_ch_name[] __attribute__((aligned(4))) = "A 1P TeCH";
char LostColony2pEmeraldRuntimeCharacters_10[] __attribute__((aligned(4))) = "? FINAL";
char LostColony2pEmeraldRuntimeCharacters_11[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, stg55_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, stg55_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, stg55_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, stg55_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, stg55_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, stg55_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, stg55_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, stg55_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, stg55_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, LostColony2pEmeraldRuntimeCharacters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, LostColony2pEmeraldRuntimeCharacters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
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

#include "assets/stg55D/emerald_texture_name.inc"

char lost_colony_2p_goal_ring_sikake_14_32_texture_name[] = {
ASSET_lost_colony_2p_goal_ring_sikake_14_32_texture_name
};
