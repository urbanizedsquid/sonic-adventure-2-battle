#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
#include "samt/sonic/texture.h"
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
extern char aquatic_mine_2p_stage_texture_lists_bombfire_name[9];
extern char aquatic_mine_2p_stage_texture_lists_itemp_10ring_name[13];
extern char aquatic_mine_2p_stage_texture_lists_itemp_1up_name[10];
extern char aquatic_mine_2p_stage_texture_lists_itemp_1up2_name[11];
extern char aquatic_mine_2p_stage_texture_lists_itemp_1up3_name[11];
extern char aquatic_mine_2p_stage_texture_lists_itemp_1up4_name[11];
extern char aquatic_mine_2p_stage_texture_lists_itemp_1up5_name[11];
extern char aquatic_mine_2p_stage_texture_lists_itemp_1up6_name[11];
extern char aquatic_mine_2p_stage_texture_lists_itemp_20ring_name[13];
extern char aquatic_mine_2p_stage_texture_lists_itemp_5ring_name[12];
extern char aquatic_mine_2p_stage_texture_lists_itemp_barrier_name[14];
extern char aquatic_mine_2p_stage_texture_lists_itemp_bomb_name[11];
extern char aquatic_mine_2p_stage_texture_lists_itemp_life_name[11];
extern char aquatic_mine_2p_stage_texture_lists_itemp_magnet_name[13];
extern char aquatic_mine_2p_stage_texture_lists_itemp_randomring_name[17];
extern char aquatic_mine_2p_stage_texture_lists_itemp_speed_name[12];
extern char aquatic_mine_2p_stage_texture_lists_itemp_super_name[12];
extern char aquatic_mine_2p_stage_texture_lists_kyotu32_marukage_name[17];
extern char aquatic_mine_2p_stage_texture_lists_kyotu64_marukage_name[17];
extern char aquatic_mine_2p_stage_texture_lists_sikake_01_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_02_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_03_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_04_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_05_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_06_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_07_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_08_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_09_32_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_10_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_11_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_12_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_13_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_14_32_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_15_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_16_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_17_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_18_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_19_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_20_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_21_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_22_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_23_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_24_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_25_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_26_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_27_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_28_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_29_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_30_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_31_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_32_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_33_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_34_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_35_32_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_36_32_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_37_32_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_38_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_39_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_40_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_41_32_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_42_32_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_43_32_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_44_32_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_45_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_46_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_47_128_name[14];
extern char aquatic_mine_2p_stage_texture_lists_sikake_48_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_49_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_50_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_51_64_name[13];
extern char aquatic_mine_2p_stage_texture_lists_sikake_52_32_name[13];
extern char aquatic_mine_2p_stage_texture_lists_thhikari01_name[11];
extern char aquatic_mine_2p_stage_texture_lists_thhikari02_name[11];
extern char aquatic_mine_2p_stage_texture_lists_thhikari03_name[11];
extern char aquatic_mine_2p_stage_texture_lists_thhikari04_name[11];
extern char aquatic_mine_2p_stage_texture_lists_thhikari05_name[11];
extern char aquatic_mine_2p_stage_texture_lists_thhikari06_name[11];
extern char aquatic_mine_2p_stage_texture_lists_thhikari07_name[11];
extern char aquatic_mine_2p_stage_texture_lists_thhikari08_name[11];
extern char aquatic_mine_2p_stage_texture_lists_thtsubu01_name[10];
extern char aquatic_mine_2p_stage_texture_lists_thtsubu02_name[10];
extern char aquatic_mine_2p_stage_texture_lists_thtsubu03_name[10];
extern char aquatic_mine_2p_stage_texture_lists_thtsubu04_name[10];
extern char aquatic_mine_2p_stage_texture_lists_thtsubu05_name[10];
extern char aquatic_mine_2p_stage_texture_lists_thtsubu06_name[10];
extern char aquatic_mine_2p_stage_texture_lists_thtsubu07_name[10];
extern char aquatic_mine_2p_stage_texture_lists_thtsubu08_name[10];
extern NJS_TEXNAME aquatic_mine_2p_stage_texture_lists_01_texture_names[87];
extern NJS_TEXLIST aquatic_mine_2p_stage_texture_lists_texture_list_01;
extern char aquatic_mine_2p_stage_texture_lists_barria_n01_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_n02_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_n03_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_n04_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_n05_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_n06_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_n07_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_n08_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t01_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t02_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t03_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t04_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t05_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t06_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t07_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t08_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t09_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t10_name[11];
extern char aquatic_mine_2p_stage_texture_lists_barria_t11_name[11];
extern char aquatic_mine_2p_stage_texture_lists_bomb01_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb02_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb03_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb04_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb05_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb06_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb07_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb08_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb09_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb10_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb11_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb12_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb13_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb14_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb15_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bomb16_name[7];
extern char aquatic_mine_2p_stage_texture_lists_bubble_name[7];
extern char aquatic_mine_2p_stage_texture_lists_dust01_name[7];
extern char aquatic_mine_2p_stage_texture_lists_dust02_name[7];
extern char aquatic_mine_2p_stage_texture_lists_dust03_name[7];
extern char aquatic_mine_2p_stage_texture_lists_dust04_name[7];
extern char aquatic_mine_2p_stage_texture_lists_dust05_name[7];
extern char aquatic_mine_2p_stage_texture_lists_dust06_name[7];
extern char aquatic_mine_2p_stage_texture_lists_dust07_name[7];
extern char aquatic_mine_2p_stage_texture_lists_dust08_name[7];
extern char aquatic_mine_2p_stage_texture_lists_exp01_name[6];
extern char aquatic_mine_2p_stage_texture_lists_exp02_name[6];
extern char aquatic_mine_2p_stage_texture_lists_exp03_name[6];
extern char aquatic_mine_2p_stage_texture_lists_exp04_name[6];
extern char aquatic_mine_2p_stage_texture_lists_exp05_name[6];
extern char aquatic_mine_2p_stage_texture_lists_exp06_name[6];
extern char aquatic_mine_2p_stage_texture_lists_exp07_name[6];
extern char aquatic_mine_2p_stage_texture_lists_exp08_name[6];
extern char aquatic_mine_2p_stage_texture_lists_flame01_name[8];
extern char aquatic_mine_2p_stage_texture_lists_flame02_name[8];
extern char aquatic_mine_2p_stage_texture_lists_flame03_name[8];
extern char aquatic_mine_2p_stage_texture_lists_flame04_name[8];
extern char aquatic_mine_2p_stage_texture_lists_flame05_name[8];
extern char aquatic_mine_2p_stage_texture_lists_flame06_name[8];
extern char aquatic_mine_2p_stage_texture_lists_flame07_name[8];
extern char aquatic_mine_2p_stage_texture_lists_flame08_name[8];
extern char aquatic_mine_2p_stage_texture_lists_flame09_name[8];
extern char aquatic_mine_2p_stage_texture_lists_flame10_name[8];
extern char aquatic_mine_2p_stage_texture_lists_kiran01_name[8];
extern char aquatic_mine_2p_stage_texture_lists_kiran02_name[8];
extern char aquatic_mine_2p_stage_texture_lists_kiran03_name[8];
extern char aquatic_mine_2p_stage_texture_lists_kiran04_name[8];
extern char aquatic_mine_2p_stage_texture_lists_lens01_name[7];
extern char aquatic_mine_2p_stage_texture_lists_lens02_name[7];
extern char aquatic_mine_2p_stage_texture_lists_lens03_name[7];
extern char aquatic_mine_2p_stage_texture_lists_lens04_name[7];
extern char aquatic_mine_2p_stage_texture_lists_lens05_name[7];
extern char aquatic_mine_2p_stage_texture_lists_lens06_name[7];
extern char aquatic_mine_2p_stage_texture_lists_lens07_name[7];
extern char aquatic_mine_2p_stage_texture_lists_muteki01_name[9];
extern char aquatic_mine_2p_stage_texture_lists_muteki02_name[9];
extern char aquatic_mine_2p_stage_texture_lists_muteki03_name[9];
extern char aquatic_mine_2p_stage_texture_lists_muteki04_name[9];
extern char aquatic_mine_2p_stage_texture_lists_muteki05_name[9];
extern char aquatic_mine_2p_stage_texture_lists_muteki06_name[9];
extern char aquatic_mine_2p_stage_texture_lists_muteki07_name[9];
extern char aquatic_mine_2p_stage_texture_lists_muteki08_name[9];
extern char aquatic_mine_2p_stage_texture_lists_mutekiball_name[11];
extern char aquatic_mine_2p_stage_texture_lists_p_exp_name[6];
extern char aquatic_mine_2p_stage_texture_lists_pan_jetb01_name[11];
extern char aquatic_mine_2p_stage_texture_lists_pan_jetb02_name[11];
extern char aquatic_mine_2p_stage_texture_lists_pan_jetb03_name[11];
extern char aquatic_mine_2p_stage_texture_lists_panlight_name[9];
extern char aquatic_mine_2p_stage_texture_lists_ring01_name[7];
extern char aquatic_mine_2p_stage_texture_lists_ring02_name[7];
extern char aquatic_mine_2p_stage_texture_lists_ring03_name[7];
extern char aquatic_mine_2p_stage_texture_lists_ring04_name[7];
extern char aquatic_mine_2p_stage_texture_lists_ring05_name[7];
extern char aquatic_mine_2p_stage_texture_lists_ring06_name[7];
extern char aquatic_mine_2p_stage_texture_lists_ring07_name[7];
extern char aquatic_mine_2p_stage_texture_lists_ring08_name[7];
extern char aquatic_mine_2p_stage_texture_lists_roketthrust01_name[14];
extern char aquatic_mine_2p_stage_texture_lists_roketthrust02_name[14];
extern char aquatic_mine_2p_stage_texture_lists_roketthrust03_name[14];
extern char aquatic_mine_2p_stage_texture_lists_roketthrust04_name[14];
extern char aquatic_mine_2p_stage_texture_lists_roketthrust05_name[14];
extern char aquatic_mine_2p_stage_texture_lists_roketthrust06_name[14];
extern char aquatic_mine_2p_stage_texture_lists_roketthrust07_name[14];
extern char aquatic_mine_2p_stage_texture_lists_roketthrust08_name[14];
extern char aquatic_mine_2p_stage_texture_lists_snowp01_name[8];
extern char aquatic_mine_2p_stage_texture_lists_snowp02_name[8];
extern char aquatic_mine_2p_stage_texture_lists_snowp03_name[8];
extern char aquatic_mine_2p_stage_texture_lists_snowp04_name[8];
extern char aquatic_mine_2p_stage_texture_lists_snowp05_name[8];
extern char aquatic_mine_2p_stage_texture_lists_snowp06_name[8];
extern char aquatic_mine_2p_stage_texture_lists_snowp07_name[8];
extern char aquatic_mine_2p_stage_texture_lists_snowp08_name[8];
extern char aquatic_mine_2p_stage_texture_lists_splash_a01_name[11];
extern char aquatic_mine_2p_stage_texture_lists_splash_a02_name[11];
extern char aquatic_mine_2p_stage_texture_lists_splash_a03_name[11];
extern char aquatic_mine_2p_stage_texture_lists_splash_a04_name[11];
extern char aquatic_mine_2p_stage_texture_lists_splash_a05_name[11];
extern char aquatic_mine_2p_stage_texture_lists_splash_a06_name[11];
extern char aquatic_mine_2p_stage_texture_lists_splash_a07_name[11];
extern char aquatic_mine_2p_stage_texture_lists_splash_a08_name[11];
extern char aquatic_mine_2p_stage_texture_lists_tsuchi_yama_name[12];
extern char aquatic_mine_2p_stage_texture_lists_watercolumn01_name[14];
extern NJS_TEXNAME aquatic_mine_2p_stage_texture_lists_02_texture_names[121];
extern NJS_TEXLIST aquatic_mine_2p_stage_texture_lists_texture_list_02;
extern char aquatic_mine_2p_stage_texture_lists_miu128_am001_name[13];
extern char aquatic_mine_2p_stage_texture_lists_miu128_am002_name[13];
extern char aquatic_mine_2p_stage_texture_lists_miu128_loco002_name[15];
extern char aquatic_mine_2p_stage_texture_lists_miu128_mi001_name[13];
extern char aquatic_mine_2p_stage_texture_lists_miu128_mi002_name[13];
extern char aquatic_mine_2p_stage_texture_lists_miu128_mi003_name[13];
extern char aquatic_mine_2p_stage_texture_lists_miu128_mi004_name[13];
extern char aquatic_mine_2p_stage_texture_lists_miu128_mi005_name[13];
extern char aquatic_mine_2p_stage_texture_lists_miu128_mi006_name[13];
extern char aquatic_mine_2p_stage_texture_lists_miu32_mi001_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu32_mi002_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_loco002_name[14];
extern char aquatic_mine_2p_stage_texture_lists_miu64_loco004_name[14];
extern char aquatic_mine_2p_stage_texture_lists_miu64_loco005_name[14];
extern char aquatic_mine_2p_stage_texture_lists_miu64_mi001_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_mi002_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_mi003_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_mi004_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_mi005_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_mi006_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_mo001_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_mo002_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_mo003_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_mo014_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_ms002_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_ms003_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_ms004_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_ms005_name[12];
extern char aquatic_mine_2p_stage_texture_lists_miu64_ms009_name[12];
extern char aquatic_mine_2p_stage_texture_lists_m_torch01_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch02_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch03_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch04_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch05_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch06_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch07_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch08_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch09_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch10_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch11_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch12_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch13_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch14_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch15_name[10];
extern char aquatic_mine_2p_stage_texture_lists_m_torch16_name[10];
extern char aquatic_mine_2p_stage_texture_lists_pum256_7_name[9];
extern char aquatic_mine_2p_stage_texture_lists_pum32_1_name[8];
extern NJS_TEXNAME aquatic_mine_2p_stage_texture_lists_03_texture_names[47];
extern NJS_TEXLIST aquatic_mine_2p_stage_texture_lists_texture_list_03;

