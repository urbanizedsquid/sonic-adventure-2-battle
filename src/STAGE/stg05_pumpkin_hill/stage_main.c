/** Pumpkin Hill stage setup, mountain backdrop, and player-sensitive placement manager. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char pumpkin_hill_itemp_bomb_text[11];
extern char pumpkin_hill_itemp_life_text[11];
extern char pumpkin_hill_itemp_magnet_text[13];
extern char pumpkin_hill_itemp_randomring_text[17];
extern char pumpkin_hill_itemp_speed_text[12];
extern char pumpkin_hill_itemp_super_text[12];
extern char pumpkin_hill_kyotu32_marukage_label[17];
extern char pumpkin_hill_kyotu64_marukage_label[17];
extern char pumpkin_hill_sikake_01_128_label_1[14];
extern char pumpkin_hill_sikake_02_128_label_1[14];
extern char pumpkin_hill_sikake_03_64_label_1[13];
extern char pumpkin_hill_sikake_04_64_label_1[13];
extern char pumpkin_hill_sikake_05_64_label_1[13];
extern char pumpkin_hill_sikake_06_64_label_1[13];
extern char pumpkin_hill_sikake_07_64_label[13];
extern char pumpkin_hill_sikake_08_64_label_1[13];
extern char pumpkin_hill_sikake_09_32_label_1[13];
extern char pumpkin_hill_sikake_10_128_label_1[14];
extern char pumpkin_hill_sikake_11_64_label[13];
extern char pumpkin_hill_sikake_12_64_label[13];
extern char pumpkin_hill_sikake_13_64_label[13];
extern char pumpkin_hill_sikake_14_32_label_1[13];
extern char pumpkin_hill_sikake_15_64_label_1[13];
extern char pumpkin_hill_sikake_16_64_label[13];
extern char pumpkin_hill_sikake_17_64_label[13];
extern char pumpkin_hill_sikake_18_128_label[14];
extern char pumpkin_hill_sikake_19_128_label[14];
extern char pumpkin_hill_sikake_20_128_label[14];
extern char pumpkin_hill_sikake_21_128_label[14];
extern char pumpkin_hill_sikake_22_64_label_1[13];
extern char pumpkin_hill_sikake_23_64_label[13];
extern char pumpkin_hill_sikake_24_64_label_1[13];
extern char pumpkin_hill_sikake_25_64_label_1[13];
extern char pumpkin_hill_sikake_26_64_label[13];
extern char pumpkin_hill_sikake_27_64_label[13];
extern char pumpkin_hill_sikake_28_64_label[13];
extern char pumpkin_hill_sikake_29_64_label[13];
extern char pumpkin_hill_sikake_30_64_label[13];
extern char pumpkin_hill_sikake_31_128_label_1[14];
extern char pumpkin_hill_sikake_32_64_label[13];
extern char pumpkin_hill_sikake_33_128_label_1[14];
extern char pumpkin_hill_sikake_34_64_label_1[13];
extern char pumpkin_hill_sikake_35_32_label_1[13];
extern char pumpkin_hill_sikake_36_32_label[13];
extern char pumpkin_hill_sikake_37_32_label_1[13];
extern char pumpkin_hill_sikake_38_128_label[14];
extern char pumpkin_hill_sikake_39_128_label[14];
extern char pumpkin_hill_sikake_40_64_label[13];
extern char pumpkin_hill_sikake_41_32_label_1[13];
extern char pumpkin_hill_sikake_42_32_label[13];
extern char pumpkin_hill_sikake_43_32_label_1[13];
extern char pumpkin_hill_sikake_44_32_label_1[13];
extern char pumpkin_hill_sikake_45_64_label_1[13];
extern char pumpkin_hill_sikake_46_128_label_1[14];
extern char pumpkin_hill_sikake_47_128_label_1[14];
extern char pumpkin_hill_sikake_48_64_label_1[13];
extern char pumpkin_hill_sikake_49_64_label_1[13];
extern char pumpkin_hill_sikake_50_64_label[13];
extern char pumpkin_hill_sikake_51_64_label[13];
extern char pumpkin_hill_sikake_52_32_label[13];
extern char pumpkin_hill_thhikari01_label_1[11];
extern char pumpkin_hill_thhikari02_label_1[11];
extern char pumpkin_hill_thhikari03_label_1[11];
extern char pumpkin_hill_thhikari04_label_1[11];
extern char pumpkin_hill_thhikari05_label_1[11];
extern char pumpkin_hill_thhikari06_label_1[11];
extern char pumpkin_hill_thhikari07_label_1[11];
extern char pumpkin_hill_thhikari08_label_1[11];
extern char pumpkin_hill_thtsubu01_label_1[10];
extern char pumpkin_hill_thtsubu02_label_1[10];
extern char pumpkin_hill_thtsubu03_label_1[10];
extern char pumpkin_hill_thtsubu04_label_1[10];
extern char pumpkin_hill_thtsubu05_label_1[10];
extern char pumpkin_hill_thtsubu06_label_1[10];
extern char pumpkin_hill_thtsubu07_label_1[10];
extern char pumpkin_hill_thtsubu08_label_1[10];
extern NJS_TEXNAME pumpkin_hill_ninja_meshes_texture_list_1_names[87];
extern NJS_TEXLIST pumpkin_hill_ninja_meshes_texture_list_1;
extern char pumpkin_hill_barria_n01_label[11];
extern char pumpkin_hill_barria_n02_label[11];
extern char pumpkin_hill_barria_n03_label[11];
extern char pumpkin_hill_barria_n04_label[11];
extern char pumpkin_hill_barria_n05_label[11];
extern char pumpkin_hill_barria_n06_label[11];
extern char pumpkin_hill_barria_n07_label[11];
extern char pumpkin_hill_barria_n08_label[11];
extern char pumpkin_hill_barria_t01_label[11];
extern char pumpkin_hill_barria_t02_label[11];
extern char pumpkin_hill_barria_t03_label[11];
extern char pumpkin_hill_barria_t04_label[11];
extern char pumpkin_hill_barria_t05_label[11];
extern char pumpkin_hill_barria_t06_label[11];
extern char pumpkin_hill_barria_t07_label[11];
extern char pumpkin_hill_barria_t08_label[11];
extern char pumpkin_hill_barria_t09_label[11];
extern char pumpkin_hill_barria_t10_label[11];
extern char pumpkin_hill_barria_t11_label[11];
extern char pumpkin_hill_bomb01_label[7];
extern char pumpkin_hill_bomb02_label[7];
extern char pumpkin_hill_bomb03_label[7];
extern char pumpkin_hill_bomb04_label[7];
extern char pumpkin_hill_bomb05_label[7];
extern char pumpkin_hill_bomb06_label[7];
extern char pumpkin_hill_bomb07_label[7];
extern char pumpkin_hill_bomb08_label[7];
extern char pumpkin_hill_bomb09_label[7];
extern char pumpkin_hill_bomb10_label[7];
extern char pumpkin_hill_bomb11_label[7];
extern char pumpkin_hill_bomb12_label[7];
extern char pumpkin_hill_bomb13_label[7];
extern char pumpkin_hill_bomb14_label[7];
extern char pumpkin_hill_bomb15_label[7];
extern char pumpkin_hill_bomb16_label[7];
extern char pumpkin_hill_bubble_text[7];
extern char pumpkin_hill_dust01_label_1[7];
extern char pumpkin_hill_dust02_label_1[7];
extern char pumpkin_hill_dust03_label_1[7];
extern char pumpkin_hill_dust04_label_1[7];
extern char pumpkin_hill_dust05_label_1[7];
extern char pumpkin_hill_dust06_label_1[7];
extern char pumpkin_hill_dust07_label_1[7];
extern char pumpkin_hill_dust08_label_1[7];
extern char pumpkin_hill_exp01_label_1[6];
extern char pumpkin_hill_exp02_label_1[6];
extern char pumpkin_hill_exp03_label_1[6];
extern char pumpkin_hill_exp04_label_1[6];
extern char pumpkin_hill_exp05_label_1[6];
extern char pumpkin_hill_exp06_label_1[6];
extern char pumpkin_hill_exp07_label_1[6];
extern char pumpkin_hill_exp08_label_1[6];
extern char pumpkin_hill_flame01_label_2[8];
extern char pumpkin_hill_flame02_label_2[8];
extern char pumpkin_hill_flame03_label_2[8];
extern char pumpkin_hill_flame04_label_2[8];
extern char pumpkin_hill_flame05_label_2[8];
extern char pumpkin_hill_flame06_label_2[8];
extern char pumpkin_hill_flame07_label_2[8];
extern char pumpkin_hill_flame08_label_2[8];
extern char pumpkin_hill_flame09_label_2[8];
extern char pumpkin_hill_flame10_label_2[8];
extern char pumpkin_hill_kiran01_label_1[8];
extern char pumpkin_hill_kiran02_label_1[8];
extern char pumpkin_hill_kiran03_label_1[8];
extern char pumpkin_hill_kiran04_label_1[8];
extern char pumpkin_hill_lens01_label[7];
extern char pumpkin_hill_lens02_label[7];
extern char pumpkin_hill_lens03_label[7];
extern char pumpkin_hill_lens04_label[7];
extern char pumpkin_hill_lens05_label[7];
extern char pumpkin_hill_lens06_label[7];
extern char pumpkin_hill_lens07_label[7];
extern char pumpkin_hill_muteki01_label[9];
extern char pumpkin_hill_muteki02_label[9];
extern char pumpkin_hill_muteki03_label[9];
extern char pumpkin_hill_muteki04_label[9];
extern char pumpkin_hill_muteki05_label[9];
extern char pumpkin_hill_muteki06_label[9];
extern char pumpkin_hill_muteki07_label[9];
extern char pumpkin_hill_muteki08_label[9];
extern char pumpkin_hill_mutekiball_text[11];
extern char pumpkin_hill_p_exp_text[6];
extern char pumpkin_hill_pan_jetb01_label[11];
extern char pumpkin_hill_pan_jetb02_label[11];
extern char pumpkin_hill_pan_jetb03_label[11];
extern char pumpkin_hill_panlight_text[9];
extern char pumpkin_hill_ring01_label[7];
extern char pumpkin_hill_ring02_label[7];
extern char pumpkin_hill_ring03_label[7];
extern char pumpkin_hill_ring04_label[7];
extern char pumpkin_hill_ring05_label[7];
extern char pumpkin_hill_ring06_label[7];
extern char pumpkin_hill_ring07_label[7];
extern char pumpkin_hill_ring08_label[7];
extern char pumpkin_hill_roketthrust01_label_1[14];
extern char pumpkin_hill_roketthrust02_label_1[14];
extern char pumpkin_hill_roketthrust03_label_1[14];
extern char pumpkin_hill_roketthrust04_label_1[14];
extern char pumpkin_hill_roketthrust05_label_1[14];
extern char pumpkin_hill_roketthrust06_label_1[14];
extern char pumpkin_hill_roketthrust07_label_1[14];
extern char pumpkin_hill_roketthrust08_label_1[14];
extern char pumpkin_hill_snowp01_label_1[8];
extern char pumpkin_hill_snowp02_label_1[8];
extern char pumpkin_hill_snowp03_label_1[8];
extern char pumpkin_hill_snowp04_label_1[8];
extern char pumpkin_hill_snowp05_label_1[8];
extern char pumpkin_hill_snowp06_label_1[8];
extern char pumpkin_hill_snowp07_label_1[8];
extern char pumpkin_hill_snowp08_label_1[8];
extern char pumpkin_hill_splash_a01_label_1[11];
extern char pumpkin_hill_splash_a02_label_1[11];
extern char pumpkin_hill_splash_a03_label_1[11];
extern char pumpkin_hill_splash_a04_label_1[11];
extern char pumpkin_hill_splash_a05_label_1[11];
extern char pumpkin_hill_splash_a06_label_1[11];
extern char pumpkin_hill_splash_a07_label_1[11];
extern char pumpkin_hill_splash_a08_label_1[11];
extern char pumpkin_hill_tsuchi_yama_text_1[12];
extern char pumpkin_hill_watercolumn01_label[14];
extern NJS_TEXNAME pumpkin_hill_ninja_meshes_texture_list_2_names[121];
extern NJS_TEXLIST pumpkin_hill_ninja_meshes_texture_list_2;
extern char pumpkin_hill_miu128_mo002_label_2[13];
extern char pumpkin_hill_miu128_loco002_label_3[15];
extern char pumpkin_hill_miu128_loco003_label_2[15];
extern char pumpkin_hill_miu128_loco004_label_2[15];
extern char pumpkin_hill_miu128_loco005_label_2[15];
extern char pumpkin_hill_miu128_loco006_label_2[15];
extern char pumpkin_hill_miu128_mo001_label_2[13];
extern char pumpkin_hill_miu128_loco001_label_2[15];
extern char pumpkin_hill_miu32_mo003_label_3[12];
extern char pumpkin_hill_miu32_mo004_label_2[12];
extern char pumpkin_hill_miu64_loco002_label_4[14];
extern char pumpkin_hill_miu64_loco003_label_3[14];
extern char pumpkin_hill_miu64_loco004_label_3[14];
extern char pumpkin_hill_miu64_mo001_label_2[12];
extern char pumpkin_hill_miu64_mo002_label_2[12];
extern char pumpkin_hill_miu64_mo003_label_2[12];
extern char pumpkin_hill_miu64_mo004_label_2[12];
extern char pumpkin_hill_miu64_mo005_label_1[12];
extern char pumpkin_hill_miu64_mo007_label_3[12];
extern char pumpkin_hill_miu64_mo008_label_3[12];
extern char pumpkin_hill_miu64_mo009_label_3[12];
extern char pumpkin_hill_miu64_mo010_label_2[12];
extern char pumpkin_hill_miu64_mo011_label_2[12];
extern char pumpkin_hill_miu64_mo012_label_2[12];
extern char pumpkin_hill_miu64_mo013_label_2[12];
extern char pumpkin_hill_miu64_mo014_label_2[12];
extern char pumpkin_hill_miu64_mo015_label_2[12];
extern char pumpkin_hill_miu64_mo016_label_2[12];
extern char pumpkin_hill_miu64_mo017_label_2[12];
extern char pumpkin_hill_miu64_mo018_label_2[12];
extern NJS_TEXNAME pumpkin_hill_ninja_meshes_texture_list_3_names[30];
extern NJS_TEXLIST pumpkin_hill_ninja_meshes_texture_list_3;
extern char pumpkin_hill_bombfire_text_1[9];
extern char pumpkin_hill_itemp_10ring_label_1[13];
extern char pumpkin_hill_itemp_1up_label[10];
extern char pumpkin_hill_itemp_1up2_label[11];
extern char pumpkin_hill_itemp_1up3_label[11];
extern char pumpkin_hill_itemp_1up4_label[11];
extern char pumpkin_hill_itemp_1up5_label[11];
extern char pumpkin_hill_itemp_1up6_label[11];
extern char pumpkin_hill_itemp_20ring_label[13];
extern char pumpkin_hill_itemp_5ring_label[12];
extern char pumpkin_hill_itemp_barrier_text[14];

char pumpkin_hill_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char pumpkin_hill_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char pumpkin_hill_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char pumpkin_hill_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char pumpkin_hill_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char pumpkin_hill_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char pumpkin_hill_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char pumpkin_hill_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char pumpkin_hill_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char pumpkin_hill_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char pumpkin_hill_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char pumpkin_hill_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char pumpkin_hill_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char pumpkin_hill_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char pumpkin_hill_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

char pumpkin_hill_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char pumpkin_hill_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char pumpkin_hill_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char pumpkin_hill_sikake_11_64_label[13] __attribute__((aligned(4))) = "sikake_11_64";

char pumpkin_hill_sikake_12_64_label[13] __attribute__((aligned(4))) = "sikake_12_64";

char pumpkin_hill_sikake_13_64_label[13] __attribute__((aligned(4))) = "sikake_13_64";

char pumpkin_hill_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char pumpkin_hill_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char pumpkin_hill_sikake_16_64_label[13] __attribute__((aligned(4))) = "sikake_16_64";

char pumpkin_hill_sikake_17_64_label[13] __attribute__((aligned(4))) = "sikake_17_64";

char pumpkin_hill_sikake_18_128_label[14] __attribute__((aligned(4))) = "sikake_18_128";

char pumpkin_hill_sikake_19_128_label[14] __attribute__((aligned(4))) = "sikake_19_128";

char pumpkin_hill_sikake_20_128_label[14] __attribute__((aligned(4))) = "sikake_20_128";

char pumpkin_hill_sikake_21_128_label[14] __attribute__((aligned(4))) = "sikake_21_128";

char pumpkin_hill_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char pumpkin_hill_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char pumpkin_hill_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char pumpkin_hill_sikake_25_64_label_1[13] __attribute__((aligned(4))) = "sikake_25_64";

char pumpkin_hill_sikake_26_64_label[13] __attribute__((aligned(4))) = "sikake_26_64";

char pumpkin_hill_sikake_27_64_label[13] __attribute__((aligned(4))) = "sikake_27_64";

char pumpkin_hill_sikake_28_64_label[13] __attribute__((aligned(4))) = "sikake_28_64";

char pumpkin_hill_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char pumpkin_hill_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char pumpkin_hill_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char pumpkin_hill_sikake_32_64_label[13] __attribute__((aligned(4))) = "sikake_32_64";

char pumpkin_hill_sikake_33_128_label_1[14] __attribute__((aligned(4))) = "sikake_33_128";

char pumpkin_hill_sikake_34_64_label_1[13] __attribute__((aligned(4))) = "sikake_34_64";

char pumpkin_hill_sikake_35_32_label_1[13] __attribute__((aligned(4))) = "sikake_35_32";

char pumpkin_hill_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char pumpkin_hill_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

char pumpkin_hill_sikake_38_128_label[14] __attribute__((aligned(4))) = "sikake_38_128";

char pumpkin_hill_sikake_39_128_label[14] __attribute__((aligned(4))) = "sikake_39_128";

char pumpkin_hill_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char pumpkin_hill_sikake_41_32_label_1[13] __attribute__((aligned(4))) = "sikake_41_32";

char pumpkin_hill_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char pumpkin_hill_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char pumpkin_hill_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char pumpkin_hill_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char pumpkin_hill_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char pumpkin_hill_sikake_47_128_label_1[14] __attribute__((aligned(4))) = "sikake_47_128";

char pumpkin_hill_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char pumpkin_hill_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char pumpkin_hill_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char pumpkin_hill_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char pumpkin_hill_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char pumpkin_hill_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char pumpkin_hill_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char pumpkin_hill_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char pumpkin_hill_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char pumpkin_hill_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char pumpkin_hill_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char pumpkin_hill_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char pumpkin_hill_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char pumpkin_hill_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char pumpkin_hill_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char pumpkin_hill_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char pumpkin_hill_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char pumpkin_hill_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char pumpkin_hill_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char pumpkin_hill_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char pumpkin_hill_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME pumpkin_hill_ninja_meshes_texture_list_1_names[87] = {
#include "assets/stg05D/pumpkin_hill_ninja_meshes_texture_list_1_names.inc"
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_0(pumpkin_hill_bombfire_text_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_1(pumpkin_hill_itemp_10ring_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_2(pumpkin_hill_itemp_1up_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_3(pumpkin_hill_itemp_1up2_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_4(pumpkin_hill_itemp_1up3_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_5(pumpkin_hill_itemp_1up4_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_6(pumpkin_hill_itemp_1up5_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_7(pumpkin_hill_itemp_1up6_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_8(pumpkin_hill_itemp_20ring_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_9(pumpkin_hill_itemp_5ring_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_10(pumpkin_hill_itemp_barrier_text) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_11(pumpkin_hill_itemp_bomb_text) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_12(pumpkin_hill_itemp_life_text) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_13(pumpkin_hill_itemp_magnet_text) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_14(pumpkin_hill_itemp_randomring_text) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_15(pumpkin_hill_itemp_speed_text) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_16(pumpkin_hill_itemp_super_text) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_17(pumpkin_hill_kyotu32_marukage_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_18(pumpkin_hill_kyotu64_marukage_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_19(pumpkin_hill_sikake_01_128_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_20(pumpkin_hill_sikake_02_128_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_21(pumpkin_hill_sikake_03_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_22(pumpkin_hill_sikake_04_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_23(pumpkin_hill_sikake_05_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_24(pumpkin_hill_sikake_06_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_25(pumpkin_hill_sikake_07_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_26(pumpkin_hill_sikake_08_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_27(pumpkin_hill_sikake_09_32_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_28(pumpkin_hill_sikake_10_128_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_29(pumpkin_hill_sikake_11_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_30(pumpkin_hill_sikake_12_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_31(pumpkin_hill_sikake_13_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_32(pumpkin_hill_sikake_14_32_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_33(pumpkin_hill_sikake_15_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_34(pumpkin_hill_sikake_16_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_35(pumpkin_hill_sikake_17_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_36(pumpkin_hill_sikake_18_128_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_37(pumpkin_hill_sikake_19_128_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_38(pumpkin_hill_sikake_20_128_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_39(pumpkin_hill_sikake_21_128_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_40(pumpkin_hill_sikake_22_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_41(pumpkin_hill_sikake_23_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_42(pumpkin_hill_sikake_24_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_43(pumpkin_hill_sikake_25_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_44(pumpkin_hill_sikake_26_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_45(pumpkin_hill_sikake_27_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_46(pumpkin_hill_sikake_28_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_47(pumpkin_hill_sikake_29_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_48(pumpkin_hill_sikake_30_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_49(pumpkin_hill_sikake_31_128_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_50(pumpkin_hill_sikake_32_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_51(pumpkin_hill_sikake_33_128_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_52(pumpkin_hill_sikake_34_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_53(pumpkin_hill_sikake_35_32_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_54(pumpkin_hill_sikake_36_32_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_55(pumpkin_hill_sikake_37_32_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_56(pumpkin_hill_sikake_38_128_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_57(pumpkin_hill_sikake_39_128_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_58(pumpkin_hill_sikake_40_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_59(pumpkin_hill_sikake_41_32_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_60(pumpkin_hill_sikake_42_32_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_61(pumpkin_hill_sikake_43_32_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_62(pumpkin_hill_sikake_44_32_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_63(pumpkin_hill_sikake_45_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_64(pumpkin_hill_sikake_46_128_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_65(pumpkin_hill_sikake_47_128_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_66(pumpkin_hill_sikake_48_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_67(pumpkin_hill_sikake_49_64_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_68(pumpkin_hill_sikake_50_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_69(pumpkin_hill_sikake_51_64_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_70(pumpkin_hill_sikake_52_32_label) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_71(pumpkin_hill_thhikari01_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_72(pumpkin_hill_thhikari02_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_73(pumpkin_hill_thhikari03_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_74(pumpkin_hill_thhikari04_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_75(pumpkin_hill_thhikari05_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_76(pumpkin_hill_thhikari06_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_77(pumpkin_hill_thhikari07_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_78(pumpkin_hill_thhikari08_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_79(pumpkin_hill_thtsubu01_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_80(pumpkin_hill_thtsubu02_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_81(pumpkin_hill_thtsubu03_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_82(pumpkin_hill_thtsubu04_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_83(pumpkin_hill_thtsubu05_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_84(pumpkin_hill_thtsubu06_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_85(pumpkin_hill_thtsubu07_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_1_names_fields_86(pumpkin_hill_thtsubu08_label_1) },
};

NJS_TEXLIST pumpkin_hill_ninja_meshes_texture_list_1 = {
#include "assets/stg05D/pumpkin_hill_ninja_meshes_texture_list_1.inc"
    pumpkin_hill_ninja_meshes_texture_list_1_fields_0(pumpkin_hill_ninja_meshes_texture_list_1_names)
};

char pumpkin_hill_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char pumpkin_hill_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char pumpkin_hill_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char pumpkin_hill_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char pumpkin_hill_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char pumpkin_hill_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char pumpkin_hill_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char pumpkin_hill_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char pumpkin_hill_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char pumpkin_hill_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char pumpkin_hill_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char pumpkin_hill_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char pumpkin_hill_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char pumpkin_hill_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char pumpkin_hill_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char pumpkin_hill_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char pumpkin_hill_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char pumpkin_hill_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char pumpkin_hill_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char pumpkin_hill_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char pumpkin_hill_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char pumpkin_hill_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char pumpkin_hill_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char pumpkin_hill_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char pumpkin_hill_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char pumpkin_hill_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char pumpkin_hill_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char pumpkin_hill_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char pumpkin_hill_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char pumpkin_hill_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char pumpkin_hill_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char pumpkin_hill_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char pumpkin_hill_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char pumpkin_hill_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char pumpkin_hill_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char pumpkin_hill_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char pumpkin_hill_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char pumpkin_hill_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char pumpkin_hill_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char pumpkin_hill_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char pumpkin_hill_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char pumpkin_hill_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char pumpkin_hill_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char pumpkin_hill_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char pumpkin_hill_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char pumpkin_hill_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char pumpkin_hill_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char pumpkin_hill_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char pumpkin_hill_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char pumpkin_hill_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char pumpkin_hill_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char pumpkin_hill_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char pumpkin_hill_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

char pumpkin_hill_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

char pumpkin_hill_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";

char pumpkin_hill_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";

char pumpkin_hill_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";

char pumpkin_hill_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";

char pumpkin_hill_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";

char pumpkin_hill_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";

char pumpkin_hill_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";

char pumpkin_hill_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

char pumpkin_hill_kiran01_label_1[8] __attribute__((aligned(4))) = "kiran01";

char pumpkin_hill_kiran02_label_1[8] __attribute__((aligned(4))) = "kiran02";

char pumpkin_hill_kiran03_label_1[8] __attribute__((aligned(4))) = "kiran03";

char pumpkin_hill_kiran04_label_1[8] __attribute__((aligned(4))) = "kiran04";

char pumpkin_hill_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char pumpkin_hill_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char pumpkin_hill_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char pumpkin_hill_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char pumpkin_hill_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char pumpkin_hill_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char pumpkin_hill_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char pumpkin_hill_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char pumpkin_hill_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char pumpkin_hill_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char pumpkin_hill_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char pumpkin_hill_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char pumpkin_hill_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char pumpkin_hill_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char pumpkin_hill_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char pumpkin_hill_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char pumpkin_hill_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char pumpkin_hill_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char pumpkin_hill_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char pumpkin_hill_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char pumpkin_hill_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char pumpkin_hill_ring01_label[7] __attribute__((aligned(4))) = "ring01";

char pumpkin_hill_ring02_label[7] __attribute__((aligned(4))) = "ring02";

char pumpkin_hill_ring03_label[7] __attribute__((aligned(4))) = "ring03";

char pumpkin_hill_ring04_label[7] __attribute__((aligned(4))) = "ring04";

char pumpkin_hill_ring05_label[7] __attribute__((aligned(4))) = "ring05";

char pumpkin_hill_ring06_label[7] __attribute__((aligned(4))) = "ring06";

char pumpkin_hill_ring07_label[7] __attribute__((aligned(4))) = "ring07";

char pumpkin_hill_ring08_label[7] __attribute__((aligned(4))) = "ring08";

char pumpkin_hill_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char pumpkin_hill_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char pumpkin_hill_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char pumpkin_hill_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char pumpkin_hill_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char pumpkin_hill_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char pumpkin_hill_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char pumpkin_hill_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char pumpkin_hill_snowp01_label_1[8] __attribute__((aligned(4))) = "snowp01";

char pumpkin_hill_snowp02_label_1[8] __attribute__((aligned(4))) = "snowp02";

char pumpkin_hill_snowp03_label_1[8] __attribute__((aligned(4))) = "snowp03";

char pumpkin_hill_snowp04_label_1[8] __attribute__((aligned(4))) = "snowp04";

char pumpkin_hill_snowp05_label_1[8] __attribute__((aligned(4))) = "snowp05";

char pumpkin_hill_snowp06_label_1[8] __attribute__((aligned(4))) = "snowp06";

char pumpkin_hill_snowp07_label_1[8] __attribute__((aligned(4))) = "snowp07";

char pumpkin_hill_snowp08_label_1[8] __attribute__((aligned(4))) = "snowp08";

char pumpkin_hill_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char pumpkin_hill_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char pumpkin_hill_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char pumpkin_hill_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char pumpkin_hill_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char pumpkin_hill_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char pumpkin_hill_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char pumpkin_hill_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char pumpkin_hill_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char pumpkin_hill_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME pumpkin_hill_ninja_meshes_texture_list_2_names[121] = {
#include "assets/stg05D/pumpkin_hill_ninja_meshes_texture_list_2_names.inc"
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_0(pumpkin_hill_barria_n01_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_1(pumpkin_hill_barria_n02_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_2(pumpkin_hill_barria_n03_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_3(pumpkin_hill_barria_n04_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_4(pumpkin_hill_barria_n05_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_5(pumpkin_hill_barria_n06_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_6(pumpkin_hill_barria_n07_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_7(pumpkin_hill_barria_n08_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_8(pumpkin_hill_barria_t01_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_9(pumpkin_hill_barria_t02_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_10(pumpkin_hill_barria_t03_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_11(pumpkin_hill_barria_t04_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_12(pumpkin_hill_barria_t05_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_13(pumpkin_hill_barria_t06_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_14(pumpkin_hill_barria_t07_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_15(pumpkin_hill_barria_t08_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_16(pumpkin_hill_barria_t09_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_17(pumpkin_hill_barria_t10_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_18(pumpkin_hill_barria_t11_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_19(pumpkin_hill_bomb01_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_20(pumpkin_hill_bomb02_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_21(pumpkin_hill_bomb03_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_22(pumpkin_hill_bomb04_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_23(pumpkin_hill_bomb05_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_24(pumpkin_hill_bomb06_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_25(pumpkin_hill_bomb07_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_26(pumpkin_hill_bomb08_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_27(pumpkin_hill_bomb09_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_28(pumpkin_hill_bomb10_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_29(pumpkin_hill_bomb11_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_30(pumpkin_hill_bomb12_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_31(pumpkin_hill_bomb13_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_32(pumpkin_hill_bomb14_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_33(pumpkin_hill_bomb15_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_34(pumpkin_hill_bomb16_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_35(pumpkin_hill_bubble_text) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_36(pumpkin_hill_dust01_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_37(pumpkin_hill_dust02_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_38(pumpkin_hill_dust03_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_39(pumpkin_hill_dust04_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_40(pumpkin_hill_dust05_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_41(pumpkin_hill_dust06_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_42(pumpkin_hill_dust07_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_43(pumpkin_hill_dust08_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_44(pumpkin_hill_exp01_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_45(pumpkin_hill_exp02_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_46(pumpkin_hill_exp03_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_47(pumpkin_hill_exp04_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_48(pumpkin_hill_exp05_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_49(pumpkin_hill_exp06_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_50(pumpkin_hill_exp07_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_51(pumpkin_hill_exp08_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_52(pumpkin_hill_flame01_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_53(pumpkin_hill_flame02_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_54(pumpkin_hill_flame03_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_55(pumpkin_hill_flame04_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_56(pumpkin_hill_flame05_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_57(pumpkin_hill_flame06_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_58(pumpkin_hill_flame07_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_59(pumpkin_hill_flame08_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_60(pumpkin_hill_flame09_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_61(pumpkin_hill_flame10_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_62(pumpkin_hill_kiran01_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_63(pumpkin_hill_kiran02_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_64(pumpkin_hill_kiran03_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_65(pumpkin_hill_kiran04_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_66(pumpkin_hill_lens01_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_67(pumpkin_hill_lens02_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_68(pumpkin_hill_lens03_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_69(pumpkin_hill_lens04_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_70(pumpkin_hill_lens05_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_71(pumpkin_hill_lens06_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_72(pumpkin_hill_lens07_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_73(pumpkin_hill_muteki01_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_74(pumpkin_hill_muteki02_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_75(pumpkin_hill_muteki03_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_76(pumpkin_hill_muteki04_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_77(pumpkin_hill_muteki05_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_78(pumpkin_hill_muteki06_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_79(pumpkin_hill_muteki07_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_80(pumpkin_hill_muteki08_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_81(pumpkin_hill_mutekiball_text) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_82(pumpkin_hill_p_exp_text) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_83(pumpkin_hill_pan_jetb01_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_84(pumpkin_hill_pan_jetb02_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_85(pumpkin_hill_pan_jetb03_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_86(pumpkin_hill_panlight_text) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_87(pumpkin_hill_ring01_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_88(pumpkin_hill_ring02_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_89(pumpkin_hill_ring03_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_90(pumpkin_hill_ring04_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_91(pumpkin_hill_ring05_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_92(pumpkin_hill_ring06_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_93(pumpkin_hill_ring07_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_94(pumpkin_hill_ring08_label) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_95(pumpkin_hill_roketthrust01_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_96(pumpkin_hill_roketthrust02_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_97(pumpkin_hill_roketthrust03_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_98(pumpkin_hill_roketthrust04_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_99(pumpkin_hill_roketthrust05_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_100(pumpkin_hill_roketthrust06_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_101(pumpkin_hill_roketthrust07_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_102(pumpkin_hill_roketthrust08_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_103(pumpkin_hill_snowp01_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_104(pumpkin_hill_snowp02_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_105(pumpkin_hill_snowp03_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_106(pumpkin_hill_snowp04_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_107(pumpkin_hill_snowp05_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_108(pumpkin_hill_snowp06_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_109(pumpkin_hill_snowp07_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_110(pumpkin_hill_snowp08_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_111(pumpkin_hill_splash_a01_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_112(pumpkin_hill_splash_a02_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_113(pumpkin_hill_splash_a03_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_114(pumpkin_hill_splash_a04_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_115(pumpkin_hill_splash_a05_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_116(pumpkin_hill_splash_a06_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_117(pumpkin_hill_splash_a07_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_118(pumpkin_hill_splash_a08_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_119(pumpkin_hill_tsuchi_yama_text_1) },
    { pumpkin_hill_ninja_meshes_texture_list_2_names_fields_120(pumpkin_hill_watercolumn01_label) },
};

NJS_TEXLIST pumpkin_hill_ninja_meshes_texture_list_2 = {
#include "assets/stg05D/pumpkin_hill_ninja_meshes_texture_list_2.inc"
    pumpkin_hill_ninja_meshes_texture_list_2_fields_0(pumpkin_hill_ninja_meshes_texture_list_2_names)
};

char pumpkin_hill_miu128_mo002_label_2[13] __attribute__((aligned(4))) = "miu128_mo002";

char pumpkin_hill_miu128_loco002_label_3[15] __attribute__((aligned(4))) = "miu128_loco002";

char pumpkin_hill_miu128_loco003_label_2[15] __attribute__((aligned(4))) = "miu128_loco003";

char pumpkin_hill_miu128_loco004_label_2[15] __attribute__((aligned(4))) = "miu128_loco004";

char pumpkin_hill_miu128_loco005_label_2[15] __attribute__((aligned(4))) = "miu128_loco005";

char pumpkin_hill_miu128_loco006_label_2[15] __attribute__((aligned(4))) = "miu128_loco006";

char pumpkin_hill_miu128_mo001_label_2[13] __attribute__((aligned(4))) = "miu128_mo001";

char pumpkin_hill_miu128_loco001_label_2[15] __attribute__((aligned(4))) = "miu128_loco001";

char pumpkin_hill_miu32_mo003_label_3[12] __attribute__((aligned(4))) = "miu32_mo003";

char pumpkin_hill_miu32_mo004_label_2[12] __attribute__((aligned(4))) = "miu32_mo004";

char pumpkin_hill_miu64_loco002_label_4[14] __attribute__((aligned(4))) = "miu64_loco002";

char pumpkin_hill_miu64_loco003_label_3[14] __attribute__((aligned(4))) = "miu64_loco003";

char pumpkin_hill_miu64_loco004_label_3[14] __attribute__((aligned(4))) = "miu64_loco004";

char pumpkin_hill_miu64_mo001_label_2[12] __attribute__((aligned(4))) = "miu64_mo001";

char pumpkin_hill_miu64_mo002_label_2[12] __attribute__((aligned(4))) = "miu64_mo002";

char pumpkin_hill_miu64_mo003_label_2[12] __attribute__((aligned(4))) = "miu64_mo003";

char pumpkin_hill_miu64_mo004_label_2[12] __attribute__((aligned(4))) = "miu64_mo004";

char pumpkin_hill_miu64_mo005_label_1[12] __attribute__((aligned(4))) = "miu64_mo005";

char pumpkin_hill_miu64_mo007_label_3[12] __attribute__((aligned(4))) = "miu64_mo007";

char pumpkin_hill_miu64_mo008_label_3[12] __attribute__((aligned(4))) = "miu64_mo008";

char pumpkin_hill_miu64_mo009_label_3[12] __attribute__((aligned(4))) = "miu64_mo009";

char pumpkin_hill_miu64_mo010_label_2[12] __attribute__((aligned(4))) = "miu64_mo010";

char pumpkin_hill_miu64_mo011_label_2[12] __attribute__((aligned(4))) = "miu64_mo011";

char pumpkin_hill_miu64_mo012_label_2[12] __attribute__((aligned(4))) = "miu64_mo012";

char pumpkin_hill_miu64_mo013_label_2[12] __attribute__((aligned(4))) = "miu64_mo013";

char pumpkin_hill_miu64_mo014_label_2[12] __attribute__((aligned(4))) = "miu64_mo014";

char pumpkin_hill_miu64_mo015_label_2[12] __attribute__((aligned(4))) = "miu64_mo015";

char pumpkin_hill_miu64_mo016_label_2[12] __attribute__((aligned(4))) = "miu64_mo016";

char pumpkin_hill_miu64_mo017_label_2[12] __attribute__((aligned(4))) = "miu64_mo017";

char pumpkin_hill_miu64_mo018_label_2[12] __attribute__((aligned(4))) = "miu64_mo018";

NJS_TEXNAME pumpkin_hill_ninja_meshes_texture_list_3_names[30] = {
#include "assets/stg05D/pumpkin_hill_ninja_meshes_texture_list_3_names.inc"
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_0(pumpkin_hill_miu128_mo002_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_1(pumpkin_hill_miu128_loco002_label_3) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_2(pumpkin_hill_miu128_loco003_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_3(pumpkin_hill_miu128_loco004_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_4(pumpkin_hill_miu128_loco005_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_5(pumpkin_hill_miu128_loco006_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_6(pumpkin_hill_miu128_mo001_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_7(pumpkin_hill_miu128_loco001_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_8(pumpkin_hill_miu32_mo003_label_3) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_9(pumpkin_hill_miu32_mo004_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_10(pumpkin_hill_miu64_loco002_label_4) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_11(pumpkin_hill_miu64_loco003_label_3) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_12(pumpkin_hill_miu64_loco004_label_3) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_13(pumpkin_hill_miu64_mo001_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_14(pumpkin_hill_miu64_mo002_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_15(pumpkin_hill_miu64_mo003_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_16(pumpkin_hill_miu64_mo004_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_17(pumpkin_hill_miu64_mo005_label_1) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_18(pumpkin_hill_miu64_mo007_label_3) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_19(pumpkin_hill_miu64_mo008_label_3) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_20(pumpkin_hill_miu64_mo009_label_3) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_21(pumpkin_hill_miu64_mo010_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_22(pumpkin_hill_miu64_mo011_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_23(pumpkin_hill_miu64_mo012_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_24(pumpkin_hill_miu64_mo013_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_25(pumpkin_hill_miu64_mo014_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_26(pumpkin_hill_miu64_mo015_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_27(pumpkin_hill_miu64_mo016_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_28(pumpkin_hill_miu64_mo017_label_2) },
    { pumpkin_hill_ninja_meshes_texture_list_3_names_fields_29(pumpkin_hill_miu64_mo018_label_2) },
};

NJS_TEXLIST pumpkin_hill_ninja_meshes_texture_list_3 = {
#include "assets/stg05D/pumpkin_hill_ninja_meshes_texture_list_3.inc"
    pumpkin_hill_ninja_meshes_texture_list_3_fields_0(pumpkin_hill_ninja_meshes_texture_list_3_names)
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njcommon.h"





extern void BunchinInitialize(task *);
extern void ChunkPropInitialize(task *);
extern void ConditionalSpringBCreate(task *);
extern void ConditionalSpringCreate(task *);
extern void ObjectMessenger(task *);
extern void ObjectLevelUpItem(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectUDReel(task *);
extern void HoverShooterExecute(task *);
extern void ObjectEEmi(task *);
extern void ContainerWood(task *);
extern void RotatingPlatformInitialize(task *);
extern void HintMonitorInitialize(task *);
extern void EnemyGold(task *);
extern void ContainerIron(task *);
extern void ObjectEGhost(task *);
extern void ObjectOri(task *);
extern NJS_TEXLIST FloatingRewardTextures;
extern void FloatingRewardUpdate(task *);
extern void GoalRingGCInitialize(task *);
extern void GroundMonitorUpdate(task *);
extern void HintBoxInitialize(task *);
extern void InteractionGCCreate(task *);
extern void ItemMonitorUpdate(task *);
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern void ObjectChaoPipe(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectKDasiba(task *);
extern void ObjectSavePoint(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void PathEnemyUpdate(task *);
extern void PlacementTargetInit(task *);
extern void RangeTaskInitialize(task *);
extern void Ring(task *);
extern NJS_TEXLIST RingGroupTextures;
extern void RingPlacementCircleInit(task *);
extern void RingPlacementWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void RingTriggerWaveInit(task *);
extern void RotatingPickupInitializeConfinement(task *);
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern void StageObjectRangeExec(task *);
extern void ObjectDrmcn(task *);
extern void Object3Spring(task *);
extern void ObjectKasoku(task *);
extern void ObjectBigjump(task *);
extern void ObjectGsgate(task *);
extern void ObjectChaoContainer(task *);
extern void ObjectEmerald(task *);
extern void ObjectGstrain(task *);
extern void ObjectKddoor(task *);
extern void ObjectKditembox(task *);
extern void ObjectKdwarphole(task *);
extern void ObjectLinklink(task *);
extern void ObjectSGItemBox(task *);
extern void ObjectSgspring(task *);
extern void ObjectSgspringb(task *);
extern void ObjectSkullObj(task *);
extern void ObjectPskull(task *);
extern void ObjectSkull(task *);
extern void ObjectSolidbox(task *);
extern void ObjectSwitch(task *);
extern void ObjectSSS(task *);
extern void ObjectFirziz(task *);
extern void ObjectWsmmls(task *);
extern void ObjectPicpum1(task *);
extern void ObjectTim(task *);
extern void ObjectKusa(task *);
extern void ObjectKakasi(task *);
extern void ObjectFences(task *);
extern void ObjectFence(task *);
extern void ObjectWoodead(task *);
extern void ObjectPpkSm(task *);
extern void ObjectPpkBg(task *);
extern void ObjectPumsasi(task *);
extern void ObjectPumWall(task *);
extern void ObjectTerminal(task *);
extern void ObjectPpshed(task *);
extern void ObjectGrvstone(task *);
extern void Minimal_Init(task *);
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST *springPlayerPlatformTextureGroups[];
extern NJS_TEXLIST pumpkin_hill_scenery_texture_list;
extern NJS_TEXLIST *pumpkin_hill_pumpkin_hill_scenery_texture_lists_1[4];
extern NJS_TEXLIST *pumpkin_hill_pumpkin_hill_scenery_texture_lists_2[3];
extern NJS_TEXLIST *pumpkin_hill_pumpkin_hill_scenery_texture_lists_3[3];
extern NJS_TEXLIST *pumpkin_hill_snow_emitter_texture_lists[1];
extern NJS_TEXLIST *pumpkin_hill_vertex_resources_texture_list_table[3];
extern NJS_TEXLIST *pumpkin_hill_vertex_resources_texture_lists[2];
extern NJS_TEXLIST *pumpkin_hill_ginja_scene_assets_texture_lists[9];
extern NJS_TEXLIST *pumpkin_hill_render_objects_texture_lists_1[3];
extern NJS_TEXLIST *pumpkin_hill_render_objects_texture_lists_2[2];
extern NJS_TEXLIST pumpkin_hill_ninja_meshes_texture_list_1;
extern NJS_TEXLIST pumpkin_hill_ninja_meshes_texture_list_2;
extern NJS_TEXLIST pumpkin_hill_ninja_meshes_texture_list_3;
extern NJS_TEXLIST *pumpkin_hill_pumpkin_hill_runtime_and_props_texture_lists[5];
extern NJS_TEXLIST pumpkin_hill_activation_particle_data_texture_list;
extern NJS_TEXLIST *pumpkin_hill_ginja_sikake_01_15_models_texture_list_table[];
extern NJS_TEXLIST pumpkin_hill_sikake_02_06_models_texture_lists_1;
extern NJS_TEXLIST pumpkin_hill_sikake_02_06_models_texture_lists_2;
extern NJS_TEXLIST *pumpkin_hill_bunchin_models_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_chao_key_texture_links_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_chao_pipe_collision_and_origin_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_sikake_38_39_models_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_iron_container_fragment_and_render_data_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_container_collision_and_breakage_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_placement_target_models_texture_lists[];
extern NJS_TEXLIST *particleEmitterTextureLists[];
extern NJS_TEXLIST *pumpkin_hill_emerald_models_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_scene_resources_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_hint_box_overlay_and_message_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_rotating_platform_models_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_ground_monitor_runtime_data_texture_list_table[];
extern NJS_TEXLIST *pumpkin_hill_item_monitor_models_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_kdasiba_solids_and_effects_texture_lists_1[];
extern NJS_TEXLIST *pumpkin_hill_kdasiba_solids_and_effects_texture_lists_2[];
extern NJS_TEXLIST *pumpkin_hill_kdasiba_solids_and_effects_texture_lists_3[];
extern NJS_TEXLIST *pumpkin_hill_kdasiba_solids_and_effects_texture_lists_4[];
extern NJS_TEXLIST *pumpkin_hill_interaction_messages_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_upgrades_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_omochao_models_texture_lists[];
extern NJS_TEXLIST *flying_dog_fragment_collapse_resources_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_texture_list[];
extern NJS_TEXLIST *pumpkin_hill_switch_launcher_runtime_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_rotating_pickup_models_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_skull_object_models_texture_list_table[];
extern NJS_TEXLIST *pumpkin_hill_falling_placement_texture_list_references[];
extern NJS_TEXLIST pumpkin_hill_dust_particle_resources_texture_list_2;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern void o_ring_M1(task *);

NJS_TEXLIST *pumpkin_hill_ninja_meshes_texture_lists_1[15] = {
#include "assets/stg05D/pumpkin_hill_ninja_meshes_texture_lists_1.inc"
    pumpkin_hill_ninja_meshes_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &pumpkin_hill_dust_particle_resources_texture_list_2, &pumpkin_hill_sikake_02_06_models_texture_lists_1, &pumpkin_hill_sikake_02_06_models_texture_lists_2, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &pumpkin_hill_activation_particle_data_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures),
};

NJS_TEXLIST **pumpkin_hill_ninja_meshes_texture_lists_2[41] = {
    pumpkin_hill_ninja_meshes_texture_lists_1, pumpkin_hill_scene_resources_texture_lists,
    pumpkin_hill_emerald_models_texture_lists, pumpkin_hill_ground_monitor_runtime_data_texture_list_table,
    pumpkin_hill_item_monitor_models_texture_lists, pumpkin_hill_bunchin_models_texture_lists,
    pumpkin_hill_rotating_platform_models_texture_lists,
    pumpkin_hill_ginja_sikake_01_15_models_texture_list_table,
    pumpkin_hill_placement_target_models_texture_lists, springPlayerPlatformTextureGroups,
    pumpkin_hill_chao_pipe_collision_and_origin_texture_lists,
    flying_dog_fragment_collapse_resources_texture_lists,
    pumpkin_hill_container_collision_and_breakage_texture_lists,
    pumpkin_hill_iron_container_fragment_and_render_data_texture_lists, pumpkin_hill_upgrades_texture_lists,
    pumpkin_hill_switch_launcher_runtime_texture_lists, pumpkin_hill_skull_object_models_texture_list_table,
    pumpkin_hill_texture_list, pumpkin_hill_rotating_pickup_models_texture_lists,
    pumpkin_hill_hint_box_overlay_and_message_texture_lists,
    pumpkin_hill_interaction_messages_texture_lists, pumpkin_hill_vertex_resources_texture_list_table,
    pumpkin_hill_pumpkin_hill_scenery_texture_lists_2, pumpkin_hill_ginja_scene_assets_texture_lists,
    pumpkin_hill_pumpkin_hill_runtime_and_props_texture_lists,
    pumpkin_hill_pumpkin_hill_scenery_texture_lists_3, pumpkin_hill_render_objects_texture_lists_2,
    pumpkin_hill_render_objects_texture_lists_1, pumpkin_hill_vertex_resources_texture_lists,
    pumpkin_hill_pumpkin_hill_scenery_texture_lists_1,
    pumpkin_hill_kdasiba_solids_and_effects_texture_lists_1,
    pumpkin_hill_kdasiba_solids_and_effects_texture_lists_4,
    pumpkin_hill_kdasiba_solids_and_effects_texture_lists_2, pumpkin_hill_sikake_38_39_models_texture_lists,
    pumpkin_hill_chao_key_texture_links_texture_lists, particleEmitterTextureLists,
    pumpkin_hill_omochao_models_texture_lists, pumpkin_hill_kdasiba_solids_and_effects_texture_lists_3,
    pumpkin_hill_falling_placement_texture_list_references, pumpkin_hill_snow_emitter_texture_lists, NULL
};

char pumpkin_hill_objtex_stg05_texture_name[13] __attribute__((aligned(4))) = "objtex_stg05";

char pumpkin_hill_efftex_common_texture_name[] __attribute__((aligned(4))) = "efftex_common";

char pumpkin_hill_objtex_common_texture_name[] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE pumpkin_hill_ninja_meshes_texture_archive_table[5] = {
    { pumpkin_hill_objtex_stg05_texture_name, &pumpkin_hill_ninja_meshes_texture_list_3 },
    { pumpkin_hill_efftex_common_texture_name, &pumpkin_hill_ninja_meshes_texture_list_2 },
    { pumpkin_hill_objtex_common_texture_name, &pumpkin_hill_ninja_meshes_texture_list_1 },
    { NULL, &pumpkin_hill_scenery_texture_list },
    { NULL, NULL }
};

char pumpkin_hill_ring_text[8] __attribute__((aligned(4))) = "RING   ";

char pumpkin_hill_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";

char pumpkin_hill_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";

char pumpkin_hill_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";

char pumpkin_hill_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";

char pumpkin_hill_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";

char pumpkin_hill_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char pumpkin_hill_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char pumpkin_hill_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";

char pumpkin_hill_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char pumpkin_hill_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";

char pumpkin_hill_e_kyoko_text[8] __attribute__((aligned(4))) = "E KYOKO";

char pumpkin_hill_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";

char pumpkin_hill_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char pumpkin_hill_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";

char pumpkin_hill_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";

char pumpkin_hill_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";

char pumpkin_hill_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";

char pumpkin_hill_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char pumpkin_hill_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";

char pumpkin_hill_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";

char pumpkin_hill_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";

char pumpkin_hill_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";

char pumpkin_hill_ori_text[4] __attribute__((aligned(4))) = "ORI";

char pumpkin_hill_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";

char pumpkin_hill_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";

char pumpkin_hill_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";

char pumpkin_hill_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char pumpkin_hill_skull_text[6] __attribute__((aligned(4))) = "SKULL";

char pumpkin_hill_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";

char pumpkin_hill_e_ghost_text[8] __attribute__((aligned(4))) = "E GHOST";

char pumpkin_hill_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";

char pumpkin_hill_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";

char pumpkin_hill_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";

char pumpkin_hill_sss_text[4] __attribute__((aligned(4))) = "SSS";

char pumpkin_hill_drmcn_text[6] __attribute__((aligned(4))) = "DRMCN";

char pumpkin_hill_gstrain_text[8] __attribute__((aligned(4))) = "GSTRAIN";

char pumpkin_hill_firziz_text[7] __attribute__((aligned(4))) = "FIRZIZ";

char pumpkin_hill_ppk_sm_text[7] __attribute__((aligned(4))) = "PPK_SM";

char pumpkin_hill_ppk_bg_text[7] __attribute__((aligned(4))) = "PPK_BG";

char pumpkin_hill_ppshed_text[7] __attribute__((aligned(4))) = "PPSHED";

char pumpkin_hill_grvstone_text[9] __attribute__((aligned(4))) = "GRVSTONE";

char pumpkin_hill_terminal_text[9] __attribute__((aligned(4))) = "TERMINAL";

char pumpkin_hill_tim_text[4] __attribute__((aligned(4))) = "TIM";

char pumpkin_hill_woodead_text[8] __attribute__((aligned(4))) = "WOODEAD";

char pumpkin_hill_fence_text[6] __attribute__((aligned(4))) = "FENCE";

char pumpkin_hill_fences_text[7] __attribute__((aligned(4))) = "FENCES";

char pumpkin_hill_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";

char pumpkin_hill_pumsasi_text[8] __attribute__((aligned(4))) = "PUMSASI";

char pumpkin_hill_pumwall_text[8] __attribute__((aligned(4))) = "PUMWALL";

char pumpkin_hill_kskull_text[7] __attribute__((aligned(4))) = "KSKULL";

char pumpkin_hill_picpum1_label[8] __attribute__((aligned(4))) = "PICPUM1";

char pumpkin_hill_kakasi_text[7] __attribute__((aligned(4))) = "KAKASI";

char pumpkin_hill_kusa_text[5] __attribute__((aligned(4))) = "KUSA";

char pumpkin_hill_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";

char pumpkin_hill_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";

char pumpkin_hill_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";

char pumpkin_hill_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";

char pumpkin_hill_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char pumpkin_hill_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";

char pumpkin_hill_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";

char pumpkin_hill_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";

char pumpkin_hill_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";

char pumpkin_hill_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";

char pumpkin_hill_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";

char pumpkin_hill_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";

char pumpkin_hill_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";

char pumpkin_hill_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";

char pumpkin_hill_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";

char pumpkin_hill_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";

char pumpkin_hill_cwall_text[6] __attribute__((aligned(4))) = "CWALL";

char pumpkin_hill_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";

char pumpkin_hill_msger_text[6] __attribute__((aligned(4))) = "MSGER";

char pumpkin_hill_sgspring_text[9] __attribute__((aligned(4))) = "SGSPRING";

char pumpkin_hill_sgspringb_text[10] __attribute__((aligned(4))) = "SGSPRINGB";

char pumpkin_hill_sgring_text[7] __attribute__((aligned(4))) = "SGRING";

char pumpkin_hill_sgitembox_text[10] __attribute__((aligned(4))) = "SGITEMBOX";

char pumpkin_hill_sgschbox_text[9] __attribute__((aligned(4))) = "SGSCHBOX";

char pumpkin_hill_emerald_f_text[10] __attribute__((aligned(4))) = "EMERALD_F";

char pumpkin_hill_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";

char pumpkin_hill_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";

char pumpkin_hill_e_path_text[7] __attribute__((aligned(4))) = "E PATH";

char pumpkin_hill_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";

char pumpkin_hill_gsgate_text[7] __attribute__((aligned(4))) = "GSGATE";

char pumpkin_hill_pumwall_s_text[10] __attribute__((aligned(4))) = "PUMWALL_S";

char pumpkin_hill_fence_s_text[8] __attribute__((aligned(4))) = "FENCE_S";

char pumpkin_hill_fences_s_text[9] __attribute__((aligned(4))) = "FENCES_S";

OBJ_ITEMENTRY pumpkin_hill_ninja_meshes_set_objects[88] = {
    { 2, 2, 0x0011, 360000.0f, Ring, pumpkin_hill_ring_text },
    { 2, 2, 0x0001, 360000.0f, ObjectSpring, pumpkin_hill_spra_text },
    { 2, 2, 0x0001, 360000.0f, ObjectSpringB, pumpkin_hill_sprb_text },
    { 2, 2, 0x0001, 360000.0f, ObjectKasoku, pumpkin_hill_kasoku_text },
    { 14, 2, 0x0001, 360000.0f, ObjectSavePoint, pumpkin_hill_savepoint_text },
    { 2, 2, 0x0001, 360000.0f, ObjectSwitch, pumpkin_hill_switch_text },
    { 2, 2, 0x0031, 360000.0f, GroundMonitorUpdate, pumpkin_hill_itembox_text },
    { 2, 2, 0x0031, 360000.0f, ItemMonitorUpdate, pumpkin_hill_itemboxair_text },
    { 2, 2, 0x0001, 360000.0f, RotatingPlatformInitialize, pumpkin_hill_ironball2_label },
    { 6, 2, 0x0001, 360000.0f, ObjectBigjump, pumpkin_hill_bigjump_text },
    { 6, 2, 0x0001, 360000.0f, ObjectRocketLauncher, pumpkin_hill_rocket_text },
    { 2, 2, 0x0005, 360000.0f, HoverShooterExecute, pumpkin_hill_e_kyoko_text },
    { 2, 2, 0x0001, 360000.0f, ChunkPropInitialize, pumpkin_hill_modmod_text },
    { 2, 2, 0x0031, 360000.0f, FloatingRewardUpdate, pumpkin_hill_itemboxballoon_text },
    { 2, 2, 0x0001, 360000.0f, GoalRingGCInitialize, pumpkin_hill_goalring_text },
    { 2, 2, 0x0085, 360000.0f, ObjectEmerald, pumpkin_hill_emerald_text },
    { 6, 2, 0x0001, 360000.0f, BunchinInitialize, pumpkin_hill_bunchin_text },
    { 2, 2, 0x0021, 360000.0f, RingPlacementWaveInit, pumpkin_hill_ring_linear_text },
    { 2, 2, 0x0021, 360000.0f, RingPlacementCircleInit, pumpkin_hill_ring_circle_text },
    { 2, 2, 0x0001, 360000.0f, Object3Spring, pumpkin_hill_3_spring_label },
    { 2, 2, 0x0001, 360000.0f, PlacementTargetInit, pumpkin_hill_dynamite_text },
    { 2, 2, 0x0001, 360000.0f, ObjectUDReel, pumpkin_hill_udreel_text },
    { 2, 2, 0x0001, 360000.0f, ObjectChaoPipe, pumpkin_hill_chaopipe_text },
    { 2, 2, 0x0001, 360000.0f, ObjectOri, pumpkin_hill_ori_text },
    { 2, 2, 0x0001, 360000.0f, ContainerWood, pumpkin_hill_contwood_text },
    { 2, 2, 0x0001, 360000.0f, ContainerIron, pumpkin_hill_contiron_text },
    { 2, 2, 0x0001, 360000.0f, ObjectLevelUpItem, pumpkin_hill_levupdai_text },
    { 6, 2, 0x0001, 360000.0f, ObjectRocketMissile, pumpkin_hill_rocketmisssile_text },
    { 2, 2, 0x0001, 360000.0f, ObjectSkull, pumpkin_hill_skull_text },
    { 2, 2, 0x0005, 360000.0f, ObjectEEmi, pumpkin_hill_e_emi_text },
    { 2, 2, 0x0005, 360000.0f, ObjectEGhost, pumpkin_hill_e_ghost_text },
    { 2, 2, 0x0005, 360000.0f, HintMonitorInitialize, pumpkin_hill_schbox_text },
    { 2, 2, 0x0001, 360000.0f, HintBoxInitialize, pumpkin_hill_hintbox_text },
    { 2, 2, 0x0001, 810000.0f, InteractionGCCreate, pumpkin_hill_knudai_text },
    { 3, 2, 0x0001, 360000.0f, ObjectSSS, pumpkin_hill_sss_text },
    { 2, 2, 0x0001, 360000.0f, ObjectDrmcn, pumpkin_hill_drmcn_text },
    { 6, 2, 0x0002, 4000000.0f, ObjectGstrain, pumpkin_hill_gstrain_text },
    { 2, 2, 0x0001, 360000.0f, ObjectFirziz, pumpkin_hill_firziz_text },
    { 2, 2, 0x0001, 360000.0f, ObjectPpkSm, pumpkin_hill_ppk_sm_text },
    { 2, 2, 0x0001, 360000.0f, ObjectPpkBg, pumpkin_hill_ppk_bg_text },
    { 2, 2, 0x0001, 360000.0f, ObjectPpshed, pumpkin_hill_ppshed_text },
    { 6, 2, 0x0001, 360000.0f, ObjectGrvstone, pumpkin_hill_grvstone_text },
    { 6, 2, 0x0002, 4000000.0f, ObjectTerminal, pumpkin_hill_terminal_text },
    { 2, 2, 0x0001, 360000.0f, ObjectTim, pumpkin_hill_tim_text },
    { 2, 2, 0x0001, 360000.0f, ObjectWoodead, pumpkin_hill_woodead_text },
    { 2, 2, 0x0001, 1000000.0f, ObjectFence, pumpkin_hill_fence_text },
    { 2, 2, 0x0001, 1000000.0f, ObjectFences, pumpkin_hill_fences_text },
    { 2, 2, 0x0001, 360000.0f, ObjectSolidbox, pumpkin_hill_solidbox_text },
    { 6, 2, 0x0001, 4000000.0f, ObjectPumsasi, pumpkin_hill_pumsasi_text },
    { 6, 2, 0x0001, 4000000.0f, ObjectPumWall, pumpkin_hill_pumwall_text },
    { 3, 2, 0x0001, 360000.0f, ObjectSkullObj, pumpkin_hill_kskull_text },
    { 6, 2, 0x0001, 4000000.0f, ObjectPumWall, pumpkin_hill_pumwall_text },
    { 3, 2, 0x0001, 360000.0f, ObjectPicpum1, pumpkin_hill_picpum1_label },
    { 2, 2, 0x0001, 360000.0f, ObjectKakasi, pumpkin_hill_kakasi_text },
    { 2, 2, 0x0001, 360000.0f, ObjectKusa, pumpkin_hill_kusa_text },
    { 2, 2, 0x0001, 360000.0f, Minimal_Init, pumpkin_hill_minimal_text },
    { 2, 2, 0x0001, 360000.0f, ObjectWsmmls, pumpkin_hill_wsmmls_text },
    { 3, 2, 0x0001, 360000.0f, ObjectPskull, pumpkin_hill_pskull_text },
    { 6, 2, 0x0001, 640000.0f, ObjectKDasiba, pumpkin_hill_kdasiba_text },
    { 2, 2, 0x0005, 360000.0f, ObjectKdwarphole, pumpkin_hill_kdwarphole_text },
    { 6, 2, 0x0001, 360000.0f, ObjectKddoor, pumpkin_hill_kddoor_text },
    { 2, 2, 0x0031, 360000.0f, ObjectKditembox, pumpkin_hill_kditembox_text },
    { 2, 2, 0x0001, 360000.0f, ObjectChaoContainer, pumpkin_hill_contchao_text },
    { 2, 2, 0x0021, 360000.0f, RingTriggerWaveInit, pumpkin_hill_kddrngl_text },
    { 2, 2, 0x0021, 360000.0f, RingTriggerCircleInit, pumpkin_hill_kddrngc_text },
    { 2, 2, 0x0001, 360000.0f, ConditionalSpringCreate, pumpkin_hill_kdspring_text },
    { 2, 2, 0x0001, 360000.0f, ConditionalSpringBCreate, pumpkin_hill_kdspringb_text },
    { 2, 2, 0x0001, 360000.0f, RangeTaskInitialize, pumpkin_hill_effobj0_label },
    { 2, 2, 0x0001, 360000.0f, ObjectCollisionSphere, pumpkin_hill_sphere_text },
    { 2, 2, 0x0001, 360000.0f, ObjectCollisionCylinder, pumpkin_hill_ccyl_text },
    { 2, 2, 0x0001, 360000.0f, ObjectCollisionRectangle, pumpkin_hill_ccube_text },
    { 2, 2, 0x0001, 360000.0f, ObjectCollisionWall, pumpkin_hill_cwall_text },
    { 2, 2, 0x0001, 360000.0f, ObjectCollisionWallCircle, pumpkin_hill_ccircle_text },
    { 3, 2, 0x0001, 360000.0f, ObjectMessenger, pumpkin_hill_msger_text },
    { 2, 2, 0x0001, 360000.0f, ObjectSgspring, pumpkin_hill_sgspring_text },
    { 2, 2, 0x0001, 360000.0f, ObjectSgspringb, pumpkin_hill_sgspringb_text },
    { 2, 2, 0x0011, 90000.0f, o_ring_M1, pumpkin_hill_sgring_text },
    { 2, 2, 0x0031, 90000.0f, ObjectSGItemBox, pumpkin_hill_sgitembox_text },
    { 2, 2, 0x0001, 360000.0f, RotatingPickupInitializeConfinement, pumpkin_hill_sgschbox_text },
    { 2, 2, 0x0085, 1000000.0f, ObjectEmerald, pumpkin_hill_emerald_f_text },
    { 2, 2, 0x0005, 360000.0f, StageObjectRangeExec, pumpkin_hill_big_the_cat_text },
    { 2, 2, 0x0001, 360000.0f, ObjectLinklink, pumpkin_hill_linklink_text },
    { 2, 2, 0x0005, 1000000.0f, PathEnemyUpdate, pumpkin_hill_e_path_text },
    { 2, 2, 0x0005, 0.0f, EnemyGold, pumpkin_hill_e_gold_text },
    { 2, 2, 0x0001, 360000.0f, ObjectGsgate, pumpkin_hill_gsgate_text },
    { 6, 2, 0x0001, 640000.0f, ObjectPumWall, pumpkin_hill_pumwall_s_text },
    { 2, 2, 0x0001, 360000.0f, ObjectFence, pumpkin_hill_fence_s_text },
    { 2, 2, 0x0001, 360000.0f, ObjectFences, pumpkin_hill_fences_s_text },
};

OBJ_ITEMTABLE pumpkin_hill_ninja_meshes_set_object_table = {
#include "assets/stg05D/pumpkin_hill_ninja_meshes_set_object_table.inc"
    pumpkin_hill_ninja_meshes_set_object_table_fields_0(pumpkin_hill_ninja_meshes_set_objects)
};
#include "assets/stg05D/pumpkin_hill_sound_bank.inc"

#include "samt/core.h"
#include "samt/sonic/sound.h"

size_assert(SE_TBL, 8);

const SE_TBL pumpkin_hill_pumpkin_hill_sound_bank_sound_table[6] = {
ASSET_pumpkin_hill_pumpkin_hill_sound_bank_sound_table
};

#include <MAIN/ginja_land_api.h>
#include <MAIN/game_state.h>
#include <MAIN/knuckles_control_local.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>
#include <OBJECT/o_ring.h>
#include <common/emerald_types.h>
#include <common/flash_effect.h>
#include <common/item_growth.h>
#include <common/particle_emitter.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>

extern double __frsqrte(double);
inline float sqrtf(float x);
extern const f32 pumpkinPlayerHeightOffset;
extern const f32 pumpkinPlayerHeightMargin;

/* The GC SET header exposes a signed halfword count at the start of the
 * table passed to the SET manager. */
