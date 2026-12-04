char sand_ocean_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME sand_ocean_floating_reward_model_texture_names[1] = {{sand_ocean_sikake_01_128_label_6, 0x0u, 0x0u}};

NJS_TEXLIST FloatingRewardTextures = {sand_ocean_floating_reward_model_texture_names, 1};

Sint16 sand_ocean_floating_reward_model_signed_halfwords[490] = {
ASSET_sand_ocean_floating_reward_model_signed_halfwords
};

CnkNormalStream49 sand_ocean_floating_reward_model_vertex_commands = {
ASSET_sand_ocean_floating_reward_model_vertex_commands
};

NJS_CNK_MODEL FloatingRewardModel = {
#include "assets/boss_bigbogyD/FloatingRewardModel.inc"
    FloatingRewardModel_fields_0((Sint32 *)&sand_ocean_floating_reward_model_vertex_commands, sand_ocean_floating_reward_model_signed_halfwords)
};

