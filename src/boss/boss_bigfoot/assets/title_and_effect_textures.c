#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define TEXTURE_NAME(symbol, resource) char symbol[] __attribute__((aligned(4))) = resource
#define TEXTURE_ENTRY(symbol) { symbol, 0, 0 }

extern char big_foot_bsspec_f6_label[];

TEXTURE_NAME(big_foot_title_f6a0_label, "title_f6a0");
TEXTURE_NAME(big_foot_title_f6a1_label, "title_f6a1");
TEXTURE_NAME(big_foot_title_f6b0_label, "title_f6b0");
TEXTURE_NAME(big_foot_title_f6b1_label, "title_f6b1");
TEXTURE_NAME(big_foot_title_f6c0_label, "title_f6c0");
TEXTURE_NAME(big_foot_title_f6c1_label, "title_f6c1");
TEXTURE_NAME(big_foot_title_f6d0_label, "title_f6d0");
TEXTURE_NAME(big_foot_title_f6d1_label, "title_f6d1");

NJS_TEXNAME big_foot_title_and_effect_textures_texture_names_1[9] = {
    TEXTURE_ENTRY(big_foot_bsspec_f6_label),
    TEXTURE_ENTRY(big_foot_title_f6a0_label),
    TEXTURE_ENTRY(big_foot_title_f6a1_label),
    TEXTURE_ENTRY(big_foot_title_f6b0_label),
    TEXTURE_ENTRY(big_foot_title_f6b1_label),
    TEXTURE_ENTRY(big_foot_title_f6c0_label),
    TEXTURE_ENTRY(big_foot_title_f6c1_label),
    TEXTURE_ENTRY(big_foot_title_f6d0_label),
    TEXTURE_ENTRY(big_foot_title_f6d1_label),
};

NJS_TEXLIST BigFootTitleTextures = {
#include "assets/boss_bigfootD/BigFootTitleTextures.inc"
    BigFootTitleTextures_fields_0(big_foot_title_and_effect_textures_texture_names_1)
};

TEXTURE_NAME(big_foot_bsspec_b3_label, "bsspec_b3");
TEXTURE_NAME(big_foot_title_b3a0_label, "title_b3a0");
TEXTURE_NAME(big_foot_title_b3a1_label, "title_b3a1");
TEXTURE_NAME(big_foot_title_b3b0_label, "title_b3b0");
TEXTURE_NAME(big_foot_title_b3b1_label, "title_b3b1");
TEXTURE_NAME(big_foot_title_b3c0_label, "title_b3c0");
TEXTURE_NAME(big_foot_title_b3c1_label, "title_b3c1");
TEXTURE_NAME(big_foot_title_b3d0_label, "title_b3d0");
TEXTURE_NAME(big_foot_title_b3d1_label, "title_b3d1");

NJS_TEXNAME big_foot_title_and_effect_textures_texture_names_2[9] = {
    TEXTURE_ENTRY(big_foot_bsspec_b3_label),
    TEXTURE_ENTRY(big_foot_title_b3a0_label),
    TEXTURE_ENTRY(big_foot_title_b3a1_label),
    TEXTURE_ENTRY(big_foot_title_b3b0_label),
    TEXTURE_ENTRY(big_foot_title_b3b1_label),
    TEXTURE_ENTRY(big_foot_title_b3c0_label),
    TEXTURE_ENTRY(big_foot_title_b3c1_label),
    TEXTURE_ENTRY(big_foot_title_b3d0_label),
    TEXTURE_ENTRY(big_foot_title_b3d1_label),
};

NJS_TEXLIST HotShotTitleTextures = {
#include "assets/boss_bigfootD/HotShotTitleTextures.inc"
    HotShotTitleTextures_fields_0(big_foot_title_and_effect_textures_texture_names_2)
};

TEXTURE_NAME(big_foot_bsspec_r1_label, "bsspec_r1");
TEXTURE_NAME(big_foot_title_r1a0_label, "title_r1a0");
TEXTURE_NAME(big_foot_title_r1a1_label, "title_r1a1");
TEXTURE_NAME(big_foot_title_r1b0_label, "title_r1b0");
TEXTURE_NAME(big_foot_title_r1b1_label, "title_r1b1");
TEXTURE_NAME(big_foot_title_r1c0_label, "title_r1c0");
TEXTURE_NAME(big_foot_title_r1c1_label, "title_r1c1");
TEXTURE_NAME(big_foot_title_r1d0_label, "title_r1d0");
TEXTURE_NAME(big_foot_title_r1d1_label, "title_r1d1");

NJS_TEXNAME big_foot_title_and_effect_textures_texture_names_3[9] = {
    TEXTURE_ENTRY(big_foot_bsspec_r1_label),
    TEXTURE_ENTRY(big_foot_title_r1a0_label),
    TEXTURE_ENTRY(big_foot_title_r1a1_label),
    TEXTURE_ENTRY(big_foot_title_r1b0_label),
    TEXTURE_ENTRY(big_foot_title_r1b1_label),
    TEXTURE_ENTRY(big_foot_title_r1c0_label),
    TEXTURE_ENTRY(big_foot_title_r1c1_label),
    TEXTURE_ENTRY(big_foot_title_r1d0_label),
    TEXTURE_ENTRY(big_foot_title_r1d1_label),
};

