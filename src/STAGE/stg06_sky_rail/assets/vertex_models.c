#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char sky_rail_bombfire_text[9];
extern char sky_rail_itemp_10ring_label_1[13];
extern char sky_rail_itemp_1up_label[10];
extern char sky_rail_itemp_1up2_label[11];
extern char sky_rail_itemp_1up3_label[11];
extern char sky_rail_itemp_1up4_label[11];
extern char sky_rail_itemp_1up5_label[11];
extern char sky_rail_itemp_1up6_label[11];
extern char sky_rail_itemp_20ring_label[13];
extern char sky_rail_itemp_5ring_label[12];
extern char sky_rail_itemp_barrier_text[14];
extern char sky_rail_itemp_bomb_text[11];
extern char sky_rail_itemp_life_text[11];
extern char sky_rail_itemp_magnet_text[13];
extern char sky_rail_itemp_randomring_text[17];
extern char sky_rail_itemp_speed_text[12];
extern char sky_rail_itemp_super_text[12];
extern char sky_rail_kyotu32_marukage_label[17];
extern char sky_rail_kyotu64_marukage_label[17];
extern char sky_rail_sikake_01_128_label_1[14];
extern char sky_rail_sikake_02_128_label[14];
extern char sky_rail_sikake_03_64_label[13];
extern char sky_rail_sikake_04_64_label[13];
extern char sky_rail_sikake_05_64_label_1[13];
extern char sky_rail_sikake_06_64_label[13];
extern char sky_rail_sikake_07_64_label[13];
extern char sky_rail_sikake_08_64_label[13];
extern char sky_rail_sikake_09_32_label_1[13];
extern char sky_rail_sikake_10_128_label_1[14];
extern char sky_rail_sikake_11_64_label[13];
extern char sky_rail_sikake_12_64_label[13];
extern char sky_rail_sikake_13_64_label[13];
extern char sky_rail_sikake_14_32_label_1[13];
extern char sky_rail_sikake_15_64_label[13];
extern char sky_rail_sikake_16_64_label[13];
extern char sky_rail_sikake_17_64_label[13];
extern char sky_rail_sikake_18_128_label[14];
extern char sky_rail_sikake_19_128_label[14];
extern char sky_rail_sikake_20_128_label[14];
extern char sky_rail_sikake_21_128_label[14];
extern char sky_rail_sikake_22_64_label[13];
extern char sky_rail_sikake_23_64_label[13];
extern char sky_rail_sikake_24_64_label[13];
extern char sky_rail_sikake_25_64_label[13];
extern char sky_rail_sikake_26_64_label[13];
extern char sky_rail_sikake_27_64_label[13];
extern char sky_rail_sikake_28_64_label[13];
extern char sky_rail_sikake_29_64_label[13];
extern char sky_rail_sikake_30_64_label[13];
extern char sky_rail_sikake_31_128_label[14];
extern char sky_rail_sikake_32_64_label[13];
extern char sky_rail_sikake_33_128_label[14];
extern char sky_rail_sikake_34_64_label[13];
extern char sky_rail_sikake_35_32_label[13];
extern char sky_rail_sikake_36_32_label[13];
extern char sky_rail_sikake_37_32_label[13];
extern char sky_rail_sikake_38_128_label[14];
extern char sky_rail_sikake_39_128_label[14];
extern char sky_rail_sikake_40_64_label[13];
extern char sky_rail_sikake_41_32_label[13];
extern char sky_rail_sikake_42_32_label[13];
extern char sky_rail_sikake_43_32_label_1[13];
extern char sky_rail_sikake_44_32_label_1[13];
extern char sky_rail_sikake_45_64_label_1[13];
extern char sky_rail_sikake_46_128_label_1[14];
extern char sky_rail_sikake_47_128_label[14];
extern char sky_rail_sikake_48_64_label_1[13];
extern char sky_rail_sikake_49_64_label_1[13];
extern char sky_rail_sikake_50_64_label[13];
extern char sky_rail_sikake_51_64_label[13];
extern char sky_rail_sikake_52_32_label[13];
extern char sky_rail_thhikari01_label_1[11];
extern char sky_rail_thhikari02_label[11];
extern char sky_rail_thhikari03_label[11];
extern char sky_rail_thhikari04_label[11];
extern char sky_rail_thhikari05_label[11];
extern char sky_rail_thhikari06_label[11];
extern char sky_rail_thhikari07_label[11];
extern char sky_rail_thhikari08_label[11];
extern char sky_rail_thtsubu01_label[10];
extern char sky_rail_thtsubu02_label[10];
extern char sky_rail_thtsubu03_label[10];
extern char sky_rail_thtsubu04_label[10];
extern char sky_rail_thtsubu05_label[10];
extern char sky_rail_thtsubu06_label[10];
extern char sky_rail_thtsubu07_label[10];
extern char sky_rail_thtsubu08_label[10];
extern NJS_TEXNAME sky_rail_vertex_models_texture_list_1_names[87];
extern NJS_TEXLIST sky_rail_vertex_models_texture_list_1;
extern char sky_rail_barria_n01_label[11];
extern char sky_rail_barria_n02_label[11];
extern char sky_rail_barria_n03_label[11];
extern char sky_rail_barria_n04_label[11];
extern char sky_rail_barria_n05_label[11];
extern char sky_rail_barria_n06_label[11];
extern char sky_rail_barria_n07_label[11];
extern char sky_rail_barria_n08_label[11];
extern char sky_rail_barria_t01_label[11];
extern char sky_rail_barria_t02_label[11];
extern char sky_rail_barria_t03_label[11];
extern char sky_rail_barria_t04_label[11];
extern char sky_rail_barria_t05_label[11];
extern char sky_rail_barria_t06_label[11];
extern char sky_rail_barria_t07_label[11];
extern char sky_rail_barria_t08_label[11];
extern char sky_rail_barria_t09_label[11];
extern char sky_rail_barria_t10_label[11];
extern char sky_rail_barria_t11_label[11];
extern char sky_rail_bomb01_label[7];
extern char sky_rail_bomb02_label[7];
extern char sky_rail_bomb03_label[7];
extern char sky_rail_bomb04_label[7];
extern char sky_rail_bomb05_label[7];
extern char sky_rail_bomb06_label[7];
extern char sky_rail_bomb07_label[7];
extern char sky_rail_bomb08_label[7];
extern char sky_rail_bomb09_label[7];
extern char sky_rail_bomb10_label[7];
extern char sky_rail_bomb11_label[7];
extern char sky_rail_bomb12_label[7];
extern char sky_rail_bomb13_label[7];
extern char sky_rail_bomb14_label[7];
extern char sky_rail_bomb15_label[7];
extern char sky_rail_bomb16_label[7];
extern char sky_rail_bubble_text[7];
extern char sky_rail_dust01_label[7];
extern char sky_rail_dust02_label[7];
extern char sky_rail_dust03_label[7];
extern char sky_rail_dust04_label[7];
extern char sky_rail_dust05_label[7];
extern char sky_rail_dust06_label[7];
extern char sky_rail_dust07_label[7];
extern char sky_rail_dust08_label[7];
extern char sky_rail_exp01_label_1[6];
extern char sky_rail_exp02_label[6];
extern char sky_rail_exp03_label[6];
extern char sky_rail_exp04_label[6];
extern char sky_rail_exp05_label[6];
extern char sky_rail_exp06_label[6];
extern char sky_rail_exp07_label[6];
extern char sky_rail_exp08_label[6];
extern char sky_rail_flame01_label_1[8];
extern char sky_rail_flame02_label_1[8];
extern char sky_rail_flame03_label[8];
extern char sky_rail_flame04_label[8];
extern char sky_rail_flame05_label[8];
extern char sky_rail_flame06_label[8];
extern char sky_rail_flame07_label[8];
extern char sky_rail_flame08_label[8];
extern char sky_rail_flame09_label[8];
extern char sky_rail_flame10_label[8];
extern char sky_rail_kiran01_label[8];
extern char sky_rail_kiran02_label[8];
extern char sky_rail_kiran03_label[8];
extern char sky_rail_kiran04_label[8];
extern char sky_rail_lens01_label[7];
extern char sky_rail_lens02_label[7];
extern char sky_rail_lens03_label[7];
extern char sky_rail_lens04_label[7];
extern char sky_rail_lens05_label[7];
extern char sky_rail_lens06_label[7];
extern char sky_rail_lens07_label[7];
extern char sky_rail_muteki01_label[9];
extern char sky_rail_muteki02_label[9];
extern char sky_rail_muteki03_label[9];
extern char sky_rail_muteki04_label[9];
extern char sky_rail_muteki05_label[9];
extern char sky_rail_muteki06_label[9];
extern char sky_rail_muteki07_label[9];
extern char sky_rail_muteki08_label[9];
extern char sky_rail_mutekiball_text[11];
extern char sky_rail_p_exp_text[6];
extern char sky_rail_pan_jetb01_label[11];
extern char sky_rail_pan_jetb02_label[11];
extern char sky_rail_pan_jetb03_label[11];
extern char sky_rail_panlight_text[9];
extern char sky_rail_ring01_label[7];
extern char sky_rail_ring02_label[7];
extern char sky_rail_ring03_label[7];
extern char sky_rail_ring04_label[7];
extern char sky_rail_ring05_label[7];
extern char sky_rail_ring06_label[7];
extern char sky_rail_ring07_label[7];
extern char sky_rail_ring08_label[7];
extern char sky_rail_roketthrust01_label_1[14];
extern char sky_rail_roketthrust02_label[14];
extern char sky_rail_roketthrust03_label[14];
extern char sky_rail_roketthrust04_label[14];
extern char sky_rail_roketthrust05_label[14];
extern char sky_rail_roketthrust06_label[14];
extern char sky_rail_roketthrust07_label[14];
extern char sky_rail_roketthrust08_label[14];
extern char sky_rail_snowp01_label[8];
extern char sky_rail_snowp02_label[8];
extern char sky_rail_snowp03_label[8];
extern char sky_rail_snowp04_label[8];
extern char sky_rail_snowp05_label[8];
extern char sky_rail_snowp06_label[8];
extern char sky_rail_snowp07_label[8];
extern char sky_rail_snowp08_label[8];
extern char sky_rail_splash_a01_label_1[11];
extern char sky_rail_splash_a02_label_1[11];
extern char sky_rail_splash_a03_label_1[11];
extern char sky_rail_splash_a04_label_1[11];
extern char sky_rail_splash_a05_label[11];
extern char sky_rail_splash_a06_label[11];
extern char sky_rail_splash_a07_label[11];
extern char sky_rail_splash_a08_label[11];
extern char sky_rail_tsuchi_yama_text[12];
extern char sky_rail_watercolumn01_label[14];
extern NJS_TEXNAME sky_rail_vertex_models_texture_list_2_names[121];
extern NJS_TEXLIST sky_rail_vertex_models_texture_list_2;
extern char sky_rail_miu128_loco001_label_3[15];
extern char sky_rail_miu128_loco002_label_4[15];
extern char sky_rail_miu128_ms001_label_2[13];
extern char sky_rail_miu128_ms002_label_2[13];
extern char sky_rail_miu32_mo001_label_2[12];
extern char sky_rail_miu32_mo004_label_3[12];
extern char sky_rail_miu32_ms001_label_3[12];
extern char sky_rail_miu64_loco002_label_3[14];
extern char sky_rail_miu64_loco003_label_2[14];
extern char sky_rail_miu64_loco004_label_2[14];
extern char sky_rail_miu64_mo001_label[12];
extern char sky_rail_miu64_mo002_label_2[12];
extern char sky_rail_miu64_mo003_label[12];
extern char sky_rail_miu64_mo004_label_3[12];
extern char sky_rail_miu64_mo005_label_2[12];
extern char sky_rail_miu64_mo006_label_3[12];
extern char sky_rail_miu64_mo011_label_3[12];
extern char sky_rail_miu64_mo013_label_2[12];
extern char sky_rail_miu64_mo014_label_3[12];
extern char sky_rail_miu64_mo015_label_2[12];
extern char sky_rail_miu64_mo016_label_2[12];
extern char sky_rail_miu64_mo017_label_2[12];
extern char sky_rail_miu64_mo018_label_3[12];
extern char sky_rail_miu64_ms001_label_3[12];
extern char sky_rail_miu64_ms002_label_3[12];
extern char sky_rail_miu64_ms003_label_3[12];
extern char sky_rail_miu64_ms004_label_4[12];
extern char sky_rail_miu64_ms005_label_3[12];
extern char sky_rail_miu64_ms006_label_3[12];
extern char sky_rail_miu64_ms007_label_2[12];
extern char sky_rail_miu64_ms008_label_2[12];
extern char sky_rail_miu64_ms009_label_2[12];
extern char sky_rail_miu64_ms010_label_2[12];
extern char sky_rail_miu64_sr001_label_2[12];
extern char sky_rail_miu64_sr002_label_2[12];
extern NJS_TEXNAME sky_rail_vertex_models_texture_list_3_names[35];
extern NJS_TEXLIST sky_rail_vertex_models_texture_list_3;

