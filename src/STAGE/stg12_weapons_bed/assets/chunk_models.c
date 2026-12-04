#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char weapons_bed_bombfire_text_1[9];
extern char weapons_bed_itemp_10ring_label_1[13];
extern char weapons_bed_itemp_1up_label[10];
extern char weapons_bed_itemp_1up2_label[11];
extern char weapons_bed_itemp_1up3_label[11];
extern char weapons_bed_itemp_1up4_label[11];
extern char weapons_bed_itemp_1up5_label[11];
extern char weapons_bed_itemp_1up6_label[11];
extern char weapons_bed_itemp_20ring_label[13];
extern char weapons_bed_itemp_5ring_label[12];
extern char weapons_bed_itemp_barrier_text[14];
extern char weapons_bed_itemp_bomb_text[11];
extern char weapons_bed_itemp_life_text[11];
extern char weapons_bed_itemp_magnet_text[13];
extern char weapons_bed_itemp_randomring_text[17];
extern char weapons_bed_itemp_speed_text[12];
extern char weapons_bed_itemp_super_text[12];
extern char weapons_bed_kyotu32_marukage_label[17];
extern char weapons_bed_kyotu64_marukage_label[17];
extern char weapons_bed_sikake_01_128_label_1[14];
extern char weapons_bed_sikake_02_128_label_1[14];
extern char weapons_bed_sikake_03_64_label_1[13];
extern char weapons_bed_sikake_04_64_label_1[13];
extern char weapons_bed_sikake_05_64_label_1[13];
extern char weapons_bed_sikake_06_64_label_1[13];
extern char weapons_bed_sikake_07_64_label[13];
extern char weapons_bed_sikake_08_64_label_1[13];
extern char weapons_bed_sikake_09_32_label[13];
extern char weapons_bed_sikake_10_128_label_1[14];
extern char weapons_bed_sikake_11_64_label[13];
extern char weapons_bed_sikake_12_64_label[13];
extern char weapons_bed_sikake_13_64_label[13];
extern char weapons_bed_sikake_14_32_label_1[13];
extern char weapons_bed_sikake_15_64_label[13];
extern char weapons_bed_sikake_16_64_label[13];
extern char weapons_bed_sikake_17_64_label[13];
extern char weapons_bed_sikake_18_128_label[14];
extern char weapons_bed_sikake_19_128_label[14];
extern char weapons_bed_sikake_20_128_label[14];
extern char weapons_bed_sikake_21_128_label[14];
extern char weapons_bed_sikake_22_64_label_1[13];
extern char weapons_bed_sikake_23_64_label[13];
extern char weapons_bed_sikake_24_64_label_1[13];
extern char weapons_bed_sikake_25_64_label[13];
extern char weapons_bed_sikake_26_64_label[13];
extern char weapons_bed_sikake_27_64_label[13];
extern char weapons_bed_sikake_28_64_label[13];
extern char weapons_bed_sikake_29_64_label[13];
extern char weapons_bed_sikake_30_64_label[13];
extern char weapons_bed_sikake_31_128_label_1[14];
extern char weapons_bed_sikake_32_64_label_1[13];
extern char weapons_bed_sikake_33_128_label_1[14];
extern char weapons_bed_sikake_34_64_label[13];
extern char weapons_bed_sikake_35_32_label[13];
extern char weapons_bed_sikake_36_32_label[13];
extern char weapons_bed_sikake_37_32_label[13];
extern char weapons_bed_sikake_38_128_label[14];
extern char weapons_bed_sikake_39_128_label[14];
extern char weapons_bed_sikake_40_64_label[13];
extern char weapons_bed_sikake_41_32_label[13];
extern char weapons_bed_sikake_42_32_label[13];
extern char weapons_bed_sikake_43_32_label_1[13];
extern char weapons_bed_sikake_44_32_label_1[13];
extern char weapons_bed_sikake_45_64_label_1[13];
extern char weapons_bed_sikake_46_128_label_1[14];
extern char weapons_bed_sikake_47_128_label_1[14];
extern char weapons_bed_sikake_48_64_label_1[13];
extern char weapons_bed_sikake_49_64_label_1[13];
extern char weapons_bed_sikake_50_64_label[13];
extern char weapons_bed_sikake_51_64_label[13];
extern char weapons_bed_sikake_52_32_label[13];
extern char weapons_bed_thhikari01_label_1[11];
extern char weapons_bed_thhikari02_label_1[11];
extern char weapons_bed_thhikari03_label_1[11];
extern char weapons_bed_thhikari04_label_1[11];
extern char weapons_bed_thhikari05_label_1[11];
extern char weapons_bed_thhikari06_label_1[11];
extern char weapons_bed_thhikari07_label_1[11];
extern char weapons_bed_thhikari08_label_1[11];
extern char weapons_bed_thtsubu01_label_1[10];
extern char weapons_bed_thtsubu02_label_1[10];
extern char weapons_bed_thtsubu03_label_1[10];
extern char weapons_bed_thtsubu04_label_1[10];
extern char weapons_bed_thtsubu05_label_1[10];
extern char weapons_bed_thtsubu06_label_1[10];
extern char weapons_bed_thtsubu07_label_1[10];
extern char weapons_bed_thtsubu08_label_1[10];
extern NJS_TEXNAME weapons_bed_chunk_models_texture_list_1_names[87];
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_1;
extern char weapons_bed_barria_n01_label[11];
extern char weapons_bed_barria_n02_label[11];
extern char weapons_bed_barria_n03_label[11];
extern char weapons_bed_barria_n04_label[11];
extern char weapons_bed_barria_n05_label[11];
extern char weapons_bed_barria_n06_label[11];
extern char weapons_bed_barria_n07_label[11];
extern char weapons_bed_barria_n08_label[11];
extern char weapons_bed_barria_t01_label[11];
extern char weapons_bed_barria_t02_label[11];
extern char weapons_bed_barria_t03_label[11];
extern char weapons_bed_barria_t04_label[11];
extern char weapons_bed_barria_t05_label[11];
extern char weapons_bed_barria_t06_label[11];
extern char weapons_bed_barria_t07_label[11];
extern char weapons_bed_barria_t08_label[11];
extern char weapons_bed_barria_t09_label[11];
extern char weapons_bed_barria_t10_label[11];
extern char weapons_bed_barria_t11_label[11];
extern char weapons_bed_bomb01_label[7];
extern char weapons_bed_bomb02_label[7];
extern char weapons_bed_bomb03_label[7];
extern char weapons_bed_bomb04_label[7];
extern char weapons_bed_bomb05_label[7];
extern char weapons_bed_bomb06_label[7];
extern char weapons_bed_bomb07_label[7];
extern char weapons_bed_bomb08_label[7];
extern char weapons_bed_bomb09_label[7];
extern char weapons_bed_bomb10_label[7];
extern char weapons_bed_bomb11_label[7];
extern char weapons_bed_bomb12_label[7];
extern char weapons_bed_bomb13_label[7];
extern char weapons_bed_bomb14_label[7];
extern char weapons_bed_bomb15_label[7];
extern char weapons_bed_bomb16_label[7];
extern char weapons_bed_bubble_text[7];
extern char weapons_bed_dust01_label_1[7];
extern char weapons_bed_dust02_label_1[7];
extern char weapons_bed_dust03_label_1[7];
extern char weapons_bed_dust04_label_1[7];
extern char weapons_bed_dust05_label_1[7];
extern char weapons_bed_dust06_label_1[7];
extern char weapons_bed_dust07_label_1[7];
extern char weapons_bed_dust08_label_1[7];
extern char weapons_bed_exp01_label_1[6];
extern char weapons_bed_exp02_label_1[6];
extern char weapons_bed_exp03_label_1[6];
extern char weapons_bed_exp04_label_1[6];
extern char weapons_bed_exp05_label_1[6];
extern char weapons_bed_exp06_label_1[6];
extern char weapons_bed_exp07_label_1[6];
extern char weapons_bed_exp08_label_1[6];
extern char weapons_bed_flame01_label_1[8];
extern char weapons_bed_flame02_label_1[8];
extern char weapons_bed_flame03_label_1[8];
extern char weapons_bed_flame04_label_1[8];
extern char weapons_bed_flame05_label_1[8];
extern char weapons_bed_flame06_label_1[8];
extern char weapons_bed_flame07_label_1[8];
extern char weapons_bed_flame08_label_1[8];
extern char weapons_bed_flame09_label_1[8];
extern char weapons_bed_flame10_label_1[8];
extern char weapons_bed_kiran01_label_1[8];
extern char weapons_bed_kiran02_label_1[8];
extern char weapons_bed_kiran03_label_1[8];
extern char weapons_bed_kiran04_label_1[8];
extern char weapons_bed_lens01_label[7];
extern char weapons_bed_lens02_label[7];
extern char weapons_bed_lens03_label[7];
extern char weapons_bed_lens04_label[7];
extern char weapons_bed_lens05_label[7];
extern char weapons_bed_lens06_label[7];
extern char weapons_bed_lens07_label[7];
extern char weapons_bed_muteki01_label[9];
extern char weapons_bed_muteki02_label[9];
extern char weapons_bed_muteki03_label[9];
extern char weapons_bed_muteki04_label[9];
extern char weapons_bed_muteki05_label[9];
extern char weapons_bed_muteki06_label[9];
extern char weapons_bed_muteki07_label[9];
extern char weapons_bed_muteki08_label[9];
extern char weapons_bed_mutekiball_text[11];
extern char weapons_bed_p_exp_text[6];
extern char weapons_bed_pan_jetb01_label[11];
extern char weapons_bed_pan_jetb02_label[11];
extern char weapons_bed_pan_jetb03_label[11];
extern char weapons_bed_panlight_text[9];
extern char weapons_bed_ring01_label[7];
extern char weapons_bed_ring02_label[7];
extern char weapons_bed_ring03_label[7];
extern char weapons_bed_ring04_label[7];
extern char weapons_bed_ring05_label[7];
extern char weapons_bed_ring06_label[7];
extern char weapons_bed_ring07_label[7];
extern char weapons_bed_ring08_label[7];
extern char weapons_bed_roketthrust01_label_1[14];
extern char weapons_bed_roketthrust02_label_1[14];
extern char weapons_bed_roketthrust03_label_1[14];
extern char weapons_bed_roketthrust04_label_1[14];
extern char weapons_bed_roketthrust05_label_1[14];
extern char weapons_bed_roketthrust06_label_1[14];
extern char weapons_bed_roketthrust07_label_1[14];
extern char weapons_bed_roketthrust08_label_1[14];
extern char weapons_bed_snowp01_label_1[8];
extern char weapons_bed_snowp02_label_1[8];
extern char weapons_bed_snowp03_label_1[8];
extern char weapons_bed_snowp04_label_1[8];
extern char weapons_bed_snowp05_label_1[8];
extern char weapons_bed_snowp06_label_1[8];
extern char weapons_bed_snowp07_label_1[8];
extern char weapons_bed_snowp08_label_1[8];
extern char weapons_bed_splash_a01_label_1[11];
extern char weapons_bed_splash_a02_label_1[11];
extern char weapons_bed_splash_a03_label_1[11];
extern char weapons_bed_splash_a04_label_1[11];
extern char weapons_bed_splash_a05_label_1[11];
extern char weapons_bed_splash_a06_label_1[11];
extern char weapons_bed_splash_a07_label_1[11];
extern char weapons_bed_splash_a08_label_1[11];
extern char weapons_bed_tsuchi_yama_text_1[12];
extern char weapons_bed_watercolumn01_label[14];
extern NJS_TEXNAME weapons_bed_chunk_models_texture_list_2_names[121];
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_2;
extern char weapons_bed_airforce_text_2[9];
extern char weapons_bed_enemy2_label_2[7];
extern char weapons_bed_enemy_01_label_2[9];
extern char weapons_bed_gun01_label_2[6];
extern char weapons_bed_gun_logo001_label_2[12];
extern char weapons_bed_gun_num02_label_2[10];
extern char weapons_bed_logo_text_2[5];
extern char weapons_bed_miu128_mh001_label_4[13];
extern char weapons_bed_miu128_wb001_label[13];
extern char weapons_bed_miu128_wb002_label_4[13];
extern char weapons_bed_miu128_wb003_label_3[13];
extern char weapons_bed_miu128_wb004_label_2[13];
extern char weapons_bed_miu128_wb005_label_2[13];
extern char weapons_bed_miu128_wb006_label_2[13];
extern char weapons_bed_miu32_mh006_label[12];
extern char weapons_bed_miu32_wb001_label[12];
extern char weapons_bed_miu32_wb002_label_2[12];
extern char weapons_bed_miu32_wb003_label[12];
extern char weapons_bed_miu32_wb004_label[12];
extern char weapons_bed_miu64_ig017_label_2[12];
extern char weapons_bed_miu64_ig018_label_3[12];
extern char weapons_bed_miu64_mh001_label_3[12];
extern char weapons_bed_miu64_mh004_label[12];
extern char weapons_bed_miu64_mh005_label_6[12];
extern char weapons_bed_miu64_mh008_label[12];
extern char weapons_bed_miu64_wb001_label[12];
extern char weapons_bed_miu64_wb002_label_3[12];
extern char weapons_bed_miu64_wb003_label_3[12];
extern char weapons_bed_miu64_wb004_label_4[12];
extern char weapons_bed_miu64_wb005_label_2[12];
extern char weapons_bed_miu64_wb006_label_2[12];
extern char weapons_bed_miu64_wb007_label_2[12];
extern char weapons_bed_miu64_wb008_label_2[12];
extern char weapons_bed_miu64_wb009_label_2[12];
extern char weapons_bed_miu64_wb010_label[12];
extern char weapons_bed_miu64_wb011_label_2[12];
extern char weapons_bed_pr_2kage32_label_3[11];
extern char weapons_bed_pr_3kage32_label_5[11];
extern char weapons_bed_pr_kage32_label_6[10];
extern NJS_TEXNAME weapons_bed_chunk_models_texture_list_3_names[39];
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_3;

