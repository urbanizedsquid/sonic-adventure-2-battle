#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char final_rush_chunk_models_bombfire_name[9];
extern char final_rush_chunk_models_itemp_10ring_name[13];
extern char final_rush_chunk_models_itemp_1up_name[10];
extern char final_rush_chunk_models_itemp_1up2_name[11];
extern char final_rush_chunk_models_itemp_1up3_name[11];
extern char final_rush_chunk_models_itemp_1up4_name[11];
extern char final_rush_chunk_models_itemp_1up5_name[11];
extern char final_rush_barrier_texture_lists_itemp_1up6_name[11];
extern char final_rush_barrier_texture_lists_itemp_20ring_name[13];
extern char final_rush_barrier_texture_lists_itemp_5ring_name[12];
extern char final_rush_barrier_texture_lists_itemp_barrier_name[14];
extern char final_rush_barrier_texture_lists_itemp_bomb_name[11];
extern char final_rush_barrier_texture_lists_itemp_life_name[11];
extern char final_rush_barrier_texture_lists_itemp_magnet_name[13];
extern char final_rush_barrier_texture_lists_itemp_randomring_name[17];
extern char final_rush_barrier_texture_lists_itemp_speed_name[12];
extern char final_rush_barrier_texture_lists_itemp_super_name[12];
extern char final_rush_barrier_texture_lists_kyotu32_marukage_name[17];
extern char final_rush_barrier_texture_lists_kyotu64_marukage_name[17];
extern char final_rush_barrier_texture_lists_sikake_01_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_02_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_03_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_04_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_05_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_06_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_07_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_08_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_09_32_name[13];
extern char final_rush_barrier_texture_lists_sikake_10_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_11_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_12_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_13_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_14_32_name[13];
extern char final_rush_barrier_texture_lists_sikake_15_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_16_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_17_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_18_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_19_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_20_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_21_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_22_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_23_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_24_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_25_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_26_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_27_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_28_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_29_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_30_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_31_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_32_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_33_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_34_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_35_32_name[13];
extern char final_rush_barrier_texture_lists_sikake_36_32_name[13];
extern char final_rush_barrier_texture_lists_sikake_37_32_name[13];
extern char final_rush_barrier_texture_lists_sikake_38_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_39_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_40_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_41_32_name[13];
extern char final_rush_barrier_texture_lists_sikake_42_32_name[13];
extern char final_rush_barrier_texture_lists_sikake_43_32_name[13];
extern char final_rush_barrier_texture_lists_sikake_44_32_name[13];
extern char final_rush_barrier_texture_lists_sikake_45_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_46_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_47_128_name[14];
extern char final_rush_barrier_texture_lists_sikake_48_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_49_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_50_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_51_64_name[13];
extern char final_rush_barrier_texture_lists_sikake_52_32_name[13];
extern char final_rush_barrier_texture_lists_thhikari01_name[11];
extern char final_rush_barrier_texture_lists_thhikari02_name[11];
extern char final_rush_barrier_texture_lists_thhikari03_name[11];
extern char final_rush_barrier_texture_lists_thhikari04_name[11];
extern char final_rush_barrier_texture_lists_thhikari05_name[11];
extern char final_rush_barrier_texture_lists_thhikari06_name[11];
extern char final_rush_barrier_texture_lists_thhikari07_name[11];
extern char final_rush_barrier_texture_lists_thhikari08_name[11];
extern char final_rush_barrier_texture_lists_thtsubu01_name[10];
extern char final_rush_barrier_texture_lists_thtsubu02_name[10];
extern char final_rush_barrier_texture_lists_thtsubu03_name[10];
extern char final_rush_barrier_texture_lists_thtsubu04_name[10];
extern char final_rush_barrier_texture_lists_thtsubu05_name[10];
extern char final_rush_barrier_texture_lists_thtsubu06_name[10];
extern char final_rush_barrier_texture_lists_thtsubu07_name[10];
extern char final_rush_barrier_texture_lists_thtsubu08_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char final_rush_barrier_texture_lists_barria_n01_name[11];
extern char final_rush_barrier_texture_lists_barria_n02_name[11];
extern char final_rush_barrier_texture_lists_barria_n03_name[11];
extern char final_rush_barrier_texture_lists_barria_n04_name[11];
extern char final_rush_barrier_texture_lists_barria_n05_name[11];
extern char final_rush_barrier_texture_lists_barria_n06_name[11];
extern char final_rush_barrier_texture_lists_barria_n07_name[11];
extern char final_rush_barrier_texture_lists_barria_n08_name[11];
extern char final_rush_barrier_texture_lists_barria_t01_name[11];
extern char final_rush_barrier_texture_lists_barria_t02_name[11];
extern char final_rush_barrier_texture_lists_barria_t03_name[11];
extern char final_rush_barrier_texture_lists_barria_t04_name[11];
extern char final_rush_barrier_texture_lists_barria_t05_name[11];
extern char final_rush_barrier_texture_lists_barria_t06_name[11];
extern char final_rush_barrier_texture_lists_barria_t07_name[11];
extern char final_rush_barrier_texture_lists_barria_t08_name[11];
extern char final_rush_barrier_texture_lists_barria_t09_name[11];
extern char final_rush_barrier_texture_lists_barria_t10_name[11];
extern char final_rush_barrier_texture_lists_barria_t11_name[11];
extern char final_rush_barrier_texture_lists_bomb01_name[7];
extern char final_rush_barrier_texture_lists_bomb02_name[7];
extern char final_rush_barrier_texture_lists_bomb03_name[7];
extern char final_rush_barrier_texture_lists_bomb04_name[7];
extern char final_rush_barrier_texture_lists_bomb05_name[7];
extern char final_rush_barrier_texture_lists_bomb06_name[7];
extern char final_rush_barrier_texture_lists_bomb07_name[7];
extern char final_rush_barrier_texture_lists_bomb08_name[7];
extern char final_rush_barrier_texture_lists_bomb09_name[7];
extern char final_rush_barrier_texture_lists_bomb10_name[7];
extern char final_rush_barrier_texture_lists_bomb11_name[7];
extern char final_rush_barrier_texture_lists_bomb12_name[7];
extern char final_rush_barrier_texture_lists_bomb13_name[7];
extern char final_rush_barrier_texture_lists_bomb14_name[7];
extern char final_rush_barrier_texture_lists_bomb15_name[7];
extern char final_rush_barrier_texture_lists_bomb16_name[7];
extern char final_rush_barrier_texture_lists_bubble_name[7];
extern char final_rush_barrier_texture_lists_dust01_name[7];
extern char final_rush_barrier_texture_lists_dust02_name[7];
extern char final_rush_barrier_texture_lists_dust03_name[7];
extern char final_rush_barrier_texture_lists_dust04_name[7];
extern char final_rush_barrier_texture_lists_dust05_name[7];
extern char final_rush_barrier_texture_lists_dust06_name[7];
extern char final_rush_barrier_texture_lists_dust07_name[7];
extern char final_rush_barrier_texture_lists_dust08_name[7];
extern char final_rush_barrier_texture_lists_exp01_name[6];
extern char final_rush_barrier_texture_lists_exp02_name[6];
extern char final_rush_barrier_texture_lists_exp03_name[6];
extern char final_rush_barrier_texture_lists_exp04_name[6];
extern char final_rush_barrier_texture_lists_exp05_name[6];
extern char final_rush_barrier_texture_lists_exp06_name[6];
extern char final_rush_barrier_texture_lists_exp07_name[6];
extern char final_rush_barrier_texture_lists_exp08_name[6];
extern char final_rush_barrier_texture_lists_flame01_name[8];
extern char final_rush_barrier_texture_lists_flame02_name[8];
extern char final_rush_barrier_texture_lists_flame03_name[8];
extern char final_rush_barrier_texture_lists_flame04_name[8];
extern char final_rush_barrier_texture_lists_flame05_name[8];
extern char final_rush_barrier_texture_lists_flame06_name[8];
extern char final_rush_barrier_texture_lists_flame07_name[8];
extern char final_rush_barrier_texture_lists_flame08_name[8];
extern char final_rush_barrier_texture_lists_flame09_name[8];
extern char final_rush_barrier_texture_lists_flame10_name[8];
extern char final_rush_barrier_texture_lists_kiran01_name[8];
extern char final_rush_barrier_texture_lists_kiran02_name[8];
extern char final_rush_barrier_texture_lists_kiran03_name[8];
extern char final_rush_barrier_texture_lists_kiran04_name[8];
extern char final_rush_barrier_texture_lists_lens01_name[7];
extern char final_rush_barrier_texture_lists_lens02_name[7];
extern char final_rush_barrier_texture_lists_lens03_name[7];
extern char final_rush_barrier_texture_lists_lens04_name[7];
extern char final_rush_barrier_texture_lists_lens05_name[7];
extern char final_rush_barrier_texture_lists_lens06_name[7];
extern char final_rush_barrier_texture_lists_lens07_name[7];
extern char final_rush_barrier_texture_lists_muteki01_name[9];
extern char final_rush_barrier_texture_lists_muteki02_name[9];
extern char final_rush_barrier_texture_lists_muteki03_name[9];
extern char final_rush_barrier_texture_lists_muteki04_name[9];
extern char final_rush_barrier_texture_lists_muteki05_name[9];
extern char final_rush_barrier_texture_lists_muteki06_name[9];
extern char final_rush_barrier_texture_lists_muteki07_name[9];
extern char final_rush_barrier_texture_lists_muteki08_name[9];
extern char final_rush_barrier_texture_lists_mutekiball_name[11];
extern char final_rush_barrier_texture_lists_p_exp_name[6];
extern char final_rush_barrier_texture_lists_pan_jetb01_name[11];
extern char final_rush_barrier_texture_lists_pan_jetb02_name[11];
extern char final_rush_barrier_texture_lists_pan_jetb03_name[11];
extern char final_rush_barrier_texture_lists_panlight_name[9];
extern char final_rush_barrier_texture_lists_ring01_name[7];
extern char final_rush_barrier_texture_lists_ring02_name[7];
extern char final_rush_barrier_texture_lists_ring03_name[7];
extern char final_rush_barrier_texture_lists_ring04_name[7];
extern char final_rush_barrier_texture_lists_ring05_name[7];
extern char final_rush_barrier_texture_lists_ring06_name[7];
extern char final_rush_barrier_texture_lists_ring07_name[7];
extern char final_rush_barrier_texture_lists_ring08_name[7];
extern char final_rush_barrier_texture_lists_roketthrust01_name[14];
extern char final_rush_barrier_texture_lists_roketthrust02_name[14];
extern char final_rush_barrier_texture_lists_roketthrust03_name[14];
extern char final_rush_barrier_texture_lists_roketthrust04_name[14];
extern char final_rush_barrier_texture_lists_roketthrust05_name[14];
extern char final_rush_barrier_texture_lists_roketthrust06_name[14];
extern char final_rush_barrier_texture_lists_roketthrust07_name[14];
extern char final_rush_barrier_texture_lists_roketthrust08_name[14];
extern char final_rush_barrier_texture_lists_snowp01_name[8];
extern char final_rush_barrier_texture_lists_snowp02_name[8];
extern char final_rush_barrier_texture_lists_snowp03_name[8];
extern char final_rush_barrier_texture_lists_snowp04_name[8];
extern char final_rush_barrier_texture_lists_snowp05_name[8];
extern char final_rush_barrier_texture_lists_snowp06_name[8];
extern char final_rush_barrier_texture_lists_snowp07_name[8];
extern char final_rush_barrier_texture_lists_snowp08_name[8];
extern char final_rush_barrier_texture_lists_splash_a01_name[11];
extern char final_rush_barrier_texture_lists_splash_a02_name[11];
extern char final_rush_barrier_texture_lists_splash_a03_name[11];
extern char final_rush_barrier_texture_lists_splash_a04_name[11];
extern char final_rush_barrier_texture_lists_splash_a05_name[11];
extern char final_rush_barrier_texture_lists_splash_a06_name[11];
extern char final_rush_barrier_texture_lists_splash_a07_name[11];
extern char final_rush_barrier_texture_lists_splash_a08_name[11];
extern char final_rush_barrier_texture_lists_tsuchi_yama_name[12];
extern char final_rush_barrier_texture_lists_watercolumn01_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char final_rush_barrier_texture_lists_et64_3_name[7];
extern char final_rush_barrier_texture_lists_miu128_fr001_name[13];
extern char final_rush_barrier_texture_lists_miu128_fr002_name[13];
extern char final_rush_barrier_texture_lists_miu128_fr003_name[13];
extern char final_rush_barrier_texture_lists_miu128_fr004_name[13];
extern char final_rush_barrier_texture_lists_miu128_fr005_name[13];
extern char final_rush_barrier_texture_lists_miu128_fr006_name[13];
extern char final_rush_barrier_texture_lists_miu128_fr007_name[13];
extern char final_rush_barrier_texture_lists_miu128_fr008_name[13];
extern char final_rush_barrier_texture_lists_miu128_fr009_name[13];
extern char final_rush_barrier_texture_lists_miu256_cg002_name[13];
extern char final_rush_barrier_texture_lists_miu256_fr001_name[13];
extern char final_rush_barrier_texture_lists_miu256_fr002_name[13];
extern char final_rush_barrier_texture_lists_miu256_fr003_name[13];
extern char final_rush_barrier_texture_lists_miu32_fr001_name[12];
extern char final_rush_barrier_texture_lists_miu32_fr002_name[12];
extern char final_rush_barrier_texture_lists_miu32_fr003_name[12];
extern char final_rush_barrier_texture_lists_miu32_fr004_name[12];
extern char final_rush_barrier_texture_lists_miu32_fr005_name[12];
extern char final_rush_barrier_texture_lists_miu32_fr006_name[12];
extern char final_rush_barrier_texture_lists_miu32_fr007_name[12];
extern char final_rush_barrier_texture_lists_miu32_fr008_name[12];
extern char final_rush_barrier_texture_lists_miu32_fr009_name[12];
extern char final_rush_barrier_texture_lists_miu64_cg007_name[12];
extern char final_rush_barrier_texture_lists_miu64_cg013_name[12];
extern char final_rush_barrier_texture_lists_miu64_ee002_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr001_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr002_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr003_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr004_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr005_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr006_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr007_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr008_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr009_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr010_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr011_name[12];
extern char final_rush_barrier_texture_lists_miu64_fr012_name[12];
extern char final_rush_barrier_texture_lists_space128_17_name[12];
extern char final_rush_barrier_texture_lists_space64_18_name[11];
extern char final_rush_barrier_texture_lists_space64_19_name[11];
extern char final_rush_barrier_texture_lists_space64_20_name[11];
extern NJS_TEXNAME ObjtexStg30TextureNames[42];
extern NJS_TEXLIST ObjtexStg30Textures;

