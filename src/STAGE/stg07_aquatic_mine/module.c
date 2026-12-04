/** Aquatic Mine stage startup and teardown, including water, music, fog, and treasure-hunt data. */
#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER aquatic_mine_stg07_text;

void _prolog(void)
{
    SetActiveSubprogram(&aquatic_mine_stg07_text);
}

void _epilog(void)
{
}

#include "assets/stg07D/stage_lifecycle.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Every retained definition below has a model/mesh count or SDK pointer-graph role. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define VOLUME_TRIANGLE(i0,i1,i2) (i0),(i1),(i2)
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
extern char aquatic_mine_bombfire_text_1[9];
extern char aquatic_mine_itemp_10ring_label_1[13];
extern char aquatic_mine_itemp_1up_label_1[10];
extern char aquatic_mine_itemp_1up2_label_1[11];
extern char aquatic_mine_itemp_1up3_label_1[11];
extern char aquatic_mine_itemp_1up4_label_1[11];
extern char aquatic_mine_itemp_1up5_label_1[11];
extern char aquatic_mine_itemp_1up6_label_1[11];
extern char aquatic_mine_itemp_20ring_label_1[13];
extern char aquatic_mine_itemp_5ring_label_1[12];
extern char aquatic_mine_itemp_barrier_text_1[14];
extern char aquatic_mine_itemp_bomb_text_1[11];
extern char aquatic_mine_itemp_life_text_1[11];
extern char aquatic_mine_itemp_magnet_text_1[13];
extern char aquatic_mine_itemp_randomring_text_1[17];
extern char aquatic_mine_itemp_speed_text_1[12];
extern char aquatic_mine_itemp_super_text_1[12];
extern char aquatic_mine_kyotu32_marukage_label[17];
extern char aquatic_mine_kyotu64_marukage_label[17];
extern char aquatic_mine_sikake_01_128_label_1[14];
extern char aquatic_mine_sikake_02_128_label_1[14];
extern char aquatic_mine_sikake_03_64_label_1[13];
extern char aquatic_mine_sikake_04_64_label_1[13];
extern char aquatic_mine_sikake_05_64_label_1[13];
extern char aquatic_mine_sikake_06_64_label_1[13];
extern char aquatic_mine_sikake_07_64_label[13];
extern char aquatic_mine_sikake_08_64_label[13];
extern char aquatic_mine_sikake_09_32_label_1[13];
extern char aquatic_mine_sikake_10_128_label_1[14];
extern char aquatic_mine_sikake_11_64_label_1[13];
extern char aquatic_mine_sikake_12_64_label_1[13];
extern char aquatic_mine_sikake_13_64_label_1[13];
extern char aquatic_mine_sikake_14_32_label_1[13];
extern char aquatic_mine_sikake_15_64_label_1[13];
extern char aquatic_mine_sikake_16_64_label_1[13];
extern char aquatic_mine_sikake_17_64_label_1[13];
extern char aquatic_mine_sikake_18_128_label[14];
extern char aquatic_mine_sikake_19_128_label[14];
extern char aquatic_mine_sikake_20_128_label[14];
extern char aquatic_mine_sikake_21_128_label_1[14];
extern char aquatic_mine_sikake_22_64_label_1[13];
extern char aquatic_mine_sikake_23_64_label[13];
extern char aquatic_mine_sikake_24_64_label_1[13];
extern char aquatic_mine_sikake_25_64_label_1[13];
extern char aquatic_mine_sikake_26_64_label_1[13];
extern char aquatic_mine_sikake_27_64_label_1[13];
extern char aquatic_mine_sikake_28_64_label_1[13];
extern char aquatic_mine_sikake_29_64_label[13];
extern char aquatic_mine_sikake_30_64_label[13];
extern char aquatic_mine_sikake_31_128_label_1[14];
extern char aquatic_mine_sikake_32_64_label_1[13];
extern char aquatic_mine_sikake_33_128_label_1[14];
extern char aquatic_mine_sikake_34_64_label_1[13];
extern char aquatic_mine_sikake_35_32_label_1[13];
extern char aquatic_mine_sikake_36_32_label[13];
extern char aquatic_mine_sikake_37_32_label[13];
extern char aquatic_mine_sikake_38_128_label_1[14];
extern char aquatic_mine_sikake_39_128_label_1[14];
extern char aquatic_mine_sikake_40_64_label[13];
extern char aquatic_mine_sikake_41_32_label_1[13];
extern char aquatic_mine_sikake_42_32_label[13];
extern char aquatic_mine_sikake_43_32_label_1[13];
extern char aquatic_mine_sikake_44_32_label_1[13];
extern char aquatic_mine_sikake_45_64_label_1[13];
extern char aquatic_mine_sikake_46_128_label[14];
extern char aquatic_mine_sikake_47_128_label[14];
extern char aquatic_mine_sikake_48_64_label_1[13];
extern char aquatic_mine_sikake_49_64_label_1[13];
extern char aquatic_mine_sikake_50_64_label[13];
extern char aquatic_mine_sikake_51_64_label[13];
extern char aquatic_mine_sikake_52_32_label[13];
extern char aquatic_mine_thhikari01_label_1[11];
extern char aquatic_mine_thhikari02_label_1[11];
extern char aquatic_mine_thhikari03_label_1[11];
extern char aquatic_mine_thhikari04_label_1[11];
extern char aquatic_mine_thhikari05_label_1[11];
extern char aquatic_mine_thhikari06_label_1[11];
extern char aquatic_mine_thhikari07_label_1[11];
extern char aquatic_mine_thhikari08_label_1[11];
extern char aquatic_mine_thtsubu01_label_1[10];
extern char aquatic_mine_thtsubu02_label_1[10];
extern char aquatic_mine_thtsubu03_label_1[10];
extern char aquatic_mine_thtsubu04_label_1[10];
extern char aquatic_mine_thtsubu05_label_1[10];
extern char aquatic_mine_thtsubu06_label_1[10];
extern char aquatic_mine_thtsubu07_label_1[10];
extern char aquatic_mine_thtsubu08_label_1[10];
extern NJS_TEXNAME aquatic_mine_stage_texture_lists_texture_list_1_names[87];
extern NJS_TEXLIST aquatic_mine_stage_texture_lists_texture_list_1;
extern char aquatic_mine_barria_n01_label[11];
extern char aquatic_mine_barria_n02_label[11];
extern char aquatic_mine_barria_n03_label[11];
extern char aquatic_mine_barria_n04_label[11];
extern char aquatic_mine_barria_n05_label[11];
extern char aquatic_mine_barria_n06_label[11];
extern char aquatic_mine_barria_n07_label[11];
extern char aquatic_mine_barria_n08_label[11];
extern char aquatic_mine_barria_t01_label[11];
extern char aquatic_mine_barria_t02_label[11];
extern char aquatic_mine_barria_t03_label[11];
extern char aquatic_mine_barria_t04_label[11];
extern char aquatic_mine_barria_t05_label[11];
extern char aquatic_mine_barria_t06_label[11];
extern char aquatic_mine_barria_t07_label[11];
extern char aquatic_mine_barria_t08_label[11];
extern char aquatic_mine_barria_t09_label[11];
extern char aquatic_mine_barria_t10_label[11];
extern char aquatic_mine_barria_t11_label[11];
extern char aquatic_mine_bomb01_label[7];
extern char aquatic_mine_bomb02_label[7];
extern char aquatic_mine_bomb03_label[7];
extern char aquatic_mine_bomb04_label[7];
extern char aquatic_mine_bomb05_label[7];
extern char aquatic_mine_bomb06_label[7];
extern char aquatic_mine_bomb07_label[7];
extern char aquatic_mine_bomb08_label[7];
extern char aquatic_mine_bomb09_label[7];
extern char aquatic_mine_bomb10_label[7];
extern char aquatic_mine_bomb11_label[7];
extern char aquatic_mine_bomb12_label[7];
extern char aquatic_mine_bomb13_label[7];
extern char aquatic_mine_bomb14_label[7];
extern char aquatic_mine_bomb15_label[7];
extern char aquatic_mine_bomb16_label[7];
extern char aquatic_mine_bubble_text_1[7];
extern char aquatic_mine_dust01_label_1[7];
extern char aquatic_mine_dust02_label_1[7];
extern char aquatic_mine_dust03_label_1[7];
extern char aquatic_mine_dust04_label_1[7];
extern char aquatic_mine_dust05_label_1[7];
extern char aquatic_mine_dust06_label_1[7];
extern char aquatic_mine_dust07_label_1[7];
extern char aquatic_mine_dust08_label_1[7];
extern char aquatic_mine_exp01_label_1[6];
extern char aquatic_mine_exp02_label_1[6];
extern char aquatic_mine_exp03_label_1[6];
extern char aquatic_mine_exp04_label_1[6];
extern char aquatic_mine_exp05_label_1[6];
extern char aquatic_mine_exp06_label_1[6];
extern char aquatic_mine_exp07_label_1[6];
extern char aquatic_mine_exp08_label_1[6];
extern char aquatic_mine_flame01_label_1[8];
extern char aquatic_mine_flame02_label_1[8];
extern char aquatic_mine_flame03_label_1[8];
extern char aquatic_mine_flame04_label_1[8];
extern char aquatic_mine_flame05_label_1[8];
extern char aquatic_mine_flame06_label_1[8];
extern char aquatic_mine_flame07_label_1[8];
extern char aquatic_mine_flame08_label_1[8];
extern char aquatic_mine_flame09_label_1[8];
extern char aquatic_mine_flame10_label_1[8];
extern char aquatic_mine_kiran01_label_1[8];
extern char aquatic_mine_kiran02_label_1[8];
extern char aquatic_mine_kiran03_label_1[8];
extern char aquatic_mine_kiran04_label_1[8];
extern char aquatic_mine_lens01_label[7];
extern char aquatic_mine_lens02_label[7];
extern char aquatic_mine_lens03_label[7];
extern char aquatic_mine_lens04_label[7];
extern char aquatic_mine_lens05_label[7];
extern char aquatic_mine_lens06_label[7];
extern char aquatic_mine_lens07_label[7];
extern char aquatic_mine_muteki01_label[9];
extern char aquatic_mine_muteki02_label[9];
extern char aquatic_mine_muteki03_label[9];
extern char aquatic_mine_muteki04_label[9];
extern char aquatic_mine_muteki05_label[9];
extern char aquatic_mine_muteki06_label[9];
extern char aquatic_mine_muteki07_label[9];
extern char aquatic_mine_muteki08_label[9];
extern char aquatic_mine_mutekiball_text[11];
extern char aquatic_mine_p_exp_text[6];
extern char aquatic_mine_pan_jetb01_label[11];
extern char aquatic_mine_pan_jetb02_label[11];
extern char aquatic_mine_pan_jetb03_label[11];
extern char aquatic_mine_panlight_text[9];
extern char aquatic_mine_ring01_label_1[7];
extern char aquatic_mine_ring02_label_1[7];
extern char aquatic_mine_ring03_label_1[7];
extern char aquatic_mine_ring04_label_1[7];
extern char aquatic_mine_ring05_label_1[7];
extern char aquatic_mine_ring06_label_1[7];
extern char aquatic_mine_ring07_label_1[7];
extern char aquatic_mine_ring08_label_1[7];
extern char aquatic_mine_roketthrust01_label_1[14];
extern char aquatic_mine_roketthrust02_label_1[14];
extern char aquatic_mine_roketthrust03_label_1[14];
extern char aquatic_mine_roketthrust04_label_1[14];
extern char aquatic_mine_roketthrust05_label_1[14];
extern char aquatic_mine_roketthrust06_label_1[14];
extern char aquatic_mine_roketthrust07_label_1[14];
extern char aquatic_mine_roketthrust08_label_1[14];
extern char aquatic_mine_snowp01_label_1[8];
extern char aquatic_mine_snowp02_label_1[8];
extern char aquatic_mine_snowp03_label_1[8];
extern char aquatic_mine_snowp04_label_1[8];
extern char aquatic_mine_snowp05_label_1[8];
extern char aquatic_mine_snowp06_label_1[8];
extern char aquatic_mine_snowp07_label_1[8];
extern char aquatic_mine_snowp08_label_1[8];
extern char aquatic_mine_splash_a01_label_1[11];
extern char aquatic_mine_splash_a02_label_1[11];
extern char aquatic_mine_splash_a03_label_1[11];
extern char aquatic_mine_splash_a04_label_1[11];
extern char aquatic_mine_splash_a05_label_1[11];
extern char aquatic_mine_splash_a06_label_1[11];
extern char aquatic_mine_splash_a07_label_1[11];
extern char aquatic_mine_splash_a08_label_1[11];
extern char aquatic_mine_tsuchi_yama_text_1[12];
extern char aquatic_mine_watercolumn01_label[14];
extern NJS_TEXNAME aquatic_mine_stage_texture_lists_texture_list_2_names[121];
extern NJS_TEXLIST aquatic_mine_stage_texture_lists_texture_list_2;
extern char aquatic_mine_miu128_am001_label_2[13];
extern char aquatic_mine_miu128_am002_label_2[13];
extern char aquatic_mine_miu128_loco002_label_4[15];
extern char aquatic_mine_miu128_mi001_label_2[13];
extern char aquatic_mine_miu128_mi002_label_3[13];
extern char aquatic_mine_miu128_mi003_label_2[13];
extern char aquatic_mine_miu128_mi004_label_2[13];
extern char aquatic_mine_miu128_mi005_label_2[13];
extern char aquatic_mine_miu128_mi006_label_2[13];
extern char aquatic_mine_miu32_mi001_label_2[12];
extern char aquatic_mine_miu32_mi002_label_2[12];
extern char aquatic_mine_miu64_loco002_label_2[14];
extern char aquatic_mine_miu64_loco004_label_2[14];
extern char aquatic_mine_miu64_loco005_label_6[14];
extern char aquatic_mine_miu64_mi001_label_2[12];
extern char aquatic_mine_miu64_mi002_label_3[12];
extern char aquatic_mine_miu64_mi003_label[12];
extern char aquatic_mine_miu64_mi004_label_3[12];
extern char aquatic_mine_miu64_mi005_label_2[12];
extern char aquatic_mine_miu64_mi006_label_3[12];
extern char aquatic_mine_miu64_mo001_label[12];
extern char aquatic_mine_miu64_mo002_label_4[12];
extern char aquatic_mine_miu64_mo003_label[12];
extern char aquatic_mine_miu64_mo014_label_6[12];
extern char aquatic_mine_miu64_ms002_label_2[12];
extern char aquatic_mine_miu64_ms003_label_5[12];
extern char aquatic_mine_miu64_ms004_label_3[12];
extern char aquatic_mine_miu64_ms005_label_2[12];
extern char aquatic_mine_miu64_ms009_label_2[12];
extern char aquatic_mine_m_torch01_label_2[10];
extern char aquatic_mine_m_torch02_label_2[10];
extern char aquatic_mine_m_torch03_label_2[10];
extern char aquatic_mine_m_torch04_label_2[10];
extern char aquatic_mine_m_torch05_label_2[10];
extern char aquatic_mine_m_torch06_label_2[10];
extern char aquatic_mine_m_torch07_label_2[10];
extern char aquatic_mine_m_torch08_label_2[10];
extern char aquatic_mine_m_torch09_label_2[10];
extern char aquatic_mine_m_torch10_label_2[10];
extern char aquatic_mine_m_torch11_label_2[10];
extern char aquatic_mine_m_torch12_label_2[10];
extern char aquatic_mine_m_torch13_label_2[10];
extern char aquatic_mine_m_torch14_label_2[10];
extern char aquatic_mine_m_torch15_label_2[10];
extern char aquatic_mine_m_torch16_label_2[10];
extern char aquatic_mine_pum256_7_label_2[9];
extern char aquatic_mine_pum32_1_label_5[8];
extern NJS_TEXNAME aquatic_mine_stage_texture_lists_texture_list_3_names[47];
extern NJS_TEXLIST aquatic_mine_stage_texture_lists_texture_list_3;