extern OBJ_LANDTABLE pumpkin_hill_pumpkin_hill_land_land_table;
extern OBJ_ITEMTABLE pumpkin_hill_ninja_meshes_set_object_table;
extern TEX_PVMTABLE pumpkin_hill_ninja_meshes_texture_archive_table[];
extern TEX_PVMTABLE pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_archive_table[];
extern NJS_TEXLIST **pumpkin_hill_ninja_meshes_texture_lists_2[];
extern NJS_TEXLIST **pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_lists_2[];
extern TreasureHintEntry pumpkin_hill_pumpkin_hill_paths_and_scenery_treasure_hint_entry_records[];
extern PATH_TAG *pumpkin_hill_pumpkin_hill_paths_and_scenery_route_table[];
extern EmeraldPathDefinition *pumpkin_hill_pumpkin_hill_paths_and_scenery_emerald_route[];
extern PL_KILLCOLLI pumpkin_hill_pumpkin_hill_lighting_kill_collision_regions;
extern LIGHT pumpkin_hill_pumpkin_hill_lighting_lighting[2];
extern const char pumpkin_hill_stg05_light_bin_filename[];
extern const char pumpkin_hill_p_hill_adx_filename[];
extern const char pumpkin_hill_bg_exec_text[];
extern const char pumpkin_hill_stg05_fog_bin_filename[];
extern const char pumpkin_hill_eh0005_label[];
extern const char pumpkin_hill_mh0005_label[];
extern const char pumpkin_hill_bh0005_label[];
extern const char pumpkin_hill_se_ac_ph_mlt_text[];
extern const char pumpkin_hill_obj_set_man_exec_text[];
extern const SE_TBL pumpkin_hill_pumpkin_hill_sound_bank_sound_table[6];
const SE_ENTRY pumpkin_hill_stage_main_sound_entry = {
#include "assets/stg05D/pumpkin_hill_stage_main_sound_entry.inc"
    pumpkin_hill_stage_main_sound_entry_fields_0((SE_TBL *)pumpkin_hill_pumpkin_hill_sound_bank_sound_table)
};
GC_FOG_DATA pumpkin_hill_stage_main_fog_data;
task *pumpkin_hill_stage_main_task;
OBJ_EDITTABLE *pumpkin_hill_stage_main_word_state;
void *pumpkin_hill_stage_main_runtime_pointer;
extern f32 pumpkin_hill_updraft_strength_numerator;
extern f32 pumpkin_hill_updraft_start_height;
extern s32 CurrentCameraNumber;
extern const camposwk *pCameraLocations[4];
extern NJS_TEXLIST pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_2;
extern NJS_TEXLIST pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_3;
extern NJS_TEXLIST pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_4;
extern NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_1;
extern NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_2;
extern NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_3;
extern s32 pumpkin_hill_pumpkin_hill_runtime_and_props_signed_words_1;
extern s32 pumpkin_hill_pumpkin_hill_runtime_and_props_signed_words_2;


