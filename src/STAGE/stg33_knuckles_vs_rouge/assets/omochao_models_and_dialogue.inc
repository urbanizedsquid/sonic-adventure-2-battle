#include "assets/stg33D/omochao_models.inc"

#include "src/menu/advertise/assets/omochao_models.inc"

/* Omochao model settings and placements. */

extern NJS_TEXLIST OmochaoActorTextureList;
#include <include/STAGE/stg17_mission_street/omochao_ribbon.h>
#include <common/model_render_info.h>
extern NJS_TEXLIST knuckles_vs_rouge_item_icon_textures_texture_list;
#include <MAIN/particle_textures_api.h>

Float omochao_float_01 =
ASSET_omochao_float_01
;

Float omochao_float_02 =
ASSET_omochao_float_02
;

Float omochao_float_03 =
ASSET_omochao_float_03
;

u32 omochao_unsigned_word_01 =
ASSET_omochao_unsigned_word_01
;

u32 omochao_unsigned_word_02 =
ASSET_omochao_unsigned_word_02
;

u32 omochao_unsigned_word_03 =
ASSET_omochao_unsigned_word_03
;

u32 omochao_unsigned_word_04 =
ASSET_omochao_unsigned_word_04
;

Float omochao_float_04 =
ASSET_omochao_float_04
;

Float omochao_float_05 =
ASSET_omochao_float_05
;

Float omochao_float_06 =
ASSET_omochao_float_06
;

Float omochao_float_07 =
ASSET_omochao_float_07
;

char knuckles_vs_rouge_omochao_models_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME knuckles_vs_rouge_omochao_models_texture_names[1] = {
#include "assets/stg33D/knuckles_vs_rouge_omochao_models_texture_names.inc"
    { knuckles_vs_rouge_omochao_models_texture_names_fields_0(knuckles_vs_rouge_omochao_models_sikake_24_64_name) },
};

NJS_TEXLIST knuckles_vs_rouge_omochao_models_texture_list = {
#include "assets/stg33D/knuckles_vs_rouge_omochao_models_texture_list.inc"
    knuckles_vs_rouge_omochao_models_texture_list_fields_0(knuckles_vs_rouge_omochao_models_texture_names)
};

ActorRibbonConfig omochao_ribbon_config = {
#include "assets/stg33D/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&knuckles_vs_rouge_omochao_models_texture_list)
};

NJS_TEXLIST *knuckles_vs_rouge_omochao_models_texture_list_table[5] = {
#include "assets/stg33D/knuckles_vs_rouge_omochao_models_texture_list_table.inc"
    knuckles_vs_rouge_omochao_models_texture_list_table_fields_0(&OmochaoActorTextureList, &knuckles_vs_rouge_item_icon_textures_texture_list, &al_fast_animated_particle_textures, &knuckles_vs_rouge_omochao_models_texture_list),
};

ModelRenderInfo omochao_render_bindings[9] = {
#include "assets/stg33D/omochao_word_values.inc"
    { omochao_word_values_fields_0(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_1(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_2(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_3(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_4(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_5(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_6(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_7(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_8(&OmochaoActorTextureList, NULL) },
};

Sint32 omochao_signed_word_01 =
ASSET_omochao_signed_word_01
;

s32 omochao_signed_word_02 =
ASSET_omochao_signed_word_02
;
#include "samt/sonic/c_colli/ccl_info.h"

char knuckles_vs_rouge_omochao_models_mhsys_name[6] = {
ASSET_knuckles_vs_rouge_omochao_models_mhsys_name
};
Sint32 omochao_signed_word_03[2]={
ASSET_omochao_signed_word_03
};
u32 omochao_signed_word_04 = 1;
u32 omochao_signed_word_05 = 5;
f32 omochao_float_08 =
ASSET_omochao_float_08
;
/* Original Shift-JIS dialogue; ordinary string terminator and following float alignment supply the zero bytes. */
char omochao_characters_01[39] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
f32 omochao_float_09 =
ASSET_omochao_float_09
;
CCL_INFO omochao_collision_shapes_01[2] = {
ASSET_omochao_collision_shapes_01
};
CCL_INFO omochao_collision_shapes_02[2] = {
ASSET_omochao_collision_shapes_02
};
CCL_INFO omochao_collision_shapes_03[1] = {
ASSET_omochao_collision_shapes_03
};
CCL_INFO omochao_collision_shapes_04[1] = {
ASSET_omochao_collision_shapes_04
};
u32 omochao_unsigned_word_05 =
ASSET_omochao_unsigned_word_05
;
