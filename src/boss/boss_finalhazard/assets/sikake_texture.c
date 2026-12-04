#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char boss_last2_sikake_texture_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

NJS_TEXNAME boss_last2_sikake_texture_texture_names[1] = {
#include "assets/Boss_Last2D/boss_last2_sikake_texture_texture_names.inc"
    { boss_last2_sikake_texture_texture_names_fields_0(boss_last2_sikake_texture_sikake_01_128_name) },
};

NJS_TEXLIST boss_last2_sikake_texture_texture_list = {
#include "assets/Boss_Last2D/boss_last2_sikake_texture_texture_list.inc"
    boss_last2_sikake_texture_texture_list_fields_0(boss_last2_sikake_texture_texture_names)
};