char sky_rail_bombfire_text[9] __attribute__((aligned(4))) = "bombfire";

char sky_rail_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";

char sky_rail_itemp_1up_label[10] __attribute__((aligned(4))) = "itemp_1up";

char sky_rail_itemp_1up2_label[11] __attribute__((aligned(4))) = "itemp_1up2";

char sky_rail_itemp_1up3_label[11] __attribute__((aligned(4))) = "itemp_1up3";

char sky_rail_itemp_1up4_label[11] __attribute__((aligned(4))) = "itemp_1up4";

char sky_rail_itemp_1up5_label[11] __attribute__((aligned(4))) = "itemp_1up5";

char sky_rail_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char sky_rail_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char sky_rail_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char sky_rail_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char sky_rail_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char sky_rail_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char sky_rail_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char sky_rail_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char sky_rail_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char sky_rail_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char sky_rail_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char sky_rail_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char sky_rail_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char sky_rail_sikake_02_128_label[14] __attribute__((aligned(4))) = "sikake_02_128";

char sky_rail_sikake_03_64_label[13] __attribute__((aligned(4))) = "sikake_03_64";

char sky_rail_sikake_04_64_label[13] __attribute__((aligned(4))) = "sikake_04_64";

char sky_rail_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char sky_rail_sikake_06_64_label[13] __attribute__((aligned(4))) = "sikake_06_64";

