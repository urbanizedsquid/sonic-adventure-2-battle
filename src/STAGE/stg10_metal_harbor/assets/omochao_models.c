#include "assets/stg10D/omochao_models.inc"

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
typedef struct {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 runtime08;
    GJS_MODEL *model;
} ActorModelRegistrySlot;
extern NJS_TEXLIST stageSparkParticleTextureList;
#include <MAIN/particle_textures_api.h>
char metal_harbor_sikake_24_64_label_2[13] = {
ASSET_metal_harbor_sikake_24_64_label_2
};
NJS_TEXNAME metal_harbor_omochao_models_texture_list_names[1] = {
#include "assets/stg10D/metal_harbor_omochao_models_texture_list_names.inc"
    { metal_harbor_omochao_models_texture_list_names_fields_0(metal_harbor_sikake_24_64_label_2) },
};
NJS_TEXLIST metal_harbor_omochao_models_texture_list = {
#include "assets/stg10D/metal_harbor_omochao_models_texture_list.inc"
    metal_harbor_omochao_models_texture_list_fields_0(metal_harbor_omochao_models_texture_list_names)
};
ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg10D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&metal_harbor_omochao_models_texture_list)
};
NJS_TEXLIST *metal_harbor_omochao_models_texture_lists[5] = {
#include "assets/stg10D/metal_harbor_omochao_models_texture_lists.inc"
    metal_harbor_omochao_models_texture_lists_fields_0(&OmochaoFallbackTextureList, &stageSparkParticleTextureList, &al_fast_animated_particle_textures, &metal_harbor_omochao_models_texture_list),
};
ActorModelRegistrySlot omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg10D/omochao_fallback_dialogue_word_values.inc"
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
Sint32 omochao_fallback_dialogue_signed_word_05 =
ASSET_omochao_fallback_dialogue_signed_word_05
;
Sint32 omochao_fallback_dialogue_signed_word_06 =
ASSET_omochao_fallback_dialogue_signed_word_06
;
char metal_harbor_mhsys_text[6]= {
ASSET_metal_harbor_mhsys_text
};
Sint32 omochao_fallback_dialogue_signed_word_07[2]={
ASSET_omochao_fallback_dialogue_signed_word_07
};
Sint32 omochao_fallback_dialogue_signed_word_08 =
ASSET_omochao_fallback_dialogue_signed_word_08
;
Sint32 omochao_fallback_dialogue_signed_word_09 =
ASSET_omochao_fallback_dialogue_signed_word_09
;
Float omochao_fallback_dialogue_position_y_offset=
ASSET_omochao_fallback_dialogue_position_y_offset
;

#include <sa2b_types.h>

u8 omochao_fallback_dialogue_characters[39] =
    "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335"
    "\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
