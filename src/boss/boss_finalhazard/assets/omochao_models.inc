#include "src/OBJECT/shared/assets/scene/prop_geometry/omochao_linked_models.inc"
#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <include/STAGE/stg17_mission_street/omochao_ribbon.h>

f32 omochao_float_01 = 0.003f;
f32 omochao_float_02 = 0.1f;
f32 omochao_float_03 = 0.96f;
u32 omochao_unsigned_word_01 = 0x1800u;
u32 omochao_unsigned_word_02 = 0x180u;
u32 omochao_unsigned_word_03 = 0x111u;
u32 omochao_unsigned_word_04 = 0x280u;
f32 omochao_float_04 = 0.1f;
f32 omochao_float_05 = 0.05f;
f32 omochao_float_06 = 9.0f;
f32 omochao_float_07 = 0.985f;

char boss_last2_omochao_ribbon_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";
NJS_TEXNAME boss_last2_omochao_ribbon_texture_names[1] = { { boss_last2_omochao_ribbon_sikake_24_64_name, 0, 0 } };
NJS_TEXLIST boss_last2_omochao_ribbon_texture_list = { boss_last2_omochao_ribbon_texture_names, 1 };

ActorRibbonConfig omochao_ribbon_config = {
    8, 0.3f, 0.03f, 0x3E8080FFu, 0x08FF8080u, &boss_last2_omochao_ribbon_texture_list, 0,
};
