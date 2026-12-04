#include "assets/stg00D/ground_monitor_reward_models.inc"
#include "assets/stg05D/ground_monitor_reward_models.inc"
#include "assets/stg14D/ground_monitor_reward_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalStream24, 0x24C);
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MODEL, 36);

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

char eggman_tails_2_itemp_10ring_label_2[13] __attribute__((aligned(32))) = "itemp_10ring";

char eggman_tails_2_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_2_sikake_04_64_label_4[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 eggman_tails_2_ground_monitor_reward_models_resource_payload_1[60] = {
ASSET_shared_ground_monitor_reward_models_signed_halfwords
};

CnkNormalStream24 eggman_tails_2_shared_ground_monitor_reward_models_vertex_commands = {
ASSET_shared_ground_monitor_reward_models_vertex_commands
};

NJS_CNK_MODEL eggman_tails_2_proximity_reward_model = {
#include "assets/stg00D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&eggman_tails_2_shared_ground_monitor_reward_models_vertex_commands, eggman_tails_2_ground_monitor_reward_models_resource_payload_1)
};

NJS_TEXNAME eggman_tails_2_shared_ground_monitor_reward_models_texture_names_1[3] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_names_1.inc"
    { shared_ground_monitor_reward_models_texture_names_1_fields_0(eggman_tails_2_itemp_10ring_label_2) },
    { shared_ground_monitor_reward_models_texture_names_1_fields_1(eggman_tails_2_sikake_01_128_label_5) },
    { shared_ground_monitor_reward_models_texture_names_1_fields_2(eggman_tails_2_sikake_04_64_label_4) },
};

NJS_TEXLIST eggman_tails_2_knuckles_vs_rouge_rotating_ginja_models_texture_list_01 = {
#include "assets/stg00D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(eggman_tails_2_shared_ground_monitor_reward_models_texture_names_1)
};

NJS_POINT3 eggman_tails_2_shared_ground_monitor_reward_models_points_1[14] = {
ASSET_shared_ground_monitor_reward_models_points_1
};

NJS_VECTOR eggman_tails_2_shared_ground_monitor_reward_models_vectors_1[14] = {
ASSET_shared_ground_monitor_reward_models_vectors_1
};

NJS_TEX eggman_tails_2_shared_ground_monitor_reward_models_texcoords_1[50] = {
ASSET_shared_ground_monitor_reward_models_texcoords_1
};

GJS_ARRAY eggman_tails_2_shared_ground_monitor_reward_models_vertex_arrays_1[4] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_vertex_arrays_1.inc"
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_0(eggman_tails_2_shared_ground_monitor_reward_models_points_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_1(eggman_tails_2_shared_ground_monitor_reward_models_vectors_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_2(eggman_tails_2_shared_ground_monitor_reward_models_texcoords_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL eggman_tails_2_shared_ground_monitor_reward_models_ginja_materials_1[10] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_1
};

GJS_MATERIAL eggman_tails_2_ground_monitor_reward_models_resource_payload_2[1] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_1_group_2
};

Uint8 eggman_tails_2_ground_monitor_reward_models_resource_payload_3[160] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D4AC0
};

Uint8 eggman_tails_2_ground_monitor_reward_models_resource_payload_4[64] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D4B60
};

GJS_MESHSET eggman_tails_2_shared_ground_monitor_reward_models_mesh_sets_1[2] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_mesh_sets_1.inc"
    { shared_ground_monitor_reward_models_mesh_sets_1_fields_0(eggman_tails_2_shared_ground_monitor_reward_models_ginja_materials_1, eggman_tails_2_ground_monitor_reward_models_resource_payload_3) },
    { shared_ground_monitor_reward_models_mesh_sets_1_fields_1(eggman_tails_2_ground_monitor_reward_models_resource_payload_2, eggman_tails_2_ground_monitor_reward_models_resource_payload_4) },
};

GJS_MODEL eggman_tails_2_proximity_reward_base_model = {
#include "assets/stg00D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(eggman_tails_2_shared_ground_monitor_reward_models_vertex_arrays_1, NULL, eggman_tails_2_shared_ground_monitor_reward_models_mesh_sets_1, NULL)
};

NJS_POINT3 eggman_tails_2_shared_ground_monitor_reward_models_points_2[37] = {
ASSET_shared_ground_monitor_reward_models_points_2
};

NJS_VECTOR eggman_tails_2_shared_ground_monitor_reward_models_vectors_2[37] = {
ASSET_shared_ground_monitor_reward_models_vectors_2
};

NJS_TEX eggman_tails_2_shared_ground_monitor_reward_models_texcoords_2[90] = {
ASSET_shared_ground_monitor_reward_models_texcoords_2
};

