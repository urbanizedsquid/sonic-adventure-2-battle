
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

#include "include/MAIN/set_manager.h"
#include "samt/sonic/texture.h"

/* Pool Quest texture archives and SET object catalog. */

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);
size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST BubbleGCRippleTextures;
extern NJS_TEXLIST *DLContTextureLists[];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST *RunTriggeredAnimationAltTextures[];
extern NJS_TEXLIST *RunTriggeredAnimationTextures[];
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST *shared_transport_device_texture_lists[];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST *dry_lagoon_2p_run_triggered_animation_textures_texture_list_table[];
extern NJS_TEXLIST *stg46_dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_01[];
extern NJS_TEXLIST *dry_lagoon_2p_minitsubo_model_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_pool_quest_palmetto_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_values_pointer_01[];
extern NJS_TEXLIST *dry_lagoon_2p_well_and_floor_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_vertex_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_lagoon_wall_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_lagoon_pillar_models_texture_list_table[];
extern NJS_TEXLIST dry_lagoon_2p_scenery_texture_list;
extern NJS_TEXLIST *dry_lagoon_2p_maruha_model_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_canoe_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_stone_prop_models_texture_list_table[];
extern NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_01;
extern NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_02;
extern NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_03;
extern NJS_TEXLIST *dry_lagoon_2p_lagoon_butterfly_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_iron_box_model_texture_list_table[];
extern NJS_TEXLIST dry_lagoon_2p_water_surface_textures_texture_list;
extern NJS_TEXLIST dry_lagoon_2p_item_icon_textures_texture_list;
extern NJS_TEXLIST dry_lagoon_2p_spinning_particle_textures_texture_list;
extern NJS_TEXLIST *dry_lagoon_2p_spring_sikake_models_texture_list_reference[];
extern NJS_TEXLIST dry_lagoon_2p_spring_sikake_models_texture_list_01;
extern NJS_TEXLIST dry_lagoon_2p_spring_sikake_models_texture_list_02;
extern NJS_TEXLIST *dry_lagoon_2p_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_chao_key_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_chao_pipe_model_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_chao_key_display_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_iron_container_model_bindings_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_wood_container_model_bindings_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *DryLagoon2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST dry_lagoon_2p_point_field_settings_texture_list;
extern NJS_TEXLIST *dry_lagoon_2p_sikake_09_chunk_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_scene_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_hint_box_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_sikake_01_geometry_texture_list_table[];
extern NJS_TEXLIST *stg46_dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_02[];
extern NJS_TEXLIST *stg46_dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_03[];
extern NJS_TEXLIST *dry_lagoon_2p_platform_and_ring_effects_texture_list_table_01[];
extern NJS_TEXLIST *dry_lagoon_2p_platform_and_ring_effects_texture_list_table_02[];
extern NJS_TEXLIST *dry_lagoon_2p_platform_and_ring_effects_texture_list_table_03[];
extern NJS_TEXLIST *dry_lagoon_2p_platform_and_ring_effects_texture_list_table_04[];
extern NJS_TEXLIST *shared_interaction_messages_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_2p_normal_chunk_bank_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_sikake_and_dialog_texture_list_table[];
extern NJS_TEXLIST *death_chamber_ginja_geometry_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_2p_model_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_switch_launcher_runtime_records_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_sikake_12_13_16_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_skull_object_models_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_2p_chunk_display_models_texture_list_table[];
extern NJS_TEXLIST dry_lagoon_2p_surface_particles_and_display_model_texture_list;
extern NJS_TEXLIST *dry_lagoon_2p_spring_platform_runtime_records_texture_list_table[];
extern NJS_TEXLIST *dry_lagoon_fish_models_and_textures_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_2p_water_splash_texture_lists_texture_list_table[];
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
void ActivationGCInitialize(task *);
void BunchinInitialize(task *);
void ConditionalSpringBCreate(task *);
void ConditionalSpringCreate(task *);
void DLContInit(task *);
void ObjectLevelUpItem(task *);
void EnemyKumi(task *);
void ObjectRocketLauncher(task *);
void ObjectRocketMissile(task *);
void ObjectUDReel(task *);
void PatrolShooterExecute(task *);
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
void TripleSpring(task *);
void ObjectFish(task *);
void ObjectWarp(task *);
void ObjectSoapSw(task *);
void ObjectCanoe(task *);
void ObjectChin(task *);
void DashPadUpdate(task *);
void MobileLandActorUpdate(task *);
void ObjectChaoContainer(task *);
void ObjectItembox2B(task *);
void InitializeSolidMotion(task *);
void ObjectKDItemBox(task *);
void ObjectLightSwitch(task *);
void ObjectFlower(task *);
void ObjectSGItemBoxInit(task *);
void OscillatingSpringUpdate(task *);
void RidingOscillatingSpringUpdate(task *);
void MovableObjectStart(task *);
void ObjectSkull(task *);
void ObjectSolidBox(task *);
void ObjectTsubo(task *);
void ObjectSwitch(task *);
void ObjectLeaf(task *);
void ObjectSSS(task *);
void ObjectMinitsubo(task *);
void ObjectPalm(task *);
void ObjectPool(task *);
void ObjectSasa(task *);
void ObjectShelf(task *);
void ObjectStake(task *);
void ObjectWind(task *);
void ObjectButterfly(task *);
void ObjectLighting(task *);
void ObjectPlant2(task *);
void ObjectPlant3(task *);
void ObjectModmod(task *);
void o_ring_M1(task *);

char TextureNameDzDlAquaplantKuki8[22] __attribute__((aligned(4))) = "dz_dl_aquaplant_kuki8";

char TextureNameDzDlAquaplantShort64[24] __attribute__((aligned(4))) = "dz_dl_aquaplant_short64";

char TextureNameDzDlAquaplantShort64a[25] __attribute__((aligned(4))) = "dz_dl_aquaplant_short64a";

char dry_lagoon_2p_stage_texture_and_set_catalog_dz_dl_butterfly_blue32_name[23] __attribute__((aligned(4))) = "dz_dl_butterfly_blue32";

char dry_lagoon_2p_stage_texture_and_set_catalog_dz_dl_butterfly_white32_name[24] __attribute__((aligned(4))) = "dz_dl_butterfly_white32";

char dry_lagoon_2p_stage_texture_and_set_catalog_dz_dl_butterfly_yellow32_name[25] __attribute__((aligned(4))) = "dz_dl_butterfly_yellow32";

char TextureNameDzDlFish01[13] __attribute__((aligned(4))) = "dz_dl_fish01";

char TextureNameDzDlFish02[13] __attribute__((aligned(4))) = "dz_dl_fish02";

char TextureNameDzDlFish03[13] __attribute__((aligned(4))) = "dz_dl_fish03";

char TextureNameDzDlKanoeBlueline64[23] __attribute__((aligned(4))) = "dz_dl_kanoe_blueline64";

char TextureNameDzDlKanoeDeck64[19] __attribute__((aligned(4))) = "dz_dl_kanoe_deck64";

char TextureNameDzDlKanoeRokkaku64[22] __attribute__((aligned(4))) = "dz_dl_kanoe_rokkaku64";

char TextureNameDzDlKanoeTri128[19] __attribute__((aligned(4))) = "dz_dl_kanoe_tri128";

char TextureNameDzDlPalmetto128[18] __attribute__((aligned(4))) = "dz_dl_palmetto128";

char TextureNameDzDlPalmettotree128[22] __attribute__((aligned(4))) = "dz_dl_palmettotree128";

char TextureNameDzDlPalmettoLeaf128[23] __attribute__((aligned(4))) = "dz_dl_palmetto_leaf128";

char TextureNameDzDlPlantAlpha128[21] __attribute__((aligned(4))) = "dz_dl_plant_alpha128";

char TextureNameDzDlPlantHappa128[21] __attribute__((aligned(4))) = "dz_dl_plant_happa128";

char TextureNameDzDlPlantMaruha64[21] __attribute__((aligned(4))) = "dz_dl_plant_maruha64";

char TextureNameDzDlPlantMaruha64a[22] __attribute__((aligned(4))) = "dz_dl_plant_maruha64a";

char TextureNameDzDlPlantMaruhaKuki8[25] __attribute__((aligned(4))) = "dz_dl_plant_maruha_kuki8";

char TextureNameDzDlPlantSitabae64[22] __attribute__((aligned(4))) = "dz_dl_plant_sitabae64";

char TextureNameDzDlPlantSitabaeKuki64[27] __attribute__((aligned(4))) = "dz_dl_plant_sitabae_kuki64";

char TextureNameDzDlTuboSmall32[19] __attribute__((aligned(4))) = "dz_dl_tubo_small32";

char TextureNameDzSwallpaint[14] __attribute__((aligned(4))) = "dz_swallpaint";

