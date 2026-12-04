#include "assets/stg48D/omochao_models_texture_names.inc"

#include "src/OBJECT/shared/assets/scene/prop_geometry/omochao_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"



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
extern NJS_TEXLIST hidden_base_2p_assets_100548_texture_list;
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

char hidden_base_2p_omochao_models_sikake_24_64_texture_name[13] = {
ASSET_hidden_base_2p_omochao_models_sikake_24_64_texture_name
};

NJS_TEXNAME hidden_base_2p_omochao_models_texture_descriptors[1] = {
#include "assets/stg48D/hidden_base_2p_omochao_models_texture_descriptors.inc"
    { hidden_base_2p_omochao_models_texture_descriptors_fields_0(hidden_base_2p_omochao_models_sikake_24_64_texture_name) },
};

NJS_TEXLIST hidden_base_2p_omochao_models_texture_list = {
#include "assets/stg48D/hidden_base_2p_omochao_models_texture_list.inc"
    hidden_base_2p_omochao_models_texture_list_fields_0(hidden_base_2p_omochao_models_texture_descriptors)
};

ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg48D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&hidden_base_2p_omochao_models_texture_list)
};

NJS_TEXLIST *hidden_base_2p_omochao_models_texture_list_table[5] = {
#include "assets/stg48D/hidden_base_2p_omochao_models_texture_list_table.inc"
    hidden_base_2p_omochao_models_texture_list_table_fields_0(&OmochaoFallbackTextureList, &hidden_base_2p_assets_100548_texture_list, &al_fast_animated_particle_textures, &hidden_base_2p_omochao_models_texture_list),
};

ActorModelRegistrySlot omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg48D/omochao_fallback_dialogue_word_values.inc"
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

s32 omochao_fallback_dialogue_signed_word_07[2] = {
ASSET_omochao_fallback_dialogue_signed_word_07
};

s32 omochao_fallback_dialogue_signed_word_08 =
ASSET_omochao_fallback_dialogue_signed_word_08
;

#include "src/OBJECT/shared/assets/mechanisms/props/omochao_dialogue_signed_word.inc"

#include "assets/stg48D/omochao_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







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