char aquatic_mine_bombfire_text_1[9] __attribute__((aligned(4))) = "bombfire";

char aquatic_mine_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";

char aquatic_mine_itemp_1up_label_1[10] __attribute__((aligned(4))) = "itemp_1up";

char aquatic_mine_itemp_1up2_label_1[11] __attribute__((aligned(4))) = "itemp_1up2";

char aquatic_mine_itemp_1up3_label_1[11] __attribute__((aligned(4))) = "itemp_1up3";

char aquatic_mine_itemp_1up4_label_1[11] __attribute__((aligned(4))) = "itemp_1up4";

char aquatic_mine_itemp_1up5_label_1[11] __attribute__((aligned(4))) = "itemp_1up5";

char aquatic_mine_itemp_1up6_label_1[11] __attribute__((aligned(4))) = "itemp_1up6";

char aquatic_mine_itemp_20ring_label_1[13] __attribute__((aligned(4))) = "itemp_20ring";

char aquatic_mine_itemp_5ring_label_1[12] __attribute__((aligned(4))) = "itemp_5ring";

char aquatic_mine_itemp_barrier_text_1[14] __attribute__((aligned(4))) = "itemp_barrier";

char aquatic_mine_itemp_bomb_text_1[11] __attribute__((aligned(4))) = "itemp_bomb";

char aquatic_mine_itemp_life_text_1[11] __attribute__((aligned(4))) = "itemp_life";

char aquatic_mine_itemp_magnet_text_1[13] __attribute__((aligned(4))) = "itemp_magnet";

char aquatic_mine_itemp_randomring_text_1[17] __attribute__((aligned(4))) = "itemp_randomring";

char aquatic_mine_itemp_speed_text_1[12] __attribute__((aligned(4))) = "itemp_speed";

char aquatic_mine_itemp_super_text_1[12] __attribute__((aligned(4))) = "itemp_super";

char aquatic_mine_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char aquatic_mine_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char aquatic_mine_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char aquatic_mine_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char aquatic_mine_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char aquatic_mine_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char aquatic_mine_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char aquatic_mine_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char aquatic_mine_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

char aquatic_mine_sikake_08_64_label[13] __attribute__((aligned(4))) = "sikake_08_64";

char aquatic_mine_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char aquatic_mine_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char aquatic_mine_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char aquatic_mine_sikake_12_64_label_1[13] __attribute__((aligned(4))) = "sikake_12_64";

char aquatic_mine_sikake_13_64_label_1[13] __attribute__((aligned(4))) = "sikake_13_64";

char aquatic_mine_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char aquatic_mine_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char aquatic_mine_sikake_16_64_label_1[13] __attribute__((aligned(4))) = "sikake_16_64";

char aquatic_mine_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char aquatic_mine_sikake_18_128_label[14] __attribute__((aligned(4))) = "sikake_18_128";

char aquatic_mine_sikake_19_128_label[14] __attribute__((aligned(4))) = "sikake_19_128";

char aquatic_mine_sikake_20_128_label[14] __attribute__((aligned(4))) = "sikake_20_128";

char aquatic_mine_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char aquatic_mine_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char aquatic_mine_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char aquatic_mine_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char aquatic_mine_sikake_25_64_label_1[13] __attribute__((aligned(4))) = "sikake_25_64";

char aquatic_mine_sikake_26_64_label_1[13] __attribute__((aligned(4))) = "sikake_26_64";

char aquatic_mine_sikake_27_64_label_1[13] __attribute__((aligned(4))) = "sikake_27_64";

char aquatic_mine_sikake_28_64_label_1[13] __attribute__((aligned(4))) = "sikake_28_64";

char aquatic_mine_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char aquatic_mine_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char aquatic_mine_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char aquatic_mine_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char aquatic_mine_sikake_33_128_label_1[14] __attribute__((aligned(4))) = "sikake_33_128";

char aquatic_mine_sikake_34_64_label_1[13] __attribute__((aligned(4))) = "sikake_34_64";

char aquatic_mine_sikake_35_32_label_1[13] __attribute__((aligned(4))) = "sikake_35_32";

char aquatic_mine_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char aquatic_mine_sikake_37_32_label[13] __attribute__((aligned(4))) = "sikake_37_32";

char aquatic_mine_sikake_38_128_label_1[14] __attribute__((aligned(4))) = "sikake_38_128";

char aquatic_mine_sikake_39_128_label_1[14] __attribute__((aligned(4))) = "sikake_39_128";

char aquatic_mine_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char aquatic_mine_sikake_41_32_label_1[13] __attribute__((aligned(4))) = "sikake_41_32";

char aquatic_mine_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char aquatic_mine_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char aquatic_mine_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char aquatic_mine_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char aquatic_mine_sikake_46_128_label[14] __attribute__((aligned(4))) = "sikake_46_128";

char aquatic_mine_sikake_47_128_label[14] __attribute__((aligned(4))) = "sikake_47_128";

