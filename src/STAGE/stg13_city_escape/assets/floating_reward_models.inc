char city_escape_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME city_escape_floating_reward_models_texture_names[1] = {{city_escape_sikake_01_128_label_7, 0x0u, 0x0u}};

NJS_TEXLIST FloatingRewardTextures = {city_escape_floating_reward_models_texture_names, 1};

Sint16 city_escape_floating_reward_models_signed_halfwords[490] = {
ASSET_city_escape_floating_reward_models_signed_halfwords
};

CnkNormalStream49 city_escape_floating_reward_models_vertex_commands = {
ASSET_city_escape_floating_reward_models_vertex_commands
};

NJS_CNK_MODEL FloatingRewardModel = {
#include "assets/boss_bigbogyD/FloatingRewardModel.inc"
    FloatingRewardModel_fields_0((Sint32 *)&city_escape_floating_reward_models_vertex_commands, city_escape_floating_reward_models_signed_halfwords)
};

