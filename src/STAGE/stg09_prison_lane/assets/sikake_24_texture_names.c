#include "assets/stg09D/sikake_24_texture_names.inc"

/* Keep the stage-local texture resource symbols. */
#define shared_omochao_models_sikake_24_64_label prison_lane_sikake_24_64_label_2
#define shared_sikake_24_texture_names_texture_names_copy prison_lane_shared_sikake_24_texture_names_texture_names_copy
#define shared_sikake_24_texture_list prison_lane_sikake_24_texture_list
#include "src/OBJECT/shared/assets/scene/texture_banks/sikake_24_texture_names.inc"

#include <include/STAGE/stg17_mission_street/omochao_ribbon.h>
#include <common/model_render_info.h>

extern NJS_TEXLIST OmochaoFallbackTextureList;
extern NJS_TEXLIST prison_lane_kiran_texture_names_texture_list;
#include <MAIN/particle_textures_api.h>

ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg09D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&prison_lane_sikake_24_texture_list)
};

NJS_TEXLIST *prison_lane_sikake_24_texture_names_texture_lists[5] = {
#include "assets/stg09D/prison_lane_sikake_24_texture_names_texture_lists.inc"
    prison_lane_sikake_24_texture_names_texture_lists_fields_0(&OmochaoFallbackTextureList, &prison_lane_kiran_texture_names_texture_list, &al_fast_animated_particle_textures, &prison_lane_sikake_24_texture_list),
};

ModelRenderInfo omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg09D/omochao_fallback_dialogue_word_values.inc"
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
char prison_lane_mhsys_text[] = {
ASSET_prison_lane_mhsys_text
};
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

/* Original Omochao diagnostic text in Shift-JIS. */
u8 omochao_fallback_dialogue_characters[40] =
    "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133"
    "\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310"
    "\202\314\202\276\201\152";