char aquatic_mine_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char aquatic_mine_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char aquatic_mine_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char aquatic_mine_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char aquatic_mine_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char aquatic_mine_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char aquatic_mine_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char aquatic_mine_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char aquatic_mine_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char aquatic_mine_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char aquatic_mine_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char aquatic_mine_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char aquatic_mine_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char aquatic_mine_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char aquatic_mine_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char aquatic_mine_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char aquatic_mine_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char aquatic_mine_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char aquatic_mine_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char aquatic_mine_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char aquatic_mine_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME aquatic_mine_stage_texture_lists_texture_list_1_names[87] = {
    { aquatic_mine_bombfire_text_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_10ring_label_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up_label_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up2_label_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up3_label_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up4_label_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up5_label_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up6_label_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_20ring_label_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_5ring_label_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_barrier_text_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_bomb_text_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_life_text_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_magnet_text_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_randomring_text_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_speed_text_1, 0x0u, 0x0u },
    { aquatic_mine_itemp_super_text_1, 0x0u, 0x0u },
    { aquatic_mine_kyotu32_marukage_label, 0x0u, 0x0u },
    { aquatic_mine_kyotu64_marukage_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_01_128_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_02_128_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_03_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_04_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_05_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_06_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_07_64_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_08_64_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_09_32_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_10_128_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_11_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_12_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_13_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_14_32_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_15_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_16_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_17_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_18_128_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_19_128_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_20_128_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_21_128_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_22_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_23_64_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_24_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_25_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_26_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_27_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_28_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_29_64_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_30_64_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_31_128_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_32_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_33_128_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_34_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_35_32_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_36_32_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_37_32_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_38_128_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_39_128_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_40_64_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_41_32_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_42_32_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_43_32_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_44_32_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_45_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_46_128_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_47_128_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_48_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_49_64_label_1, 0x0u, 0x0u },
    { aquatic_mine_sikake_50_64_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_51_64_label, 0x0u, 0x0u },
    { aquatic_mine_sikake_52_32_label, 0x0u, 0x0u },
    { aquatic_mine_thhikari01_label_1, 0x0u, 0x0u },
    { aquatic_mine_thhikari02_label_1, 0x0u, 0x0u },
    { aquatic_mine_thhikari03_label_1, 0x0u, 0x0u },
    { aquatic_mine_thhikari04_label_1, 0x0u, 0x0u },
    { aquatic_mine_thhikari05_label_1, 0x0u, 0x0u },
    { aquatic_mine_thhikari06_label_1, 0x0u, 0x0u },
    { aquatic_mine_thhikari07_label_1, 0x0u, 0x0u },
    { aquatic_mine_thhikari08_label_1, 0x0u, 0x0u },
    { aquatic_mine_thtsubu01_label_1, 0x0u, 0x0u },
    { aquatic_mine_thtsubu02_label_1, 0x0u, 0x0u },
    { aquatic_mine_thtsubu03_label_1, 0x0u, 0x0u },
    { aquatic_mine_thtsubu04_label_1, 0x0u, 0x0u },
    { aquatic_mine_thtsubu05_label_1, 0x0u, 0x0u },
    { aquatic_mine_thtsubu06_label_1, 0x0u, 0x0u },
    { aquatic_mine_thtsubu07_label_1, 0x0u, 0x0u },
    { aquatic_mine_thtsubu08_label_1, 0x0u, 0x0u }
};

NJS_TEXLIST aquatic_mine_stage_texture_lists_texture_list_1 = { aquatic_mine_stage_texture_lists_texture_list_1_names, 87 };

char aquatic_mine_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char aquatic_mine_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char aquatic_mine_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char aquatic_mine_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char aquatic_mine_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char aquatic_mine_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char aquatic_mine_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char aquatic_mine_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char aquatic_mine_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char aquatic_mine_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char aquatic_mine_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char aquatic_mine_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char aquatic_mine_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char aquatic_mine_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char aquatic_mine_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char aquatic_mine_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char aquatic_mine_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char aquatic_mine_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char aquatic_mine_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char aquatic_mine_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char aquatic_mine_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char aquatic_mine_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char aquatic_mine_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char aquatic_mine_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char aquatic_mine_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char aquatic_mine_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char aquatic_mine_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char aquatic_mine_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char aquatic_mine_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char aquatic_mine_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char aquatic_mine_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char aquatic_mine_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char aquatic_mine_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char aquatic_mine_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char aquatic_mine_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char aquatic_mine_bubble_text_1[7] __attribute__((aligned(4))) = "bubble";

char aquatic_mine_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char aquatic_mine_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char aquatic_mine_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char aquatic_mine_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char aquatic_mine_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char aquatic_mine_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char aquatic_mine_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char aquatic_mine_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char aquatic_mine_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char aquatic_mine_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char aquatic_mine_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char aquatic_mine_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char aquatic_mine_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char aquatic_mine_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char aquatic_mine_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char aquatic_mine_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char aquatic_mine_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char aquatic_mine_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char aquatic_mine_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char aquatic_mine_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char aquatic_mine_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char aquatic_mine_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char aquatic_mine_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char aquatic_mine_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char aquatic_mine_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char aquatic_mine_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char aquatic_mine_kiran01_label_1[8] __attribute__((aligned(4))) = "kiran01";

char aquatic_mine_kiran02_label_1[8] __attribute__((aligned(4))) = "kiran02";

char aquatic_mine_kiran03_label_1[8] __attribute__((aligned(4))) = "kiran03";

char aquatic_mine_kiran04_label_1[8] __attribute__((aligned(4))) = "kiran04";

char aquatic_mine_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char aquatic_mine_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char aquatic_mine_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char aquatic_mine_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char aquatic_mine_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char aquatic_mine_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char aquatic_mine_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char aquatic_mine_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char aquatic_mine_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char aquatic_mine_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char aquatic_mine_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char aquatic_mine_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char aquatic_mine_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char aquatic_mine_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char aquatic_mine_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char aquatic_mine_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char aquatic_mine_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char aquatic_mine_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char aquatic_mine_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char aquatic_mine_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char aquatic_mine_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char aquatic_mine_ring01_label_1[7] __attribute__((aligned(4))) = "ring01";

char aquatic_mine_ring02_label_1[7] __attribute__((aligned(4))) = "ring02";

char aquatic_mine_ring03_label_1[7] __attribute__((aligned(4))) = "ring03";

char aquatic_mine_ring04_label_1[7] __attribute__((aligned(4))) = "ring04";

char aquatic_mine_ring05_label_1[7] __attribute__((aligned(4))) = "ring05";

char aquatic_mine_ring06_label_1[7] __attribute__((aligned(4))) = "ring06";

char aquatic_mine_ring07_label_1[7] __attribute__((aligned(4))) = "ring07";

char aquatic_mine_ring08_label_1[7] __attribute__((aligned(4))) = "ring08";

char aquatic_mine_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char aquatic_mine_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char aquatic_mine_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char aquatic_mine_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char aquatic_mine_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char aquatic_mine_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char aquatic_mine_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char aquatic_mine_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char aquatic_mine_snowp01_label_1[8] __attribute__((aligned(4))) = "snowp01";

char aquatic_mine_snowp02_label_1[8] __attribute__((aligned(4))) = "snowp02";

char aquatic_mine_snowp03_label_1[8] __attribute__((aligned(4))) = "snowp03";

char aquatic_mine_snowp04_label_1[8] __attribute__((aligned(4))) = "snowp04";

char aquatic_mine_snowp05_label_1[8] __attribute__((aligned(4))) = "snowp05";

char aquatic_mine_snowp06_label_1[8] __attribute__((aligned(4))) = "snowp06";

char aquatic_mine_snowp07_label_1[8] __attribute__((aligned(4))) = "snowp07";

char aquatic_mine_snowp08_label_1[8] __attribute__((aligned(4))) = "snowp08";

char aquatic_mine_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char aquatic_mine_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char aquatic_mine_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char aquatic_mine_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char aquatic_mine_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char aquatic_mine_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char aquatic_mine_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char aquatic_mine_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char aquatic_mine_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char aquatic_mine_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME aquatic_mine_stage_texture_lists_texture_list_2_names[121] = {
    { aquatic_mine_barria_n01_label, 0x0u, 0x0u },
    { aquatic_mine_barria_n02_label, 0x0u, 0x0u },
    { aquatic_mine_barria_n03_label, 0x0u, 0x0u },
    { aquatic_mine_barria_n04_label, 0x0u, 0x0u },
    { aquatic_mine_barria_n05_label, 0x0u, 0x0u },
    { aquatic_mine_barria_n06_label, 0x0u, 0x0u },
    { aquatic_mine_barria_n07_label, 0x0u, 0x0u },
    { aquatic_mine_barria_n08_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t01_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t02_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t03_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t04_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t05_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t06_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t07_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t08_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t09_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t10_label, 0x0u, 0x0u },
    { aquatic_mine_barria_t11_label, 0x0u, 0x0u },
    { aquatic_mine_bomb01_label, 0x0u, 0x0u },
    { aquatic_mine_bomb02_label, 0x0u, 0x0u },
    { aquatic_mine_bomb03_label, 0x0u, 0x0u },
    { aquatic_mine_bomb04_label, 0x0u, 0x0u },
    { aquatic_mine_bomb05_label, 0x0u, 0x0u },
    { aquatic_mine_bomb06_label, 0x0u, 0x0u },
    { aquatic_mine_bomb07_label, 0x0u, 0x0u },
    { aquatic_mine_bomb08_label, 0x0u, 0x0u },
    { aquatic_mine_bomb09_label, 0x0u, 0x0u },
    { aquatic_mine_bomb10_label, 0x0u, 0x0u },
    { aquatic_mine_bomb11_label, 0x0u, 0x0u },
    { aquatic_mine_bomb12_label, 0x0u, 0x0u },
    { aquatic_mine_bomb13_label, 0x0u, 0x0u },
    { aquatic_mine_bomb14_label, 0x0u, 0x0u },
    { aquatic_mine_bomb15_label, 0x0u, 0x0u },
    { aquatic_mine_bomb16_label, 0x0u, 0x0u },
    { aquatic_mine_bubble_text_1, 0x0u, 0x0u },
    { aquatic_mine_dust01_label_1, 0x0u, 0x0u },
    { aquatic_mine_dust02_label_1, 0x0u, 0x0u },
    { aquatic_mine_dust03_label_1, 0x0u, 0x0u },
    { aquatic_mine_dust04_label_1, 0x0u, 0x0u },
    { aquatic_mine_dust05_label_1, 0x0u, 0x0u },
    { aquatic_mine_dust06_label_1, 0x0u, 0x0u },
    { aquatic_mine_dust07_label_1, 0x0u, 0x0u },
    { aquatic_mine_dust08_label_1, 0x0u, 0x0u },
    { aquatic_mine_exp01_label_1, 0x0u, 0x0u },
    { aquatic_mine_exp02_label_1, 0x0u, 0x0u },
    { aquatic_mine_exp03_label_1, 0x0u, 0x0u },
    { aquatic_mine_exp04_label_1, 0x0u, 0x0u },
    { aquatic_mine_exp05_label_1, 0x0u, 0x0u },
    { aquatic_mine_exp06_label_1, 0x0u, 0x0u },
    { aquatic_mine_exp07_label_1, 0x0u, 0x0u },
    { aquatic_mine_exp08_label_1, 0x0u, 0x0u },
    { aquatic_mine_flame01_label_1, 0x0u, 0x0u },
    { aquatic_mine_flame02_label_1, 0x0u, 0x0u },
    { aquatic_mine_flame03_label_1, 0x0u, 0x0u },
    { aquatic_mine_flame04_label_1, 0x0u, 0x0u },
    { aquatic_mine_flame05_label_1, 0x0u, 0x0u },
    { aquatic_mine_flame06_label_1, 0x0u, 0x0u },
    { aquatic_mine_flame07_label_1, 0x0u, 0x0u },
    { aquatic_mine_flame08_label_1, 0x0u, 0x0u },
    { aquatic_mine_flame09_label_1, 0x0u, 0x0u },
    { aquatic_mine_flame10_label_1, 0x0u, 0x0u },
    { aquatic_mine_kiran01_label_1, 0x0u, 0x0u },
    { aquatic_mine_kiran02_label_1, 0x0u, 0x0u },
    { aquatic_mine_kiran03_label_1, 0x0u, 0x0u },
    { aquatic_mine_kiran04_label_1, 0x0u, 0x0u },
    { aquatic_mine_lens01_label, 0x0u, 0x0u },
    { aquatic_mine_lens02_label, 0x0u, 0x0u },
    { aquatic_mine_lens03_label, 0x0u, 0x0u },
    { aquatic_mine_lens04_label, 0x0u, 0x0u },
    { aquatic_mine_lens05_label, 0x0u, 0x0u },
    { aquatic_mine_lens06_label, 0x0u, 0x0u },
    { aquatic_mine_lens07_label, 0x0u, 0x0u },
    { aquatic_mine_muteki01_label, 0x0u, 0x0u },
    { aquatic_mine_muteki02_label, 0x0u, 0x0u },
    { aquatic_mine_muteki03_label, 0x0u, 0x0u },
    { aquatic_mine_muteki04_label, 0x0u, 0x0u },
    { aquatic_mine_muteki05_label, 0x0u, 0x0u },
    { aquatic_mine_muteki06_label, 0x0u, 0x0u },
    { aquatic_mine_muteki07_label, 0x0u, 0x0u },
    { aquatic_mine_muteki08_label, 0x0u, 0x0u },
    { aquatic_mine_mutekiball_text, 0x0u, 0x0u },
    { aquatic_mine_p_exp_text, 0x0u, 0x0u },
    { aquatic_mine_pan_jetb01_label, 0x0u, 0x0u },
    { aquatic_mine_pan_jetb02_label, 0x0u, 0x0u },
    { aquatic_mine_pan_jetb03_label, 0x0u, 0x0u },
    { aquatic_mine_panlight_text, 0x0u, 0x0u },
    { aquatic_mine_ring01_label_1, 0x0u, 0x0u },
    { aquatic_mine_ring02_label_1, 0x0u, 0x0u },
    { aquatic_mine_ring03_label_1, 0x0u, 0x0u },
    { aquatic_mine_ring04_label_1, 0x0u, 0x0u },
    { aquatic_mine_ring05_label_1, 0x0u, 0x0u },
    { aquatic_mine_ring06_label_1, 0x0u, 0x0u },
    { aquatic_mine_ring07_label_1, 0x0u, 0x0u },
    { aquatic_mine_ring08_label_1, 0x0u, 0x0u },
    { aquatic_mine_roketthrust01_label_1, 0x0u, 0x0u },
    { aquatic_mine_roketthrust02_label_1, 0x0u, 0x0u },
    { aquatic_mine_roketthrust03_label_1, 0x0u, 0x0u },
    { aquatic_mine_roketthrust04_label_1, 0x0u, 0x0u },
    { aquatic_mine_roketthrust05_label_1, 0x0u, 0x0u },
    { aquatic_mine_roketthrust06_label_1, 0x0u, 0x0u },
    { aquatic_mine_roketthrust07_label_1, 0x0u, 0x0u },
    { aquatic_mine_roketthrust08_label_1, 0x0u, 0x0u },
    { aquatic_mine_snowp01_label_1, 0x0u, 0x0u },
    { aquatic_mine_snowp02_label_1, 0x0u, 0x0u },
    { aquatic_mine_snowp03_label_1, 0x0u, 0x0u },
    { aquatic_mine_snowp04_label_1, 0x0u, 0x0u },
    { aquatic_mine_snowp05_label_1, 0x0u, 0x0u },
    { aquatic_mine_snowp06_label_1, 0x0u, 0x0u },
    { aquatic_mine_snowp07_label_1, 0x0u, 0x0u },
    { aquatic_mine_snowp08_label_1, 0x0u, 0x0u },
    { aquatic_mine_splash_a01_label_1, 0x0u, 0x0u },
    { aquatic_mine_splash_a02_label_1, 0x0u, 0x0u },
    { aquatic_mine_splash_a03_label_1, 0x0u, 0x0u },
    { aquatic_mine_splash_a04_label_1, 0x0u, 0x0u },
    { aquatic_mine_splash_a05_label_1, 0x0u, 0x0u },
    { aquatic_mine_splash_a06_label_1, 0x0u, 0x0u },
    { aquatic_mine_splash_a07_label_1, 0x0u, 0x0u },
    { aquatic_mine_splash_a08_label_1, 0x0u, 0x0u },
    { aquatic_mine_tsuchi_yama_text_1, 0x0u, 0x0u },
    { aquatic_mine_watercolumn01_label, 0x0u, 0x0u }
};

