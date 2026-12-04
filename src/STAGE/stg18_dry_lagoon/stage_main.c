/** Dry Lagoon stage setup, oasis backdrops, water rendering, and teardown. */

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

#include "assets/stg18D/stage_main.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>

const SE_TBL dry_lagoon_stage_sound_bank_sound_table[11] = {
ASSET_dry_lagoon_stage_sound_bank_sound_table
};
#include <MAIN/ginja_land_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/game_state.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/particle_rectangle_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/emerald_types.h>
#include <include/MAIN/chunk_texture_animation.h>

struct TreasureHintEntry;
#include <MAIN/camera_position_api.h>
extern const camposwk *pCameraLocations[4];
extern OBJ_LANDTABLE dry_lagoon_ginja_scene_assets_land_table;
extern TEX_PVMTABLE dry_lagoon_scene_texture_lists_texture_archive_table[];
extern TEX_PVMTABLE dry_lagoon_stage_setup_data_texture_archive_table[];
extern NJS_TEXLIST **dry_lagoon_scene_texture_lists_2[];
extern NJS_TEXLIST **dry_lagoon_stage_setup_data_texture_lists_2[];
extern OBJ_EDITTABLE *dry_lagoon_stage_setup_data_word_state;
extern OBJ_ITEMTABLE dry_lagoon_stage_object_registry_set_object_table;
extern LIGHT dry_lagoon_stage_setup_data_lights[2];
extern PL_KILLCOLLI dry_lagoon_stage_setup_data_kill_collision_regions[];
extern PATH_TAG *dry_lagoon_lagoon_player_paths_route_table_1[];
extern GC_FOG_DATA dry_lagoon_stage_setup_data_fog_data;
extern struct TreasureHintEntry dry_lagoon_lagoon_player_paths_treasure_hint_entry_records;
extern EmeraldPathDefinition *dry_lagoon_lagoon_player_paths_route_table_2[];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_37;
extern void *dry_lagoon_stage_setup_data_runtime_pointer;
extern task *dry_lagoon_stage_setup_data_task_1;
extern task *dry_lagoon_stage_setup_data_task_2;
extern task *dry_lagoon_stage_setup_data_task_3;
extern char dry_lagoon_bg_clip_text[];
extern char dry_lagoon_stg18_light_bin_filename[];
extern char dry_lagoon_d_lagoon_adx_filename[];
extern char dry_lagoon_t9_rouge_adx_filename[];
extern char dry_lagoon_bg_exec_text[];
extern char dry_lagoon_stg18_fog_bin_filename[];
extern char dry_lagoon_eh0018_label[];
extern char dry_lagoon_mh0018_label[];
extern char dry_lagoon_bh0018_label[];
extern char dry_lagoon_se_ac_dl_mlt_text[];
extern char dry_lagoon_bg2_exec_label[];
extern const SE_TBL dry_lagoon_stage_sound_bank_sound_table[11];
const SE_ENTRY dry_lagoon_stage_main_sound_entry = {
#include "assets/stg18D/dry_lagoon_stage_main_sound_entry.inc"
    dry_lagoon_stage_main_sound_entry_fields_0((SE_TBL *)dry_lagoon_stage_sound_bank_sound_table)
};
extern s32 dry_lagoon_stage_setup_data_signed_words_1;
extern s32 dry_lagoon_stage_setup_data_signed_words_2;
extern u32 dry_lagoon_stage_setup_data_unsigned_words;
extern f32 dry_lagoon_bg_exec_display_sorted_float_four;
void BgClip(task *);
void BgExec(task *);
void BgExec_DisplaySorted(task *);
void BgExec_Destroy(task *);
void Bg2Exec(task *);
void Bg2Exec_DisplaySorted(task *);
void Bg2Exec_Destroy(task *);
void StageMainUpdate(task *);

