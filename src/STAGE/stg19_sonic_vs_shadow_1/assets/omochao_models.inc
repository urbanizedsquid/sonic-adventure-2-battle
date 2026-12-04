#include "assets/stg19D/omochao_models.inc"

#include "src/menu/advertise/assets/omochao_models.inc"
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
extern NJS_TEXLIST sonic_shadow_spark_particle_texture_lists;
#include <MAIN/particle_textures_api.h>

f32 omochao_float_01 = 0.003f;
f32 omochao_float_02 = 0.1f;
f32 omochao_float_03 = 0.96f;
u32 omochao_unsigned_word_01 = 6144;
u32 omochao_unsigned_word_02 = 384;
u32 omochao_unsigned_word_03 = 273;
u32 omochao_unsigned_word_04 = 640;
f32 omochao_float_04 = 0.1f;
f32 omochao_float_05 = 0.05f;
f32 omochao_float_06 = 9.0f;
f32 omochao_float_07 = 0.985f;

char TextureNameSikake2464[] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME sonic_shadow_omochao_models_texture_list_names[1] = {
    { TextureNameSikake2464, 0, 0 },
};

NJS_TEXLIST sonic_shadow_omochao_models_texture_list = { sonic_shadow_omochao_models_texture_list_names, 1 };

ActorRibbonConfig omochao_ribbon_config = {
    8, 0.3f, 0.03f, 0x3E8080FFu, 0x08FF8080u, &sonic_shadow_omochao_models_texture_list, 0,
};

NJS_TEXLIST *sonic_shadow_omochao_models_texture_lists[5] = {
    &OmochaoActorTextureList, &sonic_shadow_spark_particle_texture_lists, &al_fast_animated_particle_textures, &sonic_shadow_omochao_models_texture_list, NULL,
};

ModelRenderInfo omochao_render_bindings[9] = {
    { 0, &OmochaoActorTextureList, 0, NULL },
    { 0, &OmochaoActorTextureList, 0, NULL },
    { 0, &OmochaoActorTextureList, 0, NULL },
    { 0, &OmochaoActorTextureList, 0, NULL },
    { 0, &OmochaoActorTextureList, 0, NULL },
    { 0, &OmochaoActorTextureList, 0, NULL },
    { 0, &OmochaoActorTextureList, 0, NULL },
    { 0, &OmochaoActorTextureList, 0, NULL },
    { 0, &OmochaoActorTextureList, 0, NULL },
};

s32 omochao_signed_word_01 = -1;
s32 omochao_signed_word_02 = -1;

char sonic_shadow_mhsys_text[] __attribute__((aligned(4))) = "mhsys";

s32 omochao_signed_word_03[2] = {
ASSET_omochao_signed_word_03
};
u32 omochao_signed_word_04 = 1;
u32 omochao_signed_word_05 = 5;
f32 omochao_float_08 = 5.0f;