GJS_ARRAY eggman_tails_2_shared_ground_monitor_reward_models_vertex_arrays_2[4] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_vertex_arrays_2.inc"
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_0(eggman_tails_2_shared_ground_monitor_reward_models_points_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_1(eggman_tails_2_shared_ground_monitor_reward_models_vectors_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_2(eggman_tails_2_shared_ground_monitor_reward_models_texcoords_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL eggman_tails_2_shared_ground_monitor_reward_models_ginja_materials_2[10] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_2
};

GJS_MATERIAL eggman_tails_2_ground_monitor_reward_models_resource_payload_5[1] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_2_group_2
};

Uint8 eggman_tails_2_ground_monitor_reward_models_resource_payload_6[320] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D5160
};

Uint8 eggman_tails_2_ground_monitor_reward_models_resource_payload_7[64] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D52A0
};

GJS_MESHSET eggman_tails_2_shared_ground_monitor_reward_models_mesh_sets_2[2] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_mesh_sets_2.inc"
    { shared_ground_monitor_reward_models_mesh_sets_2_fields_0(eggman_tails_2_shared_ground_monitor_reward_models_ginja_materials_2, eggman_tails_2_ground_monitor_reward_models_resource_payload_6) },
    { shared_ground_monitor_reward_models_mesh_sets_2_fields_1(eggman_tails_2_ground_monitor_reward_models_resource_payload_5, eggman_tails_2_ground_monitor_reward_models_resource_payload_7) },
};

GJS_MODEL eggman_tails_2_proximity_reward_cover_model = {
#include "assets/stg00D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(eggman_tails_2_shared_ground_monitor_reward_models_vertex_arrays_2, NULL, eggman_tails_2_shared_ground_monitor_reward_models_mesh_sets_2, NULL)
};

NJS_TEXNAME eggman_tails_2_shared_ground_monitor_reward_models_texture_names_2[3] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_names_2.inc"
    { shared_ground_monitor_reward_models_texture_names_2_fields_0(eggman_tails_2_itemp_10ring_label_2) },
    { shared_ground_monitor_reward_models_texture_names_2_fields_1(eggman_tails_2_sikake_01_128_label_5) },
    { shared_ground_monitor_reward_models_texture_names_2_fields_2(eggman_tails_2_sikake_04_64_label_4) },
};

NJS_TEXLIST eggman_tails_2_ground_monitor_reward_models_resource_payload_8 = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_lists.inc"
    shared_ground_monitor_reward_models_texture_lists_fields_0(eggman_tails_2_shared_ground_monitor_reward_models_texture_names_2)
};

/* Eggman vs. Tails 2 uses these stage-local monitor bindings. */
#include "assets/boss_fdogD/ground_monitor_runtime_data.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST eggman_tails_2_ground_monitor_reward_models_resource_payload_8;
extern NJS_TEXLIST eggman_tails_2_drift_particle_texture_bindings_texture_list_2;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

void ItemMonitorGiveSpecial(task *tp, s32 player);
void ItemMonitorGiveFiveRings(task *tp, s32 player);
void ItemMonitorGiveLife(task *tp, s32 player);
void ItemMonitorGiveTenRings(task *tp, s32 player);
void ItemMonitorGiveTwentyRings(task *tp, s32 player);
void ItemMonitorGiveBarrier(task *tp, s32 player);
void ItemMonitorGiveGrowth(task *tp, s32 player);
void ItemMonitorGiveMechHealth(task *tp, s32 player);
void ItemMonitorGiveThunderBarrier(task *tp, s32 player);
void ItemMonitorGiveNothing(task *tp, s32 player);
void ItemMonitorGiveInvincibility(task *tp, s32 player);

CCL_INFO eggman_tails_2_ground_monitor_active_collision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO eggman_tails_2_ground_monitor_broken_collision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *eggman_tails_2_ground_monitor_runtime_data_texture_lists[6] = {
#include "assets/boss_fdogD/flying_dog_ground_monitor_runtime_data_texture_lists.inc"
    flying_dog_ground_monitor_runtime_data_texture_lists_fields_0(&eggman_tails_2_knuckles_vs_rouge_rotating_ginja_models_texture_list_01, &eggman_tails_2_ground_monitor_reward_models_resource_payload_8, &HUDItemIconTextures, &eggman_tails_2_drift_particle_texture_bindings_texture_list_2, &shared_bombfire_model_texture_list),
};

GroundMonitorAction eggman_tails_2_ground_monitor_actions[11] = {
    { 8, ItemMonitorGiveSpecial },
    { 2, ItemMonitorGiveFiveRings },
    { 10, ItemMonitorGiveLife },
    { 0, ItemMonitorGiveTenRings },
    { 1, ItemMonitorGiveTwentyRings },
    { 3, ItemMonitorGiveBarrier },
    { 4, ItemMonitorGiveGrowth },
    { 5, ItemMonitorGiveMechHealth },
    { 6, ItemMonitorGiveThunderBarrier },
    { 7, ItemMonitorGiveNothing },
    { 9, ItemMonitorGiveInvincibility },
};
