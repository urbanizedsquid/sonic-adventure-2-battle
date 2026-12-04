/* The same proximity reward models use local names in Egg Golem's overlay. */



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

char egg_golem_eggman_itemp_10ring_label_2[13] __attribute__((aligned(32))) = "itemp_10ring";

char egg_golem_eggman_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

char egg_golem_eggman_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 egg_golem_eggman_ground_monitor_reward_models_resource_payload_1[60] = {
ASSET_shared_ground_monitor_reward_models_signed_halfwords
};

CnkNormalStream24 egg_golem_eggman_shared_ground_monitor_reward_models_vertex_commands = {
ASSET_shared_ground_monitor_reward_models_vertex_commands
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg00D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&egg_golem_eggman_shared_ground_monitor_reward_models_vertex_commands, egg_golem_eggman_ground_monitor_reward_models_resource_payload_1)
};

NJS_TEXNAME egg_golem_eggman_shared_ground_monitor_reward_models_texture_names_1[3] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_names_1.inc"
    { shared_ground_monitor_reward_models_texture_names_1_fields_0(egg_golem_eggman_itemp_10ring_label_2) },
    { shared_ground_monitor_reward_models_texture_names_1_fields_1(egg_golem_eggman_sikake_01_128_label_7) },
    { shared_ground_monitor_reward_models_texture_names_1_fields_2(egg_golem_eggman_sikake_04_64_label_5) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg00D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(egg_golem_eggman_shared_ground_monitor_reward_models_texture_names_1)
};

NJS_POINT3 egg_golem_eggman_shared_ground_monitor_reward_models_points_1[14] = {
ASSET_shared_ground_monitor_reward_models_points_1
};

NJS_VECTOR egg_golem_eggman_shared_ground_monitor_reward_models_vectors_1[14] = {
ASSET_shared_ground_monitor_reward_models_vectors_1
};

NJS_TEX egg_golem_eggman_shared_ground_monitor_reward_models_texcoords_1[50] = {
ASSET_shared_ground_monitor_reward_models_texcoords_1
};

GJS_ARRAY egg_golem_eggman_shared_ground_monitor_reward_models_vertex_arrays_1[4] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_vertex_arrays_1.inc"
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_0(egg_golem_eggman_shared_ground_monitor_reward_models_points_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_1(egg_golem_eggman_shared_ground_monitor_reward_models_vectors_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_2(egg_golem_eggman_shared_ground_monitor_reward_models_texcoords_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_eggman_shared_ground_monitor_reward_models_ginja_materials_1[10] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_1
};

GJS_MATERIAL egg_golem_eggman_ground_monitor_reward_models_resource_payload_2[1] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_1_group_2
};

Uint8 egg_golem_eggman_ground_monitor_reward_models_resource_payload_3[160] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D4AC0
};

Uint8 egg_golem_eggman_ground_monitor_reward_models_resource_payload_4[64] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D4B60
};

GJS_MESHSET egg_golem_eggman_shared_ground_monitor_reward_models_mesh_sets_1[2] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_mesh_sets_1.inc"
    { shared_ground_monitor_reward_models_mesh_sets_1_fields_0(egg_golem_eggman_shared_ground_monitor_reward_models_ginja_materials_1, egg_golem_eggman_ground_monitor_reward_models_resource_payload_3) },
    { shared_ground_monitor_reward_models_mesh_sets_1_fields_1(egg_golem_eggman_ground_monitor_reward_models_resource_payload_2, egg_golem_eggman_ground_monitor_reward_models_resource_payload_4) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg00D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(egg_golem_eggman_shared_ground_monitor_reward_models_vertex_arrays_1, NULL, egg_golem_eggman_shared_ground_monitor_reward_models_mesh_sets_1, NULL)
};

NJS_POINT3 egg_golem_eggman_shared_ground_monitor_reward_models_points_2[37] = {
ASSET_shared_ground_monitor_reward_models_points_2
};

NJS_VECTOR egg_golem_eggman_shared_ground_monitor_reward_models_vectors_2[37] = {
ASSET_shared_ground_monitor_reward_models_vectors_2
};

NJS_TEX egg_golem_eggman_shared_ground_monitor_reward_models_texcoords_2[90] = {
ASSET_shared_ground_monitor_reward_models_texcoords_2
};

