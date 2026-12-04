#include "assets/advertiseD/omochao_model_registry.inc"

#include <samt/core.h>
#include <common/model_render_info.h>

extern NJS_TEXLIST OmochaoActorTextureList;

ModelRenderInfo omochao_render_bindings[9] = {
#include "assets/advertiseD/omochao_word_values.inc"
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