s32 LoadStageLightFile(const char *);
void PlayerMotionRegister(void);
void PlayerMotionShutdown(void);
void BigSplashLoadTextures(void);
void BigSplashReleaseTextures(void);
void CreateFogManager(void);
void SelectFogManagerData(GC_FOG_DATA *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
struct AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
task *CreateObjectEmerald(NJS_POINT3 *, s8, s8);
task *CreateEmeraldGetSign(s32, s32);
task *ExpandingCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
#include <common/item_growth.h>
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
task *CreatePlayerSurfaceEmitter(s32, task *);
task *MizugomiCreate(s32, s32, task **);
void hunt_set_hints(struct TreasureHintEntry *);
void hunt_clear_hints(void);
void *hunt_load_hint_file(const char *);
void EmeraldSetPaths(EmeraldPathDefinition **, s32);
void EmeraldClearPaths(void);
s32 LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
void FreeStageDialogBanks(void);
void FreeCachedStageMessageFile(void);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
f32 GetCameraRegionWaterHeight(s32);
s32 IsCameraViewBelowWater(f32 waterHeight);
s32 GetCameraRegionFlags(s32);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
void SE_SetVoiceVolume(const void *, s32, s8);
void gjResumeFog(void);
void gjSuspendFog(void);
void DrawLagoonStatusModels(void);
void DrawLagoonStatusOverlay(void);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetRenderControlMask(u32, u32);
void gjSetChunkBlendFlags(s32);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
extern NJS_CNK_MODEL *dry_lagoon_lagoon_frame_tables_chunk_model_table_1[16];
extern NJS_CNK_MODEL *dry_lagoon_lagoon_frame_tables_chunk_model_table_3[16];
extern NJS_CNK_MODEL *dry_lagoon_lagoon_frame_tables_chunk_model_table_4[16];
extern NJS_CNK_MODEL *dry_lagoon_lagoon_frame_tables_chunk_model_table_2[16];
extern ChunkMaterialAnimationGC *dry_lagoon_lagoon_frame_tables_uv_programs_1[16];
extern ChunkMaterialAnimationGC *dry_lagoon_lagoon_frame_tables_uv_programs_3[16];
extern ChunkMaterialAnimationGC *dry_lagoon_lagoon_frame_tables_uv_programs_4[16];
extern ChunkMaterialAnimationGC *dry_lagoon_lagoon_frame_tables_uv_programs_2[16];

void DryLagoonInit(void)
{
    task *t;
    CreateElementalTask(IM_TWK, LEV_0, BgClip, dry_lagoon_bg_clip_text);
    LandInstallGinjaTable(&dry_lagoon_ginja_scene_assets_land_table);
    LoadTextureResourceGroups(dry_lagoon_scene_texture_lists_texture_archive_table, dry_lagoon_scene_texture_lists_2);
    CheckTextureResourceGroupsLoaded(dry_lagoon_scene_texture_lists_texture_archive_table, dry_lagoon_scene_texture_lists_2);
    LoadTextureResourceGroups(dry_lagoon_stage_setup_data_texture_archive_table, dry_lagoon_stage_setup_data_texture_lists_2);
    CheckTextureResourceGroupsLoaded(dry_lagoon_stage_setup_data_texture_archive_table, dry_lagoon_stage_setup_data_texture_lists_2);
    dry_lagoon_stage_setup_data_word_state = set_read_stage(0, 0x800);
    set_start(&dry_lagoon_stage_object_registry_set_object_table, dry_lagoon_stage_setup_data_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &dry_lagoon_stage_setup_data_lights[0]);
    SetLightRecord(1, &dry_lagoon_stage_setup_data_lights[1]);
    SetLightRecord(2, &dry_lagoon_stage_setup_data_lights[0]);
    SetLightRecord(3, &dry_lagoon_stage_setup_data_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(dry_lagoon_stg18_light_bin_filename);
    BGM_SetVolume(0);
    if (!sa2GameState.demoMode)
        StgPlayMusic(dry_lagoon_d_lagoon_adx_filename);
    else
        StgPlayMusic(dry_lagoon_t9_rouge_adx_filename);
    path_create_manager(dry_lagoon_lagoon_player_paths_route_table_1);
    t = CreateElementalTask(IM_TWK, LEV_1, BgExec, dry_lagoon_bg_exec_text);
    if (t) {
        if (!dry_lagoon_stage_setup_data_task_1)
            dry_lagoon_stage_setup_data_task_1 = t;
        t->disp_sort = BgExec_DisplaySorted;
        t->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(dry_lagoon_stage_setup_data_kill_collision_regions);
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
    FogGCDataLoad(dry_lagoon_stg18_fog_bin_filename, &dry_lagoon_stage_setup_data_fog_data);
    njDisableFog();
    gjSetFog();
    CreatePlayerSurfaceEmitter(0, 0);
    if (!dry_lagoon_stage_setup_data_task_3)
        MizugomiCreate(0, 0x4F6, &dry_lagoon_stage_setup_data_task_3);
    hunt_set_hints(&dry_lagoon_lagoon_player_paths_treasure_hint_entry_records);
    dry_lagoon_stage_setup_data_runtime_pointer = hunt_load_hint_file(dry_lagoon_eh0018_label);
    EmeraldSetPaths(dry_lagoon_lagoon_player_paths_route_table_2, 8);
    LoadStageDialogBanks(dry_lagoon_mh0018_label);
    LoadCachedStageMessageFile(dry_lagoon_bh0018_label);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.stageCallbackWords[0] = 0;
    chaos_drive_provider.stageCallbackWords[1] = 0;
    chaos_drive_provider.stageCallbackWords[2] = 0;
    chaos_drive_provider.stageCallbackWords[3] = 0;
    chaos_drive_provider.stageCallbackWords[4] = 0;
    chaos_drive_provider.stageCallbackWords[5] = 0;
    chaos_drive_provider.stageCallbackWords[6] = 0;
    chaos_drive_provider.stageCallbackWords[7] = 0;
    chaos_drive_provider.stageCallbackWords[8] = 0;
    chaos_drive_provider.stageCallbackWords[9] = 0;
    SoundLoadMenuBank(dry_lagoon_se_ac_dl_mlt_text, &dry_lagoon_stage_main_sound_entry);
    sa2GameState.landMaskControlBytes[0] = 1;
}

void DryLagoonExit(void)
{
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    EmeraldClearPaths();
    syFree(dry_lagoon_stage_setup_data_runtime_pointer);
    dry_lagoon_stage_setup_data_runtime_pointer = 0;
    hunt_clear_hints();
    if (dry_lagoon_stage_setup_data_task_3)
        DestroyTask(dry_lagoon_stage_setup_data_task_3);
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.create_growth == ItemGrowthCreateDefault)
        stagePlayerEffectCallbacks.create_growth = 0;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = 0;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback1C == ExpandingCreate)
        stagePlayerEffectCallbacks.callback1C = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.spinning_particle == SpinningParticleCreate)
        stagePlayerEffectCallbacks.spinning_particle = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    if (stagePlayerEffectCallbacks.callback0C == CreateObjectEmerald)
        stagePlayerEffectCallbacks.callback0C = 0;
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign)
        stagePlayerEffectCallbacks.callback10 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(dry_lagoon_scene_texture_lists_texture_archive_table, dry_lagoon_scene_texture_lists_2);
    ReleaseTextureResourceGroups(dry_lagoon_stage_setup_data_texture_archive_table, dry_lagoon_stage_setup_data_texture_lists_2);
    set_end();
    if (dry_lagoon_stage_setup_data_word_state) {
        FreeResourceBuffer(dry_lagoon_stage_setup_data_word_state);
        dry_lagoon_stage_setup_data_word_state = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void CreateLagoonBackground2(task *t)
{
    task *child = CreateElementalTask(IM_TWK, LEV_2, Bg2Exec, dry_lagoon_bg2_exec_label);
    if (child) {
        if (!dry_lagoon_stage_setup_data_task_2)
            dry_lagoon_stage_setup_data_task_2 = child;
        child->disp_sort = Bg2Exec_DisplaySorted;
        child->dest = Bg2Exec_Destroy;
        child->twp->pos.x = -438.0f;
        child->twp->pos.y = 320.0f;
        child->twp->pos.z = 1450.0f;
    }
    t->exec = StageMainUpdate;
}

void StageMainUpdate(task *t)
{
    CreateFogManager();
}
/** Plays ambient sounds according to the camera's height above the water. */
void BgExec(task *t)
{
    float height = GetCameraRegionWaterHeight(0);
    if (pCameraLocations[CurrentCameraNumber]->pos.y > height) {
        if (-90.0f <= playertwp[0]->pos.x && playertwp[0]->pos.x <= 320.0f &&
            860.0f <= playertwp[0]->pos.z && playertwp[0]->pos.z <= 1215.0f) {
            if (sa2GameState.stageFrameCount % 90 == 0 && 0.000030517578125f * rand() < 0.25) {
                SE_Call(10, t, 0, 0);
                SE_SetVoiceVolume(t, -1, (signed char)dry_lagoon_stage_setup_data_signed_words_2);
            }
        } else {
            SE_CallTimed(9, t, 1, 0, 10);
            SE_SetVoiceVolume(t, -1, (signed char)dry_lagoon_stage_setup_data_signed_words_1);
        }
    }
}

void BgExec_DisplaySorted(task *background)
{
    f32 height;
    taskwk *player;
    const camposwk *camera;
    s32 region;
    NJS_POINT3 position;
    height = GetCameraRegionWaterHeight(0);
    camera = pCameraLocations[CurrentCameraNumber];
    if (camera->pos.y <= height || IsCameraViewBelowWater(height)) {
        player = playertwp[0];
        position = player->pos;
        gjResumeFog();
        SelectFogManagerData(&dry_lagoon_stage_setup_data_fog_data);
        if (GetCameraRegionFlags(0) != 2 &&
            !(100.0f < position.x && position.x < 270.0f &&
              900.0f < position.z && position.z < 1220.0f &&
              position.y < 100.0f)) {
            if (dry_lagoon_stage_setup_data_task_3)
                dry_lagoon_stage_setup_data_task_3->twp->mode = 0;
        } else {
            // DEV: original bug - the active-water branch uses the effect task even if its creation failed.
            dry_lagoon_stage_setup_data_task_3->twp->mode = 1;
        }
        DrawLagoonStatusModels();
    } else {
        gjSuspendFog();
        if (dry_lagoon_stage_setup_data_task_3)
            dry_lagoon_stage_setup_data_task_3->twp->mode = 1;
        DrawLagoonStatusOverlay();
    }
    region = sa2GameState.playerStatus.playerFlags[0];
    if (region & 2) {
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x8300);
        njPushMatrixEx();
        njTranslate(0, 200.0f, -72.5f, -70.0f);
        njSetTexture(&dry_lagoon_stage_texture_lists_37);
        AnimateChunkMaterial(dry_lagoon_lagoon_frame_tables_chunk_model_table_1[((sa2GameState.stageFrameCount >> 1) & 15)],
                             dry_lagoon_lagoon_frame_tables_uv_programs_1[((sa2GameState.stageFrameCount >> 1) & 15)],
                             (unsigned)((float)sa2GameState.stageFrameCount * dry_lagoon_bg_exec_display_sorted_float_four));
        DrawChunkModelColorMultiply(dry_lagoon_lagoon_frame_tables_chunk_model_table_1[((sa2GameState.stageFrameCount >> 1) & 15)], dry_lagoon_stage_setup_data_unsigned_words);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        LoadConstantAttr();
        LoadControl3D();
        njEnableFog();
        gjSetFog();
    }
    region = sa2GameState.playerStatus.playerFlags[0];
    if (region & 0x200400) {
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x8300);
        njSetTexture(&dry_lagoon_stage_texture_lists_37);
        njPushMatrixEx();
        njTranslate(0, 200.0f, 0.0f, 1220.0f);
        AnimateChunkMaterial(dry_lagoon_lagoon_frame_tables_chunk_model_table_3[((sa2GameState.stageFrameCount >> 1) & 15)],
                             dry_lagoon_lagoon_frame_tables_uv_programs_3[((sa2GameState.stageFrameCount >> 1) & 15)],
                             (unsigned)((float)sa2GameState.stageFrameCount * dry_lagoon_bg_exec_display_sorted_float_four));
        DrawChunkModelColorMultiply(dry_lagoon_lagoon_frame_tables_chunk_model_table_3[((sa2GameState.stageFrameCount >> 1) & 15)], dry_lagoon_stage_setup_data_unsigned_words);
        AnimateChunkMaterial(dry_lagoon_lagoon_frame_tables_chunk_model_table_4[((sa2GameState.stageFrameCount >> 1) & 15)],
                             dry_lagoon_lagoon_frame_tables_uv_programs_4[((sa2GameState.stageFrameCount >> 1) & 15)],
                             (unsigned)((float)sa2GameState.stageFrameCount * dry_lagoon_bg_exec_display_sorted_float_four));
        DrawChunkModelColorMultiply(dry_lagoon_lagoon_frame_tables_chunk_model_table_4[((sa2GameState.stageFrameCount >> 1) & 15)], dry_lagoon_stage_setup_data_unsigned_words);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        LoadConstantAttr();
        LoadControl3D();
        njEnableFog();
        gjSetFog();
    }
    region = sa2GameState.playerStatus.playerFlags[0];
    if (region & 0x200400) {
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x8300);
        njSetTexture(&dry_lagoon_stage_texture_lists_37);
        njPushMatrixEx();
        njTranslate(0, 200.0f, 0.0f, 1450.0f);
        AnimateChunkMaterial(dry_lagoon_lagoon_frame_tables_chunk_model_table_2[((sa2GameState.stageFrameCount >> 1) & 15)],
                             dry_lagoon_lagoon_frame_tables_uv_programs_2[((sa2GameState.stageFrameCount >> 1) & 15)],
                             (unsigned)((float)sa2GameState.stageFrameCount * dry_lagoon_bg_exec_display_sorted_float_four));
        DrawChunkModelColorMultiply(dry_lagoon_lagoon_frame_tables_chunk_model_table_2[((sa2GameState.stageFrameCount >> 1) & 15)], dry_lagoon_stage_setup_data_unsigned_words);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        LoadConstantAttr();
        LoadControl3D();
        njEnableFog();
        gjSetFog();
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>

