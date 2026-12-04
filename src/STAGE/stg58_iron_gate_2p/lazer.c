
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
#include "samt/ninja/njtexture.h"

char TextureNameMiu128Ig001[13] __attribute__((aligned(4))) = "miu128_ig001";

char TextureNameMiu128Ig002[13] __attribute__((aligned(4))) = "miu128_ig002";

char TextureNameMiu128Ig003[13] __attribute__((aligned(4))) = "miu128_ig003";

char TextureNameMiu128Ig004[13] __attribute__((aligned(4))) = "miu128_ig004";

char TextureNameMiu128Ig005[13] __attribute__((aligned(4))) = "miu128_ig005";

char TextureNameMiu128Ig006[13] __attribute__((aligned(4))) = "miu128_ig006";

char TextureNameMiu128Ig007[13] __attribute__((aligned(4))) = "miu128_ig007";

char TextureNameMiu128Ig008[13] __attribute__((aligned(4))) = "miu128_ig008";

char TextureNameMiu128Ig009[13] __attribute__((aligned(4))) = "miu128_ig009";

char TextureNameMiu128Ig010[13] __attribute__((aligned(4))) = "miu128_ig010";

char TextureNameMiu128Ig011[13] __attribute__((aligned(4))) = "miu128_ig011";

char TextureNameMiu128Ig030[13] __attribute__((aligned(4))) = "miu128_ig030";

char TextureNameMiu32Ig001[12] __attribute__((aligned(4))) = "miu32_ig001";

char TextureNameMiu32Ig002[12] __attribute__((aligned(4))) = "miu32_ig002";

char TextureNameMiu32Ig003[12] __attribute__((aligned(4))) = "miu32_ig003";

char TextureNameMiu32Ig010[12] __attribute__((aligned(4))) = "miu32_ig010";

char TextureNameMiu64Ig001[12] __attribute__((aligned(4))) = "miu64_ig001";

char TextureNameMiu64Ig002[12] __attribute__((aligned(4))) = "miu64_ig002";

char TextureNameMiu64Ig003[12] __attribute__((aligned(4))) = "miu64_ig003";

char TextureNameMiu64Ig004[12] __attribute__((aligned(4))) = "miu64_ig004";

char TextureNameMiu64Ig005[12] __attribute__((aligned(4))) = "miu64_ig005";

char TextureNameMiu64Ig006[12] __attribute__((aligned(4))) = "miu64_ig006";

char TextureNameMiu64Ig007[12] __attribute__((aligned(4))) = "miu64_ig007";

char TextureNameMiu64Ig008[12] __attribute__((aligned(4))) = "miu64_ig008";

char TextureNameMiu64Ig009[12] __attribute__((aligned(4))) = "miu64_ig009";

char TextureNameMiu64Ig010[12] __attribute__((aligned(4))) = "miu64_ig010";

char TextureNameMiu64Ig011[12] __attribute__((aligned(4))) = "miu64_ig011";

char TextureNameMiu64Ig012[12] __attribute__((aligned(4))) = "miu64_ig012";

char TextureNameMiu64Ig013[12] __attribute__((aligned(4))) = "miu64_ig013";

char TextureNameMiu64Ig014[12] __attribute__((aligned(4))) = "miu64_ig014";

char TextureNameMiu64Ig015[12] __attribute__((aligned(4))) = "miu64_ig015";

char TextureNameMiu64Ig016[12] __attribute__((aligned(4))) = "miu64_ig016";

char TextureNameMiu64Ig017[12] __attribute__((aligned(4))) = "miu64_ig017";

char TextureNameMiu64Ig018[12] __attribute__((aligned(4))) = "miu64_ig018";

char TextureNameMiu64Ig019[12] __attribute__((aligned(4))) = "miu64_ig019";

char TextureNameMiu64Ig020[12] __attribute__((aligned(4))) = "miu64_ig020";

char TextureNamePr646[7] __attribute__((aligned(4))) = "pr64_6";

NJS_TEXNAME iron_gate_2p_scene_effect_texture_tables_01_texture_names[37] = {
#include "assets/stg58D/iron_gate_2p_scene_effect_texture_tables_01_texture_names.inc"
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_0(TextureNameMiu128Ig001) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_1(TextureNameMiu128Ig002) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_2(TextureNameMiu128Ig003) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_3(TextureNameMiu128Ig004) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_4(TextureNameMiu128Ig005) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_5(TextureNameMiu128Ig006) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_6(TextureNameMiu128Ig007) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_7(TextureNameMiu128Ig008) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_8(TextureNameMiu128Ig009) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_9(TextureNameMiu128Ig010) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_10(TextureNameMiu128Ig011) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_11(TextureNameMiu128Ig030) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_12(TextureNameMiu32Ig001) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_13(TextureNameMiu32Ig002) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_14(TextureNameMiu32Ig003) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_15(TextureNameMiu32Ig010) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_16(TextureNameMiu64Ig001) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_17(TextureNameMiu64Ig002) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_18(TextureNameMiu64Ig003) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_19(TextureNameMiu64Ig004) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_20(TextureNameMiu64Ig005) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_21(TextureNameMiu64Ig006) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_22(TextureNameMiu64Ig007) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_23(TextureNameMiu64Ig008) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_24(TextureNameMiu64Ig009) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_25(TextureNameMiu64Ig010) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_26(TextureNameMiu64Ig011) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_27(TextureNameMiu64Ig012) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_28(TextureNameMiu64Ig013) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_29(TextureNameMiu64Ig014) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_30(TextureNameMiu64Ig015) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_31(TextureNameMiu64Ig016) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_32(TextureNameMiu64Ig017) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_33(TextureNameMiu64Ig018) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_34(TextureNameMiu64Ig019) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_35(TextureNameMiu64Ig020) },
    { iron_gate_2p_scene_effect_texture_tables_01_texture_names_fields_36(TextureNamePr646) },
};

NJS_TEXLIST iron_gate_2p_scene_effect_texture_tables_texture_list_01 = {
#include "assets/stg58D/iron_gate_2p_scene_effect_texture_tables_texture_list_01.inc"
    iron_gate_2p_scene_effect_texture_tables_texture_list_01_fields_0(iron_gate_2p_scene_effect_texture_tables_01_texture_names)
};

char TextureNameMiu256Ig2p[12] __attribute__((aligned(4))) = "miu256_ig2p";

char TextureNameMiu32Sh001[12] __attribute__((aligned(4))) = "miu32_sh001";

char TextureNameMiu64Sh001[12] __attribute__((aligned(4))) = "miu64_sh001";

char TextureNamePr12811[9] __attribute__((aligned(4))) = "pr128_11";

char TextureNamePr12812[9] __attribute__((aligned(4))) = "pr128_12";

char TextureNamePr12814[9] __attribute__((aligned(4))) = "pr128_14";

char TextureNamePr12815[9] __attribute__((aligned(4))) = "pr128_15";

char TextureNamePr12816[9] __attribute__((aligned(4))) = "pr128_16";

char TextureNamePr12817[9] __attribute__((aligned(4))) = "pr128_17";

