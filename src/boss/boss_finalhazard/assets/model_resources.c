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
extern char boss_last2_model_itemp_1up6_texture_name[11];
extern char boss_last2_model_itemp_20ring_texture_name[13];
extern char boss_last2_model_itemp_5ring_texture_name[12];
extern char boss_last2_model_itemp_barrier_texture_name[14];
extern char boss_last2_model_itemp_bomb_texture_name[11];
extern char boss_last2_model_itemp_life_texture_name[11];
extern char boss_last2_model_itemp_magnet_texture_name[13];
extern char boss_last2_model_itemp_randomring_texture_name[17];
extern char boss_last2_model_itemp_speed_texture_name[12];
extern char boss_last2_model_itemp_super_texture_name[12];
extern char boss_last2_model_kyotu32_marukage_texture_name[17];
extern char boss_last2_model_kyotu64_marukage_texture_name[17];
extern char boss_last2_model_sikake_01_128_texture_name[14];
extern char boss_last2_model_sikake_02_128_texture_name[14];
extern char boss_last2_model_sikake_03_64_texture_name[13];
extern char boss_last2_model_sikake_04_64_texture_name[13];
extern char boss_last2_model_sikake_05_64_texture_name[13];
extern char boss_last2_model_sikake_06_64_texture_name[13];
extern char boss_last2_model_sikake_07_64_texture_name[13];
extern char boss_last2_model_sikake_08_64_texture_name[13];
extern char boss_last2_model_sikake_09_32_texture_name[13];
extern char boss_last2_model_sikake_10_128_texture_name[14];
extern char boss_last2_model_sikake_11_64_texture_name[13];
extern char boss_last2_model_sikake_12_64_texture_name[13];
extern char boss_last2_model_sikake_13_64_texture_name[13];
extern char boss_last2_model_sikake_14_32_texture_name[13];
extern char boss_last2_model_sikake_15_64_texture_name[13];
extern char boss_last2_model_sikake_16_64_texture_name[13];
extern char boss_last2_model_sikake_17_64_texture_name[13];
extern char boss_last2_model_sikake_18_128_texture_name[14];
extern char boss_last2_model_sikake_19_128_texture_name[14];
extern char boss_last2_model_sikake_20_128_texture_name[14];
extern char boss_last2_model_sikake_21_128_texture_name[14];
extern char boss_last2_model_sikake_22_64_texture_name[13];
extern char boss_last2_model_sikake_23_64_texture_name[13];
extern char boss_last2_model_sikake_24_64_texture_name[13];
extern char boss_last2_model_sikake_25_64_texture_name[13];
extern char boss_last2_model_sikake_26_64_texture_name[13];
extern char boss_last2_model_sikake_27_64_texture_name[13];
extern char boss_last2_model_sikake_28_64_texture_name[13];
extern char boss_last2_model_sikake_29_64_texture_name[13];
extern char boss_last2_model_sikake_30_64_texture_name[13];
extern char boss_last2_model_sikake_31_128_texture_name[14];
extern char boss_last2_model_sikake_32_64_texture_name[13];
extern char boss_last2_model_sikake_33_128_texture_name[14];
extern char boss_last2_model_sikake_34_64_texture_name[13];
extern char boss_last2_model_sikake_35_32_texture_name[13];
extern char boss_last2_model_sikake_36_32_texture_name[13];
extern char boss_last2_model_sikake_37_32_texture_name[13];
extern char boss_last2_model_sikake_38_128_texture_name[14];
extern char boss_last2_model_sikake_39_128_texture_name[14];
extern char boss_last2_model_sikake_40_64_texture_name[13];
extern char boss_last2_model_sikake_41_32_texture_name[13];
extern char boss_last2_model_sikake_42_32_texture_name[13];
extern char boss_last2_model_sikake_43_32_texture_name[13];
extern char boss_last2_model_sikake_44_32_texture_name[13];
extern char boss_last2_model_sikake_45_64_texture_name[13];
extern char boss_last2_model_sikake_46_128_texture_name[14];
extern char boss_last2_model_sikake_47_128_texture_name[14];
extern char boss_last2_model_sikake_48_64_texture_name[13];
extern char boss_last2_model_sikake_49_64_texture_name[13];
extern char boss_last2_model_sikake_50_64_texture_name[13];
extern char boss_last2_model_sikake_51_64_texture_name[13];
extern char boss_last2_model_sikake_52_32_texture_name[13];
extern char boss_last2_model_thhikari01_texture_name[11];
extern char boss_last2_model_thhikari02_texture_name[11];
extern char boss_last2_model_thhikari03_texture_name[11];
extern char boss_last2_model_thhikari04_texture_name[11];
extern char boss_last2_model_thhikari05_texture_name[11];
extern char boss_last2_model_thhikari06_texture_name[11];
extern char boss_last2_model_thhikari07_texture_name[11];
extern char boss_last2_model_thhikari08_texture_name[11];
extern char boss_last2_model_thtsubu01_texture_name[10];
extern char boss_last2_model_thtsubu02_texture_name[10];
extern char boss_last2_model_thtsubu03_texture_name[10];
extern char boss_last2_model_thtsubu04_texture_name[10];
extern char boss_last2_model_thtsubu05_texture_name[10];
extern char boss_last2_model_thtsubu06_texture_name[10];
extern char boss_last2_model_thtsubu07_texture_name[10];
extern char boss_last2_model_thtsubu08_texture_name[10];
extern NJS_TEXNAME boss_last2_model_texture_descriptors_01[87];
extern NJS_TEXLIST boss_last2_model_texture_list_01;
extern char boss_last2_model_barria_n01_texture_name[11];
extern char boss_last2_model_barria_n02_texture_name[11];
extern char boss_last2_model_barria_n03_texture_name[11];
extern char boss_last2_model_barria_n04_texture_name[11];
extern char boss_last2_model_barria_n05_texture_name[11];
extern char boss_last2_model_barria_n06_texture_name[11];
extern char boss_last2_model_barria_n07_texture_name[11];
extern char boss_last2_model_barria_n08_texture_name[11];
extern char boss_last2_model_barria_t01_texture_name[11];
extern char boss_last2_model_barria_t02_texture_name[11];
extern char boss_last2_model_barria_t03_texture_name[11];
extern char boss_last2_model_barria_t04_texture_name[11];
extern char boss_last2_model_barria_t05_texture_name[11];
extern char boss_last2_model_barria_t06_texture_name[11];
extern char boss_last2_model_barria_t07_texture_name[11];
extern char boss_last2_model_barria_t08_texture_name[11];
extern char boss_last2_model_barria_t09_texture_name[11];
extern char boss_last2_model_barria_t10_texture_name[11];
extern char boss_last2_model_barria_t11_texture_name[11];
extern char boss_last2_model_bomb01_texture_name[7];
extern char boss_last2_model_bomb02_texture_name[7];
extern char boss_last2_model_bomb03_texture_name[7];
extern char boss_last2_model_bomb04_texture_name[7];
extern char boss_last2_model_bomb05_texture_name[7];
extern char boss_last2_model_bomb06_texture_name[7];
extern char boss_last2_model_bomb07_texture_name[7];
extern char boss_last2_model_bomb08_texture_name[7];
extern char boss_last2_model_bomb09_texture_name[7];
extern char boss_last2_model_bomb10_texture_name[7];
extern char boss_last2_model_bomb11_texture_name[7];
extern char boss_last2_model_bomb12_texture_name[7];
extern char boss_last2_model_bomb13_texture_name[7];
extern char boss_last2_model_bomb14_texture_name[7];
extern char boss_last2_model_bomb15_texture_name[7];
extern char boss_last2_model_bomb16_texture_name[7];
extern char boss_last2_model_bubble_texture_name[7];
extern char boss_last2_model_dust01_texture_name[7];
extern char boss_last2_model_dust02_texture_name[7];
extern char boss_last2_model_dust03_texture_name[7];
extern char boss_last2_model_dust04_texture_name[7];
extern char boss_last2_model_dust05_texture_name[7];
extern char boss_last2_model_dust06_texture_name[7];
extern char boss_last2_model_dust07_texture_name[7];
extern char boss_last2_model_dust08_texture_name[7];
extern char boss_last2_model_exp01_texture_name[6];
extern char boss_last2_model_exp02_texture_name[6];
extern char boss_last2_model_exp03_texture_name[6];
extern char boss_last2_model_exp04_texture_name[6];
extern char boss_last2_model_exp05_texture_name[6];
extern char boss_last2_model_exp06_texture_name[6];
extern char boss_last2_model_exp07_texture_name[6];
extern char boss_last2_model_exp08_texture_name[6];
extern char boss_last2_model_flame01_texture_name[8];
extern char boss_last2_model_flame02_texture_name[8];
extern char boss_last2_model_flame03_texture_name[8];
extern char boss_last2_model_flame04_texture_name[8];
extern char boss_last2_model_flame05_texture_name[8];
extern char boss_last2_model_flame06_texture_name[8];
extern char boss_last2_model_flame07_texture_name[8];
extern char boss_last2_model_flame08_texture_name[8];
extern char boss_last2_model_flame09_texture_name[8];
extern char boss_last2_model_flame10_texture_name[8];
extern char boss_last2_model_kiran01_texture_name[8];
extern char boss_last2_model_kiran02_texture_name[8];
extern char boss_last2_model_kiran03_texture_name[8];
extern char boss_last2_model_kiran04_texture_name[8];
extern char boss_last2_model_lens01_texture_name[7];
extern char boss_last2_model_lens02_texture_name[7];
extern char boss_last2_model_lens03_texture_name[7];
extern char boss_last2_model_lens04_texture_name[7];
extern char boss_last2_model_lens05_texture_name[7];
extern char boss_last2_model_lens06_texture_name[7];
extern char boss_last2_model_lens07_texture_name[7];
extern char boss_last2_model_muteki01_texture_name[9];
extern char boss_last2_model_muteki02_texture_name[9];
extern char boss_last2_model_muteki03_texture_name[9];
extern char boss_last2_model_muteki04_texture_name[9];
extern char boss_last2_model_muteki05_texture_name[9];
extern char boss_last2_model_muteki06_texture_name[9];
extern char boss_last2_model_muteki07_texture_name[9];
extern char boss_last2_model_muteki08_texture_name[9];
extern char boss_last2_model_mutekiball_texture_name[11];
extern char boss_last2_model_p_exp_texture_name[6];
extern char boss_last2_model_pan_jetb01_texture_name[11];
extern char boss_last2_model_pan_jetb02_texture_name[11];
extern char boss_last2_model_pan_jetb03_texture_name[11];
extern char boss_last2_model_panlight_texture_name[9];
extern char boss_last2_model_ring01_texture_name[7];
extern char boss_last2_model_ring02_texture_name[7];
extern char boss_last2_model_ring03_texture_name[7];
extern char boss_last2_model_ring04_texture_name[7];
extern char boss_last2_model_ring05_texture_name[7];
extern char boss_last2_model_ring06_texture_name[7];
extern char boss_last2_model_ring07_texture_name[7];
extern char boss_last2_model_ring08_texture_name[7];
extern char boss_last2_model_roketthrust01_texture_name[14];
extern char boss_last2_model_roketthrust02_texture_name[14];
extern char boss_last2_model_roketthrust03_texture_name[14];
extern char boss_last2_model_roketthrust04_texture_name[14];
extern char boss_last2_model_roketthrust05_texture_name[14];
extern char boss_last2_model_roketthrust06_texture_name[14];
extern char boss_last2_model_roketthrust07_texture_name[14];
extern char boss_last2_model_roketthrust08_texture_name[14];
extern char boss_last2_model_snowp01_texture_name[8];
extern char boss_last2_model_snowp02_texture_name[8];
extern char boss_last2_model_snowp03_texture_name[8];
extern char boss_last2_model_snowp04_texture_name[8];
extern char boss_last2_model_snowp05_texture_name[8];
extern char boss_last2_model_snowp06_texture_name[8];
extern char boss_last2_model_snowp07_texture_name[8];
extern char boss_last2_model_snowp08_texture_name[8];
extern char boss_last2_model_splash_a01_texture_name[11];
extern char boss_last2_model_splash_a02_texture_name[11];
extern char boss_last2_model_splash_a03_texture_name[11];
extern char boss_last2_model_splash_a04_texture_name[11];
extern char boss_last2_model_splash_a05_texture_name[11];
extern char boss_last2_model_splash_a06_texture_name[11];
extern char boss_last2_model_splash_a07_texture_name[11];
extern char boss_last2_model_splash_a08_texture_name[11];
extern char boss_last2_model_tsuchi_yama_texture_name[12];
extern char boss_last2_model_watercolumn01_texture_name[14];
extern NJS_TEXNAME boss_last2_model_texture_descriptors_02[121];
extern NJS_TEXLIST boss_last2_model_texture_list_02;
char boss_last2_model_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";
char boss_last2_model_itemp_10ring_texture_name[13] __attribute__((aligned(4))) = "itemp_10ring";
char boss_last2_model_itemp_1up_texture_name[10] __attribute__((aligned(4))) = "itemp_1up";
char boss_last2_model_itemp_1up2_texture_name[11] __attribute__((aligned(4))) = "itemp_1up2";
char boss_last2_model_itemp_1up3_texture_name[11] __attribute__((aligned(4))) = "itemp_1up3";
char boss_last2_model_itemp_1up4_texture_name[11] __attribute__((aligned(4))) = "itemp_1up4";
char boss_last2_model_itemp_1up5_texture_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char boss_last2_model_itemp_1up6_texture_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char boss_last2_model_itemp_20ring_texture_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char boss_last2_model_itemp_5ring_texture_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char boss_last2_model_itemp_barrier_texture_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char boss_last2_model_itemp_bomb_texture_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char boss_last2_model_itemp_life_texture_name[11] __attribute__((aligned(4))) = "itemp_life";

