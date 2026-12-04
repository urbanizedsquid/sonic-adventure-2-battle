#include "assets/stg26D/omochao_models_part_02.inc"

#include "src/OBJECT/shared/assets/scene/prop_geometry/omochao_models.inc"

Float omochao_fallback_dialogue_follow_boost_acceleration_step =
ASSET_omochao_fallback_dialogue_follow_boost_acceleration_step
;
Float omochao_fallback_dialogue_follow_boost_progress_threshold =
ASSET_omochao_fallback_dialogue_follow_boost_progress_threshold
;
Float omochao_fallback_dialogue_follow_acceleration_damping =
ASSET_omochao_fallback_dialogue_follow_acceleration_damping
;
Sint32 omochao_fallback_dialogue_signed_word_01 =
ASSET_omochao_fallback_dialogue_signed_word_01
;
Sint32 omochao_fallback_dialogue_signed_word_02 =
ASSET_omochao_fallback_dialogue_signed_word_02
;
Sint32 omochao_fallback_dialogue_signed_word_03 =
ASSET_omochao_fallback_dialogue_signed_word_03
;
Sint32 omochao_fallback_dialogue_signed_word_04 =
ASSET_omochao_fallback_dialogue_signed_word_04
;
Float omochao_fallback_dialogue_scale_growth_step =
ASSET_omochao_fallback_dialogue_scale_growth_step
;
Float omochao_fallback_dialogue_scale_shrink_step =
ASSET_omochao_fallback_dialogue_scale_shrink_step
;
Float omochao_fallback_dialogue_animation_speed_step =
ASSET_omochao_fallback_dialogue_animation_speed_step
;
Float omochao_fallback_dialogue_animation_speed_scale =
ASSET_omochao_fallback_dialogue_animation_speed_scale
;

#include "src/OBJECT/shared/assets/scene/texture_banks/sikake_24_textures.inc"

#include <include/STAGE/stg17_mission_street/omochao_ribbon.h>

ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg26D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&shared_sikake_24_textures_texture_lists)
};

#include "assets/stg26D/omochao_models.inc"

#include "common/model_render_info.h"

extern NJS_TEXLIST OmochaoFallbackTextureList;
extern NJS_TEXLIST stageSparkParticleTextureList;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST shared_sikake_24_textures_texture_lists;

NJS_TEXLIST *egg_quarters_omochao_display_registry_texture_lists[5] = {
#include "assets/stg26D/egg_quarters_omochao_display_registry_texture_lists.inc"
    egg_quarters_omochao_display_registry_texture_lists_fields_0(&OmochaoFallbackTextureList, &stageSparkParticleTextureList, &al_fast_animated_particle_textures, &shared_sikake_24_textures_texture_lists),
};

ModelRenderInfo omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg26D/omochao_fallback_dialogue_word_values.inc"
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

char egg_quarters_mhsys_text[6] __attribute__((aligned(4))) = "mhsys";

Sint32 omochao_fallback_dialogue_signed_word_07[2] = {
ASSET_omochao_fallback_dialogue_signed_word_07
};
Sint32 omochao_fallback_dialogue_signed_word_08 =
ASSET_omochao_fallback_dialogue_signed_word_08
;
Sint32 omochao_fallback_dialogue_signed_word_09 =
ASSET_omochao_fallback_dialogue_signed_word_09
;
Float omochao_fallback_dialogue_position_y_offset =
ASSET_omochao_fallback_dialogue_position_y_offset
;

#include "src/OBJECT/shared/assets/stage/messages/omochao_dialogue.inc"