char TextureNamePr12818[9] __attribute__((aligned(4))) = "pr128_18";

char TextureNamePr1282[8] __attribute__((aligned(4))) = "pr128_2";

char TextureNamePr12826[9] __attribute__((aligned(4))) = "pr128_26";

char TextureNamePr12827[9] __attribute__((aligned(4))) = "pr128_27";

char TextureNamePr1283[8] __attribute__((aligned(4))) = "pr128_3";

char TextureNamePr12832[9] __attribute__((aligned(4))) = "pr128_32";

char TextureNamePr12833[9] __attribute__((aligned(4))) = "pr128_33";

char TextureNamePr12838[9] __attribute__((aligned(4))) = "pr128_38";

char TextureNamePr1284[8] __attribute__((aligned(4))) = "pr128_4";

char TextureNamePr1285[8] __attribute__((aligned(4))) = "pr128_5";

char TextureNamePr1286[8] __attribute__((aligned(4))) = "pr128_6";

char TextureNamePr1287[8] __attribute__((aligned(4))) = "pr128_7";

char TextureNamePr1288[8] __attribute__((aligned(4))) = "pr128_8";

char TextureNamePr1289[8] __attribute__((aligned(4))) = "pr128_9";

char TextureNamePr2561[8] __attribute__((aligned(4))) = "pr256_1";

char TextureNamePr2562[8] __attribute__((aligned(4))) = "pr256_2";

char TextureNamePr2563[8] __attribute__((aligned(4))) = "pr256_3";

char TextureNamePr2564[8] __attribute__((aligned(4))) = "pr256_4";

char TextureNamePr2565[8] __attribute__((aligned(4))) = "pr256_5";

char TextureNamePr2566[8] __attribute__((aligned(4))) = "pr256_6";

char TextureNamePr2567[8] __attribute__((aligned(4))) = "pr256_7";

char TextureNamePr321[7] __attribute__((aligned(4))) = "pr32_1";

char TextureNamePr641[7] __attribute__((aligned(4))) = "pr64_1";

char TextureNamePr6411[8] __attribute__((aligned(4))) = "pr64_11";

char TextureNamePr642[7] __attribute__((aligned(4))) = "pr64_2";

char TextureNamePr643[7] __attribute__((aligned(4))) = "pr64_3";

char TextureNamePr645[7] __attribute__((aligned(4))) = "pr64_5";

char TextureNamePr647[7] __attribute__((aligned(4))) = "pr64_7";

char TextureNamePr648[7] __attribute__((aligned(4))) = "pr64_8";

char TextureNamePrKage32[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME iron_gate_2p_scene_effect_texture_tables_02_texture_names[75] = {
#include "assets/stg58D/iron_gate_2p_scene_effect_texture_tables_02_texture_names.inc"
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_0(TextureNameMiu128Ig001) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_1(TextureNameMiu128Ig002) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_2(TextureNameMiu128Ig003) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_3(TextureNameMiu128Ig004) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_4(TextureNameMiu128Ig005) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_5(TextureNameMiu128Ig006) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_6(TextureNameMiu128Ig007) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_7(TextureNameMiu128Ig008) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_8(TextureNameMiu128Ig009) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_9(TextureNameMiu128Ig010) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_10(TextureNameMiu128Ig011) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_11(TextureNameMiu128Ig030) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_12(TextureNameMiu256Ig2p) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_13(TextureNameMiu32Ig001) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_14(TextureNameMiu32Ig002) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_15(TextureNameMiu32Ig003) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_16(TextureNameMiu32Ig010) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_17(TextureNameMiu32Sh001) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_18(TextureNameMiu64Ig001) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_19(TextureNameMiu64Ig002) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_20(TextureNameMiu64Ig003) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_21(TextureNameMiu64Ig004) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_22(TextureNameMiu64Ig005) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_23(TextureNameMiu64Ig006) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_24(TextureNameMiu64Ig007) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_25(TextureNameMiu64Ig008) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_26(TextureNameMiu64Ig009) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_27(TextureNameMiu64Ig010) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_28(TextureNameMiu64Ig011) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_29(TextureNameMiu64Ig012) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_30(TextureNameMiu64Ig013) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_31(TextureNameMiu64Ig014) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_32(TextureNameMiu64Ig015) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_33(TextureNameMiu64Ig016) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_34(TextureNameMiu64Ig017) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_35(TextureNameMiu64Ig018) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_36(TextureNameMiu64Ig019) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_37(TextureNameMiu64Ig020) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_38(TextureNameMiu64Sh001) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_39(TextureNamePr12811) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_40(TextureNamePr12812) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_41(TextureNamePr12814) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_42(TextureNamePr12815) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_43(TextureNamePr12816) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_44(TextureNamePr12817) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_45(TextureNamePr12818) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_46(TextureNamePr1282) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_47(TextureNamePr12826) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_48(TextureNamePr12827) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_49(TextureNamePr1283) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_50(TextureNamePr12832) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_51(TextureNamePr12833) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_52(TextureNamePr12838) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_53(TextureNamePr1284) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_54(TextureNamePr1285) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_55(TextureNamePr1286) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_56(TextureNamePr1287) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_57(TextureNamePr1288) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_58(TextureNamePr1289) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_59(TextureNamePr2561) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_60(TextureNamePr2562) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_61(TextureNamePr2563) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_62(TextureNamePr2564) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_63(TextureNamePr2565) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_64(TextureNamePr2566) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_65(TextureNamePr2567) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_66(TextureNamePr321) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_67(TextureNamePr641) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_68(TextureNamePr6411) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_69(TextureNamePr642) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_70(TextureNamePr643) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_71(TextureNamePr645) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_72(TextureNamePr647) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_73(TextureNamePr648) },
    { iron_gate_2p_scene_effect_texture_tables_02_texture_names_fields_74(TextureNamePrKage32) },
};

NJS_TEXLIST iron_gate_2p_scene_effect_texture_tables_texture_list_02 = {
#include "assets/stg58D/iron_gate_2p_scene_effect_texture_tables_texture_list_02.inc"
    iron_gate_2p_scene_effect_texture_tables_texture_list_02_fields_0(iron_gate_2p_scene_effect_texture_tables_02_texture_names)
};

#include "assets/stg58D/stage_sound_effect_ba.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>

const SE_TBL iron_gate_2p_stage_sound_effect_bank_se_tbl_values[15] = {
ASSET_iron_gate_2p_stage_sound_effect_bank_se_tbl_values
};

