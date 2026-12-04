#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char sonic_vs_shadow_final_model_itemp_bomb_name[11];
extern char sonic_vs_shadow_final_model_itemp_life_name[11];
extern char sonic_vs_shadow_final_model_itemp_magnet_name[13];
extern char sonic_vs_shadow_final_model_itemp_randomring_name[17];
extern char sonic_vs_shadow_final_model_itemp_speed_name[12];
extern char sonic_vs_shadow_final_model_itemp_super_name[12];
extern char sonic_vs_shadow_final_model_kyotu32_marukage_name[17];
extern char sonic_vs_shadow_final_model_kyotu64_marukage_name[17];
extern char sonic_vs_shadow_final_model_sikake_01_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_02_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_03_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_04_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_05_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_06_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_07_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_08_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_09_32_name[13];
extern char sonic_vs_shadow_final_model_sikake_10_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_11_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_12_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_13_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_14_32_name[13];
extern char sonic_vs_shadow_final_model_sikake_15_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_16_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_17_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_18_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_19_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_20_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_21_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_22_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_23_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_24_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_25_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_26_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_27_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_28_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_29_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_30_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_31_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_32_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_33_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_34_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_35_32_name[13];
extern char sonic_vs_shadow_final_model_sikake_36_32_name[13];
extern char sonic_vs_shadow_final_model_sikake_37_32_name[13];
extern char sonic_vs_shadow_final_model_sikake_38_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_39_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_40_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_41_32_name[13];
extern char sonic_vs_shadow_final_model_sikake_42_32_name[13];
extern char sonic_vs_shadow_final_model_sikake_43_32_name[13];
extern char sonic_vs_shadow_final_model_sikake_44_32_name[13];
extern char sonic_vs_shadow_final_model_sikake_45_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_46_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_47_128_name[14];
extern char sonic_vs_shadow_final_model_sikake_48_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_49_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_50_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_51_64_name[13];
extern char sonic_vs_shadow_final_model_sikake_52_32_name[13];
extern char sonic_vs_shadow_final_model_thhikari01_name[11];
extern char sonic_vs_shadow_final_model_thhikari02_name[11];
extern char sonic_vs_shadow_final_model_thhikari03_name[11];
extern char sonic_vs_shadow_final_model_thhikari04_name[11];
extern char sonic_vs_shadow_final_model_thhikari05_name[11];
extern char sonic_vs_shadow_final_model_thhikari06_name[11];
extern char sonic_vs_shadow_final_model_thhikari07_name[11];
extern char sonic_vs_shadow_final_model_thhikari08_name[11];
extern char sonic_vs_shadow_final_model_thtsubu01_name[10];
extern char sonic_vs_shadow_final_model_thtsubu02_name[10];
extern char sonic_vs_shadow_final_model_thtsubu03_name[10];
extern char sonic_vs_shadow_final_model_thtsubu04_name[10];
extern char sonic_vs_shadow_final_model_thtsubu05_name[10];
extern char sonic_vs_shadow_final_model_thtsubu06_name[10];
extern char sonic_vs_shadow_final_model_thtsubu07_name[10];
extern char sonic_vs_shadow_final_model_thtsubu08_name[10];
extern NJS_TEXNAME sonic_vs_shadow_final_model_01_texture_names[87];
extern NJS_TEXLIST sonic_vs_shadow_final_model_texture_list_01;
extern char sonic_vs_shadow_final_model_barria_n01_name[11];
extern char sonic_vs_shadow_final_model_barria_n02_name[11];
extern char sonic_vs_shadow_final_model_barria_n03_name[11];
extern char sonic_vs_shadow_final_model_barria_n04_name[11];
extern char sonic_vs_shadow_final_model_barria_n05_name[11];
extern char sonic_vs_shadow_final_model_barria_n06_name[11];
extern char sonic_vs_shadow_final_model_barria_n07_name[11];
extern char sonic_vs_shadow_final_model_barria_n08_name[11];
extern char sonic_vs_shadow_final_model_barria_t01_name[11];
extern char sonic_vs_shadow_final_model_barria_t02_name[11];
extern char sonic_vs_shadow_final_model_barria_t03_name[11];
extern char sonic_vs_shadow_final_model_barria_t04_name[11];
extern char sonic_vs_shadow_final_model_barria_t05_name[11];
extern char sonic_vs_shadow_final_model_barria_t06_name[11];
extern char sonic_vs_shadow_final_model_barria_t07_name[11];
extern char sonic_vs_shadow_final_model_barria_t08_name[11];
extern char sonic_vs_shadow_final_model_barria_t09_name[11];
extern char sonic_vs_shadow_final_model_barria_t10_name[11];
extern char sonic_vs_shadow_final_model_barria_t11_name[11];
extern char sonic_vs_shadow_final_model_bomb01_name[7];
extern char sonic_vs_shadow_final_model_bomb02_name[7];
extern char sonic_vs_shadow_final_model_bomb03_name[7];
extern char sonic_vs_shadow_final_model_bomb04_name[7];
extern char sonic_vs_shadow_final_model_bomb05_name[7];
extern char sonic_vs_shadow_final_model_bomb06_name[7];
extern char sonic_vs_shadow_final_model_bomb07_name[7];
extern char sonic_vs_shadow_final_model_bomb08_name[7];
extern char sonic_vs_shadow_final_model_bomb09_name[7];
extern char sonic_vs_shadow_final_model_bomb10_name[7];
extern char sonic_vs_shadow_final_model_bomb11_name[7];
extern char sonic_vs_shadow_final_model_bomb12_name[7];
extern char sonic_vs_shadow_final_model_bomb13_name[7];
extern char sonic_vs_shadow_final_model_bomb14_name[7];
extern char sonic_vs_shadow_final_model_bomb15_name[7];
extern char sonic_vs_shadow_final_model_bomb16_name[7];
extern char sonic_vs_shadow_final_model_bubble_name[7];
extern char sonic_vs_shadow_final_model_dust01_name[7];
extern char sonic_vs_shadow_final_model_dust02_name[7];
extern char sonic_vs_shadow_final_model_dust03_name[7];
extern char sonic_vs_shadow_final_model_dust04_name[7];
extern char sonic_vs_shadow_final_model_dust05_name[7];
extern char sonic_vs_shadow_final_model_dust06_name[7];
extern char sonic_vs_shadow_final_model_dust07_name[7];
extern char sonic_vs_shadow_final_model_dust08_name[7];
extern char sonic_vs_shadow_final_model_exp01_name[6];
extern char sonic_vs_shadow_final_model_exp02_name[6];
extern char sonic_vs_shadow_final_model_exp03_name[6];
extern char sonic_vs_shadow_final_model_exp04_name[6];
extern char sonic_vs_shadow_final_model_exp05_name[6];
extern char sonic_vs_shadow_final_model_exp06_name[6];
extern char sonic_vs_shadow_final_model_exp07_name[6];
extern char sonic_vs_shadow_final_model_exp08_name[6];
extern char sonic_vs_shadow_final_model_flame01_name[8];
extern char sonic_vs_shadow_final_model_flame02_name[8];
extern char sonic_vs_shadow_final_model_flame03_name[8];
extern char sonic_vs_shadow_final_model_flame04_name[8];
extern char sonic_vs_shadow_final_model_flame05_name[8];
extern char sonic_vs_shadow_final_model_flame06_name[8];
extern char sonic_vs_shadow_final_model_flame07_name[8];
extern char sonic_vs_shadow_final_model_flame08_name[8];
extern char sonic_vs_shadow_final_model_flame09_name[8];
extern char sonic_vs_shadow_final_model_flame10_name[8];
extern char sonic_vs_shadow_final_model_kiran01_name[8];
extern char sonic_vs_shadow_final_model_kiran02_name[8];
extern char sonic_vs_shadow_final_model_kiran03_name[8];
extern char sonic_vs_shadow_final_model_kiran04_name[8];
extern char sonic_vs_shadow_final_model_lens01_name[7];
extern char sonic_vs_shadow_final_model_lens02_name[7];
extern char sonic_vs_shadow_final_model_lens03_name[7];
extern char sonic_vs_shadow_final_model_lens04_name[7];
extern char sonic_vs_shadow_final_model_lens05_name[7];
extern char sonic_vs_shadow_final_model_lens06_name[7];
extern char sonic_vs_shadow_final_model_lens07_name[7];
extern char sonic_vs_shadow_final_model_muteki01_name[9];
extern char sonic_vs_shadow_final_model_muteki02_name[9];
extern char sonic_vs_shadow_final_model_muteki03_name[9];
extern char sonic_vs_shadow_final_model_muteki04_name[9];
extern char sonic_vs_shadow_final_model_muteki05_name[9];
extern char sonic_vs_shadow_final_model_muteki06_name[9];
extern char sonic_vs_shadow_final_model_muteki07_name[9];
extern char sonic_vs_shadow_final_model_muteki08_name[9];
extern char sonic_vs_shadow_final_model_mutekiball_name[11];
extern char sonic_vs_shadow_final_model_p_exp_name[6];
extern char sonic_vs_shadow_final_model_pan_jetb01_name[11];
extern char sonic_vs_shadow_final_model_pan_jetb02_name[11];
extern char sonic_vs_shadow_final_model_pan_jetb03_name[11];
extern char sonic_vs_shadow_final_model_panlight_name[9];
extern char sonic_vs_shadow_final_model_ring01_name[7];
extern char sonic_vs_shadow_final_model_ring02_name[7];
extern char sonic_vs_shadow_final_model_ring03_name[7];
extern char sonic_vs_shadow_final_model_ring04_name[7];
extern char sonic_vs_shadow_final_model_ring05_name[7];
extern char sonic_vs_shadow_final_model_ring06_name[7];
extern char sonic_vs_shadow_final_model_ring07_name[7];
extern char sonic_vs_shadow_final_model_ring08_name[7];
extern char sonic_vs_shadow_final_model_roketthrust01_name[14];
extern char sonic_vs_shadow_final_model_roketthrust02_name[14];
extern char sonic_vs_shadow_final_model_roketthrust03_name[14];
extern char sonic_vs_shadow_final_model_roketthrust04_name[14];
extern char sonic_vs_shadow_final_model_roketthrust05_name[14];
extern char sonic_vs_shadow_final_model_roketthrust06_name[14];
extern char sonic_vs_shadow_final_model_roketthrust07_name[14];
extern char sonic_vs_shadow_final_model_roketthrust08_name[14];
extern char sonic_vs_shadow_final_model_snowp01_name[8];
extern char sonic_vs_shadow_final_model_snowp02_name[8];
extern char sonic_vs_shadow_final_model_snowp03_name[8];
extern char sonic_vs_shadow_final_model_snowp04_name[8];
extern char sonic_vs_shadow_final_model_snowp05_name[8];
extern char sonic_vs_shadow_final_model_snowp06_name[8];
extern char sonic_vs_shadow_final_model_snowp07_name[8];
extern char sonic_vs_shadow_final_model_snowp08_name[8];
extern char sonic_vs_shadow_final_model_splash_a01_name[11];
extern char sonic_vs_shadow_final_model_splash_a02_name[11];
extern char sonic_vs_shadow_final_model_splash_a03_name[11];
extern char sonic_vs_shadow_final_model_splash_a04_name[11];
extern char sonic_vs_shadow_final_model_splash_a05_name[11];
extern char sonic_vs_shadow_final_model_splash_a06_name[11];
extern char sonic_vs_shadow_final_model_splash_a07_name[11];
extern char sonic_vs_shadow_final_model_splash_a08_name[11];
extern char sonic_vs_shadow_final_model_tsuchi_yama_name[12];
extern char sonic_vs_shadow_final_model_watercolumn01_name[14];
extern NJS_TEXNAME sonic_vs_shadow_final_model_02_texture_names[121];
extern NJS_TEXLIST sonic_vs_shadow_final_model_texture_list_02;
extern char sonic_vs_shadow_final_model_miu128_fr001_name[13];
extern char sonic_vs_shadow_final_model_miu128_fr002_name[13];
extern char sonic_vs_shadow_final_model_miu128_meh001_name[14];
extern char sonic_vs_shadow_final_model_miu256_fr001_name[13];
extern char sonic_vs_shadow_final_model_miu64_meh001_name[13];
extern char sonic_vs_shadow_final_model_space128_5_name[11];
extern char sonic_vs_shadow_final_model_space128_9_name[11];
extern char sonic_vs_shadow_final_model_space32_2_name[10];
extern char sonic_vs_shadow_final_model_space32_5_name[10];
extern char sonic_vs_shadow_final_model_space32_6_name[10];
extern char sonic_vs_shadow_final_model_space512_2_name[11];
extern char sonic_vs_shadow_final_model_vs256_1_name[8];
extern NJS_TEXNAME sonic_vs_shadow_final_model_03_texture_names[12];
extern NJS_TEXLIST sonic_vs_shadow_final_model_texture_list_03;
extern char sonic_vs_shadow_final_effect_texture_names_bombfire_name[9];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_10ring_name[13];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up_name[10];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up2_name[11];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up3_name[11];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up4_name[11];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up5_name[11];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up6_name[11];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_20ring_name[13];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_5ring_name[12];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_barrier_name[14];

