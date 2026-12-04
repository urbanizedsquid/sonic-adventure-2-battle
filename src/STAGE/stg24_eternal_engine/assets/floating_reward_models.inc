char eternal_engine_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME eternal_engine_floating_reward_model_texture_names[1] = {{eternal_engine_sikake_01_128_label_7, 0x0u, 0x0u}};

NJS_TEXLIST FloatingRewardTextures = {eternal_engine_floating_reward_model_texture_names, 1};

Sint16 eternal_engine_floating_reward_model_signed_halfwords[490] = {
ASSET_eternal_engine_floating_reward_model_signed_halfwords
};

CnkNormalStream49 eternal_engine_floating_reward_model_vertex_commands = {
ASSET_eternal_engine_floating_reward_model_vertex_commands
};

NJS_CNK_MODEL FloatingRewardModel = {
#include "assets/boss_bigbogyD/FloatingRewardModel.inc"
    FloatingRewardModel_fields_0((Sint32 *)&eternal_engine_floating_reward_model_vertex_commands, eternal_engine_floating_reward_model_signed_halfwords)
};