const SE_ENTRY iron_gate_2p_stage_sound_effect_bank_se_entry = {
#include "assets/stg58D/iron_gate_2p_stage_sound_effect_bank_se_entry.inc"
    iron_gate_2p_stage_sound_effect_bank_se_entry_fields_0((SE_TBL *)iron_gate_2p_stage_sound_effect_bank_se_tbl_values)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"

size_assert(TEX_PVMTABLE, 8);
size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST BubbleGCRippleTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST iron_gate_2p_pressure_switch_model_texture_list;
extern NJS_TEXLIST iron_gate_2p_dash_pad_base_texture_list;
extern NJS_TEXLIST iron_gate_2p_dash_pad_animated_texture_list;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST IronGate2pModelAnimationAnimatedTextures;
extern NJS_TEXLIST IronGate2pModelAnimationStaticTextures;
extern NJS_TEXLIST shared_ef_tsuchi_texture_list_bank;
extern NJS_TEXLIST iron_gate_2p_model_texture_list;
extern NJS_TEXLIST iron_gate_2p_scene_effect_texture_tables_texture_list_01;
extern NJS_TEXLIST iron_gate_2p_scene_effect_texture_tables_texture_list_02;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;

extern NJS_TEXLIST *iron_gate_2p_scene_texture_list_table[];
extern NJS_TEXLIST *stg58_iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_01[];
extern NJS_TEXLIST *stg58_iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_02[];
extern NJS_TEXLIST *stg58_iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_03[];
extern NJS_TEXLIST *iron_gate_2p_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_rotating_platform_parameters_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_ginja_sikake_01_15_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *springPlayerPlatformTextureGroups[];
extern NJS_TEXLIST *iron_gate_2p_chao_pipe_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_sikake_17_geometry_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_sikake_18_19_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_sikake_20_21_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_sdk_scene_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_stage_texture_and_set_catalog_texture_list_values_pointer_06[];
extern NJS_TEXLIST *iron_gate_2p_skull_motion_collision_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_stage_texture_and_set_catalog_texture_list_values_pointer_05[];
extern NJS_TEXLIST *iron_gate_2p_sikake_12_13_16_models_texture_list_table[];
extern NJS_TEXLIST *irongate_2p_emerald_scene_names_texture_list_pointers[];
extern NJS_TEXLIST *iron_gate_2p_stage_texture_and_set_catalog_texture_list_values_pointer_04[];
extern NJS_TEXLIST *iron_gate_2p_sikake_stage_model_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_sikake_stage_chunk_model_texture_list_table_03[];
extern NJS_TEXLIST *iron_gate_2p_sikake_stage_chunk_model_texture_list_table_01[];
extern NJS_TEXLIST *iron_gate_2p_omochao_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_container_debris_and_model_cache_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_chao_key_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_sikake_stage_chunk_model_texture_list_table_02[];
extern NJS_TEXLIST *IronGate2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *iron_gate_2p_ginja_scene_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_vertex_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_retracting_panel_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_goal_fence_settings_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_miu_additional_scene_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_textured_chunk_props_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_miu_secondary_scenery_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_lift_and_camera_settings_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_device_debris_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_miu_scenery_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_miu_scene_collision_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_miu_chunk_scene_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_ginja_prop_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_mecha_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_ginja_basic_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_ginja_object_models_texture_list_table[];
extern NJS_TEXLIST *iron_gate_2p_miu_scene_land_and_models_texture_list_table[];

NJS_TEXLIST *iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_01[17] = {
    &spring_TexList, &RingChunkTextureList, &iron_gate_2p_pressure_switch_model_texture_list, &iron_gate_2p_dash_pad_base_texture_list,
    &iron_gate_2p_dash_pad_animated_texture_list, &savepoint_body_texture_list, &IronGate2pModelAnimationAnimatedTextures, &IronGate2pModelAnimationStaticTextures,
    &shared_ef_tsuchi_texture_list_bank, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures,
    &BubbleGCRippleTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &iron_gate_2p_model_texture_list, NULL,
};

NJS_TEXLIST **iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02[48] = {
    iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_01, iron_gate_2p_scene_texture_list_table, stg58_iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_01, stg58_iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_02,
    stg58_iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_03, iron_gate_2p_bunchin_models_texture_list_table, iron_gate_2p_rotating_platform_parameters_texture_list_table, iron_gate_2p_ginja_sikake_01_15_models_texture_list_table,
    iron_gate_2p_placement_target_models_texture_list_table, springPlayerPlatformTextureGroups, iron_gate_2p_chao_pipe_models_texture_list_table, iron_gate_2p_sikake_17_geometry_texture_list_table,
    iron_gate_2p_sikake_18_19_models_texture_list_table, iron_gate_2p_sikake_20_21_models_texture_list_table, iron_gate_2p_sdk_scene_texture_list_table, iron_gate_2p_stage_texture_and_set_catalog_texture_list_values_pointer_06,
    iron_gate_2p_skull_motion_collision_texture_list_table, iron_gate_2p_stage_texture_and_set_catalog_texture_list_values_pointer_05, iron_gate_2p_sikake_12_13_16_models_texture_list_table, irongate_2p_emerald_scene_names_texture_list_pointers,
    iron_gate_2p_stage_texture_and_set_catalog_texture_list_values_pointer_04, iron_gate_2p_sikake_stage_model_texture_list_table, iron_gate_2p_sikake_stage_chunk_model_texture_list_table_03, iron_gate_2p_sikake_stage_chunk_model_texture_list_table_01,
    iron_gate_2p_omochao_models_texture_list_table, iron_gate_2p_container_debris_and_model_cache_texture_list_table, iron_gate_2p_chao_key_runtime_controls_texture_list_table, iron_gate_2p_sikake_stage_chunk_model_texture_list_table_02,
    IronGate2pParticleEmitterTextureListPointers, iron_gate_2p_ginja_scene_texture_list_table, iron_gate_2p_vertex_models_texture_list_table, iron_gate_2p_retracting_panel_texture_list_table,
    iron_gate_2p_goal_fence_settings_texture_list_table, iron_gate_2p_miu_additional_scene_texture_list_table, iron_gate_2p_textured_chunk_props_texture_list_table, iron_gate_2p_miu_secondary_scenery_models_texture_list_table,
    iron_gate_2p_lift_and_camera_settings_texture_list_table, iron_gate_2p_device_debris_texture_list_table, iron_gate_2p_miu_scenery_texture_list_table, iron_gate_2p_miu_scene_collision_texture_list_table,
    iron_gate_2p_miu_chunk_scene_texture_list_table, iron_gate_2p_device_debris_texture_list_table, iron_gate_2p_ginja_prop_models_texture_list_table, iron_gate_2p_mecha_models_texture_list_table,
    iron_gate_2p_ginja_basic_models_texture_list_table, iron_gate_2p_ginja_object_models_texture_list_table, iron_gate_2p_miu_scene_land_and_models_texture_list_table, NULL,
};

#define STAGE_RESOURCE_NAME(symbol, name) char symbol[sizeof(name)] __attribute__((aligned(4))) = name

STAGE_RESOURCE_NAME(stg58_objtex_stg11_name, "objtex_stg11");
STAGE_RESOURCE_NAME(stg58_objtex_stg58_name, "objtex_stg58");
STAGE_RESOURCE_NAME(stg58_efftex_common_name, "efftex_common");
STAGE_RESOURCE_NAME(stg58_objtex_common_name, "objtex_common");

TEX_PVMTABLE iron_gate_2p_stage_texture_and_set_catalog_texture_archives[5] = {
    { stg58_objtex_stg11_name, &iron_gate_2p_scene_effect_texture_tables_texture_list_01 },
    { stg58_objtex_stg58_name, &iron_gate_2p_scene_effect_texture_tables_texture_list_02 },
    { stg58_efftex_common_name, &EfftexCommonTextures },
    { stg58_objtex_common_name, &ObjtexCommonTextures },
    { NULL, NULL },
};

STAGE_RESOURCE_NAME(stg58_ring_name, "RING   ");
STAGE_RESOURCE_NAME(stg58_spra_name, "SPRA   ");
STAGE_RESOURCE_NAME(stg58_sprb_name, "SPRB   ");
STAGE_RESOURCE_NAME(stg58_kasoku_name, "KASOKU ");
STAGE_RESOURCE_NAME(stg58_savepoint_name, "SAVEPOINT");
STAGE_RESOURCE_NAME(stg58_switch_name, "SWITCH   ");
STAGE_RESOURCE_NAME(stg58_itembox_name, "ITEMBOX   ");
STAGE_RESOURCE_NAME(stg58_itemboxair_name, "ITEMBOXAIR   ");
STAGE_RESOURCE_NAME(stg58_ironball2_name, "IRONBALL2");
STAGE_RESOURCE_NAME(stg58_bigjump_name, "BIGJUMP   ");
STAGE_RESOURCE_NAME(stg58_rocket_name, "ROCKET   ");
STAGE_RESOURCE_NAME(stg58_modmod_name, "MODMOD ");
STAGE_RESOURCE_NAME(stg58_itemboxballoon_name, "ITEMBOXBALLOON");
STAGE_RESOURCE_NAME(stg58_goalring_name, "GOALRING");
STAGE_RESOURCE_NAME(stg58_emerald_name, "EMERALD");
STAGE_RESOURCE_NAME(stg58_bunchin_name, "BUNCHIN");
STAGE_RESOURCE_NAME(stg58_ring_linear_name, "RING_LINEAR");
STAGE_RESOURCE_NAME(stg58_ring_circle_name, "RING_CIRCLE");
STAGE_RESOURCE_NAME(stg58_3_spring_name, "3SPRING");
STAGE_RESOURCE_NAME(stg58_dynamite_name, "DYNAMITE");
STAGE_RESOURCE_NAME(stg58_udreel_name, "UDREEL");
STAGE_RESOURCE_NAME(stg58_chaopipe_name, "CHAOPIPE");
STAGE_RESOURCE_NAME(stg58_ori_name, "ORI");
STAGE_RESOURCE_NAME(stg58_contwood_name, "CONTWOOD");
STAGE_RESOURCE_NAME(stg58_contiron_name, "CONTIRON");
STAGE_RESOURCE_NAME(stg58_levupdai_name, "LEVUPDAI");
STAGE_RESOURCE_NAME(stg58_rocketmisssile_name, "ROCKETMISSSILE");
STAGE_RESOURCE_NAME(stg58_skull_name, "SKULL");
STAGE_RESOURCE_NAME(stg58_schbox_name, "SCHBOX");
STAGE_RESOURCE_NAME(stg58_hintbox_name, "HINTBOX");
STAGE_RESOURCE_NAME(stg58_knudai_name, "KNUDAI");
STAGE_RESOURCE_NAME(stg58_sss_name, "SSS");
STAGE_RESOURCE_NAME(stg58_e_emi_name, "E EMI");
STAGE_RESOURCE_NAME(stg58_e_gold_name, "E GOLD");
STAGE_RESOURCE_NAME(stg58_e_kyoko_name, "E KYOKO");
STAGE_RESOURCE_NAME(stg58_kskull_name, "KSKULL");
STAGE_RESOURCE_NAME(stg58_bubble_name, "BUBBLE");
STAGE_RESOURCE_NAME(stg58_bubbles_name, "BUBBLES");
STAGE_RESOURCE_NAME(stg58_minimal_name, "MINIMAL");
STAGE_RESOURCE_NAME(stg58_wsmmls_name, "WSMMLS");
STAGE_RESOURCE_NAME(stg58_kdasiba_name, "KDASIBA");
STAGE_RESOURCE_NAME(stg58_kdwarphole_name, "KDWARPHOLE");
STAGE_RESOURCE_NAME(stg58_kddoor_name, "KDDOOR");
STAGE_RESOURCE_NAME(stg58_kditembox_name, "KDITEMBOX");
STAGE_RESOURCE_NAME(stg58_msger_name, "MSGER");
STAGE_RESOURCE_NAME(stg58_contchao_name, "CONTCHAO");
STAGE_RESOURCE_NAME(stg58_kddrngl_name, "KDDRNGL");
STAGE_RESOURCE_NAME(stg58_kddrngc_name, "KDDRNGC");
STAGE_RESOURCE_NAME(stg58_kdspring_name, "KDSPRING");
STAGE_RESOURCE_NAME(stg58_kdspringb_name, "KDSPRINGB");
STAGE_RESOURCE_NAME(stg58_effobj0_name, "EFFOBJ0");
STAGE_RESOURCE_NAME(stg58_sphere_name, "SPHERE");
STAGE_RESOURCE_NAME(stg58_ccyl_name, "CCYL");
STAGE_RESOURCE_NAME(stg58_ccube_name, "CCUBE");
STAGE_RESOURCE_NAME(stg58_cwall_name, "CWALL");
STAGE_RESOURCE_NAME(stg58_ccircle_name, "CCIRCLE");
STAGE_RESOURCE_NAME(stg58_elv_name, "ELV");
STAGE_RESOURCE_NAME(stg58_sheltv_name, "SHELTV");
STAGE_RESOURCE_NAME(stg58_shelth_name, "SHELTH");
STAGE_RESOURCE_NAME(stg58_fencel_name, "FENCEL");
STAGE_RESOURCE_NAME(stg58_fences_name, "FENCES");
STAGE_RESOURCE_NAME(stg58_bridge_name, "BRIDGE");
STAGE_RESOURCE_NAME(stg58_siren_name, "SIREN");
STAGE_RESOURCE_NAME(stg58_fluo_name, "FLUO");
STAGE_RESOURCE_NAME(stg58_cam_name, "CAM");
STAGE_RESOURCE_NAME(stg58_mlift_name, "MLIFT");
STAGE_RESOURCE_NAME(stg58_tank_name, "TANK");
STAGE_RESOURCE_NAME(stg58_mecha_name, "MECHA");
STAGE_RESOURCE_NAME(stg58_signa_name, "SIGNA");
STAGE_RESOURCE_NAME(stg58_bombe_name, "BOMBE");
STAGE_RESOURCE_NAME(stg58_rmissile_name, "RMISSILE");
STAGE_RESOURCE_NAME(stg58_e_kumi_name, "E KUMI");
STAGE_RESOURCE_NAME(stg58_e_ai_name, "E AI");
STAGE_RESOURCE_NAME(stg58_lshelth_name, "LSHELTH");
STAGE_RESOURCE_NAME(stg58_lsheltv_name, "LSHELTV");
STAGE_RESOURCE_NAME(stg58_sgoal_name, "SGOAL");
STAGE_RESOURCE_NAME(stg58_e_kumi_f_name, "E KUMI_F");
STAGE_RESOURCE_NAME(stg58_e_ai_f_name, "E AI_F");
STAGE_RESOURCE_NAME(stg58_e_emi_f_name, "E EMI_F");
STAGE_RESOURCE_NAME(stg58_e_kyoko_f_name, "E KYOKO_F");
STAGE_RESOURCE_NAME(stg58_e_kumi_n_name, "E KUMI_N");
STAGE_RESOURCE_NAME(stg58_e_ai_n_name, "E AI_N");
STAGE_RESOURCE_NAME(stg58_e_emi_n_name, "E EMI_N");
STAGE_RESOURCE_NAME(stg58_e_kyoko_n_name, "E KYOKO_N");
STAGE_RESOURCE_NAME(stg58_stoplockon_name, "STOPLOCKON");
STAGE_RESOURCE_NAME(stg58_light_sw_name, "LIGHT SW");
STAGE_RESOURCE_NAME(stg58_big_the_cat_name, "BIG THE CAT");
STAGE_RESOURCE_NAME(stg58_linklink_name, "LINKLINK");
STAGE_RESOURCE_NAME(stg58_e_path_name, "E PATH");
STAGE_RESOURCE_NAME(stg58_se_name, "SE");
STAGE_RESOURCE_NAME(stg58_missile_name, "MISSILE");
STAGE_RESOURCE_NAME(stg58_panel_name, "PANEL");
STAGE_RESOURCE_NAME(stg58_lazer_name, "LAZER");

#undef STAGE_RESOURCE_NAME

extern void Ring(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void DashPadUpdate(task *);
extern void ObjectSavePoint(task *);
extern void ObjectSwitch(task *);
extern void GroundMonitorUpdate(task *);
extern void ItemMonitorUpdate(task *);
extern void RotatingPlatformInitialize(task *);
extern void MobileLandActorUpdate(task *);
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
extern void ObjectSkull(task *);
extern void HintMonitorInitialize(task *);
extern void HintBoxInitialize(task *);
extern void InteractionGCCreate(task *);
extern void BouncingSwitchWeightInit(task *);
extern void ObjectEEmi(task *);
extern void EnemyGold(task *);
extern void HoverShooterExecute(task *);
extern void ObjectKSkull(task *);
extern void BubbleGCPeriodicEmitterInitialize(task *);
extern void BubbleGCEmitterInitialize(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectKDasiba(task *);
extern void ObjectKdwarphole(task *);
extern void InitializeSolidMotion(task *);
extern void ObjectKDItemBox(task *);
extern void ObjectMessenger(task *);
extern void ObjectChaoContainer(task *);
extern void RingTriggerWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void RangeTaskInitialize(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectElv(task *);
extern void ObjectSheltV(task *);
extern void ObjectSheltH(task *);
extern void StageFenceLargeInit(task *);
extern void StageFenceSmallInit(task *);
extern void ObjectBridge(task *);
extern void ObjectSiren(task *);
extern void ObjectFluo(task *);
extern void CAMTargetInitialize(task *);
extern void ObjectMLift(task *);
extern void DeviceInit(task *);
extern void MechaInit(task *);
extern void CreateSigna(task *);
extern void ObjectBombe(task *);
extern void ObjectMissile(task *);
extern void EnemyKumi(task *);
extern void PatrolShooterExecute(task *);
extern void ObjectLshelth(task *);
extern void ObjectLsheltv(task *);
extern void StageGoalInit(task *);
extern void ObjectStopLockOn(task *);
extern void LightVolumeInit(task *);
extern void StageSequenceTriggerInit(task *);
extern void StageSoundInit(task *);
extern void StagePanelInit(task *);
extern void ObjectLazer(task *);

OBJ_ITEMENTRY iron_gate_2p_stage_texture_and_set_catalog_placement_entries[93] = {
    { 2u, 2u, 16, 0.0f, Ring, stg58_ring_name },
    { 2u, 2u, 0, 0.0f, ObjectSpring, stg58_spra_name },
    { 2u, 2u, 0, 0.0f, ObjectSpringB, stg58_sprb_name },
    { 2u, 2u, 0, 0.0f, DashPadUpdate, stg58_kasoku_name },
    { 14u, 2u, 0, 0.0f, ObjectSavePoint, stg58_savepoint_name },
    { 2u, 2u, 1, 4000000.0f, ObjectSwitch, stg58_switch_name },
    { 2u, 2u, 48, 0.0f, GroundMonitorUpdate, stg58_itembox_name },
    { 2u, 2u, 48, 0.0f, ItemMonitorUpdate, stg58_itemboxair_name },
    { 2u, 2u, 0, 0.0f, RotatingPlatformInitialize, stg58_ironball2_name },
    { 6u, 2u, 0, 0.0f, MobileLandActorUpdate, stg58_bigjump_name },
    { 6u, 2u, 0, 0.0f, ObjectRocketLauncher, stg58_rocket_name },
    { 2u, 2u, 0, 0.0f, ChunkPropInitialize, stg58_modmod_name },
    { 2u, 2u, 48, 0.0f, FloatingRewardUpdate, stg58_itemboxballoon_name },
    { 2u, 2u, 0, 0.0f, GoalRingGCInitialize, stg58_goalring_name },
    { 2u, 2u, 4, 0.0f, ObjectEmerald, stg58_emerald_name },
    { 6u, 2u, 0, 0.0f, BunchinInitialize, stg58_bunchin_name },
    { 2u, 2u, 32, 0.0f, RingPlacementWaveInit, stg58_ring_linear_name },
    { 2u, 2u, 32, 0.0f, RingPlacementCircleInit, stg58_ring_circle_name },
    { 2u, 2u, 0, 0.0f, TripleSpring, stg58_3_spring_name },
    { 2u, 2u, 0, 0.0f, PlacementTargetInit, stg58_dynamite_name },
    { 2u, 2u, 0, 0.0f, ObjectUDReel, stg58_udreel_name },
    { 2u, 2u, 0, 0.0f, ObjectChaoPipe, stg58_chaopipe_name },
    { 2u, 2u, 0, 0.0f, ObjectOri, stg58_ori_name },
    { 2u, 2u, 0, 0.0f, ContainerWood, stg58_contwood_name },
    { 2u, 2u, 0, 0.0f, ContainerIron, stg58_contiron_name },
    { 2u, 2u, 0, 0.0f, ObjectLevelUpItem, stg58_levupdai_name },
    { 6u, 2u, 0, 0.0f, ObjectRocketMissile, stg58_rocketmisssile_name },
    { 2u, 2u, 0, 0.0f, ObjectSkull, stg58_skull_name },
    { 2u, 2u, 0, 0.0f, HintMonitorInitialize, stg58_schbox_name },
    { 2u, 2u, 0, 0.0f, HintBoxInitialize, stg58_hintbox_name },
    { 2u, 2u, 0, 0.0f, InteractionGCCreate, stg58_knudai_name },
    { 3u, 2u, 0, 0.0f, BouncingSwitchWeightInit, stg58_sss_name },
    { 2u, 2u, 4, 0.0f, ObjectEEmi, stg58_e_emi_name },
    { 2u, 2u, 4, 0.0f, EnemyGold, stg58_e_gold_name },
    { 2u, 2u, 4, 0.0f, HoverShooterExecute, stg58_e_kyoko_name },
    { 3u, 2u, 0, 0.0f, ObjectKSkull, stg58_kskull_name },
    { 2u, 2u, 0, 0.0f, BubbleGCPeriodicEmitterInitialize, stg58_bubble_name },
    { 2u, 2u, 0, 0.0f, BubbleGCEmitterInitialize, stg58_bubbles_name },
    { 2u, 2u, 0, 0.0f, StageObjectRangeExec, stg58_minimal_name },
    { 2u, 2u, 0, 0.0f, ObjectWSMMLS, stg58_wsmmls_name },
    { 6u, 2u, 1, 1000000.0f, ObjectKDasiba, stg58_kdasiba_name },
    { 2u, 2u, 4, 0.0f, ObjectKdwarphole, stg58_kdwarphole_name },
    { 6u, 2u, 0, 0.0f, InitializeSolidMotion, stg58_kddoor_name },
    { 2u, 2u, 48, 0.0f, ObjectKDItemBox, stg58_kditembox_name },
    { 3u, 2u, 0, 0.0f, ObjectMessenger, stg58_msger_name },
    { 2u, 2u, 0, 0.0f, ObjectChaoContainer, stg58_contchao_name },
    { 2u, 2u, 32, 0.0f, RingTriggerWaveInit, stg58_kddrngl_name },
    { 2u, 2u, 32, 0.0f, RingTriggerCircleInit, stg58_kddrngc_name },
    { 2u, 2u, 0, 0.0f, ConditionalSpringCreate, stg58_kdspring_name },
    { 2u, 2u, 0, 0.0f, ConditionalSpringBCreate, stg58_kdspringb_name },
    { 2u, 2u, 0, 0.0f, RangeTaskInitialize, stg58_effobj0_name },
    { 2u, 2u, 0, 0.0f, ObjectCollisionSphere, stg58_sphere_name },
    { 2u, 2u, 0, 0.0f, ObjectCollisionCylinder, stg58_ccyl_name },
    { 2u, 2u, 0, 0.0f, ObjectCollisionRectangle, stg58_ccube_name },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWall, stg58_cwall_name },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWallCircle, stg58_ccircle_name },
    { 6u, 2u, 1, 490000.0f, ObjectElv, stg58_elv_name },
    { 2u, 2u, 5, 640000.0f, ObjectSheltV, stg58_sheltv_name },
    { 2u, 2u, 5, 640000.0f, ObjectSheltH, stg58_shelth_name },
    { 2u, 2u, 0, 0.0f, StageFenceLargeInit, stg58_fencel_name },
    { 2u, 2u, 0, 0.0f, StageFenceSmallInit, stg58_fences_name },
    { 6u, 2u, 1, 360000.0f, ObjectBridge, stg58_bridge_name },
    { 2u, 2u, 0, 0.0f, ObjectSiren, stg58_siren_name },
    { 2u, 2u, 0, 0.0f, ObjectFluo, stg58_fluo_name },
    { 2u, 2u, 0, 0.0f, CAMTargetInitialize, stg58_cam_name },
    { 6u, 2u, 0, 0.0f, ObjectMLift, stg58_mlift_name },
    { 2u, 2u, 0, 0.0f, DeviceInit, stg58_tank_name },
    { 2u, 2u, 0, 0.0f, MechaInit, stg58_mecha_name },
    { 2u, 2u, 0, 0.0f, CreateSigna, stg58_signa_name },
    { 2u, 2u, 0, 0.0f, ObjectBombe, stg58_bombe_name },
    { 2u, 2u, 0, 0.0f, ObjectMissile, stg58_rmissile_name },
    { 2u, 2u, 4, 0.0f, EnemyKumi, stg58_e_kumi_name },
    { 2u, 2u, 4, 0.0f, PatrolShooterExecute, stg58_e_ai_name },
    { 2u, 2u, 1, 3240000.0f, ObjectLshelth, stg58_lshelth_name },
    { 2u, 2u, 1, 3240000.0f, ObjectLsheltv, stg58_lsheltv_name },
    { 2u, 2u, 1, 640000.0f, StageGoalInit, stg58_sgoal_name },
    { 2u, 2u, 5, 360000.0f, EnemyKumi, stg58_e_kumi_f_name },
    { 2u, 2u, 5, 360000.0f, PatrolShooterExecute, stg58_e_ai_f_name },
    { 2u, 2u, 5, 360000.0f, ObjectEEmi, stg58_e_emi_f_name },
    { 2u, 2u, 5, 360000.0f, HoverShooterExecute, stg58_e_kyoko_f_name },
    { 2u, 2u, 5, 40000.0f, EnemyKumi, stg58_e_kumi_n_name },
    { 2u, 2u, 5, 40000.0f, PatrolShooterExecute, stg58_e_ai_n_name },
    { 2u, 2u, 5, 40000.0f, ObjectEEmi, stg58_e_emi_n_name },
    { 2u, 2u, 5, 40000.0f, HoverShooterExecute, stg58_e_kyoko_n_name },
    { 2u, 2u, 1, 640000.0f, ObjectStopLockOn, stg58_stoplockon_name },
    { 2u, 2u, 0, 0.0f, LightVolumeInit, stg58_light_sw_name },
    { 2u, 2u, 4, 0.0f, StageObjectRangeExec, stg58_big_the_cat_name },
    { 2u, 2u, 0, 0.0f, StageSequenceTriggerInit, stg58_linklink_name },
    { 2u, 2u, 5, 1000000.0f, StageObjectRangeExec, stg58_e_path_name },
    { 2u, 2u, 0, 0.0f, StageSoundInit, stg58_se_name },
    { 2u, 2u, 0, 0.0f, ObjectMissile, stg58_missile_name },
    { 6u, 2u, 0, 0.0f, StagePanelInit, stg58_panel_name },
    { 2u, 2u, 1, 1440000.0f, ObjectLazer, stg58_lazer_name },
};

OBJ_ITEMTABLE iron_gate_2p_stage_texture_and_set_catalog_placement_catalog = { 93, iron_gate_2p_stage_texture_and_set_catalog_placement_entries };

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/game_state.h>
#include <common/flash_manager_api.h>
#include <common/phase_particle_api.h>
#include <OBJECT/stage_laser_work.h>
#include <stdlib.h>

s32 CheckRangeOut(task *);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);
void CCL_CalcRangeFromWork(colliwk *);
s32 IsPointWithinCameraDistance(const f32 position[3], f32 squaredDistance);

extern NJS_CNK_OBJECT iron_gate_2p_miu_scene_land_and_models_object_01;
extern NJS_CNK_OBJECT iron_gate_2p_miu_scene_land_and_models_object_02;
extern NJS_CNK_OBJECT iron_gate_2p_miu_scene_land_and_models_object_03;
extern NJS_TEXLIST iron_gate_2p_miu_scene_land_and_models_texture_list;
extern Angle iron_gate_2p_miu_scene_land_and_models_angles_02;
extern Angle iron_gate_2p_miu_scene_land_and_models_angles_01;
extern CCL_INFO iron_gate_2p_miu_scene_land_and_models_collision_shapes[];
extern u32 IronGate2pLazerUnsignedWordStorage;
extern void *stg58_lazer_word_storage_01;
extern void *stg58_lazer_word_storage_02;
extern void *stg58_lazer_word_storage_03;

void LazerDestroy(task *);
void LazerExecute(task *);
void LazerDisplay(task *);
void LazerDisplayBeam(task *);

void LazerUpdateGeometry(task *tp)
{
    LaserWork *work;
    taskwk *twp = tp->twp;
    NJS_POINT3 point;

    tp->work.f =
        twp->scl.y *
        njSin((Angle)(sa2GameState.stageFrameCount * (u32)(s32)((65536.0f / 360.0f) * twp->scl.z)));

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njScale(NULL, 1.0f + twp->scl.x, 1.0f, 1.0f);
    njCalcPoint(NULL, &iron_gate_2p_miu_scene_land_and_models_object_01.pos, &LASER(tp)->localFirst);
    njCalcPoint(NULL, &iron_gate_2p_miu_scene_land_and_models_object_02.pos, &LASER(tp)->localSecond);

    njUnitMatrix(NULL);
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateZ(NULL, twp->ang.z);
    work = LASER(tp);
    njCalcPoint(NULL, &work->localFirst, &work->worldFirst);
    work = LASER(tp);
    njCalcPoint(NULL, &work->localSecond, &work->worldSecond);
    njRotateX(NULL, twp->ang.x);
    njGetMatrix(&LASER(tp)->matrix);

    point.z = tp->work.f;
    point.x = 0.0f;
    point.y = 0.0f;
    njCalcPoint(NULL, &point, &LASER(tp)->oscillatedPoint);
    njPopMatrixEx();
}

void ObjectLazer(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(LaserWork));
    if (tp->mwp) {
        ++IronGate2pLazerUnsignedWordStorage;
        tp->disp = LazerDisplay;
        tp->disp_dely = LazerDisplayBeam;
        tp->exec = LazerExecute;
        tp->dest = LazerDestroy;
        twp->mode = IronGate2pLazerUnsignedWordStorage & 1;
        LazerUpdateGeometry(tp);
    }
}

void LazerDestroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

/** Moves the laser's hit volumes with the beam and leaves a flare and smoke at an impact. */
void LazerExecute(task *tp)
{
    taskwk *twp = tp->twp;
    task *child;
    colliwk *collision;

    if (CheckRangeOut(tp))
        return;
    ++twp->wtimer;
    LazerUpdateGeometry(tp);
    child = tp->ctp;
    if (child && (collision = child->twp->cwp, collision->flag & 1) && collision->hit_num == 2) {
        if (!twp->btimer) {
            NJS_POINT3 *hit = &collision->hit_info[0].hit_tp->twp->pos;
            NJS_POINT3 impact = *hit;
            LASER(tp)->impact = impact;
            FlashTaskCreateWithCount(hit->x, hit->y, hit->z, 8.0f, 2, 12.0f);
        }
        twp->btimer = 38;
    } else {
        if (twp->btimer > 5) {
            NJS_VECTOR velocity;
            u8 framePad[8]; // stack padding

            velocity.x = 0.1f * ((1.0f / 32768.0f) * rand() - 0.5f);
            velocity.y = 0.3f + 0.1f * ((1.0f / 32768.0f) * rand() - 0.5f);
            velocity.z = 0.1f * ((1.0f / 32768.0f) * rand() - 0.5f);
            CreateVerticalGravitySmokeParticle(&LASER(tp)->impact, &velocity,
                (f32)((f64)1.2f + 0.5 * ((1.0f / 32768.0f) * rand())), 10.0f);
        }
        if (twp->btimer)
            --twp->btimer;
    }

    if (tp->ctp == NULL) {
        CreateObjectCollisionChildTask(tp, NULL, NULL, iron_gate_2p_miu_scene_land_and_models_collision_shapes, 3, 1);
    }
    child = tp->ctp;
    /* Read the current child and its collision work before updating the hit volumes. */
    if (child && tp->ctp && child->twp->cwp) {
        child->twp->pos = LASER(tp)->oscillatedPoint;
        tp->ctp->twp->ang.y = twp->ang.y;
        tp->ctp->twp->ang.z = twp->ang.z;
        tp->ctp->twp->ang.x = 0;
        tp->ctp->twp->cwp->info[0].center = LASER(tp)->localFirst;
        tp->ctp->twp->cwp->info[1].center = LASER(tp)->localSecond;
        tp->ctp->twp->cwp->info[2].b =
            0.5f * njDistanceP2P(&LASER(tp)->localFirst, &LASER(tp)->localSecond);
        CCL_CalcRangeFromWork(tp->ctp->twp->cwp);
    }
}