NJS_TEXLIST aquatic_mine_stage_texture_lists_texture_list_2 = { aquatic_mine_stage_texture_lists_texture_list_2_names, 121 };

char aquatic_mine_miu128_am001_label_2[13] __attribute__((aligned(4))) = "miu128_am001";

char aquatic_mine_miu128_am002_label_2[13] __attribute__((aligned(4))) = "miu128_am002";

char aquatic_mine_miu128_loco002_label_4[15] __attribute__((aligned(4))) = "miu128_loco002";

char aquatic_mine_miu128_mi001_label_2[13] __attribute__((aligned(4))) = "miu128_mi001";

char aquatic_mine_miu128_mi002_label_3[13] __attribute__((aligned(4))) = "miu128_mi002";

char aquatic_mine_miu128_mi003_label_2[13] __attribute__((aligned(4))) = "miu128_mi003";

char aquatic_mine_miu128_mi004_label_2[13] __attribute__((aligned(4))) = "miu128_mi004";

char aquatic_mine_miu128_mi005_label_2[13] __attribute__((aligned(4))) = "miu128_mi005";

char aquatic_mine_miu128_mi006_label_2[13] __attribute__((aligned(4))) = "miu128_mi006";

char aquatic_mine_miu32_mi001_label_2[12] __attribute__((aligned(4))) = "miu32_mi001";

char aquatic_mine_miu32_mi002_label_2[12] __attribute__((aligned(4))) = "miu32_mi002";

char aquatic_mine_miu64_loco002_label_2[14] __attribute__((aligned(4))) = "miu64_loco002";

char aquatic_mine_miu64_loco004_label_2[14] __attribute__((aligned(4))) = "miu64_loco004";

char aquatic_mine_miu64_loco005_label_6[14] __attribute__((aligned(4))) = "miu64_loco005";

char aquatic_mine_miu64_mi001_label_2[12] __attribute__((aligned(4))) = "miu64_mi001";

char aquatic_mine_miu64_mi002_label_3[12] __attribute__((aligned(4))) = "miu64_mi002";

char aquatic_mine_miu64_mi003_label[12] __attribute__((aligned(4))) = "miu64_mi003";

char aquatic_mine_miu64_mi004_label_3[12] __attribute__((aligned(4))) = "miu64_mi004";

char aquatic_mine_miu64_mi005_label_2[12] __attribute__((aligned(4))) = "miu64_mi005";

char aquatic_mine_miu64_mi006_label_3[12] __attribute__((aligned(4))) = "miu64_mi006";

char aquatic_mine_miu64_mo001_label[12] __attribute__((aligned(4))) = "miu64_mo001";

char aquatic_mine_miu64_mo002_label_4[12] __attribute__((aligned(4))) = "miu64_mo002";

char aquatic_mine_miu64_mo003_label[12] __attribute__((aligned(4))) = "miu64_mo003";

char aquatic_mine_miu64_mo014_label_6[12] __attribute__((aligned(4))) = "miu64_mo014";

char aquatic_mine_miu64_ms002_label_2[12] __attribute__((aligned(4))) = "miu64_ms002";

char aquatic_mine_miu64_ms003_label_5[12] __attribute__((aligned(4))) = "miu64_ms003";

char aquatic_mine_miu64_ms004_label_3[12] __attribute__((aligned(4))) = "miu64_ms004";

char aquatic_mine_miu64_ms005_label_2[12] __attribute__((aligned(4))) = "miu64_ms005";

char aquatic_mine_miu64_ms009_label_2[12] __attribute__((aligned(4))) = "miu64_ms009";

char aquatic_mine_m_torch01_label_2[10] __attribute__((aligned(4))) = "m_torch01";

char aquatic_mine_m_torch02_label_2[10] __attribute__((aligned(4))) = "m_torch02";

char aquatic_mine_m_torch03_label_2[10] __attribute__((aligned(4))) = "m_torch03";

char aquatic_mine_m_torch04_label_2[10] __attribute__((aligned(4))) = "m_torch04";

char aquatic_mine_m_torch05_label_2[10] __attribute__((aligned(4))) = "m_torch05";

char aquatic_mine_m_torch06_label_2[10] __attribute__((aligned(4))) = "m_torch06";

char aquatic_mine_m_torch07_label_2[10] __attribute__((aligned(4))) = "m_torch07";

char aquatic_mine_m_torch08_label_2[10] __attribute__((aligned(4))) = "m_torch08";

char aquatic_mine_m_torch09_label_2[10] __attribute__((aligned(4))) = "m_torch09";

char aquatic_mine_m_torch10_label_2[10] __attribute__((aligned(4))) = "m_torch10";

char aquatic_mine_m_torch11_label_2[10] __attribute__((aligned(4))) = "m_torch11";

char aquatic_mine_m_torch12_label_2[10] __attribute__((aligned(4))) = "m_torch12";

char aquatic_mine_m_torch13_label_2[10] __attribute__((aligned(4))) = "m_torch13";

char aquatic_mine_m_torch14_label_2[10] __attribute__((aligned(4))) = "m_torch14";

char aquatic_mine_m_torch15_label_2[10] __attribute__((aligned(4))) = "m_torch15";

char aquatic_mine_m_torch16_label_2[10] __attribute__((aligned(4))) = "m_torch16";

char aquatic_mine_pum256_7_label_2[9] __attribute__((aligned(4))) = "pum256_7";

