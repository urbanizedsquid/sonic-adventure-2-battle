
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char metal_harbor_bombfire_text_1[9];
extern char metal_harbor_itemp_10ring_label_1[13];
extern char metal_harbor_itemp_1up_label[10];
extern char metal_harbor_itemp_1up2_label[11];
extern char metal_harbor_itemp_1up3_label[11];
extern char metal_harbor_itemp_1up4_label[11];
extern char metal_harbor_itemp_1up5_label[11];
extern char metal_harbor_itemp_1up6_label[11];
extern char metal_harbor_itemp_20ring_label[13];
extern char metal_harbor_itemp_5ring_label[12];
extern char metal_harbor_itemp_barrier_text[14];
extern char metal_harbor_itemp_bomb_text[11];
extern char metal_harbor_itemp_life_text[11];
extern char metal_harbor_itemp_magnet_text[13];
extern char metal_harbor_itemp_randomring_text[17];
extern char metal_harbor_itemp_speed_text[12];
extern char metal_harbor_itemp_super_text[12];
extern char metal_harbor_kyotu32_marukage_label[17];
extern char metal_harbor_kyotu64_marukage_label[17];
extern char metal_harbor_sikake_01_128_label_1[14];
extern char metal_harbor_sikake_02_128_label_1[14];
extern char metal_harbor_sikake_03_64_label_1[13];
extern char metal_harbor_sikake_04_64_label_1[13];
extern char metal_harbor_sikake_05_64_label_1[13];
extern char metal_harbor_sikake_06_64_label_1[13];
extern char metal_harbor_sikake_07_64_label_1[13];
extern char metal_harbor_sikake_08_64_label_1[13];
extern char metal_harbor_sikake_09_32_label[13];
extern char metal_harbor_sikake_10_128_label_1[14];
extern char metal_harbor_sikake_11_64_label_1[13];
extern char metal_harbor_sikake_12_64_label_1[13];
extern char metal_harbor_sikake_13_64_label_1[13];
extern char metal_harbor_sikake_14_32_label_1[13];
extern char metal_harbor_sikake_15_64_label_1[13];
extern char metal_harbor_sikake_16_64_label_1[13];
extern char metal_harbor_sikake_17_64_label_1[13];
extern char metal_harbor_sikake_18_128_label_1[14];
extern char metal_harbor_sikake_19_128_label_1[14];
extern char metal_harbor_sikake_20_128_label_1[14];
extern char metal_harbor_sikake_21_128_label_1[14];
extern char metal_harbor_sikake_22_64_label_1[13];
extern char metal_harbor_sikake_23_64_label[13];
extern char metal_harbor_sikake_24_64_label_1[13];
extern char metal_harbor_sikake_25_64_label[13];
extern char metal_harbor_sikake_26_64_label_1[13];
extern char metal_harbor_sikake_27_64_label_1[13];
extern char metal_harbor_sikake_28_64_label_1[13];
extern char metal_harbor_sikake_29_64_label[13];
extern char metal_harbor_sikake_30_64_label[13];
extern char metal_harbor_sikake_31_128_label_1[14];
extern char metal_harbor_sikake_32_64_label_1[13];
extern char metal_harbor_sikake_33_128_label_1[14];
extern char metal_harbor_sikake_34_64_label[13];
extern char metal_harbor_sikake_35_32_label[13];
extern char metal_harbor_sikake_36_32_label[13];
extern char metal_harbor_sikake_37_32_label[13];
extern char metal_harbor_sikake_38_128_label_1[14];
extern char metal_harbor_sikake_39_128_label_1[14];
extern char metal_harbor_sikake_40_64_label[13];
extern char metal_harbor_sikake_41_32_label[13];
extern char metal_harbor_sikake_42_32_label[13];
extern char metal_harbor_sikake_43_32_label_1[13];
extern char metal_harbor_sikake_44_32_label_1[13];
extern char metal_harbor_sikake_45_64_label_1[13];
extern char metal_harbor_sikake_46_128_label_1[14];
extern char metal_harbor_sikake_47_128_label_1[14];
extern char metal_harbor_sikake_48_64_label_1[13];
extern char metal_harbor_sikake_49_64_label_1[13];
extern char metal_harbor_sikake_50_64_label[13];
extern char metal_harbor_sikake_51_64_label[13];
extern char metal_harbor_sikake_52_32_label[13];
extern char metal_harbor_thhikari01_label_1[11];
extern char metal_harbor_thhikari02_label_1[11];
extern char metal_harbor_thhikari03_label_1[11];
extern char metal_harbor_thhikari04_label_1[11];
extern char metal_harbor_thhikari05_label_1[11];
extern char metal_harbor_thhikari06_label_1[11];
extern char metal_harbor_thhikari07_label_1[11];
extern char metal_harbor_thhikari08_label_1[11];
extern char metal_harbor_thtsubu01_label_1[10];
extern char metal_harbor_thtsubu02_label_1[10];
extern char metal_harbor_thtsubu03_label_1[10];
extern char metal_harbor_thtsubu04_label_1[10];
extern char metal_harbor_thtsubu05_label_1[10];
extern char metal_harbor_thtsubu06_label_1[10];
extern char metal_harbor_thtsubu07_label_1[10];
extern char metal_harbor_thtsubu08_label_1[10];
extern NJS_TEXNAME metal_harbor_barrier_textures_texture_list_1_names[87];
extern NJS_TEXLIST metal_harbor_barrier_textures_texture_list_1;
extern char metal_harbor_barria_n01_label[11];
extern char metal_harbor_barria_n02_label[11];
extern char metal_harbor_barria_n03_label[11];
extern char metal_harbor_barria_n04_label[11];
extern char metal_harbor_barria_n05_label[11];
extern char metal_harbor_barria_n06_label[11];
extern char metal_harbor_barria_n07_label[11];
extern char metal_harbor_barria_n08_label[11];
extern char metal_harbor_barria_t01_label[11];
extern char metal_harbor_barria_t02_label[11];
extern char metal_harbor_barria_t03_label[11];
extern char metal_harbor_barria_t04_label[11];
extern char metal_harbor_barria_t05_label[11];
extern char metal_harbor_barria_t06_label[11];
extern char metal_harbor_barria_t07_label[11];
extern char metal_harbor_barria_t08_label[11];
extern char metal_harbor_barria_t09_label[11];
extern char metal_harbor_barria_t10_label[11];
extern char metal_harbor_barria_t11_label[11];
extern char metal_harbor_bomb01_label[7];
extern char metal_harbor_bomb02_label[7];
extern char metal_harbor_bomb03_label[7];
extern char metal_harbor_bomb04_label[7];
extern char metal_harbor_bomb05_label[7];
extern char metal_harbor_bomb06_label[7];
extern char metal_harbor_bomb07_label[7];
extern char metal_harbor_bomb08_label[7];
extern char metal_harbor_bomb09_label[7];
extern char metal_harbor_bomb10_label[7];
extern char metal_harbor_bomb11_label[7];
extern char metal_harbor_bomb12_label[7];
extern char metal_harbor_bomb13_label[7];
extern char metal_harbor_bomb14_label[7];
extern char metal_harbor_bomb15_label[7];
extern char metal_harbor_bomb16_label[7];
extern char metal_harbor_bubble_text[7];
extern char metal_harbor_dust01_label[7];
extern char metal_harbor_dust02_label[7];
extern char metal_harbor_dust03_label[7];
extern char metal_harbor_dust04_label[7];
extern char metal_harbor_dust05_label[7];
extern char metal_harbor_dust06_label[7];
extern char metal_harbor_dust07_label[7];
extern char metal_harbor_dust08_label[7];
extern char metal_harbor_exp01_label[6];
extern char metal_harbor_exp02_label[6];
extern char metal_harbor_exp03_label[6];
extern char metal_harbor_exp04_label[6];
extern char metal_harbor_exp05_label[6];
extern char metal_harbor_exp06_label[6];
extern char metal_harbor_exp07_label[6];
extern char metal_harbor_exp08_label[6];
extern char metal_harbor_flame01_label_1[8];
extern char metal_harbor_flame02_label_1[8];
extern char metal_harbor_flame03_label_1[8];
extern char metal_harbor_flame04_label_1[8];
extern char metal_harbor_flame05_label_1[8];
extern char metal_harbor_flame06_label_1[8];
extern char metal_harbor_flame07_label_1[8];
extern char metal_harbor_flame08_label_1[8];
extern char metal_harbor_flame09_label_1[8];
extern char metal_harbor_flame10_label_1[8];
extern char metal_harbor_kiran01_label[8];
extern char metal_harbor_kiran02_label[8];
extern char metal_harbor_kiran03_label[8];
extern char metal_harbor_kiran04_label[8];
extern char metal_harbor_lens01_label[7];
extern char metal_harbor_lens02_label[7];
extern char metal_harbor_lens03_label[7];
extern char metal_harbor_lens04_label[7];
extern char metal_harbor_lens05_label[7];
extern char metal_harbor_lens06_label[7];
extern char metal_harbor_lens07_label[7];
extern char metal_harbor_muteki01_label[9];
extern char metal_harbor_muteki02_label[9];
extern char metal_harbor_muteki03_label[9];
extern char metal_harbor_muteki04_label[9];
extern char metal_harbor_muteki05_label[9];
extern char metal_harbor_muteki06_label[9];
extern char metal_harbor_muteki07_label[9];
extern char metal_harbor_muteki08_label[9];
extern char metal_harbor_mutekiball_text[11];
extern char metal_harbor_p_exp_text[6];
extern char metal_harbor_pan_jetb01_label[11];
extern char metal_harbor_pan_jetb02_label[11];
extern char metal_harbor_pan_jetb03_label[11];
extern char metal_harbor_panlight_text[9];
extern char metal_harbor_ring01_label[7];
extern char metal_harbor_ring02_label[7];
extern char metal_harbor_ring03_label[7];
extern char metal_harbor_ring04_label[7];
extern char metal_harbor_ring05_label[7];
extern char metal_harbor_ring06_label[7];
extern char metal_harbor_ring07_label[7];
extern char metal_harbor_ring08_label[7];
extern char metal_harbor_roketthrust01_label[14];
extern char metal_harbor_roketthrust02_label[14];
extern char metal_harbor_roketthrust03_label[14];
extern char metal_harbor_roketthrust04_label[14];
extern char metal_harbor_roketthrust05_label[14];
extern char metal_harbor_roketthrust06_label[14];
extern char metal_harbor_roketthrust07_label[14];
extern char metal_harbor_roketthrust08_label[14];
extern char metal_harbor_snowp01_label[8];
extern char metal_harbor_snowp02_label[8];
extern char metal_harbor_snowp03_label[8];
extern char metal_harbor_snowp04_label[8];
extern char metal_harbor_snowp05_label[8];
extern char metal_harbor_snowp06_label[8];
extern char metal_harbor_snowp07_label[8];
extern char metal_harbor_snowp08_label[8];
extern char metal_harbor_splash_a01_label_1[11];
extern char metal_harbor_splash_a02_label_1[11];
extern char metal_harbor_splash_a03_label_1[11];
extern char metal_harbor_splash_a04_label_1[11];
extern char metal_harbor_splash_a05_label_1[11];
extern char metal_harbor_splash_a06_label_1[11];
extern char metal_harbor_splash_a07_label_1[11];
extern char metal_harbor_splash_a08_label_1[11];
extern char metal_harbor_tsuchi_yama_text_1[12];
extern char metal_harbor_watercolumn01_label[14];
extern NJS_TEXNAME metal_harbor_barrier_textures_texture_list_2_names[121];
extern NJS_TEXLIST metal_harbor_barrier_textures_texture_list_2;
extern char metal_harbor_ecsc_s_cla_text[11];
extern char metal_harbor_ecsc_s_clb_text[11];
extern char metal_harbor_ecsc_s_clc_text[11];
extern char metal_harbor_miu128_mh001_label_8[13];
extern char metal_harbor_miu128_mh002_label_2[13];
extern char metal_harbor_miu128_mh003_label_3[13];
extern char metal_harbor_miu128_wb001_label_2[13];
extern char metal_harbor_miu256_mh001_label_4[13];
extern char metal_harbor_miu256_mh002_label_3[13];
extern char metal_harbor_miu32_mh001_label_3[12];
extern char metal_harbor_miu32_mh002_label[12];
extern char metal_harbor_miu32_mh003_label[12];
extern char metal_harbor_miu32_mh004_label_2[12];
extern char metal_harbor_miu32_mh005_label[12];
extern char metal_harbor_miu32_mh006_label[12];
extern char metal_harbor_miu32_wb001_label_2[12];
extern char metal_harbor_miu64_ig007_label_4[12];
extern char metal_harbor_miu64_ig019_label_3[12];
extern char metal_harbor_miu64_mh001_label_6[12];
extern char metal_harbor_miu64_mh002_label_4[12];
extern char metal_harbor_miu64_mh003_label_5[12];
extern char metal_harbor_miu64_mh004_label_2[12];
extern char metal_harbor_miu64_mh005_label_8[12];
extern char metal_harbor_miu64_mh006_label_3[12];
extern char metal_harbor_miu64_mh007_label_5[12];
extern char metal_harbor_miu64_mh008_label_3[12];
extern char metal_harbor_miu64_mh009_label_2[12];
extern char metal_harbor_miu64_mh010_label_3[12];
extern char metal_harbor_miu64_wb001_label_2[12];
extern char metal_harbor_miu64_wb010_label_2[12];
extern char metal_harbor_pr128_31_label[9];
extern NJS_TEXNAME metal_harbor_barrier_textures_texture_list_3_names[31];
extern NJS_TEXLIST metal_harbor_barrier_textures_texture_list_3;

