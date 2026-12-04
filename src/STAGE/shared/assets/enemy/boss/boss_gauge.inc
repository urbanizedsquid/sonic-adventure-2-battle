#if defined(BOSS_GAUGE_VARIANT_TAILS_VS_EGGMAN_1)
char eggman_tails_hyoji_hpbar_text[12] __attribute__((aligned(4))) = "hyoji_hpbar";

char eggman_tails_hyoji_hpbar_f0_label[15] __attribute__((aligned(4))) = "hyoji_hpbar_f0";

char eggman_tails_hyoji_hpbar_f1_label[15] __attribute__((aligned(4))) = "hyoji_hpbar_f1";

char eggman_tails_hyoji_hpbar_f2_label[15] __attribute__((aligned(4))) = "hyoji_hpbar_f2";

char eggman_tails_hyoji_hpbar_f3_label[15] __attribute__((aligned(4))) = "hyoji_hpbar_f3";

char eggman_tails_hyoji_hpbar_f4_label[15] __attribute__((aligned(4))) = "hyoji_hpbar_f4";

char eggman_tails_hyoji_hpbar_enemy0_label[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy0";

char eggman_tails_hyoji_hpbar_enemy1_label[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy1";

char eggman_tails_hyoji_hpbar_enemy2_label[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy2";

char eggman_tails_hyoji_hpbar_enemy3_label[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy3";

char eggman_tails_hyoji_hpbar_enemy4_label[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy4";

char eggman_tails_hyoji_hpbar_f5_label[15] __attribute__((aligned(4))) = "hyoji_hpbar_f5";

NJS_TEXNAME BossPwguageTexTextureNames[12] = {
#include "assets/stg20D/BossPwguageTexTextureNames.inc"
    { BossPwguageTexTextureNames_fields_0(eggman_tails_hyoji_hpbar_text) },
    { BossPwguageTexTextureNames_fields_1(eggman_tails_hyoji_hpbar_f0_label) },
    { BossPwguageTexTextureNames_fields_2(eggman_tails_hyoji_hpbar_f1_label) },
    { BossPwguageTexTextureNames_fields_3(eggman_tails_hyoji_hpbar_f2_label) },
    { BossPwguageTexTextureNames_fields_4(eggman_tails_hyoji_hpbar_f3_label) },
    { BossPwguageTexTextureNames_fields_5(eggman_tails_hyoji_hpbar_f4_label) },
    { BossPwguageTexTextureNames_fields_6(eggman_tails_hyoji_hpbar_enemy0_label) },
    { BossPwguageTexTextureNames_fields_7(eggman_tails_hyoji_hpbar_enemy1_label) },
    { BossPwguageTexTextureNames_fields_8(eggman_tails_hyoji_hpbar_enemy2_label) },
    { BossPwguageTexTextureNames_fields_9(eggman_tails_hyoji_hpbar_enemy3_label) },
    { BossPwguageTexTextureNames_fields_10(eggman_tails_hyoji_hpbar_enemy4_label) },
    { BossPwguageTexTextureNames_fields_11(eggman_tails_hyoji_hpbar_f5_label) },
};

NJS_TEXLIST BossGaugeGCTextureList = {
#include "assets/stg20D/BossGaugeGCTextureList.inc"
    BossGaugeGCTextureList_fields_0(BossPwguageTexTextureNames)
};

f32 BossGaugeGCConfig[6] = {
ASSET_BossGaugeGCConfig
};

char BossGaugeGCTaskName[19] __attribute__((aligned(4))) = "BossPowerGuageExec";
#endif
