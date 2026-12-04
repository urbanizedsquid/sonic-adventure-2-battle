#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char big_foot_sikake_36_32_label_2[] __attribute__((aligned(4))) = "sikake_36_32";
char big_foot_sikake_40_64_label_2[] __attribute__((aligned(4))) = "sikake_40_64";
char big_foot_sikake_42_32_label_2[] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME big_foot_bunchin_auxiliary_textures_texture_list_names[3] = {
#include "assets/boss_bigfootD/big_foot_bunchin_auxiliary_textures_texture_list_names.inc"
    { big_foot_bunchin_auxiliary_textures_texture_list_names_fields_0(big_foot_sikake_36_32_label_2) },
    { big_foot_bunchin_auxiliary_textures_texture_list_names_fields_1(big_foot_sikake_40_64_label_2) },
    { big_foot_bunchin_auxiliary_textures_texture_list_names_fields_2(big_foot_sikake_42_32_label_2) },
};

NJS_TEXLIST big_foot_bunchin_auxiliary_textures_texture_list = {
#include "assets/boss_bigfootD/big_foot_bunchin_auxiliary_textures_texture_list.inc"
    big_foot_bunchin_auxiliary_textures_texture_list_fields_0(big_foot_bunchin_auxiliary_textures_texture_list_names)
};
