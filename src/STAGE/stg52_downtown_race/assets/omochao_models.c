#include "assets/stg52D/omochao_models_part_02.inc"

#include "src/OBJECT/shared/assets/scene/prop_geometry/omochao_models.inc"


#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"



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

#include "assets/stg52D/omochao_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char short_city_2p_activation_trail_sikake24_texture_sikake_24_64_name[13];
extern NJS_TEXNAME short_city_2p_activation_trail_sikake24_texture_texture_names[1];
extern NJS_TEXLIST short_city_2p_activation_trail_sikake24_texture_texture_list;

char short_city_2p_activation_trail_sikake24_texture_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME short_city_2p_activation_trail_sikake24_texture_texture_names[1] = { { short_city_2p_activation_trail_sikake24_texture_sikake_24_64_name, 0x0u, 0x0u } };

NJS_TEXLIST short_city_2p_activation_trail_sikake24_texture_texture_list = { short_city_2p_activation_trail_sikake24_texture_texture_names, 1 };

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <stddef.h>
#include "OBJECT/capture_value_gc_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/task.h"
#include "samt/ninja/ninja.h"
#include "Dolphin/GX/GXTexture.h"
#include "samt/ninja/gjdraw.h"


typedef struct {
    signed long flags;
    float endWidth;
    float startWidth;
    unsigned long startColor;
    unsigned long endColor;
    unsigned long opaqueLongBeforeTextureNumber;
    unsigned long textureNumber;
} AL_TRAIL_STYLE;

typedef AL_TRAIL_STYLE RibbonConfig;

typedef struct ActorClipModel {
    u32 bindingWord;
    NJS_TEXLIST *textures;
    u32 renderBindingWord;
    void *model;
} ActorClipModel;

extern NJS_TEXLIST short_city_2p_activation_trail_sikake24_texture_texture_list;
extern char lost_colony_sikake_24_64_label_2[13];
extern NJS_TEXLIST stageSparkParticleTextureList;
extern NJS_TEXLIST OmochaoFallbackTextureList;
#include <MAIN/particle_textures_api.h>

RibbonConfig omochao_fallback_dialogue_ribbon_config = { 8, 0.300000012f, 0.0299999993f, 0x3E8080FFu, 0x08FF8080u, (u32)&short_city_2p_activation_trail_sikake24_texture_texture_list, 0u };

NJS_TEXLIST *short_city_2p_activation_trail_sikake24_texture_texture_list_table[5] = { &OmochaoFallbackTextureList, &stageSparkParticleTextureList, &al_fast_animated_particle_textures, &short_city_2p_activation_trail_sikake24_texture_texture_list, NULL };

ActorClipModel omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg52D/omochao_fallback_dialogue_word_values.inc"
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

char MhsysDialogBankName[6]= {
ASSET_short_city_2p_activation_trail_sikake24_texture_mhsys_name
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