char aquatic_mine_pum32_1_label_5[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME aquatic_mine_stage_texture_lists_texture_list_3_names[47] = {
    { aquatic_mine_miu128_am001_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu128_am002_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu128_loco002_label_4, 0x0u, 0x0u },
    { aquatic_mine_miu128_mi001_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu128_mi002_label_3, 0x0u, 0x0u },
    { aquatic_mine_miu128_mi003_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu128_mi004_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu128_mi005_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu128_mi006_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu32_mi001_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu32_mi002_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu64_loco002_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu64_loco004_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu64_loco005_label_6, 0x0u, 0x0u },
    { aquatic_mine_miu64_mi001_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu64_mi002_label_3, 0x0u, 0x0u },
    { aquatic_mine_miu64_mi003_label, 0x0u, 0x0u },
    { aquatic_mine_miu64_mi004_label_3, 0x0u, 0x0u },
    { aquatic_mine_miu64_mi005_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu64_mi006_label_3, 0x0u, 0x0u },
    { aquatic_mine_miu64_mo001_label, 0x0u, 0x0u },
    { aquatic_mine_miu64_mo002_label_4, 0x0u, 0x0u },
    { aquatic_mine_miu64_mo003_label, 0x0u, 0x0u },
    { aquatic_mine_miu64_mo014_label_6, 0x0u, 0x0u },
    { aquatic_mine_miu64_ms002_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu64_ms003_label_5, 0x0u, 0x0u },
    { aquatic_mine_miu64_ms004_label_3, 0x0u, 0x0u },
    { aquatic_mine_miu64_ms005_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu64_ms009_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch01_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch02_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch03_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch04_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch05_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch06_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch07_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch08_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch09_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch10_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch11_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch12_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch13_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch14_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch15_label_2, 0x0u, 0x0u },
    { aquatic_mine_m_torch16_label_2, 0x0u, 0x0u },
    { aquatic_mine_pum256_7_label_2, 0x0u, 0x0u },
    { aquatic_mine_pum32_1_label_5, 0x0u, 0x0u }
};

NJS_TEXLIST aquatic_mine_stage_texture_lists_texture_list_3 = { aquatic_mine_stage_texture_lists_texture_list_3_names, 47 };

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_TEXLIST DashPadBaseTexture;
extern NJS_TEXLIST DashPadAnimatedTexture;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST aquatic_mine_spinning_particle_resources_texture_list;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST BubbleGCRippleTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
#include <common/mizugomi_assets.h>
extern NJS_TEXLIST *aquatic_mine_chunk_scene_assets_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_sikake_09_chunk_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_ground_monitor_runtime_assets_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_item_monitor_reward_bindings_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_bunchin_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_rotating_platform_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_dash_pad_scene_resources_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_placement_target_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_sikake_02_03_06_11_17_21_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_chao_pipe_runtime_data_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_fragment_collapse_resources_texture_lists[];
extern NJS_TEXLIST *shared_wood_container_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_iron_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_ninja_resources_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_switch_launcher_runtime_records_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_sikake_movable_object_resources_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_ginja_scene_assets_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_sikake_12_13_16_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_hint_box_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_interaction_models_and_messages_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_particle_emitter_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_mine_debris_textures_and_collision_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_suimen_scene_geometry_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_model_resources_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_kdasiba_scene_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_sikake_collision_and_effects_texture_lists_3[];
extern NJS_TEXLIST *aquatic_mine_sikake_collision_and_effects_texture_lists_1[];
extern NJS_TEXLIST *aquatic_mine_omochao_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_miu_ginja_collision_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_chao_key_box_display_resources_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_chao_key_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_ginja_geometry_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_torch_model_resources_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_sikake_collision_and_effects_texture_lists_2[];
extern NJS_TEXLIST *aquatic_mine_miu_loco002_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_scenery_shape_motion_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_miu_locomotive_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_scenery_ginja_and_collision_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_rotating_fixture_assets_texture_lists[];
extern NJS_TEXLIST *particleEmitterTextureLists[];
extern NJS_TEXLIST *aquatic_mine_miu_texture_and_ginja_model_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_ginja_scenery_objects_texture_lists[];

NJS_TEXLIST *aquatic_mine_stage_texture_lists_1[17] = {
    &spring_TexList,
    &RingChunkTextureList,
    &bouncingSwitchDrawTextureList,
    &DashPadBaseTexture,
    &DashPadAnimatedTexture,
    &savepoint_body_texture_list,
    &aquatic_mine_model_animation_animated_textures,
    &aquatic_mine_model_animation_static_textures,
    &aquatic_mine_spinning_particle_resources_texture_list,
    &RingGinjaTextureList,
    &hudEffectTextureList,
    &FloatingRewardTextures,
    &BubbleGCRippleTextures,
    &RingGroupTextures,
    &al_fast_animated_particle_textures,
    &MizugomiTextures,
    NULL,
};

NJS_TEXLIST **aquatic_mine_stage_texture_lists_2[44] = {
    aquatic_mine_stage_texture_lists_1,
    aquatic_mine_chunk_scene_assets_texture_lists,
    aquatic_mine_sikake_09_chunk_models_texture_list_table,
    aquatic_mine_ground_monitor_runtime_assets_texture_list_table,
    aquatic_mine_item_monitor_reward_bindings_texture_lists,
    aquatic_mine_bunchin_models_texture_lists,
    aquatic_mine_rotating_platform_models_texture_lists,
    aquatic_mine_dash_pad_scene_resources_texture_lists,
    aquatic_mine_placement_target_models_texture_lists,
    aquatic_mine_sikake_02_03_06_11_17_21_models_texture_list_table,
    aquatic_mine_chao_pipe_runtime_data_texture_lists,
    aquatic_mine_fragment_collapse_resources_texture_lists,
    shared_wood_container_models_texture_lists,
    aquatic_mine_iron_container_runtime_resources_texture_lists,
    aquatic_mine_ninja_resources_texture_lists,
    aquatic_mine_switch_launcher_runtime_records_texture_list_table,
    aquatic_mine_sikake_movable_object_resources_texture_lists,
    aquatic_mine_ginja_scene_assets_texture_lists,
    aquatic_mine_sikake_12_13_16_models_texture_lists,
    aquatic_mine_hint_box_models_texture_lists,
    aquatic_mine_interaction_models_and_messages_texture_list_table,
    aquatic_mine_particle_emitter_models_texture_lists,
    aquatic_mine_mine_debris_textures_and_collision_texture_lists,
    aquatic_mine_suimen_scene_geometry_texture_list_table,
    aquatic_mine_model_resources_texture_lists,
    aquatic_mine_kdasiba_scene_models_texture_lists,
    aquatic_mine_sikake_collision_and_effects_texture_lists_3,
    aquatic_mine_sikake_collision_and_effects_texture_lists_1,
    aquatic_mine_omochao_models_texture_lists,
    aquatic_mine_miu_ginja_collision_models_texture_lists,
    aquatic_mine_chao_key_box_display_resources_texture_list_table,
    aquatic_mine_chao_key_runtime_controls_texture_list_table,
    aquatic_mine_ginja_geometry_texture_lists,
    aquatic_mine_torch_model_resources_texture_lists,
    aquatic_mine_sikake_collision_and_effects_texture_lists_2,
    aquatic_mine_miu_loco002_models_texture_lists,
    aquatic_mine_scenery_shape_motion_texture_lists,
    aquatic_mine_miu_locomotive_models_texture_lists,
    aquatic_mine_scenery_ginja_and_collision_models_texture_lists,
    aquatic_mine_rotating_fixture_assets_texture_lists,
    particleEmitterTextureLists,
    aquatic_mine_miu_texture_and_ginja_model_texture_lists,
    aquatic_mine_ginja_scenery_objects_texture_lists,
    NULL
};
#include "samt/ninja/njtexture.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"

size_assert(TEX_PVMTABLE, 8);
size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);

extern NJS_TEXLIST aquatic_mine_stage_texture_lists_texture_list_3;
extern NJS_TEXLIST aquatic_mine_stage_texture_lists_texture_list_2;
extern NJS_TEXLIST aquatic_mine_stage_texture_lists_texture_list_1;
extern NJS_TEXLIST aquatic_mine_ninja_texture_models_texture_list;
extern NJS_TEXLIST aquatic_mine_scenery_textures_and_vertex_attributes_texture_list;

