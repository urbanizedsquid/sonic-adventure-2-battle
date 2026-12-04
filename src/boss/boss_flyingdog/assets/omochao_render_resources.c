#include "assets/boss_fdogD/omochao_render_resources.inc"

#include <samt/core.h>
#include <common/model_render_info.h>

typedef struct ActorRibbonConfig {
    u32 flags;
    f32 widthStart;
    f32 widthEnd;
    u32 colorStart;
    u32 colorEnd;
    NJS_TEXLIST *textures;
    u32 textureId;
} ActorRibbonConfig;
size_assert(ActorRibbonConfig, 0x1C);

extern NJS_TEXLIST OmochaoActorTextureList;
extern NJS_TEXLIST flying_dog_spark_particle_settings_texture_list;
extern NJS_TEXLIST al_fast_animated_particle_textures;

char Sikake2464TextureName[] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME flying_dog_omochao_render_resources_texture_list_names[1] = {
#include "assets/boss_fdogD/flying_dog_omochao_render_resources_texture_list_names.inc"
    { flying_dog_omochao_render_resources_texture_list_names_fields_0(Sikake2464TextureName) },
};

NJS_TEXLIST flying_dog_omochao_render_resources_texture_list = {
#include "assets/boss_fdogD/flying_dog_omochao_render_resources_texture_list.inc"
    flying_dog_omochao_render_resources_texture_list_fields_0(flying_dog_omochao_render_resources_texture_list_names)
};

ActorRibbonConfig omochao_ribbon_config = {
#include "assets/boss_fdogD/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&flying_dog_omochao_render_resources_texture_list)
};

NJS_TEXLIST *flying_dog_omochao_render_resources_texture_lists[5] = {
#include "assets/boss_fdogD/flying_dog_omochao_render_resources_texture_lists.inc"
    flying_dog_omochao_render_resources_texture_lists_fields_0(&OmochaoActorTextureList, &flying_dog_spark_particle_settings_texture_list, &al_fast_animated_particle_textures, &flying_dog_omochao_render_resources_texture_list),
};

ModelRenderInfo omochao_render_bindings[9] = {
#include "assets/boss_fdogD/omochao_word_values.inc"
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

char flying_dog_mhsys_text[] __attribute__((aligned(4))) = "mhsys";

s32 omochao_signed_word_03[2] = {
ASSET_omochao_signed_word_03
};
s32 omochao_signed_word_04 =
ASSET_omochao_signed_word_04
;
s32 omochao_signed_word_05 =
ASSET_omochao_signed_word_05
;
f32 omochao_float_08 =
ASSET_omochao_float_08
;