char aquatic_mine_2p_stage_texture_lists_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

char aquatic_mine_2p_stage_texture_lists_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char aquatic_mine_2p_stage_texture_lists_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

char aquatic_mine_2p_stage_texture_lists_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char aquatic_mine_2p_stage_texture_lists_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char aquatic_mine_2p_stage_texture_lists_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char aquatic_mine_2p_stage_texture_lists_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char aquatic_mine_2p_stage_texture_lists_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char aquatic_mine_2p_stage_texture_lists_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char aquatic_mine_2p_stage_texture_lists_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char aquatic_mine_2p_stage_texture_lists_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char aquatic_mine_2p_stage_texture_lists_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char aquatic_mine_2p_stage_texture_lists_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char aquatic_mine_2p_stage_texture_lists_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char aquatic_mine_2p_stage_texture_lists_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char aquatic_mine_2p_stage_texture_lists_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char aquatic_mine_2p_stage_texture_lists_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char aquatic_mine_2p_stage_texture_lists_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char aquatic_mine_2p_stage_texture_lists_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char aquatic_mine_2p_stage_texture_lists_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char aquatic_mine_2p_stage_texture_lists_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char aquatic_mine_2p_stage_texture_lists_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char aquatic_mine_2p_stage_texture_lists_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char aquatic_mine_2p_stage_texture_lists_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char aquatic_mine_2p_stage_texture_lists_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char aquatic_mine_2p_stage_texture_lists_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char aquatic_mine_2p_stage_texture_lists_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char aquatic_mine_2p_stage_texture_lists_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char aquatic_mine_2p_stage_texture_lists_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char aquatic_mine_2p_stage_texture_lists_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char aquatic_mine_2p_stage_texture_lists_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char aquatic_mine_2p_stage_texture_lists_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char aquatic_mine_2p_stage_texture_lists_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char aquatic_mine_2p_stage_texture_lists_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char aquatic_mine_2p_stage_texture_lists_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char aquatic_mine_2p_stage_texture_lists_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char aquatic_mine_2p_stage_texture_lists_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char aquatic_mine_2p_stage_texture_lists_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char aquatic_mine_2p_stage_texture_lists_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char aquatic_mine_2p_stage_texture_lists_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char aquatic_mine_2p_stage_texture_lists_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char aquatic_mine_2p_stage_texture_lists_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char aquatic_mine_2p_stage_texture_lists_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char aquatic_mine_2p_stage_texture_lists_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char aquatic_mine_2p_stage_texture_lists_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char aquatic_mine_2p_stage_texture_lists_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char aquatic_mine_2p_stage_texture_lists_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char aquatic_mine_2p_stage_texture_lists_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char aquatic_mine_2p_stage_texture_lists_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char aquatic_mine_2p_stage_texture_lists_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char aquatic_mine_2p_stage_texture_lists_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char aquatic_mine_2p_stage_texture_lists_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char aquatic_mine_2p_stage_texture_lists_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char aquatic_mine_2p_stage_texture_lists_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char aquatic_mine_2p_stage_texture_lists_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char aquatic_mine_2p_stage_texture_lists_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char aquatic_mine_2p_stage_texture_lists_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char aquatic_mine_2p_stage_texture_lists_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char aquatic_mine_2p_stage_texture_lists_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char aquatic_mine_2p_stage_texture_lists_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char aquatic_mine_2p_stage_texture_lists_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char aquatic_mine_2p_stage_texture_lists_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char aquatic_mine_2p_stage_texture_lists_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char aquatic_mine_2p_stage_texture_lists_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char aquatic_mine_2p_stage_texture_lists_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char aquatic_mine_2p_stage_texture_lists_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char aquatic_mine_2p_stage_texture_lists_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char aquatic_mine_2p_stage_texture_lists_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char aquatic_mine_2p_stage_texture_lists_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char aquatic_mine_2p_stage_texture_lists_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char aquatic_mine_2p_stage_texture_lists_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char aquatic_mine_2p_stage_texture_lists_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char aquatic_mine_2p_stage_texture_lists_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char aquatic_mine_2p_stage_texture_lists_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char aquatic_mine_2p_stage_texture_lists_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char aquatic_mine_2p_stage_texture_lists_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char aquatic_mine_2p_stage_texture_lists_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char aquatic_mine_2p_stage_texture_lists_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char aquatic_mine_2p_stage_texture_lists_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char aquatic_mine_2p_stage_texture_lists_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char aquatic_mine_2p_stage_texture_lists_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char aquatic_mine_2p_stage_texture_lists_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char aquatic_mine_2p_stage_texture_lists_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char aquatic_mine_2p_stage_texture_lists_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char aquatic_mine_2p_stage_texture_lists_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char aquatic_mine_2p_stage_texture_lists_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char aquatic_mine_2p_stage_texture_lists_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME aquatic_mine_2p_stage_texture_lists_01_texture_names[87] = {
#include "assets/stg49D/aquatic_mine_2p_stage_texture_lists_01_texture_names.inc"
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_0(aquatic_mine_2p_stage_texture_lists_bombfire_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_1(aquatic_mine_2p_stage_texture_lists_itemp_10ring_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_2(aquatic_mine_2p_stage_texture_lists_itemp_1up_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_3(aquatic_mine_2p_stage_texture_lists_itemp_1up2_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_4(aquatic_mine_2p_stage_texture_lists_itemp_1up3_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_5(aquatic_mine_2p_stage_texture_lists_itemp_1up4_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_6(aquatic_mine_2p_stage_texture_lists_itemp_1up5_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_7(aquatic_mine_2p_stage_texture_lists_itemp_1up6_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_8(aquatic_mine_2p_stage_texture_lists_itemp_20ring_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_9(aquatic_mine_2p_stage_texture_lists_itemp_5ring_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_10(aquatic_mine_2p_stage_texture_lists_itemp_barrier_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_11(aquatic_mine_2p_stage_texture_lists_itemp_bomb_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_12(aquatic_mine_2p_stage_texture_lists_itemp_life_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_13(aquatic_mine_2p_stage_texture_lists_itemp_magnet_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_14(aquatic_mine_2p_stage_texture_lists_itemp_randomring_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_15(aquatic_mine_2p_stage_texture_lists_itemp_speed_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_16(aquatic_mine_2p_stage_texture_lists_itemp_super_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_17(aquatic_mine_2p_stage_texture_lists_kyotu32_marukage_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_18(aquatic_mine_2p_stage_texture_lists_kyotu64_marukage_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_19(aquatic_mine_2p_stage_texture_lists_sikake_01_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_20(aquatic_mine_2p_stage_texture_lists_sikake_02_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_21(aquatic_mine_2p_stage_texture_lists_sikake_03_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_22(aquatic_mine_2p_stage_texture_lists_sikake_04_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_23(aquatic_mine_2p_stage_texture_lists_sikake_05_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_24(aquatic_mine_2p_stage_texture_lists_sikake_06_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_25(aquatic_mine_2p_stage_texture_lists_sikake_07_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_26(aquatic_mine_2p_stage_texture_lists_sikake_08_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_27(aquatic_mine_2p_stage_texture_lists_sikake_09_32_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_28(aquatic_mine_2p_stage_texture_lists_sikake_10_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_29(aquatic_mine_2p_stage_texture_lists_sikake_11_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_30(aquatic_mine_2p_stage_texture_lists_sikake_12_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_31(aquatic_mine_2p_stage_texture_lists_sikake_13_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_32(aquatic_mine_2p_stage_texture_lists_sikake_14_32_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_33(aquatic_mine_2p_stage_texture_lists_sikake_15_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_34(aquatic_mine_2p_stage_texture_lists_sikake_16_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_35(aquatic_mine_2p_stage_texture_lists_sikake_17_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_36(aquatic_mine_2p_stage_texture_lists_sikake_18_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_37(aquatic_mine_2p_stage_texture_lists_sikake_19_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_38(aquatic_mine_2p_stage_texture_lists_sikake_20_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_39(aquatic_mine_2p_stage_texture_lists_sikake_21_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_40(aquatic_mine_2p_stage_texture_lists_sikake_22_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_41(aquatic_mine_2p_stage_texture_lists_sikake_23_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_42(aquatic_mine_2p_stage_texture_lists_sikake_24_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_43(aquatic_mine_2p_stage_texture_lists_sikake_25_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_44(aquatic_mine_2p_stage_texture_lists_sikake_26_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_45(aquatic_mine_2p_stage_texture_lists_sikake_27_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_46(aquatic_mine_2p_stage_texture_lists_sikake_28_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_47(aquatic_mine_2p_stage_texture_lists_sikake_29_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_48(aquatic_mine_2p_stage_texture_lists_sikake_30_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_49(aquatic_mine_2p_stage_texture_lists_sikake_31_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_50(aquatic_mine_2p_stage_texture_lists_sikake_32_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_51(aquatic_mine_2p_stage_texture_lists_sikake_33_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_52(aquatic_mine_2p_stage_texture_lists_sikake_34_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_53(aquatic_mine_2p_stage_texture_lists_sikake_35_32_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_54(aquatic_mine_2p_stage_texture_lists_sikake_36_32_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_55(aquatic_mine_2p_stage_texture_lists_sikake_37_32_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_56(aquatic_mine_2p_stage_texture_lists_sikake_38_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_57(aquatic_mine_2p_stage_texture_lists_sikake_39_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_58(aquatic_mine_2p_stage_texture_lists_sikake_40_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_59(aquatic_mine_2p_stage_texture_lists_sikake_41_32_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_60(aquatic_mine_2p_stage_texture_lists_sikake_42_32_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_61(aquatic_mine_2p_stage_texture_lists_sikake_43_32_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_62(aquatic_mine_2p_stage_texture_lists_sikake_44_32_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_63(aquatic_mine_2p_stage_texture_lists_sikake_45_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_64(aquatic_mine_2p_stage_texture_lists_sikake_46_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_65(aquatic_mine_2p_stage_texture_lists_sikake_47_128_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_66(aquatic_mine_2p_stage_texture_lists_sikake_48_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_67(aquatic_mine_2p_stage_texture_lists_sikake_49_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_68(aquatic_mine_2p_stage_texture_lists_sikake_50_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_69(aquatic_mine_2p_stage_texture_lists_sikake_51_64_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_70(aquatic_mine_2p_stage_texture_lists_sikake_52_32_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_71(aquatic_mine_2p_stage_texture_lists_thhikari01_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_72(aquatic_mine_2p_stage_texture_lists_thhikari02_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_73(aquatic_mine_2p_stage_texture_lists_thhikari03_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_74(aquatic_mine_2p_stage_texture_lists_thhikari04_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_75(aquatic_mine_2p_stage_texture_lists_thhikari05_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_76(aquatic_mine_2p_stage_texture_lists_thhikari06_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_77(aquatic_mine_2p_stage_texture_lists_thhikari07_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_78(aquatic_mine_2p_stage_texture_lists_thhikari08_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_79(aquatic_mine_2p_stage_texture_lists_thtsubu01_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_80(aquatic_mine_2p_stage_texture_lists_thtsubu02_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_81(aquatic_mine_2p_stage_texture_lists_thtsubu03_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_82(aquatic_mine_2p_stage_texture_lists_thtsubu04_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_83(aquatic_mine_2p_stage_texture_lists_thtsubu05_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_84(aquatic_mine_2p_stage_texture_lists_thtsubu06_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_85(aquatic_mine_2p_stage_texture_lists_thtsubu07_name) },
    { aquatic_mine_2p_stage_texture_lists_01_texture_names_fields_86(aquatic_mine_2p_stage_texture_lists_thtsubu08_name) },
};

NJS_TEXLIST aquatic_mine_2p_stage_texture_lists_texture_list_01 = {
#include "assets/stg49D/aquatic_mine_2p_stage_texture_lists_texture_list_01.inc"
    aquatic_mine_2p_stage_texture_lists_texture_list_01_fields_0(aquatic_mine_2p_stage_texture_lists_01_texture_names)
};

char aquatic_mine_2p_stage_texture_lists_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char aquatic_mine_2p_stage_texture_lists_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char aquatic_mine_2p_stage_texture_lists_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char aquatic_mine_2p_stage_texture_lists_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char aquatic_mine_2p_stage_texture_lists_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char aquatic_mine_2p_stage_texture_lists_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char aquatic_mine_2p_stage_texture_lists_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char aquatic_mine_2p_stage_texture_lists_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char aquatic_mine_2p_stage_texture_lists_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char aquatic_mine_2p_stage_texture_lists_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char aquatic_mine_2p_stage_texture_lists_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char aquatic_mine_2p_stage_texture_lists_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char aquatic_mine_2p_stage_texture_lists_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char aquatic_mine_2p_stage_texture_lists_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char aquatic_mine_2p_stage_texture_lists_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char aquatic_mine_2p_stage_texture_lists_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char aquatic_mine_2p_stage_texture_lists_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char aquatic_mine_2p_stage_texture_lists_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char aquatic_mine_2p_stage_texture_lists_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char aquatic_mine_2p_stage_texture_lists_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char aquatic_mine_2p_stage_texture_lists_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char aquatic_mine_2p_stage_texture_lists_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char aquatic_mine_2p_stage_texture_lists_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char aquatic_mine_2p_stage_texture_lists_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char aquatic_mine_2p_stage_texture_lists_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char aquatic_mine_2p_stage_texture_lists_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char aquatic_mine_2p_stage_texture_lists_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char aquatic_mine_2p_stage_texture_lists_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char aquatic_mine_2p_stage_texture_lists_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char aquatic_mine_2p_stage_texture_lists_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char aquatic_mine_2p_stage_texture_lists_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char aquatic_mine_2p_stage_texture_lists_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char aquatic_mine_2p_stage_texture_lists_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char aquatic_mine_2p_stage_texture_lists_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char aquatic_mine_2p_stage_texture_lists_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char aquatic_mine_2p_stage_texture_lists_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char aquatic_mine_2p_stage_texture_lists_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char aquatic_mine_2p_stage_texture_lists_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char aquatic_mine_2p_stage_texture_lists_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char aquatic_mine_2p_stage_texture_lists_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char aquatic_mine_2p_stage_texture_lists_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char aquatic_mine_2p_stage_texture_lists_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char aquatic_mine_2p_stage_texture_lists_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char aquatic_mine_2p_stage_texture_lists_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char aquatic_mine_2p_stage_texture_lists_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char aquatic_mine_2p_stage_texture_lists_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char aquatic_mine_2p_stage_texture_lists_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char aquatic_mine_2p_stage_texture_lists_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char aquatic_mine_2p_stage_texture_lists_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char aquatic_mine_2p_stage_texture_lists_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char aquatic_mine_2p_stage_texture_lists_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char aquatic_mine_2p_stage_texture_lists_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char aquatic_mine_2p_stage_texture_lists_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char aquatic_mine_2p_stage_texture_lists_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char aquatic_mine_2p_stage_texture_lists_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char aquatic_mine_2p_stage_texture_lists_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char aquatic_mine_2p_stage_texture_lists_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char aquatic_mine_2p_stage_texture_lists_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char aquatic_mine_2p_stage_texture_lists_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char aquatic_mine_2p_stage_texture_lists_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char aquatic_mine_2p_stage_texture_lists_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char aquatic_mine_2p_stage_texture_lists_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char aquatic_mine_2p_stage_texture_lists_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char aquatic_mine_2p_stage_texture_lists_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char aquatic_mine_2p_stage_texture_lists_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char aquatic_mine_2p_stage_texture_lists_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char aquatic_mine_2p_stage_texture_lists_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char aquatic_mine_2p_stage_texture_lists_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char aquatic_mine_2p_stage_texture_lists_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char aquatic_mine_2p_stage_texture_lists_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char aquatic_mine_2p_stage_texture_lists_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char aquatic_mine_2p_stage_texture_lists_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char aquatic_mine_2p_stage_texture_lists_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char aquatic_mine_2p_stage_texture_lists_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char aquatic_mine_2p_stage_texture_lists_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char aquatic_mine_2p_stage_texture_lists_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char aquatic_mine_2p_stage_texture_lists_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char aquatic_mine_2p_stage_texture_lists_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char aquatic_mine_2p_stage_texture_lists_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char aquatic_mine_2p_stage_texture_lists_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char aquatic_mine_2p_stage_texture_lists_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char aquatic_mine_2p_stage_texture_lists_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char aquatic_mine_2p_stage_texture_lists_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char aquatic_mine_2p_stage_texture_lists_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char aquatic_mine_2p_stage_texture_lists_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char aquatic_mine_2p_stage_texture_lists_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char aquatic_mine_2p_stage_texture_lists_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char aquatic_mine_2p_stage_texture_lists_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char aquatic_mine_2p_stage_texture_lists_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char aquatic_mine_2p_stage_texture_lists_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char aquatic_mine_2p_stage_texture_lists_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char aquatic_mine_2p_stage_texture_lists_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char aquatic_mine_2p_stage_texture_lists_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char aquatic_mine_2p_stage_texture_lists_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char aquatic_mine_2p_stage_texture_lists_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char aquatic_mine_2p_stage_texture_lists_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char aquatic_mine_2p_stage_texture_lists_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char aquatic_mine_2p_stage_texture_lists_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char aquatic_mine_2p_stage_texture_lists_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char aquatic_mine_2p_stage_texture_lists_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char aquatic_mine_2p_stage_texture_lists_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char aquatic_mine_2p_stage_texture_lists_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char aquatic_mine_2p_stage_texture_lists_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char aquatic_mine_2p_stage_texture_lists_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char aquatic_mine_2p_stage_texture_lists_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char aquatic_mine_2p_stage_texture_lists_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char aquatic_mine_2p_stage_texture_lists_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char aquatic_mine_2p_stage_texture_lists_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char aquatic_mine_2p_stage_texture_lists_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char aquatic_mine_2p_stage_texture_lists_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char aquatic_mine_2p_stage_texture_lists_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char aquatic_mine_2p_stage_texture_lists_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char aquatic_mine_2p_stage_texture_lists_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char aquatic_mine_2p_stage_texture_lists_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char aquatic_mine_2p_stage_texture_lists_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char aquatic_mine_2p_stage_texture_lists_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char aquatic_mine_2p_stage_texture_lists_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char aquatic_mine_2p_stage_texture_lists_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char aquatic_mine_2p_stage_texture_lists_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char aquatic_mine_2p_stage_texture_lists_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char aquatic_mine_2p_stage_texture_lists_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME aquatic_mine_2p_stage_texture_lists_02_texture_names[121] = {
#include "assets/stg49D/aquatic_mine_2p_stage_texture_lists_02_texture_names.inc"
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_0(aquatic_mine_2p_stage_texture_lists_barria_n01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_1(aquatic_mine_2p_stage_texture_lists_barria_n02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_2(aquatic_mine_2p_stage_texture_lists_barria_n03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_3(aquatic_mine_2p_stage_texture_lists_barria_n04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_4(aquatic_mine_2p_stage_texture_lists_barria_n05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_5(aquatic_mine_2p_stage_texture_lists_barria_n06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_6(aquatic_mine_2p_stage_texture_lists_barria_n07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_7(aquatic_mine_2p_stage_texture_lists_barria_n08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_8(aquatic_mine_2p_stage_texture_lists_barria_t01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_9(aquatic_mine_2p_stage_texture_lists_barria_t02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_10(aquatic_mine_2p_stage_texture_lists_barria_t03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_11(aquatic_mine_2p_stage_texture_lists_barria_t04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_12(aquatic_mine_2p_stage_texture_lists_barria_t05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_13(aquatic_mine_2p_stage_texture_lists_barria_t06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_14(aquatic_mine_2p_stage_texture_lists_barria_t07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_15(aquatic_mine_2p_stage_texture_lists_barria_t08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_16(aquatic_mine_2p_stage_texture_lists_barria_t09_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_17(aquatic_mine_2p_stage_texture_lists_barria_t10_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_18(aquatic_mine_2p_stage_texture_lists_barria_t11_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_19(aquatic_mine_2p_stage_texture_lists_bomb01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_20(aquatic_mine_2p_stage_texture_lists_bomb02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_21(aquatic_mine_2p_stage_texture_lists_bomb03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_22(aquatic_mine_2p_stage_texture_lists_bomb04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_23(aquatic_mine_2p_stage_texture_lists_bomb05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_24(aquatic_mine_2p_stage_texture_lists_bomb06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_25(aquatic_mine_2p_stage_texture_lists_bomb07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_26(aquatic_mine_2p_stage_texture_lists_bomb08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_27(aquatic_mine_2p_stage_texture_lists_bomb09_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_28(aquatic_mine_2p_stage_texture_lists_bomb10_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_29(aquatic_mine_2p_stage_texture_lists_bomb11_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_30(aquatic_mine_2p_stage_texture_lists_bomb12_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_31(aquatic_mine_2p_stage_texture_lists_bomb13_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_32(aquatic_mine_2p_stage_texture_lists_bomb14_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_33(aquatic_mine_2p_stage_texture_lists_bomb15_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_34(aquatic_mine_2p_stage_texture_lists_bomb16_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_35(aquatic_mine_2p_stage_texture_lists_bubble_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_36(aquatic_mine_2p_stage_texture_lists_dust01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_37(aquatic_mine_2p_stage_texture_lists_dust02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_38(aquatic_mine_2p_stage_texture_lists_dust03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_39(aquatic_mine_2p_stage_texture_lists_dust04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_40(aquatic_mine_2p_stage_texture_lists_dust05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_41(aquatic_mine_2p_stage_texture_lists_dust06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_42(aquatic_mine_2p_stage_texture_lists_dust07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_43(aquatic_mine_2p_stage_texture_lists_dust08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_44(aquatic_mine_2p_stage_texture_lists_exp01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_45(aquatic_mine_2p_stage_texture_lists_exp02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_46(aquatic_mine_2p_stage_texture_lists_exp03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_47(aquatic_mine_2p_stage_texture_lists_exp04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_48(aquatic_mine_2p_stage_texture_lists_exp05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_49(aquatic_mine_2p_stage_texture_lists_exp06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_50(aquatic_mine_2p_stage_texture_lists_exp07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_51(aquatic_mine_2p_stage_texture_lists_exp08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_52(aquatic_mine_2p_stage_texture_lists_flame01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_53(aquatic_mine_2p_stage_texture_lists_flame02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_54(aquatic_mine_2p_stage_texture_lists_flame03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_55(aquatic_mine_2p_stage_texture_lists_flame04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_56(aquatic_mine_2p_stage_texture_lists_flame05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_57(aquatic_mine_2p_stage_texture_lists_flame06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_58(aquatic_mine_2p_stage_texture_lists_flame07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_59(aquatic_mine_2p_stage_texture_lists_flame08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_60(aquatic_mine_2p_stage_texture_lists_flame09_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_61(aquatic_mine_2p_stage_texture_lists_flame10_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_62(aquatic_mine_2p_stage_texture_lists_kiran01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_63(aquatic_mine_2p_stage_texture_lists_kiran02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_64(aquatic_mine_2p_stage_texture_lists_kiran03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_65(aquatic_mine_2p_stage_texture_lists_kiran04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_66(aquatic_mine_2p_stage_texture_lists_lens01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_67(aquatic_mine_2p_stage_texture_lists_lens02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_68(aquatic_mine_2p_stage_texture_lists_lens03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_69(aquatic_mine_2p_stage_texture_lists_lens04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_70(aquatic_mine_2p_stage_texture_lists_lens05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_71(aquatic_mine_2p_stage_texture_lists_lens06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_72(aquatic_mine_2p_stage_texture_lists_lens07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_73(aquatic_mine_2p_stage_texture_lists_muteki01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_74(aquatic_mine_2p_stage_texture_lists_muteki02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_75(aquatic_mine_2p_stage_texture_lists_muteki03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_76(aquatic_mine_2p_stage_texture_lists_muteki04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_77(aquatic_mine_2p_stage_texture_lists_muteki05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_78(aquatic_mine_2p_stage_texture_lists_muteki06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_79(aquatic_mine_2p_stage_texture_lists_muteki07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_80(aquatic_mine_2p_stage_texture_lists_muteki08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_81(aquatic_mine_2p_stage_texture_lists_mutekiball_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_82(aquatic_mine_2p_stage_texture_lists_p_exp_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_83(aquatic_mine_2p_stage_texture_lists_pan_jetb01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_84(aquatic_mine_2p_stage_texture_lists_pan_jetb02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_85(aquatic_mine_2p_stage_texture_lists_pan_jetb03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_86(aquatic_mine_2p_stage_texture_lists_panlight_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_87(aquatic_mine_2p_stage_texture_lists_ring01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_88(aquatic_mine_2p_stage_texture_lists_ring02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_89(aquatic_mine_2p_stage_texture_lists_ring03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_90(aquatic_mine_2p_stage_texture_lists_ring04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_91(aquatic_mine_2p_stage_texture_lists_ring05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_92(aquatic_mine_2p_stage_texture_lists_ring06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_93(aquatic_mine_2p_stage_texture_lists_ring07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_94(aquatic_mine_2p_stage_texture_lists_ring08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_95(aquatic_mine_2p_stage_texture_lists_roketthrust01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_96(aquatic_mine_2p_stage_texture_lists_roketthrust02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_97(aquatic_mine_2p_stage_texture_lists_roketthrust03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_98(aquatic_mine_2p_stage_texture_lists_roketthrust04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_99(aquatic_mine_2p_stage_texture_lists_roketthrust05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_100(aquatic_mine_2p_stage_texture_lists_roketthrust06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_101(aquatic_mine_2p_stage_texture_lists_roketthrust07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_102(aquatic_mine_2p_stage_texture_lists_roketthrust08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_103(aquatic_mine_2p_stage_texture_lists_snowp01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_104(aquatic_mine_2p_stage_texture_lists_snowp02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_105(aquatic_mine_2p_stage_texture_lists_snowp03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_106(aquatic_mine_2p_stage_texture_lists_snowp04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_107(aquatic_mine_2p_stage_texture_lists_snowp05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_108(aquatic_mine_2p_stage_texture_lists_snowp06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_109(aquatic_mine_2p_stage_texture_lists_snowp07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_110(aquatic_mine_2p_stage_texture_lists_snowp08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_111(aquatic_mine_2p_stage_texture_lists_splash_a01_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_112(aquatic_mine_2p_stage_texture_lists_splash_a02_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_113(aquatic_mine_2p_stage_texture_lists_splash_a03_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_114(aquatic_mine_2p_stage_texture_lists_splash_a04_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_115(aquatic_mine_2p_stage_texture_lists_splash_a05_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_116(aquatic_mine_2p_stage_texture_lists_splash_a06_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_117(aquatic_mine_2p_stage_texture_lists_splash_a07_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_118(aquatic_mine_2p_stage_texture_lists_splash_a08_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_119(aquatic_mine_2p_stage_texture_lists_tsuchi_yama_name) },
    { aquatic_mine_2p_stage_texture_lists_02_texture_names_fields_120(aquatic_mine_2p_stage_texture_lists_watercolumn01_name) },
};

NJS_TEXLIST aquatic_mine_2p_stage_texture_lists_texture_list_02 = {
#include "assets/stg49D/aquatic_mine_2p_stage_texture_lists_texture_list_02.inc"
    aquatic_mine_2p_stage_texture_lists_texture_list_02_fields_0(aquatic_mine_2p_stage_texture_lists_02_texture_names)
};

char aquatic_mine_2p_stage_texture_lists_miu128_am001_name[13] __attribute__((aligned(4))) = "miu128_am001";

char aquatic_mine_2p_stage_texture_lists_miu128_am002_name[13] __attribute__((aligned(4))) = "miu128_am002";

char aquatic_mine_2p_stage_texture_lists_miu128_loco002_name[15] __attribute__((aligned(4))) = "miu128_loco002";

char aquatic_mine_2p_stage_texture_lists_miu128_mi001_name[13] __attribute__((aligned(4))) = "miu128_mi001";

char aquatic_mine_2p_stage_texture_lists_miu128_mi002_name[13] __attribute__((aligned(4))) = "miu128_mi002";

char aquatic_mine_2p_stage_texture_lists_miu128_mi003_name[13] __attribute__((aligned(4))) = "miu128_mi003";

char aquatic_mine_2p_stage_texture_lists_miu128_mi004_name[13] __attribute__((aligned(4))) = "miu128_mi004";

char aquatic_mine_2p_stage_texture_lists_miu128_mi005_name[13] __attribute__((aligned(4))) = "miu128_mi005";

char aquatic_mine_2p_stage_texture_lists_miu128_mi006_name[13] __attribute__((aligned(4))) = "miu128_mi006";

char aquatic_mine_2p_stage_texture_lists_miu32_mi001_name[12] __attribute__((aligned(4))) = "miu32_mi001";

char aquatic_mine_2p_stage_texture_lists_miu32_mi002_name[12] __attribute__((aligned(4))) = "miu32_mi002";

char aquatic_mine_2p_stage_texture_lists_miu64_loco002_name[14] __attribute__((aligned(4))) = "miu64_loco002";

char aquatic_mine_2p_stage_texture_lists_miu64_loco004_name[14] __attribute__((aligned(4))) = "miu64_loco004";

char aquatic_mine_2p_stage_texture_lists_miu64_loco005_name[14] __attribute__((aligned(4))) = "miu64_loco005";

char aquatic_mine_2p_stage_texture_lists_miu64_mi001_name[12] __attribute__((aligned(4))) = "miu64_mi001";

char aquatic_mine_2p_stage_texture_lists_miu64_mi002_name[12] __attribute__((aligned(4))) = "miu64_mi002";

char aquatic_mine_2p_stage_texture_lists_miu64_mi003_name[12] __attribute__((aligned(4))) = "miu64_mi003";

char aquatic_mine_2p_stage_texture_lists_miu64_mi004_name[12] __attribute__((aligned(4))) = "miu64_mi004";

char aquatic_mine_2p_stage_texture_lists_miu64_mi005_name[12] __attribute__((aligned(4))) = "miu64_mi005";

char aquatic_mine_2p_stage_texture_lists_miu64_mi006_name[12] __attribute__((aligned(4))) = "miu64_mi006";

char aquatic_mine_2p_stage_texture_lists_miu64_mo001_name[12] __attribute__((aligned(4))) = "miu64_mo001";

char aquatic_mine_2p_stage_texture_lists_miu64_mo002_name[12] __attribute__((aligned(4))) = "miu64_mo002";

char aquatic_mine_2p_stage_texture_lists_miu64_mo003_name[12] __attribute__((aligned(4))) = "miu64_mo003";

char aquatic_mine_2p_stage_texture_lists_miu64_mo014_name[12] __attribute__((aligned(4))) = "miu64_mo014";

char aquatic_mine_2p_stage_texture_lists_miu64_ms002_name[12] __attribute__((aligned(4))) = "miu64_ms002";

char aquatic_mine_2p_stage_texture_lists_miu64_ms003_name[12] __attribute__((aligned(4))) = "miu64_ms003";

char aquatic_mine_2p_stage_texture_lists_miu64_ms004_name[12] __attribute__((aligned(4))) = "miu64_ms004";

char aquatic_mine_2p_stage_texture_lists_miu64_ms005_name[12] __attribute__((aligned(4))) = "miu64_ms005";

char aquatic_mine_2p_stage_texture_lists_miu64_ms009_name[12] __attribute__((aligned(4))) = "miu64_ms009";

char aquatic_mine_2p_stage_texture_lists_m_torch01_name[10] __attribute__((aligned(4))) = "m_torch01";

char aquatic_mine_2p_stage_texture_lists_m_torch02_name[10] __attribute__((aligned(4))) = "m_torch02";

char aquatic_mine_2p_stage_texture_lists_m_torch03_name[10] __attribute__((aligned(4))) = "m_torch03";

char aquatic_mine_2p_stage_texture_lists_m_torch04_name[10] __attribute__((aligned(4))) = "m_torch04";

char aquatic_mine_2p_stage_texture_lists_m_torch05_name[10] __attribute__((aligned(4))) = "m_torch05";

char aquatic_mine_2p_stage_texture_lists_m_torch06_name[10] __attribute__((aligned(4))) = "m_torch06";

char aquatic_mine_2p_stage_texture_lists_m_torch07_name[10] __attribute__((aligned(4))) = "m_torch07";

char aquatic_mine_2p_stage_texture_lists_m_torch08_name[10] __attribute__((aligned(4))) = "m_torch08";

char aquatic_mine_2p_stage_texture_lists_m_torch09_name[10] __attribute__((aligned(4))) = "m_torch09";

char aquatic_mine_2p_stage_texture_lists_m_torch10_name[10] __attribute__((aligned(4))) = "m_torch10";

char aquatic_mine_2p_stage_texture_lists_m_torch11_name[10] __attribute__((aligned(4))) = "m_torch11";

char aquatic_mine_2p_stage_texture_lists_m_torch12_name[10] __attribute__((aligned(4))) = "m_torch12";

char aquatic_mine_2p_stage_texture_lists_m_torch13_name[10] __attribute__((aligned(4))) = "m_torch13";

char aquatic_mine_2p_stage_texture_lists_m_torch14_name[10] __attribute__((aligned(4))) = "m_torch14";

char aquatic_mine_2p_stage_texture_lists_m_torch15_name[10] __attribute__((aligned(4))) = "m_torch15";

char aquatic_mine_2p_stage_texture_lists_m_torch16_name[10] __attribute__((aligned(4))) = "m_torch16";

char aquatic_mine_2p_stage_texture_lists_pum256_7_name[9] __attribute__((aligned(4))) = "pum256_7";

char aquatic_mine_2p_stage_texture_lists_pum32_1_name[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME aquatic_mine_2p_stage_texture_lists_03_texture_names[47] = {
#include "assets/stg49D/aquatic_mine_2p_stage_texture_lists_03_texture_names.inc"
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_0(aquatic_mine_2p_stage_texture_lists_miu128_am001_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_1(aquatic_mine_2p_stage_texture_lists_miu128_am002_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_2(aquatic_mine_2p_stage_texture_lists_miu128_loco002_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_3(aquatic_mine_2p_stage_texture_lists_miu128_mi001_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_4(aquatic_mine_2p_stage_texture_lists_miu128_mi002_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_5(aquatic_mine_2p_stage_texture_lists_miu128_mi003_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_6(aquatic_mine_2p_stage_texture_lists_miu128_mi004_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_7(aquatic_mine_2p_stage_texture_lists_miu128_mi005_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_8(aquatic_mine_2p_stage_texture_lists_miu128_mi006_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_9(aquatic_mine_2p_stage_texture_lists_miu32_mi001_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_10(aquatic_mine_2p_stage_texture_lists_miu32_mi002_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_11(aquatic_mine_2p_stage_texture_lists_miu64_loco002_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_12(aquatic_mine_2p_stage_texture_lists_miu64_loco004_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_13(aquatic_mine_2p_stage_texture_lists_miu64_loco005_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_14(aquatic_mine_2p_stage_texture_lists_miu64_mi001_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_15(aquatic_mine_2p_stage_texture_lists_miu64_mi002_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_16(aquatic_mine_2p_stage_texture_lists_miu64_mi003_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_17(aquatic_mine_2p_stage_texture_lists_miu64_mi004_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_18(aquatic_mine_2p_stage_texture_lists_miu64_mi005_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_19(aquatic_mine_2p_stage_texture_lists_miu64_mi006_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_20(aquatic_mine_2p_stage_texture_lists_miu64_mo001_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_21(aquatic_mine_2p_stage_texture_lists_miu64_mo002_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_22(aquatic_mine_2p_stage_texture_lists_miu64_mo003_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_23(aquatic_mine_2p_stage_texture_lists_miu64_mo014_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_24(aquatic_mine_2p_stage_texture_lists_miu64_ms002_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_25(aquatic_mine_2p_stage_texture_lists_miu64_ms003_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_26(aquatic_mine_2p_stage_texture_lists_miu64_ms004_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_27(aquatic_mine_2p_stage_texture_lists_miu64_ms005_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_28(aquatic_mine_2p_stage_texture_lists_miu64_ms009_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_29(aquatic_mine_2p_stage_texture_lists_m_torch01_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_30(aquatic_mine_2p_stage_texture_lists_m_torch02_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_31(aquatic_mine_2p_stage_texture_lists_m_torch03_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_32(aquatic_mine_2p_stage_texture_lists_m_torch04_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_33(aquatic_mine_2p_stage_texture_lists_m_torch05_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_34(aquatic_mine_2p_stage_texture_lists_m_torch06_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_35(aquatic_mine_2p_stage_texture_lists_m_torch07_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_36(aquatic_mine_2p_stage_texture_lists_m_torch08_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_37(aquatic_mine_2p_stage_texture_lists_m_torch09_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_38(aquatic_mine_2p_stage_texture_lists_m_torch10_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_39(aquatic_mine_2p_stage_texture_lists_m_torch11_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_40(aquatic_mine_2p_stage_texture_lists_m_torch12_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_41(aquatic_mine_2p_stage_texture_lists_m_torch13_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_42(aquatic_mine_2p_stage_texture_lists_m_torch14_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_43(aquatic_mine_2p_stage_texture_lists_m_torch15_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_44(aquatic_mine_2p_stage_texture_lists_m_torch16_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_45(aquatic_mine_2p_stage_texture_lists_pum256_7_name) },
    { aquatic_mine_2p_stage_texture_lists_03_texture_names_fields_46(aquatic_mine_2p_stage_texture_lists_pum32_1_name) },
};

NJS_TEXLIST aquatic_mine_2p_stage_texture_lists_texture_list_03 = {
#include "assets/stg49D/aquatic_mine_2p_stage_texture_lists_texture_list_03.inc"
    aquatic_mine_2p_stage_texture_lists_texture_list_03_fields_0(aquatic_mine_2p_stage_texture_lists_03_texture_names)
};

size_assert(NJS_TEXLIST, 8);
size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST BubbleGCRippleTextures;
extern NJS_TEXLIST FloatingRewardTextures;
#include <common/mizugomi.h>
extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST shared_ef_tsuchi_texture_list_bank;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST aquatic_mine_2p_ninja_vertex_texture_list;
extern NJS_TEXLIST aquatic_mine_2p_ginja_scene_texture_list;
extern NJS_TEXLIST aquatic_mine_2p_spring_and_sikake_models_texture_list;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST *shared_wood_container_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_2p_vertex_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_stage_texture_lists_texture_list_values_pointer[];
extern NJS_TEXLIST *aquatic_mine_2p_miu_loco_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_suimen_scene_geometry_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_triple_spring_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_chao_key_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists[];
extern NJS_TEXLIST *AquaticMine2pSikake3839ModelsTextureListPointers[];
extern NJS_TEXLIST *aquatic_mine_iron_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_2p_ring_target_models_texture_list_table[];
extern NJS_TEXLIST *AquaticMine2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *aquatic_mine_2p_ginja_geometry_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_sikake_pickup_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_ninja_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_goal_ring_and_hint_box_texture_list_table[];
extern NJS_TEXLIST *AquaticMine2pRotatingPlatformParametersTextureListPointers[];
extern NJS_TEXLIST *aquatic_mine_2p_ground_monitor_reward_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_item_monitor_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_sikake_fixture_and_solid_models_texture_list_table_01[];
extern NJS_TEXLIST *aquatic_mine_2p_sikake_fixture_and_solid_models_texture_list_table_02[];
extern NJS_TEXLIST *aquatic_mine_2p_sikake_fixture_and_solid_models_texture_list_table_03[];
extern NJS_TEXLIST *aquatic_mine_2p_sikake_fixture_and_solid_models_texture_list_table_04[];
extern NJS_TEXLIST *aquatic_mine_2p_interaction_pickup_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_mine_scenery_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_normal_chunk_bank_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_omochao_runtime_settings_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_mine_debris_texture_list_table[];
extern NJS_TEXLIST *AquaticMine2pFragmentCollapseRuntimeRecordsTextureListPointers[];
extern NJS_TEXLIST *aquatic_mine_2p_f004_launcher_scene_texture_list_table[];
extern NJS_TEXLIST *AquaticMine2pSwitchLauncherRuntimeRecordsTextureListPointers[];
extern NJS_TEXLIST *aquatic_mine_2p_sikake_12_13_16_models_texture_list_table_01[];
extern NJS_TEXLIST *aquatic_mine_2p_sikake_12_13_16_models_texture_list_table_02[];
extern NJS_TEXLIST *aquatic_mine_2p_particle_emitter_models_texture_list_table[];
extern NJS_TEXLIST *AquaticMine2pSpringPlatformRuntimeRecordsTextureListPointers[];
extern NJS_TEXLIST *aquatic_mine_2p_mizugomi_and_mine_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_mine_loco_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_miu_mi_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_2p_milump_mitruck_models_texture_list_table_01[];
extern NJS_TEXLIST *aquatic_mine_2p_milump_mitruck_models_texture_list_table_02[];
extern NJS_TEXLIST *aquatic_mine_2p_mine_shape_and_platform_models_texture_list_table[];

char aquatic_mine_2p_stage_texture_lists_pum128_10_name[10] __attribute__((aligned(4))) = "pum128_10";

char aquatic_mine_2p_stage_texture_lists_pum128_17_name[10] __attribute__((aligned(4))) = "pum128_17";

char aquatic_mine_2p_stage_texture_lists_pum128_20_name[10] __attribute__((aligned(4))) = "pum128_20";

char aquatic_mine_2p_stage_texture_lists_tx_mine001_name[11] __attribute__((aligned(4))) = "tx_mine001";

NJS_TEXNAME aquatic_mine_2p_stage_texture_lists_04_texture_names[4] = {
#include "assets/stg49D/aquatic_mine_2p_stage_texture_lists_04_texture_names.inc"
    { aquatic_mine_2p_stage_texture_lists_04_texture_names_fields_0(aquatic_mine_2p_stage_texture_lists_pum128_10_name) },
    { aquatic_mine_2p_stage_texture_lists_04_texture_names_fields_1(aquatic_mine_2p_stage_texture_lists_pum128_17_name) },
    { aquatic_mine_2p_stage_texture_lists_04_texture_names_fields_2(aquatic_mine_2p_stage_texture_lists_pum128_20_name) },
    { aquatic_mine_2p_stage_texture_lists_04_texture_names_fields_3(aquatic_mine_2p_stage_texture_lists_tx_mine001_name) },
};

NJS_TEXLIST aquatic_mine_2p_stage_texture_lists_texture_list_04 = {
#include "assets/stg49D/aquatic_mine_2p_stage_texture_lists_texture_list_04.inc"
    aquatic_mine_2p_stage_texture_lists_texture_list_04_fields_0(aquatic_mine_2p_stage_texture_lists_04_texture_names)
};

NJS_TEXLIST * aquatic_mine_2p_stage_texture_lists_texture_list_table_01[17] = {
#include "assets/stg49D/aquatic_mine_2p_stage_texture_lists_texture_list_table_01.inc"
    aquatic_mine_2p_stage_texture_lists_texture_list_table_01_fields_0(&spring_TexList, &RingChunkTextureList, &aquatic_mine_2p_spring_and_sikake_models_texture_list, &dash_pad_base_texture_list, &dash_pad_animated_texture_list, &savepoint_body_texture_list, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures, &shared_ef_tsuchi_texture_list_bank, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &BubbleGCRippleTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &MizugomiTextures),
};

NJS_TEXLIST ** aquatic_mine_2p_stage_texture_lists_texture_list_table_02[44] = {
    aquatic_mine_2p_stage_texture_lists_texture_list_table_01, aquatic_mine_2p_ninja_texture_list_table, aquatic_mine_2p_sikake_pickup_models_texture_list_table,
    aquatic_mine_2p_ground_monitor_reward_models_texture_list_table, aquatic_mine_2p_item_monitor_models_texture_list_table, aquatic_mine_2p_bunchin_models_texture_list_table,
    AquaticMine2pRotatingPlatformParametersTextureListPointers, aquatic_mine_2p_triple_spring_models_texture_list_table, aquatic_mine_2p_ring_target_models_texture_list_table,
    AquaticMine2pSpringPlatformRuntimeRecordsTextureListPointers, weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists, AquaticMine2pFragmentCollapseRuntimeRecordsTextureListPointers,
    shared_wood_container_models_texture_lists, aquatic_mine_iron_container_runtime_resources_texture_lists, aquatic_mine_2p_normal_chunk_bank_texture_list_table,
    AquaticMine2pSwitchLauncherRuntimeRecordsTextureListPointers, aquatic_mine_2p_sikake_12_13_16_models_texture_list_table_02, aquatic_mine_2p_f004_launcher_scene_texture_list_table,
    aquatic_mine_2p_sikake_12_13_16_models_texture_list_table_01, aquatic_mine_2p_goal_ring_and_hint_box_texture_list_table, aquatic_mine_2p_interaction_pickup_texture_list_table,
    aquatic_mine_2p_particle_emitter_models_texture_list_table, aquatic_mine_2p_mine_debris_texture_list_table, aquatic_mine_2p_suimen_scene_geometry_texture_list_table,
    aquatic_mine_2p_vertex_texture_list_table, aquatic_mine_2p_sikake_fixture_and_solid_models_texture_list_table_01, aquatic_mine_2p_sikake_fixture_and_solid_models_texture_list_table_04,
    aquatic_mine_2p_sikake_fixture_and_solid_models_texture_list_table_02, aquatic_mine_2p_omochao_runtime_settings_texture_list_table, aquatic_mine_2p_miu_mi_models_texture_list_table,
    AquaticMine2pSikake3839ModelsTextureListPointers, aquatic_mine_chao_key_runtime_controls_texture_list_table, aquatic_mine_2p_ginja_geometry_texture_list_table,
    aquatic_mine_2p_milump_mitruck_models_texture_list_table_01, aquatic_mine_2p_sikake_fixture_and_solid_models_texture_list_table_03, aquatic_mine_2p_mine_loco_models_texture_list_table,
    aquatic_mine_2p_mine_shape_and_platform_models_texture_list_table, aquatic_mine_2p_milump_mitruck_models_texture_list_table_02, aquatic_mine_2p_miu_loco_texture_list_table,
    aquatic_mine_2p_stage_texture_lists_texture_list_values_pointer, AquaticMine2pParticleEmitterTextureListPointers, aquatic_mine_2p_mizugomi_and_mine_texture_list_table,
    aquatic_mine_2p_mine_scenery_models_texture_list_table, NULL,
};

char aquatic_mine_2p_stage_texture_lists_objtex_stg07_name[13] __attribute__((aligned(4))) = "objtex_stg07";
char aquatic_mine_2p_stage_texture_lists_objtex_stg49_name[13] __attribute__((aligned(4))) = "objtex_stg49";
char aquatic_mine_2p_stage_texture_lists_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";
char aquatic_mine_2p_stage_texture_lists_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";
char aquatic_mine_2p_stage_texture_lists_stg07_suimenanim_name[17] __attribute__((aligned(4))) = "stg07_suimenanim";

TEX_PVMTABLE aquatic_mine_2p_stage_texture_lists_texture_archives[7] = {
    { aquatic_mine_2p_stage_texture_lists_objtex_stg07_name, &aquatic_mine_2p_stage_texture_lists_texture_list_03 },
    { aquatic_mine_2p_stage_texture_lists_objtex_stg49_name, &aquatic_mine_2p_stage_texture_lists_texture_list_04 },
    { aquatic_mine_2p_stage_texture_lists_efftex_common_name, &aquatic_mine_2p_stage_texture_lists_texture_list_02 },
    { aquatic_mine_2p_stage_texture_lists_objtex_common_name, &aquatic_mine_2p_stage_texture_lists_texture_list_01 },
    { aquatic_mine_2p_stage_texture_lists_stg07_suimenanim_name, &aquatic_mine_2p_ninja_vertex_texture_list },
    { NULL, &aquatic_mine_2p_ginja_scene_texture_list },
    { NULL, NULL },
};

char stg49_ring_name[8] __attribute__((aligned(4))) = "RING   ";
char stg49_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";
char stg49_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";
char stg49_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";
char aquatic_mine_2p_stage_texture_lists_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";
char stg49_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";
char stg49_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char stg49_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