void LazerDisplay(task *tp)
{
    u8 framePad[16]; // stack padding
    taskwk *twp = tp->twp;

    njSetTexture(&iron_gate_2p_miu_scene_land_and_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njTranslate(NULL, 0.0f, 0.0f, tp->work.f);
    njPushMatrixEx();
    if (IsPointWithinCameraDistance(LASER(tp)->worldFirstComponents, 90000.0f) != 0) {
        njTranslateEx(&LASER(tp)->localFirst);
        njRotateX(NULL, twp->wtimer * iron_gate_2p_miu_scene_land_and_models_angles_02);
        if (stg58_lazer_word_storage_02 != 0) {
            ds_DrawModelClip(stg58_lazer_word_storage_02);
        } else {
            njCnkDrawDirectModel(iron_gate_2p_miu_scene_land_and_models_object_01.model);
        }
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (IsPointWithinCameraDistance(LASER(tp)->worldSecondComponents, 90000.0f) != 0) {
        njTranslateEx(&LASER(tp)->localSecond);
        njRotateX(NULL, twp->wtimer * iron_gate_2p_miu_scene_land_and_models_angles_02);
        if (stg58_lazer_word_storage_03 != 0) {
            ds_DrawModelClip(stg58_lazer_word_storage_03);
        } else {
            njCnkDrawDirectModel(iron_gate_2p_miu_scene_land_and_models_object_02.model);
        }
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2U);
}

void LazerDisplayBeam(task *tp)
{
    u8 framePad[16]; // stack padding
    taskwk *twp = tp->twp;
    NJS_CNK_OBJECT *beam = &iron_gate_2p_miu_scene_land_and_models_object_03;

    njSetTexture(&iron_gate_2p_miu_scene_land_and_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njTranslate(NULL, 0.0f, 0.0f, tp->work.f);
    njPushMatrixEx();
    if ((twp->mode + (sa2GameState.stageFrameCount & 1)) & 1) {
        njScale(NULL, 1.0f + twp->scl.x, 1.0f, 1.0f);
        njRotateX(NULL, twp->wtimer * iron_gate_2p_miu_scene_land_and_models_angles_01);
        if (stg58_lazer_word_storage_01 != 0) {
            ds_DrawModelClip(stg58_lazer_word_storage_01);
        } else {
            njDisableFog();
            gjSetFog();
            njCnkDrawDirectModel(beam->model);
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2U);
}

u32 IronGate2pLazerUnsignedWordStorage;
void *stg58_lazer_word_storage_03;
void *stg58_lazer_word_storage_02;
void *stg58_lazer_word_storage_01;

#include "assets/stg58D/round_start_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"

size_assert(NJS_MATERIAL, 20);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);

NJS_MATERIAL iron_gate_2p_round_start_collision_and_lights_01_materials[1] = {
ASSET_iron_gate_2p_round_start_collision_and_lights_01_materials
};

Sint16 iron_gate_2p_round_start_collision_and_lights_01_model_face_indices[6] = {
ASSET_lbl_58_data_21FCC
};

NJS_MESHSET_GC24 iron_gate_2p_round_start_collision_and_lights_01_model_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_round_start_collision_and_light_odel_mesh_sets.inc"
iron_gate_2p_round_start_collision_and_light_odel_mesh_sets_fields_0(iron_gate_2p_round_start_collision_and_lights_01_model_face_indices)
};

NJS_POINT3 iron_gate_2p_round_start_collision_and_lights_01_positions[4] = {
ASSET_iron_gate_2p_round_start_collision_and_lights_01_positions
};

NJS_VECTOR iron_gate_2p_round_start_collision_and_lights_01_normals[4] = {
ASSET_iron_gate_2p_round_start_collision_and_lights_01_normals
};

NJS_MODEL iron_gate_2p_round_start_collision_and_lights_01_model = {
#include "assets/stg58D/iron_gate_2p_round_start_collision_and_lights_01_model.inc"
    iron_gate_2p_round_start_collision_and_lights_01_model_fields_0(iron_gate_2p_round_start_collision_and_lights_01_positions, iron_gate_2p_round_start_collision_and_lights_01_normals, (NJS_MESHSET*)&iron_gate_2p_round_start_collision_and_lights_01_model_mesh_sets, iron_gate_2p_round_start_collision_and_lights_01_materials)
};

NJS_OBJECT iron_gate_2p_round_start_collision_and_lights_object_01 = {
#include "assets/stg58D/iron_gate_2p_round_start_collision_and_lights_object_01.inc"
    iron_gate_2p_round_start_collision_and_lights_object_01_fields_0(&iron_gate_2p_round_start_collision_and_lights_01_model, NULL, NULL)
};

NJS_MATERIAL iron_gate_2p_round_start_collision_and_lights_02_materials[1] = {
ASSET_iron_gate_2p_round_start_collision_and_lights_02_materials
};

Sint16 iron_gate_2p_round_start_collision_and_lights_02_model_face_indices[6] = {
ASSET_lbl_58_data_220C4
};

NJS_MESHSET_GC24 iron_gate_2p_round_start_collision_and_lights_02_model_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_round_start_collision_and_ligh_model_mesh_sets.inc"
iron_gate_2p_round_start_collision_and_ligh_model_mesh_sets_fields_0(iron_gate_2p_round_start_collision_and_lights_02_model_face_indices)
};

NJS_POINT3 iron_gate_2p_round_start_collision_and_lights_02_positions[4] = {
ASSET_iron_gate_2p_round_start_collision_and_lights_02_positions
};

NJS_VECTOR iron_gate_2p_round_start_collision_and_lights_02_normals[4] = {
ASSET_iron_gate_2p_round_start_collision_and_lights_02_normals
};

NJS_MODEL iron_gate_2p_round_start_collision_and_lights_02_model = {
#include "assets/stg58D/iron_gate_2p_round_start_collision_and_lights_02_model.inc"
    iron_gate_2p_round_start_collision_and_lights_02_model_fields_0(iron_gate_2p_round_start_collision_and_lights_02_positions, iron_gate_2p_round_start_collision_and_lights_02_normals, (NJS_MESHSET*)&iron_gate_2p_round_start_collision_and_lights_02_model_mesh_sets, iron_gate_2p_round_start_collision_and_lights_02_materials)
};

NJS_OBJECT iron_gate_2p_round_start_collision_and_lights_object_02 = {
#include "assets/stg58D/iron_gate_2p_round_start_collision_and_lights_object_02.inc"
    iron_gate_2p_round_start_collision_and_lights_object_02_fields_0(&iron_gate_2p_round_start_collision_and_lights_02_model, NULL, NULL)
};

NJS_MATERIAL iron_gate_2p_round_start_collision_and_lights_03_materials[1] = {
ASSET_iron_gate_2p_round_start_collision_and_lights_03_materials
};

Sint16 iron_gate_2p_round_start_collision_and_lights_03_model_face_indices[6] = {
ASSET_lbl_58_data_221BC
};

NJS_MESHSET_GC24 iron_gate_2p_round_start_collision_and_lights_03_model_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_round_start_collision_and_lig_model_mesh_sets.inc"
iron_gate_2p_round_start_collision_and_lig_model_mesh_sets_fields_0(iron_gate_2p_round_start_collision_and_lights_03_model_face_indices)
};