char TextureNameDzWcShadow32[15] __attribute__((aligned(4))) = "dz_wc_shadow32";

char TextureNameDzWcShadowSq32[18] __attribute__((aligned(4))) = "dz_wc_shadow_sq32";

char dry_lagoon_2p_stage_texture_and_set_catalog_kd_dl_kame1_vq_name[15] __attribute__((aligned(4))) = "kd_dl_kame1_VQ";

char dry_lagoon_2p_stage_texture_and_set_catalog_kd_dl_kame2_vq_name[15] __attribute__((aligned(4))) = "kd_dl_kame2_VQ";

char TextureNameKdDlSibuki1VQ[17] __attribute__((aligned(4))) = "kd_dl_sibuki1_VQ";

char TextureNameKdDlSibuki2[14] __attribute__((aligned(4))) = "kd_dl_sibuki2";

char dry_lagoon_2p_stage_texture_and_set_catalog_miu32_mi001_name[12] __attribute__((aligned(4))) = "miu32_mi001";

char TextureNameMiu64Sh013[12] __attribute__((aligned(4))) = "miu64_sh013";

char TextureNameMiu64Sh014[12] __attribute__((aligned(4))) = "miu64_sh014";

char TextureNameMiu64Sh015[12] __attribute__((aligned(4))) = "miu64_sh015";

NJS_TEXNAME dry_lagoon_2p_stage_texture_and_set_catalog_01_texture_names[35] = {
    { TextureNameDzDlAquaplantKuki8, 0x0u, 0x0u },
    { TextureNameDzDlAquaplantShort64, 0x0u, 0x0u },
    { TextureNameDzDlAquaplantShort64a, 0x0u, 0x0u },
    { dry_lagoon_2p_stage_texture_and_set_catalog_dz_dl_butterfly_blue32_name, 0x0u, 0x0u },
    { dry_lagoon_2p_stage_texture_and_set_catalog_dz_dl_butterfly_white32_name, 0x0u, 0x0u },
    { dry_lagoon_2p_stage_texture_and_set_catalog_dz_dl_butterfly_yellow32_name, 0x0u, 0x0u },
    { TextureNameDzDlFish01, 0x0u, 0x0u },
    { TextureNameDzDlFish02, 0x0u, 0x0u },
    { TextureNameDzDlFish03, 0x0u, 0x0u },
    { TextureNameDzDlKanoeBlueline64, 0x0u, 0x0u },
    { TextureNameDzDlKanoeDeck64, 0x0u, 0x0u },
    { TextureNameDzDlKanoeRokkaku64, 0x0u, 0x0u },
    { TextureNameDzDlKanoeTri128, 0x0u, 0x0u },
    { TextureNameDzDlPalmetto128, 0x0u, 0x0u },
    { TextureNameDzDlPalmettotree128, 0x0u, 0x0u },
    { TextureNameDzDlPalmettoLeaf128, 0x0u, 0x0u },
    { TextureNameDzDlPlantAlpha128, 0x0u, 0x0u },
    { TextureNameDzDlPlantHappa128, 0x0u, 0x0u },
    { TextureNameDzDlPlantMaruha64, 0x0u, 0x0u },
    { TextureNameDzDlPlantMaruha64a, 0x0u, 0x0u },
    { TextureNameDzDlPlantMaruhaKuki8, 0x0u, 0x0u },
    { TextureNameDzDlPlantSitabae64, 0x0u, 0x0u },
    { TextureNameDzDlPlantSitabaeKuki64, 0x0u, 0x0u },
    { TextureNameDzDlTuboSmall32, 0x0u, 0x0u },
    { TextureNameDzSwallpaint, 0x0u, 0x0u },
    { TextureNameDzWcShadow32, 0x0u, 0x0u },
    { TextureNameDzWcShadowSq32, 0x0u, 0x0u },
    { dry_lagoon_2p_stage_texture_and_set_catalog_kd_dl_kame1_vq_name, 0x0u, 0x0u },
    { dry_lagoon_2p_stage_texture_and_set_catalog_kd_dl_kame2_vq_name, 0x0u, 0x0u },
    { TextureNameKdDlSibuki1VQ, 0x0u, 0x0u },
    { TextureNameKdDlSibuki2, 0x0u, 0x0u },
    { dry_lagoon_2p_stage_texture_and_set_catalog_miu32_mi001_name, 0x0u, 0x0u },
    { TextureNameMiu64Sh013, 0x0u, 0x0u },
    { TextureNameMiu64Sh014, 0x0u, 0x0u },
    { TextureNameMiu64Sh015, 0x0u, 0x0u },
};

NJS_TEXLIST dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_01.inc"
    dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_01_fields_0(dry_lagoon_2p_stage_texture_and_set_catalog_01_texture_names)
};

char TextureNameDzDlSoko[11] __attribute__((aligned(4))) = "dz_dl_soko";

NJS_TEXNAME dry_lagoon_2p_stage_texture_and_set_catalog_02_texture_names[4] = {
    { dry_lagoon_2p_stage_texture_and_set_catalog_dz_dl_butterfly_blue32_name, 0x0u, 0x0u },
    { dry_lagoon_2p_stage_texture_and_set_catalog_dz_dl_butterfly_white32_name, 0x0u, 0x0u },
    { dry_lagoon_2p_stage_texture_and_set_catalog_dz_dl_butterfly_yellow32_name, 0x0u, 0x0u },
    { TextureNameDzDlSoko, 0x0u, 0x0u },
};

NJS_TEXLIST dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_02 = {
#include "assets/stg46D/dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_02.inc"
    dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_02_fields_0(dry_lagoon_2p_stage_texture_and_set_catalog_02_texture_names)
};

NJS_TEXNAME dry_lagoon_2p_stage_texture_and_set_catalog_03_texture_names[3] = {
    { TextureNameMiu64Sh013, 0x0u, 0x0u },
    { TextureNameMiu64Sh014, 0x0u, 0x0u },
    { TextureNameMiu64Sh015, 0x0u, 0x0u },
};

NJS_TEXLIST dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_03 = {
#include "assets/stg46D/dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_03.inc"
    dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_03_fields_0(dry_lagoon_2p_stage_texture_and_set_catalog_03_texture_names)
};

NJS_TEXLIST *dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_01[19] = {
    &spring_TexList,
    &RingChunkTextureList,
    &dry_lagoon_2p_surface_particles_and_display_model_texture_list,
    &dry_lagoon_2p_spring_sikake_models_texture_list_01,
    &dry_lagoon_2p_spring_sikake_models_texture_list_02,
    &savepoint_body_texture_list,
    &aquatic_mine_model_animation_animated_textures,
    &aquatic_mine_model_animation_static_textures,
    &dry_lagoon_2p_spinning_particle_textures_texture_list,
    &RingGinjaTextureList,
    &hudEffectTextureList,
    &FloatingRewardTextures,
    &RingGroupTextures,
    &al_fast_animated_particle_textures,
    &dry_lagoon_2p_item_icon_textures_texture_list,
    &dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_03,
    &BubbleGCRippleTextures,
    &dry_lagoon_2p_point_field_settings_texture_list,
    NULL,
};

NJS_TEXLIST **dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02[51] = {
    dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_01,
    dry_lagoon_2p_scene_texture_list_table,
    dry_lagoon_2p_sikake_09_chunk_models_texture_list_table,
    stg46_dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_02,
    stg46_dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_03,
    dry_lagoon_2p_bunchin_models_texture_list_table,
    dry_lagoon_2p_sikake_01_geometry_texture_list_table,
    dry_lagoon_2p_spring_sikake_models_texture_list_reference,
    dry_lagoon_2p_placement_target_models_texture_list_table,
    dry_lagoon_2p_spring_platform_runtime_records_texture_list_table,
    dry_lagoon_2p_chao_pipe_model_texture_list_table,
    death_chamber_ginja_geometry_texture_lists,
    dry_lagoon_2p_wood_container_model_bindings_texture_list_table,
    dry_lagoon_2p_iron_container_model_bindings_texture_list_table,
    dry_lagoon_2p_normal_chunk_bank_texture_list_table,
    dry_lagoon_2p_switch_launcher_runtime_records_texture_list_table,
    dry_lagoon_2p_skull_object_models_texture_list_table,
    dry_lagoon_2p_model_texture_list_table,
    dry_lagoon_2p_sikake_12_13_16_models_texture_list_table,
    dry_lagoon_2p_hint_box_models_texture_list_table,
    shared_interaction_messages_texture_lists,
    dry_lagoon_2p_platform_and_ring_effects_texture_list_table_01,
    dry_lagoon_2p_platform_and_ring_effects_texture_list_table_04,
    dry_lagoon_2p_platform_and_ring_effects_texture_list_table_02,
    dry_lagoon_2p_chao_key_display_texture_list_table,
    dry_lagoon_2p_chao_key_runtime_controls_texture_list_table,
    DryLagoon2pParticleEmitterTextureListPointers,
    dry_lagoon_2p_sikake_and_dialog_texture_list_table,
    dry_lagoon_2p_platform_and_ring_effects_texture_list_table_03,
    dry_lagoon_2p_run_triggered_animation_textures_texture_list_table,
    dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_values_pointer_01,
    dry_lagoon_2p_maruha_model_texture_list_table,
    dry_lagoon_2p_well_and_floor_models_texture_list_table,
    shared_transport_device_texture_lists,
    dry_lagoon_2p_canoe_models_texture_list_table,
    dry_lagoon_2p_pool_quest_palmetto_models_texture_list_table,
    dry_lagoon_2p_vertex_models_texture_list_table,
    RunTriggeredAnimationAltTextures,
    RunTriggeredAnimationTextures,
    dry_lagoon_2p_stone_prop_models_texture_list_table,
    stg46_dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_01,
    dry_lagoon_2p_minitsubo_model_texture_list_table,
    dry_lagoon_fish_models_and_textures_texture_lists,
    dry_lagoon_2p_lagoon_butterfly_models_texture_list_table,
    dry_lagoon_2p_chunk_display_models_texture_list_table,
    dry_lagoon_2p_water_splash_texture_lists_texture_list_table,
    dry_lagoon_2p_lagoon_pillar_models_texture_list_table,
    dry_lagoon_2p_lagoon_wall_models_texture_list_table,
    DLContTextureLists,
    dry_lagoon_2p_iron_box_model_texture_list_table,
    NULL,
};

