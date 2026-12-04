#include "assets/stg11D/actor_clip_texture_tables.inc"

/* Keep the Stage11 bindings for the shared provider. */
#define shared_sikake_24_texture_list shared_sikake24_texture_texture_list
#define stageSparkParticleTextureList iron_gate_kiran_textures_texture_lists
#include "src/STAGE/shared/assets/scene/texture_banks/actor_clip_texture_tables.inc"

s32 omochao_fallback_dialogue_signed_word_05 =
ASSET_omochao_fallback_dialogue_signed_word_05
;
s32 omochao_fallback_dialogue_signed_word_06 =
ASSET_omochao_fallback_dialogue_signed_word_06
;
char iron_gate_mhsys_text[6] __attribute__((aligned(4))) = "mhsys";
s32 omochao_fallback_dialogue_signed_word_07[2] = {
ASSET_omochao_fallback_dialogue_signed_word_07
};
s32 omochao_fallback_dialogue_signed_word_08 =
ASSET_omochao_fallback_dialogue_signed_word_08
;

#include "src/OBJECT/shared/assets/mechanisms/props/omochao_dialogue_signed_word.inc"
