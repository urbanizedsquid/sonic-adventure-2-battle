#include "src/STAGE/shared/assets/scene/texture_banks/sikake24_texture.inc"

typedef struct ActorRibbonConfig {
    s32 flags;
    f32 endWidth;
    f32 startWidth;
    u32 startColor;
    u32 endColor;
    NJS_TEXLIST *textures;
    u32 textureNumber;
} ActorRibbonConfig;
size_assert(ActorRibbonConfig, 0x1C);

ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg03D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&shared_sikake24_texture_texture_list)
};

#include "assets/stg03D/actor_clip_texture_ta.inc"

/* Keep the Stage03 bindings for the shared provider. */
#define shared_sikake_24_texture_list shared_sikake24_texture_texture_list
#include "src/STAGE/shared/assets/scene/texture_banks/actor_clip_texture_tables.inc"

s32 omochao_fallback_dialogue_signed_word_05 =
ASSET_omochao_fallback_dialogue_signed_word_05
;
s32 omochao_fallback_dialogue_signed_word_06 =
ASSET_omochao_fallback_dialogue_signed_word_06
;
char green_forest_mhsys_text[6] __attribute__((aligned(4))) = "mhsys";
s32 omochao_fallback_dialogue_signed_word_07[2] = {
ASSET_omochao_fallback_dialogue_signed_word_07
};
s32 omochao_fallback_dialogue_signed_word_08 =
ASSET_omochao_fallback_dialogue_signed_word_08
;

#include "src/OBJECT/shared/assets/mechanisms/props/omochao_dialogue_signed_word.inc"

#include "assets/stg03D/omochao_collision_and.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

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