char weapons_bed_bombfire_text_1[9] __attribute__((aligned(4))) = "bombfire";

char weapons_bed_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";

char weapons_bed_itemp_1up_label[10] __attribute__((aligned(4))) = "itemp_1up";

char weapons_bed_itemp_1up2_label[11] __attribute__((aligned(4))) = "itemp_1up2";

char weapons_bed_itemp_1up3_label[11] __attribute__((aligned(4))) = "itemp_1up3";

char weapons_bed_itemp_1up4_label[11] __attribute__((aligned(4))) = "itemp_1up4";

char weapons_bed_itemp_1up5_label[11] __attribute__((aligned(4))) = "itemp_1up5";

char weapons_bed_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char weapons_bed_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char weapons_bed_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char weapons_bed_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char weapons_bed_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char weapons_bed_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char weapons_bed_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char weapons_bed_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char weapons_bed_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char weapons_bed_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char weapons_bed_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char weapons_bed_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char weapons_bed_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char weapons_bed_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char weapons_bed_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char weapons_bed_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char weapons_bed_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char weapons_bed_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char weapons_bed_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

char weapons_bed_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char weapons_bed_sikake_09_32_label[13] __attribute__((aligned(4))) = "sikake_09_32";

char weapons_bed_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char weapons_bed_sikake_11_64_label[13] __attribute__((aligned(4))) = "sikake_11_64";

char weapons_bed_sikake_12_64_label[13] __attribute__((aligned(4))) = "sikake_12_64";

char weapons_bed_sikake_13_64_label[13] __attribute__((aligned(4))) = "sikake_13_64";

char weapons_bed_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char weapons_bed_sikake_15_64_label[13] __attribute__((aligned(4))) = "sikake_15_64";

char weapons_bed_sikake_16_64_label[13] __attribute__((aligned(4))) = "sikake_16_64";

char weapons_bed_sikake_17_64_label[13] __attribute__((aligned(4))) = "sikake_17_64";

char weapons_bed_sikake_18_128_label[14] __attribute__((aligned(4))) = "sikake_18_128";