char sonic_vs_shadow_final_model_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char sonic_vs_shadow_final_model_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char sonic_vs_shadow_final_model_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char sonic_vs_shadow_final_model_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char sonic_vs_shadow_final_model_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char sonic_vs_shadow_final_model_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char sonic_vs_shadow_final_model_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char sonic_vs_shadow_final_model_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char sonic_vs_shadow_final_model_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char sonic_vs_shadow_final_model_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char sonic_vs_shadow_final_model_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char sonic_vs_shadow_final_model_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char sonic_vs_shadow_final_model_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char sonic_vs_shadow_final_model_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char sonic_vs_shadow_final_model_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char sonic_vs_shadow_final_model_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char sonic_vs_shadow_final_model_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char sonic_vs_shadow_final_model_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char sonic_vs_shadow_final_model_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char sonic_vs_shadow_final_model_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char sonic_vs_shadow_final_model_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char sonic_vs_shadow_final_model_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char sonic_vs_shadow_final_model_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char sonic_vs_shadow_final_model_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char sonic_vs_shadow_final_model_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char sonic_vs_shadow_final_model_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char sonic_vs_shadow_final_model_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char sonic_vs_shadow_final_model_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char sonic_vs_shadow_final_model_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char sonic_vs_shadow_final_model_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char sonic_vs_shadow_final_model_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char sonic_vs_shadow_final_model_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char sonic_vs_shadow_final_model_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char sonic_vs_shadow_final_model_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char sonic_vs_shadow_final_model_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char sonic_vs_shadow_final_model_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char sonic_vs_shadow_final_model_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char sonic_vs_shadow_final_model_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char sonic_vs_shadow_final_model_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char sonic_vs_shadow_final_model_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char sonic_vs_shadow_final_model_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char sonic_vs_shadow_final_model_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char sonic_vs_shadow_final_model_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char sonic_vs_shadow_final_model_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char sonic_vs_shadow_final_model_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char sonic_vs_shadow_final_model_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char sonic_vs_shadow_final_model_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char sonic_vs_shadow_final_model_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char sonic_vs_shadow_final_model_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char sonic_vs_shadow_final_model_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char sonic_vs_shadow_final_model_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char sonic_vs_shadow_final_model_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char sonic_vs_shadow_final_model_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char sonic_vs_shadow_final_model_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char sonic_vs_shadow_final_model_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char sonic_vs_shadow_final_model_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char sonic_vs_shadow_final_model_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char sonic_vs_shadow_final_model_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char sonic_vs_shadow_final_model_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char sonic_vs_shadow_final_model_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char sonic_vs_shadow_final_model_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char sonic_vs_shadow_final_model_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char sonic_vs_shadow_final_model_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char sonic_vs_shadow_final_model_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char sonic_vs_shadow_final_model_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char sonic_vs_shadow_final_model_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char sonic_vs_shadow_final_model_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char sonic_vs_shadow_final_model_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char sonic_vs_shadow_final_model_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char sonic_vs_shadow_final_model_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char sonic_vs_shadow_final_model_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char sonic_vs_shadow_final_model_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char sonic_vs_shadow_final_model_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char sonic_vs_shadow_final_model_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char sonic_vs_shadow_final_model_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char sonic_vs_shadow_final_model_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME sonic_vs_shadow_final_model_01_texture_names[87] = {
#include "assets/stg42D/sonic_vs_shadow_final_model_01_texture_names.inc"
    { sonic_vs_shadow_final_model_01_texture_names_fields_0(sonic_vs_shadow_final_effect_texture_names_bombfire_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_1(sonic_vs_shadow_final_effect_texture_names_itemp_10ring_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_2(sonic_vs_shadow_final_effect_texture_names_itemp_1up_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_3(sonic_vs_shadow_final_effect_texture_names_itemp_1up2_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_4(sonic_vs_shadow_final_effect_texture_names_itemp_1up3_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_5(sonic_vs_shadow_final_effect_texture_names_itemp_1up4_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_6(sonic_vs_shadow_final_effect_texture_names_itemp_1up5_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_7(sonic_vs_shadow_final_effect_texture_names_itemp_1up6_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_8(sonic_vs_shadow_final_effect_texture_names_itemp_20ring_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_9(sonic_vs_shadow_final_effect_texture_names_itemp_5ring_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_10(sonic_vs_shadow_final_effect_texture_names_itemp_barrier_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_11(sonic_vs_shadow_final_model_itemp_bomb_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_12(sonic_vs_shadow_final_model_itemp_life_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_13(sonic_vs_shadow_final_model_itemp_magnet_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_14(sonic_vs_shadow_final_model_itemp_randomring_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_15(sonic_vs_shadow_final_model_itemp_speed_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_16(sonic_vs_shadow_final_model_itemp_super_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_17(sonic_vs_shadow_final_model_kyotu32_marukage_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_18(sonic_vs_shadow_final_model_kyotu64_marukage_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_19(sonic_vs_shadow_final_model_sikake_01_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_20(sonic_vs_shadow_final_model_sikake_02_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_21(sonic_vs_shadow_final_model_sikake_03_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_22(sonic_vs_shadow_final_model_sikake_04_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_23(sonic_vs_shadow_final_model_sikake_05_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_24(sonic_vs_shadow_final_model_sikake_06_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_25(sonic_vs_shadow_final_model_sikake_07_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_26(sonic_vs_shadow_final_model_sikake_08_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_27(sonic_vs_shadow_final_model_sikake_09_32_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_28(sonic_vs_shadow_final_model_sikake_10_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_29(sonic_vs_shadow_final_model_sikake_11_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_30(sonic_vs_shadow_final_model_sikake_12_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_31(sonic_vs_shadow_final_model_sikake_13_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_32(sonic_vs_shadow_final_model_sikake_14_32_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_33(sonic_vs_shadow_final_model_sikake_15_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_34(sonic_vs_shadow_final_model_sikake_16_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_35(sonic_vs_shadow_final_model_sikake_17_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_36(sonic_vs_shadow_final_model_sikake_18_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_37(sonic_vs_shadow_final_model_sikake_19_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_38(sonic_vs_shadow_final_model_sikake_20_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_39(sonic_vs_shadow_final_model_sikake_21_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_40(sonic_vs_shadow_final_model_sikake_22_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_41(sonic_vs_shadow_final_model_sikake_23_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_42(sonic_vs_shadow_final_model_sikake_24_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_43(sonic_vs_shadow_final_model_sikake_25_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_44(sonic_vs_shadow_final_model_sikake_26_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_45(sonic_vs_shadow_final_model_sikake_27_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_46(sonic_vs_shadow_final_model_sikake_28_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_47(sonic_vs_shadow_final_model_sikake_29_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_48(sonic_vs_shadow_final_model_sikake_30_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_49(sonic_vs_shadow_final_model_sikake_31_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_50(sonic_vs_shadow_final_model_sikake_32_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_51(sonic_vs_shadow_final_model_sikake_33_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_52(sonic_vs_shadow_final_model_sikake_34_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_53(sonic_vs_shadow_final_model_sikake_35_32_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_54(sonic_vs_shadow_final_model_sikake_36_32_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_55(sonic_vs_shadow_final_model_sikake_37_32_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_56(sonic_vs_shadow_final_model_sikake_38_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_57(sonic_vs_shadow_final_model_sikake_39_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_58(sonic_vs_shadow_final_model_sikake_40_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_59(sonic_vs_shadow_final_model_sikake_41_32_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_60(sonic_vs_shadow_final_model_sikake_42_32_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_61(sonic_vs_shadow_final_model_sikake_43_32_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_62(sonic_vs_shadow_final_model_sikake_44_32_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_63(sonic_vs_shadow_final_model_sikake_45_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_64(sonic_vs_shadow_final_model_sikake_46_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_65(sonic_vs_shadow_final_model_sikake_47_128_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_66(sonic_vs_shadow_final_model_sikake_48_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_67(sonic_vs_shadow_final_model_sikake_49_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_68(sonic_vs_shadow_final_model_sikake_50_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_69(sonic_vs_shadow_final_model_sikake_51_64_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_70(sonic_vs_shadow_final_model_sikake_52_32_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_71(sonic_vs_shadow_final_model_thhikari01_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_72(sonic_vs_shadow_final_model_thhikari02_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_73(sonic_vs_shadow_final_model_thhikari03_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_74(sonic_vs_shadow_final_model_thhikari04_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_75(sonic_vs_shadow_final_model_thhikari05_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_76(sonic_vs_shadow_final_model_thhikari06_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_77(sonic_vs_shadow_final_model_thhikari07_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_78(sonic_vs_shadow_final_model_thhikari08_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_79(sonic_vs_shadow_final_model_thtsubu01_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_80(sonic_vs_shadow_final_model_thtsubu02_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_81(sonic_vs_shadow_final_model_thtsubu03_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_82(sonic_vs_shadow_final_model_thtsubu04_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_83(sonic_vs_shadow_final_model_thtsubu05_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_84(sonic_vs_shadow_final_model_thtsubu06_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_85(sonic_vs_shadow_final_model_thtsubu07_name) },
    { sonic_vs_shadow_final_model_01_texture_names_fields_86(sonic_vs_shadow_final_model_thtsubu08_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_model_texture_list_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_model_texture_list_01.inc"
    sonic_vs_shadow_final_model_texture_list_01_fields_0(sonic_vs_shadow_final_model_01_texture_names)
};

char sonic_vs_shadow_final_model_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char sonic_vs_shadow_final_model_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char sonic_vs_shadow_final_model_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char sonic_vs_shadow_final_model_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char sonic_vs_shadow_final_model_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char sonic_vs_shadow_final_model_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char sonic_vs_shadow_final_model_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char sonic_vs_shadow_final_model_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char sonic_vs_shadow_final_model_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char sonic_vs_shadow_final_model_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char sonic_vs_shadow_final_model_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char sonic_vs_shadow_final_model_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char sonic_vs_shadow_final_model_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char sonic_vs_shadow_final_model_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char sonic_vs_shadow_final_model_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char sonic_vs_shadow_final_model_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char sonic_vs_shadow_final_model_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char sonic_vs_shadow_final_model_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char sonic_vs_shadow_final_model_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char sonic_vs_shadow_final_model_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char sonic_vs_shadow_final_model_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char sonic_vs_shadow_final_model_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char sonic_vs_shadow_final_model_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char sonic_vs_shadow_final_model_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char sonic_vs_shadow_final_model_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char sonic_vs_shadow_final_model_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char sonic_vs_shadow_final_model_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char sonic_vs_shadow_final_model_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char sonic_vs_shadow_final_model_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char sonic_vs_shadow_final_model_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char sonic_vs_shadow_final_model_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char sonic_vs_shadow_final_model_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char sonic_vs_shadow_final_model_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char sonic_vs_shadow_final_model_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char sonic_vs_shadow_final_model_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char sonic_vs_shadow_final_model_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char sonic_vs_shadow_final_model_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char sonic_vs_shadow_final_model_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char sonic_vs_shadow_final_model_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char sonic_vs_shadow_final_model_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char sonic_vs_shadow_final_model_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char sonic_vs_shadow_final_model_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char sonic_vs_shadow_final_model_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char sonic_vs_shadow_final_model_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char sonic_vs_shadow_final_model_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char sonic_vs_shadow_final_model_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char sonic_vs_shadow_final_model_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char sonic_vs_shadow_final_model_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char sonic_vs_shadow_final_model_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char sonic_vs_shadow_final_model_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char sonic_vs_shadow_final_model_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char sonic_vs_shadow_final_model_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char sonic_vs_shadow_final_model_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char sonic_vs_shadow_final_model_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char sonic_vs_shadow_final_model_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char sonic_vs_shadow_final_model_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char sonic_vs_shadow_final_model_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char sonic_vs_shadow_final_model_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char sonic_vs_shadow_final_model_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char sonic_vs_shadow_final_model_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char sonic_vs_shadow_final_model_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char sonic_vs_shadow_final_model_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char sonic_vs_shadow_final_model_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char sonic_vs_shadow_final_model_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char sonic_vs_shadow_final_model_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char sonic_vs_shadow_final_model_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char sonic_vs_shadow_final_model_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char sonic_vs_shadow_final_model_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char sonic_vs_shadow_final_model_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char sonic_vs_shadow_final_model_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char sonic_vs_shadow_final_model_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char sonic_vs_shadow_final_model_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char sonic_vs_shadow_final_model_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char sonic_vs_shadow_final_model_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char sonic_vs_shadow_final_model_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char sonic_vs_shadow_final_model_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char sonic_vs_shadow_final_model_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char sonic_vs_shadow_final_model_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char sonic_vs_shadow_final_model_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char sonic_vs_shadow_final_model_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char sonic_vs_shadow_final_model_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char sonic_vs_shadow_final_model_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char sonic_vs_shadow_final_model_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char sonic_vs_shadow_final_model_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char sonic_vs_shadow_final_model_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char sonic_vs_shadow_final_model_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char sonic_vs_shadow_final_model_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char sonic_vs_shadow_final_model_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char sonic_vs_shadow_final_model_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char sonic_vs_shadow_final_model_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char sonic_vs_shadow_final_model_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char sonic_vs_shadow_final_model_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char sonic_vs_shadow_final_model_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char sonic_vs_shadow_final_model_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char sonic_vs_shadow_final_model_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char sonic_vs_shadow_final_model_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char sonic_vs_shadow_final_model_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char sonic_vs_shadow_final_model_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char sonic_vs_shadow_final_model_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char sonic_vs_shadow_final_model_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char sonic_vs_shadow_final_model_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char sonic_vs_shadow_final_model_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char sonic_vs_shadow_final_model_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char sonic_vs_shadow_final_model_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char sonic_vs_shadow_final_model_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char sonic_vs_shadow_final_model_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char sonic_vs_shadow_final_model_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char sonic_vs_shadow_final_model_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char sonic_vs_shadow_final_model_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char sonic_vs_shadow_final_model_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char sonic_vs_shadow_final_model_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char sonic_vs_shadow_final_model_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char sonic_vs_shadow_final_model_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char sonic_vs_shadow_final_model_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char sonic_vs_shadow_final_model_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char sonic_vs_shadow_final_model_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char sonic_vs_shadow_final_model_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char sonic_vs_shadow_final_model_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char sonic_vs_shadow_final_model_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char sonic_vs_shadow_final_model_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char sonic_vs_shadow_final_model_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME sonic_vs_shadow_final_model_02_texture_names[121] = {
#include "assets/stg42D/sonic_vs_shadow_final_model_02_texture_names.inc"
    { sonic_vs_shadow_final_model_02_texture_names_fields_0(sonic_vs_shadow_final_model_barria_n01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_1(sonic_vs_shadow_final_model_barria_n02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_2(sonic_vs_shadow_final_model_barria_n03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_3(sonic_vs_shadow_final_model_barria_n04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_4(sonic_vs_shadow_final_model_barria_n05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_5(sonic_vs_shadow_final_model_barria_n06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_6(sonic_vs_shadow_final_model_barria_n07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_7(sonic_vs_shadow_final_model_barria_n08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_8(sonic_vs_shadow_final_model_barria_t01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_9(sonic_vs_shadow_final_model_barria_t02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_10(sonic_vs_shadow_final_model_barria_t03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_11(sonic_vs_shadow_final_model_barria_t04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_12(sonic_vs_shadow_final_model_barria_t05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_13(sonic_vs_shadow_final_model_barria_t06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_14(sonic_vs_shadow_final_model_barria_t07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_15(sonic_vs_shadow_final_model_barria_t08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_16(sonic_vs_shadow_final_model_barria_t09_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_17(sonic_vs_shadow_final_model_barria_t10_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_18(sonic_vs_shadow_final_model_barria_t11_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_19(sonic_vs_shadow_final_model_bomb01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_20(sonic_vs_shadow_final_model_bomb02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_21(sonic_vs_shadow_final_model_bomb03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_22(sonic_vs_shadow_final_model_bomb04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_23(sonic_vs_shadow_final_model_bomb05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_24(sonic_vs_shadow_final_model_bomb06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_25(sonic_vs_shadow_final_model_bomb07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_26(sonic_vs_shadow_final_model_bomb08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_27(sonic_vs_shadow_final_model_bomb09_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_28(sonic_vs_shadow_final_model_bomb10_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_29(sonic_vs_shadow_final_model_bomb11_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_30(sonic_vs_shadow_final_model_bomb12_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_31(sonic_vs_shadow_final_model_bomb13_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_32(sonic_vs_shadow_final_model_bomb14_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_33(sonic_vs_shadow_final_model_bomb15_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_34(sonic_vs_shadow_final_model_bomb16_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_35(sonic_vs_shadow_final_model_bubble_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_36(sonic_vs_shadow_final_model_dust01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_37(sonic_vs_shadow_final_model_dust02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_38(sonic_vs_shadow_final_model_dust03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_39(sonic_vs_shadow_final_model_dust04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_40(sonic_vs_shadow_final_model_dust05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_41(sonic_vs_shadow_final_model_dust06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_42(sonic_vs_shadow_final_model_dust07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_43(sonic_vs_shadow_final_model_dust08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_44(sonic_vs_shadow_final_model_exp01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_45(sonic_vs_shadow_final_model_exp02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_46(sonic_vs_shadow_final_model_exp03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_47(sonic_vs_shadow_final_model_exp04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_48(sonic_vs_shadow_final_model_exp05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_49(sonic_vs_shadow_final_model_exp06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_50(sonic_vs_shadow_final_model_exp07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_51(sonic_vs_shadow_final_model_exp08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_52(sonic_vs_shadow_final_model_flame01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_53(sonic_vs_shadow_final_model_flame02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_54(sonic_vs_shadow_final_model_flame03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_55(sonic_vs_shadow_final_model_flame04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_56(sonic_vs_shadow_final_model_flame05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_57(sonic_vs_shadow_final_model_flame06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_58(sonic_vs_shadow_final_model_flame07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_59(sonic_vs_shadow_final_model_flame08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_60(sonic_vs_shadow_final_model_flame09_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_61(sonic_vs_shadow_final_model_flame10_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_62(sonic_vs_shadow_final_model_kiran01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_63(sonic_vs_shadow_final_model_kiran02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_64(sonic_vs_shadow_final_model_kiran03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_65(sonic_vs_shadow_final_model_kiran04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_66(sonic_vs_shadow_final_model_lens01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_67(sonic_vs_shadow_final_model_lens02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_68(sonic_vs_shadow_final_model_lens03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_69(sonic_vs_shadow_final_model_lens04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_70(sonic_vs_shadow_final_model_lens05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_71(sonic_vs_shadow_final_model_lens06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_72(sonic_vs_shadow_final_model_lens07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_73(sonic_vs_shadow_final_model_muteki01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_74(sonic_vs_shadow_final_model_muteki02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_75(sonic_vs_shadow_final_model_muteki03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_76(sonic_vs_shadow_final_model_muteki04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_77(sonic_vs_shadow_final_model_muteki05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_78(sonic_vs_shadow_final_model_muteki06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_79(sonic_vs_shadow_final_model_muteki07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_80(sonic_vs_shadow_final_model_muteki08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_81(sonic_vs_shadow_final_model_mutekiball_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_82(sonic_vs_shadow_final_model_p_exp_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_83(sonic_vs_shadow_final_model_pan_jetb01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_84(sonic_vs_shadow_final_model_pan_jetb02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_85(sonic_vs_shadow_final_model_pan_jetb03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_86(sonic_vs_shadow_final_model_panlight_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_87(sonic_vs_shadow_final_model_ring01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_88(sonic_vs_shadow_final_model_ring02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_89(sonic_vs_shadow_final_model_ring03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_90(sonic_vs_shadow_final_model_ring04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_91(sonic_vs_shadow_final_model_ring05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_92(sonic_vs_shadow_final_model_ring06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_93(sonic_vs_shadow_final_model_ring07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_94(sonic_vs_shadow_final_model_ring08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_95(sonic_vs_shadow_final_model_roketthrust01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_96(sonic_vs_shadow_final_model_roketthrust02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_97(sonic_vs_shadow_final_model_roketthrust03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_98(sonic_vs_shadow_final_model_roketthrust04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_99(sonic_vs_shadow_final_model_roketthrust05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_100(sonic_vs_shadow_final_model_roketthrust06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_101(sonic_vs_shadow_final_model_roketthrust07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_102(sonic_vs_shadow_final_model_roketthrust08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_103(sonic_vs_shadow_final_model_snowp01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_104(sonic_vs_shadow_final_model_snowp02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_105(sonic_vs_shadow_final_model_snowp03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_106(sonic_vs_shadow_final_model_snowp04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_107(sonic_vs_shadow_final_model_snowp05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_108(sonic_vs_shadow_final_model_snowp06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_109(sonic_vs_shadow_final_model_snowp07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_110(sonic_vs_shadow_final_model_snowp08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_111(sonic_vs_shadow_final_model_splash_a01_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_112(sonic_vs_shadow_final_model_splash_a02_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_113(sonic_vs_shadow_final_model_splash_a03_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_114(sonic_vs_shadow_final_model_splash_a04_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_115(sonic_vs_shadow_final_model_splash_a05_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_116(sonic_vs_shadow_final_model_splash_a06_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_117(sonic_vs_shadow_final_model_splash_a07_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_118(sonic_vs_shadow_final_model_splash_a08_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_119(sonic_vs_shadow_final_model_tsuchi_yama_name) },
    { sonic_vs_shadow_final_model_02_texture_names_fields_120(sonic_vs_shadow_final_model_watercolumn01_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_model_texture_list_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_model_texture_list_02.inc"
    sonic_vs_shadow_final_model_texture_list_02_fields_0(sonic_vs_shadow_final_model_02_texture_names)
};

char sonic_vs_shadow_final_model_miu128_fr001_name[13] __attribute__((aligned(4))) = "miu128_fr001";

char sonic_vs_shadow_final_model_miu128_fr002_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char sonic_vs_shadow_final_model_miu128_meh001_name[14] __attribute__((aligned(4))) = "miu128_meh001";

char sonic_vs_shadow_final_model_miu256_fr001_name[13] __attribute__((aligned(4))) = "miu256_fr001";

char sonic_vs_shadow_final_model_miu64_meh001_name[13] __attribute__((aligned(4))) = "miu64_meh001";

char sonic_vs_shadow_final_model_space128_5_name[11] __attribute__((aligned(4))) = "space128_5";

char sonic_vs_shadow_final_model_space128_9_name[11] __attribute__((aligned(4))) = "space128_9";

char sonic_vs_shadow_final_model_space32_2_name[10] __attribute__((aligned(4))) = "space32_2";

char sonic_vs_shadow_final_model_space32_5_name[10] __attribute__((aligned(4))) = "space32_5";

char sonic_vs_shadow_final_model_space32_6_name[10] __attribute__((aligned(4))) = "space32_6";

char sonic_vs_shadow_final_model_space512_2_name[11] __attribute__((aligned(4))) = "space512_2";

char sonic_vs_shadow_final_model_vs256_1_name[8] __attribute__((aligned(4))) = "vs256_1";

NJS_TEXNAME sonic_vs_shadow_final_model_03_texture_names[12] = {
#include "assets/stg42D/sonic_vs_shadow_final_model_03_texture_names.inc"
    { sonic_vs_shadow_final_model_03_texture_names_fields_0(sonic_vs_shadow_final_model_miu128_fr001_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_1(sonic_vs_shadow_final_model_miu128_fr002_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_2(sonic_vs_shadow_final_model_miu128_meh001_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_3(sonic_vs_shadow_final_model_miu256_fr001_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_4(sonic_vs_shadow_final_model_miu64_meh001_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_5(sonic_vs_shadow_final_model_space128_5_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_6(sonic_vs_shadow_final_model_space128_9_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_7(sonic_vs_shadow_final_model_space32_2_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_8(sonic_vs_shadow_final_model_space32_5_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_9(sonic_vs_shadow_final_model_space32_6_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_10(sonic_vs_shadow_final_model_space512_2_name) },
    { sonic_vs_shadow_final_model_03_texture_names_fields_11(sonic_vs_shadow_final_model_vs256_1_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_model_texture_list_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_model_texture_list_03.inc"
    sonic_vs_shadow_final_model_texture_list_03_fields_0(sonic_vs_shadow_final_model_03_texture_names)
};

#include "assets/stg42D/stage_setup.inc"

#include <MAIN/camera_position_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/scene_draw_api.h>
#include <common/trail_buffer_api.h>
#include <OBJECT/fog_data_gc.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER sonic_vs_shadow_final_sdk_scene_subprg_header;
extern TEX_PVMTABLE sonic_vs_shadow_final_sdk_scene_texture_archives[];
extern NJS_TEXLIST **sonic_vs_shadow_final_sdk_scene_texture_list_table_02[];
extern OBJ_EDITTABLE *stage_setup_word_state_02;
extern OBJ_ITEMTABLE SonicVsShadowFinalStageSetupPlacementCatalog;
extern PL_KILLCOLLI sonic_vs_shadow_final_sdk_scene_pl_killcolli_values[];
extern GC_FOG_DATA stage_setup_block_state;
extern task *playerMissedTaskParent;
extern char sonic_vs_shadow_final_sdk_set0042_s_bin_name[];
extern char sonic_vs_shadow_final_sdk_set0042_u_bin_name[];
extern char sonic_vs_shadow_final_sdk_bgexec_name[];
extern char sonic_vs_shadow_final_sdk_stg42_light_bin_name[];
extern char sonic_vs_shadow_final_sdk_stg42_fog_bin_name[];
extern char sonic_vs_shadow_final_sdk_mh0042_name[];
extern char sonic_vs_shadow_final_sdk_se_vs_shadow_mlt_name[];
extern char sonic_vs_shadow_final_sdk_boss_05_adx_name[];

s32 GetStagePlayerCharacter(s32);
void CreateShadowPlayer(s32);
void CreateSonicPlayer(s32);
void RestorePlayerCheckpoint(s32);
void DisablePlayerPadRead(s32);
void CreateRivalArenaController(void);
void BgExec(task *);
void BgExec_Display(task *);
s32 LoadStageLightFile(const char *);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
s32 LoadStageDialogBanks(const char *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void njClipZ(f32, f32);
void FreeStageDialogBanks(void);
void CreatePlayerMissedTask(s32);

extern const SE_ENTRY SonicVsShadowFinalTriggeredParticleBurstSeEntry;
void WrapRivalArenaPlacements(void);

#include <OBJECT/ring_textures.h>

#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST sonic_vs_shadow_final_particle_descriptors_texture_list_01;
extern NJS_TEXLIST sonic_vs_shadow_final_snow_particle_settings_texture_list;
extern NJS_TEXLIST sonic_vs_shadow_final_sine_and_thrust_particle_settings_texture_list_01;
extern NJS_TEXLIST sonic_vs_shadow_final_model_texture_list_03;
extern NJS_TEXLIST sonic_vs_shadow_final_model_texture_list_02;
extern NJS_TEXLIST sonic_vs_shadow_final_model_texture_list_01;
extern NJS_TEXLIST BossGaugeGCTextureList;
extern NJS_TEXLIST *stg42_sonic_vs_shadow_final_stage_setup_texture_list_pointers_02_pointer_table[];
extern NJS_TEXLIST *sonic_vs_shadow_final_item_monitor_texture_list_table[];
extern NJS_TEXLIST *sonic_vs_shadow_final_spring_platform_controls_texture_list_table[];
extern NJS_TEXLIST *sonic_vs_shadow_final_fragment_collapse_bindings_texture_list_table[];
extern NJS_TEXLIST *sonic_vs_shadow_final_wood_fragment_bindings_texture_list_table[];
extern NJS_TEXLIST *sonic_vs_shadow_final_vertex_models_texture_list_table[];
extern NJS_TEXLIST *sonic_vs_shadow_final_chunk_display_collision_texture_list_table[];
extern NJS_TEXLIST *sonic_vs_shadow_final_sikake_12_13_16_models_texture_list_table[];
extern NJS_TEXLIST *sonic_vs_shadow_final_hint_box_textures_texture_list_table[];
extern NJS_TEXLIST *SonicVsShadowFinalParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *sonic_vs_shadow_final_omochao_models_texture_list_table[];
extern NJS_TEXLIST *sonic_vs_shadow_final_ride_platform_textures_texture_list_table[];
extern NJS_TEXLIST *sonic_vs_shadow_final_triggered_particle_settings_texture_list_table[];

NJS_TEXLIST *SonicVsShadowFinalStageSetupTextureListPointers_01[] = {
#include "assets/stg42D/SonicVsShadowFinalStageSetupTextureListPointers_01.inc"
    SonicVsShadowFinalStageSetupTextureListPointers_01_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &hudEffectTextureList, &al_fast_animated_particle_textures, &sonic_vs_shadow_final_particle_descriptors_texture_list_01, &sonic_vs_shadow_final_snow_particle_settings_texture_list, &sonic_vs_shadow_final_sine_and_thrust_particle_settings_texture_list_01, &al_fast_animated_particle_textures),
};
NJS_TEXLIST **SonicVsShadowFinalStageSetupTextureListPointers_02[] = {
    SonicVsShadowFinalStageSetupTextureListPointers_01,
    stg42_sonic_vs_shadow_final_stage_setup_texture_list_pointers_02_pointer_table,
    sonic_vs_shadow_final_item_monitor_texture_list_table,
    sonic_vs_shadow_final_spring_platform_controls_texture_list_table,
    sonic_vs_shadow_final_fragment_collapse_bindings_texture_list_table,
    sonic_vs_shadow_final_wood_fragment_bindings_texture_list_table,
    sonic_vs_shadow_final_vertex_models_texture_list_table,
    sonic_vs_shadow_final_chunk_display_collision_texture_list_table,
    sonic_vs_shadow_final_sikake_12_13_16_models_texture_list_table,
    sonic_vs_shadow_final_hint_box_textures_texture_list_table,
    SonicVsShadowFinalParticleEmitterTextureListPointers,
    sonic_vs_shadow_final_omochao_models_texture_list_table,
    sonic_vs_shadow_final_ride_platform_textures_texture_list_table,
    sonic_vs_shadow_final_triggered_particle_settings_texture_list_table,
    NULL,
};

char stg42_objtex_stg42_name[] __attribute__((aligned(4))) = "objtex_stg42";
char stg42_efftex_common_name[] __attribute__((aligned(4))) = "efftex_common";
char stg42_objtex_common_name[] __attribute__((aligned(4))) = "objtex_common";
char stg42_boss_pwguage_tex_name[] __attribute__((aligned(4))) = "boss_pwguage_tex";
TEX_PVMTABLE SonicVsShadowFinalStageSetupTextureArchives[] = {
    {stg42_objtex_stg42_name, &sonic_vs_shadow_final_model_texture_list_03},
    {stg42_efftex_common_name, &sonic_vs_shadow_final_model_texture_list_02},
    {stg42_objtex_common_name, &sonic_vs_shadow_final_model_texture_list_01},
    {stg42_boss_pwguage_tex_name, &BossGaugeGCTextureList},
    {NULL, NULL},
};

char stg42_light_sw_name[] __attribute__((aligned(4))) = "LIGHT SW";
char stg42_modmod_name[] __attribute__((aligned(4))) = "MODMOD";
char stg42_ring_name[] __attribute__((aligned(4))) = "RING";
char stg42_ringline_name[] __attribute__((aligned(4))) = "RINGLINE";
char stg42_ringcirc_name[] __attribute__((aligned(4))) = "RINGCIRC";
char stg42_itembox_name[] __attribute__((aligned(4))) = "ITEMBOX";
char stg42_itemboxair_name[] __attribute__((aligned(4))) = "ITEMBOXAIR";
char stg42_ori_name[] __attribute__((aligned(4))) = "ORI";
char stg42_contwood_name[] __attribute__((aligned(4))) = "CONTWOOD";
char stg42_contiron_name[] __attribute__((aligned(4))) = "CONTIRON";
char stg42_skull_name[] __attribute__((aligned(4))) = "SKULL";
char stg42_udreel_name[] __attribute__((aligned(4))) = "UDREEL";
char stg42_stoplsd_name[] __attribute__((aligned(4))) = "STOPLSD";
char stg42_pskull_name[] __attribute__((aligned(4))) = "PSKULL";
char stg42_schbox_name[] __attribute__((aligned(4))) = "SCHBOX";
char stg42_hintbox_name[] __attribute__((aligned(4))) = "HINTBOX";
char stg42_effobj0_name[] __attribute__((aligned(4))) = "EFFOBJ0";
char stg42_sphere_name[] __attribute__((aligned(4))) = "SPHERE";
char stg42_ccyl_name[] __attribute__((aligned(4))) = "CCYL";
char stg42_ccube_name[] __attribute__((aligned(4))) = "CCUBE";
char stg42_cwall_name[] __attribute__((aligned(4))) = "CWALL";
char stg42_ccircle_name[] __attribute__((aligned(4))) = "CCIRCLE";
char stg42_msger_name[] __attribute__((aligned(4))) = "MSGER";
char stg42_big_the_cat_name[] __attribute__((aligned(4))) = "BIG THE CAT";
char stg42_dodai_name[] __attribute__((aligned(4))) = "DODAI";
char stg42_dodaigen_name[] __attribute__((aligned(4))) = "DODAIGEN";
char stg42_fireball_name[] __attribute__((aligned(4))) = "FIREBALL";

void ObjectLightSwitch(task *);
void ObjectModmod(task *);
void Ring(task *);
void RingPlacementWaveInit(task *);
void RingPlacementCircleInit(task *);
void ObjectItemBox(task *);
void ItemMonitorUpdate(task *);
void ObjectOri(task *);
void ContainerWood(task *);
void ContainerIron(task *);
void ObjectSkull(task *);
void ObjectUDReel(task *);
void StageVolumeCreate(task *);
void ObjectPSkull(task *);
void HintMonitorInitialize(task *);
void HintBoxInitialize(task *);
void ObjectEffect0(task *);
void ObjectCollisionSphere(task *);
void ObjectCollisionCylinder(task *);
void ObjectCollisionRectangle(task *);
void ObjectCollisionWall(task *);
void ObjectCollisionWallCircle(task *);
void ObjectMessenger(task *);
void ObjectBigTheCat(task *);
void ObjectSS2Dodai(task *);
void ObjectDodaigen(task *);
void ObjectFireball(task *);

OBJ_ITEMENTRY SonicVsShadowFinalStageSetupPlacementEntries[27] = {
    {2, 2, 0, 0.0f, ObjectLightSwitch, stg42_light_sw_name},
    {2, 2, 0, 0.0f, ObjectModmod, stg42_modmod_name},
    {2, 2, 1, 640000.0f, Ring, stg42_ring_name},
    {2, 2, 1, 640000.0f, RingPlacementWaveInit, stg42_ringline_name},
    {2, 2, 1, 640000.0f, RingPlacementCircleInit, stg42_ringcirc_name},
    {2, 2, 0, 0.0f, ObjectItemBox, stg42_itembox_name},
    {2, 2, 0, 0.0f, ItemMonitorUpdate, stg42_itemboxair_name},
    {2, 2, 0, 0.0f, ObjectOri, stg42_ori_name},
    {2, 2, 0, 0.0f, ContainerWood, stg42_contwood_name},
    {2, 2, 0, 0.0f, ContainerIron, stg42_contiron_name},
    {2, 2, 0, 0.0f, ObjectSkull, stg42_skull_name},
    {2, 2, 0, 0.0f, ObjectUDReel, stg42_udreel_name},
    {2, 2, 0, 0.0f, StageVolumeCreate, stg42_stoplsd_name},
    {3, 2, 0, 0.0f, ObjectPSkull, stg42_pskull_name},
    {2, 2, 0, 0.0f, HintMonitorInitialize, stg42_schbox_name},
    {2, 2, 0, 0.0f, HintBoxInitialize, stg42_hintbox_name},
    {2, 2, 0, 0.0f, ObjectEffect0, stg42_effobj0_name},
    {2, 2, 0, 0.0f, ObjectCollisionSphere, stg42_sphere_name},
    {2, 2, 0, 0.0f, ObjectCollisionCylinder, stg42_ccyl_name},
    {2, 2, 0, 0.0f, ObjectCollisionRectangle, stg42_ccube_name},
    {2, 2, 0, 0.0f, ObjectCollisionWall, stg42_cwall_name},
    {2, 2, 0, 0.0f, ObjectCollisionWallCircle, stg42_ccircle_name},
    {3, 2, 0, 0.0f, ObjectMessenger, stg42_msger_name},
    {2, 2, 5, 640000.0f, ObjectBigTheCat, stg42_big_the_cat_name},
    {6, 2, 3, 1000000.0f, ObjectSS2Dodai, stg42_dodai_name},
    {2, 2, 2, 0.0f, ObjectDodaigen, stg42_dodaigen_name},
    {2, 2, 1, 1000000.0f, ObjectFireball, stg42_fireball_name},
};

OBJ_ITEMTABLE SonicVsShadowFinalStageSetupPlacementCatalog = {
#include "assets/stg42D/SonicVsShadowFinalStageSetupPlacementCatalog.inc"
    SonicVsShadowFinalStageSetupPlacementCatalog_fields_0(SonicVsShadowFinalStageSetupPlacementEntries)
};

void _prolog(void)
{
    SetActiveSubprogram(&sonic_vs_shadow_final_sdk_scene_subprg_header);
}

void _epilog(void)
{
}

/** Spawns the opposing runner in the second player slot and gives control to the rival AI. */
void SonicVsShadow2Init(void)
{
    task *background;
    if (GetStagePlayerCharacter(0) == 0)
        CreateShadowPlayer(1);
    else if (GetStagePlayerCharacter(0) == 1)
        CreateSonicPlayer(1);
    if (playertp[1]) {
        RestorePlayerCheckpoint(1);
        playertwp[1]->id = 3;
        DisablePlayerPadRead(1);
        CreateRivalArenaController();
    }
    LoadTextureResourceGroups(SonicVsShadowFinalStageSetupTextureArchives, SonicVsShadowFinalStageSetupTextureListPointers_02);
    CheckTextureResourceGroupsLoaded(SonicVsShadowFinalStageSetupTextureArchives, SonicVsShadowFinalStageSetupTextureListPointers_02);
    LoadTextureResourceGroups(sonic_vs_shadow_final_sdk_scene_texture_archives, sonic_vs_shadow_final_sdk_scene_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(sonic_vs_shadow_final_sdk_scene_texture_archives, sonic_vs_shadow_final_sdk_scene_texture_list_table_02);
    stage_setup_word_state_02 = set_read(sonic_vs_shadow_final_sdk_set0042_s_bin_name, sonic_vs_shadow_final_sdk_set0042_u_bin_name, 512);
    set_start(&SonicVsShadowFinalStageSetupPlacementCatalog, stage_setup_word_state_02);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    background = CreateElementalTask(2, 1, BgExec, sonic_vs_shadow_final_sdk_bgexec_name);
    if (background)
        background->disp = BgExec_Display;
    LoadStageLightFile(sonic_vs_shadow_final_sdk_stg42_light_bin_name);
    CreateFogManager(sonic_vs_shadow_final_sdk_stg42_fog_bin_name, &stage_setup_block_state);
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(sonic_vs_shadow_final_sdk_mh0042_name);
    gjSetBackColor(0xFF001020, 0xFF001020, 0xFF001020);
    CreatePlayerFallDeathTask(sonic_vs_shadow_final_sdk_scene_pl_killcolli_values);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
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
    SoundLoadMenuBank(sonic_vs_shadow_final_sdk_se_vs_shadow_mlt_name, &SonicVsShadowFinalTriggeredParticleBurstSeEntry);
    BGM_SetVolume(0);
    StgPlayMusic(sonic_vs_shadow_final_sdk_boss_05_adx_name);
    njClipZ(-3.0f, -20000.0f);
}
// Shut down placed objects, particles and land management, and release the stage textures.
void SonicVsShadow2Exit(void)
{
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(SonicVsShadowFinalStageSetupTextureArchives, SonicVsShadowFinalStageSetupTextureListPointers_02);
    ReleaseTextureResourceGroups(sonic_vs_shadow_final_sdk_scene_texture_archives, sonic_vs_shadow_final_sdk_scene_texture_list_table_02);
    set_end();
    if (stage_setup_word_state_02) {
        FreeResourceBuffer(stage_setup_word_state_02);
        stage_setup_word_state_02 = NULL;
    }
    DestroyLandManagerTask();
    njClipZ(-3.0f, -3000.0f);
}

/** Handles falls and recycles placements as the runners advance along the arena. */
void SonicVsShadow2Exec(task *tp)
{
    if (playerMissedTaskParent && !playerMissedTaskParent->ctp &&
       playertwp[0] && !(playerpwp[0]->item & 0x4000) &&
        playertwp[1] && !(playerpwp[1]->item & 0x4000) &&
       playertwp[0]->pos.y < -100.0f)
        CreatePlayerMissedTask(0);
    WrapRivalArenaPlacements();
}

void BgExec(task *tp)
{
}

/* Draw camera-relative repeated scenery and two pivoted, time-rotating models,
   restoring the stage fog state afterward. */
extern float sonic_vs_shadow_final_repeating_backdrop_tile_spacing_x;
extern float sonic_vs_shadow_final_repeating_backdrop_horizontal_scale;
extern float stage_setup_float_state_02;
extern float sonic_vs_shadow_final_earth_backdrop_y_offset;
extern float sonic_vs_shadow_final_earth_backdrop_horizontal_scale;
extern float stage_setup_float_state_01;
extern float sonic_vs_shadow_final_space_backdrop_horizontal_scale;
extern float sonic_vs_shadow_final_rotating_backdrop_uniform_scale;
extern int sonic_vs_shadow_final_background_object_02_pitch_per_frame;
extern int sonic_vs_shadow_final_background_object_02_yaw_per_frame;
extern int sonic_vs_shadow_final_background_object_01_pitch_per_frame;
extern int sonic_vs_shadow_final_background_object_01_yaw_per_frame;
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_02;
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_03;
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_04;
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_05;
extern NJS_TEXLIST sonic_vs_shadow_final_sdk_scene_texture_list_06;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_03;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_04;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_05;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_02;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sdk_scene_object_01;
extern float floorf(float);
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar SonicVsShadowFinalStageSetupAlignedScalar;
void BgExec_Display(task *tp)
{
    unsigned char unusedAfter[4];
    NJS_POINT3 position;
    int count;
    NJS_CNK_OBJECT *object;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) || (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) return;
    njPushMatrixEx();
    njSetTexture(&sonic_vs_shadow_final_sdk_scene_texture_list_05);
    position.x = sonic_vs_shadow_final_repeating_backdrop_tile_spacing_x * floorf(pCameraLocations[CurrentCameraNumber]->pos.x / sonic_vs_shadow_final_repeating_backdrop_tile_spacing_x) - 3.0f * sonic_vs_shadow_final_repeating_backdrop_tile_spacing_x;
    position.y = stage_setup_float_state_02;
    position.z = 0.0f;
    for (count = 6; count > 0; --count) {
        njTranslateEx(&position);
        njScale(0, sonic_vs_shadow_final_repeating_backdrop_horizontal_scale, SonicVsShadowFinalStageSetupAlignedScalar.value, sonic_vs_shadow_final_repeating_backdrop_horizontal_scale);
        njCnkDrawDirectObject(&sonic_vs_shadow_final_sdk_scene_object_04);
        njPopMatrixEx();
        njPushMatrixEx();
        position.x += sonic_vs_shadow_final_repeating_backdrop_tile_spacing_x;
    }
    njDisableFog();
    gjSetFog();
    njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
    njPushMatrixEx();
    njSetTexture(&sonic_vs_shadow_final_sdk_scene_texture_list_04);
    njTranslate(0, 0.0f, sonic_vs_shadow_final_earth_backdrop_y_offset, 0.0f);
    njScale(0, sonic_vs_shadow_final_earth_backdrop_horizontal_scale, SonicVsShadowFinalStageSetupAlignedScalar.value, sonic_vs_shadow_final_earth_backdrop_horizontal_scale);
    njCnkDrawDirectObject(&sonic_vs_shadow_final_sdk_scene_object_03);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&sonic_vs_shadow_final_sdk_scene_texture_list_06);
    njTranslate(0, 0.0f, stage_setup_float_state_01, 0.0f);
    njScale(0, sonic_vs_shadow_final_space_backdrop_horizontal_scale, SonicVsShadowFinalStageSetupAlignedScalar.value, sonic_vs_shadow_final_space_backdrop_horizontal_scale);
    njCnkDrawDirectObject(&sonic_vs_shadow_final_sdk_scene_object_05);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&sonic_vs_shadow_final_sdk_scene_texture_list_03);
    object = &sonic_vs_shadow_final_sdk_scene_object_02;
    njTranslateEx(&object->pos);
    njTranslate(0, object->model->center.x, object->model->center.y, object->model->center.z);
    njRotateX(0, sonic_vs_shadow_final_background_object_02_pitch_per_frame * (s32)sa2GameState.stageFrameCount + 0x3000);
    njRotateY(0, sonic_vs_shadow_final_background_object_02_yaw_per_frame * (s32)sa2GameState.stageFrameCount);
    njScale(0, sonic_vs_shadow_final_rotating_backdrop_uniform_scale, sonic_vs_shadow_final_rotating_backdrop_uniform_scale, sonic_vs_shadow_final_rotating_backdrop_uniform_scale);
    njTranslate(0, -object->model->center.x, -object->model->center.y, -object->model->center.z);
    njCnkDrawDirectModel(object->model);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&sonic_vs_shadow_final_sdk_scene_texture_list_02);
    object = &sonic_vs_shadow_final_sdk_scene_object_01;
    njTranslateEx(&object->pos);
    njTranslate(0, object->model->center.x, object->model->center.y, object->model->center.z);
    njRotateX(0, sonic_vs_shadow_final_background_object_01_pitch_per_frame * (s32)sa2GameState.stageFrameCount + 0x3000);
    njRotateY(0, sonic_vs_shadow_final_background_object_01_yaw_per_frame * (s32)sa2GameState.stageFrameCount);
    njScale(0, sonic_vs_shadow_final_rotating_backdrop_uniform_scale, sonic_vs_shadow_final_rotating_backdrop_uniform_scale, sonic_vs_shadow_final_rotating_backdrop_uniform_scale);
    njTranslate(0, -object->model->center.x, -object->model->center.y, -object->model->center.z);
    njCnkDrawDirectModel(object->model);
    njPopMatrix(2);
    njEnableFog();
    gjSetFog();
}

/* The original one-valued scalar occupies eight aligned bytes; the upper
   four bytes are unreferenced zero storage, with original type unknown. */
const AlignedScalar SonicVsShadowFinalStageSetupAlignedScalar = {
ASSET_SonicVsShadowFinalStageSetupAlignedScalar
};

#include <OBJECT/fog_data_gc.h>
#include <include/MAIN/set_manager.h>

GC_FOG_DATA stage_setup_block_state;
f32 stage_setup_float_state_02;
f32 stage_setup_float_state_01;
OBJ_EDITTABLE *stage_setup_word_state_02;