char dry_lagoon_2p_stage_texture_and_set_catalog_levupdai_tmtex_name[15] __attribute__((aligned(4))) = "levupdai_tmtex";
char dry_lagoon_2p_stage_texture_and_set_catalog_objtex_stg18_name[13] __attribute__((aligned(4))) = "objtex_stg18";
char dry_lagoon_2p_stage_texture_and_set_catalog_objtex_stg46_name[13] __attribute__((aligned(4))) = "objtex_stg46";
char dry_lagoon_2p_stage_texture_and_set_catalog_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";
char dry_lagoon_2p_stage_texture_and_set_catalog_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";
char dry_lagoon_2p_stage_texture_and_set_catalog_stg18_suimenanim_name[17] __attribute__((aligned(4))) = "stg18_suimenanim";
char dry_lagoon_2p_stage_texture_and_set_catalog_stg46_water_name[12] __attribute__((aligned(4))) = "stg46_water";
char dry_lagoon_2p_stage_texture_and_set_catalog_stg46_hamon_name[12] __attribute__((aligned(4))) = "stg46_hamon";
char dry_lagoon_2p_stage_texture_and_set_catalog_stg46_boko_name[11] __attribute__((aligned(4))) = "stg46_boko";

TEX_PVMTABLE dry_lagoon_2p_stage_texture_and_set_catalog_texture_archives[11] = {
    { dry_lagoon_2p_stage_texture_and_set_catalog_levupdai_tmtex_name, &upgrade_item_texture_list_04 },
    { dry_lagoon_2p_stage_texture_and_set_catalog_objtex_stg18_name, &dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_01 },
    { dry_lagoon_2p_stage_texture_and_set_catalog_objtex_stg46_name, &dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_02 },
    { dry_lagoon_2p_stage_texture_and_set_catalog_efftex_common_name, &EfftexCommonTextures },
    { dry_lagoon_2p_stage_texture_and_set_catalog_objtex_common_name, &ObjtexCommonTextures },
    { dry_lagoon_2p_stage_texture_and_set_catalog_stg18_suimenanim_name, &dry_lagoon_2p_water_surface_textures_texture_list },
    { dry_lagoon_2p_stage_texture_and_set_catalog_stg46_water_name, &dry_lagoon_2p_waterfall_animation_texture_list_01 },
    { dry_lagoon_2p_stage_texture_and_set_catalog_stg46_hamon_name, &dry_lagoon_2p_waterfall_animation_texture_list_02 },
    { dry_lagoon_2p_stage_texture_and_set_catalog_stg46_boko_name, &dry_lagoon_2p_waterfall_animation_texture_list_03 },
    { NULL, &dry_lagoon_2p_scenery_texture_list },
    { NULL, NULL },
};

char stg46_ring_name[8] __attribute__((aligned(4))) = "RING   ";
char dry_lagoon_2p_stage_texture_and_set_catalog_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";
char dry_lagoon_2p_stage_texture_and_set_catalog_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char stg46_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";

char stg46_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";

char dry_lagoon_2p_stage_texture_and_set_catalog_3spring_name[8] __attribute__((aligned(4))) = "3SPRING";

char stg46_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char stg46_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";

char dry_lagoon_2p_stage_texture_and_set_catalog_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";

char stg46_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";

char stg46_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char stg46_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char dry_lagoon_2p_stage_texture_and_set_catalog_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char dry_lagoon_2p_stage_texture_and_set_catalog_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";

char dry_lagoon_2p_stage_texture_and_set_catalog_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";

char dry_lagoon_2p_stage_texture_and_set_catalog_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";

char dry_lagoon_2p_stage_texture_and_set_catalog_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";

char dry_lagoon_2p_stage_texture_and_set_catalog_ori_name[4] __attribute__((aligned(4))) = "ORI";

char dry_lagoon_2p_stage_texture_and_set_catalog_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";

char dry_lagoon_2p_stage_texture_and_set_catalog_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";

char dry_lagoon_2p_stage_texture_and_set_catalog_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";

char stg46_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";

char dry_lagoon_2p_stage_texture_and_set_catalog_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char dry_lagoon_2p_stage_texture_and_set_catalog_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";

char dry_lagoon_2p_stage_texture_and_set_catalog_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";

char dry_lagoon_2p_stage_texture_and_set_catalog_sss_name[4] __attribute__((aligned(4))) = "SSS";

char dry_lagoon_2p_stage_texture_and_set_catalog_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";

char dry_lagoon_2p_stage_texture_and_set_catalog_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";

char stg46_soap_sw_name[8] __attribute__((aligned(4))) = "SOAP SW";

char dry_lagoon_2p_stage_texture_and_set_catalog_skull_name[6] __attribute__((aligned(4))) = "SKULL";

char dry_lagoon_2p_stage_texture_and_set_catalog_pskull_name[7] __attribute__((aligned(4))) = "PSKULL";

char dry_lagoon_2p_stage_texture_and_set_catalog_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";

char dry_lagoon_2p_stage_texture_and_set_catalog_contchao_name[9] __attribute__((aligned(4))) = "CONTCHAO";

char dry_lagoon_2p_stage_texture_and_set_catalog_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";

char dry_lagoon_2p_stage_texture_and_set_catalog_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";

char dry_lagoon_2p_stage_texture_and_set_catalog_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";

char dry_lagoon_2p_stage_texture_and_set_catalog_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char dry_lagoon_2p_stage_texture_and_set_catalog_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";

char dry_lagoon_2p_stage_texture_and_set_catalog_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";

char dry_lagoon_2p_stage_texture_and_set_catalog_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";

char dry_lagoon_2p_stage_texture_and_set_catalog_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";

char dry_lagoon_2p_stage_texture_and_set_catalog_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";

char dry_lagoon_2p_stage_texture_and_set_catalog_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";

char dry_lagoon_2p_stage_texture_and_set_catalog_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";

char dry_lagoon_2p_stage_texture_and_set_catalog_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";

char dry_lagoon_2p_stage_texture_and_set_catalog_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";

char dry_lagoon_2p_stage_texture_and_set_catalog_cwall_name[6] __attribute__((aligned(4))) = "CWALL";

char dry_lagoon_2p_stage_texture_and_set_catalog_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";

char stg46_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";

char dry_lagoon_2p_stage_texture_and_set_catalog_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";

char dry_lagoon_2p_stage_texture_and_set_catalog_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";

char dry_lagoon_2p_stage_texture_and_set_catalog_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";

char stg46_e_gold_name[7] __attribute__((aligned(4))) = "E GOLD";

char stg46_e_emi_name[6] __attribute__((aligned(4))) = "E EMI";

char stg46_e_ai_name[5] __attribute__((aligned(4))) = "E AI";

char stg46_e_kyoko_name[8] __attribute__((aligned(4))) = "E KYOKO";

char dry_lagoon_2p_stage_texture_and_set_catalog_wind_name[5] __attribute__((aligned(4))) = "WIND";

char dry_lagoon_2p_stage_texture_and_set_catalog_plant2_name[7] __attribute__((aligned(4))) = "PLANT2";

char dry_lagoon_2p_stage_texture_and_set_catalog_plant3_name[7] __attribute__((aligned(4))) = "PLANT3";