extern void Ring(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void DashPadUpdate(task *);
extern void ObjectSavePoint(task *);
extern void ObjectSwitch(task *);
extern void GroundMonitorUpdate(task *);
extern void ItemMonitorUpdate(task *);
extern void RotatingPlatformInitialize(task *);
extern void ObjectBigjump(task *);
extern void ObjectRocketLauncher(task *);
extern void ChunkPropInitialize(task *);
extern void FloatingRewardUpdate(task *);
extern void GoalRingGCInitialize(task *);
extern void ObjectEmerald(task *);
extern void BunchinInitialize(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void TripleSpring(task *);
extern void PlacementTargetInit(task *);
extern void ObjectUDReel(task *);
extern void ObjectChaoPipe(task *);
extern void ObjectOri(task *);
extern void ContainerWood(task *);
extern void ContainerIron(task *);
extern void ObjectLevelUpItem(task *);
extern void ObjectRocketMissile(task *);
extern void MovableObjectStaticInitialize(task *);
extern void HintMonitorInitialize(task *);
extern void HintBoxInitialize(task *);
extern void InteractionGCCreate(task *);
extern void ObjectSSS(task *);
extern void ObjectEEmi(task *);
extern void ObjectEGhost(task *);
extern void EnemyKumi(task *);
extern void MovableObjectStart(task *);
extern void ObjectPic(task *);
extern void MineBreakableSwitchInit(task *);
extern void ObjectFirziz(task *);
extern void BubbleGCPeriodicEmitterInitialize(task *);
extern void BubbleGCEmitterInitialize(task *);
extern void ObjectUkiasiba(task *);
extern void ObjectMimocl(task *);
extern void Minimal_Init(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectKDasiba(task *);
extern void ActivationGCInitialize(task *);
extern void InitializeSolidMotion(task *);
extern void ObjectKditembox(task *);
extern void ObjectMessenger(task *);
extern void ObjectMikiln(task *);
extern void ChaoKeyBoxInitialize(task *);
extern void CreateRotatingFixture(task *);
extern void ObjectMibar(task *);
extern void ObjectMilift(task *);
extern void ObjectMiring(task *);
extern void ObjectMilump(task *);
extern void ObjectMifence(task *);
extern void RingTriggerWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void ObjectMiinfo(task *);
extern void ObjectMiframe(task *);
extern void ObjectMiwood(task *);
extern void ObjectMirail(task *);
extern void ObjectMilatti(task *);
extern void ObjectMizukusa(task *);
extern void MiTruck(task *);
extern void ObjectMitruckp(task *);
extern void ObjectMikusa(task *);
extern void ObjectMiwoody(task *);
extern void RangeTaskInitialize(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void OscillatingSpringUpdate(task *);
extern void RidingOscillatingSpringUpdate(task *);
extern void o_ring_M1(task *);
extern void ObjectSGItemBox(task *);
extern void RotatingPickupInitializeConfinement(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectLinklink(task *);
extern void PathEnemyUpdate(task *);
extern void EnemyGold(task *);
extern void ObjectCmdoor(task *);
extern void ObjectSign(task *);
extern void ObjectNocolskull(task *);

char aquatic_mine_objtex_stg07_texture_name[13] __attribute__((aligned(4))) = "objtex_stg07";
char aquatic_mine_efftex_common_texture_name[14] __attribute__((aligned(4))) = "efftex_common";
char aquatic_mine_objtex_common_texture_name[14] __attribute__((aligned(4))) = "objtex_common";
char aquatic_mine_stg07_suimenanim_label[17] __attribute__((aligned(4))) = "stg07_suimenanim";

TEX_PVMTABLE aquatic_mine_stage_texture_and_set_catalog_texture_archive_table[6] = {
    { aquatic_mine_objtex_stg07_texture_name, &aquatic_mine_stage_texture_lists_texture_list_3 },
    { aquatic_mine_efftex_common_texture_name, &aquatic_mine_stage_texture_lists_texture_list_2 },
    { aquatic_mine_objtex_common_texture_name, &aquatic_mine_stage_texture_lists_texture_list_1 },
    { aquatic_mine_stg07_suimenanim_label, &aquatic_mine_ninja_texture_models_texture_list },
    { NULL, &aquatic_mine_scenery_textures_and_vertex_attributes_texture_list },
    { NULL, NULL }
};

char aquatic_mine_ring_text[8] __attribute__((aligned(4))) = "RING   ";
char aquatic_mine_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";
char aquatic_mine_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";
char aquatic_mine_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";
char aquatic_mine_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";
char aquatic_mine_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";
char aquatic_mine_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char aquatic_mine_itemboxair_text_1[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char aquatic_mine_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";
char aquatic_mine_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char aquatic_mine_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";
char aquatic_mine_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";
char aquatic_mine_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char aquatic_mine_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";
char aquatic_mine_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";
char aquatic_mine_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";
char aquatic_mine_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";
char aquatic_mine_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char aquatic_mine_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";
char aquatic_mine_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";
char aquatic_mine_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";
char aquatic_mine_chaopipe_text_1[9] __attribute__((aligned(4))) = "CHAOPIPE";
char aquatic_mine_ori_text[4] __attribute__((aligned(4))) = "ORI";
char aquatic_mine_contwood_text_1[9] __attribute__((aligned(4))) = "CONTWOOD";
char aquatic_mine_contiron_text_1[9] __attribute__((aligned(4))) = "CONTIRON";
char aquatic_mine_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";
char aquatic_mine_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char aquatic_mine_skull_text[6] __attribute__((aligned(4))) = "SKULL";
char aquatic_mine_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";
char aquatic_mine_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";
char aquatic_mine_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";
char aquatic_mine_sss_text[4] __attribute__((aligned(4))) = "SSS";
char aquatic_mine_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";
char aquatic_mine_e_ghost_text[8] __attribute__((aligned(4))) = "E GHOST";
char aquatic_mine_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";
char aquatic_mine_kskull_text[7] __attribute__((aligned(4))) = "KSKULL";
char aquatic_mine_pic_text[4] __attribute__((aligned(4))) = "PIC";
char aquatic_mine_drmcn_text[6] __attribute__((aligned(4))) = "DRMCN";
char aquatic_mine_firziz_text_1[7] __attribute__((aligned(4))) = "FIRZIZ";
char aquatic_mine_bubble_text_2[7] __attribute__((aligned(4))) = "BUBBLE";
char aquatic_mine_bubbles_text[8] __attribute__((aligned(4))) = "BUBBLES";
char aquatic_mine_ukiasiba_text[9] __attribute__((aligned(4))) = "UKIASIBA";
char aquatic_mine_mimocl_text[7] __attribute__((aligned(4))) = "MIMOCL";
char aquatic_mine_minimal_text_1[8] __attribute__((aligned(4))) = "MINIMAL";
char aquatic_mine_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";
char aquatic_mine_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";
char aquatic_mine_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char aquatic_mine_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";
char aquatic_mine_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";
char aquatic_mine_msger_text[6] __attribute__((aligned(4))) = "MSGER";
char aquatic_mine_mikiln_text[7] __attribute__((aligned(4))) = "MIKILN";
char aquatic_mine_contchao_text_1[9] __attribute__((aligned(4))) = "CONTCHAO";
char aquatic_mine_mitool_text[7] __attribute__((aligned(4))) = "MITOOL";
char aquatic_mine_mibar_text[6] __attribute__((aligned(4))) = "MIBAR";
char aquatic_mine_milift_text[7] __attribute__((aligned(4))) = "MILIFT";
char aquatic_mine_miring_text[7] __attribute__((aligned(4))) = "MIRING";
char aquatic_mine_milump_text_1[7] __attribute__((aligned(4))) = "MILUMP";
char aquatic_mine_mifence_text_1[8] __attribute__((aligned(4))) = "MIFENCE";
char aquatic_mine_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";
char aquatic_mine_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";
char aquatic_mine_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";
char aquatic_mine_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";
char aquatic_mine_miinfo_text[7] __attribute__((aligned(4))) = "MIINFO";
char aquatic_mine_miframe_text[8] __attribute__((aligned(4))) = "MIFRAME";
char aquatic_mine_miwood_text_1[7] __attribute__((aligned(4))) = "MIWOOD";
char aquatic_mine_mirail_text_1[7] __attribute__((aligned(4))) = "MIRAIL";
char aquatic_mine_milatti_text[8] __attribute__((aligned(4))) = "MILATTI";
char aquatic_mine_mizukusa_text_1[9] __attribute__((aligned(4))) = "MIZUKUSA";
char aquatic_mine_mitruck_text_1[8] __attribute__((aligned(4))) = "MITRUCK";
char aquatic_mine_mitruckp_text_1[9] __attribute__((aligned(4))) = "MITRUCKP";
char aquatic_mine_mikusa_text_1[7] __attribute__((aligned(4))) = "MIKUSA";
char aquatic_mine_miwoody_text_1[8] __attribute__((aligned(4))) = "MIWOODY";
char aquatic_mine_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";
char aquatic_mine_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";
char aquatic_mine_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";
char aquatic_mine_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";
char aquatic_mine_cwall_text[6] __attribute__((aligned(4))) = "CWALL";
char aquatic_mine_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";
char aquatic_mine_sgspring_text[9] __attribute__((aligned(4))) = "SGSPRING";
char aquatic_mine_sgspringb_text[10] __attribute__((aligned(4))) = "SGSPRINGB";
char aquatic_mine_sgring_text[7] __attribute__((aligned(4))) = "SGRING";
char aquatic_mine_sgitembox_text[10] __attribute__((aligned(4))) = "SGITEMBOX";
char aquatic_mine_sgschbox_text[9] __attribute__((aligned(4))) = "SGSCHBOX";
char aquatic_mine_emerald_f_text[10] __attribute__((aligned(4))) = "EMERALD_F";
char aquatic_mine_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";
char aquatic_mine_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";
char aquatic_mine_e_path_text[7] __attribute__((aligned(4))) = "E PATH";
char aquatic_mine_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";
char aquatic_mine_cmdoor_text[7] __attribute__((aligned(4))) = "CMDOOR";
char aquatic_mine_sign_text[5] __attribute__((aligned(4))) = "SIGN";
char aquatic_mine_nocolskull_text[11] __attribute__((aligned(4))) = "NOCOLSKULL";
char aquatic_mine_searchbox_text[10] __attribute__((aligned(4))) = "searchbox";
char aquatic_mine_minimal_text_2[8] __attribute__((aligned(4))) = "minimal";
char aquatic_mine_chaopipe_text_2[9] __attribute__((aligned(4))) = "chaopipe";
char aquatic_mine_contwood_text_2[9] __attribute__((aligned(4))) = "contwood";
char aquatic_mine_contiron_text_2[9] __attribute__((aligned(4))) = "contiron";
char aquatic_mine_contchao_text_2[9] __attribute__((aligned(4))) = "contchao";
char aquatic_mine_itemboxair_text_2[11] __attribute__((aligned(4))) = "itemboxair";
char aquatic_mine_drmcun_text[7] __attribute__((aligned(4))) = "drmcun";
char aquatic_mine_firziz_text_2[7] __attribute__((aligned(4))) = "firziz";
char aquatic_mine_milump_text_2[7] __attribute__((aligned(4))) = "milump";
char aquatic_mine_mifence_text_2[8] __attribute__((aligned(4))) = "mifence";
char aquatic_mine_miwood_text_2[7] __attribute__((aligned(4))) = "miwood";
char aquatic_mine_mirail_text_2[7] __attribute__((aligned(4))) = "mirail";
char aquatic_mine_mizukusa_text_2[9] __attribute__((aligned(4))) = "mizukusa";
char aquatic_mine_mitruck_text_2[8] __attribute__((aligned(4))) = "mitruck";
char aquatic_mine_mitruckp_text_2[9] __attribute__((aligned(4))) = "mitruckp";
char aquatic_mine_mikusa_text_2[7] __attribute__((aligned(4))) = "mikusa";
char aquatic_mine_miwoody_text_2[8] __attribute__((aligned(4))) = "miwoody";

OBJ_ITEMENTRY aquatic_mine_stage_texture_and_set_catalog_set_objects[111] = {
    { 2, 2, 16, 0.0f, Ring, aquatic_mine_ring_text },
    { 2, 2, 0, 0.0f, ObjectSpring, aquatic_mine_spra_text },
    { 2, 2, 0, 0.0f, ObjectSpringB, aquatic_mine_sprb_text },
    { 2, 2, 0, 0.0f, DashPadUpdate, aquatic_mine_kasoku_text },
    { 14, 2, 0, 0.0f, ObjectSavePoint, aquatic_mine_savepoint_text },
    { 2, 2, 4, 0.0f, ObjectSwitch, aquatic_mine_switch_text },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, aquatic_mine_itembox_text },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, aquatic_mine_itemboxair_text_1 },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, aquatic_mine_ironball2_label },
    { 6, 2, 0, 0.0f, ObjectBigjump, aquatic_mine_bigjump_text },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, aquatic_mine_rocket_text },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, aquatic_mine_modmod_text },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, aquatic_mine_itemboxballoon_text },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, aquatic_mine_goalring_text },
    { 2, 2, 132, 0.0f, ObjectEmerald, aquatic_mine_emerald_text },
    { 6, 2, 0, 0.0f, BunchinInitialize, aquatic_mine_bunchin_text },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, aquatic_mine_ring_linear_text },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, aquatic_mine_ring_circle_text },
    { 2, 2, 0, 0.0f, TripleSpring, aquatic_mine_3_spring_label },
    { 2, 2, 0, 0.0f, PlacementTargetInit, aquatic_mine_dynamite_text },
    { 2, 2, 0, 0.0f, ObjectUDReel, aquatic_mine_udreel_text },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, aquatic_mine_chaopipe_text_1 },
    { 2, 2, 0, 0.0f, ObjectOri, aquatic_mine_ori_text },
    { 2, 2, 0, 0.0f, ContainerWood, aquatic_mine_contwood_text_1 },
    { 2, 2, 0, 0.0f, ContainerIron, aquatic_mine_contiron_text_1 },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, aquatic_mine_levupdai_text },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, aquatic_mine_rocketmisssile_text },
    { 2, 2, 0, 0.0f, MovableObjectStaticInitialize, aquatic_mine_skull_text },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, aquatic_mine_schbox_text },
    { 2, 2, 0, 0.0f, HintBoxInitialize, aquatic_mine_hintbox_text },
    { 2, 2, 0, 0.0f, InteractionGCCreate, aquatic_mine_knudai_text },
    { 3, 2, 0, 0.0f, ObjectSSS, aquatic_mine_sss_text },
    { 2, 2, 5, 62500.0f, ObjectEEmi, aquatic_mine_e_emi_text },
    { 2, 2, 5, 62500.0f, ObjectEGhost, aquatic_mine_e_ghost_text },
    { 2, 2, 5, 62500.0f, EnemyKumi, aquatic_mine_e_kumi_text },
    { 3, 2, 0, 0.0f, MovableObjectStart, aquatic_mine_kskull_text },
    { 3, 2, 0, 0.0f, ObjectPic, aquatic_mine_pic_text },
    { 2, 2, 0, 0.0f, MineBreakableSwitchInit, aquatic_mine_drmcn_text },
    { 2, 2, 0, 0.0f, ObjectFirziz, aquatic_mine_firziz_text_1 },
    { 2, 2, 0, 0.0f, BubbleGCPeriodicEmitterInitialize, aquatic_mine_bubble_text_2 },
    { 2, 2, 0, 0.0f, BubbleGCEmitterInitialize, aquatic_mine_bubbles_text },
    { 6, 2, 1, 640000.0f, ObjectUkiasiba, aquatic_mine_ukiasiba_text },
    { 6, 2, 1, 1000000.0f, ObjectMimocl, aquatic_mine_mimocl_text },
    { 2, 2, 0, 0.0f, Minimal_Init, aquatic_mine_minimal_text_1 },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, aquatic_mine_wsmmls_text },
    { 6, 2, 1, 1000000.0f, ObjectKDasiba, aquatic_mine_kdasiba_text },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, aquatic_mine_kdwarphole_text },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, aquatic_mine_kddoor_text },
    { 2, 2, 48, 0.0f, ObjectKditembox, aquatic_mine_kditembox_text },
    { 3, 2, 0, 0.0f, ObjectMessenger, aquatic_mine_msger_text },
    { 6, 2, 1, 810000.0f, ObjectMikiln, aquatic_mine_mikiln_text },
    { 2, 2, 0, 0.0f, ChaoKeyBoxInitialize, aquatic_mine_contchao_text_1 },
    { 6, 2, 1, 1000000.0f, CreateRotatingFixture, aquatic_mine_mitool_text },
    { 6, 2, 0, 0.0f, ObjectMibar, aquatic_mine_mibar_text },
    { 6, 2, 0, 0.0f, ObjectMilift, aquatic_mine_milift_text },
    { 2, 2, 1, 1000000.0f, ObjectMiring, aquatic_mine_miring_text },
    { 6, 2, 1, 640000.0f, ObjectMilump, aquatic_mine_milump_text_1 },
    { 2, 2, 1, 810000.0f, ObjectMifence, aquatic_mine_mifence_text_1 },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, aquatic_mine_kddrngl_text },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, aquatic_mine_kddrngc_text },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, aquatic_mine_kdspring_text },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, aquatic_mine_kdspringb_text },
    { 6, 2, 1, 1000000.0f, ObjectMiinfo, aquatic_mine_miinfo_text },
    { 6, 2, 1, 1000000.0f, ObjectMiframe, aquatic_mine_miframe_text },
    { 6, 2, 1, 640000.0f, ObjectMiwood, aquatic_mine_miwood_text_1 },
    { 2, 2, 0, 0.0f, ObjectMirail, aquatic_mine_mirail_text_1 },
    { 2, 2, 1, 810000.0f, ObjectMilatti, aquatic_mine_milatti_text },
    { 2, 2, 0, 0.0f, ObjectMizukusa, aquatic_mine_mizukusa_text_1 },
    { 6, 2, 1, 810000.0f, MiTruck, aquatic_mine_mitruck_text_1 },
    { 2, 2, 1, 810000.0f, ObjectMitruckp, aquatic_mine_mitruckp_text_1 },
    { 2, 2, 0, 0.0f, ObjectMikusa, aquatic_mine_mikusa_text_1 },
    { 6, 2, 1, 640000.0f, ObjectMiwoody, aquatic_mine_miwoody_text_1 },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, aquatic_mine_effobj0_label },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, aquatic_mine_sphere_text },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, aquatic_mine_ccyl_text },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, aquatic_mine_ccube_text },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, aquatic_mine_cwall_text },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, aquatic_mine_ccircle_text },
    { 2, 2, 0, 0.0f, OscillatingSpringUpdate, aquatic_mine_sgspring_text },
    { 2, 2, 0, 0.0f, RidingOscillatingSpringUpdate, aquatic_mine_sgspringb_text },
    { 2, 2, 0, 0.0f, OscillatingSpringUpdate, aquatic_mine_sgspring_text },
    { 2, 2, 0, 0.0f, RidingOscillatingSpringUpdate, aquatic_mine_sgspringb_text },
    { 2, 2, 16, 0.0f, o_ring_M1, aquatic_mine_sgring_text },
    { 2, 2, 48, 0.0f, ObjectSGItemBox, aquatic_mine_sgitembox_text },
    { 2, 2, 0, 0.0f, RotatingPickupInitializeConfinement, aquatic_mine_sgschbox_text },
    { 2, 2, 133, 1000000.0f, ObjectEmerald, aquatic_mine_emerald_f_text },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, aquatic_mine_big_the_cat_text },
    { 2, 2, 0, 0.0f, ObjectLinklink, aquatic_mine_linklink_text },
    { 2, 2, 5, 1000000.0f, PathEnemyUpdate, aquatic_mine_e_path_text },
    { 2, 2, 5, 62500.0f, EnemyGold, aquatic_mine_e_gold_text },
    { 2, 2, 1, 640000.0f, ObjectCmdoor, aquatic_mine_cmdoor_text },
    { 2, 2, 1, 640000.0f, ObjectSign, aquatic_mine_sign_text },
    { 2, 2, 0, 0.0f, ObjectNocolskull, aquatic_mine_nocolskull_text },
    { 2, 2, 1, 40000.0f, HintMonitorInitialize, aquatic_mine_searchbox_text },
    { 2, 2, 1, 40000.0f, Minimal_Init, aquatic_mine_minimal_text_2 },
    { 2, 2, 1, 40000.0f, ObjectChaoPipe, aquatic_mine_chaopipe_text_2 },
    { 2, 2, 1, 62500.0f, ContainerWood, aquatic_mine_contwood_text_2 },
    { 2, 2, 1, 62500.0f, ContainerIron, aquatic_mine_contiron_text_2 },
    { 2, 2, 1, 62500.0f, ChaoKeyBoxInitialize, aquatic_mine_contchao_text_2 },
    { 2, 2, 49, 40000.0f, ItemMonitorUpdate, aquatic_mine_itemboxair_text_2 },
    { 2, 2, 1, 40000.0f, MineBreakableSwitchInit, aquatic_mine_drmcun_text },
    { 2, 2, 1, 40000.0f, ObjectFirziz, aquatic_mine_firziz_text_2 },
    { 6, 2, 1, 40000.0f, ObjectMilump, aquatic_mine_milump_text_2 },
    { 2, 2, 1, 40000.0f, ObjectMifence, aquatic_mine_mifence_text_2 },
    { 6, 2, 1, 40000.0f, ObjectMiwood, aquatic_mine_miwood_text_2 },
    { 2, 2, 1, 40000.0f, ObjectMirail, aquatic_mine_mirail_text_2 },
    { 2, 2, 1, 40000.0f, ObjectMizukusa, aquatic_mine_mizukusa_text_2 },
    { 6, 2, 1, 40000.0f, MiTruck, aquatic_mine_mitruck_text_2 },
    { 2, 2, 1, 40000.0f, ObjectMitruckp, aquatic_mine_mitruckp_text_2 },
    { 2, 2, 1, 40000.0f, ObjectMikusa, aquatic_mine_mikusa_text_2 },
    { 6, 2, 1, 40000.0f, ObjectMiwoody, aquatic_mine_miwoody_text_2 }
};