char metal_harbor_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char metal_harbor_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char metal_harbor_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char metal_harbor_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char metal_harbor_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char metal_harbor_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char metal_harbor_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char metal_harbor_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char metal_harbor_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char metal_harbor_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char metal_harbor_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char metal_harbor_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char metal_harbor_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char metal_harbor_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char metal_harbor_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char metal_harbor_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char metal_harbor_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char metal_harbor_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char metal_harbor_sikake_07_64_label_1[13] __attribute__((aligned(4))) = "sikake_07_64";

char metal_harbor_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char metal_harbor_sikake_09_32_label[13] __attribute__((aligned(4))) = "sikake_09_32";

char metal_harbor_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char metal_harbor_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char metal_harbor_sikake_12_64_label_1[13] __attribute__((aligned(4))) = "sikake_12_64";

char metal_harbor_sikake_13_64_label_1[13] __attribute__((aligned(4))) = "sikake_13_64";

char metal_harbor_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char metal_harbor_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char metal_harbor_sikake_16_64_label_1[13] __attribute__((aligned(4))) = "sikake_16_64";

char metal_harbor_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char metal_harbor_sikake_18_128_label_1[14] __attribute__((aligned(4))) = "sikake_18_128";

char metal_harbor_sikake_19_128_label_1[14] __attribute__((aligned(4))) = "sikake_19_128";