char weapons_bed_sikake_19_128_label[14] __attribute__((aligned(4))) = "sikake_19_128";

char weapons_bed_sikake_20_128_label[14] __attribute__((aligned(4))) = "sikake_20_128";

char weapons_bed_sikake_21_128_label[14] __attribute__((aligned(4))) = "sikake_21_128";

char weapons_bed_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char weapons_bed_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char weapons_bed_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char weapons_bed_sikake_25_64_label[13] __attribute__((aligned(4))) = "sikake_25_64";

char weapons_bed_sikake_26_64_label[13] __attribute__((aligned(4))) = "sikake_26_64";

char weapons_bed_sikake_27_64_label[13] __attribute__((aligned(4))) = "sikake_27_64";

char weapons_bed_sikake_28_64_label[13] __attribute__((aligned(4))) = "sikake_28_64";

char weapons_bed_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char weapons_bed_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char weapons_bed_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char weapons_bed_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char weapons_bed_sikake_33_128_label_1[14] __attribute__((aligned(4))) = "sikake_33_128";

char weapons_bed_sikake_34_64_label[13] __attribute__((aligned(4))) = "sikake_34_64";

char weapons_bed_sikake_35_32_label[13] __attribute__((aligned(4))) = "sikake_35_32";

char weapons_bed_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char weapons_bed_sikake_37_32_label[13] __attribute__((aligned(4))) = "sikake_37_32";

char weapons_bed_sikake_38_128_label[14] __attribute__((aligned(4))) = "sikake_38_128";

char weapons_bed_sikake_39_128_label[14] __attribute__((aligned(4))) = "sikake_39_128";

char weapons_bed_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char weapons_bed_sikake_41_32_label[13] __attribute__((aligned(4))) = "sikake_41_32";

char weapons_bed_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char weapons_bed_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char weapons_bed_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char weapons_bed_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char weapons_bed_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char weapons_bed_sikake_47_128_label_1[14] __attribute__((aligned(4))) = "sikake_47_128";

