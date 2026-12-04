/* Bind the shared resource definitions to the Stage58 symbols. */
#define shared_sikake_09_chunk_models_sikake_09_32_texture_name stg58_sikake_09_32_name
#define shared_sikake_09_chunk_models_texture_names_1 iron_gate_2p_sikake_09_chunk_models_texture_names_1
#define shared_sikake_09_chunk_models_texture_lists_1 iron_gate_2p_emerald_style_and_dispatch_texture_list_01
#define shared_sikake_09_chunk_models_texture_names_2 iron_gate_2p_sikake_09_chunk_models_texture_names_2
#define shared_sikake_09_chunk_models_texture_lists_2 iron_gate_2p_emerald_style_and_dispatch_texture_list_02
#define shared_sikake_09_chunk_models_texture_names_3 iron_gate_2p_sikake_09_chunk_models_texture_names_3
#define shared_sikake_09_chunk_models_texture_lists_3 iron_gate_2p_emerald_style_and_dispatch_texture_list_03
#define shared_sikake_09_chunk_models_signed_halfwords_1 iron_gate_2p_emerald_chunk_model_polygon_stream
#define shared_sikake_09_chunk_models_cnk_normal_stream44_records iron_gate_2p_emerald_chunk_model_vertex_stream
#define emerald_paths_chunk_model emerald_chunk_model
#define shared_sikake_09_chunk_models_signed_halfwords_2 iron_gate_2p_emerald_style_and_dispatch_model_01_polygon_stream
#define shared_sikake_09_chunk_models_cnk_diffuse_stream18_records iron_gate_2p_emerald_style_and_dispatch_model_01_vertex_stream
#define shared_sikake_09_chunk_models_chunk_models_1 iron_gate_2p_emerald_style_and_dispatch_model_01
#define shared_sikake_09_chunk_models_signed_halfwords_3 iron_gate_2p_emerald_style_and_dispatch_model_02_polygon_stream
#define shared_sikake_09_chunk_models_cnk_diffuse_stream21_records iron_gate_2p_emerald_style_and_dispatch_model_02_vertex_stream
#define shared_sikake_09_chunk_models_chunk_models_2 iron_gate_2p_emerald_style_and_dispatch_model_02
#define shared_sikake_09_chunk_models_signed_halfwords_4 iron_gate_2p_emerald_style_and_dispatch_model_03_polygon_stream
#define shared_sikake_09_chunk_models_cnk_diffuse_stream17_records iron_gate_2p_emerald_style_and_dispatch_model_03_vertex_stream
#define shared_sikake_09_chunk_models_chunk_models_3 iron_gate_2p_emerald_style_and_dispatch_model_03
#define MeteorHerdSikake09ChunkModelsTextureListPointers stg58_iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_01
#define emerald_paths_signed_word_01 emerald_path_count
#define stageSparkParticleTextureList aquatic_mine_kiran_textures_texture_lists
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_09_chunk_models.inc"

#include "assets/stg58D/sikake_09_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/emerald.h"

extern NJS_TEXLIST iron_gate_2p_emerald_style_and_dispatch_texture_list_01;
extern NJS_TEXLIST iron_gate_2p_emerald_style_and_dispatch_texture_list_02;
extern NJS_TEXLIST iron_gate_2p_emerald_style_and_dispatch_texture_list_03;

extern NJS_CNK_MODEL iron_gate_2p_emerald_style_and_dispatch_model_01;
extern NJS_CNK_MODEL iron_gate_2p_emerald_style_and_dispatch_model_02;
extern NJS_CNK_MODEL iron_gate_2p_emerald_style_and_dispatch_model_03;

EmeraldRenderStyle EmeraldStyle = {
    1, { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0 },
    { &iron_gate_2p_emerald_style_and_dispatch_texture_list_01, &iron_gate_2p_emerald_style_and_dispatch_texture_list_02, &iron_gate_2p_emerald_style_and_dispatch_texture_list_03 },
    768, 0.0f, 0,
};

char stg58_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";
char stg58_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";
char stg58_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";
char stg58_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";
char stg58_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";
char stg58_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";
char stg58_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";
char stg58_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";
char stg58_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";
char iron_gate_2p_emerald_style_and_dispatch_characters_10[8] __attribute__((aligned(4))) = "? FINAL";
char iron_gate_2p_emerald_style_and_dispatch_characters_11[10] __attribute__((aligned(4))) = "? INENEMY";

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
    { 0, stg58_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, stg58_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, stg58_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, stg58_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, stg58_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, stg58_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, stg58_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, stg58_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, stg58_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, iron_gate_2p_emerald_style_and_dispatch_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, iron_gate_2p_emerald_style_and_dispatch_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

Sint32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;
Sint32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &iron_gate_2p_emerald_style_and_dispatch_model_01, &iron_gate_2p_emerald_style_and_dispatch_model_02, &iron_gate_2p_emerald_style_and_dispatch_model_03 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};