extern task *dry_lagoon_stage_setup_data_task_1;

void BgExec_Destroy(task *tp)
{
    if (dry_lagoon_stage_setup_data_task_1 == tp)
        dry_lagoon_stage_setup_data_task_1 = NULL;
}

#include "sa2b_types.h"
#include "samt/sonic/task.h"
/* These original callbacks are empty; existing typed callers discard their return. */

void Bg2Exec(task *context) { }

#include "sa2b_types.h"
#include "MAIN/scene_draw_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_38;
extern NJS_CNK_MODEL dry_lagoon_chunk_model_and_texture_list_chunk_model;

void Bg2Exec_DisplaySorted(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njSetTexture(&dry_lagoon_stage_texture_lists_38);
    njCnkDrawDirectModel(&dry_lagoon_chunk_model_and_texture_list_chunk_model);
    njPopMatrixEx();
}

#include <samt/core.h>
#include <samt/sonic/task.h>

extern task *dry_lagoon_stage_setup_data_task_2;

void SetPlayerCameraRegionFlags(s32 player);

void Bg2Exec_Destroy(task *tp)
{
    if (dry_lagoon_stage_setup_data_task_2 == tp)
        dry_lagoon_stage_setup_data_task_2 = NULL;
}

void BgClip(task *tp)
{
    SetPlayerCameraRegionFlags(0);
}

#include "samt/core.h"
#include "samt/sonic/texture.h"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char dry_lagoon_dz_dl_aquaplant_kuki8_label_2[22] __attribute__((aligned(4))) = "dz_dl_aquaplant_kuki8";

char dry_lagoon_dz_dl_aquaplant_short64_label[24] __attribute__((aligned(4))) = "dz_dl_aquaplant_short64";

char dry_lagoon_dz_dl_aquaplant_short64a_label_2[25] __attribute__((aligned(4))) = "dz_dl_aquaplant_short64a";

char dry_lagoon_dz_dl_butterfly_blue32_label_2[23] __attribute__((aligned(4))) = "dz_dl_butterfly_blue32";

char dry_lagoon_dz_dl_butterfly_white32_label_2[24] __attribute__((aligned(4))) = "dz_dl_butterfly_white32";

char dry_lagoon_dz_dl_butterfly_yellow32_label_2[25] __attribute__((aligned(4))) = "dz_dl_butterfly_yellow32";

char dry_lagoon_dz_dl_fish01_label_2[13] __attribute__((aligned(4))) = "dz_dl_fish01";

char dry_lagoon_dz_dl_fish02_label_2[13] __attribute__((aligned(4))) = "dz_dl_fish02";

char dry_lagoon_dz_dl_fish03_label_2[13] __attribute__((aligned(4))) = "dz_dl_fish03";

char dry_lagoon_dz_dl_kanoe_blueline64_label_3[23] __attribute__((aligned(4))) = "dz_dl_kanoe_blueline64";

char dry_lagoon_dz_dl_kanoe_deck64_label_4[19] __attribute__((aligned(4))) = "dz_dl_kanoe_deck64";

char dry_lagoon_dz_dl_kanoe_rokkaku64_label_2[22] __attribute__((aligned(4))) = "dz_dl_kanoe_rokkaku64";

char dry_lagoon_dz_dl_kanoe_tri128_label_3[19] __attribute__((aligned(4))) = "dz_dl_kanoe_tri128";

char dry_lagoon_dz_dl_palmetto128_label_2[18] __attribute__((aligned(4))) = "dz_dl_palmetto128";

char dry_lagoon_dz_dl_palmettotree128_label_2[22] __attribute__((aligned(4))) = "dz_dl_palmettotree128";

