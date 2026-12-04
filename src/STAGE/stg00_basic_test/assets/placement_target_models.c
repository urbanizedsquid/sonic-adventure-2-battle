#include "assets/stg00D/placement_target_models.inc"

#include "src/OBJECT/shared/assets/terrain/placement/placement_target_chunk_models.inc"

#include <common/model_render_info.h>
#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *basic_test_placement_target_models_texture_lists[5] = {
#include "assets/stg00D/basic_test_placement_target_models_texture_lists.inc"
    basic_test_placement_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_texture_list),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg00D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_POINT3 PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};
f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;

char basic_test_sikake_09_32_label[13] __attribute__((aligned(8))) = "sikake_09_32";
NJS_TEXNAME basic_test_placement_target_models_texture_list_1_names[1] = {
#include "assets/stg00D/basic_test_placement_target_models_texture_list_1_names.inc"
    { basic_test_placement_target_models_texture_list_1_names_fields_0(basic_test_sikake_09_32_label) },
};
NJS_TEXLIST basic_test_placement_target_models_texture_list_1 = {
#include "assets/stg00D/basic_test_placement_target_models_texture_list_1.inc"
    basic_test_placement_target_models_texture_list_1_fields_0(basic_test_placement_target_models_texture_list_1_names)
};
NJS_TEXNAME basic_test_placement_target_models_texture_list_2_names[1] = {
#include "assets/stg00D/basic_test_placement_target_models_texture_list_2_names.inc"
    { basic_test_placement_target_models_texture_list_2_names_fields_0(basic_test_sikake_09_32_label) },
};
NJS_TEXLIST basic_test_placement_target_models_texture_list_2 = {
#include "assets/stg00D/basic_test_placement_target_models_texture_list_2.inc"
    basic_test_placement_target_models_texture_list_2_fields_0(basic_test_placement_target_models_texture_list_2_names)
};

#define shared_collectible_texture_model_texture_names basic_test_shared_collectible_texture_model_texture_names
#define green_forest_collectible_texture_model_texture_list basic_test_collectible_texture_model_texture_list
#define final_rush_emerald_chunk_model_polygon_stream basic_test_collectible_texture_model_chunk_models_polygon_list
#define shared_collectible_texture_model_vertex_commands basic_test_shared_collectible_texture_model_vertex_commands
#define emerald_chunk_model basic_test_collectible_texture_model_chunk_models
#define collectibleSikake0932TextureName basic_test_sikake_09_32_label

#include "src/OBJECT/shared/assets/collectible/rewards/collectible_texture_model.inc"

#include "assets/stg00D/emerald_models.inc"

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_models.inc"

extern NJS_TEXLIST basic_test_placement_target_models_texture_list_1;
extern NJS_TEXLIST basic_test_placement_target_models_texture_list_2;
extern NJS_TEXLIST basic_test_collectible_texture_model_texture_list;
extern NJS_TEXLIST shared_ring_textures_texture_lists;
extern NJS_TEXLIST basic_test_item_icon_textures_texture_list;

NJS_TEXLIST *basic_test_emerald_models_texture_lists[6] = {
#include "assets/stg00D/basic_test_emerald_models_texture_lists.inc"
    basic_test_emerald_models_texture_lists_fields_0(&basic_test_placement_target_models_texture_list_1, &basic_test_placement_target_models_texture_list_2, &basic_test_collectible_texture_model_texture_list, &shared_ring_textures_texture_lists, &basic_test_item_icon_textures_texture_list),
};
s32 basic_test_emerald_models_signed_words =
ASSET_basic_test_emerald_models_signed_words
;

#include "assets/stg00D/placement_target_models_collision.inc"