NJS_POINT3 iron_gate_2p_round_start_collision_and_lights_03_positions[4] = {
ASSET_iron_gate_2p_round_start_collision_and_lights_03_positions
};

NJS_VECTOR iron_gate_2p_round_start_collision_and_lights_03_normals[4] = {
ASSET_iron_gate_2p_round_start_collision_and_lights_03_normals
};

NJS_MODEL iron_gate_2p_round_start_collision_and_lights_03_model = {
#include "assets/stg58D/iron_gate_2p_round_start_collision_and_lights_03_model.inc"
    iron_gate_2p_round_start_collision_and_lights_03_model_fields_0(iron_gate_2p_round_start_collision_and_lights_03_positions, iron_gate_2p_round_start_collision_and_lights_03_normals, (NJS_MESHSET*)&iron_gate_2p_round_start_collision_and_lights_03_model_mesh_sets, iron_gate_2p_round_start_collision_and_lights_03_materials)
};

NJS_OBJECT iron_gate_2p_round_start_collision_and_lights_object_03 = {
#include "assets/stg58D/iron_gate_2p_round_start_collision_and_lights_object_03.inc"
    iron_gate_2p_round_start_collision_and_lights_object_03_fields_0(&iron_gate_2p_round_start_collision_and_lights_03_model, NULL, NULL)
};

PL_KILLCOLLI iron_gate_2p_round_start_collision_and_lights_pl_killcolli_values[4] = {
    { 0x0003FFFF, &iron_gate_2p_round_start_collision_and_lights_object_01 },
    { 0x0003FFFF, &iron_gate_2p_round_start_collision_and_lights_object_03 },
    { 0x0003FFFF, &iron_gate_2p_round_start_collision_and_lights_object_02 },
    { 0, NULL },
};

LIGHT iron_gate_2p_round_start_collision_and_lights_lighting_values[2] = { { 0.300000012f, 0.100000001f, 1.0f, 1.0f, 0.300000012f, 1.0f, 1.0f, 1.0f }, { 0.300000012f, 0.100000001f, 1.0f, 0.5f, 0.300000012f, 1.0f, 1.0f, 1.0f } };
