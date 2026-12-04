#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char metal_harbor_2p_vertex_models_bombfire_name[9];
extern char metal_harbor_2p_vertex_models_itemp_10ring_name[13];
extern char metal_harbor_2p_vertex_models_itemp_1up_name[10];
extern char metal_harbor_2p_vertex_models_itemp_1up2_name[11];
extern char metal_harbor_2p_vertex_models_itemp_1up3_name[11];
extern char metal_harbor_2p_vertex_models_itemp_1up4_name[11];
extern char metal_harbor_2p_vertex_models_itemp_1up5_name[11];
extern char metal_harbor_2p_vertex_models_itemp_1up6_name[11];
extern char metal_harbor_2p_vertex_models_itemp_20ring_name[13];
extern char metal_harbor_2p_vertex_models_itemp_5ring_name[12];
extern char metal_harbor_2p_vertex_models_itemp_barrier_name[14];
extern char metal_harbor_2p_vertex_models_itemp_bomb_name[11];
extern char metal_harbor_2p_vertex_models_itemp_life_name[11];
extern char metal_harbor_2p_vertex_models_itemp_magnet_name[13];
extern char metal_harbor_2p_vertex_models_itemp_randomring_name[17];
extern char metal_harbor_2p_vertex_models_itemp_speed_name[12];
extern char metal_harbor_2p_vertex_models_itemp_super_name[12];
extern char metal_harbor_2p_vertex_models_kyotu32_marukage_name[17];
extern char metal_harbor_2p_vertex_models_kyotu64_marukage_name[17];
extern char metal_harbor_2p_vertex_models_sikake_01_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_02_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_03_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_04_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_05_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_06_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_07_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_08_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_09_32_name[13];
extern char metal_harbor_2p_vertex_models_sikake_10_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_11_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_12_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_13_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_14_32_name[13];
extern char metal_harbor_2p_vertex_models_sikake_15_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_16_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_17_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_18_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_19_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_20_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_21_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_22_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_23_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_24_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_25_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_26_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_27_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_28_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_29_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_30_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_31_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_32_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_33_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_34_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_35_32_name[13];
extern char metal_harbor_2p_vertex_models_sikake_36_32_name[13];
extern char metal_harbor_2p_vertex_models_sikake_37_32_name[13];
extern char metal_harbor_2p_vertex_models_sikake_38_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_39_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_40_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_41_32_name[13];
extern char metal_harbor_2p_vertex_models_sikake_42_32_name[13];
extern char metal_harbor_2p_vertex_models_sikake_43_32_name[13];
extern char metal_harbor_2p_vertex_models_sikake_44_32_name[13];
extern char metal_harbor_2p_vertex_models_sikake_45_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_46_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_47_128_name[14];
extern char metal_harbor_2p_vertex_models_sikake_48_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_49_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_50_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_51_64_name[13];
extern char metal_harbor_2p_vertex_models_sikake_52_32_name[13];
extern char metal_harbor_2p_vertex_models_thhikari01_name[11];
extern char metal_harbor_2p_vertex_models_thhikari02_name[11];
extern char metal_harbor_2p_vertex_models_thhikari03_name[11];
extern char metal_harbor_2p_vertex_models_thhikari04_name[11];
extern char metal_harbor_2p_vertex_models_thhikari05_name[11];
extern char metal_harbor_2p_vertex_models_thhikari06_name[11];
extern char metal_harbor_2p_vertex_models_thhikari07_name[11];
extern char metal_harbor_2p_vertex_models_thhikari08_name[11];
extern char metal_harbor_2p_vertex_models_thtsubu01_name[10];
extern char metal_harbor_2p_vertex_models_thtsubu02_name[10];
extern char metal_harbor_2p_vertex_models_thtsubu03_name[10];
extern char metal_harbor_2p_vertex_models_thtsubu04_name[10];
extern char metal_harbor_2p_vertex_models_thtsubu05_name[10];
extern char metal_harbor_2p_vertex_models_thtsubu06_name[10];
extern char metal_harbor_2p_vertex_models_thtsubu07_name[10];
extern char metal_harbor_2p_vertex_models_thtsubu08_name[10];
extern NJS_TEXNAME metal_harbor_2p_vertex_models_01_texture_names[87];
extern NJS_TEXLIST metal_harbor_2p_vertex_models_texture_list_01;
extern char metal_harbor_2p_vertex_models_barria_n01_name[11];
extern char metal_harbor_2p_vertex_models_barria_n02_name[11];
extern char metal_harbor_2p_vertex_models_barria_n03_name[11];
extern char metal_harbor_2p_vertex_models_barria_n04_name[11];
extern char metal_harbor_2p_vertex_models_barria_n05_name[11];
extern char metal_harbor_2p_vertex_models_barria_n06_name[11];
extern char metal_harbor_2p_vertex_models_barria_n07_name[11];
extern char metal_harbor_2p_vertex_models_barria_n08_name[11];
extern char metal_harbor_2p_vertex_models_barria_t01_name[11];
extern char metal_harbor_2p_vertex_models_barria_t02_name[11];
extern char metal_harbor_2p_vertex_models_barria_t03_name[11];
extern char metal_harbor_2p_vertex_models_barria_t04_name[11];
extern char metal_harbor_2p_vertex_models_barria_t05_name[11];
extern char metal_harbor_2p_vertex_models_barria_t06_name[11];
extern char metal_harbor_2p_vertex_models_barria_t07_name[11];
extern char metal_harbor_2p_vertex_models_barria_t08_name[11];
extern char metal_harbor_2p_vertex_models_barria_t09_name[11];
extern char metal_harbor_2p_vertex_models_barria_t10_name[11];
extern char metal_harbor_2p_vertex_models_barria_t11_name[11];
extern char metal_harbor_2p_vertex_models_bomb01_name[7];
extern char metal_harbor_2p_vertex_models_bomb02_name[7];
extern char metal_harbor_2p_vertex_models_bomb03_name[7];
extern char metal_harbor_2p_vertex_models_bomb04_name[7];
extern char metal_harbor_2p_vertex_models_bomb05_name[7];
extern char metal_harbor_2p_vertex_models_bomb06_name[7];
extern char metal_harbor_2p_vertex_models_bomb07_name[7];
extern char metal_harbor_2p_vertex_models_bomb08_name[7];
extern char metal_harbor_2p_vertex_models_bomb09_name[7];
extern char metal_harbor_2p_vertex_models_bomb10_name[7];
extern char metal_harbor_2p_vertex_models_bomb11_name[7];
extern char metal_harbor_2p_vertex_models_bomb12_name[7];
extern char metal_harbor_2p_vertex_models_bomb13_name[7];
extern char metal_harbor_2p_vertex_models_bomb14_name[7];
extern char metal_harbor_2p_vertex_models_bomb15_name[7];
extern char metal_harbor_2p_vertex_models_bomb16_name[7];
extern char metal_harbor_2p_vertex_models_bubble_name[7];
extern char metal_harbor_2p_vertex_models_dust01_name[7];
extern char metal_harbor_2p_vertex_models_dust02_name[7];
extern char metal_harbor_2p_vertex_models_dust03_name[7];
extern char metal_harbor_2p_vertex_models_dust04_name[7];
extern char metal_harbor_2p_vertex_models_dust05_name[7];
extern char metal_harbor_2p_vertex_models_dust06_name[7];
extern char metal_harbor_2p_vertex_models_dust07_name[7];
extern char metal_harbor_2p_vertex_models_dust08_name[7];
extern char metal_harbor_2p_vertex_models_exp01_name[6];
extern char metal_harbor_2p_vertex_models_exp02_name[6];
extern char metal_harbor_2p_vertex_models_exp03_name[6];
extern char metal_harbor_2p_vertex_models_exp04_name[6];
extern char metal_harbor_2p_vertex_models_exp05_name[6];
extern char metal_harbor_2p_vertex_models_exp06_name[6];
extern char metal_harbor_2p_vertex_models_exp07_name[6];
extern char metal_harbor_2p_vertex_models_exp08_name[6];
extern char metal_harbor_2p_vertex_models_flame01_name[8];
extern char metal_harbor_2p_vertex_models_flame02_name[8];
extern char metal_harbor_2p_vertex_models_flame03_name[8];
extern char metal_harbor_2p_vertex_models_flame04_name[8];
extern char metal_harbor_2p_vertex_models_flame05_name[8];
extern char metal_harbor_2p_vertex_models_flame06_name[8];
extern char metal_harbor_2p_vertex_models_flame07_name[8];
extern char metal_harbor_2p_vertex_models_flame08_name[8];
extern char metal_harbor_2p_vertex_models_flame09_name[8];
extern char metal_harbor_2p_vertex_models_flame10_name[8];
extern char metal_harbor_2p_vertex_models_kiran01_name[8];
extern char metal_harbor_2p_vertex_models_kiran02_name[8];
extern char metal_harbor_2p_vertex_models_kiran03_name[8];
extern char metal_harbor_2p_vertex_models_kiran04_name[8];
extern char metal_harbor_2p_vertex_models_lens01_name[7];
extern char metal_harbor_2p_vertex_models_lens02_name[7];
extern char metal_harbor_2p_vertex_models_lens03_name[7];
extern char metal_harbor_2p_vertex_models_lens04_name[7];
extern char metal_harbor_2p_vertex_models_lens05_name[7];
extern char metal_harbor_2p_vertex_models_lens06_name[7];
extern char metal_harbor_2p_vertex_models_lens07_name[7];
extern char metal_harbor_2p_vertex_models_muteki01_name[9];
extern char metal_harbor_2p_vertex_models_muteki02_name[9];
extern char metal_harbor_2p_vertex_models_muteki03_name[9];
extern char metal_harbor_2p_vertex_models_muteki04_name[9];
extern char metal_harbor_2p_vertex_models_muteki05_name[9];
extern char metal_harbor_2p_vertex_models_muteki06_name[9];
extern char metal_harbor_2p_vertex_models_muteki07_name[9];
extern char metal_harbor_2p_vertex_models_muteki08_name[9];
extern char metal_harbor_2p_vertex_models_mutekiball_name[11];
extern char metal_harbor_2p_vertex_models_p_exp_name[6];
extern char metal_harbor_2p_vertex_models_pan_jetb01_name[11];
extern char metal_harbor_2p_vertex_models_pan_jetb02_name[11];
extern char metal_harbor_2p_vertex_models_pan_jetb03_name[11];
extern char metal_harbor_2p_vertex_models_panlight_name[9];
extern char metal_harbor_2p_vertex_models_ring01_name[7];
extern char metal_harbor_2p_vertex_models_ring02_name[7];
extern char metal_harbor_2p_vertex_models_ring03_name[7];
extern char metal_harbor_2p_vertex_models_ring04_name[7];
extern char metal_harbor_2p_vertex_models_ring05_name[7];
extern char metal_harbor_2p_vertex_models_ring06_name[7];
extern char metal_harbor_2p_vertex_models_ring07_name[7];
extern char metal_harbor_2p_vertex_models_ring08_name[7];
extern char metal_harbor_2p_vertex_models_roketthrust01_name[14];
extern char metal_harbor_2p_vertex_models_roketthrust02_name[14];
extern char metal_harbor_2p_vertex_models_roketthrust03_name[14];
extern char metal_harbor_2p_vertex_models_roketthrust04_name[14];
extern char metal_harbor_2p_vertex_models_roketthrust05_name[14];
extern char metal_harbor_2p_vertex_models_roketthrust06_name[14];
extern char metal_harbor_2p_vertex_models_roketthrust07_name[14];
extern char metal_harbor_2p_vertex_models_roketthrust08_name[14];
extern char metal_harbor_2p_vertex_models_snowp01_name[8];
extern char metal_harbor_2p_vertex_models_snowp02_name[8];
extern char metal_harbor_2p_vertex_models_snowp03_name[8];
extern char metal_harbor_2p_vertex_models_snowp04_name[8];
extern char metal_harbor_2p_vertex_models_snowp05_name[8];
extern char metal_harbor_2p_vertex_models_snowp06_name[8];
extern char metal_harbor_2p_vertex_models_snowp07_name[8];
extern char metal_harbor_2p_vertex_models_snowp08_name[8];
extern char metal_harbor_2p_vertex_models_splash_a01_name[11];
extern char metal_harbor_2p_vertex_models_splash_a02_name[11];
extern char metal_harbor_2p_vertex_models_splash_a03_name[11];
extern char metal_harbor_2p_vertex_models_splash_a04_name[11];
extern char metal_harbor_2p_vertex_models_splash_a05_name[11];
extern char metal_harbor_2p_vertex_models_splash_a06_name[11];
extern char metal_harbor_2p_vertex_models_splash_a07_name[11];
extern char metal_harbor_2p_vertex_models_splash_a08_name[11];
extern char metal_harbor_2p_vertex_models_tsuchi_yama_name[12];
extern char metal_harbor_2p_vertex_models_watercolumn01_name[14];
extern NJS_TEXNAME metal_harbor_2p_vertex_models_02_texture_names[121];
extern NJS_TEXLIST metal_harbor_2p_vertex_models_texture_list_02;
extern char metal_harbor_2p_vertex_models_ecsc_s_cla_name[11];
extern char metal_harbor_2p_vertex_models_ecsc_s_clb_name[11];
extern char metal_harbor_2p_vertex_models_ecsc_s_clc_name[11];
extern char metal_harbor_2p_vertex_models_miu128_mh001_name[13];
extern char metal_harbor_2p_vertex_models_miu128_mh002_name[13];
extern char metal_harbor_2p_vertex_models_miu128_mh003_name[13];
extern char metal_harbor_2p_vertex_models_miu128_wb001_name[13];
extern char metal_harbor_2p_vertex_models_miu256_mh001_name[13];
extern char metal_harbor_2p_vertex_models_miu256_mh002_name[13];
extern char metal_harbor_2p_vertex_models_miu32_mh001_name[12];
extern char metal_harbor_2p_vertex_models_miu32_mh002_name[12];
extern char metal_harbor_2p_vertex_models_miu32_mh003_name[12];
extern char metal_harbor_2p_vertex_models_miu32_mh004_name[12];
extern char metal_harbor_2p_vertex_models_miu32_mh005_name[12];
extern char metal_harbor_2p_vertex_models_miu32_mh006_name[12];
extern char metal_harbor_2p_vertex_models_miu32_wb001_name[12];
extern char metal_harbor_2p_vertex_models_miu64_ig007_name[12];
extern char metal_harbor_2p_vertex_models_miu64_ig019_name[12];
extern char metal_harbor_2p_vertex_models_miu64_mh001_name[12];
extern char metal_harbor_2p_vertex_models_miu64_mh002_name[12];
extern char metal_harbor_2p_vertex_models_miu64_mh003_name[12];
extern char metal_harbor_2p_vertex_models_miu64_mh004_name[12];
extern char metal_harbor_2p_vertex_models_miu64_mh005_name[12];
extern char metal_harbor_2p_vertex_models_miu64_mh006_name[12];
extern char metal_harbor_2p_vertex_models_miu64_mh007_name[12];
extern char metal_harbor_2p_vertex_models_miu64_mh008_name[12];
extern char metal_harbor_2p_vertex_models_miu64_mh009_name[12];
extern char metal_harbor_2p_vertex_models_miu64_mh010_name[12];
extern char metal_harbor_2p_vertex_models_miu64_wb001_name[12];
extern char metal_harbor_2p_vertex_models_miu64_wb010_name[12];
extern char metal_harbor_2p_vertex_models_pr128_31_name[9];
extern NJS_TEXNAME metal_harbor_2p_vertex_models_03_texture_names[31];
extern NJS_TEXLIST metal_harbor_2p_vertex_models_texture_list_03;