#define EmeraldStyle basic_test_emerald_dispatch_word_data
#define shared_emerald_dispatch_b_normal_text basic_test_b_normal_text
#define shared_emerald_dispatch_c_normal_text basic_test_c_normal_text
#define shared_emerald_dispatch_b_hidden_text basic_test_b_hidden_text
#define shared_emerald_dispatch_c_hidden_text basic_test_c_hidden_text
#define shared_emerald_dispatch_a_undergnd_text basic_test_a_undergnd_text
#define shared_emerald_dispatch_b_undergnd_text basic_test_b_undergnd_text
#define shared_emerald_dispatch_a_2_p_undgnd_text basic_test_a_2_p_undgnd_text
#define shared_emerald_dispatch_a_pathmove_text basic_test_a_pathmove_text
#define shared_emerald_dispatch_a_1_p_te_ch_text basic_test_a_1_p_te_ch_text
#define shared_emerald_dispatch_final_text basic_test_final_text
#define shared_emerald_dispatch_inenemy_text basic_test_inenemy_text
#define emerald_resource_descriptor basic_test_emerald_dispatch_emerald_behavior
#define emerald_unsigned_word basic_test_emerald_dispatch_unsigned_words
#define emerald_signed_word_02 basic_test_emerald_dispatch_signed_words
#define emerald_chunk_model_pointers basic_test_emerald_dispatch_chunk_model_table
#define emerald_chunk_model basic_test_collectible_texture_model_chunk_models
#define CollectiblePickupDisp EmeraldPlacementDispSort
#define CollectibleClearPickupWork EmeraldPlacementDestructor
#define shared_sikake_09_textures_texture_lists_1 basic_test_placement_target_models_texture_list_1
#define shared_sikake_09_textures_texture_lists_2 basic_test_placement_target_models_texture_list_2
#define green_forest_collectible_texture_model_texture_list basic_test_collectible_texture_model_texture_list
#define CollectiblePackedDebugDisp EmeraldUndergroundDebugDisp
#define CollectiblePackedDisp EmeraldUndergroundDispSort
#define CollectibleClearPackedWork EmeraldUndergroundDestructor
#define CollectibleClearPathPlacementWork EmeraldPathClearWork
#define CollectiblePathDisp EmeraldPathDispSort
#define EmeraldPickupDrawVariant EmeraldFinalPickupDispSort
#define EmeraldPickupInitialize EmeraldEnemyPickupInit
#define EmeraldPickupCollect EmeraldEnemyPickupExec
#define EmeraldPickupDraw EmeraldEnemyPickupDispSort
#define EmeraldPickupDestroy EmeraldEnemyPickupDestructor

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_dispatch.inc"

#include <samt/sonic/c_colli/ccl_info.h>

char basic_test_object_emerald_text[14] __attribute__((aligned(4))) = "ObjectEmerald";

char basic_test_emerald_get_sign_text[15] __attribute__((aligned(4))) = "EmeraldGetSign";

f32 basic_test_emerald_get_spark_velocity_spread =
ASSET_lbl_2_data_1CC24
;
f32 basic_test_emerald_get_spark_size =
ASSET_lbl_2_data_1CC28
;

CCL_INFO basic_test_emerald_dispatch_collision_shapes_1[1] = {
ASSET_basic_test_emerald_dispatch_collision_shapes_1
};

NJS_POINT3 basic_test_emerald_dispatch_points = {
ASSET_basic_test_emerald_dispatch_points
};

char basic_test_angle_y_text[11] __attribute__((aligned(4))) = "<- ANGLE Y";
char basic_test_angle_z_text[11] __attribute__((aligned(4))) = "<- ANGLE Z";
char basic_test_sclx_text[8] __attribute__((aligned(4))) = "<- SCLX";
char basic_test_sclz_text[8] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO basic_test_emerald_dispatch_collision_shapes_2[1] = {
ASSET_basic_test_emerald_dispatch_collision_shapes_2
};

char basic_test_pathid_text[15] __attribute__((aligned(4))) = "<- PATHID[   ]";
char basic_test_move_spd_1_text[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char basic_test_cen_5_3f_5_3f_5_3f_format[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

CCL_INFO basic_test_emerald_dispatch_collision_shapes_3 = {
ASSET_basic_test_emerald_dispatch_collision_shapes_3
};