NJS_TEXLIST FlyingDogTitleTextures = {
#include "assets/boss_bigfootD/FlyingDogTitleTextures.inc"
    FlyingDogTitleTextures_fields_0(big_foot_title_and_effect_textures_texture_names_3)
};

TEXTURE_NAME(big_foot_moji_1_label, "moji_1");
TEXTURE_NAME(big_foot_moji_3_label, "moji_3");
TEXTURE_NAME(big_foot_moji_6_label, "moji_6");
TEXTURE_NAME(big_foot_moji_b_text, "moji_b");
TEXTURE_NAME(big_foot_moji_d_text, "moji_d");
TEXTURE_NAME(big_foot_moji_f_text, "moji_f");
TEXTURE_NAME(big_foot_moji_g_text, "moji_g");
TEXTURE_NAME(big_foot_moji_h_text, "moji_h");
TEXTURE_NAME(big_foot_moji_i_text, "moji_i");
TEXTURE_NAME(big_foot_moji_l_text, "moji_l");
TEXTURE_NAME(big_foot_moji_n_text, "moji_n");
TEXTURE_NAME(big_foot_moji_o_text, "moji_o");
TEXTURE_NAME(big_foot_moji_r_text, "moji_r");
TEXTURE_NAME(big_foot_moji_s_text, "moji_s");
TEXTURE_NAME(big_foot_moji_t_text, "moji_t");
TEXTURE_NAME(big_foot_moji_y_text, "moji_y");
TEXTURE_NAME(big_foot_moji_xt_text, "moji_xt");
TEXTURE_NAME(big_foot_moji_xx_text, "moji_xx");
TEXTURE_NAME(big_foot_moji_a_text, "moji_a");

NJS_TEXNAME big_foot_title_and_effect_textures_texture_names_4[19] = {
    TEXTURE_ENTRY(big_foot_moji_1_label),
    TEXTURE_ENTRY(big_foot_moji_3_label),
    TEXTURE_ENTRY(big_foot_moji_6_label),
    TEXTURE_ENTRY(big_foot_moji_b_text),
    TEXTURE_ENTRY(big_foot_moji_d_text),
    TEXTURE_ENTRY(big_foot_moji_f_text),
    TEXTURE_ENTRY(big_foot_moji_g_text),
    TEXTURE_ENTRY(big_foot_moji_h_text),
    TEXTURE_ENTRY(big_foot_moji_i_text),
    TEXTURE_ENTRY(big_foot_moji_l_text),
    TEXTURE_ENTRY(big_foot_moji_n_text),
    TEXTURE_ENTRY(big_foot_moji_o_text),
    TEXTURE_ENTRY(big_foot_moji_r_text),
    TEXTURE_ENTRY(big_foot_moji_s_text),
    TEXTURE_ENTRY(big_foot_moji_t_text),
    TEXTURE_ENTRY(big_foot_moji_y_text),
    TEXTURE_ENTRY(big_foot_moji_xt_text),
    TEXTURE_ENTRY(big_foot_moji_xx_text),
    TEXTURE_ENTRY(big_foot_moji_a_text),
};

NJS_TEXLIST GroboTitleTextures = {
#include "assets/boss_bigfootD/GroboTitleTextures.inc"
    GroboTitleTextures_fields_0(big_foot_title_and_effect_textures_texture_names_4)
};

TEXTURE_NAME(big_foot_lockon01_label, "lockon01");
TEXTURE_NAME(big_foot_lockon02_label, "lockon02");
TEXTURE_NAME(big_foot_lockon03_label, "lockon03");
TEXTURE_NAME(big_foot_shot_eff01_label, "shot_eff01");
TEXTURE_NAME(big_foot_shot_eff02_label, "shot_eff02");
TEXTURE_NAME(big_foot_shot_eff03_label, "shot_eff03");

NJS_TEXNAME big_foot_title_and_effect_textures_texture_names_5[6] = {
    TEXTURE_ENTRY(big_foot_lockon01_label),
    TEXTURE_ENTRY(big_foot_lockon02_label),
    TEXTURE_ENTRY(big_foot_lockon03_label),
    TEXTURE_ENTRY(big_foot_shot_eff01_label),
    TEXTURE_ENTRY(big_foot_shot_eff02_label),
    TEXTURE_ENTRY(big_foot_shot_eff03_label),
};

NJS_TEXLIST GroboEffectTextures = {
#include "assets/boss_bigfootD/GroboEffectTextures.inc"
    GroboEffectTextures_fields_0(big_foot_title_and_effect_textures_texture_names_5)
};