char sky_rail_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

char sky_rail_sikake_08_64_label[13] __attribute__((aligned(4))) = "sikake_08_64";

char sky_rail_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char sky_rail_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char sky_rail_sikake_11_64_label[13] __attribute__((aligned(4))) = "sikake_11_64";

char sky_rail_sikake_12_64_label[13] __attribute__((aligned(4))) = "sikake_12_64";

char sky_rail_sikake_13_64_label[13] __attribute__((aligned(4))) = "sikake_13_64";

char sky_rail_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char sky_rail_sikake_15_64_label[13] __attribute__((aligned(4))) = "sikake_15_64";

char sky_rail_sikake_16_64_label[13] __attribute__((aligned(4))) = "sikake_16_64";

char sky_rail_sikake_17_64_label[13] __attribute__((aligned(4))) = "sikake_17_64";

char sky_rail_sikake_18_128_label[14] __attribute__((aligned(4))) = "sikake_18_128";

char sky_rail_sikake_19_128_label[14] __attribute__((aligned(4))) = "sikake_19_128";

char sky_rail_sikake_20_128_label[14] __attribute__((aligned(4))) = "sikake_20_128";

char sky_rail_sikake_21_128_label[14] __attribute__((aligned(4))) = "sikake_21_128";

char sky_rail_sikake_22_64_label[13] __attribute__((aligned(4))) = "sikake_22_64";

char sky_rail_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char sky_rail_sikake_24_64_label[13] __attribute__((aligned(4))) = "sikake_24_64";

char sky_rail_sikake_25_64_label[13] __attribute__((aligned(4))) = "sikake_25_64";

char sky_rail_sikake_26_64_label[13] __attribute__((aligned(4))) = "sikake_26_64";

char sky_rail_sikake_27_64_label[13] __attribute__((aligned(4))) = "sikake_27_64";

char sky_rail_sikake_28_64_label[13] __attribute__((aligned(4))) = "sikake_28_64";

char sky_rail_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char sky_rail_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char sky_rail_sikake_31_128_label[14] __attribute__((aligned(4))) = "sikake_31_128";

char sky_rail_sikake_32_64_label[13] __attribute__((aligned(4))) = "sikake_32_64";

char sky_rail_sikake_33_128_label[14] __attribute__((aligned(4))) = "sikake_33_128";

char sky_rail_sikake_34_64_label[13] __attribute__((aligned(4))) = "sikake_34_64";

char sky_rail_sikake_35_32_label[13] __attribute__((aligned(4))) = "sikake_35_32";

char sky_rail_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char sky_rail_sikake_37_32_label[13] __attribute__((aligned(4))) = "sikake_37_32";

char sky_rail_sikake_38_128_label[14] __attribute__((aligned(4))) = "sikake_38_128";

char sky_rail_sikake_39_128_label[14] __attribute__((aligned(4))) = "sikake_39_128";

char sky_rail_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char sky_rail_sikake_41_32_label[13] __attribute__((aligned(4))) = "sikake_41_32";

char sky_rail_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char sky_rail_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char sky_rail_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char sky_rail_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char sky_rail_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char sky_rail_sikake_47_128_label[14] __attribute__((aligned(4))) = "sikake_47_128";

char sky_rail_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char sky_rail_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char sky_rail_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char sky_rail_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char sky_rail_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char sky_rail_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char sky_rail_thhikari02_label[11] __attribute__((aligned(4))) = "thhikari02";

char sky_rail_thhikari03_label[11] __attribute__((aligned(4))) = "thhikari03";

char sky_rail_thhikari04_label[11] __attribute__((aligned(4))) = "thhikari04";

char sky_rail_thhikari05_label[11] __attribute__((aligned(4))) = "thhikari05";

char sky_rail_thhikari06_label[11] __attribute__((aligned(4))) = "thhikari06";

char sky_rail_thhikari07_label[11] __attribute__((aligned(4))) = "thhikari07";

char sky_rail_thhikari08_label[11] __attribute__((aligned(4))) = "thhikari08";

char sky_rail_thtsubu01_label[10] __attribute__((aligned(4))) = "thtsubu01";

char sky_rail_thtsubu02_label[10] __attribute__((aligned(4))) = "thtsubu02";

char sky_rail_thtsubu03_label[10] __attribute__((aligned(4))) = "thtsubu03";

char sky_rail_thtsubu04_label[10] __attribute__((aligned(4))) = "thtsubu04";

char sky_rail_thtsubu05_label[10] __attribute__((aligned(4))) = "thtsubu05";