char weapons_bed_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char weapons_bed_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char weapons_bed_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char weapons_bed_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char weapons_bed_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char weapons_bed_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char weapons_bed_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char weapons_bed_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char weapons_bed_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char weapons_bed_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char weapons_bed_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char weapons_bed_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char weapons_bed_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char weapons_bed_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char weapons_bed_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char weapons_bed_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char weapons_bed_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char weapons_bed_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char weapons_bed_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char weapons_bed_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char weapons_bed_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME weapons_bed_chunk_models_texture_list_1_names[87] = {
#include "assets/stg12D/weapons_bed_chunk_models_texture_list_1_names.inc"
    { weapons_bed_chunk_models_texture_list_1_names_fields_0(weapons_bed_bombfire_text_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_1(weapons_bed_itemp_10ring_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_2(weapons_bed_itemp_1up_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_3(weapons_bed_itemp_1up2_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_4(weapons_bed_itemp_1up3_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_5(weapons_bed_itemp_1up4_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_6(weapons_bed_itemp_1up5_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_7(weapons_bed_itemp_1up6_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_8(weapons_bed_itemp_20ring_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_9(weapons_bed_itemp_5ring_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_10(weapons_bed_itemp_barrier_text) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_11(weapons_bed_itemp_bomb_text) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_12(weapons_bed_itemp_life_text) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_13(weapons_bed_itemp_magnet_text) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_14(weapons_bed_itemp_randomring_text) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_15(weapons_bed_itemp_speed_text) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_16(weapons_bed_itemp_super_text) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_17(weapons_bed_kyotu32_marukage_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_18(weapons_bed_kyotu64_marukage_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_19(weapons_bed_sikake_01_128_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_20(weapons_bed_sikake_02_128_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_21(weapons_bed_sikake_03_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_22(weapons_bed_sikake_04_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_23(weapons_bed_sikake_05_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_24(weapons_bed_sikake_06_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_25(weapons_bed_sikake_07_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_26(weapons_bed_sikake_08_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_27(weapons_bed_sikake_09_32_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_28(weapons_bed_sikake_10_128_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_29(weapons_bed_sikake_11_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_30(weapons_bed_sikake_12_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_31(weapons_bed_sikake_13_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_32(weapons_bed_sikake_14_32_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_33(weapons_bed_sikake_15_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_34(weapons_bed_sikake_16_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_35(weapons_bed_sikake_17_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_36(weapons_bed_sikake_18_128_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_37(weapons_bed_sikake_19_128_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_38(weapons_bed_sikake_20_128_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_39(weapons_bed_sikake_21_128_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_40(weapons_bed_sikake_22_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_41(weapons_bed_sikake_23_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_42(weapons_bed_sikake_24_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_43(weapons_bed_sikake_25_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_44(weapons_bed_sikake_26_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_45(weapons_bed_sikake_27_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_46(weapons_bed_sikake_28_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_47(weapons_bed_sikake_29_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_48(weapons_bed_sikake_30_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_49(weapons_bed_sikake_31_128_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_50(weapons_bed_sikake_32_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_51(weapons_bed_sikake_33_128_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_52(weapons_bed_sikake_34_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_53(weapons_bed_sikake_35_32_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_54(weapons_bed_sikake_36_32_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_55(weapons_bed_sikake_37_32_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_56(weapons_bed_sikake_38_128_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_57(weapons_bed_sikake_39_128_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_58(weapons_bed_sikake_40_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_59(weapons_bed_sikake_41_32_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_60(weapons_bed_sikake_42_32_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_61(weapons_bed_sikake_43_32_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_62(weapons_bed_sikake_44_32_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_63(weapons_bed_sikake_45_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_64(weapons_bed_sikake_46_128_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_65(weapons_bed_sikake_47_128_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_66(weapons_bed_sikake_48_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_67(weapons_bed_sikake_49_64_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_68(weapons_bed_sikake_50_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_69(weapons_bed_sikake_51_64_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_70(weapons_bed_sikake_52_32_label) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_71(weapons_bed_thhikari01_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_72(weapons_bed_thhikari02_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_73(weapons_bed_thhikari03_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_74(weapons_bed_thhikari04_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_75(weapons_bed_thhikari05_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_76(weapons_bed_thhikari06_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_77(weapons_bed_thhikari07_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_78(weapons_bed_thhikari08_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_79(weapons_bed_thtsubu01_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_80(weapons_bed_thtsubu02_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_81(weapons_bed_thtsubu03_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_82(weapons_bed_thtsubu04_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_83(weapons_bed_thtsubu05_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_84(weapons_bed_thtsubu06_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_85(weapons_bed_thtsubu07_label_1) },
    { weapons_bed_chunk_models_texture_list_1_names_fields_86(weapons_bed_thtsubu08_label_1) },
};

NJS_TEXLIST weapons_bed_chunk_models_texture_list_1 = {
#include "assets/stg12D/weapons_bed_chunk_models_texture_list_1.inc"
    weapons_bed_chunk_models_texture_list_1_fields_0(weapons_bed_chunk_models_texture_list_1_names)
};

char weapons_bed_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char weapons_bed_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char weapons_bed_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char weapons_bed_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char weapons_bed_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char weapons_bed_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char weapons_bed_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char weapons_bed_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char weapons_bed_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char weapons_bed_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char weapons_bed_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char weapons_bed_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char weapons_bed_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char weapons_bed_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char weapons_bed_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char weapons_bed_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char weapons_bed_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char weapons_bed_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char weapons_bed_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char weapons_bed_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char weapons_bed_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char weapons_bed_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char weapons_bed_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char weapons_bed_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char weapons_bed_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char weapons_bed_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char weapons_bed_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char weapons_bed_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char weapons_bed_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char weapons_bed_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char weapons_bed_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char weapons_bed_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char weapons_bed_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char weapons_bed_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char weapons_bed_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char weapons_bed_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char weapons_bed_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char weapons_bed_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char weapons_bed_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char weapons_bed_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char weapons_bed_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char weapons_bed_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char weapons_bed_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char weapons_bed_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char weapons_bed_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char weapons_bed_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char weapons_bed_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char weapons_bed_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char weapons_bed_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char weapons_bed_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char weapons_bed_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char weapons_bed_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char weapons_bed_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char weapons_bed_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char weapons_bed_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char weapons_bed_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char weapons_bed_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char weapons_bed_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char weapons_bed_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char weapons_bed_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char weapons_bed_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char weapons_bed_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char weapons_bed_kiran01_label_1[8] __attribute__((aligned(4))) = "kiran01";

char weapons_bed_kiran02_label_1[8] __attribute__((aligned(4))) = "kiran02";

char weapons_bed_kiran03_label_1[8] __attribute__((aligned(4))) = "kiran03";

char weapons_bed_kiran04_label_1[8] __attribute__((aligned(4))) = "kiran04";

char weapons_bed_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char weapons_bed_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char weapons_bed_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char weapons_bed_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char weapons_bed_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char weapons_bed_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char weapons_bed_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char weapons_bed_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char weapons_bed_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char weapons_bed_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char weapons_bed_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char weapons_bed_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char weapons_bed_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char weapons_bed_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char weapons_bed_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char weapons_bed_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char weapons_bed_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char weapons_bed_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char weapons_bed_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char weapons_bed_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char weapons_bed_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char weapons_bed_ring01_label[7] __attribute__((aligned(4))) = "ring01";

char weapons_bed_ring02_label[7] __attribute__((aligned(4))) = "ring02";

char weapons_bed_ring03_label[7] __attribute__((aligned(4))) = "ring03";

char weapons_bed_ring04_label[7] __attribute__((aligned(4))) = "ring04";

char weapons_bed_ring05_label[7] __attribute__((aligned(4))) = "ring05";

char weapons_bed_ring06_label[7] __attribute__((aligned(4))) = "ring06";

char weapons_bed_ring07_label[7] __attribute__((aligned(4))) = "ring07";

char weapons_bed_ring08_label[7] __attribute__((aligned(4))) = "ring08";

char weapons_bed_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char weapons_bed_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char weapons_bed_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char weapons_bed_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char weapons_bed_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char weapons_bed_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char weapons_bed_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char weapons_bed_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char weapons_bed_snowp01_label_1[8] __attribute__((aligned(4))) = "snowp01";

char weapons_bed_snowp02_label_1[8] __attribute__((aligned(4))) = "snowp02";

char weapons_bed_snowp03_label_1[8] __attribute__((aligned(4))) = "snowp03";

char weapons_bed_snowp04_label_1[8] __attribute__((aligned(4))) = "snowp04";

char weapons_bed_snowp05_label_1[8] __attribute__((aligned(4))) = "snowp05";

char weapons_bed_snowp06_label_1[8] __attribute__((aligned(4))) = "snowp06";

char weapons_bed_snowp07_label_1[8] __attribute__((aligned(4))) = "snowp07";

char weapons_bed_snowp08_label_1[8] __attribute__((aligned(4))) = "snowp08";

char weapons_bed_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char weapons_bed_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char weapons_bed_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char weapons_bed_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char weapons_bed_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char weapons_bed_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char weapons_bed_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char weapons_bed_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char weapons_bed_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char weapons_bed_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME weapons_bed_chunk_models_texture_list_2_names[121] = {
#include "assets/stg12D/weapons_bed_chunk_models_texture_list_2_names.inc"
    { weapons_bed_chunk_models_texture_list_2_names_fields_0(weapons_bed_barria_n01_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_1(weapons_bed_barria_n02_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_2(weapons_bed_barria_n03_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_3(weapons_bed_barria_n04_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_4(weapons_bed_barria_n05_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_5(weapons_bed_barria_n06_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_6(weapons_bed_barria_n07_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_7(weapons_bed_barria_n08_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_8(weapons_bed_barria_t01_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_9(weapons_bed_barria_t02_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_10(weapons_bed_barria_t03_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_11(weapons_bed_barria_t04_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_12(weapons_bed_barria_t05_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_13(weapons_bed_barria_t06_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_14(weapons_bed_barria_t07_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_15(weapons_bed_barria_t08_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_16(weapons_bed_barria_t09_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_17(weapons_bed_barria_t10_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_18(weapons_bed_barria_t11_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_19(weapons_bed_bomb01_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_20(weapons_bed_bomb02_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_21(weapons_bed_bomb03_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_22(weapons_bed_bomb04_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_23(weapons_bed_bomb05_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_24(weapons_bed_bomb06_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_25(weapons_bed_bomb07_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_26(weapons_bed_bomb08_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_27(weapons_bed_bomb09_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_28(weapons_bed_bomb10_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_29(weapons_bed_bomb11_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_30(weapons_bed_bomb12_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_31(weapons_bed_bomb13_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_32(weapons_bed_bomb14_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_33(weapons_bed_bomb15_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_34(weapons_bed_bomb16_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_35(weapons_bed_bubble_text) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_36(weapons_bed_dust01_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_37(weapons_bed_dust02_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_38(weapons_bed_dust03_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_39(weapons_bed_dust04_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_40(weapons_bed_dust05_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_41(weapons_bed_dust06_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_42(weapons_bed_dust07_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_43(weapons_bed_dust08_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_44(weapons_bed_exp01_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_45(weapons_bed_exp02_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_46(weapons_bed_exp03_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_47(weapons_bed_exp04_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_48(weapons_bed_exp05_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_49(weapons_bed_exp06_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_50(weapons_bed_exp07_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_51(weapons_bed_exp08_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_52(weapons_bed_flame01_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_53(weapons_bed_flame02_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_54(weapons_bed_flame03_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_55(weapons_bed_flame04_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_56(weapons_bed_flame05_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_57(weapons_bed_flame06_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_58(weapons_bed_flame07_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_59(weapons_bed_flame08_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_60(weapons_bed_flame09_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_61(weapons_bed_flame10_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_62(weapons_bed_kiran01_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_63(weapons_bed_kiran02_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_64(weapons_bed_kiran03_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_65(weapons_bed_kiran04_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_66(weapons_bed_lens01_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_67(weapons_bed_lens02_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_68(weapons_bed_lens03_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_69(weapons_bed_lens04_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_70(weapons_bed_lens05_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_71(weapons_bed_lens06_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_72(weapons_bed_lens07_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_73(weapons_bed_muteki01_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_74(weapons_bed_muteki02_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_75(weapons_bed_muteki03_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_76(weapons_bed_muteki04_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_77(weapons_bed_muteki05_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_78(weapons_bed_muteki06_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_79(weapons_bed_muteki07_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_80(weapons_bed_muteki08_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_81(weapons_bed_mutekiball_text) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_82(weapons_bed_p_exp_text) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_83(weapons_bed_pan_jetb01_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_84(weapons_bed_pan_jetb02_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_85(weapons_bed_pan_jetb03_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_86(weapons_bed_panlight_text) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_87(weapons_bed_ring01_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_88(weapons_bed_ring02_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_89(weapons_bed_ring03_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_90(weapons_bed_ring04_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_91(weapons_bed_ring05_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_92(weapons_bed_ring06_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_93(weapons_bed_ring07_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_94(weapons_bed_ring08_label) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_95(weapons_bed_roketthrust01_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_96(weapons_bed_roketthrust02_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_97(weapons_bed_roketthrust03_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_98(weapons_bed_roketthrust04_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_99(weapons_bed_roketthrust05_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_100(weapons_bed_roketthrust06_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_101(weapons_bed_roketthrust07_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_102(weapons_bed_roketthrust08_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_103(weapons_bed_snowp01_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_104(weapons_bed_snowp02_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_105(weapons_bed_snowp03_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_106(weapons_bed_snowp04_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_107(weapons_bed_snowp05_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_108(weapons_bed_snowp06_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_109(weapons_bed_snowp07_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_110(weapons_bed_snowp08_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_111(weapons_bed_splash_a01_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_112(weapons_bed_splash_a02_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_113(weapons_bed_splash_a03_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_114(weapons_bed_splash_a04_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_115(weapons_bed_splash_a05_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_116(weapons_bed_splash_a06_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_117(weapons_bed_splash_a07_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_118(weapons_bed_splash_a08_label_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_119(weapons_bed_tsuchi_yama_text_1) },
    { weapons_bed_chunk_models_texture_list_2_names_fields_120(weapons_bed_watercolumn01_label) },
};

NJS_TEXLIST weapons_bed_chunk_models_texture_list_2 = {
#include "assets/stg12D/weapons_bed_chunk_models_texture_list_2.inc"
    weapons_bed_chunk_models_texture_list_2_fields_0(weapons_bed_chunk_models_texture_list_2_names)
};

char weapons_bed_airforce_text_2[9] __attribute__((aligned(4))) = "airforce";

char weapons_bed_enemy2_label_2[7] __attribute__((aligned(4))) = "enemy2";

char weapons_bed_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";

char weapons_bed_gun01_label_2[6] __attribute__((aligned(4))) = "gun01";

char weapons_bed_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";

char weapons_bed_gun_num02_label_2[10] __attribute__((aligned(4))) = "gun_num02";

char weapons_bed_logo_text_2[5] __attribute__((aligned(4))) = "logo";

char weapons_bed_miu128_mh001_label_4[13] __attribute__((aligned(4))) = "miu128_mh001";

char weapons_bed_miu128_wb001_label[13] __attribute__((aligned(4))) = "miu128_wb001";

char weapons_bed_miu128_wb002_label_4[13] __attribute__((aligned(4))) = "miu128_wb002";

char weapons_bed_miu128_wb003_label_3[13] __attribute__((aligned(4))) = "miu128_wb003";

char weapons_bed_miu128_wb004_label_2[13] __attribute__((aligned(4))) = "miu128_wb004";

char weapons_bed_miu128_wb005_label_2[13] __attribute__((aligned(4))) = "miu128_wb005";

char weapons_bed_miu128_wb006_label_2[13] __attribute__((aligned(4))) = "miu128_wb006";

char weapons_bed_miu32_mh006_label[12] __attribute__((aligned(4))) = "miu32_mh006";

char weapons_bed_miu32_wb001_label[12] __attribute__((aligned(4))) = "miu32_wb001";

char weapons_bed_miu32_wb002_label_2[12] __attribute__((aligned(4))) = "miu32_wb002";

char weapons_bed_miu32_wb003_label[12] __attribute__((aligned(4))) = "miu32_wb003";

char weapons_bed_miu32_wb004_label[12] __attribute__((aligned(4))) = "miu32_wb004";

char weapons_bed_miu64_ig017_label_2[12] __attribute__((aligned(4))) = "miu64_ig017";

char weapons_bed_miu64_ig018_label_3[12] __attribute__((aligned(4))) = "miu64_ig018";

char weapons_bed_miu64_mh001_label_3[12] __attribute__((aligned(4))) = "miu64_mh001";

char weapons_bed_miu64_mh004_label[12] __attribute__((aligned(4))) = "miu64_mh004";

char weapons_bed_miu64_mh005_label_6[12] __attribute__((aligned(4))) = "miu64_mh005";

char weapons_bed_miu64_mh008_label[12] __attribute__((aligned(4))) = "miu64_mh008";

char weapons_bed_miu64_wb001_label[12] __attribute__((aligned(4))) = "miu64_wb001";

char weapons_bed_miu64_wb002_label_3[12] __attribute__((aligned(4))) = "miu64_wb002";

char weapons_bed_miu64_wb003_label_3[12] __attribute__((aligned(4))) = "miu64_wb003";

char weapons_bed_miu64_wb004_label_4[12] __attribute__((aligned(4))) = "miu64_wb004";

char weapons_bed_miu64_wb005_label_2[12] __attribute__((aligned(4))) = "miu64_wb005";

char weapons_bed_miu64_wb006_label_2[12] __attribute__((aligned(4))) = "miu64_wb006";

char weapons_bed_miu64_wb007_label_2[12] __attribute__((aligned(4))) = "miu64_wb007";

char weapons_bed_miu64_wb008_label_2[12] __attribute__((aligned(4))) = "miu64_wb008";

char weapons_bed_miu64_wb009_label_2[12] __attribute__((aligned(4))) = "miu64_wb009";

char weapons_bed_miu64_wb010_label[12] __attribute__((aligned(4))) = "miu64_wb010";

char weapons_bed_miu64_wb011_label_2[12] __attribute__((aligned(4))) = "miu64_wb011";

char weapons_bed_pr_2kage32_label_3[11] __attribute__((aligned(4))) = "pr_2kage32";

char weapons_bed_pr_3kage32_label_5[11] __attribute__((aligned(4))) = "pr_3kage32";

char weapons_bed_pr_kage32_label_6[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME weapons_bed_chunk_models_texture_list_3_names[39] = {
#include "assets/stg12D/weapons_bed_chunk_models_texture_list_3_names.inc"
    { weapons_bed_chunk_models_texture_list_3_names_fields_0(weapons_bed_airforce_text_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_1(weapons_bed_enemy2_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_2(weapons_bed_enemy_01_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_3(weapons_bed_gun01_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_4(weapons_bed_gun_logo001_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_5(weapons_bed_gun_num02_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_6(weapons_bed_logo_text_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_7(weapons_bed_miu128_mh001_label_4) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_8(weapons_bed_miu128_wb001_label) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_9(weapons_bed_miu128_wb002_label_4) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_10(weapons_bed_miu128_wb003_label_3) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_11(weapons_bed_miu128_wb004_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_12(weapons_bed_miu128_wb005_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_13(weapons_bed_miu128_wb006_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_14(weapons_bed_miu32_mh006_label) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_15(weapons_bed_miu32_wb001_label) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_16(weapons_bed_miu32_wb002_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_17(weapons_bed_miu32_wb003_label) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_18(weapons_bed_miu32_wb004_label) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_19(weapons_bed_miu64_ig017_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_20(weapons_bed_miu64_ig018_label_3) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_21(weapons_bed_miu64_mh001_label_3) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_22(weapons_bed_miu64_mh004_label) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_23(weapons_bed_miu64_mh005_label_6) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_24(weapons_bed_miu64_mh008_label) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_25(weapons_bed_miu64_wb001_label) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_26(weapons_bed_miu64_wb002_label_3) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_27(weapons_bed_miu64_wb003_label_3) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_28(weapons_bed_miu64_wb004_label_4) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_29(weapons_bed_miu64_wb005_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_30(weapons_bed_miu64_wb006_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_31(weapons_bed_miu64_wb007_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_32(weapons_bed_miu64_wb008_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_33(weapons_bed_miu64_wb009_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_34(weapons_bed_miu64_wb010_label) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_35(weapons_bed_miu64_wb011_label_2) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_36(weapons_bed_pr_2kage32_label_3) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_37(weapons_bed_pr_3kage32_label_5) },
    { weapons_bed_chunk_models_texture_list_3_names_fields_38(weapons_bed_pr_kage32_label_6) },
};

NJS_TEXLIST weapons_bed_chunk_models_texture_list_3 = {
#include "assets/stg12D/weapons_bed_chunk_models_texture_list_3.inc"
    weapons_bed_chunk_models_texture_list_3_fields_0(weapons_bed_chunk_models_texture_list_3_names)
};

#include "samt/core.h"
#include "sa2b_types.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"

size_assert(OBJ_ITEMENTRY, 16);
size_assert(TEX_PVMTABLE, 8);

void ActivationGCInitialize(task *);
void AnimatedFixtureInit(task *);
void BunchinInitialize(task *);
void ChunkPropInitialize(task *);
void ConditionalSpringBCreate(task *);
void ConditionalSpringCreate(task *);
void ObjectMessenger(task *);
void ObjectLevelUpItem(task *);
void ObjectRocketLauncher(task *);
void ObjectRocketMissile(task *);
void ObjectEmerald(task *);
void ObjectUDReel(task *);
void HoverShooterExecute(task *);
void CompositeEnemyExecuteParent(task *);
void ContainerWood(task *);
void ObjectEShouko(task *);
void EnemyShoukoTriggerInit(task *);
void RotatingPlatformInitialize(task *);
void HintMonitorInitialize(task *);
void EnemyGold(task *);
void ContainerIron(task *);
void ObjectOri(task *);
void FloatingRewardUpdate(task *);
void GoalRingGCInitialize(task *);
void GroundMonitorUpdate(task *);
void HintBoxInitialize(task *);
void InitializeFogZone(task *);
void InitializeSolidMotion(task *);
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
void PathEnemyUpdate(task *);
void PlacementTargetInit(task *);
void RadiusCulledChildInitialize(task *);
void RangeTaskInitialize(task *);
void Ring(task *);
void RingPlacementCircleInit(task *);
void RingPlacementWaveInit(task *);
void RingTriggerCircleInit(task *);
void RingTriggerWaveInit(task *);
void RotatingPropInitialize(task *);
void StageGCResourceTaskInit(task *);
void StageModelCreate(task *);
void TripleSpring(task *);
void ObjectContb(task *);
void ObjectKasoku(task *);
void ObjectContc(task *);
void ObjectBigjump(task *);
void ObjectChaoContainer(task *);
void ObjectKditembox(task *);
void ObjectFigAi(task *);
void ObjectFigAi2(task *);
void ObjectFigEne(task *);
void PulsingLightInit(task *);
void PulsingLightWideInit(task *);
void ObjectLightSwitch(task *);
void ObjectLinkLink(task *);
void ObjectRaders(task *);
void ObjectShut(task *);
void ObjectShuts(task *);
void ObjectSignal(task *);
void ObjectSoapSw(task *);
void ObjectSolidbox(task *);
void ObjectSwitch(task *);
void ObjectSSS(task *);
void ObjectTruck(task *);
void ObjectWall(task *);
void ObjectGLightSwitch(task *);
void ObjectConta(task *);
void ObjectWSMMLS(task *);
void StageObjectRangeExec(task *);
void ObjectPSkull(task *);
void ObjectSkull(task *);
void Minimal_Init(task *);
void ObjectStopLSD(task *);
void ObjectStopLockOn(task *);

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST weapons_bed_sikake_01_texture_names_texture_lists;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_1;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_3;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_2;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_1;
extern NJS_TEXLIST weapons_bed_ginja_scene_assets_texture_list;
extern NJS_TEXLIST *weapons_bed_scene_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_collectible_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_ground_monitor_runtime_texture_lists[];
extern NJS_TEXLIST *weapons_bed_item_monitor_runtime_data_texture_lists[];
extern NJS_TEXLIST *weapons_bed_bunchin_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_rotating_platform_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_speed_booster_ginja_models_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_ring_target_models_texture_lists[];
extern NJS_TEXLIST *shared_ginja_stage_models_texture_lists_2[];
extern NJS_TEXLIST *GreenHillPipeSprayOriginTextureListPointers[];
extern NJS_TEXLIST *weapons_bed_fragment_collapse_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_wood_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_iron_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_normal_chunk_bank_texture_lists[];
extern NJS_TEXLIST *weapons_bed_switch_control_data_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_sikake_25_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_trajectory_launcher_settings_texture_lists[];
extern NJS_TEXLIST *weapons_bed_rotating_pickup_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_hint_box_overlay_models_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_interaction_texture_registry_texture_lists[];
extern NJS_TEXLIST *weapons_bed_kdasiba_models_texture_lists[];
extern NJS_TEXLIST *stg31_object_texture_groups_pointer_table_03[];
extern NJS_TEXLIST *weapons_bed_solid_motion_model_texture_lists[];
extern NJS_TEXLIST *stg31_object_texture_groups_pointer_table_01[];
extern NJS_TEXLIST *metal_harbor_chao_key_collision_texture_lists[];
extern NJS_TEXLIST *particleEmitterTextureLists[];
extern NJS_TEXLIST *weapons_bed_sikake_24_texture_names_texture_list_table[];
extern NJS_TEXLIST *stg31_object_texture_groups_pointer_table_02[];
extern NJS_TEXLIST *weapons_bed_breakable_catalog_texture_lists[];
extern NJS_TEXLIST *weapons_bed_miu_wb002_texture_names_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_stage_model_textures_texture_lists[];
extern NJS_TEXLIST *weapons_bed_miu32_wb002_texture_names_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_rotating_prop_texture_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_miu_wb002_secondary_texture_names_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_scenery_collision_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_scenery_shadow_texture_names_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_scenery_model_texture_names_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_model_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_scenery_prop_textures_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_prop_texture_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_radius_culled_child_textures_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_prop_model_texture_bank_texture_lists[];
extern NJS_TEXLIST *weapons_bed_animated_model_texture_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_falling_placement_texture_lists[];

NJS_TEXLIST *weapons_bed_weapons_bed_resources_texture_lists_1[16] = {
#include "assets/stg12D/weapons_bed_weapons_bed_resources_texture_lists_1.inc"
    weapons_bed_weapons_bed_resources_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &weapons_bed_sikake_01_texture_names_texture_lists, &weapons_bed_sikake_02_texture_names_texture_lists_1, &weapons_bed_sikake_02_texture_names_texture_lists_2, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &eternal_engine_tsuchi_yama_texture_names_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **weapons_bed_weapons_bed_resources_texture_lists_2[46] = {
    weapons_bed_weapons_bed_resources_texture_lists_1,
    weapons_bed_scene_resources_texture_lists,
    weapons_bed_collectible_models_texture_lists,
    weapons_bed_ground_monitor_runtime_texture_lists,
    weapons_bed_item_monitor_runtime_data_texture_lists,
    weapons_bed_bunchin_models_texture_lists,
    weapons_bed_rotating_platform_resources_texture_lists,
    weapons_bed_speed_booster_ginja_models_texture_list_table,
    weapons_bed_ring_target_models_texture_lists,
    shared_ginja_stage_models_texture_lists_2,
    GreenHillPipeSprayOriginTextureListPointers,
    weapons_bed_fragment_collapse_resources_texture_lists,
    weapons_bed_wood_container_runtime_resources_texture_lists,
    weapons_bed_iron_container_runtime_resources_texture_lists,
    weapons_bed_normal_chunk_bank_texture_lists,
    weapons_bed_switch_control_data_texture_list_table,
    weapons_bed_sikake_25_models_texture_lists,
    weapons_bed_trajectory_launcher_settings_texture_lists,
    weapons_bed_rotating_pickup_models_texture_lists,
    weapons_bed_hint_box_overlay_models_texture_list_table,
    weapons_bed_interaction_texture_registry_texture_lists,
    weapons_bed_kdasiba_models_texture_lists,
    stg31_object_texture_groups_pointer_table_03,
    weapons_bed_solid_motion_model_texture_lists,
    stg31_object_texture_groups_pointer_table_01,
    metal_harbor_chao_key_collision_texture_lists,
    particleEmitterTextureLists,
    weapons_bed_sikake_24_texture_names_texture_list_table,
    stg31_object_texture_groups_pointer_table_02,
    weapons_bed_breakable_catalog_texture_lists,
    weapons_bed_miu_wb002_texture_names_texture_list_table,
    weapons_bed_stage_model_textures_texture_lists,
    weapons_bed_miu32_wb002_texture_names_texture_list_table,
    weapons_bed_rotating_prop_texture_resources_texture_lists,
    weapons_bed_miu_wb002_secondary_texture_names_texture_list_table,
    weapons_bed_scenery_collision_resources_texture_lists,
    weapons_bed_scenery_shadow_texture_names_texture_list_table,
    weapons_bed_scenery_model_texture_names_texture_list_table,
    weapons_bed_model_resources_texture_lists,
    weapons_bed_scenery_prop_textures_texture_list_table,
    weapons_bed_prop_texture_resources_texture_lists,
    weapons_bed_radius_culled_child_textures_texture_list_table,
    weapons_bed_prop_model_texture_bank_texture_lists,
    weapons_bed_animated_model_texture_resources_texture_lists,
    weapons_bed_falling_placement_texture_lists,
    NULL
};

char weapons_bed_objtex_stg12_texture_name[] __attribute__((aligned(4))) = "objtex_stg12";
char weapons_bed_efftex_common_texture_name[] __attribute__((aligned(4))) = "efftex_common";
char weapons_bed_objtex_common_texture_name[] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE weapons_bed_weapons_bed_resources_texture_archive_table[5] = {
    { weapons_bed_objtex_stg12_texture_name, &weapons_bed_chunk_models_texture_list_3 },
    { weapons_bed_efftex_common_texture_name, &weapons_bed_chunk_models_texture_list_2 },
    { weapons_bed_objtex_common_texture_name, &weapons_bed_chunk_models_texture_list_1 },
    { NULL, &weapons_bed_ginja_scene_assets_texture_list },
    { NULL, NULL },
};

char weapons_bed_ring_text[] __attribute__((aligned(4))) = "RING   ";
char weapons_bed_ring_linear_text[] __attribute__((aligned(4))) = "RING_LINEAR";
char weapons_bed_ring_circle_text[] __attribute__((aligned(4))) = "RING_CIRCLE";
char weapons_bed_spra_text[] __attribute__((aligned(4))) = "SPRA   ";
char weapons_bed_sprb_text[] __attribute__((aligned(4))) = "SPRB   ";
char weapons_bed_3_spring_label[] __attribute__((aligned(4))) = "3SPRING";
char weapons_bed_bigjump_text[] __attribute__((aligned(4))) = "BIGJUMP   ";
char weapons_bed_kasoku_text[] __attribute__((aligned(4))) = "KASOKU ";
char weapons_bed_savepoint_text[] __attribute__((aligned(4))) = "SAVEPOINT";
char weapons_bed_switch_text[] __attribute__((aligned(4))) = "SWITCH   ";
char weapons_bed_itembox_text[] __attribute__((aligned(4))) = "ITEMBOX   ";
char weapons_bed_itemboxair_text[] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char weapons_bed_itemboxballoon_text[] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char weapons_bed_levupdai_text[] __attribute__((aligned(4))) = "LEVUPDAI";
char weapons_bed_goalring_text[] __attribute__((aligned(4))) = "GOALRING";
char weapons_bed_emerald_text[] __attribute__((aligned(4))) = "EMERALD";
char weapons_bed_udreel_text[] __attribute__((aligned(4))) = "UDREEL";
char weapons_bed_ori_text[] __attribute__((aligned(4))) = "ORI";
char weapons_bed_dynamite_text[] __attribute__((aligned(4))) = "DYNAMITE";
char weapons_bed_contwood_text[] __attribute__((aligned(4))) = "CONTWOOD";
char weapons_bed_contiron_text[] __attribute__((aligned(4))) = "CONTIRON";
char weapons_bed_rocket_text[] __attribute__((aligned(4))) = "ROCKET   ";
char weapons_bed_rocketmisssile_text[] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char weapons_bed_schbox_text[] __attribute__((aligned(4))) = "SCHBOX";
char weapons_bed_hintbox_text[] __attribute__((aligned(4))) = "HINTBOX";
char weapons_bed_msger_text[] __attribute__((aligned(4))) = "MSGER";
char weapons_bed_sss_text[] __attribute__((aligned(4))) = "SSS";
char weapons_bed_solidbox_text[] __attribute__((aligned(4))) = "SOLIDBOX";
char weapons_bed_dmyobj_text[] __attribute__((aligned(4))) = "DMYOBJ";
char weapons_bed_soap_sw_text[] __attribute__((aligned(4))) = "SOAP SW";
char weapons_bed_skull_text[] __attribute__((aligned(4))) = "SKULL";
char weapons_bed_pskull_text[] __attribute__((aligned(4))) = "PSKULL";
char weapons_bed_chaopipe_text[] __attribute__((aligned(4))) = "CHAOPIPE";
char weapons_bed_minimal_text[] __attribute__((aligned(4))) = "MINIMAL";
char weapons_bed_wsmmls_text[] __attribute__((aligned(4))) = "WSMMLS";
char weapons_bed_contchao_text[] __attribute__((aligned(4))) = "CONTCHAO";
char weapons_bed_stoplsd_text[] __attribute__((aligned(4))) = "STOPLSD";
char weapons_bed_knudai_text[] __attribute__((aligned(4))) = "KNUDAI";
char weapons_bed_kdasiba_text[] __attribute__((aligned(4))) = "KDASIBA";
char weapons_bed_kdwarphole_text[] __attribute__((aligned(4))) = "KDWARPHOLE";
char weapons_bed_kddoor_text[] __attribute__((aligned(4))) = "KDDOOR";
char weapons_bed_kditembox_text[] __attribute__((aligned(4))) = "KDITEMBOX";
char weapons_bed_kddrngl_text[] __attribute__((aligned(4))) = "KDDRNGL";
char weapons_bed_kddrngc_text[] __attribute__((aligned(4))) = "KDDRNGC";
char weapons_bed_kdspring_text[] __attribute__((aligned(4))) = "KDSPRING";
char weapons_bed_kdspringb_text[] __attribute__((aligned(4))) = "KDSPRINGB";
char weapons_bed_sphere_text[] __attribute__((aligned(4))) = "SPHERE";
char weapons_bed_ccyl_text[] __attribute__((aligned(4))) = "CCYL";
char weapons_bed_ccube_text[] __attribute__((aligned(4))) = "CCUBE";
char weapons_bed_cwall_text[] __attribute__((aligned(4))) = "CWALL";
char weapons_bed_ccircle_text[] __attribute__((aligned(4))) = "CCIRCLE";
char weapons_bed_modmod_text[] __attribute__((aligned(4))) = "MODMOD ";
char weapons_bed_effobj0_label[] __attribute__((aligned(4))) = "EFFOBJ0";
char weapons_bed_eflensf0_label[] __attribute__((aligned(4))) = "EFLENSF0";
char weapons_bed_bunchin_text[] __attribute__((aligned(4))) = "BUNCHIN";
char weapons_bed_ironball2_label[] __attribute__((aligned(4))) = "IRONBALL2";
char weapons_bed_e_path_text[] __attribute__((aligned(4))) = "E PATH";
char weapons_bed_e_gold_text[] __attribute__((aligned(4))) = "E GOLD";
char weapons_bed_e_namie_text[] __attribute__((aligned(4))) = "E NAMIE";
char weapons_bed_e_kyoko_text[] __attribute__((aligned(4))) = "E KYOKO";
char weapons_bed_e_shouko_text[] __attribute__((aligned(4))) = "E SHOUKO";
char weapons_bed_e_sw_shouko_text[] __attribute__((aligned(4))) = "E SW SHOUKO";
char weapons_bed_light_sw_text[] __attribute__((aligned(4))) = "LIGHT SW";
char weapons_bed_fig_ai_text[] __attribute__((aligned(4))) = "FIG_AI";
char weapons_bed_fig_ene_text[] __attribute__((aligned(4))) = "FIG_ENE";
char weapons_bed_shut_text[] __attribute__((aligned(4))) = "SHUT";
char weapons_bed_stopper_text[] __attribute__((aligned(4))) = "STOPPER";
char weapons_bed_signal_text[] __attribute__((aligned(4))) = "SIGNAL";
char weapons_bed_rader_text[] __attribute__((aligned(4))) = "RADER";
char weapons_bed_shuts_text[] __attribute__((aligned(4))) = "SHUTS";
char weapons_bed_conta_text[] __attribute__((aligned(4))) = "CONTA";
char weapons_bed_contb_text[] __attribute__((aligned(4))) = "CONTB";
char weapons_bed_contc_text[] __attribute__((aligned(4))) = "CONTC";
char weapons_bed_truck_text[] __attribute__((aligned(4))) = "TRUCK";
char weapons_bed_wall_text[] __attribute__((aligned(4))) = "WALL";
char weapons_bed_light_text[] __attribute__((aligned(4))) = "LIGHT";
char weapons_bed_dummy_text[] __attribute__((aligned(4))) = "DUMMY";
char weapons_bed_sign_text[] __attribute__((aligned(4))) = "SIGN";
char weapons_bed_raders_text[] __attribute__((aligned(4))) = "RADERS";
char weapons_bed_signl_text[] __attribute__((aligned(4))) = "SIGNL";
char weapons_bed_lightw_text[] __attribute__((aligned(4))) = "LIGHTW";
char weapons_bed_big_the_cat_text[] __attribute__((aligned(4))) = "BIG THE CAT";
char weapons_bed_linklink_text[] __attribute__((aligned(4))) = "LINKLINK";
char weapons_bed_stoplockon_text[] __attribute__((aligned(4))) = "STOPLOCKON";
char weapons_bed_fig_ai2_label[] __attribute__((aligned(4))) = "FIG_AI2";
char weapons_bed_g_light_sw_text[] __attribute__((aligned(4))) = "G LIGHT SW";

OBJ_ITEMENTRY weapons_bed_weapons_bed_resources_set_objects[] = {
    { 2, 2, 16, 0.0f, Ring, weapons_bed_ring_text },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, weapons_bed_ring_linear_text },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, weapons_bed_ring_circle_text },
    { 2, 2, 0, 0.0f, ObjectSpring, weapons_bed_spra_text },
    { 2, 2, 0, 0.0f, ObjectSpringB, weapons_bed_sprb_text },
    { 2, 2, 0, 0.0f, TripleSpring, weapons_bed_3_spring_label },
    { 6, 2, 0, 0.0f, ObjectBigjump, weapons_bed_bigjump_text },
    { 2, 2, 0, 0.0f, ObjectKasoku, weapons_bed_kasoku_text },
    { 14, 2, 0, 0.0f, ObjectSavePoint, weapons_bed_savepoint_text },
    { 2, 2, 0, 0.0f, ObjectSwitch, weapons_bed_switch_text },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, weapons_bed_itembox_text },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, weapons_bed_itemboxair_text },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, weapons_bed_itemboxballoon_text },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, weapons_bed_levupdai_text },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, weapons_bed_goalring_text },
    { 2, 2, 4, 0.0f, ObjectEmerald, weapons_bed_emerald_text },
    { 2, 2, 0, 0.0f, ObjectUDReel, weapons_bed_udreel_text },
    { 2, 2, 0, 0.0f, ObjectOri, weapons_bed_ori_text },
    { 2, 2, 4, 0.0f, PlacementTargetInit, weapons_bed_dynamite_text },
    { 2, 2, 0, 0.0f, ContainerWood, weapons_bed_contwood_text },
    { 2, 2, 0, 0.0f, ContainerIron, weapons_bed_contiron_text },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, weapons_bed_rocket_text },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, weapons_bed_rocketmisssile_text },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, weapons_bed_schbox_text },
    { 2, 2, 0, 0.0f, HintBoxInitialize, weapons_bed_hintbox_text },
    { 3, 2, 0, 0.0f, ObjectMessenger, weapons_bed_msger_text },
    { 3, 2, 0, 0.0f, ObjectSSS, weapons_bed_sss_text },
    { 2, 2, 0, 0.0f, ObjectSolidbox, weapons_bed_solidbox_text },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, weapons_bed_dmyobj_text },
    { 2, 2, 0, 0.0f, ObjectSoapSw, weapons_bed_soap_sw_text },
    { 2, 2, 0, 0.0f, ObjectSkull, weapons_bed_skull_text },
    { 3, 2, 0, 0.0f, ObjectPSkull, weapons_bed_pskull_text },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, weapons_bed_chaopipe_text },
    { 2, 2, 0, 0.0f, Minimal_Init, weapons_bed_minimal_text },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, weapons_bed_wsmmls_text },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, weapons_bed_contchao_text },
    { 2, 2, 0, 0.0f, ObjectStopLSD, weapons_bed_stoplsd_text },
    { 6, 2, 1, 1440000.0f, InteractionGCCreate, weapons_bed_knudai_text },
    { 6, 2, 0, 0.0f, ObjectKDasiba, weapons_bed_kdasiba_text },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, weapons_bed_kdwarphole_text },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, weapons_bed_kddoor_text },
    { 2, 2, 48, 0.0f, ObjectKditembox, weapons_bed_kditembox_text },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, weapons_bed_kddrngl_text },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, weapons_bed_kddrngc_text },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, weapons_bed_kdspring_text },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, weapons_bed_kdspringb_text },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, weapons_bed_sphere_text },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, weapons_bed_ccyl_text },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, weapons_bed_ccube_text },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, weapons_bed_cwall_text },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, weapons_bed_ccircle_text },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, weapons_bed_modmod_text },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, weapons_bed_effobj0_label },
    { 2, 2, 2, 0.0f, InitializeFogZone, weapons_bed_eflensf0_label },
    { 6, 2, 0, 0.0f, BunchinInitialize, weapons_bed_bunchin_text },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, weapons_bed_ironball2_label },
    { 2, 2, 5, 1000000.0f, PathEnemyUpdate, weapons_bed_e_path_text },
    { 2, 2, 4, 0.0f, EnemyGold, weapons_bed_e_gold_text },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, weapons_bed_e_namie_text },
    { 2, 2, 4, 0.0f, HoverShooterExecute, weapons_bed_e_kyoko_text },
    { 2, 2, 5, 4000000.0f, ObjectEShouko, weapons_bed_e_shouko_text },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, weapons_bed_e_sw_shouko_text },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, weapons_bed_light_sw_text },
    { 6, 2, 1, 250000.0f, ObjectFigAi, weapons_bed_fig_ai_text },
    { 6, 2, 1, 2250000.0f, ObjectFigEne, weapons_bed_fig_ene_text },
    { 2, 2, 1, 1000000.0f, ObjectShut, weapons_bed_shut_text },
    { 6, 2, 1, 640000.0f, StageModelCreate, weapons_bed_stopper_text },
    { 2, 2, 1, 640000.0f, ObjectSignal, weapons_bed_signal_text },
    { 2, 2, 1, 4000000.0f, RotatingPropInitialize, weapons_bed_rader_text },
    { 2, 2, 1, 1000000.0f, ObjectShuts, weapons_bed_shuts_text },
    { 6, 2, 1, 640000.0f, ObjectConta, weapons_bed_conta_text },
    { 6, 2, 1, 640000.0f, ObjectContb, weapons_bed_contb_text },
    { 6, 2, 1, 640000.0f, ObjectContc, weapons_bed_contc_text },
    { 6, 2, 1, 640000.0f, ObjectTruck, weapons_bed_truck_text },
    { 2, 2, 1, 2560000.0f, ObjectWall, weapons_bed_wall_text },
    { 2, 2, 0, 0.0f, PulsingLightInit, weapons_bed_light_text },
    { 2, 2, 1, 9000000.0f, RadiusCulledChildInitialize, weapons_bed_dummy_text },
    { 2, 2, 0, 0.0f, RadiusCulledChildInitialize, weapons_bed_sign_text },
    { 2, 2, 1, 1000000.0f, ObjectRaders, weapons_bed_raders_text },
    { 2, 2, 1, 640000.0f, AnimatedFixtureInit, weapons_bed_signl_text },
    { 2, 2, 0, 0.0f, PulsingLightWideInit, weapons_bed_lightw_text },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, weapons_bed_big_the_cat_text },
    { 2, 2, 0, 0.0f, ObjectLinkLink, weapons_bed_linklink_text },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, weapons_bed_stoplockon_text },
    { 6, 2, 1, 250000.0f, ObjectFigAi2, weapons_bed_fig_ai2_label },
    { 2, 2, 1, 1000000.0f, ObjectGLightSwitch, weapons_bed_g_light_sw_text },
};

size_assert(weapons_bed_weapons_bed_resources_set_objects, 86 * sizeof(OBJ_ITEMENTRY));

size_assert(OBJ_ITEMTABLE, 8);
OBJ_ITEMTABLE weapons_bed_weapons_bed_resources_set_object_table = {
#include "assets/stg12D/weapons_bed_weapons_bed_resources_set_object_table.inc"
    weapons_bed_weapons_bed_resources_set_object_table_fields_0(weapons_bed_weapons_bed_resources_set_objects)
};
