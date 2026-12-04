
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char kart_objtex_common_bombfire_texture_name[9];
extern char kart_objtex_common_sikake_01_128_texture_name[14];
extern char kart_objtex_common_sikake_02_128_texture_name[14];
extern char kart_objtex_common_sikake_03_64_texture_name[13];
extern NJS_TEXLIST EfftexCommonTextures;
extern char kart_objtex_common_sikake_04_64_texture_name[13];
extern char kart_objtex_common_sikake_05_64_texture_name[13];
extern char kart_objtex_common_sikake_06_64_texture_name[13];
extern char kart_objtex_common_sikake_07_64_texture_name[13];
extern char kart_objtex_common_sikake_08_64_texture_name[13];
extern char kart_objtex_common_sikake_09_32_texture_name[13];
extern char kart_objtex_common_sikake_10_128_texture_name[14];
extern char kart_objtex_common_sikake_11_64_texture_name[13];
extern char kart_objtex_common_sikake_12_64_texture_name[13];
extern char kart_objtex_common_itemp_1up_texture_name[10];
extern char kart_objtex_common_sikake_13_64_texture_name[13];
extern char kart_objtex_common_sikake_14_32_texture_name[13];
extern char kart_objtex_common_sikake_15_64_texture_name[13];
extern char kart_objtex_common_sikake_16_64_texture_name[13];
extern char kart_objtex_common_sikake_17_64_texture_name[13];
extern char kart_objtex_common_sikake_18_128_texture_name[14];
extern char kart_objtex_common_sikake_19_128_texture_name[14];
extern char kart_objtex_common_sikake_20_128_texture_name[14];
extern char kart_objtex_common_sikake_21_128_texture_name[14];
extern char kart_objtex_common_sikake_22_64_texture_name[13];
extern char kart_objtex_common_sikake_23_64_texture_name[13];
extern char kart_objtex_common_sikake_24_64_texture_name[13];
extern char kart_objtex_common_itemp_1up2_texture_name[11];
extern char kart_objtex_common_sikake_25_64_texture_name[13];
extern char kart_objtex_common_sikake_26_64_texture_name[13];
extern char kart_objtex_common_sikake_27_64_texture_name[13];
extern char kart_objtex_common_sikake_28_64_texture_name[13];
extern char kart_objtex_common_sikake_29_64_texture_name[13];
extern char kart_objtex_common_sikake_30_64_texture_name[13];
extern char kart_objtex_common_sikake_31_128_texture_name[14];
extern char kart_objtex_common_sikake_32_64_texture_name[13];
extern char kart_objtex_common_sikake_33_128_texture_name[14];
extern char kart_objtex_common_sikake_34_64_texture_name[13];
extern char kart_objtex_common_sikake_35_32_texture_name[13];
extern char kart_objtex_common_sikake_36_32_texture_name[13];
extern char kart_objtex_common_itemp_1up3_texture_name[11];
extern char kart_objtex_common_sikake_37_32_texture_name[13];
extern char kart_objtex_common_sikake_38_128_texture_name[14];
extern char kart_objtex_common_sikake_39_128_texture_name[14];
extern char kart_objtex_common_sikake_40_64_texture_name[13];
extern char kart_objtex_common_sikake_41_32_texture_name[13];
extern char kart_objtex_common_sikake_42_32_texture_name[13];
extern char kart_objtex_common_sikake_43_32_texture_name[13];
extern char kart_objtex_common_sikake_44_32_texture_name[13];
extern char kart_objtex_common_sikake_45_64_texture_name[13];
extern char kart_objtex_common_sikake_46_128_texture_name[14];
extern char kart_objtex_common_sikake_47_128_texture_name[14];
extern char kart_objtex_common_sikake_48_64_texture_name[13];
extern char kart_objtex_common_itemp_1up4_texture_name[11];
extern char kart_objtex_common_sikake_49_64_texture_name[13];
extern char kart_objtex_common_sikake_50_64_texture_name[13];
extern char kart_objtex_common_sikake_51_64_texture_name[13];
extern char kart_objtex_common_sikake_52_32_texture_name[13];
extern char kart_objtex_common_thhikari01_texture_name[11];
extern char kart_objtex_common_thhikari02_texture_name[11];
extern char kart_objtex_common_thhikari03_texture_name[11];
extern char kart_objtex_common_thhikari04_texture_name[11];
extern char kart_objtex_common_thhikari05_texture_name[11];
extern char kart_objtex_common_thhikari06_texture_name[11];
extern char kart_objtex_common_thhikari07_texture_name[11];
extern char kart_objtex_common_thhikari08_texture_name[11];
extern char kart_objtex_common_thtsubu01_texture_name[10];
extern char kart_objtex_common_thtsubu02_texture_name[10];
extern char kart_objtex_common_itemp_1up5_texture_name[11];
extern char kart_objtex_common_thtsubu03_texture_name[10];
extern char kart_objtex_common_thtsubu04_texture_name[10];
extern char kart_objtex_common_thtsubu05_texture_name[10];
extern char kart_objtex_common_thtsubu06_texture_name[10];
extern char kart_objtex_common_thtsubu07_texture_name[10];
extern char kart_objtex_common_thtsubu08_texture_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern char kart_objtex_common_itemp_1up6_texture_name[11];
extern char kart_objtex_common_itemp_20ring_texture_name[13];
extern char kart_objtex_common_itemp_5ring_texture_name[12];
extern char kart_objtex_common_itemp_barrier_texture_name[14];
extern char kart_objtex_common_itemp_bomb_texture_name[11];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char kart_efftex_common_barria_n01_texture_name[11];
extern char kart_efftex_common_barria_n02_texture_name[11];
extern char kart_efftex_common_barria_n03_texture_name[11];
extern char kart_efftex_common_barria_n04_texture_name[11];
extern char kart_efftex_common_barria_n05_texture_name[11];
extern char kart_efftex_common_barria_n06_texture_name[11];
extern char kart_efftex_common_barria_n07_texture_name[11];
extern char kart_efftex_common_barria_n08_texture_name[11];
extern char kart_efftex_common_barria_t01_texture_name[11];
extern char kart_efftex_common_barria_t02_texture_name[11];
extern char kart_efftex_common_barria_t03_texture_name[11];
extern char kart_efftex_common_barria_t04_texture_name[11];
extern char kart_efftex_common_barria_t05_texture_name[11];
extern char kart_objtex_common_itemp_life_texture_name[11];
extern char kart_efftex_common_barria_t06_texture_name[11];
extern char kart_efftex_common_barria_t07_texture_name[11];
extern char kart_efftex_common_barria_t08_texture_name[11];
extern char kart_efftex_common_barria_t09_texture_name[11];
extern char kart_efftex_common_barria_t10_texture_name[11];
extern char kart_efftex_common_barria_t11_texture_name[11];
extern char kart_efftex_common_bomb01_texture_name[7];
extern char kart_efftex_common_bomb02_texture_name[7];
extern char kart_efftex_common_bomb03_texture_name[7];
extern char kart_efftex_common_bomb04_texture_name[7];
extern char kart_efftex_common_bomb05_texture_name[7];
extern char kart_efftex_common_bomb06_texture_name[7];
extern char kart_efftex_common_bomb07_texture_name[7];
extern char kart_efftex_common_bomb08_texture_name[7];
extern char kart_efftex_common_bomb09_texture_name[7];
extern char kart_efftex_common_bomb10_texture_name[7];
extern char kart_efftex_common_bomb11_texture_name[7];
extern char kart_efftex_common_bomb12_texture_name[7];
extern char kart_efftex_common_bomb13_texture_name[7];
extern char kart_efftex_common_bomb14_texture_name[7];
extern char kart_efftex_common_bomb15_texture_name[7];
extern char kart_objtex_common_itemp_magnet_texture_name[13];
extern char kart_efftex_common_bomb16_texture_name[7];
extern char kart_efftex_common_bubble_texture_name[7];
extern char kart_efftex_common_dust01_texture_name[7];
extern char kart_efftex_common_dust02_texture_name[7];
extern char kart_efftex_common_dust03_texture_name[7];
extern char kart_efftex_common_dust04_texture_name[7];
extern char kart_efftex_common_dust05_texture_name[7];
extern char kart_efftex_common_dust06_texture_name[7];
extern char kart_efftex_common_dust07_texture_name[7];
extern char kart_efftex_common_dust08_texture_name[7];
extern char kart_efftex_common_exp01_texture_name[6];
extern char kart_efftex_common_exp02_texture_name[6];
extern char kart_efftex_common_exp03_texture_name[6];
extern char kart_efftex_common_exp04_texture_name[6];
extern char kart_efftex_common_exp05_texture_name[6];
extern char kart_efftex_common_exp06_texture_name[6];
extern char kart_efftex_common_exp07_texture_name[6];
extern char kart_efftex_common_exp08_texture_name[6];
extern char kart_efftex_common_flame01_texture_name[8];
extern char kart_efftex_common_flame02_texture_name[8];
extern char kart_efftex_common_flame03_texture_name[8];
extern char kart_efftex_common_flame04_texture_name[8];
extern char kart_efftex_common_flame05_texture_name[8];
extern char kart_efftex_common_flame06_texture_name[8];
extern char kart_efftex_common_flame07_texture_name[8];
extern char kart_efftex_common_flame08_texture_name[8];
extern char kart_efftex_common_flame09_texture_name[8];
extern char kart_efftex_common_flame10_texture_name[8];
extern char kart_efftex_common_kiran01_texture_name[8];
extern char kart_efftex_common_kiran02_texture_name[8];
extern char kart_efftex_common_kiran03_texture_name[8];
extern char kart_efftex_common_kiran04_texture_name[8];
extern char kart_objtex_common_itemp_randomring_texture_name[17];
extern char kart_efftex_common_lens01_texture_name[7];
extern char kart_efftex_common_lens02_texture_name[7];
extern char kart_efftex_common_lens03_texture_name[7];
extern char kart_efftex_common_lens04_texture_name[7];
extern char kart_efftex_common_lens05_texture_name[7];
extern char kart_efftex_common_lens06_texture_name[7];
extern char kart_efftex_common_lens07_texture_name[7];
extern char kart_efftex_common_muteki01_texture_name[9];
extern char kart_efftex_common_muteki02_texture_name[9];
extern char kart_efftex_common_muteki03_texture_name[9];
extern char kart_efftex_common_muteki04_texture_name[9];
extern char kart_efftex_common_muteki05_texture_name[9];
extern char kart_efftex_common_muteki06_texture_name[9];
extern char kart_objtex_common_itemp_10ring_texture_name[13];
extern char kart_efftex_common_muteki07_texture_name[9];
extern char kart_efftex_common_muteki08_texture_name[9];
extern char kart_efftex_common_mutekiball_texture_name[11];
extern char kart_efftex_common_p_exp_texture_name[6];
extern char kart_efftex_common_pan_jetb01_texture_name[11];
extern char kart_efftex_common_pan_jetb02_texture_name[11];
extern char kart_efftex_common_pan_jetb03_texture_name[11];
extern char kart_efftex_common_panlight_texture_name[9];
extern char kart_efftex_common_ring01_texture_name[7];
extern char kart_efftex_common_ring02_texture_name[7];
extern char kart_efftex_common_ring03_texture_name[7];
extern char kart_efftex_common_ring04_texture_name[7];
extern char kart_efftex_common_ring05_texture_name[7];
extern char kart_efftex_common_ring06_texture_name[7];
extern char kart_efftex_common_ring07_texture_name[7];
extern char kart_efftex_common_ring08_texture_name[7];
extern char kart_efftex_common_roketthrust01_texture_name[14];
extern char kart_efftex_common_roketthrust02_texture_name[14];
extern char kart_objtex_common_itemp_speed_texture_name[12];
extern char kart_efftex_common_roketthrust03_texture_name[14];
extern char kart_efftex_common_roketthrust04_texture_name[14];
extern char kart_efftex_common_roketthrust05_texture_name[14];
extern char kart_efftex_common_roketthrust06_texture_name[14];
extern char kart_efftex_common_roketthrust07_texture_name[14];
extern char kart_efftex_common_roketthrust08_texture_name[14];
extern char kart_efftex_common_snowp01_texture_name[8];
extern char kart_efftex_common_snowp02_texture_name[8];
extern char kart_efftex_common_snowp03_texture_name[8];
extern char kart_efftex_common_snowp04_texture_name[8];
extern char kart_efftex_common_snowp05_texture_name[8];
extern char kart_efftex_common_snowp06_texture_name[8];
extern char kart_efftex_common_snowp07_texture_name[8];
extern char kart_efftex_common_snowp08_texture_name[8];
extern char kart_efftex_common_splash_a01_texture_name[11];
extern char kart_efftex_common_splash_a02_texture_name[11];
extern char kart_efftex_common_splash_a03_texture_name[11];
extern char kart_objtex_common_itemp_super_texture_name[12];
extern char kart_efftex_common_splash_a04_texture_name[11];
extern char kart_efftex_common_splash_a05_texture_name[11];
extern char kart_efftex_common_splash_a06_texture_name[11];
extern char kart_efftex_common_splash_a07_texture_name[11];
extern char kart_efftex_common_splash_a08_texture_name[11];
extern char kart_efftex_common_tsuchi_yama_texture_name[12];
extern char kart_efftex_common_watercolumn01_texture_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern char kart_objtex_common_kyotu32_marukage_texture_name[17];
extern char kart_objtex_common_kyotu64_marukage_texture_name[17];

