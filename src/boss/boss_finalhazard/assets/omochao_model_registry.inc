#include "assets/Boss_Last2D/omochao_model_registry.inc"

#include <samt/core.h>
#include <common/model_render_info.h>

extern NJS_TEXLIST OmochaoActorTextureList;

ModelRenderInfo omochao_render_bindings[9] = {
#include "assets/Boss_Last2D/omochao_word_values.inc"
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

s32 omochao_signed_word_01 =
ASSET_omochao_signed_word_01
;
s32 omochao_signed_word_02 =
ASSET_omochao_signed_word_02
;

char boss_last2_omochao_model_registry_mhsys_name[] __attribute__((aligned(4))) = "mhsys";

s32 omochao_signed_word_03[2] = {
ASSET_omochao_signed_word_03
};
u32 omochao_signed_word_04 =
ASSET_omochao_signed_word_04
;
u32 omochao_signed_word_05 =
ASSET_omochao_signed_word_05
;
f32 omochao_float_08 =
ASSET_omochao_float_08
;

#include <sa2b_types.h>

char omochao_characters_01[40] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
f32 omochao_float_09 = 0.235f;
