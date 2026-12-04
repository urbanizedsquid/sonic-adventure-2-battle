#include "assets/boss_hotshotD/proximity_reward_base_textures_and_parts_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

char hot_shot_itemp_10ring_label_1[13] __attribute__((aligned(32))) = "itemp_10ring";

char hot_shot_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char hot_shot_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 hot_shot_proximity_reward_base_textures_and_parts_signed_halfwords[60] = {
ASSET_hot_shot_proximity_reward_base_textures_and_parts_signed_halfwords
};

CnkNormalStream24 hot_shot_proximity_reward_base_textures_and_parts_vertex_commands = {
ASSET_hot_shot_proximity_reward_base_textures_and_parts_vertex_commands
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/boss_hotshotD/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&hot_shot_proximity_reward_base_textures_and_parts_vertex_commands, hot_shot_proximity_reward_base_textures_and_parts_signed_halfwords)
};

NJS_TEXNAME hot_shot_proximity_reward_base_textures_and_parts_texture_names[3] = {
    { hot_shot_itemp_10ring_label_1, 0x00000000u, 0x00000000u },
    { hot_shot_sikake_01_128_label_1, 0x00000000u, 0x00000000u },
    { hot_shot_sikake_04_64_label_1, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST ProximityRewardTextures[1] = {
#include "assets/boss_hotshotD/ProximityRewardTextures.inc"
    { ProximityRewardTextures_fields_0(hot_shot_proximity_reward_base_textures_and_parts_texture_names) },
};

NJS_POINT3 hot_shot_proximity_reward_base_array_bindings_vertex_arrays_1_components[14] = {
ASSET_hot_shot_proximity_reward_base_array_bindings_vertex_arrays_1_components
};

NJS_VECTOR hot_shot_proximity_reward_base_array_bindings_vertex_arrays_2_components[14] = {
ASSET_hot_shot_proximity_reward_base_array_bindings_vertex_arrays_2_components
};

NJS_TEX hot_shot_proximity_reward_base_array_bindings_vertex_arrays_3_components[50] = {
ASSET_hot_shot_proximity_reward_base_array_bindings_vertex_arrays_3_components
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

extern NJS_POINT3 hot_shot_proximity_reward_base_array_bindings_vertex_arrays_1_components[14];
extern NJS_VECTOR hot_shot_proximity_reward_base_array_bindings_vertex_arrays_2_components[14];
extern NJS_TEX hot_shot_proximity_reward_base_array_bindings_vertex_arrays_3_components[50];

GJS_ARRAY hot_shot_proximity_reward_base_array_bindings_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_proximity_reward_base_array_bindings_vertex_arrays.inc"
    { hot_shot_proximity_reward_base_array_bindings_vertex_arrays_fields_0(hot_shot_proximity_reward_base_array_bindings_vertex_arrays_1_components) },
    { hot_shot_proximity_reward_base_array_bindings_vertex_arrays_fields_1(hot_shot_proximity_reward_base_array_bindings_vertex_arrays_2_components) },
    { hot_shot_proximity_reward_base_array_bindings_vertex_arrays_fields_2(hot_shot_proximity_reward_base_array_bindings_vertex_arrays_3_components) },
    { hot_shot_proximity_reward_base_array_bindings_vertex_arrays_fields_3(NULL) },
};

#include "assets/boss_hotshotD/proximity_reward_base_textures_and_parts.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"

GJS_MATERIAL hot_shot_proximity_reward_materials_geometry_materials_1[10] = {
ASSET_hot_shot_proximity_reward_materials_geometry_materials_1
};

GJS_MATERIAL hot_shot_proximity_reward_materials_geometry_materials_2[1] = {
ASSET_hot_shot_proximity_reward_materials_geometry_materials_2
};