void RegisterStagePlayerMotions(void);
void PlayerMotionShutdown(void);
void EmeraldSetPaths(EmeraldPathDefinition **, s32);
void EmeraldClearPaths(void);
task *CreateObjectEmerald(NJS_POINT3 *position, s8 kind, s8 variant);
task *CreateEmeraldGetSign(s32 player, s32 index);
void HUDItemIconAdd(s32 player, s32 texture);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);
struct Task *CreateObjectSkullObj(struct Vector *position, f32 verticalSpeed);
task *CreateSmokeTracker(s32 player, task *parent);
s32 LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
void FreeStageDialogBanks(void);
void FreeCachedStageMessageFile(void);
task *CreateTaskLightController(void);
void DestroyTaskLightController(void);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void SetPlayerRumblePulsed(s32 player, s32 intensity, s32 frequency, s32 duration);
void SetPlayerUpdraft(s32 player, f32 x, f32 y, f32 z);
void gjSetChunkBlendFlags(s32);
void BgExec(task *);
void BgExec_Display(task *);

void PumpkinHillInit(void)
{
    f32 rangeScale;
    f32 clipScale;
    f32 radius;
    s32 i;
    OBJ_ITEMENTRY *entry;
    task *background;

    LandInstallGinjaTable(&pumpkin_hill_pumpkin_hill_land_land_table);
    LoadTextureResourceGroups(pumpkin_hill_ninja_meshes_texture_archive_table, pumpkin_hill_ninja_meshes_texture_lists_2);
    CheckTextureResourceGroupsLoaded(pumpkin_hill_ninja_meshes_texture_archive_table, pumpkin_hill_ninja_meshes_texture_lists_2);
    LoadTextureResourceGroups(pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_archive_table, pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_lists_2);
    CheckTextureResourceGroupsLoaded(pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_archive_table, pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_lists_2);
    pumpkin_hill_stage_main_word_state = set_read_stage(NULL, 0x800);
    if (sa2GameState.TWO_PLAYER) {
        rangeScale = 1.0f;
        clipScale = rangeScale;
    } else {
        rangeScale = 1.5f;
        clipScale = 1.0f;
    }

    entry = pumpkin_hill_ninja_meshes_set_object_table.pObjItemEntry;
    for (i = 0; i < pumpkin_hill_ninja_meshes_set_object_table.slCount; i++, entry++) {
        radius = rangeScale * sqrtf(entry->fRange);
        entry->ssAttribute |= 1;
        entry->fRange = radius * radius;
    }
    pumpkin_hill_pumpkin_hill_land_land_table.fFarClipping *= clipScale;
    set_start(&pumpkin_hill_ninja_meshes_set_object_table, pumpkin_hill_stage_main_word_state);

    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &pumpkin_hill_pumpkin_hill_lighting_lighting[0]);
    SetLightRecord(1, &pumpkin_hill_pumpkin_hill_lighting_lighting[1]);
    SetLightRecord(2, &pumpkin_hill_pumpkin_hill_lighting_lighting[0]);
    SetLightRecord(3, &pumpkin_hill_pumpkin_hill_lighting_lighting[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);

    LoadLightFile(pumpkin_hill_stg05_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(pumpkin_hill_p_hill_adx_filename);
    path_create_manager(pumpkin_hill_pumpkin_hill_paths_and_scenery_route_table);
    background = CreateElementalTask(IM_TWK, LEV_0, BgExec, pumpkin_hill_bg_exec_text);
    if (background != NULL) {
        background->disp = BgExec_Display;
    }
    CreatePlayerFallDeathTask(&pumpkin_hill_pumpkin_hill_lighting_kill_collision_regions);
    RegisterStagePlayerMotions();

    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    }
    if (!stagePlayerEffectCallbacks.spinning_particle) {
        stagePlayerEffectCallbacks.spinning_particle = SpinningParticleCreate;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback0C == NULL) {
        stagePlayerEffectCallbacks.callback0C = CreateObjectEmerald;
    }
    if (stagePlayerEffectCallbacks.callback10 == NULL) {
        stagePlayerEffectCallbacks.callback10 = CreateEmeraldGetSign;
    }
    if (stagePlayerEffectCallbacks.create_growth == NULL) {
        stagePlayerEffectCallbacks.create_growth = ItemGrowthCreateDefault;
    }
    if (stagePlayerEffectCallbacks.callback18 == NULL) {
        stagePlayerEffectCallbacks.callback18 = CreateObjectSkullObj;
    }
    if (stagePlayerEffectCallbacks.flash_with_count == NULL) {
        stagePlayerEffectCallbacks.flash_with_count = FlashTaskCreateWithCount;
    }

    CreateFogManager(pumpkin_hill_stg05_fog_bin_filename, &pumpkin_hill_stage_main_fog_data);
    njDisableFog();
    gjSetFog();
    CreateTaskLightController();
    hunt_set_hints(pumpkin_hill_pumpkin_hill_paths_and_scenery_treasure_hint_entry_records);
    pumpkin_hill_stage_main_runtime_pointer = hunt_load_hint_file(pumpkin_hill_eh0005_label);
    EmeraldSetPaths(pumpkin_hill_pumpkin_hill_paths_and_scenery_emerald_route, 5);
    LoadStageDialogBanks(pumpkin_hill_mh0005_label);
    LoadCachedStageMessageFile(pumpkin_hill_bh0005_label);
    CreateSmokeTracker(0, NULL);
    if (sa2GameState.TWO_PLAYER != 0) {
        CreateSmokeTracker(1, NULL);
    }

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

    SoundLoadMenuBank(pumpkin_hill_se_ac_ph_mlt_text, &pumpkin_hill_stage_main_sound_entry);
}
// Shut down placed objects, particles and land management, and release the stage textures.
void PumpkinHillExit(void)
{
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    EmeraldClearPaths();
    syFree(pumpkin_hill_stage_main_runtime_pointer);
    pumpkin_hill_stage_main_runtime_pointer = NULL;
    hunt_clear_hints();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();

    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter) {
        stagePlayerEffectCallbacks.callback00 = NULL;
    }
    if (stagePlayerEffectCallbacks.spinning_particle == SpinningParticleCreate) {
        stagePlayerEffectCallbacks.spinning_particle = NULL;
    }
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd) {
        stagePlayerEffectCallbacks.callback08 = NULL;
    }
    if (stagePlayerEffectCallbacks.callback0C == CreateObjectEmerald) {
        stagePlayerEffectCallbacks.callback0C = NULL;
    }
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign) {
        stagePlayerEffectCallbacks.callback10 = NULL;
    }
    if (stagePlayerEffectCallbacks.create_growth == ItemGrowthCreateDefault) {
        stagePlayerEffectCallbacks.create_growth = NULL;
    }
    if (stagePlayerEffectCallbacks.callback18 == CreateObjectSkullObj) {
        stagePlayerEffectCallbacks.callback18 = NULL;
    }
    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount) {
        stagePlayerEffectCallbacks.flash_with_count = NULL;
    }

    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(pumpkin_hill_ninja_meshes_texture_archive_table, pumpkin_hill_ninja_meshes_texture_lists_2);
    ReleaseTextureResourceGroups(pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_archive_table, pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_lists_2);
    set_end();
    if (pumpkin_hill_stage_main_word_state) {
        FreeResourceBuffer(pumpkin_hill_stage_main_word_state);
        pumpkin_hill_stage_main_word_state = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

/** Applies the stage's updraft to players in its lift region and rumbles on entry. */
void ObjSetManExec(task *tp)
{
    s32 i;
    taskwk *twp;
    taskwk *player;
    f32 height;
    s8 mode;

    twp = tp->twp;
    for (i = 0; i < 2; i++) {
        if ((s8)sa2GameState.controllerAndMenuBytes[4] == 1) {
            return;
        }
        player = playertwp[i];
        if (player != NULL) {
            /* Each player uses one signed byte of the task timer. */
            s8 *counter = &((s8 *)&twp->wtimer)[i];
            if (*counter == 0 && pumpkinPlayerHeightOffset + player->pos.y < pumpkin_hill_updraft_start_height) {
                *counter = 1;
                SetVelocityP(i, 0.0f, 0.0f, 0.0f);
                SetPlayerRumblePulsed(i, 5, 0x26, 12);
            }
            if (*counter >= 1) {
                if (*counter < 10) {
                    (*counter)++;
                } else {
                    (*counter)++;
                    if (*counter > 120 || playermwp[i]->spd.y < 0.0f) {
                        *counter = -1;
                    }
                }
                height = pumpkinPlayerHeightMargin + (pumpkinPlayerHeightOffset + playertwp[i]->pos.y);
                if (height < 1.0f) {
                    height = 1.0f;
                }
                height = pumpkin_hill_updraft_strength_numerator / height;
                SetPlayerUpdraft(i, 0.0f, height, 0.0f);
            }
            if (*counter == -1) {
                mode = playertwp[i]->mode;
                if ((mode >= 0x3B && mode <= 0x4D) || mode == 1) {
                    *counter = 0;
                }
            }
        }
    }
}

void PumpkinObjectSetManagerDestructor(task *tp)
{
    if (tp == pumpkin_hill_stage_main_task) {
        pumpkin_hill_stage_main_task = NULL;
    }
}

void CreatePumpkinObjectSetManager(void)
{
    task *rescue = pumpkin_hill_stage_main_task;

    if (rescue == NULL) {
        pumpkin_hill_stage_main_task = CreateElementalTask(IM_TWK, LEV_2, ObjSetManExec, pumpkin_hill_obj_set_man_exec_text);
        if (pumpkin_hill_stage_main_task != NULL) {
            pumpkin_hill_stage_main_task->dest = PumpkinObjectSetManagerDestructor;
            ObjSetManExec(pumpkin_hill_stage_main_task);
        }
    }
}

void BgExec(task *tp)
{
}

void BgExec_Display(task *tp)
{
    s32 view;
    NJS_POINT3 position;

    njDisableFog();
    gjSetFog();
    njSetTexture(&pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_2);
    njPushMatrixEx();
    view = CurrentCameraNumber;
    position.x = pCameraLocations[view]->pos.x;
    position.y = 0.0f;
    position.z = pCameraLocations[view]->pos.z;
    njTranslateV(NULL, &position);
    njCnkDrawDirectModel(&pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_1);

    njSetTexture(&pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_4);
    njPushMatrixEx();
    njRotateY(NULL, sa2GameState.stageFrameCount * pumpkin_hill_pumpkin_hill_runtime_and_props_signed_words_2);
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x2500);
    njCnkDrawDirectModel(&pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_3);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njPopMatrix(1);

    njSetTexture(&pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_3);
    njRotateY(NULL, sa2GameState.stageFrameCount * pumpkin_hill_pumpkin_hill_runtime_and_props_signed_words_1);
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x2500);
    njCnkDrawDirectModel(&pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_2);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}
// Use three Newton iterations for positive inputs and pass other values through.
inline float sqrtf(float x)
{
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

const f32 pumpkinPlayerHeightOffset = 1500.0f;
const f32 pumpkinPlayerHeightMargin = 100.0f;