char dry_lagoon_2p_stage_texture_and_set_catalog_pool_name[5] __attribute__((aligned(4))) = "POOL";

char dry_lagoon_2p_stage_texture_and_set_catalog_warp_name[5] __attribute__((aligned(4))) = "WARP";

char dry_lagoon_2p_stage_texture_and_set_catalog_canoe_name[6] __attribute__((aligned(4))) = "CANOE";

char dry_lagoon_2p_stage_texture_and_set_catalog_palm_name[5] __attribute__((aligned(4))) = "PALM";

char dry_lagoon_2p_stage_texture_and_set_catalog_sasa_name[5] __attribute__((aligned(4))) = "SASA";

char dry_lagoon_2p_stage_texture_and_set_catalog_leaf_name[5] __attribute__((aligned(4))) = "LEAF";

char dry_lagoon_2p_stage_texture_and_set_catalog_flower_name[7] __attribute__((aligned(4))) = "FLOWER";

char dry_lagoon_2p_stage_texture_and_set_catalog_chin_name[5] __attribute__((aligned(4))) = "CHIN";

char dry_lagoon_2p_stage_texture_and_set_catalog_tsubo_name[6] __attribute__((aligned(4))) = "TSUBO";

char dry_lagoon_2p_stage_texture_and_set_catalog_minitsubo_name[10] __attribute__((aligned(4))) = "MINITSUBO";

char dry_lagoon_2p_stage_texture_and_set_catalog_fish_name[5] __attribute__((aligned(4))) = "FISH";

char dry_lagoon_2p_stage_texture_and_set_catalog_butterfly_name[10] __attribute__((aligned(4))) = "BUTTERFLY";

char stg46_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";

char dry_lagoon_2p_stage_texture_and_set_catalog_stake_name[6] __attribute__((aligned(4))) = "STAKE";

char dry_lagoon_2p_stage_texture_and_set_catalog_shelf_name[6] __attribute__((aligned(4))) = "SHELF";

char dry_lagoon_2p_stage_texture_and_set_catalog_dlcont_name[7] __attribute__((aligned(4))) = "DLCONT";

char stg46_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";

char dry_lagoon_2p_stage_texture_and_set_catalog_sg_itembox_name[11] __attribute__((aligned(4))) = "SG_ITEMBOX";

char dry_lagoon_2p_stage_texture_and_set_catalog_sg_ring_name[8] __attribute__((aligned(4))) = "SG_RING";

char dry_lagoon_2p_stage_texture_and_set_catalog_sg_spra_name[8] __attribute__((aligned(4))) = "SG_SPRA";

char dry_lagoon_2p_stage_texture_and_set_catalog_sg_sprb_name[8] __attribute__((aligned(4))) = "SG_SPRB";

char dry_lagoon_2p_stage_texture_and_set_catalog_sg_searchbox_name[13] __attribute__((aligned(4))) = "SG_SEARCHBOX";

char dry_lagoon_2p_stage_texture_and_set_catalog_emerald_f_name[10] __attribute__((aligned(4))) = "EMERALD_F";

char dry_lagoon_2p_stage_texture_and_set_catalog_itembox2_b_name[11] __attribute__((aligned(4))) = "ITEMBOX2_B";

char stg46_g_light_sw_name[11] __attribute__((aligned(4))) = "G LIGHT SW";

char dry_lagoon_2p_stage_texture_and_set_catalog_warp_n_name[7] __attribute__((aligned(4))) = "WARP_N";

char dry_lagoon_2p_stage_texture_and_set_catalog_lighting_name[9] __attribute__((aligned(4))) = "LIGHTING";

char dry_lagoon_2p_stage_texture_and_set_catalog_butterfly_f_name[12] __attribute__((aligned(4))) = "BUTTERFLY_F";

OBJ_ITEMENTRY dry_lagoon_2p_stage_texture_and_set_catalog_placement_entries[100] = {
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, dry_lagoon_2p_stage_texture_and_set_catalog_ring_linear_name },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, dry_lagoon_2p_stage_texture_and_set_catalog_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, stg46_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, stg46_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, dry_lagoon_2p_stage_texture_and_set_catalog_3spring_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, stg46_bigjump_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, stg46_kasoku_name },
    { 14, 2, 0, 0.0f, ObjectSavePoint, dry_lagoon_2p_stage_texture_and_set_catalog_savepoint_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, stg46_switch_name },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, stg46_itembox_name },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, stg46_itemboxair_name },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, dry_lagoon_2p_stage_texture_and_set_catalog_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, dry_lagoon_2p_stage_texture_and_set_catalog_levupdai_name },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, dry_lagoon_2p_stage_texture_and_set_catalog_goalring_name },
    { 2, 2, 132, 0.0f, ObjectEmerald, dry_lagoon_2p_stage_texture_and_set_catalog_emerald_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, dry_lagoon_2p_stage_texture_and_set_catalog_udreel_name },
    { 2, 2, 0, 0.0f, ObjectOri, dry_lagoon_2p_stage_texture_and_set_catalog_ori_name },
    { 2, 2, 0, 0.0f, PlacementTargetInit, dry_lagoon_2p_stage_texture_and_set_catalog_dynamite_name },
    { 2, 2, 0, 0.0f, ContainerWood, dry_lagoon_2p_stage_texture_and_set_catalog_contwood_name },
    { 2, 2, 0, 0.0f, ContainerIron, dry_lagoon_2p_stage_texture_and_set_catalog_contiron_name },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, stg46_rocket_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, dry_lagoon_2p_stage_texture_and_set_catalog_rocketmisssile_name },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, dry_lagoon_2p_stage_texture_and_set_catalog_schbox_name },
    { 2, 2, 0, 0.0f, HintBoxInitialize, dry_lagoon_2p_stage_texture_and_set_catalog_hintbox_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 3, 2, 0, 0.0f, ObjectSSS, dry_lagoon_2p_stage_texture_and_set_catalog_sss_name },
    { 2, 2, 0, 0.0f, ObjectSolidBox, dry_lagoon_2p_stage_texture_and_set_catalog_solidbox_name },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, dry_lagoon_2p_stage_texture_and_set_catalog_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectSoapSw, stg46_soap_sw_name },
    { 2, 2, 0, 0.0f, ObjectSkull, dry_lagoon_2p_stage_texture_and_set_catalog_skull_name },
    { 3, 2, 0, 0.0f, MovableObjectStart, dry_lagoon_2p_stage_texture_and_set_catalog_pskull_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, dry_lagoon_2p_stage_texture_and_set_catalog_chaopipe_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, dry_lagoon_2p_stage_texture_and_set_catalog_contchao_name },
    { 2, 2, 0, 0.0f, StageVolumeCreate, dry_lagoon_2p_stage_texture_and_set_catalog_stoplsd_name },
    { 6, 2, 1, 640000.0f, InteractionGCCreate, dry_lagoon_2p_stage_texture_and_set_catalog_knudai_name },
    { 6, 2, 0, 0.0f, ObjectKDasiba, dry_lagoon_2p_stage_texture_and_set_catalog_kdasiba_name },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, dry_lagoon_2p_stage_texture_and_set_catalog_kdwarphole_name },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, dry_lagoon_2p_stage_texture_and_set_catalog_kddoor_name },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, dry_lagoon_2p_stage_texture_and_set_catalog_kditembox_name },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, dry_lagoon_2p_stage_texture_and_set_catalog_kddrngl_name },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, dry_lagoon_2p_stage_texture_and_set_catalog_kddrngc_name },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, dry_lagoon_2p_stage_texture_and_set_catalog_kdspring_name },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, dry_lagoon_2p_stage_texture_and_set_catalog_kdspringb_name },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, dry_lagoon_2p_stage_texture_and_set_catalog_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, dry_lagoon_2p_stage_texture_and_set_catalog_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, dry_lagoon_2p_stage_texture_and_set_catalog_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, dry_lagoon_2p_stage_texture_and_set_catalog_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, dry_lagoon_2p_stage_texture_and_set_catalog_ccircle_name },
    { 2, 2, 0, 0.0f, ObjectModmod, stg46_modmod_name },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, dry_lagoon_2p_stage_texture_and_set_catalog_effobj0_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 6, 2, 0, 0.0f, BunchinInitialize, dry_lagoon_2p_stage_texture_and_set_catalog_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, dry_lagoon_2p_stage_texture_and_set_catalog_ironball2_name },
    { 2, 2, 4, 0.0f, EnemyGold, stg46_e_gold_name },
    { 2, 2, 4, 0.0f, ObjectEEmi, stg46_e_emi_name },
    { 2, 2, 5, 6250000.0f, PatrolShooterExecute, stg46_e_ai_name },
    { 2, 2, 5, 6250000.0f, HoverShooterExecute, stg46_e_kyoko_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 10, 2, 0, 0.0f, ObjectWind, dry_lagoon_2p_stage_texture_and_set_catalog_wind_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 2, 2, 0, 0.0f, ObjectPlant2, dry_lagoon_2p_stage_texture_and_set_catalog_plant2_name },
    { 2, 2, 0, 0.0f, ObjectPlant3, dry_lagoon_2p_stage_texture_and_set_catalog_plant3_name },
    { 2, 2, 0, 0.0f, ObjectPool, dry_lagoon_2p_stage_texture_and_set_catalog_pool_name },
    { 2, 2, 1, 1000000.0f, ObjectWarp, dry_lagoon_2p_stage_texture_and_set_catalog_warp_name },
    { 2, 2, 0, 0.0f, ObjectCanoe, dry_lagoon_2p_stage_texture_and_set_catalog_canoe_name },
    { 2, 2, 1, 640000.0f, ObjectPalm, dry_lagoon_2p_stage_texture_and_set_catalog_palm_name },
    { 2, 2, 0, 0.0f, ObjectSasa, dry_lagoon_2p_stage_texture_and_set_catalog_sasa_name },
    { 2, 2, 0, 0.0f, ObjectLeaf, dry_lagoon_2p_stage_texture_and_set_catalog_leaf_name },
    { 2, 2, 0, 0.0f, ObjectFlower, dry_lagoon_2p_stage_texture_and_set_catalog_flower_name },
    { 2, 2, 0, 0.0f, ObjectChin, dry_lagoon_2p_stage_texture_and_set_catalog_chin_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 2, 2, 0, 0.0f, ObjectTsubo, dry_lagoon_2p_stage_texture_and_set_catalog_tsubo_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 3, 2, 0, 0.0f, ObjectMinitsubo, dry_lagoon_2p_stage_texture_and_set_catalog_minitsubo_name },
    { 10, 2, 0, 0.0f, ObjectFish, dry_lagoon_2p_stage_texture_and_set_catalog_fish_name },
    { 2, 2, 1, 90000.0f, ObjectButterfly, dry_lagoon_2p_stage_texture_and_set_catalog_butterfly_name },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, stg46_light_sw_name },
    { 2, 2, 16, 0.0f, Ring, stg46_ring_name },
    { 2, 2, 0, 0.0f, ObjectStake, dry_lagoon_2p_stage_texture_and_set_catalog_stake_name },
    { 2, 2, 0, 0.0f, ObjectShelf, dry_lagoon_2p_stage_texture_and_set_catalog_shelf_name },
    { 2, 2, 0, 0.0f, DLContInit, dry_lagoon_2p_stage_texture_and_set_catalog_dlcont_name },
    { 2, 2, 4, 0.0f, EnemyKumi, stg46_e_kumi_name },
    { 2, 2, 49, 90000.0f, ObjectSGItemBoxInit, dry_lagoon_2p_stage_texture_and_set_catalog_sg_itembox_name },
    { 2, 2, 17, 90000.0f, o_ring_M1, dry_lagoon_2p_stage_texture_and_set_catalog_sg_ring_name },
    { 2, 2, 1, 90000.0f, OscillatingSpringUpdate, dry_lagoon_2p_stage_texture_and_set_catalog_sg_spra_name },
    { 2, 2, 1, 90000.0f, RidingOscillatingSpringUpdate, dry_lagoon_2p_stage_texture_and_set_catalog_sg_sprb_name },
    { 2, 2, 1, 90000.0f, RotatingPickupInitializeConfinement, dry_lagoon_2p_stage_texture_and_set_catalog_sg_searchbox_name },
    { 2, 2, 133, 16000000.0f, ObjectEmerald, dry_lagoon_2p_stage_texture_and_set_catalog_emerald_f_name },
    { 2, 2, 48, 0.0f, ObjectItembox2B, dry_lagoon_2p_stage_texture_and_set_catalog_itembox2_b_name },
    { 2, 2, 1, 1000000.0f, GlobalLightVolumeInit, stg46_g_light_sw_name },
    { 2, 2, 0, 0.0f, ObjectWarp, dry_lagoon_2p_stage_texture_and_set_catalog_warp_n_name },
    { 2, 2, 0, 0.0f, ObjectLighting, dry_lagoon_2p_stage_texture_and_set_catalog_lighting_name },
    { 2, 2, 1, 360000.0f, ObjectButterfly, dry_lagoon_2p_stage_texture_and_set_catalog_butterfly_f_name },
};

