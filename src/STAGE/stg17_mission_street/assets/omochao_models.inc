#include "assets/stg17D/omochao_models.inc"

#include <common/model_render_info.h>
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

#include "samt/sonic/c_colli/ccl_info.h"
/* Original mutable ribbon parameters; the texture-list member is identified by its relocation. */
#include <include/STAGE/stg17_mission_street/omochao_ribbon.h>
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
extern NJS_TEXLIST mission_street_item_icon_textures_texture_list;
#include <MAIN/particle_textures_api.h>
char mission_street_sikake_24_64_label_2[13] __attribute__((aligned(4))) = "sikake_24_64";
NJS_TEXNAME mission_street_omochao_models_texture_list_names[1] = {
#include "assets/stg17D/mission_street_omochao_models_texture_list_names.inc"
    { mission_street_omochao_models_texture_list_names_fields_0(mission_street_sikake_24_64_label_2) },
};
NJS_TEXLIST mission_street_omochao_models_texture_list = {
#include "assets/stg17D/mission_street_omochao_models_texture_list.inc"
    mission_street_omochao_models_texture_list_fields_0(mission_street_omochao_models_texture_list_names)
};
ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg17D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&mission_street_omochao_models_texture_list)
};
NJS_TEXLIST *mission_street_omochao_models_texture_lists[5] = {
#include "assets/stg17D/mission_street_omochao_models_texture_lists.inc"
    mission_street_omochao_models_texture_lists_fields_0(&OmochaoFallbackTextureList, &mission_street_item_icon_textures_texture_list, &al_fast_animated_particle_textures, &mission_street_omochao_models_texture_list),
};
ModelRenderInfo omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg17D/omochao_fallback_dialogue_word_values.inc"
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
char mission_street_mhsys_text[6] __attribute__((aligned(4)))="mhsys";
Sint32 omochao_fallback_dialogue_signed_word_07[2]={
ASSET_omochao_fallback_dialogue_signed_word_07
};
Sint32 omochao_fallback_dialogue_signed_word_08=1;
Sint32 omochao_fallback_dialogue_signed_word_09=5;
Float omochao_fallback_dialogue_position_y_offset=
ASSET_omochao_fallback_dialogue_position_y_offset
;

u8 omochao_fallback_dialogue_characters[40] __attribute__((aligned(4))) =
    "\x81\x75\x8e\x80\x81\x76\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x90\xdd\x92\xe8\x82\xaa"
    "\x94\xcd\x88\xcd\x8a\x4f\x82\xc8\x82\xcc\x82\xbe"
    "\x81\x6a";