char kart_objtex_common_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

char kart_objtex_common_itemp_10ring_texture_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char kart_objtex_common_itemp_1up_texture_name[10] __attribute__((aligned(4))) = "itemp_1up";

char kart_objtex_common_itemp_1up2_texture_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char kart_objtex_common_itemp_1up3_texture_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char kart_objtex_common_itemp_1up4_texture_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char kart_objtex_common_itemp_1up5_texture_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char kart_objtex_common_itemp_1up6_texture_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char kart_objtex_common_itemp_20ring_texture_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char kart_objtex_common_itemp_5ring_texture_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char kart_objtex_common_itemp_barrier_texture_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char kart_objtex_common_itemp_bomb_texture_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char kart_objtex_common_itemp_life_texture_name[11] __attribute__((aligned(4))) = "itemp_life";

char kart_objtex_common_itemp_magnet_texture_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char kart_objtex_common_itemp_randomring_texture_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char kart_objtex_common_itemp_speed_texture_name[12] __attribute__((aligned(4))) = "itemp_speed";

char kart_objtex_common_itemp_super_texture_name[12] __attribute__((aligned(4))) = "itemp_super";

char kart_objtex_common_kyotu32_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char kart_objtex_common_kyotu64_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char kart_objtex_common_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char kart_objtex_common_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char kart_objtex_common_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char kart_objtex_common_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char kart_objtex_common_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char kart_objtex_common_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char kart_objtex_common_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char kart_objtex_common_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char kart_objtex_common_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char kart_objtex_common_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char kart_objtex_common_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char kart_objtex_common_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char kart_objtex_common_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char kart_objtex_common_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char kart_objtex_common_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char kart_objtex_common_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char kart_objtex_common_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char kart_objtex_common_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char kart_objtex_common_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char kart_objtex_common_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char kart_objtex_common_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char kart_objtex_common_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char kart_objtex_common_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char kart_objtex_common_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char kart_objtex_common_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char kart_objtex_common_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char kart_objtex_common_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char kart_objtex_common_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char kart_objtex_common_sikake_29_64_texture_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char kart_objtex_common_sikake_30_64_texture_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char kart_objtex_common_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char kart_objtex_common_sikake_32_64_texture_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char kart_objtex_common_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char kart_objtex_common_sikake_34_64_texture_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char kart_objtex_common_sikake_35_32_texture_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char kart_objtex_common_sikake_36_32_texture_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char kart_objtex_common_sikake_37_32_texture_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char kart_objtex_common_sikake_38_128_texture_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char kart_objtex_common_sikake_39_128_texture_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char kart_objtex_common_sikake_40_64_texture_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char kart_objtex_common_sikake_41_32_texture_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char kart_objtex_common_sikake_42_32_texture_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char kart_objtex_common_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char kart_objtex_common_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char kart_objtex_common_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char kart_objtex_common_sikake_46_128_texture_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char kart_objtex_common_sikake_47_128_texture_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char kart_objtex_common_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char kart_objtex_common_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char kart_objtex_common_sikake_50_64_texture_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char kart_objtex_common_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char kart_objtex_common_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char kart_objtex_common_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char kart_objtex_common_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char kart_objtex_common_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char kart_objtex_common_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char kart_objtex_common_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char kart_objtex_common_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char kart_objtex_common_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char kart_objtex_common_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char kart_objtex_common_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char kart_objtex_common_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char kart_objtex_common_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char kart_objtex_common_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char kart_objtex_common_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char kart_objtex_common_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char kart_objtex_common_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char kart_objtex_common_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/boss_bigbogyD/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(kart_objtex_common_bombfire_texture_name) },
    { ObjtexCommonTextureNames_fields_1(kart_objtex_common_itemp_10ring_texture_name) },
    { ObjtexCommonTextureNames_fields_2(kart_objtex_common_itemp_1up_texture_name) },
    { ObjtexCommonTextureNames_fields_3(kart_objtex_common_itemp_1up2_texture_name) },
    { ObjtexCommonTextureNames_fields_4(kart_objtex_common_itemp_1up3_texture_name) },
    { ObjtexCommonTextureNames_fields_5(kart_objtex_common_itemp_1up4_texture_name) },
    { ObjtexCommonTextureNames_fields_6(kart_objtex_common_itemp_1up5_texture_name) },
    { ObjtexCommonTextureNames_fields_7(kart_objtex_common_itemp_1up6_texture_name) },
    { ObjtexCommonTextureNames_fields_8(kart_objtex_common_itemp_20ring_texture_name) },
    { ObjtexCommonTextureNames_fields_9(kart_objtex_common_itemp_5ring_texture_name) },
    { ObjtexCommonTextureNames_fields_10(kart_objtex_common_itemp_barrier_texture_name) },
    { ObjtexCommonTextureNames_fields_11(kart_objtex_common_itemp_bomb_texture_name) },
    { ObjtexCommonTextureNames_fields_12(kart_objtex_common_itemp_life_texture_name) },
    { ObjtexCommonTextureNames_fields_13(kart_objtex_common_itemp_magnet_texture_name) },
    { ObjtexCommonTextureNames_fields_14(kart_objtex_common_itemp_randomring_texture_name) },
    { ObjtexCommonTextureNames_fields_15(kart_objtex_common_itemp_speed_texture_name) },
    { ObjtexCommonTextureNames_fields_16(kart_objtex_common_itemp_super_texture_name) },
    { ObjtexCommonTextureNames_fields_17(kart_objtex_common_kyotu32_marukage_texture_name) },
    { ObjtexCommonTextureNames_fields_18(kart_objtex_common_kyotu64_marukage_texture_name) },
    { ObjtexCommonTextureNames_fields_19(kart_objtex_common_sikake_01_128_texture_name) },
    { ObjtexCommonTextureNames_fields_20(kart_objtex_common_sikake_02_128_texture_name) },
    { ObjtexCommonTextureNames_fields_21(kart_objtex_common_sikake_03_64_texture_name) },
    { ObjtexCommonTextureNames_fields_22(kart_objtex_common_sikake_04_64_texture_name) },
    { ObjtexCommonTextureNames_fields_23(kart_objtex_common_sikake_05_64_texture_name) },
    { ObjtexCommonTextureNames_fields_24(kart_objtex_common_sikake_06_64_texture_name) },
    { ObjtexCommonTextureNames_fields_25(kart_objtex_common_sikake_07_64_texture_name) },
    { ObjtexCommonTextureNames_fields_26(kart_objtex_common_sikake_08_64_texture_name) },
    { ObjtexCommonTextureNames_fields_27(kart_objtex_common_sikake_09_32_texture_name) },
    { ObjtexCommonTextureNames_fields_28(kart_objtex_common_sikake_10_128_texture_name) },
    { ObjtexCommonTextureNames_fields_29(kart_objtex_common_sikake_11_64_texture_name) },
    { ObjtexCommonTextureNames_fields_30(kart_objtex_common_sikake_12_64_texture_name) },
    { ObjtexCommonTextureNames_fields_31(kart_objtex_common_sikake_13_64_texture_name) },
    { ObjtexCommonTextureNames_fields_32(kart_objtex_common_sikake_14_32_texture_name) },
    { ObjtexCommonTextureNames_fields_33(kart_objtex_common_sikake_15_64_texture_name) },
    { ObjtexCommonTextureNames_fields_34(kart_objtex_common_sikake_16_64_texture_name) },
    { ObjtexCommonTextureNames_fields_35(kart_objtex_common_sikake_17_64_texture_name) },
    { ObjtexCommonTextureNames_fields_36(kart_objtex_common_sikake_18_128_texture_name) },
    { ObjtexCommonTextureNames_fields_37(kart_objtex_common_sikake_19_128_texture_name) },
    { ObjtexCommonTextureNames_fields_38(kart_objtex_common_sikake_20_128_texture_name) },
    { ObjtexCommonTextureNames_fields_39(kart_objtex_common_sikake_21_128_texture_name) },
    { ObjtexCommonTextureNames_fields_40(kart_objtex_common_sikake_22_64_texture_name) },
    { ObjtexCommonTextureNames_fields_41(kart_objtex_common_sikake_23_64_texture_name) },
    { ObjtexCommonTextureNames_fields_42(kart_objtex_common_sikake_24_64_texture_name) },
    { ObjtexCommonTextureNames_fields_43(kart_objtex_common_sikake_25_64_texture_name) },
    { ObjtexCommonTextureNames_fields_44(kart_objtex_common_sikake_26_64_texture_name) },
    { ObjtexCommonTextureNames_fields_45(kart_objtex_common_sikake_27_64_texture_name) },
    { ObjtexCommonTextureNames_fields_46(kart_objtex_common_sikake_28_64_texture_name) },
    { ObjtexCommonTextureNames_fields_47(kart_objtex_common_sikake_29_64_texture_name) },
    { ObjtexCommonTextureNames_fields_48(kart_objtex_common_sikake_30_64_texture_name) },
    { ObjtexCommonTextureNames_fields_49(kart_objtex_common_sikake_31_128_texture_name) },
    { ObjtexCommonTextureNames_fields_50(kart_objtex_common_sikake_32_64_texture_name) },
    { ObjtexCommonTextureNames_fields_51(kart_objtex_common_sikake_33_128_texture_name) },
    { ObjtexCommonTextureNames_fields_52(kart_objtex_common_sikake_34_64_texture_name) },
    { ObjtexCommonTextureNames_fields_53(kart_objtex_common_sikake_35_32_texture_name) },
    { ObjtexCommonTextureNames_fields_54(kart_objtex_common_sikake_36_32_texture_name) },
    { ObjtexCommonTextureNames_fields_55(kart_objtex_common_sikake_37_32_texture_name) },
    { ObjtexCommonTextureNames_fields_56(kart_objtex_common_sikake_38_128_texture_name) },
    { ObjtexCommonTextureNames_fields_57(kart_objtex_common_sikake_39_128_texture_name) },
    { ObjtexCommonTextureNames_fields_58(kart_objtex_common_sikake_40_64_texture_name) },
    { ObjtexCommonTextureNames_fields_59(kart_objtex_common_sikake_41_32_texture_name) },
    { ObjtexCommonTextureNames_fields_60(kart_objtex_common_sikake_42_32_texture_name) },
    { ObjtexCommonTextureNames_fields_61(kart_objtex_common_sikake_43_32_texture_name) },
    { ObjtexCommonTextureNames_fields_62(kart_objtex_common_sikake_44_32_texture_name) },
    { ObjtexCommonTextureNames_fields_63(kart_objtex_common_sikake_45_64_texture_name) },
    { ObjtexCommonTextureNames_fields_64(kart_objtex_common_sikake_46_128_texture_name) },
    { ObjtexCommonTextureNames_fields_65(kart_objtex_common_sikake_47_128_texture_name) },
    { ObjtexCommonTextureNames_fields_66(kart_objtex_common_sikake_48_64_texture_name) },
    { ObjtexCommonTextureNames_fields_67(kart_objtex_common_sikake_49_64_texture_name) },
    { ObjtexCommonTextureNames_fields_68(kart_objtex_common_sikake_50_64_texture_name) },
    { ObjtexCommonTextureNames_fields_69(kart_objtex_common_sikake_51_64_texture_name) },
    { ObjtexCommonTextureNames_fields_70(kart_objtex_common_sikake_52_32_texture_name) },
    { ObjtexCommonTextureNames_fields_71(kart_objtex_common_thhikari01_texture_name) },
    { ObjtexCommonTextureNames_fields_72(kart_objtex_common_thhikari02_texture_name) },
    { ObjtexCommonTextureNames_fields_73(kart_objtex_common_thhikari03_texture_name) },
    { ObjtexCommonTextureNames_fields_74(kart_objtex_common_thhikari04_texture_name) },
    { ObjtexCommonTextureNames_fields_75(kart_objtex_common_thhikari05_texture_name) },
    { ObjtexCommonTextureNames_fields_76(kart_objtex_common_thhikari06_texture_name) },
    { ObjtexCommonTextureNames_fields_77(kart_objtex_common_thhikari07_texture_name) },
    { ObjtexCommonTextureNames_fields_78(kart_objtex_common_thhikari08_texture_name) },
    { ObjtexCommonTextureNames_fields_79(kart_objtex_common_thtsubu01_texture_name) },
    { ObjtexCommonTextureNames_fields_80(kart_objtex_common_thtsubu02_texture_name) },
    { ObjtexCommonTextureNames_fields_81(kart_objtex_common_thtsubu03_texture_name) },
    { ObjtexCommonTextureNames_fields_82(kart_objtex_common_thtsubu04_texture_name) },
    { ObjtexCommonTextureNames_fields_83(kart_objtex_common_thtsubu05_texture_name) },
    { ObjtexCommonTextureNames_fields_84(kart_objtex_common_thtsubu06_texture_name) },
    { ObjtexCommonTextureNames_fields_85(kart_objtex_common_thtsubu07_texture_name) },
    { ObjtexCommonTextureNames_fields_86(kart_objtex_common_thtsubu08_texture_name) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/boss_bigbogyD/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char kart_efftex_common_barria_n01_texture_name[11] __attribute__((aligned(4))) = "barria_n01";

char kart_efftex_common_barria_n02_texture_name[11] __attribute__((aligned(4))) = "barria_n02";

char kart_efftex_common_barria_n03_texture_name[11] __attribute__((aligned(4))) = "barria_n03";

char kart_efftex_common_barria_n04_texture_name[11] __attribute__((aligned(4))) = "barria_n04";

char kart_efftex_common_barria_n05_texture_name[11] __attribute__((aligned(4))) = "barria_n05";

char kart_efftex_common_barria_n06_texture_name[11] __attribute__((aligned(4))) = "barria_n06";

char kart_efftex_common_barria_n07_texture_name[11] __attribute__((aligned(4))) = "barria_n07";

char kart_efftex_common_barria_n08_texture_name[11] __attribute__((aligned(4))) = "barria_n08";

char kart_efftex_common_barria_t01_texture_name[11] __attribute__((aligned(4))) = "barria_t01";

char kart_efftex_common_barria_t02_texture_name[11] __attribute__((aligned(4))) = "barria_t02";

char kart_efftex_common_barria_t03_texture_name[11] __attribute__((aligned(4))) = "barria_t03";

char kart_efftex_common_barria_t04_texture_name[11] __attribute__((aligned(4))) = "barria_t04";

char kart_efftex_common_barria_t05_texture_name[11] __attribute__((aligned(4))) = "barria_t05";

char kart_efftex_common_barria_t06_texture_name[11] __attribute__((aligned(4))) = "barria_t06";

char kart_efftex_common_barria_t07_texture_name[11] __attribute__((aligned(4))) = "barria_t07";

char kart_efftex_common_barria_t08_texture_name[11] __attribute__((aligned(4))) = "barria_t08";

char kart_efftex_common_barria_t09_texture_name[11] __attribute__((aligned(4))) = "barria_t09";

char kart_efftex_common_barria_t10_texture_name[11] __attribute__((aligned(4))) = "barria_t10";

char kart_efftex_common_barria_t11_texture_name[11] __attribute__((aligned(4))) = "barria_t11";

char kart_efftex_common_bomb01_texture_name[7] __attribute__((aligned(4))) = "bomb01";

char kart_efftex_common_bomb02_texture_name[7] __attribute__((aligned(4))) = "bomb02";

char kart_efftex_common_bomb03_texture_name[7] __attribute__((aligned(4))) = "bomb03";

char kart_efftex_common_bomb04_texture_name[7] __attribute__((aligned(4))) = "bomb04";

char kart_efftex_common_bomb05_texture_name[7] __attribute__((aligned(4))) = "bomb05";

char kart_efftex_common_bomb06_texture_name[7] __attribute__((aligned(4))) = "bomb06";

char kart_efftex_common_bomb07_texture_name[7] __attribute__((aligned(4))) = "bomb07";

char kart_efftex_common_bomb08_texture_name[7] __attribute__((aligned(4))) = "bomb08";

char kart_efftex_common_bomb09_texture_name[7] __attribute__((aligned(4))) = "bomb09";

char kart_efftex_common_bomb10_texture_name[7] __attribute__((aligned(4))) = "bomb10";

char kart_efftex_common_bomb11_texture_name[7] __attribute__((aligned(4))) = "bomb11";

char kart_efftex_common_bomb12_texture_name[7] __attribute__((aligned(4))) = "bomb12";

char kart_efftex_common_bomb13_texture_name[7] __attribute__((aligned(4))) = "bomb13";

char kart_efftex_common_bomb14_texture_name[7] __attribute__((aligned(4))) = "bomb14";

char kart_efftex_common_bomb15_texture_name[7] __attribute__((aligned(4))) = "bomb15";

char kart_efftex_common_bomb16_texture_name[7] __attribute__((aligned(4))) = "bomb16";

char kart_efftex_common_bubble_texture_name[7] __attribute__((aligned(4))) = "bubble";

char kart_efftex_common_dust01_texture_name[7] __attribute__((aligned(4))) = "dust01";

char kart_efftex_common_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char kart_efftex_common_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char kart_efftex_common_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char kart_efftex_common_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char kart_efftex_common_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char kart_efftex_common_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char kart_efftex_common_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

char kart_efftex_common_exp01_texture_name[6] __attribute__((aligned(4))) = "exp01";

char kart_efftex_common_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";

char kart_efftex_common_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

char kart_efftex_common_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char kart_efftex_common_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char kart_efftex_common_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char kart_efftex_common_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char kart_efftex_common_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

char kart_efftex_common_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char kart_efftex_common_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char kart_efftex_common_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char kart_efftex_common_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char kart_efftex_common_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char kart_efftex_common_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char kart_efftex_common_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char kart_efftex_common_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char kart_efftex_common_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char kart_efftex_common_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

char kart_efftex_common_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char kart_efftex_common_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

char kart_efftex_common_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char kart_efftex_common_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

char kart_efftex_common_lens01_texture_name[7] __attribute__((aligned(4))) = "lens01";

char kart_efftex_common_lens02_texture_name[7] __attribute__((aligned(4))) = "lens02";

char kart_efftex_common_lens03_texture_name[7] __attribute__((aligned(4))) = "lens03";

char kart_efftex_common_lens04_texture_name[7] __attribute__((aligned(4))) = "lens04";

char kart_efftex_common_lens05_texture_name[7] __attribute__((aligned(4))) = "lens05";

char kart_efftex_common_lens06_texture_name[7] __attribute__((aligned(4))) = "lens06";

char kart_efftex_common_lens07_texture_name[7] __attribute__((aligned(4))) = "lens07";

char kart_efftex_common_muteki01_texture_name[9] __attribute__((aligned(4))) = "muteki01";

char kart_efftex_common_muteki02_texture_name[9] __attribute__((aligned(4))) = "muteki02";

char kart_efftex_common_muteki03_texture_name[9] __attribute__((aligned(4))) = "muteki03";

char kart_efftex_common_muteki04_texture_name[9] __attribute__((aligned(4))) = "muteki04";

char kart_efftex_common_muteki05_texture_name[9] __attribute__((aligned(4))) = "muteki05";

char kart_efftex_common_muteki06_texture_name[9] __attribute__((aligned(4))) = "muteki06";

char kart_efftex_common_muteki07_texture_name[9] __attribute__((aligned(4))) = "muteki07";

char kart_efftex_common_muteki08_texture_name[9] __attribute__((aligned(4))) = "muteki08";

char kart_efftex_common_mutekiball_texture_name[11] __attribute__((aligned(4))) = "mutekiball";

char kart_efftex_common_p_exp_texture_name[6] __attribute__((aligned(4))) = "p_exp";

char kart_efftex_common_pan_jetb01_texture_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char kart_efftex_common_pan_jetb02_texture_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char kart_efftex_common_pan_jetb03_texture_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char kart_efftex_common_panlight_texture_name[9] __attribute__((aligned(4))) = "panlight";

char kart_efftex_common_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char kart_efftex_common_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char kart_efftex_common_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char kart_efftex_common_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char kart_efftex_common_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char kart_efftex_common_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char kart_efftex_common_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char kart_efftex_common_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

char kart_efftex_common_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";

char kart_efftex_common_roketthrust02_texture_name[14] __attribute__((aligned(4))) = "roketthrust02";

char kart_efftex_common_roketthrust03_texture_name[14] __attribute__((aligned(4))) = "roketthrust03";

char kart_efftex_common_roketthrust04_texture_name[14] __attribute__((aligned(4))) = "roketthrust04";

char kart_efftex_common_roketthrust05_texture_name[14] __attribute__((aligned(4))) = "roketthrust05";

char kart_efftex_common_roketthrust06_texture_name[14] __attribute__((aligned(4))) = "roketthrust06";

char kart_efftex_common_roketthrust07_texture_name[14] __attribute__((aligned(4))) = "roketthrust07";

char kart_efftex_common_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

char kart_efftex_common_snowp01_texture_name[8] __attribute__((aligned(4))) = "snowp01";

char kart_efftex_common_snowp02_texture_name[8] __attribute__((aligned(4))) = "snowp02";

char kart_efftex_common_snowp03_texture_name[8] __attribute__((aligned(4))) = "snowp03";

char kart_efftex_common_snowp04_texture_name[8] __attribute__((aligned(4))) = "snowp04";

char kart_efftex_common_snowp05_texture_name[8] __attribute__((aligned(4))) = "snowp05";

char kart_efftex_common_snowp06_texture_name[8] __attribute__((aligned(4))) = "snowp06";

char kart_efftex_common_snowp07_texture_name[8] __attribute__((aligned(4))) = "snowp07";

char kart_efftex_common_snowp08_texture_name[8] __attribute__((aligned(4))) = "snowp08";

char kart_efftex_common_splash_a01_texture_name[11] __attribute__((aligned(4))) = "splash_a01";

char kart_efftex_common_splash_a02_texture_name[11] __attribute__((aligned(4))) = "splash_a02";

char kart_efftex_common_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char kart_efftex_common_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char kart_efftex_common_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char kart_efftex_common_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char kart_efftex_common_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char kart_efftex_common_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

char kart_efftex_common_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char kart_efftex_common_watercolumn01_texture_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/boss_bigbogyD/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(kart_efftex_common_barria_n01_texture_name) },
    { EfftexCommonTextureNames_fields_1(kart_efftex_common_barria_n02_texture_name) },
    { EfftexCommonTextureNames_fields_2(kart_efftex_common_barria_n03_texture_name) },
    { EfftexCommonTextureNames_fields_3(kart_efftex_common_barria_n04_texture_name) },
    { EfftexCommonTextureNames_fields_4(kart_efftex_common_barria_n05_texture_name) },
    { EfftexCommonTextureNames_fields_5(kart_efftex_common_barria_n06_texture_name) },
    { EfftexCommonTextureNames_fields_6(kart_efftex_common_barria_n07_texture_name) },
    { EfftexCommonTextureNames_fields_7(kart_efftex_common_barria_n08_texture_name) },
    { EfftexCommonTextureNames_fields_8(kart_efftex_common_barria_t01_texture_name) },
    { EfftexCommonTextureNames_fields_9(kart_efftex_common_barria_t02_texture_name) },
    { EfftexCommonTextureNames_fields_10(kart_efftex_common_barria_t03_texture_name) },
    { EfftexCommonTextureNames_fields_11(kart_efftex_common_barria_t04_texture_name) },
    { EfftexCommonTextureNames_fields_12(kart_efftex_common_barria_t05_texture_name) },
    { EfftexCommonTextureNames_fields_13(kart_efftex_common_barria_t06_texture_name) },
    { EfftexCommonTextureNames_fields_14(kart_efftex_common_barria_t07_texture_name) },
    { EfftexCommonTextureNames_fields_15(kart_efftex_common_barria_t08_texture_name) },
    { EfftexCommonTextureNames_fields_16(kart_efftex_common_barria_t09_texture_name) },
    { EfftexCommonTextureNames_fields_17(kart_efftex_common_barria_t10_texture_name) },
    { EfftexCommonTextureNames_fields_18(kart_efftex_common_barria_t11_texture_name) },
    { EfftexCommonTextureNames_fields_19(kart_efftex_common_bomb01_texture_name) },
    { EfftexCommonTextureNames_fields_20(kart_efftex_common_bomb02_texture_name) },
    { EfftexCommonTextureNames_fields_21(kart_efftex_common_bomb03_texture_name) },
    { EfftexCommonTextureNames_fields_22(kart_efftex_common_bomb04_texture_name) },
    { EfftexCommonTextureNames_fields_23(kart_efftex_common_bomb05_texture_name) },
    { EfftexCommonTextureNames_fields_24(kart_efftex_common_bomb06_texture_name) },
    { EfftexCommonTextureNames_fields_25(kart_efftex_common_bomb07_texture_name) },
    { EfftexCommonTextureNames_fields_26(kart_efftex_common_bomb08_texture_name) },
    { EfftexCommonTextureNames_fields_27(kart_efftex_common_bomb09_texture_name) },
    { EfftexCommonTextureNames_fields_28(kart_efftex_common_bomb10_texture_name) },
    { EfftexCommonTextureNames_fields_29(kart_efftex_common_bomb11_texture_name) },
    { EfftexCommonTextureNames_fields_30(kart_efftex_common_bomb12_texture_name) },
    { EfftexCommonTextureNames_fields_31(kart_efftex_common_bomb13_texture_name) },
    { EfftexCommonTextureNames_fields_32(kart_efftex_common_bomb14_texture_name) },
    { EfftexCommonTextureNames_fields_33(kart_efftex_common_bomb15_texture_name) },
    { EfftexCommonTextureNames_fields_34(kart_efftex_common_bomb16_texture_name) },
    { EfftexCommonTextureNames_fields_35(kart_efftex_common_bubble_texture_name) },
    { EfftexCommonTextureNames_fields_36(kart_efftex_common_dust01_texture_name) },
    { EfftexCommonTextureNames_fields_37(kart_efftex_common_dust02_texture_name) },
    { EfftexCommonTextureNames_fields_38(kart_efftex_common_dust03_texture_name) },
    { EfftexCommonTextureNames_fields_39(kart_efftex_common_dust04_texture_name) },
    { EfftexCommonTextureNames_fields_40(kart_efftex_common_dust05_texture_name) },
    { EfftexCommonTextureNames_fields_41(kart_efftex_common_dust06_texture_name) },
    { EfftexCommonTextureNames_fields_42(kart_efftex_common_dust07_texture_name) },
    { EfftexCommonTextureNames_fields_43(kart_efftex_common_dust08_texture_name) },
    { EfftexCommonTextureNames_fields_44(kart_efftex_common_exp01_texture_name) },
    { EfftexCommonTextureNames_fields_45(kart_efftex_common_exp02_texture_name) },
    { EfftexCommonTextureNames_fields_46(kart_efftex_common_exp03_texture_name) },
    { EfftexCommonTextureNames_fields_47(kart_efftex_common_exp04_texture_name) },
    { EfftexCommonTextureNames_fields_48(kart_efftex_common_exp05_texture_name) },
    { EfftexCommonTextureNames_fields_49(kart_efftex_common_exp06_texture_name) },
    { EfftexCommonTextureNames_fields_50(kart_efftex_common_exp07_texture_name) },
    { EfftexCommonTextureNames_fields_51(kart_efftex_common_exp08_texture_name) },
    { EfftexCommonTextureNames_fields_52(kart_efftex_common_flame01_texture_name) },
    { EfftexCommonTextureNames_fields_53(kart_efftex_common_flame02_texture_name) },
    { EfftexCommonTextureNames_fields_54(kart_efftex_common_flame03_texture_name) },
    { EfftexCommonTextureNames_fields_55(kart_efftex_common_flame04_texture_name) },
    { EfftexCommonTextureNames_fields_56(kart_efftex_common_flame05_texture_name) },
    { EfftexCommonTextureNames_fields_57(kart_efftex_common_flame06_texture_name) },
    { EfftexCommonTextureNames_fields_58(kart_efftex_common_flame07_texture_name) },
    { EfftexCommonTextureNames_fields_59(kart_efftex_common_flame08_texture_name) },
    { EfftexCommonTextureNames_fields_60(kart_efftex_common_flame09_texture_name) },
    { EfftexCommonTextureNames_fields_61(kart_efftex_common_flame10_texture_name) },
    { EfftexCommonTextureNames_fields_62(kart_efftex_common_kiran01_texture_name) },
    { EfftexCommonTextureNames_fields_63(kart_efftex_common_kiran02_texture_name) },
    { EfftexCommonTextureNames_fields_64(kart_efftex_common_kiran03_texture_name) },
    { EfftexCommonTextureNames_fields_65(kart_efftex_common_kiran04_texture_name) },
    { EfftexCommonTextureNames_fields_66(kart_efftex_common_lens01_texture_name) },
    { EfftexCommonTextureNames_fields_67(kart_efftex_common_lens02_texture_name) },
    { EfftexCommonTextureNames_fields_68(kart_efftex_common_lens03_texture_name) },
    { EfftexCommonTextureNames_fields_69(kart_efftex_common_lens04_texture_name) },
    { EfftexCommonTextureNames_fields_70(kart_efftex_common_lens05_texture_name) },
    { EfftexCommonTextureNames_fields_71(kart_efftex_common_lens06_texture_name) },
    { EfftexCommonTextureNames_fields_72(kart_efftex_common_lens07_texture_name) },
    { EfftexCommonTextureNames_fields_73(kart_efftex_common_muteki01_texture_name) },
    { EfftexCommonTextureNames_fields_74(kart_efftex_common_muteki02_texture_name) },
    { EfftexCommonTextureNames_fields_75(kart_efftex_common_muteki03_texture_name) },
    { EfftexCommonTextureNames_fields_76(kart_efftex_common_muteki04_texture_name) },
    { EfftexCommonTextureNames_fields_77(kart_efftex_common_muteki05_texture_name) },
    { EfftexCommonTextureNames_fields_78(kart_efftex_common_muteki06_texture_name) },
    { EfftexCommonTextureNames_fields_79(kart_efftex_common_muteki07_texture_name) },
    { EfftexCommonTextureNames_fields_80(kart_efftex_common_muteki08_texture_name) },
    { EfftexCommonTextureNames_fields_81(kart_efftex_common_mutekiball_texture_name) },
    { EfftexCommonTextureNames_fields_82(kart_efftex_common_p_exp_texture_name) },
    { EfftexCommonTextureNames_fields_83(kart_efftex_common_pan_jetb01_texture_name) },
    { EfftexCommonTextureNames_fields_84(kart_efftex_common_pan_jetb02_texture_name) },
    { EfftexCommonTextureNames_fields_85(kart_efftex_common_pan_jetb03_texture_name) },
    { EfftexCommonTextureNames_fields_86(kart_efftex_common_panlight_texture_name) },
    { EfftexCommonTextureNames_fields_87(kart_efftex_common_ring01_texture_name) },
    { EfftexCommonTextureNames_fields_88(kart_efftex_common_ring02_texture_name) },
    { EfftexCommonTextureNames_fields_89(kart_efftex_common_ring03_texture_name) },
    { EfftexCommonTextureNames_fields_90(kart_efftex_common_ring04_texture_name) },
    { EfftexCommonTextureNames_fields_91(kart_efftex_common_ring05_texture_name) },
    { EfftexCommonTextureNames_fields_92(kart_efftex_common_ring06_texture_name) },
    { EfftexCommonTextureNames_fields_93(kart_efftex_common_ring07_texture_name) },
    { EfftexCommonTextureNames_fields_94(kart_efftex_common_ring08_texture_name) },
    { EfftexCommonTextureNames_fields_95(kart_efftex_common_roketthrust01_texture_name) },
    { EfftexCommonTextureNames_fields_96(kart_efftex_common_roketthrust02_texture_name) },
    { EfftexCommonTextureNames_fields_97(kart_efftex_common_roketthrust03_texture_name) },
    { EfftexCommonTextureNames_fields_98(kart_efftex_common_roketthrust04_texture_name) },
    { EfftexCommonTextureNames_fields_99(kart_efftex_common_roketthrust05_texture_name) },
    { EfftexCommonTextureNames_fields_100(kart_efftex_common_roketthrust06_texture_name) },
    { EfftexCommonTextureNames_fields_101(kart_efftex_common_roketthrust07_texture_name) },
    { EfftexCommonTextureNames_fields_102(kart_efftex_common_roketthrust08_texture_name) },
    { EfftexCommonTextureNames_fields_103(kart_efftex_common_snowp01_texture_name) },
    { EfftexCommonTextureNames_fields_104(kart_efftex_common_snowp02_texture_name) },
    { EfftexCommonTextureNames_fields_105(kart_efftex_common_snowp03_texture_name) },
    { EfftexCommonTextureNames_fields_106(kart_efftex_common_snowp04_texture_name) },
    { EfftexCommonTextureNames_fields_107(kart_efftex_common_snowp05_texture_name) },
    { EfftexCommonTextureNames_fields_108(kart_efftex_common_snowp06_texture_name) },
    { EfftexCommonTextureNames_fields_109(kart_efftex_common_snowp07_texture_name) },
    { EfftexCommonTextureNames_fields_110(kart_efftex_common_snowp08_texture_name) },
    { EfftexCommonTextureNames_fields_111(kart_efftex_common_splash_a01_texture_name) },
    { EfftexCommonTextureNames_fields_112(kart_efftex_common_splash_a02_texture_name) },
    { EfftexCommonTextureNames_fields_113(kart_efftex_common_splash_a03_texture_name) },
    { EfftexCommonTextureNames_fields_114(kart_efftex_common_splash_a04_texture_name) },
    { EfftexCommonTextureNames_fields_115(kart_efftex_common_splash_a05_texture_name) },
    { EfftexCommonTextureNames_fields_116(kart_efftex_common_splash_a06_texture_name) },
    { EfftexCommonTextureNames_fields_117(kart_efftex_common_splash_a07_texture_name) },
    { EfftexCommonTextureNames_fields_118(kart_efftex_common_splash_a08_texture_name) },
    { EfftexCommonTextureNames_fields_119(kart_efftex_common_tsuchi_yama_texture_name) },
    { EfftexCommonTextureNames_fields_120(kart_efftex_common_watercolumn01_texture_name) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/boss_bigbogyD/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(TEX_PVMTABLE, 8);
size_assert(OBJ_ITEMENTRY, 16);

void ActivationGCInitialize(task *);
void BunchinInitialize(task *);
void ChunkPropInitialize(task *);
void ConditionalSpringBCreate(task *);
void ConditionalSpringCreate(task *);
void ObjectMessenger(task *);
void ObjectLevelUpItem(task *);
void EnemyKumi(task *);
void ObjectRocketLauncher(task *);
void ObjectRocketMissile(task *);
void ObjectUDReel(task *);
void HoverShooterExecute(task *);
void ObjectEEmi(task *);
void ContainerWood(task *);
void RotatingPlatformInitialize(task *);
void HintMonitorInitialize(task *);
void EnemyGold(task *);
void ContainerIron(task *);
void ObjectOri(task *);
void ObjectEmerald(task *);
void FloatingRewardUpdate(task *);
void GlobalLightVolumeInit(task *);
void GoalRingGCInitialize(task *);
void GroundMonitorUpdate(task *);
void HintBoxInitialize(task *);
void InitializeFogZone(task *);
void InteractionGCCreate(task *);
void ItemMonitorUpdate(task *);
void ObjectChaoPipe(task *);
void ObjectCollisionCylinder(task *);
void ObjectCollisionRectangle(task *);
void ObjectCollisionSphere(task *);
void ObjectCollisionWall(task *);
void ObjectCollisionWallCircle(task *);
void ObjectKDasiba(task *);
void ObjectSavePoint(task *);
void ObjectSpring(task *);
void ObjectSpringB(task *);
void PlacementTargetInit(task *);
void RangeTaskInitialize(task *);
void Ring(task *);
void RingPlacementCircleInit(task *);
void RingPlacementWaveInit(task *);
void RingTriggerCircleInit(task *);
void RingTriggerWaveInit(task *);
void RotatingPickupInitializeConfinement(task *);
void StageGCResourceTaskInit(task *);
void StageVolumeCreate(task *);
void ObjectWSMMLS(task *);
void ObjectFlag(task *);
void ObjectFlaglow(task *);
void Object3Spring(task *);
void ObjectKasoku(task *);
void ObjectBigjump(task *);
void ObjectChaoContainer(task *);
void ObjectItembox2B(task *);
void ObjectKddoor(task *);
void ObjectKditembox(task *);
void ObjectLightSwitch(task *);
void ObjectSGItemBox(task *);
void OscillatingSpringUpdate(task *);
void RidingOscillatingSpringUpdate(task *);
void ObjectPskull(task *);
void ObjectSkull(task *);
void ObjectSoapSw(task *);
void ObjectSolidbox(task *);
void ObjectPole(task *);
void ObjectRock(task *);
void ObjectSwitch(task *);
void ObjectSSS(task *);
void ObjectStonehead(task *);
void ObjectBoard2(task *);
void ObjectBox(task *);
void ObjectWind(task *);
void ObjectWarp(task *);
void ObjectBoard(task *);
void ObjectBone(task *);
void ObjectFan(task *);
void Minimal_Init(task *);
void o_ring_M1(task *);

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST wild_canyon_sikake_01_texture_names_texture_list;
extern NJS_TEXLIST wild_canyon_sikake_02_texture_names_texture_lists_1;
extern NJS_TEXLIST wild_canyon_sikake_02_texture_names_texture_lists_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST wild_canyon_lens_texture_resources_texture_list;
#include <common/upgrade_item_effect_and_score_trigger.h>
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST wild_canyon_sdk_scene_assets_texture_list;

extern NJS_TEXLIST *wild_canyon_vertex_resources_texture_lists[];
extern NJS_TEXLIST *wild_canyon_sikake_09_chunk_models_texture_lists[];
extern NJS_TEXLIST *wild_canyon_item_monitor_models_texture_lists[];
extern NJS_TEXLIST *wild_canyon_item_monitor_runtime_data_texture_lists[];
extern NJS_TEXLIST *wild_canyon_bunchin_models_texture_lists[];
extern NJS_TEXLIST *wild_canyon_rotating_platform_resources_texture_lists[];
extern NJS_TEXLIST *wild_canyon_speed_booster_ginja_models_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_placement_target_models_texture_lists[];
extern NJS_TEXLIST *wild_canyon_spring_platform_runtime_records_texture_list_table[];
extern NJS_TEXLIST *GreenHillPipeSprayOriginTextureListPointers[];
extern NJS_TEXLIST *wild_canyon_fragment_collapse_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_wood_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_iron_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *wild_canyon_normal_chunk_bank_texture_lists[];
extern NJS_TEXLIST *wild_canyon_switch_control_data_texture_lists[];
extern NJS_TEXLIST *wild_canyon_sikake_25_model_data_texture_lists[];
extern NJS_TEXLIST *wild_canyon_trajectory_launcher_settings_texture_lists[];
extern NJS_TEXLIST *wild_canyon_sikake_12_13_16_models_texture_lists[];
extern NJS_TEXLIST *wild_canyon_hint_box_overlay_models_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_interaction_texture_registry_texture_lists[];
extern NJS_TEXLIST *wild_canyon_kdasiba_ring_bindings_texture_lists[];
extern NJS_TEXLIST *stg31_object_texture_groups_pointer_table_03[];
extern NJS_TEXLIST *wildcanyon_door_models_and_ring_texture_list_pointers[];
extern NJS_TEXLIST *wild_canyon_container_debris_and_collision_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_chao_key_prefix_texture_lists[];
extern NJS_TEXLIST *wild_canyon_particle_emitter_texture_lists[];
extern NJS_TEXLIST *wild_canyon_sikake_24_texture_names_texture_lists[];
extern NJS_TEXLIST *stg31_object_texture_groups_pointer_table_02[];
extern NJS_TEXLIST *wild_canyon_stone_chunk_models_texture_lists_3[];
extern NJS_TEXLIST *wild_canyon_stone_chunk_models_texture_lists_4[];
extern NJS_TEXLIST *FrameTableOddTextures[];
extern NJS_TEXLIST *FrameTableEvenTextures[];
extern NJS_TEXLIST *wild_canyon_scene_resources_texture_lists_1[];
extern NJS_TEXLIST *wild_canyon_scene_resources_texture_lists_2[];
extern NJS_TEXLIST *PlanarVariantChunkTextures[];
extern NJS_TEXLIST *wild_canyon_canyon_shadow_mesh_and_textures_texture_lists[];
extern NJS_TEXLIST *wild_canyon_stonehead_rail_collision_texture_lists[];
extern NJS_TEXLIST *wild_canyon_treasure_box_meshes_texture_lists[];
extern NJS_TEXLIST *wild_canyon_smoke_texture_registry_texture_lists[];
extern NJS_TEXLIST *wild_canyon_model_resources_texture_lists_1[];
extern NJS_TEXLIST *wild_canyon_model_resources_texture_lists_2[];
extern NJS_TEXLIST *wild_canyon_shadow_and_wall_model_data_texture_lists[];
extern NJS_TEXLIST *wild_canyon_planar_variant_resources_texture_lists[];
extern NJS_TEXLIST *wild_canyon_chunk_display_polygons_texture_lists[];
extern NJS_TEXLIST *wild_canyon_wall_paint_collision_texture_lists[];

char wild_canyon_dz_floatrock_text[13] __attribute__((aligned(4))) = "dz_floatrock";

char wild_canyon_dz_ghostceilingdoor_text[20] __attribute__((aligned(4))) = "dz_ghostceilingdoor";

char wild_canyon_dz_gyuukotu_text_2[12] __attribute__((aligned(4))) = "dz_gyuukotu";

char wild_canyon_dz_hata_long_text_2[13] __attribute__((aligned(4))) = "dz_hata_long";

char wild_canyon_dz_hata_longhook32a_label_4[20] __attribute__((aligned(4))) = "dz_hata_longhook32a";

char wild_canyon_dz_hata_long_low_text_2[17] __attribute__((aligned(4))) = "dz_hata_long_low";

char wild_canyon_dz_isi_text_2[7] __attribute__((aligned(4))) = "dz_isi";

char wild_canyon_dz_pharaoh_wall_text_2[16] __attribute__((aligned(4))) = "dz_pharaoh_wall";

char wild_canyon_dz_sand_text[8] __attribute__((aligned(4))) = "dz_sand";

char wild_canyon_dz_takarabako128_label_2[17] __attribute__((aligned(4))) = "dz_takarabako128";

char wild_canyon_dz_vertical_warpwall_text[21] __attribute__((aligned(4))) = "dz_vertical_warpwall";

char wild_canyon_dz_wc_eyepro_alpha_128_label_2[23] __attribute__((aligned(4))) = "dz_wc_eyepro_alpha_128";

char wild_canyon_dz_wc_shadow32_label_2[15] __attribute__((aligned(4))) = "dz_wc_shadow32";

char wild_canyon_dz_wc_shadow_sq32_label_5[18] __attribute__((aligned(4))) = "dz_wc_shadow_sq32";

char wild_canyon_dz_wc_signplate64_label_2[18] __attribute__((aligned(4))) = "dz_wc_signplate64";

char wild_canyon_dz_wc_stonehead_f128_label_2[21] __attribute__((aligned(4))) = "dz_wc_stonehead_f128";

char wild_canyon_dz_wc_stonehead_rail64_label_2[23] __attribute__((aligned(4))) = "dz_wc_stonehead_rail64";

char wild_canyon_dz_wc_stonehead_railedga64_label_2[27] __attribute__((aligned(4))) = "dz_wc_stonehead_railedga64";

char wild_canyon_dz_wc_stonehead_t128_label_2[21] __attribute__((aligned(4))) = "dz_wc_stonehead_t128";

char wild_canyon_dz_wc_wallpaint_godown256_label_2[26] __attribute__((aligned(4))) = "dz_wc_wallpaint_godown256";

char wild_canyon_kd_nde_snkemuri_vq_text_2[19] __attribute__((aligned(4))) = "kd_nde_snkemuri_VQ";

char wild_canyon_miu64_sh013_label[12] __attribute__((aligned(4))) = "miu64_sh013";

char wild_canyon_miu64_sh014_label[12] __attribute__((aligned(4))) = "miu64_sh014";

char wild_canyon_miu64_sh015_label[12] __attribute__((aligned(4))) = "miu64_sh015";

NJS_TEXNAME wild_canyon_wild_canyon_resources_texture_list_1_names[24] = {
#include "assets/stg16D/wild_canyon_wild_canyon_resources_texture_list_1_names.inc"
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_0(wild_canyon_dz_floatrock_text) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_1(wild_canyon_dz_ghostceilingdoor_text) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_2(wild_canyon_dz_gyuukotu_text_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_3(wild_canyon_dz_hata_long_text_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_4(wild_canyon_dz_hata_longhook32a_label_4) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_5(wild_canyon_dz_hata_long_low_text_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_6(wild_canyon_dz_isi_text_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_7(wild_canyon_dz_pharaoh_wall_text_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_8(wild_canyon_dz_sand_text) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_9(wild_canyon_dz_takarabako128_label_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_10(wild_canyon_dz_vertical_warpwall_text) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_11(wild_canyon_dz_wc_eyepro_alpha_128_label_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_12(wild_canyon_dz_wc_shadow32_label_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_13(wild_canyon_dz_wc_shadow_sq32_label_5) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_14(wild_canyon_dz_wc_signplate64_label_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_15(wild_canyon_dz_wc_stonehead_f128_label_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_16(wild_canyon_dz_wc_stonehead_rail64_label_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_17(wild_canyon_dz_wc_stonehead_railedga64_label_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_18(wild_canyon_dz_wc_stonehead_t128_label_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_19(wild_canyon_dz_wc_wallpaint_godown256_label_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_20(wild_canyon_kd_nde_snkemuri_vq_text_2) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_21(wild_canyon_miu64_sh013_label) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_22(wild_canyon_miu64_sh014_label) },
    { wild_canyon_wild_canyon_resources_texture_list_1_names_fields_23(wild_canyon_miu64_sh015_label) },
};

NJS_TEXLIST wild_canyon_wild_canyon_resources_texture_list_1 = {
#include "assets/stg16D/wild_canyon_wild_canyon_resources_texture_list_1.inc"
    wild_canyon_wild_canyon_resources_texture_list_1_fields_0(wild_canyon_wild_canyon_resources_texture_list_1_names)
};

char wild_canyon_dz_wc_kaze_001_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_001";

char wild_canyon_dz_wc_kaze_002_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_002";

char wild_canyon_dz_wc_kaze_003_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_003";

char wild_canyon_dz_wc_kaze_004_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_004";

char wild_canyon_dz_wc_kaze_005_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_005";

char wild_canyon_dz_wc_kaze_006_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_006";

char wild_canyon_dz_wc_kaze_007_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_007";

char wild_canyon_dz_wc_kaze_008_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_008";

char wild_canyon_dz_wc_kaze_009_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_009";

char wild_canyon_dz_wc_kaze_010_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_010";

char wild_canyon_dz_wc_kaze_011_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_011";

char wild_canyon_dz_wc_kaze_012_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_012";

char wild_canyon_dz_wc_kaze_013_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_013";

char wild_canyon_dz_wc_kaze_014_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_014";

char wild_canyon_dz_wc_kaze_015_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_015";

char wild_canyon_dz_wc_kaze_016_label[15] __attribute__((aligned(4))) = "dz_wc_kaze_016";

NJS_TEXNAME wild_canyon_wild_canyon_resources_texture_list_2_names[16] = {
#include "assets/stg16D/wild_canyon_wild_canyon_resources_texture_list_2_names.inc"
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_0(wild_canyon_dz_wc_kaze_001_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_1(wild_canyon_dz_wc_kaze_002_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_2(wild_canyon_dz_wc_kaze_003_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_3(wild_canyon_dz_wc_kaze_004_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_4(wild_canyon_dz_wc_kaze_005_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_5(wild_canyon_dz_wc_kaze_006_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_6(wild_canyon_dz_wc_kaze_007_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_7(wild_canyon_dz_wc_kaze_008_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_8(wild_canyon_dz_wc_kaze_009_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_9(wild_canyon_dz_wc_kaze_010_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_10(wild_canyon_dz_wc_kaze_011_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_11(wild_canyon_dz_wc_kaze_012_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_12(wild_canyon_dz_wc_kaze_013_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_13(wild_canyon_dz_wc_kaze_014_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_14(wild_canyon_dz_wc_kaze_015_label) },
    { wild_canyon_wild_canyon_resources_texture_list_2_names_fields_15(wild_canyon_dz_wc_kaze_016_label) },
};

NJS_TEXLIST wild_canyon_wild_canyon_resources_texture_list_2 = {
#include "assets/stg16D/wild_canyon_wild_canyon_resources_texture_list_2.inc"
    wild_canyon_wild_canyon_resources_texture_list_2_fields_0(wild_canyon_wild_canyon_resources_texture_list_2_names)
};

NJS_TEXLIST *wild_canyon_wild_canyon_resources_texture_lists_1[] = {
#include "assets/stg16D/wild_canyon_wild_canyon_resources_texture_lists_1.inc"
    wild_canyon_wild_canyon_resources_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &wild_canyon_sikake_01_texture_names_texture_list, &wild_canyon_sikake_02_texture_names_texture_lists_1, &wild_canyon_sikake_02_texture_names_texture_lists_2, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &eternal_engine_tsuchi_yama_texture_names_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &wild_canyon_lens_texture_resources_texture_list),
};

NJS_TEXLIST **wild_canyon_wild_canyon_resources_texture_lists_2[] = {
    wild_canyon_wild_canyon_resources_texture_lists_1,
    wild_canyon_vertex_resources_texture_lists,
    wild_canyon_sikake_09_chunk_models_texture_lists,
    wild_canyon_item_monitor_models_texture_lists,
    wild_canyon_item_monitor_runtime_data_texture_lists,
    wild_canyon_bunchin_models_texture_lists,
    wild_canyon_rotating_platform_resources_texture_lists,
    wild_canyon_speed_booster_ginja_models_texture_list_table,
    wild_canyon_placement_target_models_texture_lists,
    wild_canyon_spring_platform_runtime_records_texture_list_table,
    GreenHillPipeSprayOriginTextureListPointers,
    wild_canyon_fragment_collapse_resources_texture_lists,
    weapons_bed_wood_container_runtime_resources_texture_lists,
    weapons_bed_iron_container_runtime_resources_texture_lists,
    wild_canyon_normal_chunk_bank_texture_lists,
    wild_canyon_switch_control_data_texture_lists,
    wild_canyon_sikake_25_model_data_texture_lists,
    wild_canyon_trajectory_launcher_settings_texture_lists,
    wild_canyon_sikake_12_13_16_models_texture_lists,
    wild_canyon_hint_box_overlay_models_texture_list_table,
    wild_canyon_interaction_texture_registry_texture_lists,
    wild_canyon_kdasiba_ring_bindings_texture_lists,
    stg31_object_texture_groups_pointer_table_03,
    wildcanyon_door_models_and_ring_texture_list_pointers,
    wild_canyon_container_debris_and_collision_texture_list_table,
    wild_canyon_chao_key_prefix_texture_lists,
    wild_canyon_particle_emitter_texture_lists,
    wild_canyon_sikake_24_texture_names_texture_lists,
    stg31_object_texture_groups_pointer_table_02,
    wild_canyon_stone_chunk_models_texture_lists_3,
    wild_canyon_stone_chunk_models_texture_lists_4,
    FrameTableOddTextures,
    FrameTableEvenTextures,
    wild_canyon_scene_resources_texture_lists_1,
    wild_canyon_scene_resources_texture_lists_2,
    PlanarVariantChunkTextures,
    wild_canyon_canyon_shadow_mesh_and_textures_texture_lists,
    wild_canyon_stonehead_rail_collision_texture_lists,
    wild_canyon_treasure_box_meshes_texture_lists,
    wild_canyon_smoke_texture_registry_texture_lists,
    wild_canyon_model_resources_texture_lists_1,
    wild_canyon_model_resources_texture_lists_2,
    wild_canyon_shadow_and_wall_model_data_texture_lists,
    wild_canyon_planar_variant_resources_texture_lists,
    wild_canyon_chunk_display_polygons_texture_lists,
    wild_canyon_wall_paint_collision_texture_lists,
    NULL,
};

char wild_canyon_levupdai_tmtex_texture_name[] __attribute__((aligned(4))) = "levupdai_tmtex";
char wild_canyon_objtex_stg16_texture_name[] __attribute__((aligned(4))) = "objtex_stg16";
char wild_canyon_efftex_common_texture_name[] __attribute__((aligned(4))) = "efftex_common";
char wild_canyon_objtex_common_texture_name[] __attribute__((aligned(4))) = "objtex_common";
char wild_canyon_stg16_wind_label[] __attribute__((aligned(4))) = "stg16_wind";

TEX_PVMTABLE wild_canyon_wild_canyon_resources_texture_archive_table[] = {
    { wild_canyon_levupdai_tmtex_texture_name, &upgrade_item_texture_list_04 },
    { wild_canyon_objtex_stg16_texture_name, &wild_canyon_wild_canyon_resources_texture_list_1 },
    { wild_canyon_efftex_common_texture_name, &EfftexCommonTextures },
    { wild_canyon_objtex_common_texture_name, &ObjtexCommonTextures },
    { wild_canyon_stg16_wind_label, &wild_canyon_wild_canyon_resources_texture_list_2 },
    { NULL, &wild_canyon_sdk_scene_assets_texture_list },
    { NULL, NULL },
};

/* SET object identifiers retain their original spacing and terminators. */
char wild_canyon_ring_text[8] __attribute__((aligned(4))) = "RING   ";
char wild_canyon_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";
char wild_canyon_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char wild_canyon_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";
char wild_canyon_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";
char wild_canyon_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";
char wild_canyon_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char wild_canyon_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";
char wild_canyon_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";
char wild_canyon_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";
char wild_canyon_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char wild_canyon_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char wild_canyon_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char wild_canyon_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";
char wild_canyon_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";
char wild_canyon_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";
char wild_canyon_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";
char wild_canyon_ori_text[4] __attribute__((aligned(4))) = "ORI";
char wild_canyon_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";
char wild_canyon_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";
char wild_canyon_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";
char wild_canyon_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";
char wild_canyon_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char wild_canyon_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";
char wild_canyon_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";
char wild_canyon_msger_text[6] __attribute__((aligned(4))) = "MSGER";
char wild_canyon_sss_text[4] __attribute__((aligned(4))) = "SSS";
char wild_canyon_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";
char wild_canyon_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";
char wild_canyon_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";
char wild_canyon_skull_text[6] __attribute__((aligned(4))) = "SKULL";
char wild_canyon_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";
char wild_canyon_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";
char wild_canyon_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
char wild_canyon_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";
char wild_canyon_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";
char wild_canyon_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";
char wild_canyon_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";
char wild_canyon_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";
char wild_canyon_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char wild_canyon_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";
char wild_canyon_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";
char wild_canyon_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";
char wild_canyon_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";
char wild_canyon_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";
char wild_canyon_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";
char wild_canyon_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";
char wild_canyon_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";
char wild_canyon_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";
char wild_canyon_cwall_text[6] __attribute__((aligned(4))) = "CWALL";
char wild_canyon_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";
char wild_canyon_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";
char wild_canyon_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";
char wild_canyon_eflensf0_label[9] __attribute__((aligned(4))) = "EFLENSF0";
char wild_canyon_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";
char wild_canyon_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";
char wild_canyon_e_kyoko_text[8] __attribute__((aligned(4))) = "E KYOKO";
char wild_canyon_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";
char wild_canyon_wind_text[5] __attribute__((aligned(4))) = "WIND";
char wild_canyon_rock_text[5] __attribute__((aligned(4))) = "ROCK";
char wild_canyon_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";
char wild_canyon_flag_text[5] __attribute__((aligned(4))) = "FLAG";
char wild_canyon_board_text[6] __attribute__((aligned(4))) = "BOARD";
char wild_canyon_box_text[4] __attribute__((aligned(4))) = "BOX";
char wild_canyon_stonehead_text[10] __attribute__((aligned(4))) = "STONEHEAD";
char wild_canyon_fan_text[4] __attribute__((aligned(4))) = "FAN";
char wild_canyon_board2_label[7] __attribute__((aligned(4))) = "BOARD2";
char wild_canyon_pole_text[5] __attribute__((aligned(4))) = "POLE";
char wild_canyon_bone_text[5] __attribute__((aligned(4))) = "BONE";
char wild_canyon_light_sw_text[9] __attribute__((aligned(4))) = "LIGHT SW";
char wild_canyon_warp_text[5] __attribute__((aligned(4))) = "WARP";
char wild_canyon_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";
char wild_canyon_flaglow_text[8] __attribute__((aligned(4))) = "FLAGLOW";
char wild_canyon_sg_itembox_text[11] __attribute__((aligned(4))) = "SG_ITEMBOX";
char wild_canyon_sg_ring_text[8] __attribute__((aligned(4))) = "SG_RING";
char wild_canyon_sg_spra_text[8] __attribute__((aligned(4))) = "SG_SPRA";
char wild_canyon_sg_sprb_text[8] __attribute__((aligned(4))) = "SG_SPRB";
char wild_canyon_sg_searchbox_text[13] __attribute__((aligned(4))) = "SG_SEARCHBOX";
char wild_canyon_itembox2_b_label[11] __attribute__((aligned(4))) = "ITEMBOX2_B";
char wild_canyon_g_light_sw_text[11] __attribute__((aligned(4))) = "G LIGHT SW";
char wild_canyon_warp_n_text[7] __attribute__((aligned(4))) = "WARP_N";
char wild_canyon_emerald_f_text[10] __attribute__((aligned(4))) = "EMERALD_F";

OBJ_ITEMENTRY wild_canyon_wild_canyon_resources_set_objects[] = {
    { 2u, 2u, 16, 0.0f, Ring, wild_canyon_ring_text },
    { 2u, 2u, 32, 0.0f, RingPlacementWaveInit, wild_canyon_ring_linear_text },
    { 2u, 2u, 32, 0.0f, RingPlacementCircleInit, wild_canyon_ring_circle_text },
    { 2u, 2u, 0, 0.0f, ObjectSpring, wild_canyon_spra_text },
    { 2u, 2u, 0, 0.0f, ObjectSpringB, wild_canyon_sprb_text },
    { 2u, 2u, 0, 0.0f, Object3Spring, wild_canyon_3_spring_label },
    { 6u, 2u, 0, 0.0f, ObjectBigjump, wild_canyon_bigjump_text },
    { 2u, 2u, 0, 0.0f, ObjectKasoku, wild_canyon_kasoku_text },
    { 14u, 2u, 0, 0.0f, ObjectSavePoint, wild_canyon_savepoint_text },
    { 2u, 2u, 0, 0.0f, ObjectSwitch, wild_canyon_switch_text },
    { 2u, 2u, 48, 0.0f, GroundMonitorUpdate, wild_canyon_itembox_text },
    { 2u, 2u, 48, 0.0f, ItemMonitorUpdate, wild_canyon_itemboxair_text },
    { 2u, 2u, 48, 0.0f, FloatingRewardUpdate, wild_canyon_itemboxballoon_text },
    { 2u, 2u, 0, 0.0f, ObjectLevelUpItem, wild_canyon_levupdai_text },
    { 2u, 2u, 0, 0.0f, GoalRingGCInitialize, wild_canyon_goalring_text },
    { 2u, 2u, 132, 0.0f, ObjectEmerald, wild_canyon_emerald_text },
    { 2u, 2u, 0, 0.0f, ObjectUDReel, wild_canyon_udreel_text },
    { 2u, 2u, 0, 0.0f, ObjectOri, wild_canyon_ori_text },
    { 2u, 2u, 0, 0.0f, PlacementTargetInit, wild_canyon_dynamite_text },
    { 2u, 2u, 1, 1000000.0f, ContainerWood, wild_canyon_contwood_text },
    { 2u, 2u, 0, 0.0f, ContainerIron, wild_canyon_contiron_text },
    { 6u, 2u, 0, 0.0f, ObjectRocketLauncher, wild_canyon_rocket_text },
    { 6u, 2u, 0, 0.0f, ObjectRocketMissile, wild_canyon_rocketmisssile_text },
    { 2u, 2u, 0, 0.0f, HintMonitorInitialize, wild_canyon_schbox_text },
    { 2u, 2u, 0, 0.0f, HintBoxInitialize, wild_canyon_hintbox_text },
    { 3u, 2u, 0, 0.0f, ObjectMessenger, wild_canyon_msger_text },
    { 3u, 2u, 0, 0.0f, ObjectSSS, wild_canyon_sss_text },
    { 2u, 2u, 0, 0.0f, ObjectSolidbox, wild_canyon_solidbox_text },
    { 2u, 2u, 0, 0.0f, StageGCResourceTaskInit, wild_canyon_dmyobj_text },
    { 2u, 2u, 0, 0.0f, ObjectSoapSw, wild_canyon_soap_sw_text },
    { 2u, 2u, 0, 0.0f, ObjectSkull, wild_canyon_skull_text },
    { 3u, 2u, 0, 0.0f, ObjectPskull, wild_canyon_pskull_text },
    { 2u, 2u, 0, 0.0f, ObjectChaoPipe, wild_canyon_chaopipe_text },
    { 2u, 2u, 0, 0.0f, Minimal_Init, wild_canyon_minimal_text },
    { 2u, 2u, 0, 0.0f, ObjectWSMMLS, wild_canyon_wsmmls_text },
    { 2u, 2u, 0, 0.0f, ObjectChaoContainer, wild_canyon_contchao_text },
    { 2u, 2u, 0, 0.0f, StageVolumeCreate, wild_canyon_stoplsd_text },
    { 6u, 2u, 1, 1000000.0f, InteractionGCCreate, wild_canyon_knudai_text },
    { 6u, 2u, 0, 0.0f, ObjectKDasiba, wild_canyon_kdasiba_text },
    { 2u, 2u, 4, 0.0f, ActivationGCInitialize, wild_canyon_kdwarphole_text },
    { 6u, 2u, 0, 0.0f, ObjectKddoor, wild_canyon_kddoor_text },
    { 2u, 2u, 48, 0.0f, ObjectKditembox, wild_canyon_kditembox_text },
    { 2u, 2u, 32, 0.0f, RingTriggerWaveInit, wild_canyon_kddrngl_text },
    { 2u, 2u, 32, 0.0f, RingTriggerCircleInit, wild_canyon_kddrngc_text },
    { 2u, 2u, 0, 0.0f, ConditionalSpringCreate, wild_canyon_kdspring_text },
    { 2u, 2u, 0, 0.0f, ConditionalSpringBCreate, wild_canyon_kdspringb_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionSphere, wild_canyon_sphere_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionCylinder, wild_canyon_ccyl_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionRectangle, wild_canyon_ccube_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWall, wild_canyon_cwall_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWallCircle, wild_canyon_ccircle_text },
    { 2u, 2u, 0, 0.0f, ChunkPropInitialize, wild_canyon_modmod_text },
    { 2u, 2u, 0, 0.0f, RangeTaskInitialize, wild_canyon_effobj0_label },
    { 2u, 2u, 2, 0.0f, InitializeFogZone, wild_canyon_eflensf0_label },
    { 6u, 2u, 0, 0.0f, BunchinInitialize, wild_canyon_bunchin_text },
    { 2u, 2u, 0, 0.0f, RotatingPlatformInitialize, wild_canyon_ironball2_label },
    { 2u, 2u, 4, 0.0f, HoverShooterExecute, wild_canyon_e_kyoko_text },
    { 2u, 2u, 4, 0.0f, EnemyKumi, wild_canyon_e_kumi_text },
    { 10u, 2u, 1, 2250000.0f, ObjectWind, wild_canyon_wind_text },
    { 2u, 2u, 5, 360000.0f, ObjectRock, wild_canyon_rock_text },
    { 2u, 2u, 0, 0.0f, StageGCResourceTaskInit, wild_canyon_dmyobj_text },
    { 2u, 2u, 0, 0.0f, StageGCResourceTaskInit, wild_canyon_dmyobj_text },
    { 2u, 2u, 4, 0.0f, ObjectEEmi, wild_canyon_e_emi_text },
    { 2u, 2u, 1, 360000.0f, ObjectFlag, wild_canyon_flag_text },
    { 2u, 2u, 1, 360000.0f, ObjectBoard, wild_canyon_board_text },
    { 2u, 2u, 0, 0.0f, ObjectBox, wild_canyon_box_text },
    { 2u, 2u, 0, 0.0f, ObjectStonehead, wild_canyon_stonehead_text },
    { 2u, 2u, 1, 360000.0f, ObjectFan, wild_canyon_fan_text },
    { 2u, 2u, 1, 360000.0f, ObjectBoard2, wild_canyon_board2_label },
    { 2u, 2u, 1, 360000.0f, ObjectPole, wild_canyon_pole_text },
    { 3u, 2u, 1, 360000.0f, ObjectBone, wild_canyon_bone_text },
    { 2u, 2u, 0, 0.0f, ObjectLightSwitch, wild_canyon_light_sw_text },
    { 2u, 2u, 1, 1000000.0f, ObjectWarp, wild_canyon_warp_text },
    { 2u, 2u, 4, 0.0f, EnemyGold, wild_canyon_e_gold_text },
    { 2u, 2u, 1, 360000.0f, ObjectFlaglow, wild_canyon_flaglow_text },
    { 2u, 2u, 49, 90000.0f, ObjectSGItemBox, wild_canyon_sg_itembox_text },
    { 2u, 2u, 17, 90000.0f, o_ring_M1, wild_canyon_sg_ring_text },
    { 2u, 2u, 1, 90000.0f, OscillatingSpringUpdate, wild_canyon_sg_spra_text },
    { 2u, 2u, 1, 90000.0f, RidingOscillatingSpringUpdate, wild_canyon_sg_sprb_text },
    { 2u, 2u, 1, 90000.0f, RotatingPickupInitializeConfinement, wild_canyon_sg_searchbox_text },
    { 2u, 2u, 48, 0.0f, ObjectItembox2B, wild_canyon_itembox2_b_label },
    { 2u, 2u, 1, 1000000.0f, GlobalLightVolumeInit, wild_canyon_g_light_sw_text },
    { 2u, 2u, 16, 0.0f, Ring, wild_canyon_ring_text },
    { 2u, 2u, 0, 0.0f, ObjectWarp, wild_canyon_warp_n_text },
    { 2u, 2u, 133, 16000000.0f, ObjectEmerald, wild_canyon_emerald_f_text },
};

size_assert(wild_canyon_wild_canyon_resources_set_objects, 85 * sizeof(OBJ_ITEMENTRY));

size_assert(OBJ_ITEMTABLE, 8);
OBJ_ITEMTABLE wild_canyon_wild_canyon_resources_set_object_table = {
#include "assets/stg16D/wild_canyon_wild_canyon_resources_set_object_table.inc"
    wild_canyon_wild_canyon_resources_set_object_table_fields_0(wild_canyon_wild_canyon_resources_set_objects)
};