OBJ_ITEMTABLE dry_lagoon_2p_stage_texture_and_set_catalog_placement_catalog = { 100, dry_lagoon_2p_stage_texture_and_set_catalog_placement_entries };

#include "assets/stg46D/position_paths.inc"

#include "sa2b_types.h"
#include "samt/sonic/path.h"

size_assert(NJS_POINT3, 12);
size_assert(PATH_TAG, 16);

/* Position-only paths for Pool Quest, in the stage's path table order. */
NJS_POINT3 dry_lagoon_2p_position_paths_positions_01[67] = {
ASSET_dry_lagoon_2p_position_paths_positions_01
};

PATH_TAG dry_lagoon_2p_position_paths_path_01 = {
#include "assets/stg46D/dry_lagoon_2p_position_paths_path_01.inc"
    dry_lagoon_2p_position_paths_path_01_fields_0(dry_lagoon_2p_position_paths_positions_01, NULL)
};

NJS_POINT3 dry_lagoon_2p_position_paths_positions_02[121] = {
ASSET_dry_lagoon_2p_position_paths_positions_02
};

PATH_TAG dry_lagoon_2p_position_paths_path_02 = {
#include "assets/stg46D/dry_lagoon_2p_position_paths_path_02.inc"
    dry_lagoon_2p_position_paths_path_02_fields_0(dry_lagoon_2p_position_paths_positions_02, NULL)
};

NJS_POINT3 dry_lagoon_2p_position_paths_positions_03[51] = {
ASSET_dry_lagoon_2p_position_paths_positions_03
};

PATH_TAG dry_lagoon_2p_position_paths_path_03 = {
#include "assets/stg46D/dry_lagoon_2p_position_paths_path_03.inc"
    dry_lagoon_2p_position_paths_path_03_fields_0(dry_lagoon_2p_position_paths_positions_03, NULL)
};

NJS_POINT3 dry_lagoon_2p_position_paths_positions_04[41] = {
ASSET_dry_lagoon_2p_position_paths_positions_04
};

PATH_TAG dry_lagoon_2p_position_paths_path_04 = {
#include "assets/stg46D/dry_lagoon_2p_position_paths_path_04.inc"
    dry_lagoon_2p_position_paths_path_04_fields_0(dry_lagoon_2p_position_paths_positions_04, NULL)
};

NJS_POINT3 dry_lagoon_2p_position_paths_positions_05[121] = {
ASSET_dry_lagoon_2p_position_paths_positions_05
};

PATH_TAG dry_lagoon_2p_position_paths_path_05 = {
#include "assets/stg46D/dry_lagoon_2p_position_paths_path_05.inc"
    dry_lagoon_2p_position_paths_path_05_fields_0(dry_lagoon_2p_position_paths_positions_05, NULL)
};

NJS_POINT3 dry_lagoon_2p_position_paths_positions_06[41] = {
ASSET_dry_lagoon_2p_position_paths_positions_06
};

PATH_TAG dry_lagoon_2p_position_paths_path_06 = {
#include "assets/stg46D/dry_lagoon_2p_position_paths_path_06.inc"
    dry_lagoon_2p_position_paths_path_06_fields_0(dry_lagoon_2p_position_paths_positions_06, NULL)
};

NJS_POINT3 dry_lagoon_2p_position_paths_positions_07[181] = {
ASSET_dry_lagoon_2p_position_paths_positions_07
};

PATH_TAG dry_lagoon_2p_position_paths_path_07 = {
#include "assets/stg46D/dry_lagoon_2p_position_paths_path_07.inc"
    dry_lagoon_2p_position_paths_path_07_fields_0(dry_lagoon_2p_position_paths_positions_07, NULL)
};

NJS_POINT3 dry_lagoon_2p_position_paths_positions_08[201] = {
ASSET_dry_lagoon_2p_position_paths_positions_08
};

PATH_TAG dry_lagoon_2p_position_paths_path_08 = {
#include "assets/stg46D/dry_lagoon_2p_position_paths_path_08.inc"
    dry_lagoon_2p_position_paths_path_08_fields_0(dry_lagoon_2p_position_paths_positions_08, NULL)
};

#include "MAIN/knuckles_control_local.h"

TreasureHintEntry dry_lagoon_2p_position_paths_treasure_hint_entry_values[149] = {
ASSET_dry_lagoon_2p_position_paths_treasure_hint_entry_values
};

PATH_TAG *dry_lagoon_2p_position_paths_path_pointers_01[1] = { NULL };

