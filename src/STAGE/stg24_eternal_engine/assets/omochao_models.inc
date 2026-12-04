#include <samt/core.h>
#include <common/model_render_info.h>

extern char eternal_engine_sikake_24_64_label_3[13];
extern NJS_TEXNAME eternal_engine_sikake_24_textures_texture_list_names[1];
extern NJS_TEXLIST eternal_engine_sikake_24_textures_texture_list;

char eternal_engine_sikake_24_64_label_3[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME eternal_engine_sikake_24_textures_texture_list_names[1] = {
#include "assets/stg24D/eternal_engine_sikake_24_textures_texture_list_names.inc"
    { eternal_engine_sikake_24_textures_texture_list_names_fields_0(eternal_engine_sikake_24_64_label_3) },
};

NJS_TEXLIST eternal_engine_sikake_24_textures_texture_list = {
#include "assets/stg24D/eternal_engine_sikake_24_textures_texture_list.inc"
    eternal_engine_sikake_24_textures_texture_list_fields_0(eternal_engine_sikake_24_textures_texture_list_names)
};

#include <include/STAGE/stg17_mission_street/omochao_ribbon.h>

ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg24D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&eternal_engine_sikake_24_textures_texture_list)
};

#include "assets/stg24D/sikake_24_textures.inc"

#include "OBJECT/chunk_geometry.h"

extern NJS_TEXLIST eternal_engine_kiran_textures_texture_list;
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern NJS_TEXLIST eternal_engine_sikake_24_textures_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST * eternal_engine_actor_clip_texture_tables_texture_lists[5] = {
#include "assets/stg24D/eternal_engine_actor_clip_texture_tables_texture_lists.inc"
    eternal_engine_actor_clip_texture_tables_texture_lists_fields_0(&OmochaoFallbackTextureList, &eternal_engine_kiran_textures_texture_list, &al_fast_animated_particle_textures, &eternal_engine_sikake_24_textures_texture_list),
};

ModelRenderInfo omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg24D/omochao_fallback_dialogue_word_values.inc"
    { omochao_fallback_dialogue_word_values_fields_0(&OmochaoFallbackTextureList, 0) },
    { omochao_fallback_dialogue_word_values_fields_1(&OmochaoFallbackTextureList, 0) },
    { omochao_fallback_dialogue_word_values_fields_2(&OmochaoFallbackTextureList, 0) },
    { omochao_fallback_dialogue_word_values_fields_3(&OmochaoFallbackTextureList, 0) },
    { omochao_fallback_dialogue_word_values_fields_4(&OmochaoFallbackTextureList, 0) },
    { omochao_fallback_dialogue_word_values_fields_5(&OmochaoFallbackTextureList, 0) },
    { omochao_fallback_dialogue_word_values_fields_6(&OmochaoFallbackTextureList, 0) },
    { omochao_fallback_dialogue_word_values_fields_7(&OmochaoFallbackTextureList, 0) },
    { omochao_fallback_dialogue_word_values_fields_8(&OmochaoFallbackTextureList, 0) },
};


#include "samt/sonic/c_colli/ccl_info.h"

s32 omochao_fallback_dialogue_signed_word_05 =
ASSET_omochao_fallback_dialogue_signed_word_05
;
s32 omochao_fallback_dialogue_signed_word_06 =
ASSET_omochao_fallback_dialogue_signed_word_06
;
char eternal_engine_mhsys_text[6] __attribute__((aligned(4))) = "mhsys";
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

u8 omochao_fallback_dialogue_characters[40] __attribute__((aligned(4))) =
    "\x81\x75\x8e\x80\x81\x76\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x90\xdd\x92\xe8\x82\xaa"
    "\x94\xcd\x88\xcd\x8a\x4f\x82\xc8\x82\xcc\x82\xbe"
    "\x81\x6a";

f32 omochao_fallback_dialogue_takeoff_vertical_impulse =
ASSET_omochao_fallback_dialogue_takeoff_vertical_impulse
;

CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_01
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_02
};


#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_03
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_04
};

s32 omochao_fallback_dialogue_signed_word_10 =
ASSET_omochao_fallback_dialogue_signed_word_10
;
