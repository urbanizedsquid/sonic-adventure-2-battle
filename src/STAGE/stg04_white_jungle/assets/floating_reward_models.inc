#include "assets/stg04D/floating_reward_model.inc"

char white_jungle_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME white_jungle_floating_reward_model_texture_names[1] = {
#include "assets/stg04D/white_jungle_floating_reward_model_texture_names.inc"
    { white_jungle_floating_reward_model_texture_names_fields_0(white_jungle_sikake_01_128_label_7) },
};

NJS_TEXLIST FloatingRewardTextures = {
#include "assets/stg04D/FloatingRewardTextures.inc"
    FloatingRewardTextures_fields_0(white_jungle_floating_reward_model_texture_names)
};

Sint16 white_jungle_floating_reward_model_signed_halfwords[490] = {
ASSET_white_jungle_floating_reward_model_signed_halfwords
};

CnkNormalStream49 white_jungle_floating_reward_model_vertex_commands = {
ASSET_white_jungle_floating_reward_model_vertex_commands
};

NJS_CNK_MODEL FloatingRewardModel = {
#include "assets/stg04D/FloatingRewardModel.inc"
    FloatingRewardModel_fields_0((Sint32 *)&white_jungle_floating_reward_model_vertex_commands, white_jungle_floating_reward_model_signed_halfwords)
};
