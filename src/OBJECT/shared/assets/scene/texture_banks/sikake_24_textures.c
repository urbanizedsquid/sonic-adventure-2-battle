#include "assets/stg04D/sikake_24_textures.inc"

#include <src/OBJECT/shared/assets/scene/texture_banks/sikake_24_textures.inc>
#include <include/STAGE/stg17_mission_street/omochao_ribbon.h>
#include <common/model_render_info.h>

extern NJS_TEXLIST OmochaoFallbackTextureList;
extern NJS_TEXLIST stageSparkParticleTextureList;
#include <MAIN/particle_textures_api.h>

ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg04D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&shared_sikake_24_textures_texture_lists)
};

NJS_TEXLIST *white_jungle_sikake_24_textures_texture_lists[5] = {
#include "assets/stg04D/white_jungle_sikake_24_textures_texture_lists.inc"
    white_jungle_sikake_24_textures_texture_lists_fields_0(&OmochaoFallbackTextureList, &stageSparkParticleTextureList, &al_fast_animated_particle_textures, &shared_sikake_24_textures_texture_lists),
};

ModelRenderInfo omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg04D/omochao_fallback_dialogue_word_values.inc"
    { omochao_fallback_dialogue_word_values_fields_0(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_1(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_2(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_3(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_4(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_5(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_6(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_7(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_8(&OmochaoFallbackTextureList, NULL) },
};

s32 omochao_fallback_dialogue_signed_word_05 =
ASSET_omochao_fallback_dialogue_signed_word_05
;
s32 omochao_fallback_dialogue_signed_word_06 =
ASSET_omochao_fallback_dialogue_signed_word_06
;

char white_jungle_mhsys_text[] __attribute__((aligned(4))) = "mhsys";

s32 omochao_fallback_dialogue_signed_word_07[2] = {
ASSET_omochao_fallback_dialogue_signed_word_07
};
s32 omochao_fallback_dialogue_signed_word_08 =
ASSET_omochao_fallback_dialogue_signed_word_08
;
s32 omochao_fallback_dialogue_signed_word_09 =
ASSET_omochao_fallback_dialogue_signed_word_09
;
f32 omochao_fallback_dialogue_position_y_offset =
ASSET_omochao_fallback_dialogue_position_y_offset
;

u8 omochao_fallback_dialogue_characters[] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";

#include <src/OBJECT/shared/assets/terrain/collision/omochao_collision_settings.inc>