char metal_harbor_2p_vertex_models_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

char metal_harbor_2p_vertex_models_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char metal_harbor_2p_vertex_models_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

char metal_harbor_2p_vertex_models_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char metal_harbor_2p_vertex_models_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char metal_harbor_2p_vertex_models_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char metal_harbor_2p_vertex_models_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char metal_harbor_2p_vertex_models_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char metal_harbor_2p_vertex_models_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char metal_harbor_2p_vertex_models_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char metal_harbor_2p_vertex_models_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char metal_harbor_2p_vertex_models_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char metal_harbor_2p_vertex_models_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char metal_harbor_2p_vertex_models_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char metal_harbor_2p_vertex_models_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char metal_harbor_2p_vertex_models_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char metal_harbor_2p_vertex_models_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char metal_harbor_2p_vertex_models_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char metal_harbor_2p_vertex_models_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char metal_harbor_2p_vertex_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char metal_harbor_2p_vertex_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char metal_harbor_2p_vertex_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char metal_harbor_2p_vertex_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char metal_harbor_2p_vertex_models_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char metal_harbor_2p_vertex_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char metal_harbor_2p_vertex_models_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char metal_harbor_2p_vertex_models_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char metal_harbor_2p_vertex_models_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char metal_harbor_2p_vertex_models_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char metal_harbor_2p_vertex_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char metal_harbor_2p_vertex_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char metal_harbor_2p_vertex_models_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char metal_harbor_2p_vertex_models_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char metal_harbor_2p_vertex_models_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char metal_harbor_2p_vertex_models_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char metal_harbor_2p_vertex_models_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char metal_harbor_2p_vertex_models_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char metal_harbor_2p_vertex_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char metal_harbor_2p_vertex_models_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char metal_harbor_2p_vertex_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char metal_harbor_2p_vertex_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char metal_harbor_2p_vertex_models_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char metal_harbor_2p_vertex_models_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char metal_harbor_2p_vertex_models_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char metal_harbor_2p_vertex_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char metal_harbor_2p_vertex_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char metal_harbor_2p_vertex_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char metal_harbor_2p_vertex_models_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char metal_harbor_2p_vertex_models_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char metal_harbor_2p_vertex_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char metal_harbor_2p_vertex_models_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char metal_harbor_2p_vertex_models_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char metal_harbor_2p_vertex_models_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char metal_harbor_2p_vertex_models_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char metal_harbor_2p_vertex_models_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char metal_harbor_2p_vertex_models_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char metal_harbor_2p_vertex_models_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char metal_harbor_2p_vertex_models_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char metal_harbor_2p_vertex_models_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char metal_harbor_2p_vertex_models_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char metal_harbor_2p_vertex_models_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char metal_harbor_2p_vertex_models_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char metal_harbor_2p_vertex_models_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char metal_harbor_2p_vertex_models_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char metal_harbor_2p_vertex_models_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char metal_harbor_2p_vertex_models_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char metal_harbor_2p_vertex_models_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char metal_harbor_2p_vertex_models_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char metal_harbor_2p_vertex_models_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char metal_harbor_2p_vertex_models_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char metal_harbor_2p_vertex_models_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char metal_harbor_2p_vertex_models_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char metal_harbor_2p_vertex_models_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char metal_harbor_2p_vertex_models_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char metal_harbor_2p_vertex_models_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char metal_harbor_2p_vertex_models_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char metal_harbor_2p_vertex_models_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char metal_harbor_2p_vertex_models_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char metal_harbor_2p_vertex_models_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char metal_harbor_2p_vertex_models_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char metal_harbor_2p_vertex_models_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char metal_harbor_2p_vertex_models_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char metal_harbor_2p_vertex_models_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char metal_harbor_2p_vertex_models_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char metal_harbor_2p_vertex_models_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char metal_harbor_2p_vertex_models_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char metal_harbor_2p_vertex_models_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME metal_harbor_2p_vertex_models_01_texture_names[87] = {
#include "assets/stg57D/metal_harbor_2p_vertex_models_01_texture_names.inc"
    { metal_harbor_2p_vertex_models_01_texture_names_fields_0(metal_harbor_2p_vertex_models_bombfire_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_1(metal_harbor_2p_vertex_models_itemp_10ring_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_2(metal_harbor_2p_vertex_models_itemp_1up_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_3(metal_harbor_2p_vertex_models_itemp_1up2_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_4(metal_harbor_2p_vertex_models_itemp_1up3_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_5(metal_harbor_2p_vertex_models_itemp_1up4_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_6(metal_harbor_2p_vertex_models_itemp_1up5_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_7(metal_harbor_2p_vertex_models_itemp_1up6_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_8(metal_harbor_2p_vertex_models_itemp_20ring_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_9(metal_harbor_2p_vertex_models_itemp_5ring_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_10(metal_harbor_2p_vertex_models_itemp_barrier_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_11(metal_harbor_2p_vertex_models_itemp_bomb_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_12(metal_harbor_2p_vertex_models_itemp_life_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_13(metal_harbor_2p_vertex_models_itemp_magnet_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_14(metal_harbor_2p_vertex_models_itemp_randomring_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_15(metal_harbor_2p_vertex_models_itemp_speed_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_16(metal_harbor_2p_vertex_models_itemp_super_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_17(metal_harbor_2p_vertex_models_kyotu32_marukage_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_18(metal_harbor_2p_vertex_models_kyotu64_marukage_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_19(metal_harbor_2p_vertex_models_sikake_01_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_20(metal_harbor_2p_vertex_models_sikake_02_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_21(metal_harbor_2p_vertex_models_sikake_03_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_22(metal_harbor_2p_vertex_models_sikake_04_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_23(metal_harbor_2p_vertex_models_sikake_05_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_24(metal_harbor_2p_vertex_models_sikake_06_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_25(metal_harbor_2p_vertex_models_sikake_07_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_26(metal_harbor_2p_vertex_models_sikake_08_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_27(metal_harbor_2p_vertex_models_sikake_09_32_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_28(metal_harbor_2p_vertex_models_sikake_10_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_29(metal_harbor_2p_vertex_models_sikake_11_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_30(metal_harbor_2p_vertex_models_sikake_12_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_31(metal_harbor_2p_vertex_models_sikake_13_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_32(metal_harbor_2p_vertex_models_sikake_14_32_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_33(metal_harbor_2p_vertex_models_sikake_15_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_34(metal_harbor_2p_vertex_models_sikake_16_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_35(metal_harbor_2p_vertex_models_sikake_17_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_36(metal_harbor_2p_vertex_models_sikake_18_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_37(metal_harbor_2p_vertex_models_sikake_19_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_38(metal_harbor_2p_vertex_models_sikake_20_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_39(metal_harbor_2p_vertex_models_sikake_21_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_40(metal_harbor_2p_vertex_models_sikake_22_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_41(metal_harbor_2p_vertex_models_sikake_23_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_42(metal_harbor_2p_vertex_models_sikake_24_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_43(metal_harbor_2p_vertex_models_sikake_25_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_44(metal_harbor_2p_vertex_models_sikake_26_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_45(metal_harbor_2p_vertex_models_sikake_27_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_46(metal_harbor_2p_vertex_models_sikake_28_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_47(metal_harbor_2p_vertex_models_sikake_29_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_48(metal_harbor_2p_vertex_models_sikake_30_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_49(metal_harbor_2p_vertex_models_sikake_31_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_50(metal_harbor_2p_vertex_models_sikake_32_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_51(metal_harbor_2p_vertex_models_sikake_33_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_52(metal_harbor_2p_vertex_models_sikake_34_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_53(metal_harbor_2p_vertex_models_sikake_35_32_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_54(metal_harbor_2p_vertex_models_sikake_36_32_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_55(metal_harbor_2p_vertex_models_sikake_37_32_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_56(metal_harbor_2p_vertex_models_sikake_38_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_57(metal_harbor_2p_vertex_models_sikake_39_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_58(metal_harbor_2p_vertex_models_sikake_40_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_59(metal_harbor_2p_vertex_models_sikake_41_32_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_60(metal_harbor_2p_vertex_models_sikake_42_32_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_61(metal_harbor_2p_vertex_models_sikake_43_32_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_62(metal_harbor_2p_vertex_models_sikake_44_32_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_63(metal_harbor_2p_vertex_models_sikake_45_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_64(metal_harbor_2p_vertex_models_sikake_46_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_65(metal_harbor_2p_vertex_models_sikake_47_128_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_66(metal_harbor_2p_vertex_models_sikake_48_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_67(metal_harbor_2p_vertex_models_sikake_49_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_68(metal_harbor_2p_vertex_models_sikake_50_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_69(metal_harbor_2p_vertex_models_sikake_51_64_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_70(metal_harbor_2p_vertex_models_sikake_52_32_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_71(metal_harbor_2p_vertex_models_thhikari01_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_72(metal_harbor_2p_vertex_models_thhikari02_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_73(metal_harbor_2p_vertex_models_thhikari03_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_74(metal_harbor_2p_vertex_models_thhikari04_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_75(metal_harbor_2p_vertex_models_thhikari05_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_76(metal_harbor_2p_vertex_models_thhikari06_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_77(metal_harbor_2p_vertex_models_thhikari07_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_78(metal_harbor_2p_vertex_models_thhikari08_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_79(metal_harbor_2p_vertex_models_thtsubu01_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_80(metal_harbor_2p_vertex_models_thtsubu02_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_81(metal_harbor_2p_vertex_models_thtsubu03_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_82(metal_harbor_2p_vertex_models_thtsubu04_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_83(metal_harbor_2p_vertex_models_thtsubu05_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_84(metal_harbor_2p_vertex_models_thtsubu06_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_85(metal_harbor_2p_vertex_models_thtsubu07_name) },
    { metal_harbor_2p_vertex_models_01_texture_names_fields_86(metal_harbor_2p_vertex_models_thtsubu08_name) },
};

NJS_TEXLIST metal_harbor_2p_vertex_models_texture_list_01 = {
#include "assets/stg57D/metal_harbor_2p_vertex_models_texture_list_01.inc"
    metal_harbor_2p_vertex_models_texture_list_01_fields_0(metal_harbor_2p_vertex_models_01_texture_names)
};

char metal_harbor_2p_vertex_models_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char metal_harbor_2p_vertex_models_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char metal_harbor_2p_vertex_models_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char metal_harbor_2p_vertex_models_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char metal_harbor_2p_vertex_models_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char metal_harbor_2p_vertex_models_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char metal_harbor_2p_vertex_models_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char metal_harbor_2p_vertex_models_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char metal_harbor_2p_vertex_models_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char metal_harbor_2p_vertex_models_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char metal_harbor_2p_vertex_models_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char metal_harbor_2p_vertex_models_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char metal_harbor_2p_vertex_models_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char metal_harbor_2p_vertex_models_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char metal_harbor_2p_vertex_models_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char metal_harbor_2p_vertex_models_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char metal_harbor_2p_vertex_models_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char metal_harbor_2p_vertex_models_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char metal_harbor_2p_vertex_models_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char metal_harbor_2p_vertex_models_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char metal_harbor_2p_vertex_models_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char metal_harbor_2p_vertex_models_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char metal_harbor_2p_vertex_models_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char metal_harbor_2p_vertex_models_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char metal_harbor_2p_vertex_models_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char metal_harbor_2p_vertex_models_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char metal_harbor_2p_vertex_models_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char metal_harbor_2p_vertex_models_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char metal_harbor_2p_vertex_models_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char metal_harbor_2p_vertex_models_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char metal_harbor_2p_vertex_models_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char metal_harbor_2p_vertex_models_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char metal_harbor_2p_vertex_models_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char metal_harbor_2p_vertex_models_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char metal_harbor_2p_vertex_models_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char metal_harbor_2p_vertex_models_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char metal_harbor_2p_vertex_models_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char metal_harbor_2p_vertex_models_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char metal_harbor_2p_vertex_models_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char metal_harbor_2p_vertex_models_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char metal_harbor_2p_vertex_models_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char metal_harbor_2p_vertex_models_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char metal_harbor_2p_vertex_models_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char metal_harbor_2p_vertex_models_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char metal_harbor_2p_vertex_models_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char metal_harbor_2p_vertex_models_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char metal_harbor_2p_vertex_models_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char metal_harbor_2p_vertex_models_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char metal_harbor_2p_vertex_models_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char metal_harbor_2p_vertex_models_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char metal_harbor_2p_vertex_models_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char metal_harbor_2p_vertex_models_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char metal_harbor_2p_vertex_models_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char metal_harbor_2p_vertex_models_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char metal_harbor_2p_vertex_models_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char metal_harbor_2p_vertex_models_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char metal_harbor_2p_vertex_models_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char metal_harbor_2p_vertex_models_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char metal_harbor_2p_vertex_models_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char metal_harbor_2p_vertex_models_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char metal_harbor_2p_vertex_models_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char metal_harbor_2p_vertex_models_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char metal_harbor_2p_vertex_models_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char metal_harbor_2p_vertex_models_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char metal_harbor_2p_vertex_models_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char metal_harbor_2p_vertex_models_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char metal_harbor_2p_vertex_models_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char metal_harbor_2p_vertex_models_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char metal_harbor_2p_vertex_models_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char metal_harbor_2p_vertex_models_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char metal_harbor_2p_vertex_models_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char metal_harbor_2p_vertex_models_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char metal_harbor_2p_vertex_models_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char metal_harbor_2p_vertex_models_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char metal_harbor_2p_vertex_models_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char metal_harbor_2p_vertex_models_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char metal_harbor_2p_vertex_models_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char metal_harbor_2p_vertex_models_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char metal_harbor_2p_vertex_models_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char metal_harbor_2p_vertex_models_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char metal_harbor_2p_vertex_models_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char metal_harbor_2p_vertex_models_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char metal_harbor_2p_vertex_models_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char metal_harbor_2p_vertex_models_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char metal_harbor_2p_vertex_models_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char metal_harbor_2p_vertex_models_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char metal_harbor_2p_vertex_models_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char metal_harbor_2p_vertex_models_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char metal_harbor_2p_vertex_models_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char metal_harbor_2p_vertex_models_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char metal_harbor_2p_vertex_models_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char metal_harbor_2p_vertex_models_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char metal_harbor_2p_vertex_models_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char metal_harbor_2p_vertex_models_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char metal_harbor_2p_vertex_models_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char metal_harbor_2p_vertex_models_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char metal_harbor_2p_vertex_models_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char metal_harbor_2p_vertex_models_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char metal_harbor_2p_vertex_models_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char metal_harbor_2p_vertex_models_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char metal_harbor_2p_vertex_models_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char metal_harbor_2p_vertex_models_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char metal_harbor_2p_vertex_models_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char metal_harbor_2p_vertex_models_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char metal_harbor_2p_vertex_models_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char metal_harbor_2p_vertex_models_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char metal_harbor_2p_vertex_models_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char metal_harbor_2p_vertex_models_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char metal_harbor_2p_vertex_models_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char metal_harbor_2p_vertex_models_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char metal_harbor_2p_vertex_models_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char metal_harbor_2p_vertex_models_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char metal_harbor_2p_vertex_models_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char metal_harbor_2p_vertex_models_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char metal_harbor_2p_vertex_models_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char metal_harbor_2p_vertex_models_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char metal_harbor_2p_vertex_models_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char metal_harbor_2p_vertex_models_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char metal_harbor_2p_vertex_models_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char metal_harbor_2p_vertex_models_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char metal_harbor_2p_vertex_models_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME metal_harbor_2p_vertex_models_02_texture_names[121] = {
#include "assets/stg57D/metal_harbor_2p_vertex_models_02_texture_names.inc"
    { metal_harbor_2p_vertex_models_02_texture_names_fields_0(metal_harbor_2p_vertex_models_barria_n01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_1(metal_harbor_2p_vertex_models_barria_n02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_2(metal_harbor_2p_vertex_models_barria_n03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_3(metal_harbor_2p_vertex_models_barria_n04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_4(metal_harbor_2p_vertex_models_barria_n05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_5(metal_harbor_2p_vertex_models_barria_n06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_6(metal_harbor_2p_vertex_models_barria_n07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_7(metal_harbor_2p_vertex_models_barria_n08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_8(metal_harbor_2p_vertex_models_barria_t01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_9(metal_harbor_2p_vertex_models_barria_t02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_10(metal_harbor_2p_vertex_models_barria_t03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_11(metal_harbor_2p_vertex_models_barria_t04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_12(metal_harbor_2p_vertex_models_barria_t05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_13(metal_harbor_2p_vertex_models_barria_t06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_14(metal_harbor_2p_vertex_models_barria_t07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_15(metal_harbor_2p_vertex_models_barria_t08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_16(metal_harbor_2p_vertex_models_barria_t09_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_17(metal_harbor_2p_vertex_models_barria_t10_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_18(metal_harbor_2p_vertex_models_barria_t11_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_19(metal_harbor_2p_vertex_models_bomb01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_20(metal_harbor_2p_vertex_models_bomb02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_21(metal_harbor_2p_vertex_models_bomb03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_22(metal_harbor_2p_vertex_models_bomb04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_23(metal_harbor_2p_vertex_models_bomb05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_24(metal_harbor_2p_vertex_models_bomb06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_25(metal_harbor_2p_vertex_models_bomb07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_26(metal_harbor_2p_vertex_models_bomb08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_27(metal_harbor_2p_vertex_models_bomb09_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_28(metal_harbor_2p_vertex_models_bomb10_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_29(metal_harbor_2p_vertex_models_bomb11_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_30(metal_harbor_2p_vertex_models_bomb12_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_31(metal_harbor_2p_vertex_models_bomb13_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_32(metal_harbor_2p_vertex_models_bomb14_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_33(metal_harbor_2p_vertex_models_bomb15_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_34(metal_harbor_2p_vertex_models_bomb16_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_35(metal_harbor_2p_vertex_models_bubble_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_36(metal_harbor_2p_vertex_models_dust01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_37(metal_harbor_2p_vertex_models_dust02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_38(metal_harbor_2p_vertex_models_dust03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_39(metal_harbor_2p_vertex_models_dust04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_40(metal_harbor_2p_vertex_models_dust05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_41(metal_harbor_2p_vertex_models_dust06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_42(metal_harbor_2p_vertex_models_dust07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_43(metal_harbor_2p_vertex_models_dust08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_44(metal_harbor_2p_vertex_models_exp01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_45(metal_harbor_2p_vertex_models_exp02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_46(metal_harbor_2p_vertex_models_exp03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_47(metal_harbor_2p_vertex_models_exp04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_48(metal_harbor_2p_vertex_models_exp05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_49(metal_harbor_2p_vertex_models_exp06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_50(metal_harbor_2p_vertex_models_exp07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_51(metal_harbor_2p_vertex_models_exp08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_52(metal_harbor_2p_vertex_models_flame01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_53(metal_harbor_2p_vertex_models_flame02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_54(metal_harbor_2p_vertex_models_flame03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_55(metal_harbor_2p_vertex_models_flame04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_56(metal_harbor_2p_vertex_models_flame05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_57(metal_harbor_2p_vertex_models_flame06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_58(metal_harbor_2p_vertex_models_flame07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_59(metal_harbor_2p_vertex_models_flame08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_60(metal_harbor_2p_vertex_models_flame09_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_61(metal_harbor_2p_vertex_models_flame10_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_62(metal_harbor_2p_vertex_models_kiran01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_63(metal_harbor_2p_vertex_models_kiran02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_64(metal_harbor_2p_vertex_models_kiran03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_65(metal_harbor_2p_vertex_models_kiran04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_66(metal_harbor_2p_vertex_models_lens01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_67(metal_harbor_2p_vertex_models_lens02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_68(metal_harbor_2p_vertex_models_lens03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_69(metal_harbor_2p_vertex_models_lens04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_70(metal_harbor_2p_vertex_models_lens05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_71(metal_harbor_2p_vertex_models_lens06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_72(metal_harbor_2p_vertex_models_lens07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_73(metal_harbor_2p_vertex_models_muteki01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_74(metal_harbor_2p_vertex_models_muteki02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_75(metal_harbor_2p_vertex_models_muteki03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_76(metal_harbor_2p_vertex_models_muteki04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_77(metal_harbor_2p_vertex_models_muteki05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_78(metal_harbor_2p_vertex_models_muteki06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_79(metal_harbor_2p_vertex_models_muteki07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_80(metal_harbor_2p_vertex_models_muteki08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_81(metal_harbor_2p_vertex_models_mutekiball_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_82(metal_harbor_2p_vertex_models_p_exp_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_83(metal_harbor_2p_vertex_models_pan_jetb01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_84(metal_harbor_2p_vertex_models_pan_jetb02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_85(metal_harbor_2p_vertex_models_pan_jetb03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_86(metal_harbor_2p_vertex_models_panlight_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_87(metal_harbor_2p_vertex_models_ring01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_88(metal_harbor_2p_vertex_models_ring02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_89(metal_harbor_2p_vertex_models_ring03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_90(metal_harbor_2p_vertex_models_ring04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_91(metal_harbor_2p_vertex_models_ring05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_92(metal_harbor_2p_vertex_models_ring06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_93(metal_harbor_2p_vertex_models_ring07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_94(metal_harbor_2p_vertex_models_ring08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_95(metal_harbor_2p_vertex_models_roketthrust01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_96(metal_harbor_2p_vertex_models_roketthrust02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_97(metal_harbor_2p_vertex_models_roketthrust03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_98(metal_harbor_2p_vertex_models_roketthrust04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_99(metal_harbor_2p_vertex_models_roketthrust05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_100(metal_harbor_2p_vertex_models_roketthrust06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_101(metal_harbor_2p_vertex_models_roketthrust07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_102(metal_harbor_2p_vertex_models_roketthrust08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_103(metal_harbor_2p_vertex_models_snowp01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_104(metal_harbor_2p_vertex_models_snowp02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_105(metal_harbor_2p_vertex_models_snowp03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_106(metal_harbor_2p_vertex_models_snowp04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_107(metal_harbor_2p_vertex_models_snowp05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_108(metal_harbor_2p_vertex_models_snowp06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_109(metal_harbor_2p_vertex_models_snowp07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_110(metal_harbor_2p_vertex_models_snowp08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_111(metal_harbor_2p_vertex_models_splash_a01_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_112(metal_harbor_2p_vertex_models_splash_a02_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_113(metal_harbor_2p_vertex_models_splash_a03_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_114(metal_harbor_2p_vertex_models_splash_a04_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_115(metal_harbor_2p_vertex_models_splash_a05_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_116(metal_harbor_2p_vertex_models_splash_a06_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_117(metal_harbor_2p_vertex_models_splash_a07_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_118(metal_harbor_2p_vertex_models_splash_a08_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_119(metal_harbor_2p_vertex_models_tsuchi_yama_name) },
    { metal_harbor_2p_vertex_models_02_texture_names_fields_120(metal_harbor_2p_vertex_models_watercolumn01_name) },
};

NJS_TEXLIST metal_harbor_2p_vertex_models_texture_list_02 = {
#include "assets/stg57D/metal_harbor_2p_vertex_models_texture_list_02.inc"
    metal_harbor_2p_vertex_models_texture_list_02_fields_0(metal_harbor_2p_vertex_models_02_texture_names)
};

char metal_harbor_2p_vertex_models_ecsc_s_cla_name[11] __attribute__((aligned(4))) = "ecsc_s_cla";

char metal_harbor_2p_vertex_models_ecsc_s_clb_name[11] __attribute__((aligned(4))) = "ecsc_s_clb";

char metal_harbor_2p_vertex_models_ecsc_s_clc_name[11] __attribute__((aligned(4))) = "ecsc_s_clc";

char metal_harbor_2p_vertex_models_miu128_mh001_name[13] __attribute__((aligned(4))) = "miu128_mh001";

char metal_harbor_2p_vertex_models_miu128_mh002_name[13] __attribute__((aligned(4))) = "miu128_mh002";

char metal_harbor_2p_vertex_models_miu128_mh003_name[13] __attribute__((aligned(4))) = "miu128_mh003";

char metal_harbor_2p_vertex_models_miu128_wb001_name[13] __attribute__((aligned(4))) = "miu128_wb001";

char metal_harbor_2p_vertex_models_miu256_mh001_name[13] __attribute__((aligned(4))) = "miu256_mh001";

char metal_harbor_2p_vertex_models_miu256_mh002_name[13] __attribute__((aligned(4))) = "miu256_mh002";

char metal_harbor_2p_vertex_models_miu32_mh001_name[12] __attribute__((aligned(4))) = "miu32_mh001";

char metal_harbor_2p_vertex_models_miu32_mh002_name[12] __attribute__((aligned(4))) = "miu32_mh002";

char metal_harbor_2p_vertex_models_miu32_mh003_name[12] __attribute__((aligned(4))) = "miu32_mh003";

char metal_harbor_2p_vertex_models_miu32_mh004_name[12] __attribute__((aligned(4))) = "miu32_mh004";

char metal_harbor_2p_vertex_models_miu32_mh005_name[12] __attribute__((aligned(4))) = "miu32_mh005";

char metal_harbor_2p_vertex_models_miu32_mh006_name[12] __attribute__((aligned(4))) = "miu32_mh006";

char metal_harbor_2p_vertex_models_miu32_wb001_name[12] __attribute__((aligned(4))) = "miu32_wb001";

char metal_harbor_2p_vertex_models_miu64_ig007_name[12] __attribute__((aligned(4))) = "miu64_ig007";

char metal_harbor_2p_vertex_models_miu64_ig019_name[12] __attribute__((aligned(4))) = "miu64_ig019";

char metal_harbor_2p_vertex_models_miu64_mh001_name[12] __attribute__((aligned(4))) = "miu64_mh001";

char metal_harbor_2p_vertex_models_miu64_mh002_name[12] __attribute__((aligned(4))) = "miu64_mh002";

char metal_harbor_2p_vertex_models_miu64_mh003_name[12] __attribute__((aligned(4))) = "miu64_mh003";

char metal_harbor_2p_vertex_models_miu64_mh004_name[12] __attribute__((aligned(4))) = "miu64_mh004";

char metal_harbor_2p_vertex_models_miu64_mh005_name[12] __attribute__((aligned(4))) = "miu64_mh005";

char metal_harbor_2p_vertex_models_miu64_mh006_name[12] __attribute__((aligned(4))) = "miu64_mh006";

char metal_harbor_2p_vertex_models_miu64_mh007_name[12] __attribute__((aligned(4))) = "miu64_mh007";

char metal_harbor_2p_vertex_models_miu64_mh008_name[12] __attribute__((aligned(4))) = "miu64_mh008";

char metal_harbor_2p_vertex_models_miu64_mh009_name[12] __attribute__((aligned(4))) = "miu64_mh009";

char metal_harbor_2p_vertex_models_miu64_mh010_name[12] __attribute__((aligned(4))) = "miu64_mh010";

char metal_harbor_2p_vertex_models_miu64_wb001_name[12] __attribute__((aligned(4))) = "miu64_wb001";

char metal_harbor_2p_vertex_models_miu64_wb010_name[12] __attribute__((aligned(4))) = "miu64_wb010";

char metal_harbor_2p_vertex_models_pr128_31_name[9] __attribute__((aligned(4))) = "pr128_31";

NJS_TEXNAME metal_harbor_2p_vertex_models_03_texture_names[31] = {
#include "assets/stg57D/metal_harbor_2p_vertex_models_03_texture_names.inc"
    { metal_harbor_2p_vertex_models_03_texture_names_fields_0(metal_harbor_2p_vertex_models_ecsc_s_cla_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_1(metal_harbor_2p_vertex_models_ecsc_s_clb_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_2(metal_harbor_2p_vertex_models_ecsc_s_clc_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_3(metal_harbor_2p_vertex_models_miu128_mh001_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_4(metal_harbor_2p_vertex_models_miu128_mh002_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_5(metal_harbor_2p_vertex_models_miu128_mh003_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_6(metal_harbor_2p_vertex_models_miu128_wb001_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_7(metal_harbor_2p_vertex_models_miu256_mh001_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_8(metal_harbor_2p_vertex_models_miu256_mh002_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_9(metal_harbor_2p_vertex_models_miu32_mh001_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_10(metal_harbor_2p_vertex_models_miu32_mh002_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_11(metal_harbor_2p_vertex_models_miu32_mh003_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_12(metal_harbor_2p_vertex_models_miu32_mh004_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_13(metal_harbor_2p_vertex_models_miu32_mh005_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_14(metal_harbor_2p_vertex_models_miu32_mh006_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_15(metal_harbor_2p_vertex_models_miu32_wb001_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_16(metal_harbor_2p_vertex_models_miu64_ig007_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_17(metal_harbor_2p_vertex_models_miu64_ig019_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_18(metal_harbor_2p_vertex_models_miu64_mh001_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_19(metal_harbor_2p_vertex_models_miu64_mh002_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_20(metal_harbor_2p_vertex_models_miu64_mh003_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_21(metal_harbor_2p_vertex_models_miu64_mh004_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_22(metal_harbor_2p_vertex_models_miu64_mh005_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_23(metal_harbor_2p_vertex_models_miu64_mh006_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_24(metal_harbor_2p_vertex_models_miu64_mh007_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_25(metal_harbor_2p_vertex_models_miu64_mh008_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_26(metal_harbor_2p_vertex_models_miu64_mh009_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_27(metal_harbor_2p_vertex_models_miu64_mh010_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_28(metal_harbor_2p_vertex_models_miu64_wb001_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_29(metal_harbor_2p_vertex_models_miu64_wb010_name) },
    { metal_harbor_2p_vertex_models_03_texture_names_fields_30(metal_harbor_2p_vertex_models_pr128_31_name) },
};

NJS_TEXLIST metal_harbor_2p_vertex_models_texture_list_03 = {
#include "assets/stg57D/metal_harbor_2p_vertex_models_texture_list_03.inc"
    metal_harbor_2p_vertex_models_texture_list_03_fields_0(metal_harbor_2p_vertex_models_03_texture_names)
};


#include <samt/core.h>
#include <samt/sonic/sound.h>

const SE_TBL MetalHarbor2pStageSoundEntries[13] = {
    {5, 0}, {5, 1}, {5, 2}, {5, 3},       {5, 4},
    {5, 5}, {5, 6}, {5, 7}, {5, 8}, {5, 9},
    {6, 0, 0, 2}, {6, 1, 2}, {6, 2},
};

#include <MAIN/ginja_land_api.h>
#include <common/stage/footstep_sound.h>
#include <MAIN/bgm_control_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/land.h>
#include <samt/sonic/player.h>

extern OBJ_LANDTABLE metal_harbor_2p_ginja_scene_land_table;
extern TEX_PVMTABLE metal_harbor_2p_common_texture_archives_texture_archives[];
extern TEX_PVMTABLE metal_harbor_2p_background_configuration_texture_archives[];
extern NJS_TEXLIST **metal_harbor_2p_common_texture_archives_texture_list_table_02[];
extern NJS_TEXLIST **metal_harbor_2p_background_configuration_texture_list_table_02[];
extern OBJ_ITEMTABLE metal_harbor_2p_object_dispatch_table_placement_catalog;
extern OBJ_EDITTABLE *metal_harbor_2p_fog_runtime_placement_catalog_pointer;
extern LIGHT metal_harbor_2p_basic_object_model_lighting_values[2];
extern PATH_TAG *metal_harbor_2p_stage_paths_and_sea_texture_key_path_pointers[];
extern PL_KILLCOLLI MetalHarbor2pStagePlayerBounds;
extern GC_FOG_DATA MetalHarbor2pStageMainFog;
extern GC_FOG_DATA MetalHarbor2pStageAlternateFog;
extern const SE_TBL MetalHarbor2pStageSoundEntries[13];
const SE_ENTRY MetalHarbor2pStageSoundBank = {13, (SE_TBL *)MetalHarbor2pStageSoundEntries};
extern char metal_harbor_2p_basic_object_model_stg10_light_bin_name[];
extern char metal_harbor_2p_basic_object_model_m_harb1_adx_name[];
extern char metal_harbor_2p_basic_object_model_bgexec_name[];
extern char metal_harbor_2p_basic_object_model_stg10_fog_bin_name[];
extern char metal_harbor_2p_basic_object_model_stg10_fogb_bin_name[];
extern char metal_harbor_2p_basic_object_model_mh0010_name[];
extern char metal_harbor_2p_basic_object_model_se_ac_mh_mlt_name[];
extern f32 metal_harbor_2p_stage_camera_distance;
extern f32 metal_harbor_2p_stage_speed_base;
extern f32 metal_harbor_2p_stage_speed_variation;
extern task *PlayerInputTriggerController;

void late_InitLandDraw(int capacity, OBJ_LANDTABLE *table);
void DamegeRingScatter(s32 player);
void HUDItemIconAdd(s32 player, s32 texture);
void BGM_Play(const char *name);
f32 sqrtf(f32 value);
s32 LoadStageLightFile(const char *name);
int LoadStageDialogBanks(const char *name);
void FreeStageDialogBanks(void);
void RegisterStagePlayerMotions(void);
void UnregisterStagePlayerMotions(void);
void BigSplashLoadTextures(void);
void BigSplashReleaseTextures(void);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
void CreateFogManager(void);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void njDisableFog(void);
void gjSetFog(void);
void WaterWaveUpdate(f32 x, f32 y);
void BgExec(task *tp);
void BgExecDisp(task *tp);
void BgExecDispSort(task *tp);
void StageEnvironmentDestroy(task *tp);

typedef struct LandPaletteRow {
    u32 key;
    u32 value;
} LandPaletteRow;
size_assert(LandPaletteRow, 8);

s32 LoadLandMaskBitmap(const char *, const LandPaletteRow *, const NJS_POINT3 *, const NJS_POINT3 *);
extern s32 versusIntroPoseCountdown;
extern char metal_harbor_2p_basic_object_model_bgmstart_name[];
extern char metal_harbor_2p_basic_object_model_btl_mh_adx_name[];
extern LandPaletteRow MetalHarbor2pStageLandPalette[];
extern NJS_POINT3 metal_harbor_2p_basic_object_model_positions_01;
extern NJS_POINT3 metal_harbor_2p_basic_object_model_positions_02;
extern char metal_harbor_2p_basic_object_model_metal_2p_bmp_name[];

task *late_CreateEffectDrawTask(int capacity, OBJ_LANDTABLE *table);
s32 GetStageSubprogramStep(void);
void BgmStart(task *tp);

void StageStart(void)
{
    task *environment;
    task *music;

    music = CreateElementalTask(IM_TWK, LEV_0, BgmStart, metal_harbor_2p_basic_object_model_bgmstart_name);
    environment = CreateElementalTask(IM_TWK, LEV_1, BgExec, metal_harbor_2p_basic_object_model_bgexec_name);
    if (environment != NULL) {
        environment->disp = BgExecDisp;
        environment->disp_sort = BgExecDispSort;
        environment->dest = StageEnvironmentDestroy;
        FootstepSoundCreate(0, 4, 3, environment);
    }
    LandInstallGinjaTable(&metal_harbor_2p_ginja_scene_land_table);
    late_CreateEffectDrawTask(0x80, NULL);
    LoadLandMaskBitmap(metal_harbor_2p_basic_object_model_metal_2p_bmp_name, MetalHarbor2pStageLandPalette, &metal_harbor_2p_basic_object_model_positions_01, &metal_harbor_2p_basic_object_model_positions_02);
    LoadTextureResourceGroups(metal_harbor_2p_common_texture_archives_texture_archives, metal_harbor_2p_common_texture_archives_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(metal_harbor_2p_common_texture_archives_texture_archives, metal_harbor_2p_common_texture_archives_texture_list_table_02);
    LoadTextureResourceGroups(metal_harbor_2p_background_configuration_texture_archives, metal_harbor_2p_background_configuration_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(metal_harbor_2p_background_configuration_texture_archives, metal_harbor_2p_background_configuration_texture_list_table_02);
    metal_harbor_2p_fog_runtime_placement_catalog_pointer = set_read_stage(NULL, 0x800);
    set_start(&metal_harbor_2p_object_dispatch_table_placement_catalog, metal_harbor_2p_fog_runtime_placement_catalog_pointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &metal_harbor_2p_basic_object_model_lighting_values[0]);
    SetLightRecord(1, &metal_harbor_2p_basic_object_model_lighting_values[1]);
    SetLightRecord(2, &metal_harbor_2p_basic_object_model_lighting_values[0]);
    SetLightRecord(3, &metal_harbor_2p_basic_object_model_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(metal_harbor_2p_basic_object_model_stg10_light_bin_name);
    path_create_manager(metal_harbor_2p_stage_paths_and_sea_texture_key_path_pointers);
    CreatePlayerFallDeathTask(&MetalHarbor2pStagePlayerBounds);
    RegisterStagePlayerMotions();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback24)
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    FogGCDataLoad(metal_harbor_2p_basic_object_model_stg10_fog_bin_name, &MetalHarbor2pStageMainFog);
    FogGCDataLoad(metal_harbor_2p_basic_object_model_stg10_fogb_bin_name, &MetalHarbor2pStageAlternateFog);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(metal_harbor_2p_basic_object_model_mh0010_name);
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
    SoundLoadMenuBank(metal_harbor_2p_basic_object_model_se_ac_mh_mlt_name, &MetalHarbor2pStageSoundBank);
}

void StageFinish(void)
{
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = NULL;
    BigSplashReleaseTextures();
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(metal_harbor_2p_common_texture_archives_texture_archives, metal_harbor_2p_common_texture_archives_texture_list_table_02);
    ReleaseTextureResourceGroups(metal_harbor_2p_background_configuration_texture_archives, metal_harbor_2p_background_configuration_texture_list_table_02);
    set_end();
    if (metal_harbor_2p_fog_runtime_placement_catalog_pointer) {
        FreeResourceBuffer(metal_harbor_2p_fog_runtime_placement_catalog_pointer);
        metal_harbor_2p_fog_runtime_placement_catalog_pointer = NULL;
    }
    DestroyLandManagerTask();
    UnregisterStagePlayerMotions();
}

/** Starts the race music at the shared intro pose's cue. */
void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == 16 && (s8)playertwp[0]->mode == 0x36 && (s8)playertwp[1]->mode == 0x36) {
        if (versusIntroPoseCountdown == 185) {
            BGM_SetVolume(0);
            StgPlayMusic(metal_harbor_2p_basic_object_model_btl_mh_adx_name);
        } else if (versusIntroPoseCountdown > 185) {
            BGM_Stop();
        }
    }
    if (GetStageSubprogramStep() == 7)
        BGM_Stop();
}

void StageSequenceSpeed(task *tp)
{
    taskwk *work = tp->twp;
    playerwk *player = playerpwp[0];
    s32 adjustment;

    if (player != NULL) {
        f32 fraction = player->spd.x;

        if (fraction >= 6.9f)
            fraction = 1.0f;
        else if (fraction > 1.38f) {
            fraction -= 1.38f;
            fraction /= 148.62f;
        } else
            fraction = 0.0f;

        adjustment = (s32)(182.04445f * metal_harbor_2p_stage_speed_base) +
                     (s32)((f32)(s32)(182.04445f * metal_harbor_2p_stage_speed_variation) * sqrtf(fraction));
    }
}

void StageSequenceCamera(task *tp)
{
    taskwk *work = tp->twp;

    CreateFogManager();
    switch ((s8)work->mode) {
    case 0:
        StageSequenceSpeed(tp);
        break;
    }
}


/** Adjusts the environment for the rocket sequence and restores its normal settings afterward. */
void BgExec(task *tp)
{
    taskwk *work = tp->twp;
    s16 mode;

    WaterWaveUpdate(0.0f, 0.0f);
    if (PlayerInputTriggerController && (mode = (s8)PlayerInputTriggerController->twp->mode) != 0) {
        metal_harbor_2p_stage_camera_distance = 800.0f;
        if (!(work->smode & 6))
            work->smode |= 4;
        if ((mode == 3 || mode == 5) && PlayerInputTriggerController->twp->wtimer > 240) {
            metal_harbor_2p_stage_camera_distance = 2000.0f;
            work->smode &= ~6;
            work->smode |= 1;
        }
    } else {
        work->smode = 0;
        metal_harbor_2p_stage_camera_distance = 0.0f;
    }
    if (sa2GameState.stageFrameCount < 57)
        BGM_Play(metal_harbor_2p_basic_object_model_m_harb1_adx_name);
}

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/texture.h>

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST metal_harbor_2p_phase_particle_and_chunk_texture_list;
extern NJS_TEXLIST metal_harbor_2p_spring_sikake_models_texture_list_01;
extern NJS_TEXLIST metal_harbor_2p_spring_sikake_models_texture_list_02;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST metal_harbor_2p_tsuchi_yama_textures_texture_list;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;

extern NJS_TEXLIST *metal_harbor_2p_scene_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_emerald_models_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_ground_monitor_runtime_records_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_item_monitor_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_rotating_platform_texture_entries_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_spring_sikake_models_texture_list_reference[];
extern NJS_TEXLIST *metal_harbor_2p_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *springPlayerPlatformTextureGroups[];
extern NJS_TEXLIST *flying_dog_chao_pipe_settings_texture_lists[];
extern NJS_TEXLIST *metal_harbor_2p_fragment_collapse_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_wood_container_runtime_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_iron_container_runtime_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_normal_chunk_bank_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_movable_switch_settings_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_stage_chunk_display_models_texture_list_table_01[];
extern NJS_TEXLIST *metal_harbor_2p_model_texture_list_table_02[];
extern NJS_TEXLIST *sand_ocean_sikake_12_13_16_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_2p_hint_box_overlay_models_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_interaction_model_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_kdasiba_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_2p_solid_motion_model_texture_list_table_03[];
extern NJS_TEXLIST *metal_harbor_2p_solid_motion_model_texture_list_table_01[];
extern NJS_TEXLIST *metal_harbor_2p_chao_key_box_display_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_chao_key_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *MetalHarbor2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *metal_harbor_2p_omochao_models_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_solid_motion_model_texture_list_table_02[];
extern NJS_TEXLIST *metal_harbor_2p_render_objects_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_sliding_platform_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_hard_stop_sliding_platform_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_ginja_geometry_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_ginja_model_assembly_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_model_texture_list_table_01[];
extern NJS_TEXLIST *metal_harbor_2p_ambient_particle_and_water_settings_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_basic_model_assembly_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_ginja_collision_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_miu_mh003_mh010_models_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_miu_mh001_surface_models_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_ginja_texture_model_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_rolling_mobile_settings_texture_lists[];
extern NJS_TEXLIST *metal_harbor_2p_school_motion_settings_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_ginja_basic_models_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_ginja_stage_props_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_stage_chunk_display_models_texture_list_table_02[];
extern NJS_TEXLIST *metal_harbor_2p_miu_surface_texture_registration_texture_list_table[];

extern NJS_TEXLIST metal_harbor_2p_vertex_models_texture_list_03;
extern NJS_TEXLIST metal_harbor_2p_vertex_models_texture_list_02;
extern NJS_TEXLIST metal_harbor_2p_vertex_models_texture_list_01;
extern NJS_TEXLIST metal_harbor_2p_ginja_scene_texture_list;

NJS_TEXLIST *metal_harbor_2p_common_texture_archives_texture_list_table_01[16] = {
    &spring_TexList, &RingChunkTextureList, &metal_harbor_2p_phase_particle_and_chunk_texture_list, &metal_harbor_2p_spring_sikake_models_texture_list_01,
    &metal_harbor_2p_spring_sikake_models_texture_list_02, &savepoint_body_texture_list, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures,
    &metal_harbor_2p_tsuchi_yama_textures_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures,
    &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList, NULL,
};

NJS_TEXLIST **metal_harbor_2p_common_texture_archives_texture_list_table_02[48] = {
    metal_harbor_2p_common_texture_archives_texture_list_table_01, metal_harbor_2p_scene_texture_list_table, metal_harbor_2p_emerald_models_texture_list_table, metal_harbor_2p_ground_monitor_runtime_records_texture_list_table,
    metal_harbor_2p_item_monitor_texture_list_table, metal_harbor_2p_bunchin_models_texture_list_table, metal_harbor_2p_rotating_platform_texture_entries_texture_list_table, metal_harbor_2p_spring_sikake_models_texture_list_reference,
    metal_harbor_2p_placement_target_models_texture_list_table, springPlayerPlatformTextureGroups, flying_dog_chao_pipe_settings_texture_lists, metal_harbor_2p_fragment_collapse_texture_list_table,
    metal_harbor_2p_wood_container_runtime_texture_list_table, metal_harbor_2p_iron_container_runtime_texture_list_table, metal_harbor_2p_normal_chunk_bank_texture_list_table, metal_harbor_2p_movable_switch_settings_texture_list_table,
    metal_harbor_2p_stage_chunk_display_models_texture_list_table_01, metal_harbor_2p_model_texture_list_table_02, sand_ocean_sikake_12_13_16_models_texture_lists, metal_harbor_2p_hint_box_overlay_models_texture_list_table,
    metal_harbor_2p_interaction_model_texture_list_table, weapons_bed_kdasiba_models_texture_lists, metal_harbor_2p_solid_motion_model_texture_list_table_03, metal_harbor_2p_solid_motion_model_texture_list_table_01,
    metal_harbor_2p_chao_key_box_display_texture_list_table, aquatic_mine_chao_key_runtime_controls_texture_list_table, MetalHarbor2pParticleEmitterTextureListPointers, metal_harbor_2p_omochao_models_texture_list_table,
    metal_harbor_2p_solid_motion_model_texture_list_table_02, metal_harbor_2p_render_objects_texture_list_table, metal_harbor_2p_sliding_platform_texture_list_table, metal_harbor_2p_hard_stop_sliding_platform_texture_list_table,
    metal_harbor_2p_ginja_geometry_texture_list_table, metal_harbor_2p_ginja_model_assembly_texture_list_table, metal_harbor_2p_model_texture_list_table_01, metal_harbor_2p_ambient_particle_and_water_settings_texture_list_table,
    metal_harbor_2p_basic_model_assembly_texture_list_table, metal_harbor_2p_ginja_collision_texture_list_table, metal_harbor_2p_miu_mh003_mh010_models_texture_list_table, metal_harbor_2p_miu_mh001_surface_models_texture_list_table,
    metal_harbor_2p_ginja_texture_model_texture_list_table, metal_harbor_rolling_mobile_settings_texture_lists, metal_harbor_2p_school_motion_settings_texture_list_table, metal_harbor_2p_ginja_basic_models_texture_list_table,
    metal_harbor_2p_ginja_stage_props_texture_list_table, metal_harbor_2p_stage_chunk_display_models_texture_list_table_02, metal_harbor_2p_miu_surface_texture_registration_texture_list_table, NULL,
};

char metal_harbor_2p_common_texture_archives_objtex_stg10_name[13] __attribute__((aligned(4))) = "objtex_stg10";
char metal_harbor_2p_common_texture_archives_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";
char metal_harbor_2p_common_texture_archives_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE metal_harbor_2p_common_texture_archives_texture_archives[5] = {
    { metal_harbor_2p_common_texture_archives_objtex_stg10_name, &metal_harbor_2p_vertex_models_texture_list_03 },
    { metal_harbor_2p_common_texture_archives_efftex_common_name, &metal_harbor_2p_vertex_models_texture_list_02 },
    { metal_harbor_2p_common_texture_archives_objtex_common_name, &metal_harbor_2p_vertex_models_texture_list_01 },
    { NULL, &metal_harbor_2p_ginja_scene_texture_list },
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

extern char stg57_ring_name[8];
extern char stg57_ring_linear_name[12];
extern char stg57_ring_circle_name[12];
extern char stg57_spra_name[8];
extern char stg57_sprb_name[8];

char stg57_ring_name[8] ATTRIBUTE_ALIGN(4) = "RING   ";

char stg57_ring_linear_name[12] ATTRIBUTE_ALIGN(4) = "RING_LINEAR";

char stg57_ring_circle_name[12] ATTRIBUTE_ALIGN(4) = "RING_CIRCLE";

char stg57_spra_name[8] ATTRIBUTE_ALIGN(4) = "SPRA   ";

char stg57_sprb_name[8] ATTRIBUTE_ALIGN(4) = "SPRB   ";

#include "include/MAIN/set_manager.h"

/* Editable stage texture lists and PVM load/distribution registry. */
#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/texture.h>




char metal_harbor_2p_stage_set_catalog_3spring_name[8] __attribute__((aligned(4))) = "3SPRING";

char stg57_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char stg57_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";

char metal_harbor_2p_stage_set_catalog_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";

char stg57_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";

char stg57_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char stg57_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char metal_harbor_2p_stage_set_catalog_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char metal_harbor_2p_stage_set_catalog_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";

char metal_harbor_2p_stage_set_catalog_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";

char metal_harbor_2p_stage_set_catalog_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";

char metal_harbor_2p_stage_set_catalog_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";

char metal_harbor_2p_stage_set_catalog_ori_name[4] __attribute__((aligned(4))) = "ORI";

char metal_harbor_2p_stage_set_catalog_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";

char metal_harbor_2p_stage_set_catalog_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";

char metal_harbor_2p_stage_set_catalog_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";

char stg57_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";

char metal_harbor_2p_stage_set_catalog_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char metal_harbor_2p_stage_set_catalog_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";

char metal_harbor_2p_stage_set_catalog_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";

char metal_harbor_2p_stage_set_catalog_msger_name[6] __attribute__((aligned(4))) = "MSGER";

char metal_harbor_2p_stage_set_catalog_sss_name[4] __attribute__((aligned(4))) = "SSS";

char metal_harbor_2p_stage_set_catalog_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";

char metal_harbor_2p_stage_set_catalog_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";

char stg57_soap_sw_name[8] __attribute__((aligned(4))) = "SOAP SW";

char metal_harbor_2p_stage_set_catalog_skull_name[6] __attribute__((aligned(4))) = "SKULL";

char metal_harbor_2p_stage_set_catalog_pskull_name[7] __attribute__((aligned(4))) = "PSKULL";

char metal_harbor_2p_stage_set_catalog_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";

char metal_harbor_2p_stage_set_catalog_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";

char metal_harbor_2p_stage_set_catalog_wsmmls_name[7] __attribute__((aligned(4))) = "WSMMLS";

char metal_harbor_2p_stage_set_catalog_contchao_name[9] __attribute__((aligned(4))) = "CONTCHAO";

char metal_harbor_2p_stage_set_catalog_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";

char metal_harbor_2p_stage_set_catalog_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";

char metal_harbor_2p_stage_set_catalog_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";

char metal_harbor_2p_stage_set_catalog_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char metal_harbor_2p_stage_set_catalog_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";

char metal_harbor_2p_stage_set_catalog_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";

char metal_harbor_2p_stage_set_catalog_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";

char metal_harbor_2p_stage_set_catalog_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";

char metal_harbor_2p_stage_set_catalog_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";

char metal_harbor_2p_stage_set_catalog_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";

char metal_harbor_2p_stage_set_catalog_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";

char metal_harbor_2p_stage_set_catalog_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";

char metal_harbor_2p_stage_set_catalog_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";

char metal_harbor_2p_stage_set_catalog_cwall_name[6] __attribute__((aligned(4))) = "CWALL";

char metal_harbor_2p_stage_set_catalog_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";

char stg57_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";

char metal_harbor_2p_stage_set_catalog_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";

char metal_harbor_2p_stage_set_catalog_eflensf0_name[9] __attribute__((aligned(4))) = "EFLENSF0";

char metal_harbor_2p_stage_set_catalog_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";

char metal_harbor_2p_stage_set_catalog_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";

char stg57_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";

char stg57_e_gold_name[7] __attribute__((aligned(4))) = "E GOLD";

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

char stg57_e_path_name[7] __attribute__((aligned(4))) = "E PATH";
char stg57_e_kyoko_name[8] __attribute__((aligned(4))) = "E KYOKO";
char stg57_e_shouko_name[9] __attribute__((aligned(4))) = "E SHOUKO";
char stg57_e_sw_shouko_name[12] __attribute__((aligned(4))) = "E SW SHOUKO";
char metal_harbor_2p_stage_set_catalog_mhmissile_name[10] __attribute__((aligned(4))) = "MHMISSILE";
char metal_harbor_2p_stage_set_catalog_mhcont_name[7] __attribute__((aligned(4))) = "MHCONT";
char metal_harbor_2p_stage_set_catalog_mhcontb_name[8] __attribute__((aligned(4))) = "MHCONTB";
char stg57_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";
char metal_harbor_2p_stage_set_catalog_msbrilong_name[10] __attribute__((aligned(4))) = "MSBRILONG";
char metal_harbor_2p_stage_set_catalog_msbrishort_name[11] __attribute__((aligned(4))) = "MSBRISHORT";
char metal_harbor_2p_stage_set_catalog_msbrimini_name[10] __attribute__((aligned(4))) = "MSBRIMINI";
char metal_harbor_2p_stage_set_catalog_msbrislope_name[11] __attribute__((aligned(4))) = "MSBRISLOPE";
char metal_harbor_2p_stage_set_catalog_mhslider_name[9] __attribute__((aligned(4))) = "MHSLIDER";
char metal_harbor_2p_stage_set_catalog_cover_name[6] __attribute__((aligned(4))) = "COVER";
char metal_harbor_2p_stage_set_catalog_rader_name[6] __attribute__((aligned(4))) = "RADER";
char metal_harbor_2p_stage_set_catalog_signal_name[7] __attribute__((aligned(4))) = "SIGNAL";
char metal_harbor_2p_stage_set_catalog_cbri_name[5] __attribute__((aligned(4))) = "CBRI";
char metal_harbor_2p_stage_set_catalog_dammy_name[6] __attribute__((aligned(4))) = "DAMMY";
char metal_harbor_2p_stage_set_catalog_bcol_name[5] __attribute__((aligned(4))) = "BCOL";
char metal_harbor_2p_stage_set_catalog_mhcont0_name[8] __attribute__((aligned(4))) = "MHCONT0";
char metal_harbor_2p_stage_set_catalog_boab_name[5] __attribute__((aligned(4))) = "BOAB";
char metal_harbor_2p_stage_set_catalog_stopper_name[8] __attribute__((aligned(4))) = "STOPPER";
char metal_harbor_2p_stage_set_catalog_pic_name[4] __attribute__((aligned(4))) = "PIC";
char metal_harbor_2p_stage_set_catalog_truck_name[6] __attribute__((aligned(4))) = "TRUCK";
char metal_harbor_2p_stage_set_catalog_net_name[4] __attribute__((aligned(4))) = "NET";
char metal_harbor_2p_stage_set_catalog_kamome_name[7] __attribute__((aligned(4))) = "KAMOME";
char metal_harbor_2p_stage_set_catalog_mhcont_f_name[9] __attribute__((aligned(4))) = "MHCONT_F";
char metal_harbor_2p_stage_set_catalog_signal_f_name[9] __attribute__((aligned(4))) = "SIGNAL_F";
char metal_harbor_2p_stage_set_catalog_mhcont0_f_name[10] __attribute__((aligned(4))) = "MHCONT0_F";
char metal_harbor_2p_stage_set_catalog_island_name[7] __attribute__((aligned(4))) = "ISLAND";
char metal_harbor_2p_stage_set_catalog_tank_name[5] __attribute__((aligned(4))) = "TANK";
char stg57_big_the_cat_name[12] __attribute__((aligned(4))) = "BIG THE CAT";
char metal_harbor_2p_stage_set_catalog_linklink_name[9] __attribute__((aligned(4))) = "LINKLINK";
char metal_harbor_2p_stage_set_catalog_board_name[6] __attribute__((aligned(4))) = "BOARD";
char stg57_g_light_sw_name[11] __attribute__((aligned(4))) = "G LIGHT SW";
