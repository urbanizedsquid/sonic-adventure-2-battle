#include "assets/stg41D/omochao_models.inc"

#include "src/OBJECT/shared/assets/scene/prop_geometry/omochao_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"



typedef struct {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;

typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 runtime08;
    GJS_MODEL *model;
} ActorModelRegistrySlot;

extern NJS_TEXLIST OmochaoFallbackTextureList;
extern char OmochaoFallbackDialogueTextureNamesTexture0ArchiveName[13];
extern char OmochaoFallbackDialogueTextureNamesTexture1ArchiveName[13];
extern char OmochaoFallbackDialogueTextureNamesTexture2ArchiveName[13];
extern NJS_TEXNAME OmochaoFallbackDialogueTextureNames[3];
extern NJS_TEXLIST WildCanyon2pItemIconTexturesTextureList_01;
#include <MAIN/particle_textures_api.h>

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

char wild_canyon_2p_omochao_models_sikake_24_64_name[13] = {
ASSET_wild_canyon_2p_omochao_models_sikake_24_64_name
};

NJS_TEXNAME wild_canyon_2p_omochao_models_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_omochao_models_texture_names.inc"
    { wild_canyon_2p_omochao_models_texture_names_fields_0(wild_canyon_2p_omochao_models_sikake_24_64_name) },
};

NJS_TEXLIST wild_canyon_2p_omochao_models_texture_list = {
#include "assets/stg41D/wild_canyon_2p_omochao_models_texture_list.inc"
    wild_canyon_2p_omochao_models_texture_list_fields_0(wild_canyon_2p_omochao_models_texture_names)
};

ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg41D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&wild_canyon_2p_omochao_models_texture_list)
};

NJS_TEXLIST *wild_canyon_2p_omochao_models_texture_list_table[5] = {
#include "assets/stg41D/wild_canyon_2p_omochao_models_texture_list_table.inc"
    wild_canyon_2p_omochao_models_texture_list_table_fields_0(&OmochaoFallbackTextureList, &WildCanyon2pItemIconTexturesTextureList_01, &al_fast_animated_particle_textures, &wild_canyon_2p_omochao_models_texture_list),
};

ActorModelRegistrySlot omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg41D/omochao_fallback_dialogue_word_values.inc"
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

char wild_canyon_2p_omochao_models_mhsys_name[6]= {
ASSET_wild_canyon_2p_omochao_models_mhsys_name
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

char omochao_fallback_dialogue_characters[39] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";

Float omochao_fallback_dialogue_takeoff_vertical_impulse=
ASSET_omochao_fallback_dialogue_takeoff_vertical_impulse
;

CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_01
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_02
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_03
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_04
};

Sint32 omochao_fallback_dialogue_signed_word_10=
ASSET_omochao_fallback_dialogue_signed_word_10
;
