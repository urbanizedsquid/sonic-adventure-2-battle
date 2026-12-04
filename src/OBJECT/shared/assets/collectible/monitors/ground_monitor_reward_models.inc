#if defined(GROUND_MONITOR_REWARD_MODELS_VARIANT_STG19_SONIC_VS_SHADOW_1)
#include "src/STAGE/stg19_sonic_vs_shadow_1/assets/ground_monitor_reward_model_bindings.inc"
#endif

#if defined(GROUND_MONITOR_REWARD_MODELS_SAND_OCEAN_2P)
#include "src/STAGE/stg45_sand_ocean_2p/assets/ground_monitor_reward_models_stage_resources.inc"
#endif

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

char shared_ground_monitor_reward_models_itemp_10ring_text[13] __attribute__((aligned(32))) = "itemp_10ring";

char shared_ground_monitor_reward_models_sikake_01_128_text[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_ground_monitor_reward_models_sikake_04_64_text[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 shared_ground_monitor_reward_models_signed_halfwords[60] = {
ASSET_shared_ground_monitor_reward_models_signed_halfwords
};

CnkNormalStream24 shared_ground_monitor_reward_models_vertex_commands = {
ASSET_shared_ground_monitor_reward_models_vertex_commands
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg00D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&shared_ground_monitor_reward_models_vertex_commands, shared_ground_monitor_reward_models_signed_halfwords)
};

NJS_TEXNAME shared_ground_monitor_reward_models_texture_names_1[3] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_names_1.inc"
    { shared_ground_monitor_reward_models_texture_names_1_fields_0(shared_ground_monitor_reward_models_itemp_10ring_text) },
    { shared_ground_monitor_reward_models_texture_names_1_fields_1(shared_ground_monitor_reward_models_sikake_01_128_text) },
    { shared_ground_monitor_reward_models_texture_names_1_fields_2(shared_ground_monitor_reward_models_sikake_04_64_text) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg00D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(shared_ground_monitor_reward_models_texture_names_1)
};

NJS_POINT3 shared_ground_monitor_reward_models_points_1[14] = {
ASSET_shared_ground_monitor_reward_models_points_1
};

NJS_VECTOR shared_ground_monitor_reward_models_vectors_1[14] = {
ASSET_shared_ground_monitor_reward_models_vectors_1
};

NJS_TEX shared_ground_monitor_reward_models_texcoords_1[50] = {
ASSET_shared_ground_monitor_reward_models_texcoords_1
};

GJS_ARRAY shared_ground_monitor_reward_models_vertex_arrays_1[4] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_vertex_arrays_1.inc"
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_0(shared_ground_monitor_reward_models_points_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_1(shared_ground_monitor_reward_models_vectors_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_2(shared_ground_monitor_reward_models_texcoords_1) },
    { shared_ground_monitor_reward_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ground_monitor_reward_models_ginja_materials_1[10] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_1
};

GJS_MATERIAL shared_ground_monitor_reward_models_ginja_materials_1_group_2[1] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_1_group_2
};

Uint8 shared_ground_monitor_reward_mesh_set_1_01_display_list[160] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D4AC0
};

Uint8 shared_ground_monitor_reward_mesh_set_1_02_display_list[64] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D4B60
};

GJS_MESHSET shared_ground_monitor_reward_models_mesh_sets_1[2] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_mesh_sets_1.inc"
    { shared_ground_monitor_reward_models_mesh_sets_1_fields_0(shared_ground_monitor_reward_models_ginja_materials_1, shared_ground_monitor_reward_mesh_set_1_01_display_list) },
    { shared_ground_monitor_reward_models_mesh_sets_1_fields_1(shared_ground_monitor_reward_models_ginja_materials_1_group_2, shared_ground_monitor_reward_mesh_set_1_02_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg00D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(shared_ground_monitor_reward_models_vertex_arrays_1, NULL, shared_ground_monitor_reward_models_mesh_sets_1, NULL)
};

NJS_POINT3 shared_ground_monitor_reward_models_points_2[37] = {
ASSET_shared_ground_monitor_reward_models_points_2
};

NJS_VECTOR shared_ground_monitor_reward_models_vectors_2[37] = {
ASSET_shared_ground_monitor_reward_models_vectors_2
};

NJS_TEX shared_ground_monitor_reward_models_texcoords_2[90] = {
ASSET_shared_ground_monitor_reward_models_texcoords_2
};

GJS_ARRAY shared_ground_monitor_reward_models_vertex_arrays_2[4] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_vertex_arrays_2.inc"
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_0(shared_ground_monitor_reward_models_points_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_1(shared_ground_monitor_reward_models_vectors_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_2(shared_ground_monitor_reward_models_texcoords_2) },
    { shared_ground_monitor_reward_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ground_monitor_reward_models_ginja_materials_2[10] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_2
};

GJS_MATERIAL shared_ground_monitor_reward_models_ginja_materials_2_group_2[1] = {
ASSET_shared_ground_monitor_reward_models_ginja_materials_2_group_2
};

Uint8 shared_ground_monitor_reward_mesh_set_2_01_display_list[320] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D5160
};

Uint8 shared_ground_monitor_reward_mesh_set_2_02_display_list[64] __attribute__((aligned(32))) = {
ASSET_lbl_14_data_D52A0
};

GJS_MESHSET shared_ground_monitor_reward_models_mesh_sets_2[2] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_mesh_sets_2.inc"
    { shared_ground_monitor_reward_models_mesh_sets_2_fields_0(shared_ground_monitor_reward_models_ginja_materials_2, shared_ground_monitor_reward_mesh_set_2_01_display_list) },
    { shared_ground_monitor_reward_models_mesh_sets_2_fields_1(shared_ground_monitor_reward_models_ginja_materials_2_group_2, shared_ground_monitor_reward_mesh_set_2_02_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg00D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(shared_ground_monitor_reward_models_vertex_arrays_2, NULL, shared_ground_monitor_reward_models_mesh_sets_2, NULL)
};

NJS_TEXNAME shared_ground_monitor_reward_models_texture_names_2[3] = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_names_2.inc"
    { shared_ground_monitor_reward_models_texture_names_2_fields_0(shared_ground_monitor_reward_models_itemp_10ring_text) },
    { shared_ground_monitor_reward_models_texture_names_2_fields_1(shared_ground_monitor_reward_models_sikake_01_128_text) },
    { shared_ground_monitor_reward_models_texture_names_2_fields_2(shared_ground_monitor_reward_models_sikake_04_64_text) },
};

NJS_TEXLIST shared_ground_monitor_reward_models_texture_lists = {
#include "assets/stg00D/shared_ground_monitor_reward_models_texture_lists.inc"
    shared_ground_monitor_reward_models_texture_lists_fields_0(shared_ground_monitor_reward_models_texture_names_2)
};

#if defined(GROUND_MONITOR_REWARD_MODELS_SAND_OCEAN_2P)
#define GROUND_MONITOR_REWARD_MODELS_BOUND_RUNTIME
#include "src/STAGE/stg45_sand_ocean_2p/assets/ground_monitor_reward_models_stage_resources.inc"
#undef GROUND_MONITOR_REWARD_MODELS_BOUND_RUNTIME
#endif

#if defined(GROUND_MONITOR_REWARD_MODELS_VARIANT_STG19_SONIC_VS_SHADOW_1)
#include "src/STAGE/stg19_sonic_vs_shadow_1/assets/ground_monitor_reward_models.inc"
#endif