char boss_last2_model_itemp_magnet_texture_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char boss_last2_model_itemp_randomring_texture_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char boss_last2_model_itemp_speed_texture_name[12] __attribute__((aligned(4))) = "itemp_speed";

char boss_last2_model_itemp_super_texture_name[12] __attribute__((aligned(4))) = "itemp_super";

char boss_last2_model_kyotu32_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char boss_last2_model_kyotu64_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char boss_last2_model_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char boss_last2_model_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char boss_last2_model_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char boss_last2_model_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char boss_last2_model_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char boss_last2_model_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char boss_last2_model_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char boss_last2_model_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char boss_last2_model_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char boss_last2_model_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char boss_last2_model_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char boss_last2_model_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char boss_last2_model_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char boss_last2_model_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char boss_last2_model_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char boss_last2_model_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char boss_last2_model_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char boss_last2_model_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char boss_last2_model_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char boss_last2_model_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char boss_last2_model_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char boss_last2_model_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char boss_last2_model_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char boss_last2_model_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char boss_last2_model_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char boss_last2_model_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char boss_last2_model_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char boss_last2_model_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char boss_last2_model_sikake_29_64_texture_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char boss_last2_model_sikake_30_64_texture_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char boss_last2_model_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char boss_last2_model_sikake_32_64_texture_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char boss_last2_model_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char boss_last2_model_sikake_34_64_texture_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char boss_last2_model_sikake_35_32_texture_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char boss_last2_model_sikake_36_32_texture_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char boss_last2_model_sikake_37_32_texture_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char boss_last2_model_sikake_38_128_texture_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char boss_last2_model_sikake_39_128_texture_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char boss_last2_model_sikake_40_64_texture_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char boss_last2_model_sikake_41_32_texture_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char boss_last2_model_sikake_42_32_texture_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char boss_last2_model_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char boss_last2_model_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char boss_last2_model_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char boss_last2_model_sikake_46_128_texture_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char boss_last2_model_sikake_47_128_texture_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char boss_last2_model_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char boss_last2_model_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char boss_last2_model_sikake_50_64_texture_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char boss_last2_model_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char boss_last2_model_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char boss_last2_model_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char boss_last2_model_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char boss_last2_model_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char boss_last2_model_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char boss_last2_model_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char boss_last2_model_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char boss_last2_model_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char boss_last2_model_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char boss_last2_model_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char boss_last2_model_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char boss_last2_model_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char boss_last2_model_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char boss_last2_model_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char boss_last2_model_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char boss_last2_model_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char boss_last2_model_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME boss_last2_model_texture_descriptors_01[87] = {
#include "assets/Boss_Last2D/boss_last2_model_texture_descriptors_01.inc"
    { boss_last2_model_texture_descriptors_01_fields_0(boss_last2_model_bombfire_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_1(boss_last2_model_itemp_10ring_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_2(boss_last2_model_itemp_1up_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_3(boss_last2_model_itemp_1up2_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_4(boss_last2_model_itemp_1up3_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_5(boss_last2_model_itemp_1up4_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_6(boss_last2_model_itemp_1up5_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_7(boss_last2_model_itemp_1up6_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_8(boss_last2_model_itemp_20ring_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_9(boss_last2_model_itemp_5ring_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_10(boss_last2_model_itemp_barrier_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_11(boss_last2_model_itemp_bomb_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_12(boss_last2_model_itemp_life_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_13(boss_last2_model_itemp_magnet_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_14(boss_last2_model_itemp_randomring_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_15(boss_last2_model_itemp_speed_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_16(boss_last2_model_itemp_super_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_17(boss_last2_model_kyotu32_marukage_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_18(boss_last2_model_kyotu64_marukage_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_19(boss_last2_model_sikake_01_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_20(boss_last2_model_sikake_02_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_21(boss_last2_model_sikake_03_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_22(boss_last2_model_sikake_04_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_23(boss_last2_model_sikake_05_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_24(boss_last2_model_sikake_06_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_25(boss_last2_model_sikake_07_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_26(boss_last2_model_sikake_08_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_27(boss_last2_model_sikake_09_32_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_28(boss_last2_model_sikake_10_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_29(boss_last2_model_sikake_11_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_30(boss_last2_model_sikake_12_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_31(boss_last2_model_sikake_13_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_32(boss_last2_model_sikake_14_32_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_33(boss_last2_model_sikake_15_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_34(boss_last2_model_sikake_16_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_35(boss_last2_model_sikake_17_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_36(boss_last2_model_sikake_18_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_37(boss_last2_model_sikake_19_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_38(boss_last2_model_sikake_20_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_39(boss_last2_model_sikake_21_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_40(boss_last2_model_sikake_22_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_41(boss_last2_model_sikake_23_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_42(boss_last2_model_sikake_24_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_43(boss_last2_model_sikake_25_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_44(boss_last2_model_sikake_26_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_45(boss_last2_model_sikake_27_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_46(boss_last2_model_sikake_28_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_47(boss_last2_model_sikake_29_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_48(boss_last2_model_sikake_30_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_49(boss_last2_model_sikake_31_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_50(boss_last2_model_sikake_32_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_51(boss_last2_model_sikake_33_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_52(boss_last2_model_sikake_34_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_53(boss_last2_model_sikake_35_32_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_54(boss_last2_model_sikake_36_32_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_55(boss_last2_model_sikake_37_32_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_56(boss_last2_model_sikake_38_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_57(boss_last2_model_sikake_39_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_58(boss_last2_model_sikake_40_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_59(boss_last2_model_sikake_41_32_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_60(boss_last2_model_sikake_42_32_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_61(boss_last2_model_sikake_43_32_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_62(boss_last2_model_sikake_44_32_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_63(boss_last2_model_sikake_45_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_64(boss_last2_model_sikake_46_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_65(boss_last2_model_sikake_47_128_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_66(boss_last2_model_sikake_48_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_67(boss_last2_model_sikake_49_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_68(boss_last2_model_sikake_50_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_69(boss_last2_model_sikake_51_64_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_70(boss_last2_model_sikake_52_32_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_71(boss_last2_model_thhikari01_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_72(boss_last2_model_thhikari02_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_73(boss_last2_model_thhikari03_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_74(boss_last2_model_thhikari04_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_75(boss_last2_model_thhikari05_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_76(boss_last2_model_thhikari06_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_77(boss_last2_model_thhikari07_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_78(boss_last2_model_thhikari08_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_79(boss_last2_model_thtsubu01_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_80(boss_last2_model_thtsubu02_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_81(boss_last2_model_thtsubu03_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_82(boss_last2_model_thtsubu04_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_83(boss_last2_model_thtsubu05_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_84(boss_last2_model_thtsubu06_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_85(boss_last2_model_thtsubu07_texture_name) },
    { boss_last2_model_texture_descriptors_01_fields_86(boss_last2_model_thtsubu08_texture_name) },
};

NJS_TEXLIST boss_last2_model_texture_list_01 = {
#include "assets/Boss_Last2D/boss_last2_model_texture_list_01.inc"
    boss_last2_model_texture_list_01_fields_0(boss_last2_model_texture_descriptors_01)
};

char boss_last2_model_barria_n01_texture_name[11] __attribute__((aligned(4))) = "barria_n01";

char boss_last2_model_barria_n02_texture_name[11] __attribute__((aligned(4))) = "barria_n02";

char boss_last2_model_barria_n03_texture_name[11] __attribute__((aligned(4))) = "barria_n03";

char boss_last2_model_barria_n04_texture_name[11] __attribute__((aligned(4))) = "barria_n04";

char boss_last2_model_barria_n05_texture_name[11] __attribute__((aligned(4))) = "barria_n05";

char boss_last2_model_barria_n06_texture_name[11] __attribute__((aligned(4))) = "barria_n06";

char boss_last2_model_barria_n07_texture_name[11] __attribute__((aligned(4))) = "barria_n07";

char boss_last2_model_barria_n08_texture_name[11] __attribute__((aligned(4))) = "barria_n08";

char boss_last2_model_barria_t01_texture_name[11] __attribute__((aligned(4))) = "barria_t01";

char boss_last2_model_barria_t02_texture_name[11] __attribute__((aligned(4))) = "barria_t02";

char boss_last2_model_barria_t03_texture_name[11] __attribute__((aligned(4))) = "barria_t03";

char boss_last2_model_barria_t04_texture_name[11] __attribute__((aligned(4))) = "barria_t04";

char boss_last2_model_barria_t05_texture_name[11] __attribute__((aligned(4))) = "barria_t05";

char boss_last2_model_barria_t06_texture_name[11] __attribute__((aligned(4))) = "barria_t06";

char boss_last2_model_barria_t07_texture_name[11] __attribute__((aligned(4))) = "barria_t07";

char boss_last2_model_barria_t08_texture_name[11] __attribute__((aligned(4))) = "barria_t08";

char boss_last2_model_barria_t09_texture_name[11] __attribute__((aligned(4))) = "barria_t09";

char boss_last2_model_barria_t10_texture_name[11] __attribute__((aligned(4))) = "barria_t10";

char boss_last2_model_barria_t11_texture_name[11] __attribute__((aligned(4))) = "barria_t11";

char boss_last2_model_bomb01_texture_name[7] __attribute__((aligned(4))) = "bomb01";

char boss_last2_model_bomb02_texture_name[7] __attribute__((aligned(4))) = "bomb02";

char boss_last2_model_bomb03_texture_name[7] __attribute__((aligned(4))) = "bomb03";

char boss_last2_model_bomb04_texture_name[7] __attribute__((aligned(4))) = "bomb04";

char boss_last2_model_bomb05_texture_name[7] __attribute__((aligned(4))) = "bomb05";

char boss_last2_model_bomb06_texture_name[7] __attribute__((aligned(4))) = "bomb06";

char boss_last2_model_bomb07_texture_name[7] __attribute__((aligned(4))) = "bomb07";

char boss_last2_model_bomb08_texture_name[7] __attribute__((aligned(4))) = "bomb08";

char boss_last2_model_bomb09_texture_name[7] __attribute__((aligned(4))) = "bomb09";

char boss_last2_model_bomb10_texture_name[7] __attribute__((aligned(4))) = "bomb10";

char boss_last2_model_bomb11_texture_name[7] __attribute__((aligned(4))) = "bomb11";

char boss_last2_model_bomb12_texture_name[7] __attribute__((aligned(4))) = "bomb12";

char boss_last2_model_bomb13_texture_name[7] __attribute__((aligned(4))) = "bomb13";

char boss_last2_model_bomb14_texture_name[7] __attribute__((aligned(4))) = "bomb14";

char boss_last2_model_bomb15_texture_name[7] __attribute__((aligned(4))) = "bomb15";

char boss_last2_model_bomb16_texture_name[7] __attribute__((aligned(4))) = "bomb16";

char boss_last2_model_bubble_texture_name[7] __attribute__((aligned(4))) = "bubble";

char boss_last2_model_dust01_texture_name[7] __attribute__((aligned(4))) = "dust01";

char boss_last2_model_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char boss_last2_model_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char boss_last2_model_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char boss_last2_model_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char boss_last2_model_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char boss_last2_model_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char boss_last2_model_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

char boss_last2_model_exp01_texture_name[6] __attribute__((aligned(4))) = "exp01";

char boss_last2_model_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";

char boss_last2_model_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

char boss_last2_model_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char boss_last2_model_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char boss_last2_model_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char boss_last2_model_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char boss_last2_model_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

char boss_last2_model_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char boss_last2_model_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char boss_last2_model_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char boss_last2_model_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char boss_last2_model_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char boss_last2_model_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char boss_last2_model_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char boss_last2_model_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char boss_last2_model_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char boss_last2_model_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

char boss_last2_model_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char boss_last2_model_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

char boss_last2_model_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char boss_last2_model_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

char boss_last2_model_lens01_texture_name[7] __attribute__((aligned(4))) = "lens01";

char boss_last2_model_lens02_texture_name[7] __attribute__((aligned(4))) = "lens02";

char boss_last2_model_lens03_texture_name[7] __attribute__((aligned(4))) = "lens03";

char boss_last2_model_lens04_texture_name[7] __attribute__((aligned(4))) = "lens04";

char boss_last2_model_lens05_texture_name[7] __attribute__((aligned(4))) = "lens05";

char boss_last2_model_lens06_texture_name[7] __attribute__((aligned(4))) = "lens06";

char boss_last2_model_lens07_texture_name[7] __attribute__((aligned(4))) = "lens07";

char boss_last2_model_muteki01_texture_name[9] __attribute__((aligned(4))) = "muteki01";

char boss_last2_model_muteki02_texture_name[9] __attribute__((aligned(4))) = "muteki02";

char boss_last2_model_muteki03_texture_name[9] __attribute__((aligned(4))) = "muteki03";

char boss_last2_model_muteki04_texture_name[9] __attribute__((aligned(4))) = "muteki04";

char boss_last2_model_muteki05_texture_name[9] __attribute__((aligned(4))) = "muteki05";

char boss_last2_model_muteki06_texture_name[9] __attribute__((aligned(4))) = "muteki06";

char boss_last2_model_muteki07_texture_name[9] __attribute__((aligned(4))) = "muteki07";

char boss_last2_model_muteki08_texture_name[9] __attribute__((aligned(4))) = "muteki08";

char boss_last2_model_mutekiball_texture_name[11] __attribute__((aligned(4))) = "mutekiball";

char boss_last2_model_p_exp_texture_name[6] __attribute__((aligned(4))) = "p_exp";

char boss_last2_model_pan_jetb01_texture_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char boss_last2_model_pan_jetb02_texture_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char boss_last2_model_pan_jetb03_texture_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char boss_last2_model_panlight_texture_name[9] __attribute__((aligned(4))) = "panlight";

char boss_last2_model_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char boss_last2_model_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char boss_last2_model_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char boss_last2_model_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char boss_last2_model_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char boss_last2_model_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char boss_last2_model_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char boss_last2_model_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

char boss_last2_model_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";

char boss_last2_model_roketthrust02_texture_name[14] __attribute__((aligned(4))) = "roketthrust02";

char boss_last2_model_roketthrust03_texture_name[14] __attribute__((aligned(4))) = "roketthrust03";

char boss_last2_model_roketthrust04_texture_name[14] __attribute__((aligned(4))) = "roketthrust04";

char boss_last2_model_roketthrust05_texture_name[14] __attribute__((aligned(4))) = "roketthrust05";

char boss_last2_model_roketthrust06_texture_name[14] __attribute__((aligned(4))) = "roketthrust06";

char boss_last2_model_roketthrust07_texture_name[14] __attribute__((aligned(4))) = "roketthrust07";

char boss_last2_model_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

char boss_last2_model_snowp01_texture_name[8] __attribute__((aligned(4))) = "snowp01";

char boss_last2_model_snowp02_texture_name[8] __attribute__((aligned(4))) = "snowp02";

char boss_last2_model_snowp03_texture_name[8] __attribute__((aligned(4))) = "snowp03";

char boss_last2_model_snowp04_texture_name[8] __attribute__((aligned(4))) = "snowp04";

char boss_last2_model_snowp05_texture_name[8] __attribute__((aligned(4))) = "snowp05";

char boss_last2_model_snowp06_texture_name[8] __attribute__((aligned(4))) = "snowp06";

char boss_last2_model_snowp07_texture_name[8] __attribute__((aligned(4))) = "snowp07";

char boss_last2_model_snowp08_texture_name[8] __attribute__((aligned(4))) = "snowp08";

char boss_last2_model_splash_a01_texture_name[11] __attribute__((aligned(4))) = "splash_a01";

char boss_last2_model_splash_a02_texture_name[11] __attribute__((aligned(4))) = "splash_a02";

char boss_last2_model_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char boss_last2_model_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char boss_last2_model_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char boss_last2_model_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char boss_last2_model_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char boss_last2_model_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

char boss_last2_model_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char boss_last2_model_watercolumn01_texture_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME boss_last2_model_texture_descriptors_02[121] = {
#include "assets/Boss_Last2D/boss_last2_model_texture_descriptors_02.inc"
    { boss_last2_model_texture_descriptors_02_fields_0(boss_last2_model_barria_n01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_1(boss_last2_model_barria_n02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_2(boss_last2_model_barria_n03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_3(boss_last2_model_barria_n04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_4(boss_last2_model_barria_n05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_5(boss_last2_model_barria_n06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_6(boss_last2_model_barria_n07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_7(boss_last2_model_barria_n08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_8(boss_last2_model_barria_t01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_9(boss_last2_model_barria_t02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_10(boss_last2_model_barria_t03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_11(boss_last2_model_barria_t04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_12(boss_last2_model_barria_t05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_13(boss_last2_model_barria_t06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_14(boss_last2_model_barria_t07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_15(boss_last2_model_barria_t08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_16(boss_last2_model_barria_t09_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_17(boss_last2_model_barria_t10_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_18(boss_last2_model_barria_t11_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_19(boss_last2_model_bomb01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_20(boss_last2_model_bomb02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_21(boss_last2_model_bomb03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_22(boss_last2_model_bomb04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_23(boss_last2_model_bomb05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_24(boss_last2_model_bomb06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_25(boss_last2_model_bomb07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_26(boss_last2_model_bomb08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_27(boss_last2_model_bomb09_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_28(boss_last2_model_bomb10_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_29(boss_last2_model_bomb11_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_30(boss_last2_model_bomb12_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_31(boss_last2_model_bomb13_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_32(boss_last2_model_bomb14_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_33(boss_last2_model_bomb15_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_34(boss_last2_model_bomb16_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_35(boss_last2_model_bubble_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_36(boss_last2_model_dust01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_37(boss_last2_model_dust02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_38(boss_last2_model_dust03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_39(boss_last2_model_dust04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_40(boss_last2_model_dust05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_41(boss_last2_model_dust06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_42(boss_last2_model_dust07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_43(boss_last2_model_dust08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_44(boss_last2_model_exp01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_45(boss_last2_model_exp02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_46(boss_last2_model_exp03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_47(boss_last2_model_exp04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_48(boss_last2_model_exp05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_49(boss_last2_model_exp06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_50(boss_last2_model_exp07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_51(boss_last2_model_exp08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_52(boss_last2_model_flame01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_53(boss_last2_model_flame02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_54(boss_last2_model_flame03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_55(boss_last2_model_flame04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_56(boss_last2_model_flame05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_57(boss_last2_model_flame06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_58(boss_last2_model_flame07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_59(boss_last2_model_flame08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_60(boss_last2_model_flame09_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_61(boss_last2_model_flame10_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_62(boss_last2_model_kiran01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_63(boss_last2_model_kiran02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_64(boss_last2_model_kiran03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_65(boss_last2_model_kiran04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_66(boss_last2_model_lens01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_67(boss_last2_model_lens02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_68(boss_last2_model_lens03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_69(boss_last2_model_lens04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_70(boss_last2_model_lens05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_71(boss_last2_model_lens06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_72(boss_last2_model_lens07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_73(boss_last2_model_muteki01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_74(boss_last2_model_muteki02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_75(boss_last2_model_muteki03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_76(boss_last2_model_muteki04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_77(boss_last2_model_muteki05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_78(boss_last2_model_muteki06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_79(boss_last2_model_muteki07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_80(boss_last2_model_muteki08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_81(boss_last2_model_mutekiball_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_82(boss_last2_model_p_exp_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_83(boss_last2_model_pan_jetb01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_84(boss_last2_model_pan_jetb02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_85(boss_last2_model_pan_jetb03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_86(boss_last2_model_panlight_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_87(boss_last2_model_ring01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_88(boss_last2_model_ring02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_89(boss_last2_model_ring03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_90(boss_last2_model_ring04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_91(boss_last2_model_ring05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_92(boss_last2_model_ring06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_93(boss_last2_model_ring07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_94(boss_last2_model_ring08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_95(boss_last2_model_roketthrust01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_96(boss_last2_model_roketthrust02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_97(boss_last2_model_roketthrust03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_98(boss_last2_model_roketthrust04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_99(boss_last2_model_roketthrust05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_100(boss_last2_model_roketthrust06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_101(boss_last2_model_roketthrust07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_102(boss_last2_model_roketthrust08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_103(boss_last2_model_snowp01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_104(boss_last2_model_snowp02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_105(boss_last2_model_snowp03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_106(boss_last2_model_snowp04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_107(boss_last2_model_snowp05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_108(boss_last2_model_snowp06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_109(boss_last2_model_snowp07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_110(boss_last2_model_snowp08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_111(boss_last2_model_splash_a01_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_112(boss_last2_model_splash_a02_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_113(boss_last2_model_splash_a03_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_114(boss_last2_model_splash_a04_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_115(boss_last2_model_splash_a05_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_116(boss_last2_model_splash_a06_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_117(boss_last2_model_splash_a07_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_118(boss_last2_model_splash_a08_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_119(boss_last2_model_tsuchi_yama_texture_name) },
    { boss_last2_model_texture_descriptors_02_fields_120(boss_last2_model_watercolumn01_texture_name) },
};

NJS_TEXLIST boss_last2_model_texture_list_02 = {
#include "assets/Boss_Last2D/boss_last2_model_texture_list_02.inc"
    boss_last2_model_texture_list_02_fields_0(boss_last2_model_texture_descriptors_02)
};

#include <samt/core.h>
#include <samt/sonic/texture.h>

extern NJS_TEXLIST boss_last2_sikake_texture_texture_list;
extern NJS_TEXLIST boss_last2_ginja_scene_texture_list_01;
extern NJS_TEXLIST boss_last2_ginja_scene_texture_list_02;
extern NJS_TEXLIST hudEffectTextureList;
extern NJS_TEXLIST al_fast_animated_particle_textures;
extern NJS_TEXLIST boss_last2_lens_texture_registry_texture_list;
extern NJS_TEXLIST boss_last2_model_texture_list_02;
extern NJS_TEXLIST boss_last2_model_texture_list_01;
#include <common/boss_gauge.h>
extern NJS_TEXLIST *boss_last2_ring_pickup_texture_bindings_texture_list_table[];
extern NJS_TEXLIST *boss_last2_ring_effect_texture_bindings_texture_list_table[];
extern NJS_TEXLIST *boss_last2_particle_texture_bindings_texture_list_table[];
extern NJS_TEXLIST *boss_last2_scenery_texture_bindings_texture_list_table[];

NJS_TEXLIST *boss_last2_stage_texture_registries_texture_list_table_01[] = {
#include "assets/Boss_Last2D/boss_last2_stage_texture_registries_texture_list_table_01.inc"
    boss_last2_stage_texture_registries_texture_list_table_01_fields_0(&boss_last2_sikake_texture_texture_list, &boss_last2_ginja_scene_texture_list_01, &boss_last2_ginja_scene_texture_list_02, &hudEffectTextureList, &al_fast_animated_particle_textures, &boss_last2_lens_texture_registry_texture_list),
};

NJS_TEXLIST **boss_last2_stage_texture_registries_texture_list_table_02[] = {
    boss_last2_stage_texture_registries_texture_list_table_01, boss_last2_ring_pickup_texture_bindings_texture_list_table, boss_last2_ring_effect_texture_bindings_texture_list_table,
    boss_last2_particle_texture_bindings_texture_list_table, boss_last2_scenery_texture_bindings_texture_list_table, NULL,
};

char boss_last2_stage_texture_registries_efftex_common_name[] __attribute__((aligned(4))) = "efftex_common";
char boss_last2_stage_texture_registries_objtex_common_name[] __attribute__((aligned(4))) = "objtex_common";
char boss_last2_stage_texture_registries_boss_pwguage_tex_name[] __attribute__((aligned(4))) = "boss_pwguage_tex";

TEX_PVMTABLE boss_last2_stage_texture_registries_texture_archives[] = {
    { boss_last2_stage_texture_registries_efftex_common_name, &boss_last2_model_texture_list_02 },
    { boss_last2_stage_texture_registries_objtex_common_name, &boss_last2_model_texture_list_01 },
    { boss_last2_stage_texture_registries_boss_pwguage_tex_name, &BossGaugeGCTextureList },
    { NULL, NULL },
};

#include "assets/Boss_Last2D/model_resources.inc"

#include <samt/core.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/light.h>

void BL2StageInit(void);
void BL2StageExit(void);
void BL2StageCreateBoss(task *);

LIGHT boss_last2_stage_lighting_lighting_values[4] = {
ASSET_boss_last2_stage_lighting_lighting_values
};
SUBPRG_HEADER boss_last2_stage_lighting_subprg_header = {
    "LASTBS2 ", 0, { BL2StageInit, BL2StageExit, BL2StageCreateBoss },
};
s32 boss_last2_stage_lighting_signed_word =
ASSET_boss_last2_stage_lighting_signed_word
;
char boss_last2_stage_lighting_and_ark3_name[5] __attribute__((aligned(4))) = "ark3";
char boss_last2_stage_lighting_and_ark4_name[5] __attribute__((aligned(4))) = "ark4";
char boss_last2_stage_lighting_and_ark5_name[5] __attribute__((aligned(4))) = "ark5";
char boss_last2_stage_lighting_and_earth512_2_name[11] __attribute__((aligned(4))) = "EARTH512_2";