OBJ_ITEMTABLE aquatic_mine_stage_texture_and_set_catalog_set_object_table = { 111, aquatic_mine_stage_texture_and_set_catalog_set_objects };

#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <common/emerald_types.h>
#include <common/expanding_effect_api.h>
#include <samt/sonic/player.h>
#include <common/trail_buffer_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/item_growth.h>
#include <MAIN/knuckles_control_local.h>

typedef struct LandPaletteRow {
    u32 key;
    u32 value;
} LandPaletteRow;
size_assert(LandPaletteRow, 8);
extern TreasureHintEntry aquatic_mine_treasure_hint_entries_treasure_hint_entry_records[];
extern OBJ_LANDTABLE aquatic_mine_main_land_archive_land_table;
extern OBJ_EDITTABLE *aquatic_mine_stage_entry_state_word_state;
extern OBJ_ITEMTABLE aquatic_mine_stage_texture_and_set_catalog_set_object_table;
extern TEX_PVMTABLE aquatic_mine_stage_texture_and_set_catalog_texture_archive_table[];
extern NJS_TEXLIST **aquatic_mine_stage_texture_lists_2[];
extern LIGHT aquatic_mine_stage_light_and_surface_settings_lights[2];
#include <samt/sonic/path.h>
extern PATH_TAG *aquatic_mine_chunk_scene_models_route_table[];
extern LandPaletteRow aquatic_mine_stage_light_and_surface_settings_land_light_palette[5];
extern NJS_POINT3 aquatic_mine_stage_light_and_surface_settings_points_1;
extern NJS_POINT3 aquatic_mine_stage_light_and_surface_settings_points_2;
extern GC_FOG_DATA aquatic_mine_stage_entry_state_fog_data_1;
extern GC_FOG_DATA aquatic_mine_stage_entry_state_fog_data_2;
extern task *aquatic_mine_stage_entry_state_task;
extern void *aquatic_mine_stage_entry_state_runtime_pointer;
extern char aquatic_mine_water_bmp_text[];
extern char aquatic_mine_stg07_light_bin_filename[];
extern char aquatic_mine_a_mine_adx_filename[];
extern char aquatic_mine_bg_exec_text[];
extern char aquatic_mine_stg07_fog_bin_filename[];
extern char aquatic_mine_stg07_fog_b_bin_filename[];
extern char aquatic_mine_mh0007_label[];
extern char aquatic_mine_bh0007_label[];
extern char aquatic_mine_eh0007_label[];
extern char aquatic_mine_se_ac_am_mlt_text[];

const SE_TBL aquatic_mine_stage_lifecycle_sound_table[7] = {
ASSET_aquatic_mine_stage_lifecycle_sound_table
};
const SE_ENTRY aquatic_mine_stage_lifecycle_sound_entry = {
#include "assets/stg07D/aquatic_mine_stage_lifecycle_sound_entry.inc"
    aquatic_mine_stage_lifecycle_sound_entry_fields_0((SE_TBL *)aquatic_mine_stage_lifecycle_sound_table)
};

extern const f32 aquatic_mine_aquatic_mine_init_float_zero;
extern const f32 aquatic_mine_aquatic_mine_init_float_one;
extern const f32 coalmine_module_float_value;