GJS_ARRAY egg_golem_eggman_shared_ground_monitor_reward_models_vertex_arrays_2[4] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_vertex_arrays_2.inc"
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_0(egg_golem_eggman_shared_ground_monitor_reward_models_points_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_1(egg_golem_eggman_shared_ground_monitor_reward_models_vectors_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_2(egg_golem_eggman_shared_ground_monitor_reward_models_texcoords_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_eggman_shared_ground_monitor_reward_models_ginja_materials_2[10] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_2
};

GJS_MATERIAL egg_golem_eggman_ground_monitor_reward_models_resource_payload_5[1] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_2_group_2
};

Uint8 egg_golem_eggman_ground_monitor_reward_models_resource_payload_6[320] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D5160
};

Uint8 egg_golem_eggman_ground_monitor_reward_models_resource_payload_7[64] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D52A0
};

GJS_MESHSET egg_golem_eggman_shared_ground_monitor_reward_models_mesh_sets_2[2] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_mesh_sets_2.inc"
    { shared_ground_monitor_reward_models_mesh_sets_2_fields_0(egg_golem_eggman_shared_ground_monitor_reward_models_ginja_materials_2, egg_golem_eggman_ground_monitor_reward_models_resource_payload_6) },
    { shared_ground_monitor_reward_models_mesh_sets_2_fields_1(egg_golem_eggman_ground_monitor_reward_models_resource_payload_5, egg_golem_eggman_ground_monitor_reward_models_resource_payload_7) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg00D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(egg_golem_eggman_shared_ground_monitor_reward_models_vertex_arrays_2, NULL, egg_golem_eggman_shared_ground_monitor_reward_models_mesh_sets_2, NULL)
};

NJS_TEXNAME egg_golem_eggman_shared_ground_monitor_reward_models_texture_names_2[3] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_names_2.inc"
    { shared_ground_monitor_reward_models_texture_names_2_fields_0(egg_golem_eggman_itemp_10ring_label_2) },
    { shared_ground_monitor_reward_models_texture_names_2_fields_1(egg_golem_eggman_sikake_01_128_label_7) },
    { shared_ground_monitor_reward_models_texture_names_2_fields_2(egg_golem_eggman_sikake_04_64_label_5) },
};

NJS_TEXLIST egg_golem_eggman_shared_ground_monitor_reward_models_texture_lists = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_lists.inc"
    shared_ground_monitor_reward_models_texture_lists_fields_0(egg_golem_eggman_shared_ground_monitor_reward_models_texture_names_2)
};




#include "assets/Boss_GolemED/ground_monitor_reward_models.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST egg_golem_eggman_shared_ground_monitor_reward_models_texture_lists;
extern NJS_TEXLIST shared_snow_textures_texture_lists_2;
extern NJS_TEXLIST groundMonitorBombfireTextureList;

void GroundMonitorGrantSpecial(task *tp, s32 player);
void GroundMonitorGrantRing5(task *tp, s32 player);
void GroundMonitorGrantLife(task *tp, s32 player);
void GroundMonitorGrantRing10(task *tp, s32 player);
void GroundMonitorGrantRing20(task *tp, s32 player);
void GroundItemGrantBarrier(task *tp, s32 player);
void GroundItemGrantGrowth(task *tp, s32 player);
void GroundItemGrantMechHP12(task *tp, s32 player);
void GroundItemGrantThunderBarrier(task *tp, s32 player);
void GroundItemGrantNone(task *tp, s32 player);
void GroundItemGrantInvincibility(task *tp, s32 player);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *egg_golem_eggman_ground_monitor_runtime_data_texture_lists[6] = {
#include "assets/Boss_GolemED/egg_golem_eggman_ground_monitor_runtime_data_texture_lists.inc"
    egg_golem_eggman_ground_monitor_runtime_data_texture_lists_fields_0(&ProximityRewardTextures, &egg_golem_eggman_shared_ground_monitor_reward_models_texture_lists, &HUDItemIconTextures, &shared_snow_textures_texture_lists_2, &groundMonitorBombfireTextureList),
};

GroundMonitorAction GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundItemGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundItemGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundItemGrantInvincibility },
};