char sky_rail_thtsubu06_label[10] __attribute__((aligned(4))) = "thtsubu06";

char sky_rail_thtsubu07_label[10] __attribute__((aligned(4))) = "thtsubu07";

char sky_rail_thtsubu08_label[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME sky_rail_vertex_models_texture_list_1_names[87] = {
    { sky_rail_bombfire_text, 0x0u, 0x0u },
    { sky_rail_itemp_10ring_label_1, 0x0u, 0x0u },
    { sky_rail_itemp_1up_label, 0x0u, 0x0u },
    { sky_rail_itemp_1up2_label, 0x0u, 0x0u },
    { sky_rail_itemp_1up3_label, 0x0u, 0x0u },
    { sky_rail_itemp_1up4_label, 0x0u, 0x0u },
    { sky_rail_itemp_1up5_label, 0x0u, 0x0u },
    { sky_rail_itemp_1up6_label, 0x0u, 0x0u },
    { sky_rail_itemp_20ring_label, 0x0u, 0x0u },
    { sky_rail_itemp_5ring_label, 0x0u, 0x0u },
    { sky_rail_itemp_barrier_text, 0x0u, 0x0u },
    { sky_rail_itemp_bomb_text, 0x0u, 0x0u },
    { sky_rail_itemp_life_text, 0x0u, 0x0u },
    { sky_rail_itemp_magnet_text, 0x0u, 0x0u },
    { sky_rail_itemp_randomring_text, 0x0u, 0x0u },
    { sky_rail_itemp_speed_text, 0x0u, 0x0u },
    { sky_rail_itemp_super_text, 0x0u, 0x0u },
    { sky_rail_kyotu32_marukage_label, 0x0u, 0x0u },
    { sky_rail_kyotu64_marukage_label, 0x0u, 0x0u },
    { sky_rail_sikake_01_128_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_02_128_label, 0x0u, 0x0u },
    { sky_rail_sikake_03_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_04_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_05_64_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_06_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_07_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_08_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_09_32_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_10_128_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_11_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_12_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_13_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_14_32_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_15_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_16_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_17_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_18_128_label, 0x0u, 0x0u },
    { sky_rail_sikake_19_128_label, 0x0u, 0x0u },
    { sky_rail_sikake_20_128_label, 0x0u, 0x0u },
    { sky_rail_sikake_21_128_label, 0x0u, 0x0u },
    { sky_rail_sikake_22_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_23_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_24_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_25_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_26_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_27_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_28_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_29_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_30_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_31_128_label, 0x0u, 0x0u },
    { sky_rail_sikake_32_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_33_128_label, 0x0u, 0x0u },
    { sky_rail_sikake_34_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_35_32_label, 0x0u, 0x0u },
    { sky_rail_sikake_36_32_label, 0x0u, 0x0u },
    { sky_rail_sikake_37_32_label, 0x0u, 0x0u },
    { sky_rail_sikake_38_128_label, 0x0u, 0x0u },
    { sky_rail_sikake_39_128_label, 0x0u, 0x0u },
    { sky_rail_sikake_40_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_41_32_label, 0x0u, 0x0u },
    { sky_rail_sikake_42_32_label, 0x0u, 0x0u },
    { sky_rail_sikake_43_32_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_44_32_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_45_64_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_46_128_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_47_128_label, 0x0u, 0x0u },
    { sky_rail_sikake_48_64_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_49_64_label_1, 0x0u, 0x0u },
    { sky_rail_sikake_50_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_51_64_label, 0x0u, 0x0u },
    { sky_rail_sikake_52_32_label, 0x0u, 0x0u },
    { sky_rail_thhikari01_label_1, 0x0u, 0x0u },
    { sky_rail_thhikari02_label, 0x0u, 0x0u },
    { sky_rail_thhikari03_label, 0x0u, 0x0u },
    { sky_rail_thhikari04_label, 0x0u, 0x0u },
    { sky_rail_thhikari05_label, 0x0u, 0x0u },
    { sky_rail_thhikari06_label, 0x0u, 0x0u },
    { sky_rail_thhikari07_label, 0x0u, 0x0u },
    { sky_rail_thhikari08_label, 0x0u, 0x0u },
    { sky_rail_thtsubu01_label, 0x0u, 0x0u },
    { sky_rail_thtsubu02_label, 0x0u, 0x0u },
    { sky_rail_thtsubu03_label, 0x0u, 0x0u },
    { sky_rail_thtsubu04_label, 0x0u, 0x0u },
    { sky_rail_thtsubu05_label, 0x0u, 0x0u },
    { sky_rail_thtsubu06_label, 0x0u, 0x0u },
    { sky_rail_thtsubu07_label, 0x0u, 0x0u },
    { sky_rail_thtsubu08_label, 0x0u, 0x0u }
};

NJS_TEXLIST sky_rail_vertex_models_texture_list_1 = { sky_rail_vertex_models_texture_list_1_names, 87 };

char sky_rail_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char sky_rail_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char sky_rail_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char sky_rail_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char sky_rail_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char sky_rail_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char sky_rail_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char sky_rail_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char sky_rail_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char sky_rail_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char sky_rail_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char sky_rail_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char sky_rail_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char sky_rail_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char sky_rail_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char sky_rail_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char sky_rail_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char sky_rail_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char sky_rail_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char sky_rail_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char sky_rail_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char sky_rail_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char sky_rail_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char sky_rail_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char sky_rail_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char sky_rail_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char sky_rail_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char sky_rail_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char sky_rail_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char sky_rail_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char sky_rail_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char sky_rail_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char sky_rail_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char sky_rail_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char sky_rail_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char sky_rail_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char sky_rail_dust01_label[7] __attribute__((aligned(4))) = "dust01";

char sky_rail_dust02_label[7] __attribute__((aligned(4))) = "dust02";

char sky_rail_dust03_label[7] __attribute__((aligned(4))) = "dust03";

char sky_rail_dust04_label[7] __attribute__((aligned(4))) = "dust04";

char sky_rail_dust05_label[7] __attribute__((aligned(4))) = "dust05";

char sky_rail_dust06_label[7] __attribute__((aligned(4))) = "dust06";

char sky_rail_dust07_label[7] __attribute__((aligned(4))) = "dust07";

char sky_rail_dust08_label[7] __attribute__((aligned(4))) = "dust08";

char sky_rail_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char sky_rail_exp02_label[6] __attribute__((aligned(4))) = "exp02";

char sky_rail_exp03_label[6] __attribute__((aligned(4))) = "exp03";

char sky_rail_exp04_label[6] __attribute__((aligned(4))) = "exp04";

char sky_rail_exp05_label[6] __attribute__((aligned(4))) = "exp05";

char sky_rail_exp06_label[6] __attribute__((aligned(4))) = "exp06";

char sky_rail_exp07_label[6] __attribute__((aligned(4))) = "exp07";

char sky_rail_exp08_label[6] __attribute__((aligned(4))) = "exp08";

char sky_rail_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char sky_rail_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char sky_rail_flame03_label[8] __attribute__((aligned(4))) = "flame03";

char sky_rail_flame04_label[8] __attribute__((aligned(4))) = "flame04";

char sky_rail_flame05_label[8] __attribute__((aligned(4))) = "flame05";

char sky_rail_flame06_label[8] __attribute__((aligned(4))) = "flame06";

char sky_rail_flame07_label[8] __attribute__((aligned(4))) = "flame07";

char sky_rail_flame08_label[8] __attribute__((aligned(4))) = "flame08";

char sky_rail_flame09_label[8] __attribute__((aligned(4))) = "flame09";

char sky_rail_flame10_label[8] __attribute__((aligned(4))) = "flame10";

char sky_rail_kiran01_label[8] __attribute__((aligned(4))) = "kiran01";

char sky_rail_kiran02_label[8] __attribute__((aligned(4))) = "kiran02";

char sky_rail_kiran03_label[8] __attribute__((aligned(4))) = "kiran03";

char sky_rail_kiran04_label[8] __attribute__((aligned(4))) = "kiran04";

char sky_rail_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char sky_rail_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char sky_rail_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char sky_rail_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char sky_rail_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char sky_rail_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char sky_rail_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char sky_rail_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char sky_rail_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char sky_rail_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char sky_rail_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char sky_rail_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char sky_rail_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char sky_rail_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char sky_rail_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char sky_rail_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char sky_rail_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char sky_rail_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char sky_rail_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char sky_rail_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char sky_rail_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char sky_rail_ring01_label[7] __attribute__((aligned(4))) = "ring01";

char sky_rail_ring02_label[7] __attribute__((aligned(4))) = "ring02";

char sky_rail_ring03_label[7] __attribute__((aligned(4))) = "ring03";

char sky_rail_ring04_label[7] __attribute__((aligned(4))) = "ring04";

char sky_rail_ring05_label[7] __attribute__((aligned(4))) = "ring05";

char sky_rail_ring06_label[7] __attribute__((aligned(4))) = "ring06";

char sky_rail_ring07_label[7] __attribute__((aligned(4))) = "ring07";

char sky_rail_ring08_label[7] __attribute__((aligned(4))) = "ring08";

char sky_rail_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char sky_rail_roketthrust02_label[14] __attribute__((aligned(4))) = "roketthrust02";

char sky_rail_roketthrust03_label[14] __attribute__((aligned(4))) = "roketthrust03";

char sky_rail_roketthrust04_label[14] __attribute__((aligned(4))) = "roketthrust04";

char sky_rail_roketthrust05_label[14] __attribute__((aligned(4))) = "roketthrust05";

char sky_rail_roketthrust06_label[14] __attribute__((aligned(4))) = "roketthrust06";

char sky_rail_roketthrust07_label[14] __attribute__((aligned(4))) = "roketthrust07";

char sky_rail_roketthrust08_label[14] __attribute__((aligned(4))) = "roketthrust08";

char sky_rail_snowp01_label[8] __attribute__((aligned(4))) = "snowp01";

char sky_rail_snowp02_label[8] __attribute__((aligned(4))) = "snowp02";

char sky_rail_snowp03_label[8] __attribute__((aligned(4))) = "snowp03";

char sky_rail_snowp04_label[8] __attribute__((aligned(4))) = "snowp04";

char sky_rail_snowp05_label[8] __attribute__((aligned(4))) = "snowp05";

char sky_rail_snowp06_label[8] __attribute__((aligned(4))) = "snowp06";

char sky_rail_snowp07_label[8] __attribute__((aligned(4))) = "snowp07";

char sky_rail_snowp08_label[8] __attribute__((aligned(4))) = "snowp08";

char sky_rail_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char sky_rail_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char sky_rail_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char sky_rail_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char sky_rail_splash_a05_label[11] __attribute__((aligned(4))) = "splash_a05";

char sky_rail_splash_a06_label[11] __attribute__((aligned(4))) = "splash_a06";

char sky_rail_splash_a07_label[11] __attribute__((aligned(4))) = "splash_a07";

char sky_rail_splash_a08_label[11] __attribute__((aligned(4))) = "splash_a08";

char sky_rail_tsuchi_yama_text[12] __attribute__((aligned(4))) = "tsuchi_yama";

char sky_rail_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME sky_rail_vertex_models_texture_list_2_names[121] = {
    { sky_rail_barria_n01_label, 0x0u, 0x0u },
    { sky_rail_barria_n02_label, 0x0u, 0x0u },
    { sky_rail_barria_n03_label, 0x0u, 0x0u },
    { sky_rail_barria_n04_label, 0x0u, 0x0u },
    { sky_rail_barria_n05_label, 0x0u, 0x0u },
    { sky_rail_barria_n06_label, 0x0u, 0x0u },
    { sky_rail_barria_n07_label, 0x0u, 0x0u },
    { sky_rail_barria_n08_label, 0x0u, 0x0u },
    { sky_rail_barria_t01_label, 0x0u, 0x0u },
    { sky_rail_barria_t02_label, 0x0u, 0x0u },
    { sky_rail_barria_t03_label, 0x0u, 0x0u },
    { sky_rail_barria_t04_label, 0x0u, 0x0u },
    { sky_rail_barria_t05_label, 0x0u, 0x0u },
    { sky_rail_barria_t06_label, 0x0u, 0x0u },
    { sky_rail_barria_t07_label, 0x0u, 0x0u },
    { sky_rail_barria_t08_label, 0x0u, 0x0u },
    { sky_rail_barria_t09_label, 0x0u, 0x0u },
    { sky_rail_barria_t10_label, 0x0u, 0x0u },
    { sky_rail_barria_t11_label, 0x0u, 0x0u },
    { sky_rail_bomb01_label, 0x0u, 0x0u },
    { sky_rail_bomb02_label, 0x0u, 0x0u },
    { sky_rail_bomb03_label, 0x0u, 0x0u },
    { sky_rail_bomb04_label, 0x0u, 0x0u },
    { sky_rail_bomb05_label, 0x0u, 0x0u },
    { sky_rail_bomb06_label, 0x0u, 0x0u },
    { sky_rail_bomb07_label, 0x0u, 0x0u },
    { sky_rail_bomb08_label, 0x0u, 0x0u },
    { sky_rail_bomb09_label, 0x0u, 0x0u },
    { sky_rail_bomb10_label, 0x0u, 0x0u },
    { sky_rail_bomb11_label, 0x0u, 0x0u },
    { sky_rail_bomb12_label, 0x0u, 0x0u },
    { sky_rail_bomb13_label, 0x0u, 0x0u },
    { sky_rail_bomb14_label, 0x0u, 0x0u },
    { sky_rail_bomb15_label, 0x0u, 0x0u },
    { sky_rail_bomb16_label, 0x0u, 0x0u },
    { sky_rail_bubble_text, 0x0u, 0x0u },
    { sky_rail_dust01_label, 0x0u, 0x0u },
    { sky_rail_dust02_label, 0x0u, 0x0u },
    { sky_rail_dust03_label, 0x0u, 0x0u },
    { sky_rail_dust04_label, 0x0u, 0x0u },
    { sky_rail_dust05_label, 0x0u, 0x0u },
    { sky_rail_dust06_label, 0x0u, 0x0u },
    { sky_rail_dust07_label, 0x0u, 0x0u },
    { sky_rail_dust08_label, 0x0u, 0x0u },
    { sky_rail_exp01_label_1, 0x0u, 0x0u },
    { sky_rail_exp02_label, 0x0u, 0x0u },
    { sky_rail_exp03_label, 0x0u, 0x0u },
    { sky_rail_exp04_label, 0x0u, 0x0u },
    { sky_rail_exp05_label, 0x0u, 0x0u },
    { sky_rail_exp06_label, 0x0u, 0x0u },
    { sky_rail_exp07_label, 0x0u, 0x0u },
    { sky_rail_exp08_label, 0x0u, 0x0u },
    { sky_rail_flame01_label_1, 0x0u, 0x0u },
    { sky_rail_flame02_label_1, 0x0u, 0x0u },
    { sky_rail_flame03_label, 0x0u, 0x0u },
    { sky_rail_flame04_label, 0x0u, 0x0u },
    { sky_rail_flame05_label, 0x0u, 0x0u },
    { sky_rail_flame06_label, 0x0u, 0x0u },
    { sky_rail_flame07_label, 0x0u, 0x0u },
    { sky_rail_flame08_label, 0x0u, 0x0u },
    { sky_rail_flame09_label, 0x0u, 0x0u },
    { sky_rail_flame10_label, 0x0u, 0x0u },
    { sky_rail_kiran01_label, 0x0u, 0x0u },
    { sky_rail_kiran02_label, 0x0u, 0x0u },
    { sky_rail_kiran03_label, 0x0u, 0x0u },
    { sky_rail_kiran04_label, 0x0u, 0x0u },
    { sky_rail_lens01_label, 0x0u, 0x0u },
    { sky_rail_lens02_label, 0x0u, 0x0u },
    { sky_rail_lens03_label, 0x0u, 0x0u },
    { sky_rail_lens04_label, 0x0u, 0x0u },
    { sky_rail_lens05_label, 0x0u, 0x0u },
    { sky_rail_lens06_label, 0x0u, 0x0u },
    { sky_rail_lens07_label, 0x0u, 0x0u },
    { sky_rail_muteki01_label, 0x0u, 0x0u },
    { sky_rail_muteki02_label, 0x0u, 0x0u },
    { sky_rail_muteki03_label, 0x0u, 0x0u },
    { sky_rail_muteki04_label, 0x0u, 0x0u },
    { sky_rail_muteki05_label, 0x0u, 0x0u },
    { sky_rail_muteki06_label, 0x0u, 0x0u },
    { sky_rail_muteki07_label, 0x0u, 0x0u },
    { sky_rail_muteki08_label, 0x0u, 0x0u },
    { sky_rail_mutekiball_text, 0x0u, 0x0u },
    { sky_rail_p_exp_text, 0x0u, 0x0u },
    { sky_rail_pan_jetb01_label, 0x0u, 0x0u },
    { sky_rail_pan_jetb02_label, 0x0u, 0x0u },
    { sky_rail_pan_jetb03_label, 0x0u, 0x0u },
    { sky_rail_panlight_text, 0x0u, 0x0u },
    { sky_rail_ring01_label, 0x0u, 0x0u },
    { sky_rail_ring02_label, 0x0u, 0x0u },
    { sky_rail_ring03_label, 0x0u, 0x0u },
    { sky_rail_ring04_label, 0x0u, 0x0u },
    { sky_rail_ring05_label, 0x0u, 0x0u },
    { sky_rail_ring06_label, 0x0u, 0x0u },
    { sky_rail_ring07_label, 0x0u, 0x0u },
    { sky_rail_ring08_label, 0x0u, 0x0u },
    { sky_rail_roketthrust01_label_1, 0x0u, 0x0u },
    { sky_rail_roketthrust02_label, 0x0u, 0x0u },
    { sky_rail_roketthrust03_label, 0x0u, 0x0u },
    { sky_rail_roketthrust04_label, 0x0u, 0x0u },
    { sky_rail_roketthrust05_label, 0x0u, 0x0u },
    { sky_rail_roketthrust06_label, 0x0u, 0x0u },
    { sky_rail_roketthrust07_label, 0x0u, 0x0u },
    { sky_rail_roketthrust08_label, 0x0u, 0x0u },
    { sky_rail_snowp01_label, 0x0u, 0x0u },
    { sky_rail_snowp02_label, 0x0u, 0x0u },
    { sky_rail_snowp03_label, 0x0u, 0x0u },
    { sky_rail_snowp04_label, 0x0u, 0x0u },
    { sky_rail_snowp05_label, 0x0u, 0x0u },
    { sky_rail_snowp06_label, 0x0u, 0x0u },
    { sky_rail_snowp07_label, 0x0u, 0x0u },
    { sky_rail_snowp08_label, 0x0u, 0x0u },
    { sky_rail_splash_a01_label_1, 0x0u, 0x0u },
    { sky_rail_splash_a02_label_1, 0x0u, 0x0u },
    { sky_rail_splash_a03_label_1, 0x0u, 0x0u },
    { sky_rail_splash_a04_label_1, 0x0u, 0x0u },
    { sky_rail_splash_a05_label, 0x0u, 0x0u },
    { sky_rail_splash_a06_label, 0x0u, 0x0u },
    { sky_rail_splash_a07_label, 0x0u, 0x0u },
    { sky_rail_splash_a08_label, 0x0u, 0x0u },
    { sky_rail_tsuchi_yama_text, 0x0u, 0x0u },
    { sky_rail_watercolumn01_label, 0x0u, 0x0u }
};

NJS_TEXLIST sky_rail_vertex_models_texture_list_2 = { sky_rail_vertex_models_texture_list_2_names, 121 };

char sky_rail_miu128_loco001_label_3[15] __attribute__((aligned(4))) = "miu128_loco001";

char sky_rail_miu128_loco002_label_4[15] __attribute__((aligned(4))) = "miu128_loco002";

char sky_rail_miu128_ms001_label_2[13] __attribute__((aligned(4))) = "miu128_ms001";

char sky_rail_miu128_ms002_label_2[13] __attribute__((aligned(4))) = "miu128_ms002";

char sky_rail_miu32_mo001_label_2[12] __attribute__((aligned(4))) = "miu32_mo001";

char sky_rail_miu32_mo004_label_3[12] __attribute__((aligned(4))) = "miu32_mo004";

char sky_rail_miu32_ms001_label_3[12] __attribute__((aligned(4))) = "miu32_ms001";

char sky_rail_miu64_loco002_label_3[14] __attribute__((aligned(4))) = "miu64_loco002";

char sky_rail_miu64_loco003_label_2[14] __attribute__((aligned(4))) = "miu64_loco003";

char sky_rail_miu64_loco004_label_2[14] __attribute__((aligned(4))) = "miu64_loco004";

char sky_rail_miu64_mo001_label[12] __attribute__((aligned(4))) = "miu64_mo001";

char sky_rail_miu64_mo002_label_2[12] __attribute__((aligned(4))) = "miu64_mo002";

char sky_rail_miu64_mo003_label[12] __attribute__((aligned(4))) = "miu64_mo003";

char sky_rail_miu64_mo004_label_3[12] __attribute__((aligned(4))) = "miu64_mo004";

char sky_rail_miu64_mo005_label_2[12] __attribute__((aligned(4))) = "miu64_mo005";

char sky_rail_miu64_mo006_label_3[12] __attribute__((aligned(4))) = "miu64_mo006";

char sky_rail_miu64_mo011_label_3[12] __attribute__((aligned(4))) = "miu64_mo011";

char sky_rail_miu64_mo013_label_2[12] __attribute__((aligned(4))) = "miu64_mo013";

char sky_rail_miu64_mo014_label_3[12] __attribute__((aligned(4))) = "miu64_mo014";

char sky_rail_miu64_mo015_label_2[12] __attribute__((aligned(4))) = "miu64_mo015";

char sky_rail_miu64_mo016_label_2[12] __attribute__((aligned(4))) = "miu64_mo016";

char sky_rail_miu64_mo017_label_2[12] __attribute__((aligned(4))) = "miu64_mo017";

char sky_rail_miu64_mo018_label_3[12] __attribute__((aligned(4))) = "miu64_mo018";

char sky_rail_miu64_ms001_label_3[12] __attribute__((aligned(4))) = "miu64_ms001";

char sky_rail_miu64_ms002_label_3[12] __attribute__((aligned(4))) = "miu64_ms002";

char sky_rail_miu64_ms003_label_3[12] __attribute__((aligned(4))) = "miu64_ms003";

char sky_rail_miu64_ms004_label_4[12] __attribute__((aligned(4))) = "miu64_ms004";

char sky_rail_miu64_ms005_label_3[12] __attribute__((aligned(4))) = "miu64_ms005";

char sky_rail_miu64_ms006_label_3[12] __attribute__((aligned(4))) = "miu64_ms006";

char sky_rail_miu64_ms007_label_2[12] __attribute__((aligned(4))) = "miu64_ms007";

char sky_rail_miu64_ms008_label_2[12] __attribute__((aligned(4))) = "miu64_ms008";

char sky_rail_miu64_ms009_label_2[12] __attribute__((aligned(4))) = "miu64_ms009";

char sky_rail_miu64_ms010_label_2[12] __attribute__((aligned(4))) = "miu64_ms010";

char sky_rail_miu64_sr001_label_2[12] __attribute__((aligned(4))) = "miu64_sr001";

char sky_rail_miu64_sr002_label_2[12] __attribute__((aligned(4))) = "miu64_sr002";

NJS_TEXNAME sky_rail_vertex_models_texture_list_3_names[35] = {
    { sky_rail_miu128_loco001_label_3, 0x0u, 0x0u },
    { sky_rail_miu128_loco002_label_4, 0x0u, 0x0u },
    { sky_rail_miu128_ms001_label_2, 0x0u, 0x0u },
    { sky_rail_miu128_ms002_label_2, 0x0u, 0x0u },
    { sky_rail_miu32_mo001_label_2, 0x0u, 0x0u },
    { sky_rail_miu32_mo004_label_3, 0x0u, 0x0u },
    { sky_rail_miu32_ms001_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_loco002_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_loco003_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_loco004_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_mo001_label, 0x0u, 0x0u },
    { sky_rail_miu64_mo002_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_mo003_label, 0x0u, 0x0u },
    { sky_rail_miu64_mo004_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_mo005_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_mo006_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_mo011_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_mo013_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_mo014_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_mo015_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_mo016_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_mo017_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_mo018_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_ms001_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_ms002_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_ms003_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_ms004_label_4, 0x0u, 0x0u },
    { sky_rail_miu64_ms005_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_ms006_label_3, 0x0u, 0x0u },
    { sky_rail_miu64_ms007_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms008_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms009_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms010_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_sr001_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_sr002_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST sky_rail_vertex_models_texture_list_3 = { sky_rail_vertex_models_texture_list_3_names, 35 };


extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_TEXLIST sky_rail_dash_pad_base_texture;
extern NJS_TEXLIST sky_rail_dash_pad_animated_texture;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST shared_ef_tsuchi_texture_list_bank;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;

NJS_TEXLIST *sky_rail_vertex_models_texture_lists_1[16] = {
#include "assets/stg06D/sky_rail_vertex_models_texture_lists_1.inc"
    sky_rail_vertex_models_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &sky_rail_dash_pad_base_texture, &sky_rail_dash_pad_animated_texture, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &shared_ef_tsuchi_texture_list_bank, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

extern NJS_TEXLIST *sky_rail_ninja_resources_texture_lists[];
extern NJS_TEXLIST *sky_rail_emerald_models_texture_lists[];
extern NJS_TEXLIST *shared_ground_monitor_runtime_assets_texture_lists[];
extern NJS_TEXLIST *sky_rail_sikake_04_geometry_texture_lists[];
extern NJS_TEXLIST *sky_rail_bunchin_models_texture_lists[];
extern NJS_TEXLIST *sky_rail_rotating_platform_texture_entries_texture_lists[];
extern NJS_TEXLIST *sky_rail_ginja_sikake_01_15_models_texture_lists[];
extern NJS_TEXLIST *sky_rail_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *sky_rail_spring_player_platform_controls_texture_list_table[];
extern NJS_TEXLIST *shared_chao_pipe_controls_texture_lists[];
extern NJS_TEXLIST *sky_rail_cannons_core_knuckles_iron_container_models_texture_list_pointers_3[];
extern NJS_TEXLIST *sky_rail_cannons_core_knuckles_iron_container_models_texture_list_pointers_2[];
extern NJS_TEXLIST *sky_rail_cannons_core_knuckles_iron_container_models_texture_list_pointers_1[];
extern NJS_TEXLIST *sky_rail_chao_effect_textures_texture_lists[];
extern NJS_TEXLIST *shared_switch_control_data_texture_lists[];
extern NJS_TEXLIST *sky_rail_sikake_25_geometry_texture_lists[];
extern NJS_TEXLIST *shared_vertex_models_texture_lists[];
extern NJS_TEXLIST *hidden_base_sikake_12_13_16_models_texture_lists[];
extern NJS_TEXLIST *shared_hint_box_overlay_assets_texture_lists[];
extern NJS_TEXLIST *shared_interaction_messages_texture_lists[];
extern NJS_TEXLIST *sky_rail_miu_scenery_attachment_texture_lists[];
extern NJS_TEXLIST *sky_rail_particle_emitter_models_texture_lists[];
extern NJS_TEXLIST *sky_rail_model_resources_texture_lists[];
extern NJS_TEXLIST *sky_rail_miu_scene_models_texture_lists[];
extern NJS_TEXLIST *sky_rail_miu_texture_registry_texture_archive_table[];
extern NJS_TEXLIST *sky_rail_ginja_geometry_texture_lists[];
extern NJS_TEXLIST *shared_kd_platform_render_controls_texture_lists[];
extern NJS_TEXLIST *sky_rail_sikake_33_textures_texture_lists[];
extern NJS_TEXLIST *sky_rail_solid_motion_model_texture_lists_1[];
extern NJS_TEXLIST *sky_rail_miu_scenery_meshes_texture_lists[];
extern NJS_TEXLIST *shared_chao_key_box_display_resources_texture_lists[];
extern NJS_TEXLIST *sky_rail_chao_key_models_texture_lists[];
extern NJS_TEXLIST *particleEmitterTextureLists[];
extern NJS_TEXLIST *shared_actor_clip_texture_tables_texture_lists[];
extern NJS_TEXLIST *sky_rail_solid_motion_model_texture_lists_2[];
extern NJS_TEXLIST *sky_rail_falling_placement_texture_lists[];
extern NJS_TEXLIST *sky_rail_miu_scenery_variants_texture_lists[];

NJS_TEXLIST **sky_rail_vertex_models_texture_lists_2[39] = {
    sky_rail_vertex_models_texture_lists_1, sky_rail_ninja_resources_texture_lists, sky_rail_emerald_models_texture_lists, shared_ground_monitor_runtime_assets_texture_lists,
    sky_rail_sikake_04_geometry_texture_lists, sky_rail_bunchin_models_texture_lists, sky_rail_rotating_platform_texture_entries_texture_lists, sky_rail_ginja_sikake_01_15_models_texture_lists,
    sky_rail_placement_target_models_texture_list_table, sky_rail_spring_player_platform_controls_texture_list_table, shared_chao_pipe_controls_texture_lists, sky_rail_cannons_core_knuckles_iron_container_models_texture_list_pointers_3,
    sky_rail_cannons_core_knuckles_iron_container_models_texture_list_pointers_2, sky_rail_cannons_core_knuckles_iron_container_models_texture_list_pointers_1, sky_rail_chao_effect_textures_texture_lists, shared_switch_control_data_texture_lists,
    sky_rail_sikake_25_geometry_texture_lists, shared_vertex_models_texture_lists, hidden_base_sikake_12_13_16_models_texture_lists, shared_hint_box_overlay_assets_texture_lists,
    shared_interaction_messages_texture_lists, sky_rail_miu_scenery_attachment_texture_lists, sky_rail_particle_emitter_models_texture_lists, sky_rail_model_resources_texture_lists,
    sky_rail_miu_scene_models_texture_lists, sky_rail_miu_texture_registry_texture_archive_table, sky_rail_ginja_geometry_texture_lists, shared_kd_platform_render_controls_texture_lists,
    sky_rail_sikake_33_textures_texture_lists, sky_rail_solid_motion_model_texture_lists_1, sky_rail_miu_scenery_meshes_texture_lists, shared_chao_key_box_display_resources_texture_lists,
    sky_rail_chao_key_models_texture_lists, particleEmitterTextureLists, shared_actor_clip_texture_tables_texture_lists, sky_rail_solid_motion_model_texture_lists_2,
    sky_rail_falling_placement_texture_lists, sky_rail_miu_scenery_variants_texture_lists, NULL,
};

char sky_rail_objtex_stg06_texture_name[13] __attribute__((aligned(4))) = "objtex_stg06";
char sky_rail_efftex_common_texture_name[14] __attribute__((aligned(4))) = "efftex_common";
char sky_rail_objtex_common_texture_name[14] __attribute__((aligned(4))) = "objtex_common";
char sky_rail_levupdai_thtex_texture_name[15] __attribute__((aligned(4))) = "levupdai_thtex";