char dry_lagoon_dz_dl_palmetto_leaf128_label_4[23] __attribute__((aligned(4))) = "dz_dl_palmetto_leaf128";

char dry_lagoon_dz_dl_plant_alpha128_label_2[21] __attribute__((aligned(4))) = "dz_dl_plant_alpha128";

char dry_lagoon_dz_dl_plant_happa128_label_2[21] __attribute__((aligned(4))) = "dz_dl_plant_happa128";

char dry_lagoon_dz_dl_plant_maruha64_label_2[21] __attribute__((aligned(4))) = "dz_dl_plant_maruha64";

char dry_lagoon_dz_dl_plant_maruha64a_label[22] __attribute__((aligned(4))) = "dz_dl_plant_maruha64a";

char dry_lagoon_dz_dl_plant_maruha_kuki8_label_2[25] __attribute__((aligned(4))) = "dz_dl_plant_maruha_kuki8";

char dry_lagoon_dz_dl_plant_sitabae64_label_2[22] __attribute__((aligned(4))) = "dz_dl_plant_sitabae64";

char dry_lagoon_dz_dl_plant_sitabae_kuki64_label_2[27] __attribute__((aligned(4))) = "dz_dl_plant_sitabae_kuki64";

char dry_lagoon_dz_dl_tubo_small32_label_2[19] __attribute__((aligned(4))) = "dz_dl_tubo_small32";

char dry_lagoon_dz_swallpaint_text_3[14] __attribute__((aligned(4))) = "dz_swallpaint";

char dry_lagoon_dz_wc_shadow32_label[15] __attribute__((aligned(4))) = "dz_wc_shadow32";

char dry_lagoon_dz_wc_shadow_sq32_label[18] __attribute__((aligned(4))) = "dz_wc_shadow_sq32";

char dry_lagoon_kd_dl_kame1_vq_label_2[15] __attribute__((aligned(4))) = "kd_dl_kame1_VQ";

char dry_lagoon_kd_dl_kame2_vq_label_2[15] __attribute__((aligned(4))) = "kd_dl_kame2_VQ";

char dry_lagoon_kd_dl_sibuki1_vq_label_2[17] __attribute__((aligned(4))) = "kd_dl_sibuki1_VQ";

char dry_lagoon_kd_dl_sibuki2_label_2[14] __attribute__((aligned(4))) = "kd_dl_sibuki2";

char dry_lagoon_miu32_mi001_label_2[12] __attribute__((aligned(4))) = "miu32_mi001";

char dry_lagoon_miu64_sh013_label[12] __attribute__((aligned(4))) = "miu64_sh013";

char dry_lagoon_miu64_sh014_label[12] __attribute__((aligned(4))) = "miu64_sh014";

char dry_lagoon_miu64_sh015_label[12] __attribute__((aligned(4))) = "miu64_sh015";

