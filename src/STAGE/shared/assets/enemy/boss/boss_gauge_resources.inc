/** The first Sonic and Shadow duel and the Tails and Eggman duel share a boss health gauge with local texture resources. */
#if defined(BOSS_GAUGE_VARIANT_SONIC_VS_SHADOW_1)
#include "assets/stg19D/boss_gauge.inc"

#include "common/boss_gauge.h"
#include <samt/ninja/njtexture.h>

extern char shared_boss_gauge_textures_hyoji_hpbar_text_bank[12];

extern char shared_boss_gauge_textures_hyoji_hpbar_f0_text_bank[15];

extern char shared_boss_gauge_textures_hyoji_hpbar_f1_text_bank[15];

extern char shared_boss_gauge_textures_hyoji_hpbar_f2_text_bank[15];

extern char shared_boss_gauge_textures_hyoji_hpbar_f3_text_bank[15];

extern char shared_boss_gauge_textures_hyoji_hpbar_f4_text_bank[15];

extern char shared_boss_gauge_textures_hyoji_hpbar_enemy0_text_bank[19];

extern char shared_boss_gauge_textures_hyoji_hpbar_enemy1_text_bank[19];

extern char shared_boss_gauge_textures_hyoji_hpbar_enemy2_text_bank[19];

extern char shared_boss_gauge_textures_hyoji_hpbar_enemy3_text_bank[19];

extern char shared_boss_gauge_textures_hyoji_hpbar_enemy4_text_bank[19];

extern char shared_boss_gauge_textures_hyoji_hpbar_f5_text_bank[15];

extern NJS_TEXNAME shared_boss_gauge_textures_texture_names_bank[12];

char shared_boss_gauge_textures_hyoji_hpbar_text_bank[12] __attribute__((aligned(4))) = "hyoji_hpbar";

char shared_boss_gauge_textures_hyoji_hpbar_f0_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f0";

char shared_boss_gauge_textures_hyoji_hpbar_f1_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f1";

char shared_boss_gauge_textures_hyoji_hpbar_f2_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f2";

char shared_boss_gauge_textures_hyoji_hpbar_f3_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f3";

char shared_boss_gauge_textures_hyoji_hpbar_f4_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f4";

char shared_boss_gauge_textures_hyoji_hpbar_enemy0_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy0";

char shared_boss_gauge_textures_hyoji_hpbar_enemy1_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy1";

char shared_boss_gauge_textures_hyoji_hpbar_enemy2_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy2";

char shared_boss_gauge_textures_hyoji_hpbar_enemy3_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy3";

char shared_boss_gauge_textures_hyoji_hpbar_enemy4_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy4";

char shared_boss_gauge_textures_hyoji_hpbar_f5_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f5";

NJS_TEXNAME shared_boss_gauge_textures_texture_names_bank[12] = {
#include "assets/stg19D/shared_boss_gauge_textures_texture_names_bank.inc"
    { shared_boss_gauge_textures_texture_names_bank_fields_0(shared_boss_gauge_textures_hyoji_hpbar_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_1(shared_boss_gauge_textures_hyoji_hpbar_f0_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_2(shared_boss_gauge_textures_hyoji_hpbar_f1_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_3(shared_boss_gauge_textures_hyoji_hpbar_f2_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_4(shared_boss_gauge_textures_hyoji_hpbar_f3_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_5(shared_boss_gauge_textures_hyoji_hpbar_f4_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_6(shared_boss_gauge_textures_hyoji_hpbar_enemy0_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_7(shared_boss_gauge_textures_hyoji_hpbar_enemy1_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_8(shared_boss_gauge_textures_hyoji_hpbar_enemy2_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_9(shared_boss_gauge_textures_hyoji_hpbar_enemy3_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_10(shared_boss_gauge_textures_hyoji_hpbar_enemy4_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_11(shared_boss_gauge_textures_hyoji_hpbar_f5_text_bank) },
};

NJS_TEXLIST BossGaugeGCTextureList = {
#include "assets/stg19D/BossGaugeGCTextureList.inc"
    BossGaugeGCTextureList_fields_0(shared_boss_gauge_textures_texture_names_bank)
};

f32 BossGaugeGCConfig[6] = {
ASSET_BossGaugeGCConfig
};

char BossGaugeGCTaskName[] __attribute__((aligned(4))) = "BossPowerGuageExec";
#elif defined(BOSS_GAUGE_VARIANT_TAILS_VS_EGGMAN_1)
#include "assets/stg20D/boss_gauge.inc"
#endif