char metal_harbor_sikake_20_128_label_1[14] __attribute__((aligned(4))) = "sikake_20_128";

char metal_harbor_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char metal_harbor_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char metal_harbor_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char metal_harbor_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char metal_harbor_sikake_25_64_label[13] __attribute__((aligned(4))) = "sikake_25_64";

char metal_harbor_sikake_26_64_label_1[13] __attribute__((aligned(4))) = "sikake_26_64";

char metal_harbor_sikake_27_64_label_1[13] __attribute__((aligned(4))) = "sikake_27_64";

char metal_harbor_sikake_28_64_label_1[13] __attribute__((aligned(4))) = "sikake_28_64";

char metal_harbor_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char metal_harbor_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char metal_harbor_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char metal_harbor_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char metal_harbor_sikake_33_128_label_1[14] __attribute__((aligned(4))) = "sikake_33_128";

char metal_harbor_sikake_34_64_label[13] __attribute__((aligned(4))) = "sikake_34_64";

char metal_harbor_sikake_35_32_label[13] __attribute__((aligned(4))) = "sikake_35_32";

char metal_harbor_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char metal_harbor_sikake_37_32_label[13] __attribute__((aligned(4))) = "sikake_37_32";

char metal_harbor_sikake_38_128_label_1[14] __attribute__((aligned(4))) = "sikake_38_128";

char metal_harbor_sikake_39_128_label_1[14] __attribute__((aligned(4))) = "sikake_39_128";

char metal_harbor_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char metal_harbor_sikake_41_32_label[13] __attribute__((aligned(4))) = "sikake_41_32";

char metal_harbor_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char metal_harbor_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char metal_harbor_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char metal_harbor_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char metal_harbor_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char metal_harbor_sikake_47_128_label_1[14] __attribute__((aligned(4))) = "sikake_47_128";