NJS_TEXNAME dry_lagoon_scene_texture_lists_texture_list_1_names[35] = {
#include "assets/stg18D/dry_lagoon_scene_texture_lists_texture_list_1_names.inc"
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_0(dry_lagoon_dz_dl_aquaplant_kuki8_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_1(dry_lagoon_dz_dl_aquaplant_short64_label) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_2(dry_lagoon_dz_dl_aquaplant_short64a_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_3(dry_lagoon_dz_dl_butterfly_blue32_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_4(dry_lagoon_dz_dl_butterfly_white32_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_5(dry_lagoon_dz_dl_butterfly_yellow32_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_6(dry_lagoon_dz_dl_fish01_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_7(dry_lagoon_dz_dl_fish02_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_8(dry_lagoon_dz_dl_fish03_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_9(dry_lagoon_dz_dl_kanoe_blueline64_label_3) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_10(dry_lagoon_dz_dl_kanoe_deck64_label_4) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_11(dry_lagoon_dz_dl_kanoe_rokkaku64_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_12(dry_lagoon_dz_dl_kanoe_tri128_label_3) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_13(dry_lagoon_dz_dl_palmetto128_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_14(dry_lagoon_dz_dl_palmettotree128_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_15(dry_lagoon_dz_dl_palmetto_leaf128_label_4) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_16(dry_lagoon_dz_dl_plant_alpha128_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_17(dry_lagoon_dz_dl_plant_happa128_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_18(dry_lagoon_dz_dl_plant_maruha64_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_19(dry_lagoon_dz_dl_plant_maruha64a_label) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_20(dry_lagoon_dz_dl_plant_maruha_kuki8_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_21(dry_lagoon_dz_dl_plant_sitabae64_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_22(dry_lagoon_dz_dl_plant_sitabae_kuki64_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_23(dry_lagoon_dz_dl_tubo_small32_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_24(dry_lagoon_dz_swallpaint_text_3) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_25(dry_lagoon_dz_wc_shadow32_label) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_26(dry_lagoon_dz_wc_shadow_sq32_label) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_27(dry_lagoon_kd_dl_kame1_vq_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_28(dry_lagoon_kd_dl_kame2_vq_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_29(dry_lagoon_kd_dl_sibuki1_vq_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_30(dry_lagoon_kd_dl_sibuki2_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_31(dry_lagoon_miu32_mi001_label_2) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_32(dry_lagoon_miu64_sh013_label) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_33(dry_lagoon_miu64_sh014_label) },
    { dry_lagoon_scene_texture_lists_texture_list_1_names_fields_34(dry_lagoon_miu64_sh015_label) },
};

NJS_TEXLIST dry_lagoon_scene_texture_lists_texture_list_1 = {
#include "assets/stg18D/dry_lagoon_scene_texture_lists_texture_list_1.inc"
    dry_lagoon_scene_texture_lists_texture_list_1_fields_0(dry_lagoon_scene_texture_lists_texture_list_1_names)
};

NJS_TEXNAME dry_lagoon_scene_texture_lists_texture_list_2_names[3] = {
#include "assets/stg18D/dry_lagoon_scene_texture_lists_texture_list_2_names.inc"
    { dry_lagoon_scene_texture_lists_texture_list_2_names_fields_0(dry_lagoon_miu64_sh013_label) },
    { dry_lagoon_scene_texture_lists_texture_list_2_names_fields_1(dry_lagoon_miu64_sh014_label) },
    { dry_lagoon_scene_texture_lists_texture_list_2_names_fields_2(dry_lagoon_miu64_sh015_label) },
};

NJS_TEXLIST dry_lagoon_scene_texture_lists_texture_list_2 = {
#include "assets/stg18D/dry_lagoon_scene_texture_lists_texture_list_2.inc"
    dry_lagoon_scene_texture_lists_texture_list_2_fields_0(dry_lagoon_scene_texture_lists_texture_list_2_names)
};

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST dry_lagoon_textured_chunk_display_model_texture_list;
extern NJS_TEXLIST dry_lagoon_dash_pad_base_texture;
extern NJS_TEXLIST dry_lagoon_dash_pad_animated_texture;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST dry_lagoon_ef_tsuchi_texture_list;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST dry_lagoon_g_lens_texture_list;
extern NJS_TEXLIST BubbleGCRippleTextures;
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_1;

NJS_TEXLIST *dry_lagoon_scene_texture_lists_1[19] = {
#include "assets/stg18D/dry_lagoon_scene_texture_lists_1.inc"
    dry_lagoon_scene_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &dry_lagoon_textured_chunk_display_model_texture_list, &dry_lagoon_dash_pad_base_texture, &dry_lagoon_dash_pad_animated_texture, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &dry_lagoon_ef_tsuchi_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &dry_lagoon_g_lens_texture_list, &dry_lagoon_scene_texture_lists_texture_list_2, &BubbleGCRippleTextures, &dry_lagoon_stage_texture_lists_1),
};

extern NJS_TEXLIST *dry_lagoon_scene_resources_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_sikake_09_chunk_models_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_monitor_and_reward_resources_texture_lists_1[];
extern NJS_TEXLIST *dry_lagoon_monitor_and_reward_resources_texture_lists_2[];
extern NJS_TEXLIST *dry_lagoon_bunchin_models_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_rotating_platform_parameters_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_speed_booster_ginja_models_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_ring_target_models_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_spring_platform_clips_and_collision_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_chao_pipe_collision_and_origin_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_render_objects_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_wood_container_model_bindings_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_iron_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *drylagoon_upgrade_item_pickup_effect_texture_list_pointers[];
extern NJS_TEXLIST *dry_lagoon_switch_launcher_runtime_records_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_sikake_25_geometry_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_basic_model_and_motions_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_rotating_pickup_models_texture_lists[];
extern NJS_TEXLIST *drylagoon_hint_box_models_and_collision_texture_list_pointers[];
extern NJS_TEXLIST *shared_interaction_messages_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_kdasiba_models_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_ring_trigger_resources_texture_lists_2[];
extern NJS_TEXLIST *dry_lagoon_door_motion_settings_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_sikake_38_39_models_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_chao_key_models_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_particle_emitter_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_omochao_models_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_ring_trigger_resources_texture_lists_1[];
extern NJS_TEXLIST *dry_lagoon_sdk_scene_assets_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_aquaplant_model_and_motion_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_lagoon_butterfly_assets_texture_lists_1[];
extern NJS_TEXLIST *dry_lagoon_scaled_collision_actor_texture_lists[];
extern NJS_TEXLIST *shared_transport_device_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_lagoon_canoe_assets_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_palmetto_models_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_stage_texture_list_table_2[];
extern NJS_TEXLIST *RunTriggeredAnimationAltTextures[];
extern NJS_TEXLIST *RunTriggeredAnimationTextures[];
extern NJS_TEXLIST *dry_lagoon_lagoon_stone_prop_assets_texture_lists_1[];
extern NJS_TEXLIST *dry_lagoon_lagoon_stone_prop_assets_texture_lists_2[];
extern NJS_TEXLIST *dry_lagoon_lagoon_stone_prop_assets_texture_lists_3[];
extern NJS_TEXLIST *dry_lagoon_lagoon_breakable_assets_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_minitsubo_assets_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_fish_models_and_textures_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_lagoon_butterfly_assets_texture_lists_2[];
extern NJS_TEXLIST *dry_lagoon_chunk_display_collision_and_model_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_stage_texture_list_table_1[];
extern NJS_TEXLIST *dry_lagoon_lagoon_pillar_models_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_lagoon_wall_models_and_settings_texture_lists[];
extern NJS_TEXLIST *DLContTextureLists[];

NJS_TEXLIST **dry_lagoon_scene_texture_lists_2[52] = {
    dry_lagoon_scene_texture_lists_1, dry_lagoon_scene_resources_texture_lists, dry_lagoon_sikake_09_chunk_models_texture_lists, dry_lagoon_monitor_and_reward_resources_texture_lists_1,
    dry_lagoon_monitor_and_reward_resources_texture_lists_2, dry_lagoon_bunchin_models_texture_lists, dry_lagoon_rotating_platform_parameters_texture_lists, dry_lagoon_speed_booster_ginja_models_texture_lists,
    dry_lagoon_ring_target_models_texture_lists, dry_lagoon_spring_platform_clips_and_collision_texture_lists, dry_lagoon_chao_pipe_collision_and_origin_texture_lists, dry_lagoon_render_objects_texture_lists,
    dry_lagoon_wood_container_model_bindings_texture_lists, dry_lagoon_iron_container_runtime_resources_texture_lists, drylagoon_upgrade_item_pickup_effect_texture_list_pointers, dry_lagoon_switch_launcher_runtime_records_texture_lists,
    dry_lagoon_sikake_25_geometry_texture_lists, dry_lagoon_basic_model_and_motions_texture_lists, dry_lagoon_rotating_pickup_models_texture_lists, drylagoon_hint_box_models_and_collision_texture_list_pointers,
    shared_interaction_messages_texture_lists, dry_lagoon_kdasiba_models_texture_lists, dry_lagoon_ring_trigger_resources_texture_lists_2, dry_lagoon_door_motion_settings_texture_lists,
    dry_lagoon_sikake_38_39_models_texture_lists, dry_lagoon_chao_key_models_texture_lists, dry_lagoon_particle_emitter_texture_lists, dry_lagoon_omochao_models_texture_lists,
    dry_lagoon_ring_trigger_resources_texture_lists_1, dry_lagoon_sdk_scene_assets_texture_lists, dry_lagoon_aquaplant_model_and_motion_texture_lists, dry_lagoon_lagoon_butterfly_assets_texture_lists_1,
    dry_lagoon_scaled_collision_actor_texture_lists, shared_transport_device_texture_lists, dry_lagoon_lagoon_canoe_assets_texture_lists, dry_lagoon_palmetto_models_texture_lists,
    dry_lagoon_stage_texture_list_table_2, RunTriggeredAnimationAltTextures, RunTriggeredAnimationTextures, dry_lagoon_lagoon_stone_prop_assets_texture_lists_1,
    dry_lagoon_lagoon_stone_prop_assets_texture_lists_2, dry_lagoon_lagoon_stone_prop_assets_texture_lists_3, dry_lagoon_lagoon_breakable_assets_texture_lists, dry_lagoon_minitsubo_assets_texture_lists,
    dry_lagoon_fish_models_and_textures_texture_lists, dry_lagoon_lagoon_butterfly_assets_texture_lists_2, dry_lagoon_chunk_display_collision_and_model_texture_lists, dry_lagoon_stage_texture_list_table_1,
    dry_lagoon_lagoon_pillar_models_texture_lists, dry_lagoon_lagoon_wall_models_and_settings_texture_lists, DLContTextureLists, NULL,
};

char dry_lagoon_levupdai_tmtex_texture_name[15] __attribute__((aligned(4))) = "levupdai_tmtex";
char dry_lagoon_objtex_stg18_texture_name[13] __attribute__((aligned(4))) = "objtex_stg18";
char dry_lagoon_efftex_common_texture_name[14] __attribute__((aligned(4))) = "efftex_common";
char dry_lagoon_objtex_common_texture_name[14] __attribute__((aligned(4))) = "objtex_common";
char dry_lagoon_stg18_suimenanim_label[17] __attribute__((aligned(4))) = "stg18_suimenanim";

extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST dry_lagoon_lagoon_water_texture_models_texture_list;
extern NJS_TEXLIST dry_lagoon_ginja_scene_assets_texture_list;

TEX_PVMTABLE dry_lagoon_scene_texture_lists_texture_archive_table[7] = {
    { dry_lagoon_levupdai_tmtex_texture_name, &upgrade_item_texture_list_04 },
    { dry_lagoon_objtex_stg18_texture_name, &dry_lagoon_scene_texture_lists_texture_list_1 },
    { dry_lagoon_efftex_common_texture_name, &EfftexCommonTextures },
    { dry_lagoon_objtex_common_texture_name, &ObjtexCommonTextures },
    { dry_lagoon_stg18_suimenanim_label, &dry_lagoon_lagoon_water_texture_models_texture_list },
    { NULL, &dry_lagoon_ginja_scene_assets_texture_list },
    { NULL, NULL },
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char dry_lagoon_ring_text[8];
extern char dry_lagoon_ring_linear_text[12];
extern char dry_lagoon_ring_circle_text[12];
extern char dry_lagoon_spra_text[8];
extern char dry_lagoon_sprb_text[8];
extern char dry_lagoon_3_spring_label[8];

char dry_lagoon_ring_text[8] ATTRIBUTE_ALIGN(4) = "RING   ";

char dry_lagoon_ring_linear_text[12] ATTRIBUTE_ALIGN(4) = "RING_LINEAR";

char dry_lagoon_ring_circle_text[12] ATTRIBUTE_ALIGN(4) = "RING_CIRCLE";

char dry_lagoon_spra_text[8] ATTRIBUTE_ALIGN(4) = "SPRA   ";

char dry_lagoon_sprb_text[8] ATTRIBUTE_ALIGN(4) = "SPRB   ";

char dry_lagoon_3_spring_label[8] ATTRIBUTE_ALIGN(4) = "3SPRING";

#include "samt/core.h"
#include "sa2b_types.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 16);

void Ring(task *);
void RingPlacementWaveInit(task *);
void RingPlacementCircleInit(task *);
void ObjectSpring(task *);
void ObjectSpringB(task *);
void Object3Spring(task *);
void ObjectBigjump(task *);
void ObjectKasoku(task *);
void ObjectSavePoint(task *);
void ObjectSwitch(task *);
void ObjectItembox(task *);
void ItemMonitorUpdate(task *);
void FloatingRewardUpdate(task *);
void ObjectLevelUpItem(task *);
void ObjectGoalring(task *);
void ObjectEmerald(task *);
void ObjectUDReel(task *);
void ObjectOri(task *);
void PlacementTargetInit(task *);
void ContainerWood(task *);
void ContainerIron(task *);
void ObjectRocketLauncher(task *);
void ObjectRocketMissile(task *);
void HintMonitorInitialize(task *);
void HintBoxInitialize(task *);
void ObjectMessenger(task *);
void ObjectSSS(task *);
void ObjectSolidbox(task *);
void StageGCResourceTaskInit(task *);
void ObjectSoapSw(task *);
void ObjectSkull(task *);
void ObjectPSkull(task *);
void ObjectChaoPipe(task *);
void Minimal_Init(task *);
void ObjectWSMMLS(task *);
void ObjectChaoContainer(task *);
void StageVolumeCreate(task *);
void InteractionGCCreate(task *);
void ObjectKDasiba(task *);
void ActivationGCInitialize(task *);
void ObjectKddoor(task *);
void ObjectKditembox(task *);
void RingTriggerWaveInit(task *);
void RingTriggerCircleInit(task *);
void ConditionalSpringCreate(task *);
void ConditionalSpringBCreate(task *);
void ObjectCollisionSphere(task *);
void ObjectCollisionCylinder(task *);
void ObjectCollisionRectangle(task *);
void ObjectCollisionWall(task *);
void ObjectCollisionWallCircle(task *);
void ObjectModmod(task *);
void RangeTaskInitialize(task *);
void ObjectEflensf0(task *);
void BunchinInitialize(task *);
void RotatingPlatformInitialize(task *);
void EnemyGold(task *);
void ObjectEEmi(task *);
void PatrolShooterExecute(task *);
void HoverShooterExecute(task *);
void ObjectKame(task *);
void ObjectWind(task *);
void ObjectSidewind(task *);
void ObjectPlant2(task *);
void ObjectPlant3(task *);
void ObjectPool(task *);
void ObjectWarp(task *);
void ObjectCanoe(task *);
void ObjectPalm(task *);
void ObjectSasa(task *);
void ObjectLeaf(task *);
void ObjectFlower(task *);
void ObjectChin(task *);
void ObjectChin2(task *);
void ObjectChin3(task *);
void ObjectTsubo(task *);
void ObjectMinitsubo(task *);
void ObjectFish(task *);
void ObjectButterfly(task *);
void ObjectLightSwitch(task *);
void ObjectStake(task *);
void ObjectShelf(task *);
void DLContInit(task *);
void EnemyKumi(task *);
void ObjectSGItemBox(task *);
void o_ring_M1(task *);
void OscillatingSpringUpdate(task *);
void RidingOscillatingSpringUpdate(task *);
void RotatingPickupInitializeConfinement(task *);
void ObjectItembox2B(task *);
void GlobalLightVolumeInit(task *);

extern char dry_lagoon_ring_text[8];
extern char dry_lagoon_ring_linear_text[12];
extern char dry_lagoon_ring_circle_text[12];
extern char dry_lagoon_spra_text[8];
extern char dry_lagoon_sprb_text[8];
extern char dry_lagoon_3_spring_label[8];

char dry_lagoon_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char dry_lagoon_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";
char dry_lagoon_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";
char dry_lagoon_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";
char dry_lagoon_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char dry_lagoon_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char dry_lagoon_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char dry_lagoon_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";
char dry_lagoon_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";
char dry_lagoon_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";
char dry_lagoon_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";
char dry_lagoon_ori_text[4] __attribute__((aligned(4))) = "ORI";
char dry_lagoon_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";
char dry_lagoon_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";
char dry_lagoon_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";
char dry_lagoon_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";
char dry_lagoon_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char dry_lagoon_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";
char dry_lagoon_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";
char dry_lagoon_msger_text[6] __attribute__((aligned(4))) = "MSGER";
char dry_lagoon_sss_text[4] __attribute__((aligned(4))) = "SSS";
char dry_lagoon_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";
char dry_lagoon_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";
char dry_lagoon_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";
char dry_lagoon_skull_text[6] __attribute__((aligned(4))) = "SKULL";
char dry_lagoon_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";
char dry_lagoon_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";
char dry_lagoon_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
char dry_lagoon_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";
char dry_lagoon_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";
char dry_lagoon_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";
char dry_lagoon_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";
char dry_lagoon_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";
char dry_lagoon_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char dry_lagoon_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";
char dry_lagoon_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";
char dry_lagoon_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";
char dry_lagoon_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";
char dry_lagoon_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";
char dry_lagoon_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";
char dry_lagoon_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";
char dry_lagoon_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";
char dry_lagoon_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";
char dry_lagoon_cwall_text[6] __attribute__((aligned(4))) = "CWALL";
char dry_lagoon_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";
char dry_lagoon_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";
char dry_lagoon_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";
char dry_lagoon_eflensf0_label[9] __attribute__((aligned(4))) = "EFLENSF0";
char dry_lagoon_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";
char dry_lagoon_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";
char dry_lagoon_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";
char dry_lagoon_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";
char dry_lagoon_e_ai_text[5] __attribute__((aligned(4))) = "E AI";
char dry_lagoon_e_kyoko_text[8] __attribute__((aligned(4))) = "E KYOKO";
char dry_lagoon_kame_text[5] __attribute__((aligned(4))) = "KAME";
char dry_lagoon_wind_text[5] __attribute__((aligned(4))) = "WIND";
char dry_lagoon_sidewind_text[9] __attribute__((aligned(4))) = "SIDEWIND";
char dry_lagoon_plant2_label[7] __attribute__((aligned(4))) = "PLANT2";
char dry_lagoon_plant3_label[7] __attribute__((aligned(4))) = "PLANT3";
char dry_lagoon_pool_text[5] __attribute__((aligned(4))) = "POOL";
char dry_lagoon_warp_text[5] __attribute__((aligned(4))) = "WARP";
char dry_lagoon_canoe_text[6] __attribute__((aligned(4))) = "CANOE";
char dry_lagoon_palm_text[5] __attribute__((aligned(4))) = "PALM";
char dry_lagoon_sasa_text[5] __attribute__((aligned(4))) = "SASA";
char dry_lagoon_leaf_text[5] __attribute__((aligned(4))) = "LEAF";
char dry_lagoon_flower_text[7] __attribute__((aligned(4))) = "FLOWER";
char dry_lagoon_chin_text[5] __attribute__((aligned(4))) = "CHIN";
char dry_lagoon_chin2_label[6] __attribute__((aligned(4))) = "CHIN2";
char dry_lagoon_chin3_label[6] __attribute__((aligned(4))) = "CHIN3";
char dry_lagoon_tsubo_text[6] __attribute__((aligned(4))) = "TSUBO";
char dry_lagoon_minitsubo_text[10] __attribute__((aligned(4))) = "MINITSUBO";
char dry_lagoon_fish_text[5] __attribute__((aligned(4))) = "FISH";
char dry_lagoon_butterfly_text[10] __attribute__((aligned(4))) = "BUTTERFLY";
char dry_lagoon_light_sw_text[9] __attribute__((aligned(4))) = "LIGHT SW";
char dry_lagoon_stake_text[6] __attribute__((aligned(4))) = "STAKE";
char dry_lagoon_shelf_text[6] __attribute__((aligned(4))) = "SHELF";
char dry_lagoon_dlcont_text[7] __attribute__((aligned(4))) = "DLCONT";
char dry_lagoon_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";
char dry_lagoon_sg_itembox_text[11] __attribute__((aligned(4))) = "SG_ITEMBOX";
char dry_lagoon_sg_ring_text[8] __attribute__((aligned(4))) = "SG_RING";
char dry_lagoon_sg_spra_text[8] __attribute__((aligned(4))) = "SG_SPRA";
char dry_lagoon_sg_sprb_text[8] __attribute__((aligned(4))) = "SG_SPRB";
char dry_lagoon_sg_searchbox_text[13] __attribute__((aligned(4))) = "SG_SEARCHBOX";
char dry_lagoon_emerald_f_text[10] __attribute__((aligned(4))) = "EMERALD_F";
char dry_lagoon_itembox2_b_label[11] __attribute__((aligned(4))) = "ITEMBOX2_B";
char dry_lagoon_g_light_sw_text[11] __attribute__((aligned(4))) = "G LIGHT SW";
char dry_lagoon_warp_n_text[7] __attribute__((aligned(4))) = "WARP_N";

OBJ_ITEMENTRY dry_lagoon_stage_object_registry_set_objects[98] = {
    { 2u, 2u, 16, 0.0f, Ring, dry_lagoon_ring_text },
    { 2u, 2u, 32, 0.0f, RingPlacementWaveInit, dry_lagoon_ring_linear_text },
    { 2u, 2u, 32, 0.0f, RingPlacementCircleInit, dry_lagoon_ring_circle_text },
    { 2u, 2u, 0, 0.0f, ObjectSpring, dry_lagoon_spra_text },
    { 2u, 2u, 0, 0.0f, ObjectSpringB, dry_lagoon_sprb_text },
    { 2u, 2u, 0, 0.0f, Object3Spring, dry_lagoon_3_spring_label },
    { 6u, 2u, 0, 0.0f, ObjectBigjump, dry_lagoon_bigjump_text },
    { 2u, 2u, 0, 0.0f, ObjectKasoku, dry_lagoon_kasoku_text },
    { 14u, 2u, 0, 0.0f, ObjectSavePoint, dry_lagoon_savepoint_text },
    { 2u, 2u, 0, 0.0f, ObjectSwitch, dry_lagoon_switch_text },
    { 2u, 2u, 48, 0.0f, ObjectItembox, dry_lagoon_itembox_text },
    { 2u, 2u, 48, 0.0f, ItemMonitorUpdate, dry_lagoon_itemboxair_text },
    { 2u, 2u, 48, 0.0f, FloatingRewardUpdate, dry_lagoon_itemboxballoon_text },
    { 2u, 2u, 0, 0.0f, ObjectLevelUpItem, dry_lagoon_levupdai_text },
    { 2u, 2u, 0, 0.0f, ObjectGoalring, dry_lagoon_goalring_text },
    { 2u, 2u, 132, 0.0f, ObjectEmerald, dry_lagoon_emerald_text },
    { 2u, 2u, 0, 0.0f, ObjectUDReel, dry_lagoon_udreel_text },
    { 2u, 2u, 0, 0.0f, ObjectOri, dry_lagoon_ori_text },
    { 2u, 2u, 0, 0.0f, PlacementTargetInit, dry_lagoon_dynamite_text },
    { 2u, 2u, 1, 640000.0f, ContainerWood, dry_lagoon_contwood_text },
    { 2u, 2u, 1, 640000.0f, ContainerIron, dry_lagoon_contiron_text },
    { 6u, 2u, 0, 0.0f, ObjectRocketLauncher, dry_lagoon_rocket_text },
    { 6u, 2u, 0, 0.0f, ObjectRocketMissile, dry_lagoon_rocketmisssile_text },
    { 2u, 2u, 1, 640000.0f, HintMonitorInitialize, dry_lagoon_schbox_text },
    { 2u, 2u, 1, 640000.0f, HintBoxInitialize, dry_lagoon_hintbox_text },
    { 3u, 2u, 0, 0.0f, ObjectMessenger, dry_lagoon_msger_text },
    { 3u, 2u, 0, 0.0f, ObjectSSS, dry_lagoon_sss_text },
    { 2u, 2u, 1, 640000.0f, ObjectSolidbox, dry_lagoon_solidbox_text },
    { 2u, 2u, 0, 0.0f, StageGCResourceTaskInit, dry_lagoon_dmyobj_text },
    { 2u, 2u, 0, 0.0f, ObjectSoapSw, dry_lagoon_soap_sw_text },
    { 2u, 2u, 0, 0.0f, ObjectSkull, dry_lagoon_skull_text },
    { 3u, 2u, 0, 0.0f, ObjectPSkull, dry_lagoon_pskull_text },
    { 2u, 2u, 0, 0.0f, ObjectChaoPipe, dry_lagoon_chaopipe_text },
    { 2u, 2u, 0, 0.0f, Minimal_Init, dry_lagoon_minimal_text },
    { 2u, 2u, 0, 0.0f, ObjectWSMMLS, dry_lagoon_wsmmls_text },
    { 2u, 2u, 1, 360000.0f, ObjectChaoContainer, dry_lagoon_contchao_text },
    { 2u, 2u, 0, 0.0f, StageVolumeCreate, dry_lagoon_stoplsd_text },
    { 6u, 2u, 1, 640000.0f, InteractionGCCreate, dry_lagoon_knudai_text },
    { 6u, 2u, 0, 0.0f, ObjectKDasiba, dry_lagoon_kdasiba_text },
    { 2u, 2u, 4, 0.0f, ActivationGCInitialize, dry_lagoon_kdwarphole_text },
    { 6u, 2u, 0, 0.0f, ObjectKddoor, dry_lagoon_kddoor_text },
    { 2u, 2u, 48, 0.0f, ObjectKditembox, dry_lagoon_kditembox_text },
    { 2u, 2u, 32, 0.0f, RingTriggerWaveInit, dry_lagoon_kddrngl_text },
    { 2u, 2u, 32, 0.0f, RingTriggerCircleInit, dry_lagoon_kddrngc_text },
    { 2u, 2u, 0, 0.0f, ConditionalSpringCreate, dry_lagoon_kdspring_text },
    { 2u, 2u, 0, 0.0f, ConditionalSpringBCreate, dry_lagoon_kdspringb_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionSphere, dry_lagoon_sphere_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionCylinder, dry_lagoon_ccyl_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionRectangle, dry_lagoon_ccube_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWall, dry_lagoon_cwall_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWallCircle, dry_lagoon_ccircle_text },
    { 2u, 2u, 0, 0.0f, ObjectModmod, dry_lagoon_modmod_text },
    { 2u, 2u, 0, 0.0f, RangeTaskInitialize, dry_lagoon_effobj0_label },
    { 2u, 2u, 2, 0.0f, ObjectEflensf0, dry_lagoon_eflensf0_label },
    { 6u, 2u, 1, 360000.0f, BunchinInitialize, dry_lagoon_bunchin_text },
    { 2u, 2u, 0, 0.0f, RotatingPlatformInitialize, dry_lagoon_ironball2_label },
    { 2u, 2u, 4, 0.0f, EnemyGold, dry_lagoon_e_gold_text },
    { 2u, 2u, 5, 640000.0f, ObjectEEmi, dry_lagoon_e_emi_text },
    { 2u, 2u, 5, 6250000.0f, PatrolShooterExecute, dry_lagoon_e_ai_text },
    { 2u, 2u, 5, 6250000.0f, HoverShooterExecute, dry_lagoon_e_kyoko_text },
    { 2u, 2u, 16, 0.0f, Ring, dry_lagoon_ring_text },
    { 6u, 2u, 1, 4000000.0f, ObjectKame, dry_lagoon_kame_text },
    { 10u, 2u, 0, 0.0f, ObjectWind, dry_lagoon_wind_text },
    { 2u, 2u, 0, 0.0f, ObjectSidewind, dry_lagoon_sidewind_text },
    { 2u, 2u, 16, 0.0f, Ring, dry_lagoon_ring_text },
    { 2u, 2u, 16, 0.0f, Ring, dry_lagoon_ring_text },
    { 2u, 2u, 0, 0.0f, ObjectPlant2, dry_lagoon_plant2_label },
    { 2u, 2u, 0, 0.0f, ObjectPlant3, dry_lagoon_plant3_label },
    { 2u, 2u, 1, 640000.0f, ObjectPool, dry_lagoon_pool_text },
    { 2u, 2u, 1, 1000000.0f, ObjectWarp, dry_lagoon_warp_text },
    { 2u, 2u, 0, 0.0f, ObjectCanoe, dry_lagoon_canoe_text },
    { 2u, 2u, 1, 640000.0f, ObjectPalm, dry_lagoon_palm_text },
    { 2u, 2u, 1, 640000.0f, ObjectSasa, dry_lagoon_sasa_text },
    { 2u, 2u, 1, 360000.0f, ObjectLeaf, dry_lagoon_leaf_text },
    { 2u, 2u, 1, 360000.0f, ObjectFlower, dry_lagoon_flower_text },
    { 2u, 2u, 0, 0.0f, ObjectChin, dry_lagoon_chin_text },
    { 2u, 2u, 0, 0.0f, ObjectChin2, dry_lagoon_chin2_label },
    { 2u, 2u, 0, 0.0f, ObjectChin3, dry_lagoon_chin3_label },
    { 2u, 2u, 1, 360000.0f, ObjectTsubo, dry_lagoon_tsubo_text },
    { 2u, 2u, 16, 0.0f, Ring, dry_lagoon_ring_text },
    { 3u, 2u, 0, 0.0f, ObjectMinitsubo, dry_lagoon_minitsubo_text },
    { 10u, 2u, 0, 0.0f, ObjectFish, dry_lagoon_fish_text },
    { 2u, 2u, 1, 90000.0f, ObjectButterfly, dry_lagoon_butterfly_text },
    { 2u, 2u, 0, 0.0f, ObjectLightSwitch, dry_lagoon_light_sw_text },
    { 2u, 2u, 16, 0.0f, Ring, dry_lagoon_ring_text },
    { 2u, 2u, 0, 0.0f, ObjectStake, dry_lagoon_stake_text },
    { 2u, 2u, 0, 0.0f, ObjectShelf, dry_lagoon_shelf_text },
    { 2u, 2u, 0, 0.0f, DLContInit, dry_lagoon_dlcont_text },
    { 2u, 2u, 5, 640000.0f, EnemyKumi, dry_lagoon_e_kumi_text },
    { 2u, 2u, 49, 90000.0f, ObjectSGItemBox, dry_lagoon_sg_itembox_text },
    { 2u, 2u, 17, 90000.0f, o_ring_M1, dry_lagoon_sg_ring_text },
    { 2u, 2u, 1, 90000.0f, OscillatingSpringUpdate, dry_lagoon_sg_spra_text },
    { 2u, 2u, 1, 90000.0f, RidingOscillatingSpringUpdate, dry_lagoon_sg_sprb_text },
    { 2u, 2u, 1, 90000.0f, RotatingPickupInitializeConfinement, dry_lagoon_sg_searchbox_text },
    { 2u, 2u, 133, 16000000.0f, ObjectEmerald, dry_lagoon_emerald_f_text },
    { 2u, 2u, 48, 0.0f, ObjectItembox2B, dry_lagoon_itembox2_b_label },
    { 2u, 2u, 1, 1000000.0f, GlobalLightVolumeInit, dry_lagoon_g_light_sw_text },
    { 2u, 2u, 1, 640000.0f, ObjectWarp, dry_lagoon_warp_n_text },
};

size_assert(OBJ_ITEMTABLE, 8);
static_assert(sizeof(dry_lagoon_stage_object_registry_set_objects) / sizeof(dry_lagoon_stage_object_registry_set_objects[0]) == 98);

OBJ_ITEMTABLE dry_lagoon_stage_object_registry_set_object_table = {
#include "assets/stg18D/dry_lagoon_stage_object_registry_set_object_table.inc"
    dry_lagoon_stage_object_registry_set_object_table_fields_0(dry_lagoon_stage_object_registry_set_objects)
};