PATH_TAG *dry_lagoon_2p_position_paths_path_pointers_02[9] = {
#include "assets/stg46D/dry_lagoon_2p_position_paths_path_pointers_02.inc"
    dry_lagoon_2p_position_paths_path_pointers_02_fields_0(&dry_lagoon_2p_position_paths_path_01, &dry_lagoon_2p_position_paths_path_02, &dry_lagoon_2p_position_paths_path_03, &dry_lagoon_2p_position_paths_path_04, &dry_lagoon_2p_position_paths_path_05, &dry_lagoon_2p_position_paths_path_06, &dry_lagoon_2p_position_paths_path_07, &dry_lagoon_2p_position_paths_path_08),
};

#include "assets/stg46D/background_models.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/texture.h"

/* Background Chunk models and their texture archive registration. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;

size_assert(CnkDiffuseStream25, 412);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[49];
    Uint32 end;
} CnkDiffuseStream49;

size_assert(CnkDiffuseStream49, 796);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;

size_assert(CnkDiffuseStream18, 300);

char dry_lagoon_2p_background_models_dz_dl_ami_name[10] __attribute__((aligned(4))) = "dz_dl_ami";
char dry_lagoon_2p_background_models_dz_dl_soko_name[11] __attribute__((aligned(4))) = "dz_dl_soko";

extern char dry_lagoon_2p_background_models_dz_dl_ami_name[10];
extern char dry_lagoon_2p_background_models_dz_dl_soko_name[11];
extern char dry_lagoon_2p_background_models_kd_dl_gc201_name[12];
extern char dry_lagoon_2p_background_models_kd_dl_gc202_name[12];
extern NJS_TEXNAME dry_lagoon_2p_background_models_01_texture_names[4];
extern NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_01;
extern NJS_TEXNAME dry_lagoon_2p_background_models_02_texture_names[1];
extern NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_02;
extern Sint16 dry_lagoon_2p_background_models_model_01_polygons[182];
extern CnkDiffuseStream25 dry_lagoon_2p_background_models_01_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_background_models_model_01;
extern NJS_TEXNAME dry_lagoon_2p_background_models_03_texture_names[1];
extern NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_03;
extern Sint16 dry_lagoon_2p_background_models_model_02_polygons[350];
extern CnkDiffuseStream49 dry_lagoon_2p_background_models_02_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_background_models_model_02;
extern NJS_TEXNAME dry_lagoon_2p_background_models_04_texture_names[1];
extern NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_04;
extern Sint16 dry_lagoon_2p_background_models_model_03_polygons[350];
extern CnkDiffuseStream49 dry_lagoon_2p_background_models_03_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_background_models_model_03;
extern NJS_TEXNAME dry_lagoon_2p_background_models_05_texture_names[2];
extern NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_05;
extern Sint16 dry_lagoon_2p_background_models_model_04_polygons[120];
extern CnkDiffuseStream18 dry_lagoon_2p_background_models_04_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_background_models_model_04;

char dry_lagoon_2p_background_models_kd_dl_gc201_name[12] __attribute__((aligned(4))) = "kd_dl_gc201";

char dry_lagoon_2p_background_models_kd_dl_gc202_name[12] __attribute__((aligned(4))) = "kd_dl_gc202";

NJS_TEXNAME dry_lagoon_2p_background_models_01_texture_names[4] = {
#include "assets/stg46D/dry_lagoon_2p_background_models_01_texture_names.inc"
    { dry_lagoon_2p_background_models_01_texture_names_fields_0(dry_lagoon_2p_background_models_dz_dl_ami_name) },
    { dry_lagoon_2p_background_models_01_texture_names_fields_1(dry_lagoon_2p_background_models_dz_dl_soko_name) },
    { dry_lagoon_2p_background_models_01_texture_names_fields_2(dry_lagoon_2p_background_models_kd_dl_gc201_name) },
    { dry_lagoon_2p_background_models_01_texture_names_fields_3(dry_lagoon_2p_background_models_kd_dl_gc202_name) },
};

NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_background_models_texture_list_01.inc"
    dry_lagoon_2p_background_models_texture_list_01_fields_0(dry_lagoon_2p_background_models_01_texture_names)
};

NJS_TEXNAME dry_lagoon_2p_background_models_02_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_background_models_02_texture_names.inc"
    { dry_lagoon_2p_background_models_02_texture_names_fields_0(dry_lagoon_2p_background_models_dz_dl_soko_name) },
};

NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_02 = {
#include "assets/stg46D/dry_lagoon_2p_background_models_texture_list_02.inc"
    dry_lagoon_2p_background_models_texture_list_02_fields_0(dry_lagoon_2p_background_models_02_texture_names)
};

Sint16 dry_lagoon_2p_background_models_model_01_polygons[182] = {
ASSET_dry_lagoon_2p_background_models_model_01_polygons
};

CnkDiffuseStream25 dry_lagoon_2p_background_models_01_vertices = {
ASSET_dry_lagoon_2p_background_models_01_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_background_models_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_background_models_model_01.inc"
    dry_lagoon_2p_background_models_model_01_fields_0((Sint32*)&dry_lagoon_2p_background_models_01_vertices, dry_lagoon_2p_background_models_model_01_polygons)
};

NJS_TEXNAME dry_lagoon_2p_background_models_03_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_background_models_03_texture_names.inc"
    { dry_lagoon_2p_background_models_03_texture_names_fields_0(dry_lagoon_2p_background_models_dz_dl_ami_name) },
};

NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_03 = {
#include "assets/stg46D/dry_lagoon_2p_background_models_texture_list_03.inc"
    dry_lagoon_2p_background_models_texture_list_03_fields_0(dry_lagoon_2p_background_models_03_texture_names)
};

Sint16 dry_lagoon_2p_background_models_model_02_polygons[350] = {
ASSET_dry_lagoon_2p_background_models_model_02_polygons
};

CnkDiffuseStream49 dry_lagoon_2p_background_models_02_vertices = {
ASSET_dry_lagoon_2p_background_models_02_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_background_models_model_02 = {
#include "assets/stg46D/dry_lagoon_2p_background_models_model_02.inc"
    dry_lagoon_2p_background_models_model_02_fields_0((Sint32*)&dry_lagoon_2p_background_models_02_vertices, dry_lagoon_2p_background_models_model_02_polygons)
};

NJS_TEXNAME dry_lagoon_2p_background_models_04_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_background_models_04_texture_names.inc"
    { dry_lagoon_2p_background_models_04_texture_names_fields_0(dry_lagoon_2p_background_models_dz_dl_ami_name) },
};

NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_04 = {
#include "assets/stg46D/dry_lagoon_2p_background_models_texture_list_04.inc"
    dry_lagoon_2p_background_models_texture_list_04_fields_0(dry_lagoon_2p_background_models_04_texture_names)
};

Sint16 dry_lagoon_2p_background_models_model_03_polygons[350] = {
ASSET_dry_lagoon_2p_background_models_model_03_polygons
};

CnkDiffuseStream49 dry_lagoon_2p_background_models_03_vertices = {
ASSET_dry_lagoon_2p_background_models_03_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_background_models_model_03 = {
#include "assets/stg46D/dry_lagoon_2p_background_models_model_03.inc"
    dry_lagoon_2p_background_models_model_03_fields_0((Sint32*)&dry_lagoon_2p_background_models_03_vertices, dry_lagoon_2p_background_models_model_03_polygons)
};

NJS_TEXNAME dry_lagoon_2p_background_models_05_texture_names[2] = {
#include "assets/stg46D/dry_lagoon_2p_background_models_05_texture_names.inc"
    { dry_lagoon_2p_background_models_05_texture_names_fields_0(dry_lagoon_2p_background_models_kd_dl_gc201_name) },
    { dry_lagoon_2p_background_models_05_texture_names_fields_1(dry_lagoon_2p_background_models_kd_dl_gc202_name) },
};

NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_05 = {
#include "assets/stg46D/dry_lagoon_2p_background_models_texture_list_05.inc"
    dry_lagoon_2p_background_models_texture_list_05_fields_0(dry_lagoon_2p_background_models_05_texture_names)
};

Sint16 dry_lagoon_2p_background_models_model_04_polygons[120] = {
ASSET_dry_lagoon_2p_background_models_model_04_polygons
};

CnkDiffuseStream18 dry_lagoon_2p_background_models_04_vertices = {
ASSET_dry_lagoon_2p_background_models_04_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_background_models_model_04 = {
#include "assets/stg46D/dry_lagoon_2p_background_models_model_04.inc"
    dry_lagoon_2p_background_models_model_04_fields_0((Sint32*)&dry_lagoon_2p_background_models_04_vertices, dry_lagoon_2p_background_models_model_04_polygons)
};

NJS_TEXLIST *dry_lagoon_2p_background_models_texture_list_table_01[5] = {
#include "assets/stg46D/dry_lagoon_2p_background_models_texture_list_table_01.inc"
    dry_lagoon_2p_background_models_texture_list_table_01_fields_0(&dry_lagoon_2p_background_models_texture_list_02, &dry_lagoon_2p_background_models_texture_list_03, &dry_lagoon_2p_background_models_texture_list_04, &dry_lagoon_2p_background_models_texture_list_05),
};

NJS_TEXLIST **dry_lagoon_2p_background_models_texture_list_table_02[2] = {
    dry_lagoon_2p_background_models_texture_list_table_01, NULL,
};

char dry_lagoon_2p_background_models_bgtex46_name[8] __attribute__((aligned(4))) = "bgtex46";

TEX_PVMTABLE dry_lagoon_2p_background_models_texture_archives[2] = {
    { dry_lagoon_2p_background_models_bgtex46_name, &dry_lagoon_2p_background_models_texture_list_01 },
    { NULL, NULL },
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"

size_assert(NJS_MATERIAL, 20);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

void DryLagoon2PInit(void);
void DryLagoon2PShutdown(void);
void DryLagoon2PCreateBackgrounds(task *);

NJS_MATERIAL dry_lagoon_2p_background_models_05_materials[1] = {
ASSET_dry_lagoon_2p_background_models_05_materials
};

Sint16 dry_lagoon_2p_background_models_model_mesh_sets_polygon_indices[6] = {
ASSET_dry_lagoon_2p_background_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 dry_lagoon_2p_background_models_model_mesh_sets = {
#include "assets/stg46D/dry_lagoon_2p_background_models_model_mesh_sets.inc"
    dry_lagoon_2p_background_models_model_mesh_sets_fields_0(dry_lagoon_2p_background_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 dry_lagoon_2p_background_models_05_positions[4] = {
ASSET_dry_lagoon_2p_background_models_05_positions
};

NJS_VECTOR dry_lagoon_2p_background_models_05_normals[4] = {
ASSET_dry_lagoon_2p_background_models_05_normals
};

NJS_MODEL dry_lagoon_2p_background_models_model = {
#include "assets/stg46D/dry_lagoon_2p_background_models_model.inc"
    dry_lagoon_2p_background_models_model_fields_0(dry_lagoon_2p_background_models_05_positions, dry_lagoon_2p_background_models_05_normals, (NJS_MESHSET *)&dry_lagoon_2p_background_models_model_mesh_sets, dry_lagoon_2p_background_models_05_materials)
};

NJS_OBJECT dry_lagoon_2p_background_models_object = {
#include "assets/stg46D/dry_lagoon_2p_background_models_object.inc"
    dry_lagoon_2p_background_models_object_fields_0(&dry_lagoon_2p_background_models_model)
};

PL_KILLCOLLI dry_lagoon_2p_background_models_pl_killcolli_values[2] = {
#include "assets/stg46D/dry_lagoon_2p_background_models_pl_killcolli_values.inc"
    { dry_lagoon_2p_background_models_pl_killcolli_values_fields_0(&dry_lagoon_2p_background_models_object) },
    { dry_lagoon_2p_background_models_pl_killcolli_values_fields_1(NULL) },
};

LIGHT dry_lagoon_2p_background_models_lighting_values[2] = {
ASSET_dry_lagoon_2p_background_models_lighting_values
};

SUBPRG_HEADER dry_lagoon_2p_background_models_subprg_header = {
    "STG46   ", 0, { DryLagoon2PInit, DryLagoon2PShutdown, DryLagoon2PCreateBackgrounds },
};

char dry_lagoon_2p_background_models_bgclip_name[7] __attribute__((aligned(4))) = "BgClip";
char dry_lagoon_2p_background_models_stg46_light_bin_name[16] __attribute__((aligned(4))) = "stg46_light.bin";
char dry_lagoon_2p_background_models_d_lagoon_adx_name[13] __attribute__((aligned(4))) = "d_lagoon.adx";
char dry_lagoon_2p_background_models_t9_rouge_adx_name[13] __attribute__((aligned(4))) = "t9_rouge.adx";
char dry_lagoon_2p_background_models_fogexec_name[8] __attribute__((aligned(4))) = "FogExec";
char dry_lagoon_2p_background_models_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";
char dry_lagoon_2p_background_models_stg18_fog_bin_name[14] __attribute__((aligned(4))) = "stg18_fog.bin";
char dry_lagoon_2p_background_models_eh0018_name[7] __attribute__((aligned(4))) = "eh0018";
char dry_lagoon_2p_background_models_mh0046_name[7] __attribute__((aligned(4))) = "mh0046";
char dry_lagoon_2p_background_models_bh0046_name[7] __attribute__((aligned(4))) = "bh0046";
char dry_lagoon_2p_background_models_se_ac_dl_mlt_name[13] __attribute__((aligned(4))) = "se_ac_dl.mlt";
char dry_lagoon_2p_background_models_bg2exec_name[8] __attribute__((aligned(4))) = "Bg2Exec";
char dry_lagoon_2p_background_models_bg3exec_name[8] __attribute__((aligned(4))) = "Bg3Exec";

s32 drylagoon_2p_texture_and_set_catalog_word_values =
ASSET_lbl_46_data_58184
;
s32 dry_lagoon_2p_bg3_exec_minimum =
ASSET_lbl_46_data_58188
;
f32 dry_lagoon_2p_background_models_float_value =
ASSET_dry_lagoon_2p_background_models_float_value
;

#include "assets/stg46D/waterfall_animation_a.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[56];
    Uint32 end;
} WaterfallVertexStream;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} WaterfallSurfaceEdgeStream;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[33];
    Uint32 end;
} WaterfallSurfaceVertexStream;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} WaterfallUVStrip5;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} WaterfallUVStrip7;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} WaterfallUVStrip10;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    WaterfallUVStrip5 firstStrip;
    WaterfallUVStrip7 secondStrip;
    WaterfallUVStrip10 remainingStrips[11];
} WaterfallUVProgram;

size_assert(WaterfallVertexStream, 908);
size_assert(WaterfallSurfaceEdgeStream, 76);
size_assert(WaterfallSurfaceVertexStream, 540);
size_assert(WaterfallUVProgram, 544);
size_assert(UVCHANGEINFO, 36);

/* The first two texture names share the animated waterfall's sixteen-frame list. */
char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_01_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_01";
char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_02_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_02";

extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_01_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_02_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_03_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_04_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_05_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_06_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_07_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_08_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_09_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_10_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_11_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_12_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_13_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_14_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_15_name[23];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_16_name[23];
extern NJS_TEXNAME dry_lagoon_2p_waterfall_animation_01_texture_names[16];
extern NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_01;
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_01_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_02_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_03_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_04_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_05_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_06_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_07_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_08_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_09_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_10_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_11_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_12_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_13_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_14_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_15_name[18];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_16_name[18];
extern NJS_TEXNAME dry_lagoon_2p_waterfall_animation_02_texture_names[16];
extern NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_02;
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_01_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_02_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_03_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_04_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_05_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_06_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_07_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_08_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_09_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_10_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_11_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_12_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_13_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_14_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_15_name[17];
extern char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_16_name[17];
extern NJS_TEXNAME dry_lagoon_2p_waterfall_animation_03_texture_names[16];
extern NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_03;
extern Sint16 dry_lagoon_2p_waterfall_animation_01_model_polygons[392];
extern WaterfallVertexStream dry_lagoon_2p_waterfall_animation_01_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_waterfall_animation_01_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_waterfall_animation_object_01;

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_03_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_03";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_04_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_04";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_05_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_05";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_06_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_06";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_07_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_07";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_08_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_08";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_09_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_09";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_10_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_10";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_11_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_11";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_12_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_12";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_13_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_13";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_14_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_14";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_15_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_15";

char dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_16_name[23] __attribute__((aligned(4))) = "dz_dl_takinagare128_16";

