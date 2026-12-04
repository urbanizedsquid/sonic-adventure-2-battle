#include "assets/stg35D/sikake_24_textures.inc"

#include "src/OBJECT/shared/assets/scene/texture_banks/sikake_24_textures.inc"

#include <common/model_render_info.h>
#include <samt/sonic/c_colli/ccl_info.h>
extern NJS_TEXLIST OmochaoActorTextureList;
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_06;
#include <MAIN/particle_textures_api.h>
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

ActorRibbonConfig omochao_ribbon_config = {
#include "assets/stg35D/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&shared_sikake_24_textures_texture_lists)
};

NJS_TEXLIST *cannons_core_eggman_sikake_24_textures_texture_list_table[5] = {
#include "assets/stg35D/cannons_core_eggman_sikake_24_textures_texture_list_table.inc"
    cannons_core_eggman_sikake_24_textures_texture_list_table_fields_0(&OmochaoActorTextureList, &cannons_core_eggman_scene_texture_list_06, &al_fast_animated_particle_textures, &shared_sikake_24_textures_texture_lists),
};

ModelRenderInfo omochao_render_bindings[9] = {
#include "assets/stg35D/omochao_word_values.inc"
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

char cannons_core_eggman_sikake_24_textures_mhsys_name[] __attribute__((aligned(4))) = "mhsys";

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
char omochao_characters_01[40] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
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