char metal_harbor_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char metal_harbor_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char metal_harbor_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char metal_harbor_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char metal_harbor_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char metal_harbor_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char metal_harbor_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char metal_harbor_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char metal_harbor_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char metal_harbor_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char metal_harbor_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char metal_harbor_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char metal_harbor_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char metal_harbor_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char metal_harbor_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char metal_harbor_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char metal_harbor_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char metal_harbor_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char metal_harbor_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char metal_harbor_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char metal_harbor_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME metal_harbor_barrier_textures_texture_list_1_names[87] = {
#include "assets/stg10D/metal_harbor_barrier_textures_texture_list_1_names.inc"
    { metal_harbor_barrier_textures_texture_list_1_names_fields_0(metal_harbor_bombfire_text_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_1(metal_harbor_itemp_10ring_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_2(metal_harbor_itemp_1up_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_3(metal_harbor_itemp_1up2_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_4(metal_harbor_itemp_1up3_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_5(metal_harbor_itemp_1up4_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_6(metal_harbor_itemp_1up5_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_7(metal_harbor_itemp_1up6_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_8(metal_harbor_itemp_20ring_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_9(metal_harbor_itemp_5ring_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_10(metal_harbor_itemp_barrier_text) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_11(metal_harbor_itemp_bomb_text) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_12(metal_harbor_itemp_life_text) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_13(metal_harbor_itemp_magnet_text) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_14(metal_harbor_itemp_randomring_text) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_15(metal_harbor_itemp_speed_text) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_16(metal_harbor_itemp_super_text) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_17(metal_harbor_kyotu32_marukage_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_18(metal_harbor_kyotu64_marukage_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_19(metal_harbor_sikake_01_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_20(metal_harbor_sikake_02_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_21(metal_harbor_sikake_03_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_22(metal_harbor_sikake_04_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_23(metal_harbor_sikake_05_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_24(metal_harbor_sikake_06_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_25(metal_harbor_sikake_07_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_26(metal_harbor_sikake_08_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_27(metal_harbor_sikake_09_32_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_28(metal_harbor_sikake_10_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_29(metal_harbor_sikake_11_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_30(metal_harbor_sikake_12_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_31(metal_harbor_sikake_13_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_32(metal_harbor_sikake_14_32_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_33(metal_harbor_sikake_15_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_34(metal_harbor_sikake_16_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_35(metal_harbor_sikake_17_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_36(metal_harbor_sikake_18_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_37(metal_harbor_sikake_19_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_38(metal_harbor_sikake_20_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_39(metal_harbor_sikake_21_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_40(metal_harbor_sikake_22_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_41(metal_harbor_sikake_23_64_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_42(metal_harbor_sikake_24_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_43(metal_harbor_sikake_25_64_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_44(metal_harbor_sikake_26_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_45(metal_harbor_sikake_27_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_46(metal_harbor_sikake_28_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_47(metal_harbor_sikake_29_64_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_48(metal_harbor_sikake_30_64_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_49(metal_harbor_sikake_31_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_50(metal_harbor_sikake_32_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_51(metal_harbor_sikake_33_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_52(metal_harbor_sikake_34_64_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_53(metal_harbor_sikake_35_32_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_54(metal_harbor_sikake_36_32_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_55(metal_harbor_sikake_37_32_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_56(metal_harbor_sikake_38_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_57(metal_harbor_sikake_39_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_58(metal_harbor_sikake_40_64_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_59(metal_harbor_sikake_41_32_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_60(metal_harbor_sikake_42_32_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_61(metal_harbor_sikake_43_32_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_62(metal_harbor_sikake_44_32_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_63(metal_harbor_sikake_45_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_64(metal_harbor_sikake_46_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_65(metal_harbor_sikake_47_128_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_66(metal_harbor_sikake_48_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_67(metal_harbor_sikake_49_64_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_68(metal_harbor_sikake_50_64_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_69(metal_harbor_sikake_51_64_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_70(metal_harbor_sikake_52_32_label) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_71(metal_harbor_thhikari01_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_72(metal_harbor_thhikari02_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_73(metal_harbor_thhikari03_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_74(metal_harbor_thhikari04_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_75(metal_harbor_thhikari05_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_76(metal_harbor_thhikari06_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_77(metal_harbor_thhikari07_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_78(metal_harbor_thhikari08_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_79(metal_harbor_thtsubu01_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_80(metal_harbor_thtsubu02_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_81(metal_harbor_thtsubu03_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_82(metal_harbor_thtsubu04_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_83(metal_harbor_thtsubu05_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_84(metal_harbor_thtsubu06_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_85(metal_harbor_thtsubu07_label_1) },
    { metal_harbor_barrier_textures_texture_list_1_names_fields_86(metal_harbor_thtsubu08_label_1) },
};

NJS_TEXLIST metal_harbor_barrier_textures_texture_list_1 = {
#include "assets/stg10D/metal_harbor_barrier_textures_texture_list_1.inc"
    metal_harbor_barrier_textures_texture_list_1_fields_0(metal_harbor_barrier_textures_texture_list_1_names)
};

char metal_harbor_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char metal_harbor_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char metal_harbor_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char metal_harbor_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char metal_harbor_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char metal_harbor_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char metal_harbor_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char metal_harbor_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char metal_harbor_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char metal_harbor_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char metal_harbor_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char metal_harbor_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char metal_harbor_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char metal_harbor_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char metal_harbor_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char metal_harbor_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char metal_harbor_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char metal_harbor_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char metal_harbor_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char metal_harbor_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char metal_harbor_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char metal_harbor_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char metal_harbor_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char metal_harbor_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char metal_harbor_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char metal_harbor_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char metal_harbor_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char metal_harbor_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char metal_harbor_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char metal_harbor_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char metal_harbor_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char metal_harbor_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char metal_harbor_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char metal_harbor_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char metal_harbor_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char metal_harbor_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char metal_harbor_dust01_label[7] __attribute__((aligned(4))) = "dust01";

char metal_harbor_dust02_label[7] __attribute__((aligned(4))) = "dust02";

char metal_harbor_dust03_label[7] __attribute__((aligned(4))) = "dust03";

char metal_harbor_dust04_label[7] __attribute__((aligned(4))) = "dust04";

char metal_harbor_dust05_label[7] __attribute__((aligned(4))) = "dust05";

char metal_harbor_dust06_label[7] __attribute__((aligned(4))) = "dust06";

char metal_harbor_dust07_label[7] __attribute__((aligned(4))) = "dust07";

char metal_harbor_dust08_label[7] __attribute__((aligned(4))) = "dust08";

char metal_harbor_exp01_label[6] __attribute__((aligned(4))) = "exp01";

char metal_harbor_exp02_label[6] __attribute__((aligned(4))) = "exp02";

char metal_harbor_exp03_label[6] __attribute__((aligned(4))) = "exp03";

char metal_harbor_exp04_label[6] __attribute__((aligned(4))) = "exp04";

char metal_harbor_exp05_label[6] __attribute__((aligned(4))) = "exp05";

char metal_harbor_exp06_label[6] __attribute__((aligned(4))) = "exp06";

char metal_harbor_exp07_label[6] __attribute__((aligned(4))) = "exp07";

char metal_harbor_exp08_label[6] __attribute__((aligned(4))) = "exp08";

char metal_harbor_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char metal_harbor_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char metal_harbor_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char metal_harbor_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char metal_harbor_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char metal_harbor_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char metal_harbor_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char metal_harbor_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char metal_harbor_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char metal_harbor_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char metal_harbor_kiran01_label[8] __attribute__((aligned(4))) = "kiran01";

char metal_harbor_kiran02_label[8] __attribute__((aligned(4))) = "kiran02";

char metal_harbor_kiran03_label[8] __attribute__((aligned(4))) = "kiran03";

char metal_harbor_kiran04_label[8] __attribute__((aligned(4))) = "kiran04";

char metal_harbor_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char metal_harbor_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char metal_harbor_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char metal_harbor_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char metal_harbor_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char metal_harbor_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char metal_harbor_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char metal_harbor_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char metal_harbor_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char metal_harbor_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char metal_harbor_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char metal_harbor_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char metal_harbor_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char metal_harbor_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char metal_harbor_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char metal_harbor_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char metal_harbor_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char metal_harbor_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char metal_harbor_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char metal_harbor_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char metal_harbor_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char metal_harbor_ring01_label[7] __attribute__((aligned(4))) = "ring01";

char metal_harbor_ring02_label[7] __attribute__((aligned(4))) = "ring02";

char metal_harbor_ring03_label[7] __attribute__((aligned(4))) = "ring03";

char metal_harbor_ring04_label[7] __attribute__((aligned(4))) = "ring04";

char metal_harbor_ring05_label[7] __attribute__((aligned(4))) = "ring05";

char metal_harbor_ring06_label[7] __attribute__((aligned(4))) = "ring06";

char metal_harbor_ring07_label[7] __attribute__((aligned(4))) = "ring07";

char metal_harbor_ring08_label[7] __attribute__((aligned(4))) = "ring08";

char metal_harbor_roketthrust01_label[14] __attribute__((aligned(4))) = "roketthrust01";

char metal_harbor_roketthrust02_label[14] __attribute__((aligned(4))) = "roketthrust02";

char metal_harbor_roketthrust03_label[14] __attribute__((aligned(4))) = "roketthrust03";

char metal_harbor_roketthrust04_label[14] __attribute__((aligned(4))) = "roketthrust04";

char metal_harbor_roketthrust05_label[14] __attribute__((aligned(4))) = "roketthrust05";

char metal_harbor_roketthrust06_label[14] __attribute__((aligned(4))) = "roketthrust06";

char metal_harbor_roketthrust07_label[14] __attribute__((aligned(4))) = "roketthrust07";

char metal_harbor_roketthrust08_label[14] __attribute__((aligned(4))) = "roketthrust08";

char metal_harbor_snowp01_label[8] __attribute__((aligned(4))) = "snowp01";

char metal_harbor_snowp02_label[8] __attribute__((aligned(4))) = "snowp02";

char metal_harbor_snowp03_label[8] __attribute__((aligned(4))) = "snowp03";

char metal_harbor_snowp04_label[8] __attribute__((aligned(4))) = "snowp04";

char metal_harbor_snowp05_label[8] __attribute__((aligned(4))) = "snowp05";

char metal_harbor_snowp06_label[8] __attribute__((aligned(4))) = "snowp06";

char metal_harbor_snowp07_label[8] __attribute__((aligned(4))) = "snowp07";

char metal_harbor_snowp08_label[8] __attribute__((aligned(4))) = "snowp08";

char metal_harbor_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char metal_harbor_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char metal_harbor_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char metal_harbor_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char metal_harbor_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char metal_harbor_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char metal_harbor_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char metal_harbor_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char metal_harbor_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char metal_harbor_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME metal_harbor_barrier_textures_texture_list_2_names[121] = {
#include "assets/stg10D/metal_harbor_barrier_textures_texture_list_2_names.inc"
    { metal_harbor_barrier_textures_texture_list_2_names_fields_0(metal_harbor_barria_n01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_1(metal_harbor_barria_n02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_2(metal_harbor_barria_n03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_3(metal_harbor_barria_n04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_4(metal_harbor_barria_n05_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_5(metal_harbor_barria_n06_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_6(metal_harbor_barria_n07_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_7(metal_harbor_barria_n08_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_8(metal_harbor_barria_t01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_9(metal_harbor_barria_t02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_10(metal_harbor_barria_t03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_11(metal_harbor_barria_t04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_12(metal_harbor_barria_t05_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_13(metal_harbor_barria_t06_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_14(metal_harbor_barria_t07_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_15(metal_harbor_barria_t08_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_16(metal_harbor_barria_t09_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_17(metal_harbor_barria_t10_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_18(metal_harbor_barria_t11_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_19(metal_harbor_bomb01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_20(metal_harbor_bomb02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_21(metal_harbor_bomb03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_22(metal_harbor_bomb04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_23(metal_harbor_bomb05_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_24(metal_harbor_bomb06_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_25(metal_harbor_bomb07_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_26(metal_harbor_bomb08_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_27(metal_harbor_bomb09_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_28(metal_harbor_bomb10_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_29(metal_harbor_bomb11_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_30(metal_harbor_bomb12_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_31(metal_harbor_bomb13_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_32(metal_harbor_bomb14_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_33(metal_harbor_bomb15_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_34(metal_harbor_bomb16_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_35(metal_harbor_bubble_text) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_36(metal_harbor_dust01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_37(metal_harbor_dust02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_38(metal_harbor_dust03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_39(metal_harbor_dust04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_40(metal_harbor_dust05_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_41(metal_harbor_dust06_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_42(metal_harbor_dust07_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_43(metal_harbor_dust08_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_44(metal_harbor_exp01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_45(metal_harbor_exp02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_46(metal_harbor_exp03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_47(metal_harbor_exp04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_48(metal_harbor_exp05_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_49(metal_harbor_exp06_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_50(metal_harbor_exp07_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_51(metal_harbor_exp08_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_52(metal_harbor_flame01_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_53(metal_harbor_flame02_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_54(metal_harbor_flame03_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_55(metal_harbor_flame04_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_56(metal_harbor_flame05_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_57(metal_harbor_flame06_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_58(metal_harbor_flame07_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_59(metal_harbor_flame08_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_60(metal_harbor_flame09_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_61(metal_harbor_flame10_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_62(metal_harbor_kiran01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_63(metal_harbor_kiran02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_64(metal_harbor_kiran03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_65(metal_harbor_kiran04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_66(metal_harbor_lens01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_67(metal_harbor_lens02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_68(metal_harbor_lens03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_69(metal_harbor_lens04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_70(metal_harbor_lens05_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_71(metal_harbor_lens06_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_72(metal_harbor_lens07_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_73(metal_harbor_muteki01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_74(metal_harbor_muteki02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_75(metal_harbor_muteki03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_76(metal_harbor_muteki04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_77(metal_harbor_muteki05_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_78(metal_harbor_muteki06_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_79(metal_harbor_muteki07_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_80(metal_harbor_muteki08_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_81(metal_harbor_mutekiball_text) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_82(metal_harbor_p_exp_text) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_83(metal_harbor_pan_jetb01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_84(metal_harbor_pan_jetb02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_85(metal_harbor_pan_jetb03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_86(metal_harbor_panlight_text) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_87(metal_harbor_ring01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_88(metal_harbor_ring02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_89(metal_harbor_ring03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_90(metal_harbor_ring04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_91(metal_harbor_ring05_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_92(metal_harbor_ring06_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_93(metal_harbor_ring07_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_94(metal_harbor_ring08_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_95(metal_harbor_roketthrust01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_96(metal_harbor_roketthrust02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_97(metal_harbor_roketthrust03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_98(metal_harbor_roketthrust04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_99(metal_harbor_roketthrust05_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_100(metal_harbor_roketthrust06_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_101(metal_harbor_roketthrust07_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_102(metal_harbor_roketthrust08_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_103(metal_harbor_snowp01_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_104(metal_harbor_snowp02_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_105(metal_harbor_snowp03_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_106(metal_harbor_snowp04_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_107(metal_harbor_snowp05_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_108(metal_harbor_snowp06_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_109(metal_harbor_snowp07_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_110(metal_harbor_snowp08_label) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_111(metal_harbor_splash_a01_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_112(metal_harbor_splash_a02_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_113(metal_harbor_splash_a03_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_114(metal_harbor_splash_a04_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_115(metal_harbor_splash_a05_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_116(metal_harbor_splash_a06_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_117(metal_harbor_splash_a07_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_118(metal_harbor_splash_a08_label_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_119(metal_harbor_tsuchi_yama_text_1) },
    { metal_harbor_barrier_textures_texture_list_2_names_fields_120(metal_harbor_watercolumn01_label) },
};

NJS_TEXLIST metal_harbor_barrier_textures_texture_list_2 = {
#include "assets/stg10D/metal_harbor_barrier_textures_texture_list_2.inc"
    metal_harbor_barrier_textures_texture_list_2_fields_0(metal_harbor_barrier_textures_texture_list_2_names)
};

char metal_harbor_ecsc_s_cla_text[11] __attribute__((aligned(4))) = "ecsc_s_cla";

char metal_harbor_ecsc_s_clb_text[11] __attribute__((aligned(4))) = "ecsc_s_clb";

char metal_harbor_ecsc_s_clc_text[11] __attribute__((aligned(4))) = "ecsc_s_clc";

char metal_harbor_miu128_mh001_label_8[13] __attribute__((aligned(4))) = "miu128_mh001";

char metal_harbor_miu128_mh002_label_2[13] __attribute__((aligned(4))) = "miu128_mh002";

char metal_harbor_miu128_mh003_label_3[13] __attribute__((aligned(4))) = "miu128_mh003";

char metal_harbor_miu128_wb001_label_2[13] __attribute__((aligned(4))) = "miu128_wb001";

char metal_harbor_miu256_mh001_label_4[13] __attribute__((aligned(4))) = "miu256_mh001";

char metal_harbor_miu256_mh002_label_3[13] __attribute__((aligned(4))) = "miu256_mh002";

char metal_harbor_miu32_mh001_label_3[12] __attribute__((aligned(4))) = "miu32_mh001";

char metal_harbor_miu32_mh002_label[12] __attribute__((aligned(4))) = "miu32_mh002";

char metal_harbor_miu32_mh003_label[12] __attribute__((aligned(4))) = "miu32_mh003";

char metal_harbor_miu32_mh004_label_2[12] __attribute__((aligned(4))) = "miu32_mh004";

char metal_harbor_miu32_mh005_label[12] __attribute__((aligned(4))) = "miu32_mh005";

char metal_harbor_miu32_mh006_label[12] __attribute__((aligned(4))) = "miu32_mh006";

char metal_harbor_miu32_wb001_label_2[12] __attribute__((aligned(4))) = "miu32_wb001";

char metal_harbor_miu64_ig007_label_4[12] __attribute__((aligned(4))) = "miu64_ig007";

char metal_harbor_miu64_ig019_label_3[12] __attribute__((aligned(4))) = "miu64_ig019";

char metal_harbor_miu64_mh001_label_6[12] __attribute__((aligned(4))) = "miu64_mh001";

char metal_harbor_miu64_mh002_label_4[12] __attribute__((aligned(4))) = "miu64_mh002";

char metal_harbor_miu64_mh003_label_5[12] __attribute__((aligned(4))) = "miu64_mh003";

char metal_harbor_miu64_mh004_label_2[12] __attribute__((aligned(4))) = "miu64_mh004";

char metal_harbor_miu64_mh005_label_8[12] __attribute__((aligned(4))) = "miu64_mh005";

char metal_harbor_miu64_mh006_label_3[12] __attribute__((aligned(4))) = "miu64_mh006";

char metal_harbor_miu64_mh007_label_5[12] __attribute__((aligned(4))) = "miu64_mh007";

char metal_harbor_miu64_mh008_label_3[12] __attribute__((aligned(4))) = "miu64_mh008";

char metal_harbor_miu64_mh009_label_2[12] __attribute__((aligned(4))) = "miu64_mh009";

char metal_harbor_miu64_mh010_label_3[12] __attribute__((aligned(4))) = "miu64_mh010";

char metal_harbor_miu64_wb001_label_2[12] __attribute__((aligned(4))) = "miu64_wb001";

char metal_harbor_miu64_wb010_label_2[12] __attribute__((aligned(4))) = "miu64_wb010";

char metal_harbor_pr128_31_label[9] __attribute__((aligned(4))) = "pr128_31";

NJS_TEXNAME metal_harbor_barrier_textures_texture_list_3_names[31] = {
#include "assets/stg10D/metal_harbor_barrier_textures_texture_list_3_names.inc"
    { metal_harbor_barrier_textures_texture_list_3_names_fields_0(metal_harbor_ecsc_s_cla_text) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_1(metal_harbor_ecsc_s_clb_text) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_2(metal_harbor_ecsc_s_clc_text) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_3(metal_harbor_miu128_mh001_label_8) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_4(metal_harbor_miu128_mh002_label_2) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_5(metal_harbor_miu128_mh003_label_3) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_6(metal_harbor_miu128_wb001_label_2) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_7(metal_harbor_miu256_mh001_label_4) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_8(metal_harbor_miu256_mh002_label_3) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_9(metal_harbor_miu32_mh001_label_3) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_10(metal_harbor_miu32_mh002_label) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_11(metal_harbor_miu32_mh003_label) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_12(metal_harbor_miu32_mh004_label_2) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_13(metal_harbor_miu32_mh005_label) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_14(metal_harbor_miu32_mh006_label) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_15(metal_harbor_miu32_wb001_label_2) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_16(metal_harbor_miu64_ig007_label_4) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_17(metal_harbor_miu64_ig019_label_3) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_18(metal_harbor_miu64_mh001_label_6) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_19(metal_harbor_miu64_mh002_label_4) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_20(metal_harbor_miu64_mh003_label_5) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_21(metal_harbor_miu64_mh004_label_2) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_22(metal_harbor_miu64_mh005_label_8) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_23(metal_harbor_miu64_mh006_label_3) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_24(metal_harbor_miu64_mh007_label_5) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_25(metal_harbor_miu64_mh008_label_3) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_26(metal_harbor_miu64_mh009_label_2) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_27(metal_harbor_miu64_mh010_label_3) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_28(metal_harbor_miu64_wb001_label_2) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_29(metal_harbor_miu64_wb010_label_2) },
    { metal_harbor_barrier_textures_texture_list_3_names_fields_30(metal_harbor_pr128_31_label) },
};

NJS_TEXLIST metal_harbor_barrier_textures_texture_list_3 = {
#include "assets/stg10D/metal_harbor_barrier_textures_texture_list_3.inc"
    metal_harbor_barrier_textures_texture_list_3_fields_0(metal_harbor_barrier_textures_texture_list_3_names)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/texture.h>

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST metal_harbor_phase_particle_and_chunk_data_texture_list;
extern NJS_TEXLIST metal_harbor_sikake_02_06_models_texture_list_1;
extern NJS_TEXLIST metal_harbor_sikake_02_06_models_texture_list_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST metal_harbor_terrain_texture_entry_texture_list;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;

extern NJS_TEXLIST *metal_harbor_scene_resources_texture_lists[];
extern NJS_TEXLIST *metal_harbor_emerald_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_ground_monitor_runtime_records_texture_lists[];
extern NJS_TEXLIST *metal_harbor_harbor_monitor_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_bunchin_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_rotating_platform_texture_lists[];
extern NJS_TEXLIST *metal_harbor_ginja_sikake_01_15_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_placement_target_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_spring_platform_runtime_records_texture_lists[];
extern NJS_TEXLIST *metal_harbor_chao_pipe_settings_texture_lists[];
extern NJS_TEXLIST *metal_harbor_fragment_collapse_resources_texture_lists[];
extern NJS_TEXLIST *metal_harbor_wood_container_runtime_texture_lists[];
extern NJS_TEXLIST *metal_harbor_iron_container_runtime_texture_lists[];
extern NJS_TEXLIST *metal_harbor_normal_chunk_bank_texture_lists[];
extern NJS_TEXLIST *metal_harbor_movable_switch_settings_texture_lists[];
extern NJS_TEXLIST *metal_harbor_2p_stage_chunk_display_models_texture_list_table_01[];
extern NJS_TEXLIST *metal_harbor_model_resources_texture_list_table_2[];
extern NJS_TEXLIST *metal_harbor_render_objects_texture_lists[];
extern NJS_TEXLIST *metal_harbor_hint_box_overlay_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_interaction_messages_texture_lists[];
extern NJS_TEXLIST *green_hill_kdasiba_bob_settings_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_solid_motion_model_texture_lists_3[];
extern NJS_TEXLIST *metal_harbor_solid_motion_model_texture_lists_1[];
extern NJS_TEXLIST *metal_harbor_chao_key_box_display_resources_texture_lists[];
extern NJS_TEXLIST *metal_harbor_chao_key_collision_texture_lists[];
extern NJS_TEXLIST *particleEmitterTextureLists[];
extern NJS_TEXLIST *metal_harbor_omochao_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_solid_motion_model_texture_lists_2[];
extern NJS_TEXLIST *metal_harbor_model_resources_texture_list_table_1[];
extern NJS_TEXLIST *metal_harbor_sliding_platform_resources_texture_lists[];
extern NJS_TEXLIST *metal_harbor_hard_stop_sliding_platform_resources_texture_lists[];
extern NJS_TEXLIST *metal_harbor_ginja_geometry_texture_lists[];
extern NJS_TEXLIST *metal_harbor_2p_ginja_model_assembly_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_ginja_scene_assets_texture_lists[];
extern NJS_TEXLIST *metal_harbor_ambient_particle_and_water_settings_texture_lists[];
extern NJS_TEXLIST *metal_harbor_basic_model_assembly_texture_lists[];
extern NJS_TEXLIST *metal_harbor_ginja_stage_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_harbor_ginja_and_basic_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_miu_mh001_surface_models_texture_lists[];
extern NJS_TEXLIST *metal_harbor_ginja_texture_model_texture_lists[];
extern NJS_TEXLIST *metal_harbor_rolling_mobile_settings_texture_lists[];
extern NJS_TEXLIST *metal_harbor_school_motion_settings_texture_lists[];
extern NJS_TEXLIST *metal_harbor_2p_ginja_basic_models_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_ginja_stage_props_texture_list_table[];
extern NJS_TEXLIST *metal_harbor_2p_stage_chunk_display_models_texture_list_table_02[];
extern NJS_TEXLIST *metal_harbor_2p_miu_surface_texture_registration_texture_list_table[];

extern NJS_TEXLIST metal_harbor_barrier_textures_texture_list_3;
extern NJS_TEXLIST metal_harbor_barrier_textures_texture_list_2;
extern NJS_TEXLIST metal_harbor_barrier_textures_texture_list_1;
extern NJS_TEXLIST metal_harbor_scene_geometry_texture_list;

NJS_TEXLIST *metal_harbor_common_texture_archives_texture_lists_1[16] = {
#include "assets/stg10D/metal_harbor_common_texture_archives_texture_lists_1.inc"
    metal_harbor_common_texture_archives_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &metal_harbor_phase_particle_and_chunk_data_texture_list, &metal_harbor_sikake_02_06_models_texture_list_1, &metal_harbor_sikake_02_06_models_texture_list_2, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &metal_harbor_terrain_texture_entry_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **metal_harbor_common_texture_archives_texture_lists_2[48] = {
    metal_harbor_common_texture_archives_texture_lists_1, metal_harbor_scene_resources_texture_lists, metal_harbor_emerald_models_texture_lists, metal_harbor_ground_monitor_runtime_records_texture_lists,
    metal_harbor_harbor_monitor_models_texture_lists, metal_harbor_bunchin_models_texture_lists, metal_harbor_rotating_platform_texture_lists, metal_harbor_ginja_sikake_01_15_models_texture_lists,
    metal_harbor_placement_target_models_texture_lists, metal_harbor_spring_platform_runtime_records_texture_lists, metal_harbor_chao_pipe_settings_texture_lists, metal_harbor_fragment_collapse_resources_texture_lists,
    metal_harbor_wood_container_runtime_texture_lists, metal_harbor_iron_container_runtime_texture_lists, metal_harbor_normal_chunk_bank_texture_lists, metal_harbor_movable_switch_settings_texture_lists,
    metal_harbor_2p_stage_chunk_display_models_texture_list_table_01, metal_harbor_model_resources_texture_list_table_2, metal_harbor_render_objects_texture_lists, metal_harbor_hint_box_overlay_models_texture_lists,
    metal_harbor_interaction_messages_texture_lists, green_hill_kdasiba_bob_settings_texture_list_table, metal_harbor_solid_motion_model_texture_lists_3, metal_harbor_solid_motion_model_texture_lists_1,
    metal_harbor_chao_key_box_display_resources_texture_lists, metal_harbor_chao_key_collision_texture_lists, particleEmitterTextureLists, metal_harbor_omochao_models_texture_lists,
    metal_harbor_solid_motion_model_texture_lists_2, metal_harbor_model_resources_texture_list_table_1, metal_harbor_sliding_platform_resources_texture_lists, metal_harbor_hard_stop_sliding_platform_resources_texture_lists,
    metal_harbor_ginja_geometry_texture_lists, metal_harbor_2p_ginja_model_assembly_texture_list_table, metal_harbor_ginja_scene_assets_texture_lists, metal_harbor_ambient_particle_and_water_settings_texture_lists,
    metal_harbor_basic_model_assembly_texture_lists, metal_harbor_ginja_stage_models_texture_lists, metal_harbor_harbor_ginja_and_basic_models_texture_lists, metal_harbor_miu_mh001_surface_models_texture_lists,
    metal_harbor_ginja_texture_model_texture_lists, metal_harbor_rolling_mobile_settings_texture_lists, metal_harbor_school_motion_settings_texture_lists, metal_harbor_2p_ginja_basic_models_texture_list_table,
    metal_harbor_2p_ginja_stage_props_texture_list_table, metal_harbor_2p_stage_chunk_display_models_texture_list_table_02, metal_harbor_2p_miu_surface_texture_registration_texture_list_table, NULL,
};

char metal_harbor_objtex_stg10_texture_name[13] __attribute__((aligned(4))) = "objtex_stg10";
char metal_harbor_efftex_common_texture_name[14] __attribute__((aligned(4))) = "efftex_common";
char metal_harbor_objtex_common_texture_name[14] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE metal_harbor_common_texture_archives_texture_archive_table[5] = {
    { metal_harbor_objtex_stg10_texture_name, &metal_harbor_barrier_textures_texture_list_3 },
    { metal_harbor_efftex_common_texture_name, &metal_harbor_barrier_textures_texture_list_2 },
    { metal_harbor_objtex_common_texture_name, &metal_harbor_barrier_textures_texture_list_1 },
    { NULL, &metal_harbor_scene_geometry_texture_list },
    { NULL, NULL },
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char metal_harbor_ring_text[8];

char metal_harbor_ring_text[8] __attribute__((aligned(4))) = "RING   ";

#include "include/MAIN/set_manager.h"

/* Editable stage texture lists and PVM load/distribution registry. */
#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/texture.h>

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

char metal_harbor_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";

char metal_harbor_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char metal_harbor_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";

char metal_harbor_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";

char metal_harbor_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";

char metal_harbor_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char metal_harbor_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";

char metal_harbor_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";

char metal_harbor_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";

char metal_harbor_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char metal_harbor_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char metal_harbor_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char metal_harbor_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";

char metal_harbor_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";

char metal_harbor_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";

char metal_harbor_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";

char metal_harbor_ori_text[4] __attribute__((aligned(4))) = "ORI";

char metal_harbor_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";

char metal_harbor_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";

char metal_harbor_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";

char metal_harbor_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";

char metal_harbor_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char metal_harbor_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";

char metal_harbor_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";

char metal_harbor_msger_text[6] __attribute__((aligned(4))) = "MSGER";

char metal_harbor_sss_text[4] __attribute__((aligned(4))) = "SSS";

char metal_harbor_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";

char metal_harbor_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";

char metal_harbor_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";

char metal_harbor_skull_text[6] __attribute__((aligned(4))) = "SKULL";

char metal_harbor_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";

char metal_harbor_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";

char metal_harbor_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";

char metal_harbor_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";

char metal_harbor_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";

char metal_harbor_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";

char metal_harbor_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";

char metal_harbor_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";

char metal_harbor_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char metal_harbor_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";

char metal_harbor_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";

char metal_harbor_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";

char metal_harbor_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";

char metal_harbor_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";

char metal_harbor_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";

char metal_harbor_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";

char metal_harbor_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";

char metal_harbor_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";

char metal_harbor_cwall_text[6] __attribute__((aligned(4))) = "CWALL";

char metal_harbor_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";

char metal_harbor_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";

char metal_harbor_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";

char metal_harbor_eflensf0_label[9] __attribute__((aligned(4))) = "EFLENSF0";

char metal_harbor_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";

char metal_harbor_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";

char metal_harbor_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";

char metal_harbor_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";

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

char metal_harbor_e_path_text[7] __attribute__((aligned(4))) = "E PATH";
char metal_harbor_e_kyoko_text[8] __attribute__((aligned(4))) = "E KYOKO";
char metal_harbor_e_shouko_text[9] __attribute__((aligned(4))) = "E SHOUKO";
char metal_harbor_e_sw_shouko_text[12] __attribute__((aligned(4))) = "E SW SHOUKO";
char metal_harbor_mhmissile_text[10] __attribute__((aligned(4))) = "MHMISSILE";
char metal_harbor_mhcont_text[7] __attribute__((aligned(4))) = "MHCONT";
char metal_harbor_mhcontb_text[8] __attribute__((aligned(4))) = "MHCONTB";
char metal_harbor_light_sw_text[9] __attribute__((aligned(4))) = "LIGHT SW";
char metal_harbor_msbrilong_text[10] __attribute__((aligned(4))) = "MSBRILONG";
char metal_harbor_msbrishort_text[11] __attribute__((aligned(4))) = "MSBRISHORT";
char metal_harbor_msbrimini_text[10] __attribute__((aligned(4))) = "MSBRIMINI";
char metal_harbor_msbrislope_text[11] __attribute__((aligned(4))) = "MSBRISLOPE";
char metal_harbor_mhslider_text[9] __attribute__((aligned(4))) = "MHSLIDER";
char metal_harbor_cover_text[6] __attribute__((aligned(4))) = "COVER";
char metal_harbor_rader_text[6] __attribute__((aligned(4))) = "RADER";
char metal_harbor_signal_text[7] __attribute__((aligned(4))) = "SIGNAL";
char metal_harbor_cbri_text[5] __attribute__((aligned(4))) = "CBRI";
char metal_harbor_dammy_text[6] __attribute__((aligned(4))) = "DAMMY";
char metal_harbor_bcol_text[5] __attribute__((aligned(4))) = "BCOL";
char metal_harbor_mhcont0_label[8] __attribute__((aligned(4))) = "MHCONT0";
char metal_harbor_boab_text[5] __attribute__((aligned(4))) = "BOAB";
char metal_harbor_stopper_text[8] __attribute__((aligned(4))) = "STOPPER";
char metal_harbor_pic_text[4] __attribute__((aligned(4))) = "PIC";
char metal_harbor_truck_text[6] __attribute__((aligned(4))) = "TRUCK";
char metal_harbor_net_text[4] __attribute__((aligned(4))) = "NET";
char metal_harbor_kamome_text[7] __attribute__((aligned(4))) = "KAMOME";
char metal_harbor_mhcont_f_text[9] __attribute__((aligned(4))) = "MHCONT_F";
char metal_harbor_signal_f_text[9] __attribute__((aligned(4))) = "SIGNAL_F";
char metal_harbor_mhcont0_f_label[10] __attribute__((aligned(4))) = "MHCONT0_F";
char metal_harbor_island_text[7] __attribute__((aligned(4))) = "ISLAND";
char metal_harbor_tank_text[5] __attribute__((aligned(4))) = "TANK";
char metal_harbor_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";
char metal_harbor_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";
char metal_harbor_board_text[6] __attribute__((aligned(4))) = "BOARD";
char metal_harbor_g_light_sw_text[11] __attribute__((aligned(4))) = "G LIGHT SW";