NJS_TEXNAME dry_lagoon_2p_waterfall_animation_01_texture_names[16] = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_01_texture_names.inc"
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_0(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_01_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_1(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_02_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_2(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_03_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_3(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_04_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_4(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_05_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_5(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_06_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_6(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_07_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_7(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_08_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_8(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_09_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_9(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_10_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_10(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_11_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_11(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_12_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_12(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_13_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_13(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_14_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_14(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_15_name) },
    { dry_lagoon_2p_waterfall_animation_01_texture_names_fields_15(dry_lagoon_2p_waterfall_animation_dz_dl_takinagare128_16_name) },
};

NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_texture_list_01.inc"
    dry_lagoon_2p_waterfall_animation_texture_list_01_fields_0(dry_lagoon_2p_waterfall_animation_01_texture_names)
};

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_01_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_01";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_02_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_02";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_03_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_03";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_04_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_04";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_05_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_05";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_06_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_06";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_07_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_07";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_08_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_08";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_09_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_09";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_10_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_10";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_11_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_11";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_12_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_12";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_13_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_13";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_14_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_14";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_15_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_15";

char dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_16_name[18] __attribute__((aligned(4))) = "dz_dl_hamon128_16";

NJS_TEXNAME dry_lagoon_2p_waterfall_animation_02_texture_names[16] = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_02_texture_names.inc"
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_0(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_01_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_1(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_02_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_2(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_03_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_3(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_04_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_4(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_05_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_5(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_06_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_6(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_07_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_7(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_08_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_8(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_09_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_9(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_10_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_10(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_11_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_11(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_12_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_12(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_13_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_13(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_14_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_14(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_15_name) },
    { dry_lagoon_2p_waterfall_animation_02_texture_names_fields_15(dry_lagoon_2p_waterfall_animation_dz_dl_hamon128_16_name) },
};

NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_02 = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_texture_list_02.inc"
    dry_lagoon_2p_waterfall_animation_texture_list_02_fields_0(dry_lagoon_2p_waterfall_animation_02_texture_names)
};

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_01_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_01";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_02_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_02";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_03_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_03";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_04_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_04";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_05_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_05";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_06_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_06";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_07_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_07";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_08_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_08";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_09_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_09";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_10_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_10";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_11_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_11";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_12_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_12";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_13_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_13";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_14_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_14";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_15_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_15";

char dry_lagoon_2p_waterfall_animation_dz_dl_boko128_16_name[17] __attribute__((aligned(4))) = "dz_dl_boko128_16";

NJS_TEXNAME dry_lagoon_2p_waterfall_animation_03_texture_names[16] = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_03_texture_names.inc"
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_0(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_01_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_1(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_02_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_2(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_03_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_3(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_04_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_4(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_05_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_5(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_06_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_6(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_07_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_7(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_08_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_8(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_09_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_9(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_10_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_10(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_11_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_11(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_12_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_12(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_13_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_13(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_14_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_14(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_15_name) },
    { dry_lagoon_2p_waterfall_animation_03_texture_names_fields_15(dry_lagoon_2p_waterfall_animation_dz_dl_boko128_16_name) },
};

NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_03 = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_texture_list_03.inc"
    dry_lagoon_2p_waterfall_animation_texture_list_03_fields_0(dry_lagoon_2p_waterfall_animation_03_texture_names)
};

Sint16 dry_lagoon_2p_waterfall_animation_01_model_polygons[392] = {
ASSET_dry_lagoon_2p_waterfall_animation_01_model_polygons
};

WaterfallVertexStream dry_lagoon_2p_waterfall_animation_01_model_vertices = {
ASSET_dry_lagoon_2p_waterfall_animation_01_model_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_waterfall_animation_01_model = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_01_model.inc"
    dry_lagoon_2p_waterfall_animation_01_model_fields_0((Sint32*)&dry_lagoon_2p_waterfall_animation_01_model_vertices, dry_lagoon_2p_waterfall_animation_01_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_waterfall_animation_object_01 = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_object_01.inc"
    dry_lagoon_2p_waterfall_animation_object_01_fields_0(&dry_lagoon_2p_waterfall_animation_01_model, NULL, NULL)
};

WaterfallUVProgram dry_lagoon_2p_waterfall_animation_waterfall_uvprogram = {
ASSET_dry_lagoon_2p_waterfall_animation_waterfall_uvprogram
};

UVCHANGEINFO dry_lagoon_2p_waterfall_animation_uv_change_info = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_uv_change_info.inc"
    dry_lagoon_2p_waterfall_animation_uv_change_info_fields_0(NULL, (Sint16 *)&dry_lagoon_2p_waterfall_animation_waterfall_uvprogram, NULL, NULL, NULL)
};

extern Sint16 dry_lagoon_2p_waterfall_animation_model_polygons[26];
extern WaterfallSurfaceEdgeStream dry_lagoon_2p_waterfall_animation_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_waterfall_animation_model;
extern Sint16 dry_lagoon_2p_waterfall_animation_02_model_polygons[224];
extern WaterfallSurfaceVertexStream dry_lagoon_2p_waterfall_animation_02_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_waterfall_animation_02_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_waterfall_animation_object_02;

Sint16 dry_lagoon_2p_waterfall_animation_model_polygons[26] = {
ASSET_dry_lagoon_2p_waterfall_animation_model_polygons
};

WaterfallSurfaceEdgeStream dry_lagoon_2p_waterfall_animation_model_vertices = {
ASSET_dry_lagoon_2p_waterfall_animation_model_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_waterfall_animation_model = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_model.inc"
    dry_lagoon_2p_waterfall_animation_model_fields_0((Sint32*)&dry_lagoon_2p_waterfall_animation_model_vertices, dry_lagoon_2p_waterfall_animation_model_polygons)
};

Sint16 dry_lagoon_2p_waterfall_animation_02_model_polygons[224] = {
ASSET_dry_lagoon_2p_waterfall_animation_02_model_polygons
};

WaterfallSurfaceVertexStream dry_lagoon_2p_waterfall_animation_02_model_vertices = {
ASSET_dry_lagoon_2p_waterfall_animation_02_model_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_waterfall_animation_02_model = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_02_model.inc"
    dry_lagoon_2p_waterfall_animation_02_model_fields_0((Sint32*)&dry_lagoon_2p_waterfall_animation_02_model_vertices, dry_lagoon_2p_waterfall_animation_02_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_waterfall_animation_object_02 = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_object_02.inc"
    dry_lagoon_2p_waterfall_animation_object_02_fields_0(&dry_lagoon_2p_waterfall_animation_02_model, NULL, NULL)
};

/* The surface mesh has no object transform tracks. Its vertices move in the
 * separate shape motion. */
NJS_MDATA2 dry_lagoon_2p_waterfall_animation_01_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_01_motion_tracks.inc"
    { dry_lagoon_2p_waterfall_animation_01_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_waterfall_animation_motion_01 = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_motion_01.inc"
    dry_lagoon_2p_waterfall_animation_motion_01_fields_0(dry_lagoon_2p_waterfall_animation_01_motion_tracks)
};

NJS_POINT3 dry_lagoon_2p_waterfall_animation_positions_01[33] = {
ASSET_dry_lagoon_2p_waterfall_animation_positions_01
};

NJS_POINT3 dry_lagoon_2p_waterfall_animation_positions_02[33] = {
ASSET_dry_lagoon_2p_waterfall_animation_positions_02
};

NJS_POINT3 dry_lagoon_2p_waterfall_animation_positions_03[33] = {
ASSET_dry_lagoon_2p_waterfall_animation_positions_03
};

NJS_POINT3 dry_lagoon_2p_waterfall_animation_positions_04[33] = {
ASSET_dry_lagoon_2p_waterfall_animation_positions_04
};

NJS_POINT3 dry_lagoon_2p_waterfall_animation_positions_05[33] = {
ASSET_dry_lagoon_2p_waterfall_animation_positions_05
};

NJS_POINT3 dry_lagoon_2p_waterfall_animation_positions_06[33] = {
ASSET_dry_lagoon_2p_waterfall_animation_positions_06
};

NJS_MKEY_P dry_lagoon_2p_waterfall_animation_shape_keys[6] = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_shape_keys.inc"
    { dry_lagoon_2p_waterfall_animation_shape_keys_fields_0(dry_lagoon_2p_waterfall_animation_positions_01) },
    { dry_lagoon_2p_waterfall_animation_shape_keys_fields_1(dry_lagoon_2p_waterfall_animation_positions_02) },
    { dry_lagoon_2p_waterfall_animation_shape_keys_fields_2(dry_lagoon_2p_waterfall_animation_positions_03) },
    { dry_lagoon_2p_waterfall_animation_shape_keys_fields_3(dry_lagoon_2p_waterfall_animation_positions_04) },
    { dry_lagoon_2p_waterfall_animation_shape_keys_fields_4(dry_lagoon_2p_waterfall_animation_positions_05) },
    { dry_lagoon_2p_waterfall_animation_shape_keys_fields_5(dry_lagoon_2p_waterfall_animation_positions_06) },
};

NJS_MDATA2 dry_lagoon_2p_waterfall_animation_02_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_02_motion_tracks.inc"
    { dry_lagoon_2p_waterfall_animation_02_motion_tracks_fields_0(dry_lagoon_2p_waterfall_animation_shape_keys, NULL) },
};

NJS_MOTION dry_lagoon_2p_waterfall_animation_motion_02 = {
#include "assets/stg46D/dry_lagoon_2p_waterfall_animation_motion_02.inc"
    dry_lagoon_2p_waterfall_animation_motion_02_fields_0(dry_lagoon_2p_waterfall_animation_02_motion_tracks)
};