void EmeraldSetPaths(EmeraldPathDefinition **paths, s32 count);
void EmeraldClearPaths(void);
task *CreateObjectEmerald(NJS_POINT3 *, s8, s8);
task *CreateEmeraldGetSign(s32, s32);
struct AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void late_InitLandDraw(s32 capacity, OBJ_LANDTABLE *land);
s32 LoadLandMaskBitmap(const char *, const LandPaletteRow *, const NJS_POINT3 *, const NJS_POINT3 *);
s32 LoadStageLightFile(const char *);
void PlayerMotionRegister(void);
void PlayerMotionShutdown(void);
void BigSplashLoadTextures(void);
void BigSplashReleaseTextures(void);
void StageFogSelectorUpdate(task *);
void BgExec(task *);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void njDisableFog(void);
void gjSetFog(void);
task *CreateTaskLightController(void);
task *MizugomiCreate(s32, s32, task **);
void DestroyTaskLightController(void);
void SurfaceControllerDestroy(void);
task *SurfaceControllerCreate(void);
task *CreateBrokenDownSmoke(s32 player, task *parent);
int LoadStageDialogBanks(const char *);
int LoadCachedStageMessageFile(const char *);
void FreeStageDialogBanks(void);
void FreeCachedStageMessageFile(void);
void hunt_set_hints(struct TreasureHintEntry *);
void *hunt_load_hint_file(const char *);
task *CreateSmokeTracker(s32 player, task *parent);
task *CreatePlayerSplashTask(s32 player, task *parent);
void ClearBouncingSwitchFlags(void);
void FreeLandMaskBitmap(void);
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void AquaticMineInit(void) {
    task *background;
    late_InitLandDraw(128, &aquatic_mine_main_land_archive_land_table);
    LoadLandMaskBitmap(aquatic_mine_water_bmp_text, aquatic_mine_stage_light_and_surface_settings_land_light_palette, &aquatic_mine_stage_light_and_surface_settings_points_1, &aquatic_mine_stage_light_and_surface_settings_points_2);
    LoadTextureResourceGroups(aquatic_mine_stage_texture_and_set_catalog_texture_archive_table, aquatic_mine_stage_texture_lists_2);
    CheckTextureResourceGroupsLoaded(aquatic_mine_stage_texture_and_set_catalog_texture_archive_table, aquatic_mine_stage_texture_lists_2);
    aquatic_mine_stage_entry_state_word_state = set_read_stage(NULL, 2048);
    set_start(&aquatic_mine_stage_texture_and_set_catalog_set_object_table, aquatic_mine_stage_entry_state_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(aquatic_mine_aquatic_mine_init_float_zero, aquatic_mine_aquatic_mine_init_float_one, aquatic_mine_aquatic_mine_init_float_zero);
    njCnkSetDirectLightIntensity(aquatic_mine_aquatic_mine_init_float_one, coalmine_module_float_value);
    njCnkSetDirectLightColor(aquatic_mine_aquatic_mine_init_float_one, aquatic_mine_aquatic_mine_init_float_one, aquatic_mine_aquatic_mine_init_float_one);
    SetLightRecord(0, &aquatic_mine_stage_light_and_surface_settings_lights[0]);
    SetLightRecord(1, &aquatic_mine_stage_light_and_surface_settings_lights[1]);
    SetLightRecord(2, &aquatic_mine_stage_light_and_surface_settings_lights[0]);
    SetLightRecord(3, &aquatic_mine_stage_light_and_surface_settings_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(aquatic_mine_stg07_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(aquatic_mine_a_mine_adx_filename);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, aquatic_mine_bg_exec_text);
    if (background)
        background->disp = StageFogSelectorUpdate;
    PlayerMotionRegister();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.spinning_particle)
        stagePlayerEffectCallbacks.spinning_particle = SpinningParticleCreate;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback0C)
        stagePlayerEffectCallbacks.callback0C = CreateObjectEmerald;
    if (!stagePlayerEffectCallbacks.callback10)
        stagePlayerEffectCallbacks.callback10 = CreateEmeraldGetSign;
    if (!stagePlayerEffectCallbacks.callback1C)
        stagePlayerEffectCallbacks.callback1C = ExpandingCreate;
    if (!stagePlayerEffectCallbacks.callback24)
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    if (!stagePlayerEffectCallbacks.create_growth)
        stagePlayerEffectCallbacks.create_growth = ItemGrowthCreateDefault;
    FogGCDataLoad(aquatic_mine_stg07_fog_bin_filename, &aquatic_mine_stage_entry_state_fog_data_2);
    FogGCDataLoad(aquatic_mine_stg07_fog_b_bin_filename, &aquatic_mine_stage_entry_state_fog_data_1);
    CreateTaskLightController();
    CreateBrokenDownSmoke(0, NULL);
    SurfaceControllerCreate();
    if (!aquatic_mine_stage_entry_state_task)
        MizugomiCreate(0, 1270, &aquatic_mine_stage_entry_state_task);
    LoadStageDialogBanks(aquatic_mine_mh0007_label);
    LoadCachedStageMessageFile(aquatic_mine_bh0007_label);
    hunt_set_hints(aquatic_mine_treasure_hint_entries_treasure_hint_entry_records);
    aquatic_mine_stage_entry_state_runtime_pointer = hunt_load_hint_file(aquatic_mine_eh0007_label);
    /* Emerald paths read the common prefix of the stage path records. */
    EmeraldSetPaths((EmeraldPathDefinition **)aquatic_mine_chunk_scene_models_route_table, 8);
    CreateSmokeTracker(0, NULL);
    CreatePlayerSplashTask(0, NULL);
    if (sa2GameState.TWO_PLAYER) {
        CreateSmokeTracker(1, NULL);
        CreatePlayerSplashTask(1, NULL);
    }
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = NULL;
    chaos_drive_provider.get_number_icon = NULL;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = NULL;
    chaos_drive_provider.query = NULL;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = NULL;
    ClearBouncingSwitchFlags();
    SoundLoadMenuBank(aquatic_mine_se_ac_am_mlt_text, &aquatic_mine_stage_lifecycle_sound_entry);
}
// Shut down placed objects, particles and land management, and release the stage textures.
void AquaticMineExit(void) {
    syFree(aquatic_mine_stage_entry_state_runtime_pointer);
    aquatic_mine_stage_entry_state_runtime_pointer = NULL;
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    if (aquatic_mine_stage_entry_state_task)
        DestroyTask(aquatic_mine_stage_entry_state_task);
    EmeraldClearPaths();
    SurfaceControllerDestroy();
    FreeLandMaskBitmap();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.create_growth == ItemGrowthCreateDefault)
        stagePlayerEffectCallbacks.create_growth = NULL;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = NULL;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback1C == ExpandingCreate)
        stagePlayerEffectCallbacks.callback1C = NULL;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.spinning_particle == SpinningParticleCreate)
        stagePlayerEffectCallbacks.spinning_particle = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    if (stagePlayerEffectCallbacks.callback0C == CreateObjectEmerald)
        stagePlayerEffectCallbacks.callback0C = NULL;
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign)
        stagePlayerEffectCallbacks.callback10 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(aquatic_mine_stage_texture_and_set_catalog_texture_archive_table, aquatic_mine_stage_texture_lists_2);
    set_end();
    if (aquatic_mine_stage_entry_state_word_state) {
        FreeResourceBuffer(aquatic_mine_stage_entry_state_word_state);
        aquatic_mine_stage_entry_state_word_state = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}
#include "src/OBJECT/shared/assets/scene/models/chunk_scene_models.inc"


PATH_TAG *aquatic_mine_chunk_scene_models_route_table[8] = {
    &shared_chunk_scene_models_route_1, &shared_chunk_scene_models_route_2, &shared_chunk_scene_models_route_3, &shared_chunk_scene_models_route_4,
    &shared_chunk_scene_models_route_5, &shared_chunk_scene_models_route_6, &shared_chunk_scene_models_route_7, &shared_chunk_scene_models_route_8,
};
/* Bind the shared resource definitions to the Stage07 symbols. */
#include "assets/stg32D/treasure_hint_entries.inc"

#include "OBJECT/chunk_geometry.h"
#include "MAIN/knuckles_control_local.h"

TreasureHintEntry aquatic_mine_treasure_hint_entries_treasure_hint_entry_records[149] = {
ASSET_MeteorHerdTreasureHintEntriesTreasureHintEntryValues
};

#include "assets/stg07D/module.inc"

#include <types.h>

const f32 aquatic_mine_aquatic_mine_init_float_zero =
ASSET_aquatic_mine_aquatic_mine_init_float_zero
;
const f32 aquatic_mine_aquatic_mine_init_float_one =
ASSET_aquatic_mine_aquatic_mine_init_float_one
;
const f32 coalmine_module_float_value =
ASSET_lbl_7_rodata_278
;
const f32 aquatic_mine_ambient_water_sound_random_unit =
ASSET_lbl_7_rodata_27C
;
const f32 aquatic_mine_ambient_sound_probability =
ASSET_lbl_7_rodata_280
;
const f32 aquatic_mine_ambient_sound_horizontal_offset_spread =
ASSET_lbl_7_rodata_284
;
const f32 aquatic_mine_bg_exec_float_half =
ASSET_aquatic_mine_bg_exec_float_half
;
const f32 aquatic_mine_ambient_sound_vertical_offset_spread =
ASSET_lbl_7_rodata_28C
;

#include "assets/stg07D/stage_light_and_surface_settings.inc"

#include "samt/ninja/njcommon.h"
#include "samt/sonic/light.h"

size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

extern void AquaticMineInit(void);
extern void AquaticMineExit(void);
extern void CoalMineFogStartupTask(task *);

LIGHT aquatic_mine_stage_light_and_surface_settings_lights[2] = {
ASSET_aquatic_mine_stage_light_and_surface_settings_lights
};

SUBPRG_HEADER aquatic_mine_stg07_text = {
    { 'S', 'T', 'G', '0', '7', ' ', ' ', ' ' },
    0,
    { AquaticMineInit, AquaticMineExit, CoalMineFogStartupTask },
};

LandPaletteRow aquatic_mine_stage_light_and_surface_settings_land_light_palette[5] = {
ASSET_aquatic_mine_stage_light_and_surface_settings_land_light_palette
};
/* The original world-space records are projected onto XZ by the loader.
 * Their real Y components remain initialized; no extra storage is added. */
NJS_POINT3 aquatic_mine_stage_light_and_surface_settings_points_1 = {
ASSET_aquatic_mine_stage_light_and_surface_settings_points_1
};
NJS_POINT3 aquatic_mine_stage_light_and_surface_settings_points_2 = {
ASSET_aquatic_mine_stage_light_and_surface_settings_points_2
};

char aquatic_mine_water_bmp_text[10] __attribute__((aligned(4))) = "WATER.BMP";
char aquatic_mine_stg07_light_bin_filename[16] __attribute__((aligned(4))) = "stg07_light.bin";
char aquatic_mine_a_mine_adx_filename[11] __attribute__((aligned(4))) = "A_MINE.ADX";
char aquatic_mine_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";
char aquatic_mine_stg07_fog_bin_filename[14] __attribute__((aligned(4))) = "stg07_fog.bin";
char aquatic_mine_stg07_fog_b_bin_filename[15] __attribute__((aligned(4))) = "stg07_fogB.bin";
char aquatic_mine_mh0007_label[7] __attribute__((aligned(4))) = "mh0007";
char aquatic_mine_bh0007_label[7] __attribute__((aligned(4))) = "bh0007";
char aquatic_mine_eh0007_label[7] __attribute__((aligned(4))) = "eh0007";
char aquatic_mine_se_ac_am_mlt_text[13] __attribute__((aligned(4))) = "se_ac_am.mlt";
char aquatic_mine_ef_obj_light_exec_text[15] __attribute__((aligned(4))) = "EfObjLightExec";


char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";
