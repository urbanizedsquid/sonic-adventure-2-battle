#include "assets/stg16D/sikake_24_texture_names.inc"

/* Keep the stage-local texture resource symbols. */
#define shared_omochao_models_sikake_24_64_label wild_canyon_sikake_24_64_label
#define shared_sikake_24_texture_names_texture_names_copy wild_canyon_shared_sikake_24_texture_names_texture_names_copy
#define shared_sikake_24_texture_list wild_canyon_sikake_24_texture_list
#include "src/OBJECT/shared/assets/scene/texture_banks/sikake_24_texture_names.inc"

#include <include/STAGE/stg17_mission_street/omochao_ribbon.h>
#include <common/model_render_info.h>

extern NJS_TEXLIST wild_canyon_kiran_texture_names_texture_list;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST OmochaoFallbackTextureList;

ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg16D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&wild_canyon_sikake_24_texture_list)
};
NJS_TEXLIST *wild_canyon_sikake_24_texture_names_texture_lists[5] = {
#include "assets/stg16D/wild_canyon_sikake_24_texture_names_texture_lists.inc"
    wild_canyon_sikake_24_texture_names_texture_lists_fields_0(&OmochaoFallbackTextureList, &wild_canyon_kiran_texture_names_texture_list, &al_fast_animated_particle_textures, &wild_canyon_sikake_24_texture_list),
};
ModelRenderInfo omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg16D/omochao_fallback_dialogue_word_values.inc"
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
Sint32 omochao_fallback_dialogue_signed_word_05=-1;
Sint32 omochao_fallback_dialogue_signed_word_06=-1;
char wild_canyon_mhsys_text[6]= {
ASSET_wild_canyon_mhsys_text
};
Sint32 omochao_fallback_dialogue_signed_word_07[2]={
ASSET_omochao_fallback_dialogue_signed_word_07
};
Sint32 omochao_fallback_dialogue_signed_word_08=1;
Sint32 omochao_fallback_dialogue_signed_word_09=5;
Float omochao_fallback_dialogue_position_y_offset=
ASSET_omochao_fallback_dialogue_position_y_offset
;
/* Original Shift-JIS dialogue; ordinary string terminator and following float alignment supply the zero bytes. */
char omochao_fallback_dialogue_characters[39] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
