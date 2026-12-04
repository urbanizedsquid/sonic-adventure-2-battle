#if defined(BOSS_GAUGE_TEXTURES_VARIANT_STG33_KNUCKLES_VS_ROUGE)
#include "assets/stg33D/boss_gauge_textures.inc"
#endif


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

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
#include <common/boss_gauge.h>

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
#include "assets/boss_bigbogyD/shared_boss_gauge_textures_texture_names_bank.inc"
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
#include "assets/boss_bigbogyD/BossGaugeGCTextureList.inc"
    BossGaugeGCTextureList_fields_0(shared_boss_gauge_textures_texture_names_bank)
};

#if defined(BOSS_GAUGE_TEXTURES_VARIANT_STG33_KNUCKLES_VS_ROUGE)
f32 BossGaugeGCConfig[6] = {
ASSET_BossGaugeGCConfig
};
char BossGaugeGCTaskName[] = {
ASSET_BossGaugeGCTaskName
};
char BossTitleExecTaskName[] ATTRIBUTE_ALIGN(8) = "BossTitleExec";
#endif