char final_rush_barrier_texture_lists_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char final_rush_barrier_texture_lists_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char final_rush_barrier_texture_lists_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char final_rush_barrier_texture_lists_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char final_rush_barrier_texture_lists_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char final_rush_barrier_texture_lists_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char final_rush_barrier_texture_lists_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char final_rush_barrier_texture_lists_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char final_rush_barrier_texture_lists_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char final_rush_barrier_texture_lists_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char final_rush_barrier_texture_lists_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char final_rush_barrier_texture_lists_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char final_rush_barrier_texture_lists_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char final_rush_barrier_texture_lists_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char final_rush_barrier_texture_lists_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char final_rush_barrier_texture_lists_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char final_rush_barrier_texture_lists_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char final_rush_barrier_texture_lists_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char final_rush_barrier_texture_lists_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char final_rush_barrier_texture_lists_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char final_rush_barrier_texture_lists_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char final_rush_barrier_texture_lists_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char final_rush_barrier_texture_lists_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char final_rush_barrier_texture_lists_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char final_rush_barrier_texture_lists_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char final_rush_barrier_texture_lists_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char final_rush_barrier_texture_lists_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char final_rush_barrier_texture_lists_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char final_rush_barrier_texture_lists_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char final_rush_barrier_texture_lists_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char final_rush_barrier_texture_lists_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char final_rush_barrier_texture_lists_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char final_rush_barrier_texture_lists_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char final_rush_barrier_texture_lists_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char final_rush_barrier_texture_lists_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char final_rush_barrier_texture_lists_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char final_rush_barrier_texture_lists_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char final_rush_barrier_texture_lists_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char final_rush_barrier_texture_lists_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char final_rush_barrier_texture_lists_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char final_rush_barrier_texture_lists_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char final_rush_barrier_texture_lists_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char final_rush_barrier_texture_lists_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char final_rush_barrier_texture_lists_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char final_rush_barrier_texture_lists_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char final_rush_barrier_texture_lists_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char final_rush_barrier_texture_lists_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char final_rush_barrier_texture_lists_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char final_rush_barrier_texture_lists_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char final_rush_barrier_texture_lists_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char final_rush_barrier_texture_lists_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char final_rush_barrier_texture_lists_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char final_rush_barrier_texture_lists_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char final_rush_barrier_texture_lists_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char final_rush_barrier_texture_lists_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char final_rush_barrier_texture_lists_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char final_rush_barrier_texture_lists_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char final_rush_barrier_texture_lists_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char final_rush_barrier_texture_lists_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char final_rush_barrier_texture_lists_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char final_rush_barrier_texture_lists_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char final_rush_barrier_texture_lists_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char final_rush_barrier_texture_lists_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char final_rush_barrier_texture_lists_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char final_rush_barrier_texture_lists_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char final_rush_barrier_texture_lists_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char final_rush_barrier_texture_lists_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char final_rush_barrier_texture_lists_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char final_rush_barrier_texture_lists_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char final_rush_barrier_texture_lists_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char final_rush_barrier_texture_lists_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char final_rush_barrier_texture_lists_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char final_rush_barrier_texture_lists_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char final_rush_barrier_texture_lists_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char final_rush_barrier_texture_lists_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char final_rush_barrier_texture_lists_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char final_rush_barrier_texture_lists_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char final_rush_barrier_texture_lists_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char final_rush_barrier_texture_lists_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char final_rush_barrier_texture_lists_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg30D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(final_rush_chunk_models_bombfire_name) },
    { ObjtexCommonTextureNames_fields_1(final_rush_chunk_models_itemp_10ring_name) },
    { ObjtexCommonTextureNames_fields_2(final_rush_chunk_models_itemp_1up_name) },
    { ObjtexCommonTextureNames_fields_3(final_rush_chunk_models_itemp_1up2_name) },
    { ObjtexCommonTextureNames_fields_4(final_rush_chunk_models_itemp_1up3_name) },
    { ObjtexCommonTextureNames_fields_5(final_rush_chunk_models_itemp_1up4_name) },
    { ObjtexCommonTextureNames_fields_6(final_rush_chunk_models_itemp_1up5_name) },
    { ObjtexCommonTextureNames_fields_7(final_rush_barrier_texture_lists_itemp_1up6_name) },
    { ObjtexCommonTextureNames_fields_8(final_rush_barrier_texture_lists_itemp_20ring_name) },
    { ObjtexCommonTextureNames_fields_9(final_rush_barrier_texture_lists_itemp_5ring_name) },
    { ObjtexCommonTextureNames_fields_10(final_rush_barrier_texture_lists_itemp_barrier_name) },
    { ObjtexCommonTextureNames_fields_11(final_rush_barrier_texture_lists_itemp_bomb_name) },
    { ObjtexCommonTextureNames_fields_12(final_rush_barrier_texture_lists_itemp_life_name) },
    { ObjtexCommonTextureNames_fields_13(final_rush_barrier_texture_lists_itemp_magnet_name) },
    { ObjtexCommonTextureNames_fields_14(final_rush_barrier_texture_lists_itemp_randomring_name) },
    { ObjtexCommonTextureNames_fields_15(final_rush_barrier_texture_lists_itemp_speed_name) },
    { ObjtexCommonTextureNames_fields_16(final_rush_barrier_texture_lists_itemp_super_name) },
    { ObjtexCommonTextureNames_fields_17(final_rush_barrier_texture_lists_kyotu32_marukage_name) },
    { ObjtexCommonTextureNames_fields_18(final_rush_barrier_texture_lists_kyotu64_marukage_name) },
    { ObjtexCommonTextureNames_fields_19(final_rush_barrier_texture_lists_sikake_01_128_name) },
    { ObjtexCommonTextureNames_fields_20(final_rush_barrier_texture_lists_sikake_02_128_name) },
    { ObjtexCommonTextureNames_fields_21(final_rush_barrier_texture_lists_sikake_03_64_name) },
    { ObjtexCommonTextureNames_fields_22(final_rush_barrier_texture_lists_sikake_04_64_name) },
    { ObjtexCommonTextureNames_fields_23(final_rush_barrier_texture_lists_sikake_05_64_name) },
    { ObjtexCommonTextureNames_fields_24(final_rush_barrier_texture_lists_sikake_06_64_name) },
    { ObjtexCommonTextureNames_fields_25(final_rush_barrier_texture_lists_sikake_07_64_name) },
    { ObjtexCommonTextureNames_fields_26(final_rush_barrier_texture_lists_sikake_08_64_name) },
    { ObjtexCommonTextureNames_fields_27(final_rush_barrier_texture_lists_sikake_09_32_name) },
    { ObjtexCommonTextureNames_fields_28(final_rush_barrier_texture_lists_sikake_10_128_name) },
    { ObjtexCommonTextureNames_fields_29(final_rush_barrier_texture_lists_sikake_11_64_name) },
    { ObjtexCommonTextureNames_fields_30(final_rush_barrier_texture_lists_sikake_12_64_name) },
    { ObjtexCommonTextureNames_fields_31(final_rush_barrier_texture_lists_sikake_13_64_name) },
    { ObjtexCommonTextureNames_fields_32(final_rush_barrier_texture_lists_sikake_14_32_name) },
    { ObjtexCommonTextureNames_fields_33(final_rush_barrier_texture_lists_sikake_15_64_name) },
    { ObjtexCommonTextureNames_fields_34(final_rush_barrier_texture_lists_sikake_16_64_name) },
    { ObjtexCommonTextureNames_fields_35(final_rush_barrier_texture_lists_sikake_17_64_name) },
    { ObjtexCommonTextureNames_fields_36(final_rush_barrier_texture_lists_sikake_18_128_name) },
    { ObjtexCommonTextureNames_fields_37(final_rush_barrier_texture_lists_sikake_19_128_name) },
    { ObjtexCommonTextureNames_fields_38(final_rush_barrier_texture_lists_sikake_20_128_name) },
    { ObjtexCommonTextureNames_fields_39(final_rush_barrier_texture_lists_sikake_21_128_name) },
    { ObjtexCommonTextureNames_fields_40(final_rush_barrier_texture_lists_sikake_22_64_name) },
    { ObjtexCommonTextureNames_fields_41(final_rush_barrier_texture_lists_sikake_23_64_name) },
    { ObjtexCommonTextureNames_fields_42(final_rush_barrier_texture_lists_sikake_24_64_name) },
    { ObjtexCommonTextureNames_fields_43(final_rush_barrier_texture_lists_sikake_25_64_name) },
    { ObjtexCommonTextureNames_fields_44(final_rush_barrier_texture_lists_sikake_26_64_name) },
    { ObjtexCommonTextureNames_fields_45(final_rush_barrier_texture_lists_sikake_27_64_name) },
    { ObjtexCommonTextureNames_fields_46(final_rush_barrier_texture_lists_sikake_28_64_name) },
    { ObjtexCommonTextureNames_fields_47(final_rush_barrier_texture_lists_sikake_29_64_name) },
    { ObjtexCommonTextureNames_fields_48(final_rush_barrier_texture_lists_sikake_30_64_name) },
    { ObjtexCommonTextureNames_fields_49(final_rush_barrier_texture_lists_sikake_31_128_name) },
    { ObjtexCommonTextureNames_fields_50(final_rush_barrier_texture_lists_sikake_32_64_name) },
    { ObjtexCommonTextureNames_fields_51(final_rush_barrier_texture_lists_sikake_33_128_name) },
    { ObjtexCommonTextureNames_fields_52(final_rush_barrier_texture_lists_sikake_34_64_name) },
    { ObjtexCommonTextureNames_fields_53(final_rush_barrier_texture_lists_sikake_35_32_name) },
    { ObjtexCommonTextureNames_fields_54(final_rush_barrier_texture_lists_sikake_36_32_name) },
    { ObjtexCommonTextureNames_fields_55(final_rush_barrier_texture_lists_sikake_37_32_name) },
    { ObjtexCommonTextureNames_fields_56(final_rush_barrier_texture_lists_sikake_38_128_name) },
    { ObjtexCommonTextureNames_fields_57(final_rush_barrier_texture_lists_sikake_39_128_name) },
    { ObjtexCommonTextureNames_fields_58(final_rush_barrier_texture_lists_sikake_40_64_name) },
    { ObjtexCommonTextureNames_fields_59(final_rush_barrier_texture_lists_sikake_41_32_name) },
    { ObjtexCommonTextureNames_fields_60(final_rush_barrier_texture_lists_sikake_42_32_name) },
    { ObjtexCommonTextureNames_fields_61(final_rush_barrier_texture_lists_sikake_43_32_name) },
    { ObjtexCommonTextureNames_fields_62(final_rush_barrier_texture_lists_sikake_44_32_name) },
    { ObjtexCommonTextureNames_fields_63(final_rush_barrier_texture_lists_sikake_45_64_name) },
    { ObjtexCommonTextureNames_fields_64(final_rush_barrier_texture_lists_sikake_46_128_name) },
    { ObjtexCommonTextureNames_fields_65(final_rush_barrier_texture_lists_sikake_47_128_name) },
    { ObjtexCommonTextureNames_fields_66(final_rush_barrier_texture_lists_sikake_48_64_name) },
    { ObjtexCommonTextureNames_fields_67(final_rush_barrier_texture_lists_sikake_49_64_name) },
    { ObjtexCommonTextureNames_fields_68(final_rush_barrier_texture_lists_sikake_50_64_name) },
    { ObjtexCommonTextureNames_fields_69(final_rush_barrier_texture_lists_sikake_51_64_name) },
    { ObjtexCommonTextureNames_fields_70(final_rush_barrier_texture_lists_sikake_52_32_name) },
    { ObjtexCommonTextureNames_fields_71(final_rush_barrier_texture_lists_thhikari01_name) },
    { ObjtexCommonTextureNames_fields_72(final_rush_barrier_texture_lists_thhikari02_name) },
    { ObjtexCommonTextureNames_fields_73(final_rush_barrier_texture_lists_thhikari03_name) },
    { ObjtexCommonTextureNames_fields_74(final_rush_barrier_texture_lists_thhikari04_name) },
    { ObjtexCommonTextureNames_fields_75(final_rush_barrier_texture_lists_thhikari05_name) },
    { ObjtexCommonTextureNames_fields_76(final_rush_barrier_texture_lists_thhikari06_name) },
    { ObjtexCommonTextureNames_fields_77(final_rush_barrier_texture_lists_thhikari07_name) },
    { ObjtexCommonTextureNames_fields_78(final_rush_barrier_texture_lists_thhikari08_name) },
    { ObjtexCommonTextureNames_fields_79(final_rush_barrier_texture_lists_thtsubu01_name) },
    { ObjtexCommonTextureNames_fields_80(final_rush_barrier_texture_lists_thtsubu02_name) },
    { ObjtexCommonTextureNames_fields_81(final_rush_barrier_texture_lists_thtsubu03_name) },
    { ObjtexCommonTextureNames_fields_82(final_rush_barrier_texture_lists_thtsubu04_name) },
    { ObjtexCommonTextureNames_fields_83(final_rush_barrier_texture_lists_thtsubu05_name) },
    { ObjtexCommonTextureNames_fields_84(final_rush_barrier_texture_lists_thtsubu06_name) },
    { ObjtexCommonTextureNames_fields_85(final_rush_barrier_texture_lists_thtsubu07_name) },
    { ObjtexCommonTextureNames_fields_86(final_rush_barrier_texture_lists_thtsubu08_name) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg30D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char final_rush_barrier_texture_lists_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char final_rush_barrier_texture_lists_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char final_rush_barrier_texture_lists_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char final_rush_barrier_texture_lists_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char final_rush_barrier_texture_lists_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char final_rush_barrier_texture_lists_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char final_rush_barrier_texture_lists_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char final_rush_barrier_texture_lists_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char final_rush_barrier_texture_lists_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char final_rush_barrier_texture_lists_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char final_rush_barrier_texture_lists_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char final_rush_barrier_texture_lists_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char final_rush_barrier_texture_lists_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char final_rush_barrier_texture_lists_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char final_rush_barrier_texture_lists_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char final_rush_barrier_texture_lists_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char final_rush_barrier_texture_lists_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char final_rush_barrier_texture_lists_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char final_rush_barrier_texture_lists_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char final_rush_barrier_texture_lists_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char final_rush_barrier_texture_lists_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char final_rush_barrier_texture_lists_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char final_rush_barrier_texture_lists_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char final_rush_barrier_texture_lists_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char final_rush_barrier_texture_lists_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char final_rush_barrier_texture_lists_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char final_rush_barrier_texture_lists_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char final_rush_barrier_texture_lists_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char final_rush_barrier_texture_lists_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char final_rush_barrier_texture_lists_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char final_rush_barrier_texture_lists_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char final_rush_barrier_texture_lists_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char final_rush_barrier_texture_lists_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char final_rush_barrier_texture_lists_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char final_rush_barrier_texture_lists_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char final_rush_barrier_texture_lists_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char final_rush_barrier_texture_lists_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char final_rush_barrier_texture_lists_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char final_rush_barrier_texture_lists_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char final_rush_barrier_texture_lists_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char final_rush_barrier_texture_lists_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char final_rush_barrier_texture_lists_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char final_rush_barrier_texture_lists_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char final_rush_barrier_texture_lists_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char final_rush_barrier_texture_lists_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char final_rush_barrier_texture_lists_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char final_rush_barrier_texture_lists_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char final_rush_barrier_texture_lists_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char final_rush_barrier_texture_lists_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char final_rush_barrier_texture_lists_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char final_rush_barrier_texture_lists_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char final_rush_barrier_texture_lists_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char final_rush_barrier_texture_lists_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char final_rush_barrier_texture_lists_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char final_rush_barrier_texture_lists_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char final_rush_barrier_texture_lists_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char final_rush_barrier_texture_lists_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char final_rush_barrier_texture_lists_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char final_rush_barrier_texture_lists_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char final_rush_barrier_texture_lists_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char final_rush_barrier_texture_lists_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char final_rush_barrier_texture_lists_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char final_rush_barrier_texture_lists_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char final_rush_barrier_texture_lists_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char final_rush_barrier_texture_lists_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char final_rush_barrier_texture_lists_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char final_rush_barrier_texture_lists_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char final_rush_barrier_texture_lists_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char final_rush_barrier_texture_lists_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char final_rush_barrier_texture_lists_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char final_rush_barrier_texture_lists_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char final_rush_barrier_texture_lists_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char final_rush_barrier_texture_lists_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char final_rush_barrier_texture_lists_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char final_rush_barrier_texture_lists_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char final_rush_barrier_texture_lists_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char final_rush_barrier_texture_lists_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char final_rush_barrier_texture_lists_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char final_rush_barrier_texture_lists_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char final_rush_barrier_texture_lists_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char final_rush_barrier_texture_lists_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char final_rush_barrier_texture_lists_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char final_rush_barrier_texture_lists_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char final_rush_barrier_texture_lists_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char final_rush_barrier_texture_lists_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char final_rush_barrier_texture_lists_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char final_rush_barrier_texture_lists_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char final_rush_barrier_texture_lists_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char final_rush_barrier_texture_lists_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char final_rush_barrier_texture_lists_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char final_rush_barrier_texture_lists_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char final_rush_barrier_texture_lists_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char final_rush_barrier_texture_lists_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char final_rush_barrier_texture_lists_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char final_rush_barrier_texture_lists_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char final_rush_barrier_texture_lists_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char final_rush_barrier_texture_lists_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char final_rush_barrier_texture_lists_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char final_rush_barrier_texture_lists_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char final_rush_barrier_texture_lists_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char final_rush_barrier_texture_lists_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char final_rush_barrier_texture_lists_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char final_rush_barrier_texture_lists_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char final_rush_barrier_texture_lists_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char final_rush_barrier_texture_lists_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char final_rush_barrier_texture_lists_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char final_rush_barrier_texture_lists_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char final_rush_barrier_texture_lists_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char final_rush_barrier_texture_lists_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char final_rush_barrier_texture_lists_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char final_rush_barrier_texture_lists_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char final_rush_barrier_texture_lists_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char final_rush_barrier_texture_lists_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char final_rush_barrier_texture_lists_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char final_rush_barrier_texture_lists_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char final_rush_barrier_texture_lists_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char final_rush_barrier_texture_lists_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char final_rush_barrier_texture_lists_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char final_rush_barrier_texture_lists_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char final_rush_barrier_texture_lists_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char final_rush_barrier_texture_lists_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg30D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(final_rush_barrier_texture_lists_barria_n01_name) },
    { EfftexCommonTextureNames_fields_1(final_rush_barrier_texture_lists_barria_n02_name) },
    { EfftexCommonTextureNames_fields_2(final_rush_barrier_texture_lists_barria_n03_name) },
    { EfftexCommonTextureNames_fields_3(final_rush_barrier_texture_lists_barria_n04_name) },
    { EfftexCommonTextureNames_fields_4(final_rush_barrier_texture_lists_barria_n05_name) },
    { EfftexCommonTextureNames_fields_5(final_rush_barrier_texture_lists_barria_n06_name) },
    { EfftexCommonTextureNames_fields_6(final_rush_barrier_texture_lists_barria_n07_name) },
    { EfftexCommonTextureNames_fields_7(final_rush_barrier_texture_lists_barria_n08_name) },
    { EfftexCommonTextureNames_fields_8(final_rush_barrier_texture_lists_barria_t01_name) },
    { EfftexCommonTextureNames_fields_9(final_rush_barrier_texture_lists_barria_t02_name) },
    { EfftexCommonTextureNames_fields_10(final_rush_barrier_texture_lists_barria_t03_name) },
    { EfftexCommonTextureNames_fields_11(final_rush_barrier_texture_lists_barria_t04_name) },
    { EfftexCommonTextureNames_fields_12(final_rush_barrier_texture_lists_barria_t05_name) },
    { EfftexCommonTextureNames_fields_13(final_rush_barrier_texture_lists_barria_t06_name) },
    { EfftexCommonTextureNames_fields_14(final_rush_barrier_texture_lists_barria_t07_name) },
    { EfftexCommonTextureNames_fields_15(final_rush_barrier_texture_lists_barria_t08_name) },
    { EfftexCommonTextureNames_fields_16(final_rush_barrier_texture_lists_barria_t09_name) },
    { EfftexCommonTextureNames_fields_17(final_rush_barrier_texture_lists_barria_t10_name) },
    { EfftexCommonTextureNames_fields_18(final_rush_barrier_texture_lists_barria_t11_name) },
    { EfftexCommonTextureNames_fields_19(final_rush_barrier_texture_lists_bomb01_name) },
    { EfftexCommonTextureNames_fields_20(final_rush_barrier_texture_lists_bomb02_name) },
    { EfftexCommonTextureNames_fields_21(final_rush_barrier_texture_lists_bomb03_name) },
    { EfftexCommonTextureNames_fields_22(final_rush_barrier_texture_lists_bomb04_name) },
    { EfftexCommonTextureNames_fields_23(final_rush_barrier_texture_lists_bomb05_name) },
    { EfftexCommonTextureNames_fields_24(final_rush_barrier_texture_lists_bomb06_name) },
    { EfftexCommonTextureNames_fields_25(final_rush_barrier_texture_lists_bomb07_name) },
    { EfftexCommonTextureNames_fields_26(final_rush_barrier_texture_lists_bomb08_name) },
    { EfftexCommonTextureNames_fields_27(final_rush_barrier_texture_lists_bomb09_name) },
    { EfftexCommonTextureNames_fields_28(final_rush_barrier_texture_lists_bomb10_name) },
    { EfftexCommonTextureNames_fields_29(final_rush_barrier_texture_lists_bomb11_name) },
    { EfftexCommonTextureNames_fields_30(final_rush_barrier_texture_lists_bomb12_name) },
    { EfftexCommonTextureNames_fields_31(final_rush_barrier_texture_lists_bomb13_name) },
    { EfftexCommonTextureNames_fields_32(final_rush_barrier_texture_lists_bomb14_name) },
    { EfftexCommonTextureNames_fields_33(final_rush_barrier_texture_lists_bomb15_name) },
    { EfftexCommonTextureNames_fields_34(final_rush_barrier_texture_lists_bomb16_name) },
    { EfftexCommonTextureNames_fields_35(final_rush_barrier_texture_lists_bubble_name) },
    { EfftexCommonTextureNames_fields_36(final_rush_barrier_texture_lists_dust01_name) },
    { EfftexCommonTextureNames_fields_37(final_rush_barrier_texture_lists_dust02_name) },
    { EfftexCommonTextureNames_fields_38(final_rush_barrier_texture_lists_dust03_name) },
    { EfftexCommonTextureNames_fields_39(final_rush_barrier_texture_lists_dust04_name) },
    { EfftexCommonTextureNames_fields_40(final_rush_barrier_texture_lists_dust05_name) },
    { EfftexCommonTextureNames_fields_41(final_rush_barrier_texture_lists_dust06_name) },
    { EfftexCommonTextureNames_fields_42(final_rush_barrier_texture_lists_dust07_name) },
    { EfftexCommonTextureNames_fields_43(final_rush_barrier_texture_lists_dust08_name) },
    { EfftexCommonTextureNames_fields_44(final_rush_barrier_texture_lists_exp01_name) },
    { EfftexCommonTextureNames_fields_45(final_rush_barrier_texture_lists_exp02_name) },
    { EfftexCommonTextureNames_fields_46(final_rush_barrier_texture_lists_exp03_name) },
    { EfftexCommonTextureNames_fields_47(final_rush_barrier_texture_lists_exp04_name) },
    { EfftexCommonTextureNames_fields_48(final_rush_barrier_texture_lists_exp05_name) },
    { EfftexCommonTextureNames_fields_49(final_rush_barrier_texture_lists_exp06_name) },
    { EfftexCommonTextureNames_fields_50(final_rush_barrier_texture_lists_exp07_name) },
    { EfftexCommonTextureNames_fields_51(final_rush_barrier_texture_lists_exp08_name) },
    { EfftexCommonTextureNames_fields_52(final_rush_barrier_texture_lists_flame01_name) },
    { EfftexCommonTextureNames_fields_53(final_rush_barrier_texture_lists_flame02_name) },
    { EfftexCommonTextureNames_fields_54(final_rush_barrier_texture_lists_flame03_name) },
    { EfftexCommonTextureNames_fields_55(final_rush_barrier_texture_lists_flame04_name) },
    { EfftexCommonTextureNames_fields_56(final_rush_barrier_texture_lists_flame05_name) },
    { EfftexCommonTextureNames_fields_57(final_rush_barrier_texture_lists_flame06_name) },
    { EfftexCommonTextureNames_fields_58(final_rush_barrier_texture_lists_flame07_name) },
    { EfftexCommonTextureNames_fields_59(final_rush_barrier_texture_lists_flame08_name) },
    { EfftexCommonTextureNames_fields_60(final_rush_barrier_texture_lists_flame09_name) },
    { EfftexCommonTextureNames_fields_61(final_rush_barrier_texture_lists_flame10_name) },
    { EfftexCommonTextureNames_fields_62(final_rush_barrier_texture_lists_kiran01_name) },
    { EfftexCommonTextureNames_fields_63(final_rush_barrier_texture_lists_kiran02_name) },
    { EfftexCommonTextureNames_fields_64(final_rush_barrier_texture_lists_kiran03_name) },
    { EfftexCommonTextureNames_fields_65(final_rush_barrier_texture_lists_kiran04_name) },
    { EfftexCommonTextureNames_fields_66(final_rush_barrier_texture_lists_lens01_name) },
    { EfftexCommonTextureNames_fields_67(final_rush_barrier_texture_lists_lens02_name) },
    { EfftexCommonTextureNames_fields_68(final_rush_barrier_texture_lists_lens03_name) },
    { EfftexCommonTextureNames_fields_69(final_rush_barrier_texture_lists_lens04_name) },
    { EfftexCommonTextureNames_fields_70(final_rush_barrier_texture_lists_lens05_name) },
    { EfftexCommonTextureNames_fields_71(final_rush_barrier_texture_lists_lens06_name) },
    { EfftexCommonTextureNames_fields_72(final_rush_barrier_texture_lists_lens07_name) },
    { EfftexCommonTextureNames_fields_73(final_rush_barrier_texture_lists_muteki01_name) },
    { EfftexCommonTextureNames_fields_74(final_rush_barrier_texture_lists_muteki02_name) },
    { EfftexCommonTextureNames_fields_75(final_rush_barrier_texture_lists_muteki03_name) },
    { EfftexCommonTextureNames_fields_76(final_rush_barrier_texture_lists_muteki04_name) },
    { EfftexCommonTextureNames_fields_77(final_rush_barrier_texture_lists_muteki05_name) },
    { EfftexCommonTextureNames_fields_78(final_rush_barrier_texture_lists_muteki06_name) },
    { EfftexCommonTextureNames_fields_79(final_rush_barrier_texture_lists_muteki07_name) },
    { EfftexCommonTextureNames_fields_80(final_rush_barrier_texture_lists_muteki08_name) },
    { EfftexCommonTextureNames_fields_81(final_rush_barrier_texture_lists_mutekiball_name) },
    { EfftexCommonTextureNames_fields_82(final_rush_barrier_texture_lists_p_exp_name) },
    { EfftexCommonTextureNames_fields_83(final_rush_barrier_texture_lists_pan_jetb01_name) },
    { EfftexCommonTextureNames_fields_84(final_rush_barrier_texture_lists_pan_jetb02_name) },
    { EfftexCommonTextureNames_fields_85(final_rush_barrier_texture_lists_pan_jetb03_name) },
    { EfftexCommonTextureNames_fields_86(final_rush_barrier_texture_lists_panlight_name) },
    { EfftexCommonTextureNames_fields_87(final_rush_barrier_texture_lists_ring01_name) },
    { EfftexCommonTextureNames_fields_88(final_rush_barrier_texture_lists_ring02_name) },
    { EfftexCommonTextureNames_fields_89(final_rush_barrier_texture_lists_ring03_name) },
    { EfftexCommonTextureNames_fields_90(final_rush_barrier_texture_lists_ring04_name) },
    { EfftexCommonTextureNames_fields_91(final_rush_barrier_texture_lists_ring05_name) },
    { EfftexCommonTextureNames_fields_92(final_rush_barrier_texture_lists_ring06_name) },
    { EfftexCommonTextureNames_fields_93(final_rush_barrier_texture_lists_ring07_name) },
    { EfftexCommonTextureNames_fields_94(final_rush_barrier_texture_lists_ring08_name) },
    { EfftexCommonTextureNames_fields_95(final_rush_barrier_texture_lists_roketthrust01_name) },
    { EfftexCommonTextureNames_fields_96(final_rush_barrier_texture_lists_roketthrust02_name) },
    { EfftexCommonTextureNames_fields_97(final_rush_barrier_texture_lists_roketthrust03_name) },
    { EfftexCommonTextureNames_fields_98(final_rush_barrier_texture_lists_roketthrust04_name) },
    { EfftexCommonTextureNames_fields_99(final_rush_barrier_texture_lists_roketthrust05_name) },
    { EfftexCommonTextureNames_fields_100(final_rush_barrier_texture_lists_roketthrust06_name) },
    { EfftexCommonTextureNames_fields_101(final_rush_barrier_texture_lists_roketthrust07_name) },
    { EfftexCommonTextureNames_fields_102(final_rush_barrier_texture_lists_roketthrust08_name) },
    { EfftexCommonTextureNames_fields_103(final_rush_barrier_texture_lists_snowp01_name) },
    { EfftexCommonTextureNames_fields_104(final_rush_barrier_texture_lists_snowp02_name) },
    { EfftexCommonTextureNames_fields_105(final_rush_barrier_texture_lists_snowp03_name) },
    { EfftexCommonTextureNames_fields_106(final_rush_barrier_texture_lists_snowp04_name) },
    { EfftexCommonTextureNames_fields_107(final_rush_barrier_texture_lists_snowp05_name) },
    { EfftexCommonTextureNames_fields_108(final_rush_barrier_texture_lists_snowp06_name) },
    { EfftexCommonTextureNames_fields_109(final_rush_barrier_texture_lists_snowp07_name) },
    { EfftexCommonTextureNames_fields_110(final_rush_barrier_texture_lists_snowp08_name) },
    { EfftexCommonTextureNames_fields_111(final_rush_barrier_texture_lists_splash_a01_name) },
    { EfftexCommonTextureNames_fields_112(final_rush_barrier_texture_lists_splash_a02_name) },
    { EfftexCommonTextureNames_fields_113(final_rush_barrier_texture_lists_splash_a03_name) },
    { EfftexCommonTextureNames_fields_114(final_rush_barrier_texture_lists_splash_a04_name) },
    { EfftexCommonTextureNames_fields_115(final_rush_barrier_texture_lists_splash_a05_name) },
    { EfftexCommonTextureNames_fields_116(final_rush_barrier_texture_lists_splash_a06_name) },
    { EfftexCommonTextureNames_fields_117(final_rush_barrier_texture_lists_splash_a07_name) },
    { EfftexCommonTextureNames_fields_118(final_rush_barrier_texture_lists_splash_a08_name) },
    { EfftexCommonTextureNames_fields_119(final_rush_barrier_texture_lists_tsuchi_yama_name) },
    { EfftexCommonTextureNames_fields_120(final_rush_barrier_texture_lists_watercolumn01_name) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg30D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char final_rush_barrier_texture_lists_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char final_rush_barrier_texture_lists_miu128_fr001_name[13] __attribute__((aligned(4))) = "miu128_fr001";

char final_rush_barrier_texture_lists_miu128_fr002_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char final_rush_barrier_texture_lists_miu128_fr003_name[13] __attribute__((aligned(4))) = "miu128_fr003";

char final_rush_barrier_texture_lists_miu128_fr004_name[13] __attribute__((aligned(4))) = "miu128_fr004";

char final_rush_barrier_texture_lists_miu128_fr005_name[13] __attribute__((aligned(4))) = "miu128_fr005";

char final_rush_barrier_texture_lists_miu128_fr006_name[13] __attribute__((aligned(4))) = "miu128_fr006";

char final_rush_barrier_texture_lists_miu128_fr007_name[13] __attribute__((aligned(4))) = "miu128_fr007";

char final_rush_barrier_texture_lists_miu128_fr008_name[13] __attribute__((aligned(4))) = "miu128_fr008";

char final_rush_barrier_texture_lists_miu128_fr009_name[13] __attribute__((aligned(4))) = "miu128_fr009";

char final_rush_barrier_texture_lists_miu256_cg002_name[13] __attribute__((aligned(4))) = "miu256_cg002";

char final_rush_barrier_texture_lists_miu256_fr001_name[13] __attribute__((aligned(4))) = "miu256_fr001";

char final_rush_barrier_texture_lists_miu256_fr002_name[13] __attribute__((aligned(4))) = "miu256_fr002";

char final_rush_barrier_texture_lists_miu256_fr003_name[13] __attribute__((aligned(4))) = "miu256_fr003";

char final_rush_barrier_texture_lists_miu32_fr001_name[12] __attribute__((aligned(4))) = "miu32_fr001";

char final_rush_barrier_texture_lists_miu32_fr002_name[12] __attribute__((aligned(4))) = "miu32_fr002";

char final_rush_barrier_texture_lists_miu32_fr003_name[12] __attribute__((aligned(4))) = "miu32_fr003";

char final_rush_barrier_texture_lists_miu32_fr004_name[12] __attribute__((aligned(4))) = "miu32_fr004";

char final_rush_barrier_texture_lists_miu32_fr005_name[12] __attribute__((aligned(4))) = "miu32_fr005";

char final_rush_barrier_texture_lists_miu32_fr006_name[12] __attribute__((aligned(4))) = "miu32_fr006";

char final_rush_barrier_texture_lists_miu32_fr007_name[12] __attribute__((aligned(4))) = "miu32_fr007";

char final_rush_barrier_texture_lists_miu32_fr008_name[12] __attribute__((aligned(4))) = "miu32_fr008";

char final_rush_barrier_texture_lists_miu32_fr009_name[12] __attribute__((aligned(4))) = "miu32_fr009";

char final_rush_barrier_texture_lists_miu64_cg007_name[12] __attribute__((aligned(4))) = "miu64_cg007";

char final_rush_barrier_texture_lists_miu64_cg013_name[12] __attribute__((aligned(4))) = "miu64_cg013";

char final_rush_barrier_texture_lists_miu64_ee002_name[12] __attribute__((aligned(4))) = "miu64_ee002";

char final_rush_barrier_texture_lists_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char final_rush_barrier_texture_lists_miu64_fr002_name[12] __attribute__((aligned(4))) = "miu64_fr002";

char final_rush_barrier_texture_lists_miu64_fr003_name[12] __attribute__((aligned(4))) = "miu64_fr003";

char final_rush_barrier_texture_lists_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_rush_barrier_texture_lists_miu64_fr005_name[12] __attribute__((aligned(4))) = "miu64_fr005";

char final_rush_barrier_texture_lists_miu64_fr006_name[12] __attribute__((aligned(4))) = "miu64_fr006";

char final_rush_barrier_texture_lists_miu64_fr007_name[12] __attribute__((aligned(4))) = "miu64_fr007";

char final_rush_barrier_texture_lists_miu64_fr008_name[12] __attribute__((aligned(4))) = "miu64_fr008";

char final_rush_barrier_texture_lists_miu64_fr009_name[12] __attribute__((aligned(4))) = "miu64_fr009";

char final_rush_barrier_texture_lists_miu64_fr010_name[12] __attribute__((aligned(4))) = "miu64_fr010";

char final_rush_barrier_texture_lists_miu64_fr011_name[12] __attribute__((aligned(4))) = "miu64_fr011";

char final_rush_barrier_texture_lists_miu64_fr012_name[12] __attribute__((aligned(4))) = "miu64_fr012";

char final_rush_barrier_texture_lists_space128_17_name[12] __attribute__((aligned(4))) = "space128_17";

char final_rush_barrier_texture_lists_space64_18_name[11] __attribute__((aligned(4))) = "space64_18";

char final_rush_barrier_texture_lists_space64_19_name[11] __attribute__((aligned(4))) = "space64_19";

char final_rush_barrier_texture_lists_space64_20_name[11] __attribute__((aligned(4))) = "space64_20";

NJS_TEXNAME ObjtexStg30TextureNames[42] = {
#include "assets/stg30D/ObjtexStg30TextureNames.inc"
    { ObjtexStg30TextureNames_fields_0(final_rush_barrier_texture_lists_et64_3_name) },
    { ObjtexStg30TextureNames_fields_1(final_rush_barrier_texture_lists_miu128_fr001_name) },
    { ObjtexStg30TextureNames_fields_2(final_rush_barrier_texture_lists_miu128_fr002_name) },
    { ObjtexStg30TextureNames_fields_3(final_rush_barrier_texture_lists_miu128_fr003_name) },
    { ObjtexStg30TextureNames_fields_4(final_rush_barrier_texture_lists_miu128_fr004_name) },
    { ObjtexStg30TextureNames_fields_5(final_rush_barrier_texture_lists_miu128_fr005_name) },
    { ObjtexStg30TextureNames_fields_6(final_rush_barrier_texture_lists_miu128_fr006_name) },
    { ObjtexStg30TextureNames_fields_7(final_rush_barrier_texture_lists_miu128_fr007_name) },
    { ObjtexStg30TextureNames_fields_8(final_rush_barrier_texture_lists_miu128_fr008_name) },
    { ObjtexStg30TextureNames_fields_9(final_rush_barrier_texture_lists_miu128_fr009_name) },
    { ObjtexStg30TextureNames_fields_10(final_rush_barrier_texture_lists_miu256_cg002_name) },
    { ObjtexStg30TextureNames_fields_11(final_rush_barrier_texture_lists_miu256_fr001_name) },
    { ObjtexStg30TextureNames_fields_12(final_rush_barrier_texture_lists_miu256_fr002_name) },
    { ObjtexStg30TextureNames_fields_13(final_rush_barrier_texture_lists_miu256_fr003_name) },
    { ObjtexStg30TextureNames_fields_14(final_rush_barrier_texture_lists_miu32_fr001_name) },
    { ObjtexStg30TextureNames_fields_15(final_rush_barrier_texture_lists_miu32_fr002_name) },
    { ObjtexStg30TextureNames_fields_16(final_rush_barrier_texture_lists_miu32_fr003_name) },
    { ObjtexStg30TextureNames_fields_17(final_rush_barrier_texture_lists_miu32_fr004_name) },
    { ObjtexStg30TextureNames_fields_18(final_rush_barrier_texture_lists_miu32_fr005_name) },
    { ObjtexStg30TextureNames_fields_19(final_rush_barrier_texture_lists_miu32_fr006_name) },
    { ObjtexStg30TextureNames_fields_20(final_rush_barrier_texture_lists_miu32_fr007_name) },
    { ObjtexStg30TextureNames_fields_21(final_rush_barrier_texture_lists_miu32_fr008_name) },
    { ObjtexStg30TextureNames_fields_22(final_rush_barrier_texture_lists_miu32_fr009_name) },
    { ObjtexStg30TextureNames_fields_23(final_rush_barrier_texture_lists_miu64_cg007_name) },
    { ObjtexStg30TextureNames_fields_24(final_rush_barrier_texture_lists_miu64_cg013_name) },
    { ObjtexStg30TextureNames_fields_25(final_rush_barrier_texture_lists_miu64_ee002_name) },
    { ObjtexStg30TextureNames_fields_26(final_rush_barrier_texture_lists_miu64_fr001_name) },
    { ObjtexStg30TextureNames_fields_27(final_rush_barrier_texture_lists_miu64_fr002_name) },
    { ObjtexStg30TextureNames_fields_28(final_rush_barrier_texture_lists_miu64_fr003_name) },
    { ObjtexStg30TextureNames_fields_29(final_rush_barrier_texture_lists_miu64_fr004_name) },
    { ObjtexStg30TextureNames_fields_30(final_rush_barrier_texture_lists_miu64_fr005_name) },
    { ObjtexStg30TextureNames_fields_31(final_rush_barrier_texture_lists_miu64_fr006_name) },
    { ObjtexStg30TextureNames_fields_32(final_rush_barrier_texture_lists_miu64_fr007_name) },
    { ObjtexStg30TextureNames_fields_33(final_rush_barrier_texture_lists_miu64_fr008_name) },
    { ObjtexStg30TextureNames_fields_34(final_rush_barrier_texture_lists_miu64_fr009_name) },
    { ObjtexStg30TextureNames_fields_35(final_rush_barrier_texture_lists_miu64_fr010_name) },
    { ObjtexStg30TextureNames_fields_36(final_rush_barrier_texture_lists_miu64_fr011_name) },
    { ObjtexStg30TextureNames_fields_37(final_rush_barrier_texture_lists_miu64_fr012_name) },
    { ObjtexStg30TextureNames_fields_38(final_rush_barrier_texture_lists_space128_17_name) },
    { ObjtexStg30TextureNames_fields_39(final_rush_barrier_texture_lists_space64_18_name) },
    { ObjtexStg30TextureNames_fields_40(final_rush_barrier_texture_lists_space64_19_name) },
    { ObjtexStg30TextureNames_fields_41(final_rush_barrier_texture_lists_space64_20_name) },
};

NJS_TEXLIST ObjtexStg30Textures = {
#include "assets/stg30D/ObjtexStg30Textures.inc"
    ObjtexStg30Textures_fields_0(ObjtexStg30TextureNames)
};


/* Editable stage texture lists and PVM load/distribution registry. */
#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/texture.h>

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST final_rush_phase_particle_and_chunk_texture_list;
extern NJS_TEXLIST final_rush_land_scene_models_texture_list;
extern NJS_TEXLIST Landtx30UvTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexStg30Textures;
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_04;
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST FinalRushTsuchiYamaTexturesTextureList;
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST savepoint_body_texture_list;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST *mad_space_2p_rotating_pickup_models_texture_list_table[];
extern NJS_TEXLIST *final_rush_sikake_25_models_texture_list_pointers[];
extern NJS_TEXLIST *final_rush_sikake_25_models_texture_list_pointers_2[];
extern NJS_TEXLIST *final_rush_spring_player_platform_models_texture_list_table[];
extern NJS_TEXLIST *final_rush_sibling_glow_models_texture_list_table[];
extern NJS_TEXLIST *final_rush_ginja_scene_texture_list_table[];
extern NJS_TEXLIST *final_rush_surface_uv_models_texture_list_table[];
extern NJS_TEXLIST *FinalRushMiuGeometryTextureListPointers[];
extern NJS_TEXLIST *final_rush_miu_scene_models_texture_list_table_01[];
extern NJS_TEXLIST *final_rush_miu_scene_models_texture_list_table_02[];
extern NJS_TEXLIST *FinalRushRenderObjectsTextureListPointers[];
extern NJS_TEXLIST *final_rush_miu_scenery_models_texture_list_table[];
extern NJS_TEXLIST *final_rush_scenery_render_texture_list_table_01[];
extern NJS_TEXLIST *final_rush_scenery_render_texture_list_table_02[];
extern NJS_TEXLIST *final_rush_scenery_render_texture_list_table_03[];
extern NJS_TEXLIST *final_rush_bobbing_variant_models_texture_list_table[];
extern NJS_TEXLIST *final_rush_color_scroll_models_texture_list_table[];
extern NJS_TEXLIST *final_rush_scrolling_model_texture_list_table[];
extern NJS_TEXLIST *final_rush_gate_panel_models_texture_list_table[];
extern NJS_TEXLIST *final_rush_ginja_sikake_01_15_models_texture_list_table[];
extern NJS_TEXLIST *final_rush_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *sand_ocean_chao_key_texture_and_angles_texture_lists[];
extern NJS_TEXLIST *shared_chao_pipe_controls_texture_lists[];
extern NJS_TEXLIST *FinalRushContainerDebrisAndCollisionTextureListPointers[];
extern NJS_TEXLIST *FinalRushIronContainerResourceTextureListPointers[];
extern NJS_TEXLIST *FinalRushBreakableContainerResourceTextureListPointers[];
extern NJS_TEXLIST *final_rush_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *FinalRushParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *FinalRushEmeraldModelsTextureListPointers[];
extern NJS_TEXLIST *final_rush_sdk_scene_texture_list_table[];
extern NJS_TEXLIST *stg30_object_texture_groups_pointer_table[];
extern NJS_TEXLIST *city_escape_rotating_platform_texture_lists[];
extern NJS_TEXLIST *FinalRushGroundMonitorRuntimeTextureListPointers[];
extern NJS_TEXLIST *FinalRushItemMonitorActionsTextureListPointers[];
extern NJS_TEXLIST *shared_kd_platform_render_controls_texture_lists[];
extern NJS_TEXLIST *FinalRushSolidMotionModelTextureListPointers[];
extern NJS_TEXLIST *FinalRushRingAndActivationControlsTextureListPointers_01[];
extern NJS_TEXLIST *FinalRushRingAndActivationControlsTextureListPointers_02[];
extern NJS_TEXLIST *crazy_gadget_interaction_messages_texture_lists[];
extern NJS_TEXLIST *final_rush_normal_chunk_bank_texture_list_table[];
extern NJS_TEXLIST *final_rush_omochao_models_texture_list_table[];
extern NJS_TEXLIST *FinalRushFragmentCollapseTextureListPointers[];
extern NJS_TEXLIST *FinalRushLauncherWithCollisionPresetsTextureListPointers[];
extern NJS_TEXLIST *FinalRushSwitchControlTextureListPointers[];

NJS_TEXLIST *FinalRushStageTextureAndSetCatalogTextureListPointers[17] = {
#include "assets/stg30D/FinalRushStageTextureAndSetCatalogTextureListPointers.inc"
    FinalRushStageTextureAndSetCatalogTextureListPointers_fields_0(&spring_TexList, &RingChunkTextureList, &final_rush_phase_particle_and_chunk_texture_list, &dash_pad_base_texture_list, &dash_pad_animated_texture_list, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &FinalRushTsuchiYamaTexturesTextureList, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList, &final_rush_space_texture_models_texture_list_04),
};

NJS_TEXLIST **ObjectTextureGroups[46] = {
    FinalRushStageTextureAndSetCatalogTextureListPointers,
    final_rush_sdk_scene_texture_list_table,
    FinalRushEmeraldModelsTextureListPointers,
    FinalRushGroundMonitorRuntimeTextureListPointers,
    FinalRushItemMonitorActionsTextureListPointers,
    final_rush_bunchin_models_texture_list_table,
    city_escape_rotating_platform_texture_lists,
    final_rush_ginja_sikake_01_15_models_texture_list_table,
    final_rush_placement_target_models_texture_list_table,
    final_rush_spring_player_platform_models_texture_list_table,
    shared_chao_pipe_controls_texture_lists,
    FinalRushFragmentCollapseTextureListPointers,
    FinalRushBreakableContainerResourceTextureListPointers,
    FinalRushIronContainerResourceTextureListPointers,
    final_rush_normal_chunk_bank_texture_list_table,
    FinalRushSwitchControlTextureListPointers,
    final_rush_sikake_25_models_texture_list_pointers,
    FinalRushLauncherWithCollisionPresetsTextureListPointers,
    mad_space_2p_rotating_pickup_models_texture_list_table,
    stg30_object_texture_groups_pointer_table,
    crazy_gadget_interaction_messages_texture_lists,
    shared_kd_platform_render_controls_texture_lists,
    FinalRushRingAndActivationControlsTextureListPointers_02,
    FinalRushSolidMotionModelTextureListPointers,
    FinalRushContainerDebrisAndCollisionTextureListPointers,
    sand_ocean_chao_key_texture_and_angles_texture_lists,
    FinalRushParticleEmitterTextureListPointers,
    final_rush_omochao_models_texture_list_table,
    FinalRushRingAndActivationControlsTextureListPointers_01,
    final_rush_sikake_25_models_texture_list_pointers_2,
    FinalRushMiuGeometryTextureListPointers,
    final_rush_miu_scene_models_texture_list_table_01,
    final_rush_miu_scenery_models_texture_list_table,
    final_rush_miu_scene_models_texture_list_table_02,
    final_rush_scenery_render_texture_list_table_03,
    final_rush_gate_panel_models_texture_list_table,
    final_rush_bobbing_variant_models_texture_list_table,
    final_rush_scenery_render_texture_list_table_02,
    final_rush_sibling_glow_models_texture_list_table,
    final_rush_ginja_scene_texture_list_table,
    final_rush_surface_uv_models_texture_list_table,
    FinalRushRenderObjectsTextureListPointers,
    final_rush_color_scroll_models_texture_list_table,
    final_rush_scrolling_model_texture_list_table,
    final_rush_scenery_render_texture_list_table_01,
    NULL,
};

char ObjtexStg30ArchiveName[13] __attribute__((aligned(4))) = "objtex_stg30";
char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";
char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";
char Landtx30UvArchiveName[12] __attribute__((aligned(4))) = "landtx30_uv";
char LevupdaiTmtexArchiveName[15] __attribute__((aligned(4))) = "levupdai_tmtex";

TEX_PVMTABLE ObjectTextureArchives[7] = {
    { ObjtexStg30ArchiveName, &ObjtexStg30Textures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { Landtx30UvArchiveName, &Landtx30UvTextures },
    { LevupdaiTmtexArchiveName, &upgrade_item_texture_list_04 },
    { NULL, &final_rush_land_scene_models_texture_list },
    { NULL, NULL },
};

char setname_ring[8] __attribute__((aligned(4))) = "RING   ";

char setname_ring_linear[12] __attribute__((aligned(4))) = "RING_LINEAR";

char setname_ring_circle[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char setname_spra[8] __attribute__((aligned(4))) = "SPRA   ";

char setname_sprb[8] __attribute__((aligned(4))) = "SPRB   ";

char setname_3spring[8] __attribute__((aligned(4))) = "3SPRING";

char setname_bigjump[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char setname_kasoku[8] __attribute__((aligned(4))) = "KASOKU ";

char setname_savepoint[10] __attribute__((aligned(4))) = "SAVEPOINT";

char setname_switch[10] __attribute__((aligned(4))) = "SWITCH   ";

char setname_itembox[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char setname_itemboxair[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char setname_itemboxballoon[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char setname_levupdai[9] __attribute__((aligned(4))) = "LEVUPDAI";

char setname_goalring[9] __attribute__((aligned(4))) = "GOALRING";

char setname_emerald[8] __attribute__((aligned(4))) = "EMERALD";

char setname_udreel[7] __attribute__((aligned(4))) = "UDREEL";

char setname_ori[4] __attribute__((aligned(4))) = "ORI";

char setname_dynamite[9] __attribute__((aligned(4))) = "DYNAMITE";

char setname_contwood[9] __attribute__((aligned(4))) = "CONTWOOD";

char setname_contiron[9] __attribute__((aligned(4))) = "CONTIRON";

char setname_rocket[10] __attribute__((aligned(4))) = "ROCKET   ";

char setname_rocketmisssile[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char setname_schbox[7] __attribute__((aligned(4))) = "SCHBOX";

char setname_hintbox[8] __attribute__((aligned(4))) = "HINTBOX";

char setname_msger[6] __attribute__((aligned(4))) = "MSGER";

char setname_sss[4] __attribute__((aligned(4))) = "SSS";

char setname_solidbox[9] __attribute__((aligned(4))) = "SOLIDBOX";

char setname_dmyobj[7] __attribute__((aligned(4))) = "DMYOBJ";

char setname_soap_sw[8] __attribute__((aligned(4))) = "SOAP SW";

char setname_skull[6] __attribute__((aligned(4))) = "SKULL";

char setname_pskull[7] __attribute__((aligned(4))) = "PSKULL";

char setname_chaopipe[9] __attribute__((aligned(4))) = "CHAOPIPE";

char stg30_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";

char setname_wsmmls[7] __attribute__((aligned(4))) = "WSMMLS";

char setname_contchao[9] __attribute__((aligned(4))) = "CONTCHAO";

char setname_stoplsd[8] __attribute__((aligned(4))) = "STOPLSD";

char setname_knudai[7] __attribute__((aligned(4))) = "KNUDAI";

char setname_kdasiba[8] __attribute__((aligned(4))) = "KDASIBA";

char setname_kdwarphole[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char setname_kddoor[7] __attribute__((aligned(4))) = "KDDOOR";

char setname_kditembox[10] __attribute__((aligned(4))) = "KDITEMBOX";

char setname_kddrngl[8] __attribute__((aligned(4))) = "KDDRNGL";

char setname_kddrngc[8] __attribute__((aligned(4))) = "KDDRNGC";

char setname_kdspring[9] __attribute__((aligned(4))) = "KDSPRING";

char setname_kdspringb[10] __attribute__((aligned(4))) = "KDSPRINGB";

char setname_sphere[7] __attribute__((aligned(4))) = "SPHERE";

char setname_ccyl[5] __attribute__((aligned(4))) = "CCYL";

char setname_ccube[6] __attribute__((aligned(4))) = "CCUBE";

char setname_cwall[6] __attribute__((aligned(4))) = "CWALL";

char setname_ccircle[8] __attribute__((aligned(4))) = "CCIRCLE";

char setname_modmod[8] __attribute__((aligned(4))) = "MODMOD ";

char setname_effobj0[8] __attribute__((aligned(4))) = "EFFOBJ0";

char setname_eflensf0[9] __attribute__((aligned(4))) = "EFLENSF0";

char setname_bunchin[8] __attribute__((aligned(4))) = "BUNCHIN";

char setname_ironball2[10] __attribute__((aligned(4))) = "IRONBALL2";

char setname_e_kumi[7] __attribute__((aligned(4))) = "E KUMI";

char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";

char setname_e_chaos[8] __attribute__((aligned(4))) = "E CHAOS";

char setname_e_path[7] __attribute__((aligned(4))) = "E PATH";

char setname_e_namie[8] __attribute__((aligned(4))) = "E NAMIE";

char setname_linklink[9] __attribute__((aligned(4))) = "LINKLINK";

char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";

char setname_stoplockon[11] __attribute__((aligned(4))) = "STOPLOCKON";

char setname_big_the_cat[12] __attribute__((aligned(4))) = "BIG THE CAT";

char setname_glind[6] __attribute__((aligned(4))) = "GLIND";

char setname_glindrb[8] __attribute__((aligned(4))) = "GLINDRB";

char setname_meteo_move[11] __attribute__((aligned(4))) = "METEO_MOVE";

char setname_meteo_set[10] __attribute__((aligned(4))) = "METEO_SET";

char setname_frstage[8] __attribute__((aligned(4))) = "FRSTAGE";

char setname_glind_b[8] __attribute__((aligned(4))) = "GLIND_B";

char setname_strocket[9] __attribute__((aligned(4))) = "STROCKET";

char setname_signend[8] __attribute__((aligned(4))) = "SIGNEND";

char setname_frstage_far[12] __attribute__((aligned(4))) = "FRSTAGE_FAR";

char setname_ringkaz[8] __attribute__((aligned(4))) = "RINGKAZ";

char setname_arrow[6] __attribute__((aligned(4))) = "ARROW";

char setname_burst[6] __attribute__((aligned(4))) = "BURST";

char setname_signende[9] __attribute__((aligned(4))) = "SIGNENDE";

char setname_lightbar[9] __attribute__((aligned(4))) = "LIGHTBAR";

char setname_meteo_move_far[15] __attribute__((aligned(4))) = "METEO_MOVE_FAR";

char setname_meteo_set_far[14] __attribute__((aligned(4))) = "METEO_SET_FAR";

char setname_signship[9] __attribute__((aligned(4))) = "SIGNSHIP";

char setname_signtrick[10] __attribute__((aligned(4))) = "SIGNTRICK";

char setname_pic[4] __attribute__((aligned(4))) = "PIC";

char setname_e_ai[5] __attribute__((aligned(4))) = "E AI";

char setname_se_tunnel[10] __attribute__((aligned(4))) = "SE_TUNNEL";

char setname_e_kyoko[8] __attribute__((aligned(4))) = "E KYOKO";

extern void ActivationGCInitialize(task *tp);
extern void BunchinInitialize(task *tp);
extern void ChunkPropInitialize(task *tp);
extern void ConditionalSpringBCreate(task *tp);
extern void ConditionalSpringCreate(task *tp);
extern void ObjectMessenger(task *tp);
extern void ObjectLevelUpItem(task *tp);
extern void EnemyKumi(task *tp);
extern void ObjectRocketLauncher(task *tp);
extern void ObjectRocketMissile(task *tp);
extern void ObjectEmerald(task *tp);
extern void ObjectUDReel(task *tp);
extern void PatrolShooterExecute(task *tp);
extern void HoverShooterExecute(task *tp);
extern void CompositeEnemyExecuteParent(task *tp);
extern void ContainerWood(task *tp);
extern void RotatingPlatformInitialize(task *tp);
extern void HintMonitorInitialize(task *tp);
extern void EnemyGold(task *tp);
extern void ContainerIron(task *tp);
extern void ObjectOri(task *tp);
extern void ObjectEChaos(task *tp);
extern void FloatingRewardUpdate(task *tp);
extern void GoalRingGCInitialize(task *tp);
extern void GroundMonitorUpdate(task *tp);
extern void HintBoxInitialize(task *tp);
extern void InitializeFogZone(task *tp);
extern void InitializeSolidMotion(task *tp);
extern void InteractionGCCreate(task *tp);
extern void ItemMonitorUpdate(task *tp);
extern void LightBarInit(task *tp);
extern void ObjectChaoPipe(task *tp);
extern void ObjectCollisionCylinder(task *tp);
extern void ObjectCollisionRectangle(task *tp);
extern void ObjectCollisionSphere(task *tp);
extern void ObjectCollisionWall(task *tp);
extern void ObjectCollisionWallCircle(task *tp);
extern void ObjectKDasiba(task *tp);
extern void ObjectSavePoint(task *tp);
extern void ObjectSpring(task *tp);
extern void ObjectSpringB(task *tp);
extern void PathEnemyUpdate(task *tp);
extern void PlacementTargetInit(task *tp);
extern void RangeTaskInitialize(task *tp);
extern void Ring(task *tp);
extern void RingPlacementCircleInit(task *tp);
extern void RingPlacementWaveInit(task *tp);
extern void RingTriggerCircleInit(task *tp);
extern void RingTriggerWaveInit(task *tp);
extern void StageGCResourceTaskInit(task *tp);
extern void ObjectKDItemBox(task *tp);
extern void ObjectWSMMLS(task *tp);
extern void ObjectArrow(task *tp);
extern void StageVolumeCreate(task *tp);
extern void ObjectStopLockOn(task *tp);
extern void TripleSpring(task *tp);
extern void DashPadUpdate(task *tp);
extern void MobileLandActorUpdate(task *tp);
extern void ObjectChaoContainer(task *tp);
extern void ObjectSignende(task *tp);
extern void ObjectGlind(task *tp);
extern void ObjectGlindB(task *tp);
extern void ObjectLightSw(task *tp);
extern void ObjectLinkLink(task *tp);
extern void ObjectGlindrb(task *tp);
extern void MeteorRotatingInit(task *tp);
extern void MeteorFixedInit(task *tp);
extern void FallingPlacementInitialize(task *tp);
extern void ObjectSwitch(task *tp);
extern void ObjectPic(task *tp);
extern void ObjectRingkaz(task *tp);
extern void ObjectSSS(task *tp);
extern void ObjectStrocket(task *tp);
extern void ObjectSeTunnel(task *tp);
extern void ObjectSignend(task *tp);
extern void InitializeColorScrollProp(task *tp);
extern void ObjectSigntrick(task *tp);
extern void MobileVariantInitialize(task *tp);
extern void ObjectBurst(task *tp);
extern void ObjectSoapSw(task *tp);
extern void StageObjectRangeExec(task *tp);
extern void ObjectPSkull(task *tp);
extern void ObjectSkull(task *tp);
extern void Minimal_Init(task *tp);

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);

OBJ_ITEMENTRY FinalRushStageTextureAndSetCatalogPlacementEntries[87] = {
    { 2, 2, 0x10, 0.0f, Ring, setname_ring },
    { 2, 2, 0x20, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 0x20, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0x0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0x0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0x0, 0.0f, TripleSpring, setname_3spring },
    { 6, 2, 0x0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0x0, 0.0f, DashPadUpdate, setname_kasoku },
    { 14, 2, 0x0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2, 2, 0x0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 0x30, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2, 2, 0x30, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 0x30, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2, 2, 0x0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2, 2, 0x1, 1210000.0f, GoalRingGCInitialize, setname_goalring },
    { 2, 2, 0x4, 0.0f, ObjectEmerald, setname_emerald },
    { 2, 2, 0x0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 0x0, 0.0f, ObjectOri, setname_ori },
    { 2, 2, 0x1, 1210000.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0x0, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0x0, 0.0f, ContainerIron, setname_contiron },
    { 6, 2, 0x0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0x0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0x0, 0.0f, HintMonitorInitialize, setname_schbox },
    { 2, 2, 0x0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0x0, 0.0f, ObjectMessenger, setname_msger },
    { 3, 2, 0x0, 0.0f, ObjectSSS, setname_sss },
    { 2, 2, 0x0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2, 2, 0x0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0x0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2, 2, 0x0, 0.0f, ObjectSkull, setname_skull },
    { 3, 2, 0x0, 0.0f, ObjectPSkull, setname_pskull },
    { 2, 2, 0x0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0x0, 0.0f, Minimal_Init, stg30_minimal_name },
    { 2, 2, 0x0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0x0, 0.0f, ObjectChaoContainer, setname_contchao },
    { 2, 2, 0x0, 0.0f, StageVolumeCreate, setname_stoplsd },
    { 6, 2, 0x1, 1000000.0f, InteractionGCCreate, setname_knudai },
    { 6, 2, 0x0, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2, 2, 0x4, 0.0f, ActivationGCInitialize, setname_kdwarphole },
    { 6, 2, 0x0, 0.0f, InitializeSolidMotion, setname_kddoor },
    { 2, 2, 0x30, 0.0f, ObjectKDItemBox, setname_kditembox },
    { 2, 2, 0x20, 0.0f, RingTriggerWaveInit, setname_kddrngl },
    { 2, 2, 0x20, 0.0f, RingTriggerCircleInit, setname_kddrngc },
    { 2, 2, 0x0, 0.0f, ConditionalSpringCreate, setname_kdspring },
    { 2, 2, 0x0, 0.0f, ConditionalSpringBCreate, setname_kdspringb },
    { 2, 2, 0x0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2, 2, 0x0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2, 2, 0x0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2, 2, 0x0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2, 2, 0x0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2, 2, 0x0, 0.0f, ChunkPropInitialize, setname_modmod },
    { 2, 2, 0x0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2, 2, 0x2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 6, 2, 0x0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0x0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 0x4, 0.0f, EnemyKumi, setname_e_kumi },
    { 2, 2, 0x4, 0.0f, EnemyGold, setname_e_gold },
    { 2, 2, 0x4, 0.0f, ObjectEChaos, setname_e_chaos },
    { 2, 2, 0x4, 0.0f, PathEnemyUpdate, setname_e_path },
    { 2, 2, 0x4, 0.0f, CompositeEnemyExecuteParent, setname_e_namie },
    { 2, 2, 0x0, 0.0f, ObjectLinkLink, setname_linklink },
    { 2, 2, 0x0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2, 2, 0x1, 640000.0f, ObjectStopLockOn, setname_stoplockon },
    { 2, 2, 0x4, 0.0f, StageObjectRangeExec, setname_big_the_cat },
    { 6, 2, 0x1, 1000000.0f, ObjectGlind, setname_glind },
    { 2, 2, 0x1, 1000000.0f, ObjectGlindrb, setname_glindrb },
    { 2, 2, 0x0, 0.0f, MeteorRotatingInit, setname_meteo_move },
    { 2, 2, 0x0, 0.0f, MeteorFixedInit, setname_meteo_set },
    { 6, 2, 0x1, 1000000.0f, MobileVariantInitialize, setname_frstage },
    { 6, 2, 0x1, 1000000.0f, ObjectGlindB, setname_glind_b },
    { 6, 2, 0x0, 0.0f, ObjectStrocket, setname_strocket },
    { 2, 2, 0x1, 1000000.0f, ObjectSignend, setname_signend },
    { 6, 2, 0x1, 6250000.0f, MobileVariantInitialize, setname_frstage_far },
    { 2, 2, 0x1, 2250000.0f, ObjectRingkaz, setname_ringkaz },
    { 2, 2, 0x1, 360000.0f, ObjectArrow, setname_arrow },
    { 2, 2, 0x1, 9000000.0f, ObjectBurst, setname_burst },
    { 2, 2, 0x1, 640000.0f, ObjectSignende, setname_signende },
    { 2, 2, 0x1, 640000.0f, LightBarInit, setname_lightbar },
    { 2, 2, 0x1, 6250000.0f, MeteorRotatingInit, setname_meteo_move_far },
    { 2, 2, 0x1, 6250000.0f, MeteorFixedInit, setname_meteo_set_far },
    { 2, 2, 0x1, 1000000.0f, InitializeColorScrollProp, setname_signship },
    { 2, 2, 0x1, 1000000.0f, ObjectSigntrick, setname_signtrick },
    { 3, 2, 0x0, 0.0f, ObjectPic, setname_pic },
    { 2, 2, 0x4, 0.0f, PatrolShooterExecute, setname_e_ai },
    { 2, 2, 0x0, 0.0f, ObjectSeTunnel, setname_se_tunnel },
    { 2, 2, 0x4, 0.0f, HoverShooterExecute, setname_e_kyoko },
};

OBJ_ITEMTABLE FinalRushStageTextureAndSetCatalogPlacementCatalog = {
#include "assets/stg30D/FinalRushStageTextureAndSetCatalogPlacementCatalog.inc"
    FinalRushStageTextureAndSetCatalogPlacementCatalog_fields_0(FinalRushStageTextureAndSetCatalogPlacementEntries)
};

/** Final Rush scenery, meteor effects and hazards that spawn along the route. */
#include "assets/stg30D/background_controller.inc"
/* Stage sound catalog: SDK bank/list/priority/attributes/timer/range records. */
#include <samt/core.h>
#include <samt/sonic/sound.h>

const SE_TBL FinalRushSoundTableSeTblValues[11] = {
ASSET_FinalRushSoundTableSeTblValues
};

#include <include/STAGE/stg30_final_rush/background_controller.h>

#include <common/bunchin.h>
#include <MAIN/clipped_model_api.h>
#include <samt/ninja/gjdraw.h>

size_assert(BunchinModelBinding, 0x10);
extern BunchinModelBinding FinalRushSpaceTextureControlsBunchinModelBindingValues_01[3];
extern BunchinModelBinding FinalRushSpaceTextureControlsBunchinModelBindingValues_02[3];
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_04;
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_03;
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_02;
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_01;
extern NJS_CNK_OBJECT final_rush_space_texture_models_object_02;
extern NJS_CNK_OBJECT final_rush_space_texture_models_object_01;
extern GJS_OBJECT final_rush_space_texture_models_object_06;
extern GJS_OBJECT final_rush_space_texture_models_object_05;
extern GJS_OBJECT final_rush_space_texture_models_object_04;
extern GJS_OBJECT final_rush_space_texture_models_object_03;
extern s32 CurrentCameraNumber;
extern s32 final_rush_use_clipped_space_models;
extern f32 final_rush_background_controller_float_value;
extern f32 final_rush_background_controller_float_value_2;
extern s32 final_rush_background_texture_archive_word_values_4;
extern s32 final_rush_background_texture_archive_word_values_5;
extern s32 final_rush_background_texture_archive_word_values_6;
extern s32 final_rush_background_texture_archive_word_values_7;
extern f32 final_rush_scene_float_value_11;
extern f32 final_rush_scene_float_value_12;
extern f32 final_rush_scene_float_value_13;

void gjDrawObject(const GJS_OBJECT *object);

extern const SE_TBL FinalRushSoundTableSeTblValues[11];
const SE_ENTRY FinalRushBackgroundControllerSeEntry = {
#include "assets/stg30D/FinalRushBackgroundControllerSeEntry.inc"
    FinalRushBackgroundControllerSeEntry_fields_0((SE_TBL *)FinalRushSoundTableSeTblValues)
};

void LoadFinalRushStage(void)
{
    task *tp;

    UpdateChunkLandRadii(&final_rush_final_rush_land_table_land_table);
    UpdateGinjaLandRadii(&final_rush_land_tables_land_table);
    late_InitLandDraw(128, &final_rush_land_tables_land_table);
    if (sa2GameState.TWO_PLAYER) {
        final_rush_land_tables_land_table.fFarClipping = 3e+03f;
    }
    LoadLandMaskBitmap(final_rush_finalrush_bmp_name, final_rush_scene_land_palette_row_values,
                       &final_rush_scene_positions_01, &final_rush_scene_positions_02);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    stg30_scroll_and_background_state_word_storage = set_read_stage(NULL, 0x800);
    set_start(&FinalRushStageTextureAndSetCatalogPlacementCatalog, stg30_scroll_and_background_state_word_storage);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &final_rush_scene_lighting_values[0]);
    SetLightRecord(1, &final_rush_scene_lighting_values[1]);
    SetLightRecord(2, &final_rush_scene_lighting_values[0]);
    SetLightRecord(3, &final_rush_scene_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(final_rush_stg30_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(final_rush_f_rush_adx_name);
    path_create_manager(final_rush_stage_paths_path_pointers);

    tp = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (tp != NULL) {
        final_rush_background_fog_state_task_pointer = tp;
        tp->disp = BgExec_Display;
        tp->disp_sort = BgExec_DisplaySorted;
        tp->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(final_rush_scene_pl_killcolli_values);
    RegisterStagePlayerMotions();
    if (!stagePlayerEffectCallbacks.callback00) {
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    }
    // DEV: original bug - setup repeats the damage callback check before installing the item callback.
    if (!stagePlayerEffectCallbacks.callback00) {
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    }
    if (!stagePlayerEffectCallbacks.callback08) {
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    }
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(final_rush_mh0030_name);
    LoadCachedStageMessageFile(final_rush_bh0030_name);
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
    CreateFogManager();
    FogGCDataLoad(final_rush_stg30_foga_bin_name, &final_rush_background_fog_state_gc_fog_data_03);
    FogGCDataLoad(final_rush_stg30_fogb_bin_name, &final_rush_background_fog_state_gc_fog_data_02);
    FogGCDataInit(&final_rush_background_fog_state_gc_fog_data_01);
    SoundLoadMenuBank(final_rush_se_ac_fr_mlt_name, &FinalRushBackgroundControllerSeEntry);
    StageSceneInitHook();
    SetStageFogBlendState(&final_rush_background_fog_state_gc_fog_data_03, &final_rush_background_fog_state_gc_fog_data_02, 0.0f);
    debrisFragmentDrag = 0.99f;
    debrisFragmentGravity = 0.038f;
    debrisFragmentBaseLifetime = 90;
    debrisFragmentLifetimeVariation = 3e+01f;
}

void CloseFinalRushEnvironment(void)
{
    StageSceneExitHook();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter) {
        stagePlayerEffectCallbacks.callback00 = NULL;
    }
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd) {
        stagePlayerEffectCallbacks.callback08 = NULL;
    }
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (stg30_scroll_and_background_state_word_storage) {
        FreeResourceBuffer(stg30_scroll_and_background_state_word_storage);
        stg30_scroll_and_background_state_word_storage = NULL;
    }
    DestroyLandManagerTask();
    UnregisterStagePlayerMotions();
}

void BackgroundControllerIdle(task *tp)
{
    // DEV: The retail mode check joins both branch paths without updating the task.
    taskwk *work = tp->twp;

    switch ((s8)work->mode) {
    case 0:
        break;
    }
}

typedef union Stage30BackgroundPointComponents {
    NJS_POINT3 point;
    f32 component[3];
} Stage30BackgroundPointComponents;
size_assert(Stage30BackgroundPointComponents, 12);

/** Keeps the space scenery moving and starts falling or rolling hazards in the appropriate route regions. */
void BgExec(task *tp)
{
    taskwk *work = tp->twp;
    u32 i;
    s32 phase = (u16)(sa2GameState.stageFrameCount * final_rush_background_texture_archive_word_values);
    Stage30MaterialAnimation *animation = final_rush_scene_stage30_material_animation_values;
    u32 color;
    s32 player;

    color = InterpolatePackedColors( final_rush_bg_exec_blend_start_color, final_rush_bg_exec_blend_end_color,
        0.5f + 0.5f *
                       njSin(sa2GameState.stageFrameCount * final_rush_background_texture_archive_word_values_2));
    for (i = 0; i < 57; ++i, ++animation) {
        if (animation->kind == 0) {
            OffsetChunkUVKeys(animation->object->model, animation->animation,
                              (animation->uRate * phase) & 0x1FF,
                              (animation->vRate * phase) & 0x1FF);
        } else {
            SetChunkVertexColors((u32 *)animation->object->model->vlist, color);
        }
    }
    if (playerMissedTaskParent && playerMissedTaskParent->ctp) {
        for (player = 0; player < 2 && playertwp[player]; ++player) {
            /* MAIN fn_8003B8FC stores the child player index in awp byte zero. */
            if (*(s8 *)playerMissedTaskParent->ctp->awp == player ||
                *(s8 *)playerMissedTaskParent->ctp->next->awp == player) {
                CreateAnimatedEnemyParticle(&playertwp[player]->pos, &playermwp[player]->spd,
                                            final_rush_background_texture_archive_float_value + final_rush_background_texture_archive_float_value_2 *
                                                    (3.0517578e-05f * (f32)rand()));
            }
        }
    }

    if (pCameraLocations[0] &&
        3.0517578e-05f * (f32)rand() < final_rush_background_texture_archive_float_value_5 &&
        sa2GameState.timeStopMask == 0) {
        NJS_POINT3 spawnPoint;
        task *particle;

        spawnPoint.x = final_rush_background_texture_archive_float_value_3 + final_rush_background_texture_archive_float_value_4 *
                       (3.0517578e-05f * (f32)rand());
        spawnPoint.y = final_rush_bg_exec_y;
        spawnPoint.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        if (pCameraLocations[1] &&
            3.0517578e-05f * (f32)rand() > 0.5f) {
            njTranslateEx(&pCameraLocations[1]->pos);
        } else {
            njTranslateEx(&pCameraLocations[0]->pos);
        }
        njRotateY(NULL, (s32)(182.04445f * (2.0f *
                  (3.6e+02f * (3.0517578e-05f * (f32)rand())))));
        njCalcPoint(NULL, &spawnPoint, &spawnPoint);
        njPopMatrixEx();
        particle = CreateElementalTask(IM_TWK, LEV_2, ObjectMeteoFall,
                                       ObjectMeteoFallTaskName);
        if (particle) {
            particle->twp->pos = spawnPoint;
            particle->twp->scl.y = final_rush_falling_meteor_vertical_velocity;
            particle->twp->scl.z = final_rush_falling_meteor_lateral_speed_limit *
                ((2.0f * (3.0517578e-05f * (f32)rand())) -
                 1.0f);
            particle->twp->scl.x = final_rush_falling_meteor_lateral_speed_limit *
                ((2.0f * (3.0517578e-05f * (f32)rand())) -
                 1.0f);
            particle->twp->ang.z = (s32)fabsf(final_rush_falling_meteor_lifetime_distance / final_rush_falling_meteor_vertical_velocity);
        }
    }

    if (playertwp[0] && sa2GameState.timeStopMask == 0) {
        if (njDistanceP2P(&final_rush_scene_positions_03, &playertwp[0]->pos) < 4e+02f &&
            playertwp[0]->pos.y < final_rush_scene_positions_03.y) {
            if (tp->work.l == 0) {
                task *rolling = CreateElementalTask(IM_TWK, LEV_2, ObjectBurst,
                                                    final_rush_objectburst_name);
                if (rolling) {
                    SE_Call(9, NULL, 0, 0);
                    rolling->twp->pos = final_rush_scene_positions_03;
                    rolling->twp->pos.y += 5e+01f;
                    rolling->twp->scl.x = 0.0f;
                    rolling->twp->scl.y = 0.0f;
                    rolling->twp->scl.z = 8e+01f;
                    rolling->twp->ang.x = 0;
                    rolling->twp->ang.y = 0;
                    rolling->twp->ang.z = 0;
                    if (BouncingPropInitialize(rolling)) {
                        ((Stage30RollingMotion *)rolling->mwp)->velocity.x = 0.0f;
                        ((Stage30RollingMotion *)rolling->mwp)->velocity.y = 0.0f;
                        ((Stage30RollingMotion *)rolling->mwp)->velocity.z = -1.0f;
                        rolling->twp->mode = 1;
                    }
                }
            }
            tp->work.l = 0x50;
        }
        if (tp->work.l != 0) {
            --tp->work.l;
        }

        if (playertwp[0]->pos.y < -21022.0f &&
            playertwp[0]->pos.z < 1.135e+04f) {
            union {
                NJS_LINE geometry;
                struct {
                    f32 origin[3];
                    f32 direction[3];
                } components;
            } line;
            NJS_POINT3 closest;
            NJS_POINT3 playerPoint;
            f32 span;
            f32 lineDistance;

            {
                // DEV: The original direction subtraction advances through the three contiguous point components.
                f32 *destination = line.components.direction;
                const f32 *first = ((const Stage30BackgroundPointComponents *)&final_rush_scene_positions_03)->component;
                const f32 *second = ((const Stage30BackgroundPointComponents *)&final_rush_scene_positions_04)->component;

                *destination++ = *first++ - *second++;
                *destination++ = *first++ - *second++;
                *destination = *first - *second;
            }
            line.geometry.px = 0.5f * (final_rush_scene_positions_03.x + final_rush_scene_positions_04.x);
            line.geometry.py = 0.5f * (final_rush_scene_positions_03.y + final_rush_scene_positions_04.y);
            line.geometry.pz = 0.5f * (final_rush_scene_positions_03.z + final_rush_scene_positions_04.z);
            playerPoint = playertwp[0]->pos;
            lineDistance = njDistanceP2L(&playerPoint, &line.geometry, &closest);
            if (lineDistance < 5e+02f) {
                f32 fromFirst;
                f32 fromSecond;

                span = njDistanceP2P(&final_rush_scene_positions_03, &final_rush_scene_positions_04);
                fromFirst = njDistanceP2P(&final_rush_scene_positions_03, &closest);
                fromSecond = njDistanceP2P(&final_rush_scene_positions_04, &closest);

                if (fromFirst < span && fromSecond < span) {
                    if (3.0517578e-05f * (f32)rand() < final_rush_scene_float_value_10) {
                        NJS_POINT3 soundPoint;
                        s32 sound;
                        soundPoint.x = pCameraLocations[0]->pos.x + 2e+02f *
                            (3.0517578e-05f * (f32)rand() - 0.5f);
                        soundPoint.y = pCameraLocations[0]->pos.y + 2e+02f *
                            (3.0517578e-05f * (f32)rand() - 0.5f);
                        soundPoint.z = pCameraLocations[0]->pos.z + 2e+02f *
                            (3.0517578e-05f * (f32)rand() - 0.5f);
                        sound = (s32)(1e+02f *
                                      (3.0517578e-05f * (f32)rand())) % 3;
                        SE_CallAtPoint(sound + 4, NULL, 0,
                                       final_rush_background_texture_archive_word_values_3[sound], &soundPoint);
                    }
                    if (sa2GameState.stageFrameCount % 13 == 0) {
                        SetPlayerRumble(0, 1, (s32)(5.0f * (3.0517578e-05f * (f32)rand())) + 0x14, 1);
                    }
                    if (work->btimer < 30) {
                        ++work->btimer;
                    }
                    if (background_controller_signed_word_state < 15) {
                        task *rolling = CreateElementalTask(IM_TWK, LEV_2, ObjectBurst,
                                                            final_rush_objectburst_name);
                        if (rolling) {
                            playerPoint.z += 2.5e+02f + 5e+02f *
                                             (3.0517578e-05f * (f32)rand());
                            lineDistance = njDistanceP2L(&playerPoint, &line.geometry, &closest);
                            rolling->twp->pos = closest;
                            rolling->twp->pos.y += 2e+01f;
                            rolling->twp->pos.x += 1.5e+02f *
                                (3.0517578e-05f * (f32)rand() - 0.5f);
                            rolling->twp->pos.y += 3e+01f *
                                (3.0517578e-05f * (f32)rand());
                            rolling->twp->pos.z += 1.5e+02f *
                                (3.0517578e-05f * (f32)rand() - 0.5f);
                            rolling->twp->scl.y = 0.0f;
                            rolling->twp->scl.z = 0.0f;
                            rolling->twp->ang.x = 0;
                            rolling->twp->ang.y = 0;
                            rolling->twp->ang.z = 0;
                            rolling->twp->scl.x = (f32)((s32)(1e+02f *
                                (3.0517578e-05f * (f32)rand())) % 3 + 1);
                            rolling->twp->wtimer = (s32)(1.5e+02f *
                                (3.0517578e-05f * (f32)rand())) + 0x12C;
                            if (BouncingPropInitialize(rolling)) {
                                ((Stage30RollingMotion *)rolling->mwp)->velocity.x =
                                    0.3f * playertp[0]->mwp->spd.x +
                                    3.0f *
                                    (3.0517578e-05f * (f32)rand() - 0.5f);
                                ((Stage30RollingMotion *)rolling->mwp)->velocity.y = 0.3f * playertp[0]->mwp->spd.y +
                                    3.0f *
                                         (3.0517578e-05f * (f32)rand() - 0.5f);
                                ((Stage30RollingMotion *)rolling->mwp)->velocity.z = 0.3f * playertp[0]->mwp->spd.z +
                                    3.0f *
                                    (3.0517578e-05f * (f32)rand() - 0.5f);
                                rolling->twp->mode = 1;
                            }
                        }
                    }
                } else if (work->btimer != 0) {
                    --work->btimer;
                }
            }
        } else {
            work->btimer = 0;
        }
    }
    if ((s8)sa2GameState.stageEffectAndCameraControlBytes[2] != 0 || sa2GameState.objectUpdatesSuspended != 0) {
        SetStageFogBlendState(&final_rush_background_fog_state_gc_fog_data_01, &final_rush_background_fog_state_gc_fog_data_01, 1.0f);
    } else {
        f32 blend = (f32)work->btimer / 3e+01f;
        SetStageFogBlendState(&final_rush_background_fog_state_gc_fog_data_03, &final_rush_background_fog_state_gc_fog_data_02, blend);
    }
}

void BgExec_Destroy(task *tp)
{
    taskwk *work = tp->twp;

    if (final_rush_background_fog_state_task_pointer == tp) {
        final_rush_background_fog_state_task_pointer = NULL;
    }
}

void DrawFinalRushSky(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);

    njSetTexture(&final_rush_space_texture_models_texture_list_04);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, final_rush_background_controller_float_value_2, 0.0f);
    njScale(NULL, final_rush_scene_float_value_12, 1.0f, final_rush_scene_float_value_12);
    if (final_rush_use_clipped_space_models) {
        ds_DrawModelClip( FinalRushSpaceTextureControlsBunchinModelBindingValues_01[0].compiledModel);
    } else {
        gjDrawObject(&final_rush_space_texture_models_object_06);
    }
    njPopMatrixEx();

    njDisableFog();
    gjSetFog();
    njSetTexture(&final_rush_space_texture_models_texture_list_03);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, final_rush_background_controller_float_value, 0.0f);
    njScale(NULL, final_rush_scene_float_value_11, 1.0f, final_rush_scene_float_value_11);
    if (final_rush_use_clipped_space_models) {
        ds_DrawModelClip( FinalRushSpaceTextureControlsBunchinModelBindingValues_02[0].compiledModel);
    } else {
        gjDrawObject(&final_rush_space_texture_models_object_05);
    }
    njPopMatrixEx();

    njPushMatrixEx();
    njSetTexture(&final_rush_space_texture_models_texture_list_02);
    njTranslateEx(&final_rush_space_texture_models_object_02.pos);
    njTranslate(NULL, final_rush_space_texture_models_object_02.model->center.x, final_rush_space_texture_models_object_02.model->center.y,
                final_rush_space_texture_models_object_02.model->center.z);
    njRotateX(NULL, final_rush_background_texture_archive_word_values_4 * sa2GameState.stageFrameCount + 0x3000);
    njRotateY(NULL, final_rush_background_texture_archive_word_values_5 * sa2GameState.stageFrameCount);
    njScale(NULL, final_rush_scene_float_value_13, final_rush_scene_float_value_13, final_rush_scene_float_value_13);
    njTranslate(NULL, -final_rush_space_texture_models_object_02.model->center.x, -final_rush_space_texture_models_object_02.model->center.y,
                -final_rush_space_texture_models_object_02.model->center.z);
    if (final_rush_use_clipped_space_models) {
        ds_DrawModelClip( FinalRushSpaceTextureControlsBunchinModelBindingValues_02[1].compiledModel);
    } else {
        gjDrawModel(final_rush_space_texture_models_object_04.model);
    }
    njPopMatrixEx();

    njPushMatrixEx();
    njSetTexture(&final_rush_space_texture_models_texture_list_01);
    njTranslateEx(&final_rush_space_texture_models_object_01.pos);
    njTranslate(NULL, final_rush_space_texture_models_object_01.model->center.x, final_rush_space_texture_models_object_01.model->center.y,
                final_rush_space_texture_models_object_01.model->center.z);
    njRotateX(NULL, final_rush_background_texture_archive_word_values_6 * sa2GameState.stageFrameCount + 0x3000);
    njRotateY(NULL, final_rush_background_texture_archive_word_values_7 * sa2GameState.stageFrameCount);
    njScale(NULL, final_rush_scene_float_value_13, final_rush_scene_float_value_13, final_rush_scene_float_value_13);
    njTranslate(NULL, -final_rush_space_texture_models_object_01.model->center.x, -final_rush_space_texture_models_object_01.model->center.y,
                -final_rush_space_texture_models_object_01.model->center.z);
    if (final_rush_use_clipped_space_models) {
        ds_DrawModelClip( FinalRushSpaceTextureControlsBunchinModelBindingValues_02[2].compiledModel);
    } else {
        gjDrawModel(final_rush_space_texture_models_object_03.model);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njPopMatrix(2);
    njEnableFog();
    gjSetFog();
}

#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/land.h>
#include <samt/sonic/task.h>

extern OBJ_LANDTABLE final_rush_final_rush_land_table_land_table;
extern NJS_TEXLIST Landtx30UvTextures;
extern const f32 FinalRushBackgroundDisplayFloatConstant;

void DrawFinalRushSky(task *tp);
void gjSetModelDrawPass(s32);
void njDisableFog(void);
void gjSetFog(void);

void BgExec_Display(task *tp)
{
    taskwk *work = tp->twp;

    NJS_POINT3 view;
    u8 framePadding[20]; // stack padding
    s32 blockMask;
    s32 count;
    OBJ_LANDENTRY *entry;
    NJS_CNK_OBJECT *object;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        return;
    }

    gjSetModelDrawPass(1);
    DrawFinalRushSky(tp);
    gjSetModelDrawPass(3);
    njDisableFog();
    gjSetFog();
    if (CurrentCameraNumber == 0)
        blockMask = sa2GameState.playerStatus.landDrawMask[0];
    else
        blockMask = sa2GameState.playerStatus.landDrawMask[1];

    count = final_rush_final_rush_land_table_land_table.ssCount;
    entry = final_rush_final_rush_land_table_land_table.pLandEntry;
    njPushMatrixEx();
    njSetTexture(&Landtx30UvTextures);
    while (count--) {
        if (!entry->blockbit || (entry->blockbit & blockMask)) {
            njCalcPoint(NULL, (const NJS_POINT3 *)&entry->xCenter, &view);
            view.z = -view.z;
            if (view.z < FinalRushBackgroundDisplayFloatConstant && view.z > -entry->radius) {
                object = entry->pObject;
                njTranslateEx(&object->pos);
                njRotateEx(&object->ang, 0);
                njCnkDrawDirectModel(object->model);
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
        entry++;
    }
    njPopMatrixEx();
}

const f32 FinalRushBackgroundDisplayFloatConstant __attribute__((aligned(8))) = 4500.0f;


void BgExec_DisplaySorted(task *tp)
{
    taskwk *work = tp->twp;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        return;
    }
    DrawFinalRushSky(tp);
}

#include <OBJECT/fog_data_gc.h>

GC_FOG_DATA final_rush_background_fog_state_gc_fog_data_03;
GC_FOG_DATA final_rush_background_fog_state_gc_fog_data_02;
GC_FOG_DATA final_rush_background_fog_state_gc_fog_data_01;
f32 final_rush_background_controller_float_value_2;
f32 final_rush_background_controller_float_value;
task *final_rush_background_fog_state_task_pointer;
