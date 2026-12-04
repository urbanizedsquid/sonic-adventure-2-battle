#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_D8)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
extern char knuckles_vs_rouge_ninja_vertex_bombfire_name[9];
extern char knuckles_vs_rouge_ninja_vertex_itemp_10ring_name[13];
extern char knuckles_vs_rouge_ninja_vertex_itemp_1up_name[10];
extern char knuckles_vs_rouge_ninja_vertex_itemp_1up2_name[11];
extern char knuckles_vs_rouge_ninja_vertex_itemp_1up3_name[11];
extern char knuckles_vs_rouge_ninja_vertex_itemp_1up4_name[11];
extern char knuckles_vs_rouge_ninja_vertex_itemp_1up5_name[11];
extern char knuckles_vs_rouge_ninja_vertex_itemp_1up6_name[11];
extern char knuckles_vs_rouge_ninja_vertex_itemp_20ring_name[13];
extern char knuckles_vs_rouge_ninja_vertex_itemp_5ring_name[12];
extern char knuckles_vs_rouge_ninja_vertex_itemp_barrier_name[14];
extern char knuckles_vs_rouge_ninja_vertex_itemp_bomb_name[11];
extern char knuckles_vs_rouge_ninja_vertex_itemp_life_name[11];
extern char knuckles_vs_rouge_ninja_vertex_itemp_magnet_name[13];
extern char knuckles_vs_rouge_ninja_vertex_itemp_randomring_name[17];
extern char knuckles_vs_rouge_ninja_vertex_itemp_speed_name[12];
extern char knuckles_vs_rouge_ninja_vertex_itemp_super_name[12];
extern char knuckles_vs_rouge_ninja_vertex_kyotu32_marukage_name[17];
extern char knuckles_vs_rouge_ninja_vertex_kyotu64_marukage_name[17];
extern char knuckles_vs_rouge_ninja_vertex_sikake_01_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_02_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_03_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_04_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_05_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_06_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_07_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_08_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_09_32_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_10_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_11_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_12_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_13_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_14_32_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_15_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_16_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_17_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_18_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_19_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_20_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_21_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_22_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_23_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_24_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_25_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_26_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_27_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_28_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_29_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_30_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_31_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_32_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_33_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_34_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_35_32_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_36_32_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_37_32_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_38_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_39_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_40_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_41_32_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_42_32_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_43_32_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_44_32_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_45_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_46_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_47_128_name[14];
extern char knuckles_vs_rouge_ninja_vertex_sikake_48_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_49_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_50_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_51_64_name[13];
extern char knuckles_vs_rouge_ninja_vertex_sikake_52_32_name[13];
extern char knuckles_vs_rouge_ninja_vertex_thhikari01_name[11];
extern char knuckles_vs_rouge_ninja_vertex_thhikari02_name[11];
extern char knuckles_vs_rouge_ninja_vertex_thhikari03_name[11];
extern char knuckles_vs_rouge_ninja_vertex_thhikari04_name[11];
extern char knuckles_vs_rouge_ninja_vertex_thhikari05_name[11];
extern char knuckles_vs_rouge_ninja_vertex_thhikari06_name[11];
extern char knuckles_vs_rouge_ninja_vertex_thhikari07_name[11];
extern char knuckles_vs_rouge_ninja_vertex_thhikari08_name[11];
extern char knuckles_vs_rouge_ninja_vertex_thtsubu01_name[10];
extern char knuckles_vs_rouge_ninja_vertex_thtsubu02_name[10];
extern char knuckles_vs_rouge_ninja_vertex_thtsubu03_name[10];
extern char knuckles_vs_rouge_ninja_vertex_thtsubu04_name[10];
extern char knuckles_vs_rouge_ninja_vertex_thtsubu05_name[10];
extern char knuckles_vs_rouge_ninja_vertex_thtsubu06_name[10];
extern char knuckles_vs_rouge_ninja_vertex_thtsubu07_name[10];
extern char knuckles_vs_rouge_ninja_vertex_thtsubu08_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char knuckles_vs_rouge_ninja_vertex_barria_n01_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_n02_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_n03_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_n04_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_n05_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_n06_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_n07_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_n08_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t01_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t02_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t03_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t04_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t05_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t06_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t07_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t08_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t09_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t10_name[11];
extern char knuckles_vs_rouge_ninja_vertex_barria_t11_name[11];
extern char knuckles_vs_rouge_ninja_vertex_bomb01_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb02_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb03_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb04_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb05_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb06_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb07_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb08_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb09_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb10_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb11_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb12_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb13_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb14_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb15_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bomb16_name[7];
extern char knuckles_vs_rouge_ninja_vertex_bubble_name[7];
extern char knuckles_vs_rouge_ninja_vertex_dust01_name[7];
extern char knuckles_vs_rouge_ninja_vertex_dust02_name[7];
extern char knuckles_vs_rouge_ninja_vertex_dust03_name[7];
extern char knuckles_vs_rouge_ninja_vertex_dust04_name[7];
extern char knuckles_vs_rouge_ninja_vertex_dust05_name[7];
extern char knuckles_vs_rouge_ninja_vertex_dust06_name[7];
extern char knuckles_vs_rouge_ninja_vertex_dust07_name[7];
extern char knuckles_vs_rouge_ninja_vertex_dust08_name[7];
extern char knuckles_vs_rouge_ninja_vertex_exp01_name[6];
extern char knuckles_vs_rouge_ninja_vertex_exp02_name[6];
extern char knuckles_vs_rouge_ninja_vertex_exp03_name[6];
extern char knuckles_vs_rouge_ninja_vertex_exp04_name[6];
extern char knuckles_vs_rouge_ninja_vertex_exp05_name[6];
extern char knuckles_vs_rouge_ninja_vertex_exp06_name[6];
extern char knuckles_vs_rouge_ninja_vertex_exp07_name[6];
extern char knuckles_vs_rouge_ninja_vertex_exp08_name[6];
extern char knuckles_vs_rouge_ninja_vertex_flame01_name[8];
extern char knuckles_vs_rouge_ninja_vertex_flame02_name[8];
extern char knuckles_vs_rouge_ninja_vertex_flame03_name[8];
extern char knuckles_vs_rouge_ninja_vertex_flame04_name[8];
extern char knuckles_vs_rouge_ninja_vertex_flame05_name[8];
extern char knuckles_vs_rouge_ninja_vertex_flame06_name[8];
extern char knuckles_vs_rouge_ninja_vertex_flame07_name[8];
extern char knuckles_vs_rouge_ninja_vertex_flame08_name[8];
extern char knuckles_vs_rouge_ninja_vertex_flame09_name[8];
extern char knuckles_vs_rouge_ninja_vertex_flame10_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kiran01_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kiran02_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kiran03_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kiran04_name[8];
extern char knuckles_vs_rouge_ninja_vertex_lens01_name[7];
extern char knuckles_vs_rouge_ninja_vertex_lens02_name[7];
extern char knuckles_vs_rouge_ninja_vertex_lens03_name[7];
extern char knuckles_vs_rouge_ninja_vertex_lens04_name[7];
extern char knuckles_vs_rouge_ninja_vertex_lens05_name[7];
extern char knuckles_vs_rouge_ninja_vertex_lens06_name[7];
extern char knuckles_vs_rouge_ninja_vertex_lens07_name[7];
extern char knuckles_vs_rouge_ninja_vertex_muteki01_name[9];
extern char knuckles_vs_rouge_ninja_vertex_muteki02_name[9];
extern char knuckles_vs_rouge_ninja_vertex_muteki03_name[9];
extern char knuckles_vs_rouge_ninja_vertex_muteki04_name[9];
extern char knuckles_vs_rouge_ninja_vertex_muteki05_name[9];
extern char knuckles_vs_rouge_ninja_vertex_muteki06_name[9];
extern char knuckles_vs_rouge_ninja_vertex_muteki07_name[9];
extern char knuckles_vs_rouge_ninja_vertex_muteki08_name[9];
extern char knuckles_vs_rouge_ninja_vertex_mutekiball_name[11];
extern char knuckles_vs_rouge_ninja_vertex_p_exp_name[6];
extern char knuckles_vs_rouge_ninja_vertex_pan_jetb01_name[11];
extern char knuckles_vs_rouge_ninja_vertex_pan_jetb02_name[11];
extern char knuckles_vs_rouge_ninja_vertex_pan_jetb03_name[11];
extern char knuckles_vs_rouge_ninja_vertex_panlight_name[9];
extern char knuckles_vs_rouge_ninja_vertex_ring01_name[7];
extern char knuckles_vs_rouge_ninja_vertex_ring02_name[7];
extern char knuckles_vs_rouge_ninja_vertex_ring03_name[7];
extern char knuckles_vs_rouge_ninja_vertex_ring04_name[7];
extern char knuckles_vs_rouge_ninja_vertex_ring05_name[7];
extern char knuckles_vs_rouge_ninja_vertex_ring06_name[7];
extern char knuckles_vs_rouge_ninja_vertex_ring07_name[7];
extern char knuckles_vs_rouge_ninja_vertex_ring08_name[7];
extern char knuckles_vs_rouge_ninja_vertex_roketthrust01_name[14];
extern char knuckles_vs_rouge_ninja_vertex_roketthrust02_name[14];
extern char knuckles_vs_rouge_ninja_vertex_roketthrust03_name[14];
extern char knuckles_vs_rouge_ninja_vertex_roketthrust04_name[14];
extern char knuckles_vs_rouge_ninja_vertex_roketthrust05_name[14];
extern char knuckles_vs_rouge_ninja_vertex_roketthrust06_name[14];
extern char knuckles_vs_rouge_ninja_vertex_roketthrust07_name[14];
extern char knuckles_vs_rouge_ninja_vertex_roketthrust08_name[14];
extern char knuckles_vs_rouge_ninja_vertex_snowp01_name[8];
extern char knuckles_vs_rouge_ninja_vertex_snowp02_name[8];
extern char knuckles_vs_rouge_ninja_vertex_snowp03_name[8];
extern char knuckles_vs_rouge_ninja_vertex_snowp04_name[8];
extern char knuckles_vs_rouge_ninja_vertex_snowp05_name[8];
extern char knuckles_vs_rouge_ninja_vertex_snowp06_name[8];
extern char knuckles_vs_rouge_ninja_vertex_snowp07_name[8];
extern char knuckles_vs_rouge_ninja_vertex_snowp08_name[8];
extern char knuckles_vs_rouge_ninja_vertex_splash_a01_name[11];
extern char knuckles_vs_rouge_ninja_vertex_splash_a02_name[11];
extern char knuckles_vs_rouge_ninja_vertex_splash_a03_name[11];
extern char knuckles_vs_rouge_ninja_vertex_splash_a04_name[11];
extern char knuckles_vs_rouge_ninja_vertex_splash_a05_name[11];
extern char knuckles_vs_rouge_ninja_vertex_splash_a06_name[11];
extern char knuckles_vs_rouge_ninja_vertex_splash_a07_name[11];
extern char knuckles_vs_rouge_ninja_vertex_splash_a08_name[11];
extern char knuckles_vs_rouge_ninja_vertex_tsuchi_yama_name[12];
extern char knuckles_vs_rouge_ninja_vertex_watercolumn01_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char knuckles_vs_rouge_ninja_vertex_kvsr001_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr002_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr003_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr004_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr005_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr006_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr007_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr008_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr009_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr010_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr011_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr012_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr013_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr014_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr015_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr016_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr017_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr018_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr019_name[8];
extern char knuckles_vs_rouge_ninja_vertex_kvsr020_name[8];
extern char knuckles_vs_rouge_ninja_vertex_meteo128_10_name[12];
extern char knuckles_vs_rouge_ninja_vertex_meteo128_11_name[12];
extern char knuckles_vs_rouge_ninja_vertex_meteo64_1_name[10];
extern char knuckles_vs_rouge_ninja_vertex_meteo64_3_name[10];
extern char knuckles_vs_rouge_ninja_vertex_miu128_meh004_name[14];
extern char knuckles_vs_rouge_ninja_vertex_miu128_meh009_name[14];
extern char knuckles_vs_rouge_ninja_vertex_miu64_cg020_name[12];
extern char knuckles_vs_rouge_ninja_vertex_miu64_meh004_name[13];
extern char knuckles_vs_rouge_ninja_vertex_miu64_meh009_name[13];
extern char knuckles_vs_rouge_ninja_vertex_miu64_meh011_name[13];
extern char knuckles_vs_rouge_ninja_vertex_miu64_meh012_name[13];
extern char knuckles_vs_rouge_ninja_vertex_miu64_meh013_name[13];
extern NJS_TEXNAME Stg33ObjtexTextureNames[32];
extern NJS_TEXLIST Stg33ObjtexTextures;

char knuckles_vs_rouge_ninja_vertex_bombfire_name[9] __attribute__((aligned(8))) = "bombfire";

char knuckles_vs_rouge_ninja_vertex_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char knuckles_vs_rouge_ninja_vertex_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

char knuckles_vs_rouge_ninja_vertex_itemp_1up2_name[11] __attribute__((aligned(8))) = "itemp_1up2";

char knuckles_vs_rouge_ninja_vertex_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char knuckles_vs_rouge_ninja_vertex_itemp_1up4_name[11] __attribute__((aligned(8))) = "itemp_1up4";

char knuckles_vs_rouge_ninja_vertex_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char knuckles_vs_rouge_ninja_vertex_itemp_1up6_name[11] __attribute__((aligned(8))) = "itemp_1up6";

char knuckles_vs_rouge_ninja_vertex_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char knuckles_vs_rouge_ninja_vertex_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char knuckles_vs_rouge_ninja_vertex_itemp_barrier_name[14] __attribute__((aligned(8))) = "itemp_barrier";

char knuckles_vs_rouge_ninja_vertex_itemp_bomb_name[11] __attribute__((aligned(8))) = "itemp_bomb";

char knuckles_vs_rouge_ninja_vertex_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char knuckles_vs_rouge_ninja_vertex_itemp_magnet_name[13] __attribute__((aligned(8))) = "itemp_magnet";

char knuckles_vs_rouge_ninja_vertex_itemp_randomring_name[17] __attribute__((aligned(8))) = "itemp_randomring";

char knuckles_vs_rouge_ninja_vertex_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char knuckles_vs_rouge_ninja_vertex_itemp_super_name[12] __attribute__((aligned(8))) = "itemp_super";

char knuckles_vs_rouge_ninja_vertex_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char knuckles_vs_rouge_ninja_vertex_kyotu64_marukage_name[17] __attribute__((aligned(8))) = "kyotu64_marukage";

char knuckles_vs_rouge_ninja_vertex_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char knuckles_vs_rouge_ninja_vertex_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char knuckles_vs_rouge_ninja_vertex_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char knuckles_vs_rouge_ninja_vertex_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char knuckles_vs_rouge_ninja_vertex_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char knuckles_vs_rouge_ninja_vertex_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char knuckles_vs_rouge_ninja_vertex_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char knuckles_vs_rouge_ninja_vertex_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char knuckles_vs_rouge_ninja_vertex_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char knuckles_vs_rouge_ninja_vertex_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char knuckles_vs_rouge_ninja_vertex_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char knuckles_vs_rouge_ninja_vertex_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char knuckles_vs_rouge_ninja_vertex_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char knuckles_vs_rouge_ninja_vertex_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char knuckles_vs_rouge_ninja_vertex_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char knuckles_vs_rouge_ninja_vertex_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char knuckles_vs_rouge_ninja_vertex_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char knuckles_vs_rouge_ninja_vertex_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char knuckles_vs_rouge_ninja_vertex_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char knuckles_vs_rouge_ninja_vertex_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char knuckles_vs_rouge_ninja_vertex_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char knuckles_vs_rouge_ninja_vertex_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char knuckles_vs_rouge_ninja_vertex_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char knuckles_vs_rouge_ninja_vertex_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char knuckles_vs_rouge_ninja_vertex_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char knuckles_vs_rouge_ninja_vertex_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char knuckles_vs_rouge_ninja_vertex_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char knuckles_vs_rouge_ninja_vertex_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char knuckles_vs_rouge_ninja_vertex_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char knuckles_vs_rouge_ninja_vertex_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char knuckles_vs_rouge_ninja_vertex_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char knuckles_vs_rouge_ninja_vertex_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char knuckles_vs_rouge_ninja_vertex_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char knuckles_vs_rouge_ninja_vertex_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char knuckles_vs_rouge_ninja_vertex_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char knuckles_vs_rouge_ninja_vertex_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char knuckles_vs_rouge_ninja_vertex_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char knuckles_vs_rouge_ninja_vertex_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char knuckles_vs_rouge_ninja_vertex_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char knuckles_vs_rouge_ninja_vertex_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char knuckles_vs_rouge_ninja_vertex_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char knuckles_vs_rouge_ninja_vertex_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char knuckles_vs_rouge_ninja_vertex_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char knuckles_vs_rouge_ninja_vertex_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char knuckles_vs_rouge_ninja_vertex_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char knuckles_vs_rouge_ninja_vertex_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char knuckles_vs_rouge_ninja_vertex_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char knuckles_vs_rouge_ninja_vertex_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char knuckles_vs_rouge_ninja_vertex_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char knuckles_vs_rouge_ninja_vertex_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char knuckles_vs_rouge_ninja_vertex_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char knuckles_vs_rouge_ninja_vertex_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char knuckles_vs_rouge_ninja_vertex_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char knuckles_vs_rouge_ninja_vertex_thhikari02_name[11] __attribute__((aligned(8))) = "thhikari02";

char knuckles_vs_rouge_ninja_vertex_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char knuckles_vs_rouge_ninja_vertex_thhikari04_name[11] __attribute__((aligned(8))) = "thhikari04";

char knuckles_vs_rouge_ninja_vertex_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char knuckles_vs_rouge_ninja_vertex_thhikari06_name[11] __attribute__((aligned(8))) = "thhikari06";

char knuckles_vs_rouge_ninja_vertex_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char knuckles_vs_rouge_ninja_vertex_thhikari08_name[11] __attribute__((aligned(8))) = "thhikari08";

char knuckles_vs_rouge_ninja_vertex_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char knuckles_vs_rouge_ninja_vertex_thtsubu02_name[10] __attribute__((aligned(8))) = "thtsubu02";

char knuckles_vs_rouge_ninja_vertex_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char knuckles_vs_rouge_ninja_vertex_thtsubu04_name[10] __attribute__((aligned(8))) = "thtsubu04";

char knuckles_vs_rouge_ninja_vertex_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char knuckles_vs_rouge_ninja_vertex_thtsubu06_name[10] __attribute__((aligned(8))) = "thtsubu06";

char knuckles_vs_rouge_ninja_vertex_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char knuckles_vs_rouge_ninja_vertex_thtsubu08_name[10] __attribute__((aligned(8))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] __attribute__((aligned(4))) = {
#include "assets/stg33D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(knuckles_vs_rouge_ninja_vertex_bombfire_name) },
    { ObjtexCommonTextureNames_fields_1(knuckles_vs_rouge_ninja_vertex_itemp_10ring_name) },
    { ObjtexCommonTextureNames_fields_2(knuckles_vs_rouge_ninja_vertex_itemp_1up_name) },
    { ObjtexCommonTextureNames_fields_3(knuckles_vs_rouge_ninja_vertex_itemp_1up2_name) },
    { ObjtexCommonTextureNames_fields_4(knuckles_vs_rouge_ninja_vertex_itemp_1up3_name) },
    { ObjtexCommonTextureNames_fields_5(knuckles_vs_rouge_ninja_vertex_itemp_1up4_name) },
    { ObjtexCommonTextureNames_fields_6(knuckles_vs_rouge_ninja_vertex_itemp_1up5_name) },
    { ObjtexCommonTextureNames_fields_7(knuckles_vs_rouge_ninja_vertex_itemp_1up6_name) },
    { ObjtexCommonTextureNames_fields_8(knuckles_vs_rouge_ninja_vertex_itemp_20ring_name) },
    { ObjtexCommonTextureNames_fields_9(knuckles_vs_rouge_ninja_vertex_itemp_5ring_name) },
    { ObjtexCommonTextureNames_fields_10(knuckles_vs_rouge_ninja_vertex_itemp_barrier_name) },
    { ObjtexCommonTextureNames_fields_11(knuckles_vs_rouge_ninja_vertex_itemp_bomb_name) },
    { ObjtexCommonTextureNames_fields_12(knuckles_vs_rouge_ninja_vertex_itemp_life_name) },
    { ObjtexCommonTextureNames_fields_13(knuckles_vs_rouge_ninja_vertex_itemp_magnet_name) },
    { ObjtexCommonTextureNames_fields_14(knuckles_vs_rouge_ninja_vertex_itemp_randomring_name) },
    { ObjtexCommonTextureNames_fields_15(knuckles_vs_rouge_ninja_vertex_itemp_speed_name) },
    { ObjtexCommonTextureNames_fields_16(knuckles_vs_rouge_ninja_vertex_itemp_super_name) },
    { ObjtexCommonTextureNames_fields_17(knuckles_vs_rouge_ninja_vertex_kyotu32_marukage_name) },
    { ObjtexCommonTextureNames_fields_18(knuckles_vs_rouge_ninja_vertex_kyotu64_marukage_name) },
    { ObjtexCommonTextureNames_fields_19(knuckles_vs_rouge_ninja_vertex_sikake_01_128_name) },
    { ObjtexCommonTextureNames_fields_20(knuckles_vs_rouge_ninja_vertex_sikake_02_128_name) },
    { ObjtexCommonTextureNames_fields_21(knuckles_vs_rouge_ninja_vertex_sikake_03_64_name) },
    { ObjtexCommonTextureNames_fields_22(knuckles_vs_rouge_ninja_vertex_sikake_04_64_name) },
    { ObjtexCommonTextureNames_fields_23(knuckles_vs_rouge_ninja_vertex_sikake_05_64_name) },
    { ObjtexCommonTextureNames_fields_24(knuckles_vs_rouge_ninja_vertex_sikake_06_64_name) },
    { ObjtexCommonTextureNames_fields_25(knuckles_vs_rouge_ninja_vertex_sikake_07_64_name) },
    { ObjtexCommonTextureNames_fields_26(knuckles_vs_rouge_ninja_vertex_sikake_08_64_name) },
    { ObjtexCommonTextureNames_fields_27(knuckles_vs_rouge_ninja_vertex_sikake_09_32_name) },
    { ObjtexCommonTextureNames_fields_28(knuckles_vs_rouge_ninja_vertex_sikake_10_128_name) },
    { ObjtexCommonTextureNames_fields_29(knuckles_vs_rouge_ninja_vertex_sikake_11_64_name) },
    { ObjtexCommonTextureNames_fields_30(knuckles_vs_rouge_ninja_vertex_sikake_12_64_name) },
    { ObjtexCommonTextureNames_fields_31(knuckles_vs_rouge_ninja_vertex_sikake_13_64_name) },
    { ObjtexCommonTextureNames_fields_32(knuckles_vs_rouge_ninja_vertex_sikake_14_32_name) },
    { ObjtexCommonTextureNames_fields_33(knuckles_vs_rouge_ninja_vertex_sikake_15_64_name) },
    { ObjtexCommonTextureNames_fields_34(knuckles_vs_rouge_ninja_vertex_sikake_16_64_name) },
    { ObjtexCommonTextureNames_fields_35(knuckles_vs_rouge_ninja_vertex_sikake_17_64_name) },
    { ObjtexCommonTextureNames_fields_36(knuckles_vs_rouge_ninja_vertex_sikake_18_128_name) },
    { ObjtexCommonTextureNames_fields_37(knuckles_vs_rouge_ninja_vertex_sikake_19_128_name) },
    { ObjtexCommonTextureNames_fields_38(knuckles_vs_rouge_ninja_vertex_sikake_20_128_name) },
    { ObjtexCommonTextureNames_fields_39(knuckles_vs_rouge_ninja_vertex_sikake_21_128_name) },
    { ObjtexCommonTextureNames_fields_40(knuckles_vs_rouge_ninja_vertex_sikake_22_64_name) },
    { ObjtexCommonTextureNames_fields_41(knuckles_vs_rouge_ninja_vertex_sikake_23_64_name) },
    { ObjtexCommonTextureNames_fields_42(knuckles_vs_rouge_ninja_vertex_sikake_24_64_name) },
    { ObjtexCommonTextureNames_fields_43(knuckles_vs_rouge_ninja_vertex_sikake_25_64_name) },
    { ObjtexCommonTextureNames_fields_44(knuckles_vs_rouge_ninja_vertex_sikake_26_64_name) },
    { ObjtexCommonTextureNames_fields_45(knuckles_vs_rouge_ninja_vertex_sikake_27_64_name) },
    { ObjtexCommonTextureNames_fields_46(knuckles_vs_rouge_ninja_vertex_sikake_28_64_name) },
    { ObjtexCommonTextureNames_fields_47(knuckles_vs_rouge_ninja_vertex_sikake_29_64_name) },
    { ObjtexCommonTextureNames_fields_48(knuckles_vs_rouge_ninja_vertex_sikake_30_64_name) },
    { ObjtexCommonTextureNames_fields_49(knuckles_vs_rouge_ninja_vertex_sikake_31_128_name) },
    { ObjtexCommonTextureNames_fields_50(knuckles_vs_rouge_ninja_vertex_sikake_32_64_name) },
    { ObjtexCommonTextureNames_fields_51(knuckles_vs_rouge_ninja_vertex_sikake_33_128_name) },
    { ObjtexCommonTextureNames_fields_52(knuckles_vs_rouge_ninja_vertex_sikake_34_64_name) },
    { ObjtexCommonTextureNames_fields_53(knuckles_vs_rouge_ninja_vertex_sikake_35_32_name) },
    { ObjtexCommonTextureNames_fields_54(knuckles_vs_rouge_ninja_vertex_sikake_36_32_name) },
    { ObjtexCommonTextureNames_fields_55(knuckles_vs_rouge_ninja_vertex_sikake_37_32_name) },
    { ObjtexCommonTextureNames_fields_56(knuckles_vs_rouge_ninja_vertex_sikake_38_128_name) },
    { ObjtexCommonTextureNames_fields_57(knuckles_vs_rouge_ninja_vertex_sikake_39_128_name) },
    { ObjtexCommonTextureNames_fields_58(knuckles_vs_rouge_ninja_vertex_sikake_40_64_name) },
    { ObjtexCommonTextureNames_fields_59(knuckles_vs_rouge_ninja_vertex_sikake_41_32_name) },
    { ObjtexCommonTextureNames_fields_60(knuckles_vs_rouge_ninja_vertex_sikake_42_32_name) },
    { ObjtexCommonTextureNames_fields_61(knuckles_vs_rouge_ninja_vertex_sikake_43_32_name) },
    { ObjtexCommonTextureNames_fields_62(knuckles_vs_rouge_ninja_vertex_sikake_44_32_name) },
    { ObjtexCommonTextureNames_fields_63(knuckles_vs_rouge_ninja_vertex_sikake_45_64_name) },
    { ObjtexCommonTextureNames_fields_64(knuckles_vs_rouge_ninja_vertex_sikake_46_128_name) },
    { ObjtexCommonTextureNames_fields_65(knuckles_vs_rouge_ninja_vertex_sikake_47_128_name) },
    { ObjtexCommonTextureNames_fields_66(knuckles_vs_rouge_ninja_vertex_sikake_48_64_name) },
    { ObjtexCommonTextureNames_fields_67(knuckles_vs_rouge_ninja_vertex_sikake_49_64_name) },
    { ObjtexCommonTextureNames_fields_68(knuckles_vs_rouge_ninja_vertex_sikake_50_64_name) },
    { ObjtexCommonTextureNames_fields_69(knuckles_vs_rouge_ninja_vertex_sikake_51_64_name) },
    { ObjtexCommonTextureNames_fields_70(knuckles_vs_rouge_ninja_vertex_sikake_52_32_name) },
    { ObjtexCommonTextureNames_fields_71(knuckles_vs_rouge_ninja_vertex_thhikari01_name) },
    { ObjtexCommonTextureNames_fields_72(knuckles_vs_rouge_ninja_vertex_thhikari02_name) },
    { ObjtexCommonTextureNames_fields_73(knuckles_vs_rouge_ninja_vertex_thhikari03_name) },
    { ObjtexCommonTextureNames_fields_74(knuckles_vs_rouge_ninja_vertex_thhikari04_name) },
    { ObjtexCommonTextureNames_fields_75(knuckles_vs_rouge_ninja_vertex_thhikari05_name) },
    { ObjtexCommonTextureNames_fields_76(knuckles_vs_rouge_ninja_vertex_thhikari06_name) },
    { ObjtexCommonTextureNames_fields_77(knuckles_vs_rouge_ninja_vertex_thhikari07_name) },
    { ObjtexCommonTextureNames_fields_78(knuckles_vs_rouge_ninja_vertex_thhikari08_name) },
    { ObjtexCommonTextureNames_fields_79(knuckles_vs_rouge_ninja_vertex_thtsubu01_name) },
    { ObjtexCommonTextureNames_fields_80(knuckles_vs_rouge_ninja_vertex_thtsubu02_name) },
    { ObjtexCommonTextureNames_fields_81(knuckles_vs_rouge_ninja_vertex_thtsubu03_name) },
    { ObjtexCommonTextureNames_fields_82(knuckles_vs_rouge_ninja_vertex_thtsubu04_name) },
    { ObjtexCommonTextureNames_fields_83(knuckles_vs_rouge_ninja_vertex_thtsubu05_name) },
    { ObjtexCommonTextureNames_fields_84(knuckles_vs_rouge_ninja_vertex_thtsubu06_name) },
    { ObjtexCommonTextureNames_fields_85(knuckles_vs_rouge_ninja_vertex_thtsubu07_name) },
    { ObjtexCommonTextureNames_fields_86(knuckles_vs_rouge_ninja_vertex_thtsubu08_name) },
};

NJS_TEXLIST ObjtexCommonTextures __attribute__((aligned(8))) = {
#include "assets/stg33D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char knuckles_vs_rouge_ninja_vertex_barria_n01_name[11] __attribute__((aligned(8))) = "barria_n01";

char knuckles_vs_rouge_ninja_vertex_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char knuckles_vs_rouge_ninja_vertex_barria_n03_name[11] __attribute__((aligned(8))) = "barria_n03";

char knuckles_vs_rouge_ninja_vertex_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char knuckles_vs_rouge_ninja_vertex_barria_n05_name[11] __attribute__((aligned(8))) = "barria_n05";

char knuckles_vs_rouge_ninja_vertex_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char knuckles_vs_rouge_ninja_vertex_barria_n07_name[11] __attribute__((aligned(8))) = "barria_n07";

char knuckles_vs_rouge_ninja_vertex_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char knuckles_vs_rouge_ninja_vertex_barria_t01_name[11] __attribute__((aligned(8))) = "barria_t01";

char knuckles_vs_rouge_ninja_vertex_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char knuckles_vs_rouge_ninja_vertex_barria_t03_name[11] __attribute__((aligned(8))) = "barria_t03";

char knuckles_vs_rouge_ninja_vertex_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char knuckles_vs_rouge_ninja_vertex_barria_t05_name[11] __attribute__((aligned(8))) = "barria_t05";

char knuckles_vs_rouge_ninja_vertex_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char knuckles_vs_rouge_ninja_vertex_barria_t07_name[11] __attribute__((aligned(8))) = "barria_t07";

char knuckles_vs_rouge_ninja_vertex_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char knuckles_vs_rouge_ninja_vertex_barria_t09_name[11] __attribute__((aligned(8))) = "barria_t09";

char knuckles_vs_rouge_ninja_vertex_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char knuckles_vs_rouge_ninja_vertex_barria_t11_name[11] __attribute__((aligned(8))) = "barria_t11";

char knuckles_vs_rouge_ninja_vertex_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char knuckles_vs_rouge_ninja_vertex_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char knuckles_vs_rouge_ninja_vertex_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char knuckles_vs_rouge_ninja_vertex_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char knuckles_vs_rouge_ninja_vertex_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char knuckles_vs_rouge_ninja_vertex_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char knuckles_vs_rouge_ninja_vertex_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char knuckles_vs_rouge_ninja_vertex_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char knuckles_vs_rouge_ninja_vertex_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char knuckles_vs_rouge_ninja_vertex_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char knuckles_vs_rouge_ninja_vertex_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char knuckles_vs_rouge_ninja_vertex_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char knuckles_vs_rouge_ninja_vertex_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char knuckles_vs_rouge_ninja_vertex_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char knuckles_vs_rouge_ninja_vertex_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char knuckles_vs_rouge_ninja_vertex_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char knuckles_vs_rouge_ninja_vertex_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char knuckles_vs_rouge_ninja_vertex_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char knuckles_vs_rouge_ninja_vertex_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char knuckles_vs_rouge_ninja_vertex_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char knuckles_vs_rouge_ninja_vertex_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char knuckles_vs_rouge_ninja_vertex_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char knuckles_vs_rouge_ninja_vertex_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char knuckles_vs_rouge_ninja_vertex_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char knuckles_vs_rouge_ninja_vertex_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char knuckles_vs_rouge_ninja_vertex_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char knuckles_vs_rouge_ninja_vertex_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char knuckles_vs_rouge_ninja_vertex_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char knuckles_vs_rouge_ninja_vertex_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char knuckles_vs_rouge_ninja_vertex_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char knuckles_vs_rouge_ninja_vertex_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char knuckles_vs_rouge_ninja_vertex_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char knuckles_vs_rouge_ninja_vertex_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char knuckles_vs_rouge_ninja_vertex_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char knuckles_vs_rouge_ninja_vertex_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char knuckles_vs_rouge_ninja_vertex_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char knuckles_vs_rouge_ninja_vertex_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char knuckles_vs_rouge_ninja_vertex_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char knuckles_vs_rouge_ninja_vertex_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char knuckles_vs_rouge_ninja_vertex_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char knuckles_vs_rouge_ninja_vertex_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char knuckles_vs_rouge_ninja_vertex_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char knuckles_vs_rouge_ninja_vertex_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char knuckles_vs_rouge_ninja_vertex_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char knuckles_vs_rouge_ninja_vertex_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char knuckles_vs_rouge_ninja_vertex_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char knuckles_vs_rouge_ninja_vertex_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char knuckles_vs_rouge_ninja_vertex_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char knuckles_vs_rouge_ninja_vertex_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char knuckles_vs_rouge_ninja_vertex_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char knuckles_vs_rouge_ninja_vertex_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char knuckles_vs_rouge_ninja_vertex_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char knuckles_vs_rouge_ninja_vertex_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char knuckles_vs_rouge_ninja_vertex_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char knuckles_vs_rouge_ninja_vertex_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char knuckles_vs_rouge_ninja_vertex_muteki02_name[9] __attribute__((aligned(8))) = "muteki02";

char knuckles_vs_rouge_ninja_vertex_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char knuckles_vs_rouge_ninja_vertex_muteki04_name[9] __attribute__((aligned(8))) = "muteki04";

char knuckles_vs_rouge_ninja_vertex_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char knuckles_vs_rouge_ninja_vertex_muteki06_name[9] __attribute__((aligned(8))) = "muteki06";

char knuckles_vs_rouge_ninja_vertex_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char knuckles_vs_rouge_ninja_vertex_muteki08_name[9] __attribute__((aligned(8))) = "muteki08";

char knuckles_vs_rouge_ninja_vertex_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char knuckles_vs_rouge_ninja_vertex_p_exp_name[6] __attribute__((aligned(8))) = "p_exp";

char knuckles_vs_rouge_ninja_vertex_pan_jetb01_name[11] __attribute__((aligned(8))) = "pan_jetb01";

char knuckles_vs_rouge_ninja_vertex_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char knuckles_vs_rouge_ninja_vertex_pan_jetb03_name[11] __attribute__((aligned(8))) = "pan_jetb03";

char knuckles_vs_rouge_ninja_vertex_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char knuckles_vs_rouge_ninja_vertex_ring01_name[7] __attribute__((aligned(8))) = "ring01";

char knuckles_vs_rouge_ninja_vertex_ring02_name[7] __attribute__((aligned(8))) = "ring02";

char knuckles_vs_rouge_ninja_vertex_ring03_name[7] __attribute__((aligned(8))) = "ring03";

char knuckles_vs_rouge_ninja_vertex_ring04_name[7] __attribute__((aligned(8))) = "ring04";

char knuckles_vs_rouge_ninja_vertex_ring05_name[7] __attribute__((aligned(8))) = "ring05";

char knuckles_vs_rouge_ninja_vertex_ring06_name[7] __attribute__((aligned(8))) = "ring06";

char knuckles_vs_rouge_ninja_vertex_ring07_name[7] __attribute__((aligned(8))) = "ring07";

char knuckles_vs_rouge_ninja_vertex_ring08_name[7] __attribute__((aligned(8))) = "ring08";

char knuckles_vs_rouge_ninja_vertex_roketthrust01_name[14] __attribute__((aligned(8))) = "roketthrust01";

char knuckles_vs_rouge_ninja_vertex_roketthrust02_name[14] __attribute__((aligned(8))) = "roketthrust02";

char knuckles_vs_rouge_ninja_vertex_roketthrust03_name[14] __attribute__((aligned(8))) = "roketthrust03";

char knuckles_vs_rouge_ninja_vertex_roketthrust04_name[14] __attribute__((aligned(8))) = "roketthrust04";

char knuckles_vs_rouge_ninja_vertex_roketthrust05_name[14] __attribute__((aligned(8))) = "roketthrust05";

char knuckles_vs_rouge_ninja_vertex_roketthrust06_name[14] __attribute__((aligned(8))) = "roketthrust06";

char knuckles_vs_rouge_ninja_vertex_roketthrust07_name[14] __attribute__((aligned(8))) = "roketthrust07";

char knuckles_vs_rouge_ninja_vertex_roketthrust08_name[14] __attribute__((aligned(8))) = "roketthrust08";

char knuckles_vs_rouge_ninja_vertex_snowp01_name[8] __attribute__((aligned(8))) = "snowp01";

char knuckles_vs_rouge_ninja_vertex_snowp02_name[8] __attribute__((aligned(8))) = "snowp02";

char knuckles_vs_rouge_ninja_vertex_snowp03_name[8] __attribute__((aligned(8))) = "snowp03";

char knuckles_vs_rouge_ninja_vertex_snowp04_name[8] __attribute__((aligned(8))) = "snowp04";

char knuckles_vs_rouge_ninja_vertex_snowp05_name[8] __attribute__((aligned(8))) = "snowp05";

char knuckles_vs_rouge_ninja_vertex_snowp06_name[8] __attribute__((aligned(8))) = "snowp06";

char knuckles_vs_rouge_ninja_vertex_snowp07_name[8] __attribute__((aligned(8))) = "snowp07";

char knuckles_vs_rouge_ninja_vertex_snowp08_name[8] __attribute__((aligned(8))) = "snowp08";

char knuckles_vs_rouge_ninja_vertex_splash_a01_name[11] __attribute__((aligned(8))) = "splash_a01";

char knuckles_vs_rouge_ninja_vertex_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char knuckles_vs_rouge_ninja_vertex_splash_a03_name[11] __attribute__((aligned(8))) = "splash_a03";

char knuckles_vs_rouge_ninja_vertex_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char knuckles_vs_rouge_ninja_vertex_splash_a05_name[11] __attribute__((aligned(8))) = "splash_a05";

char knuckles_vs_rouge_ninja_vertex_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char knuckles_vs_rouge_ninja_vertex_splash_a07_name[11] __attribute__((aligned(8))) = "splash_a07";

char knuckles_vs_rouge_ninja_vertex_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char knuckles_vs_rouge_ninja_vertex_tsuchi_yama_name[12] __attribute__((aligned(8))) = "tsuchi_yama";

char knuckles_vs_rouge_ninja_vertex_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] __attribute__((aligned(4))) = {
#include "assets/stg33D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(knuckles_vs_rouge_ninja_vertex_barria_n01_name) },
    { EfftexCommonTextureNames_fields_1(knuckles_vs_rouge_ninja_vertex_barria_n02_name) },
    { EfftexCommonTextureNames_fields_2(knuckles_vs_rouge_ninja_vertex_barria_n03_name) },
    { EfftexCommonTextureNames_fields_3(knuckles_vs_rouge_ninja_vertex_barria_n04_name) },
    { EfftexCommonTextureNames_fields_4(knuckles_vs_rouge_ninja_vertex_barria_n05_name) },
    { EfftexCommonTextureNames_fields_5(knuckles_vs_rouge_ninja_vertex_barria_n06_name) },
    { EfftexCommonTextureNames_fields_6(knuckles_vs_rouge_ninja_vertex_barria_n07_name) },
    { EfftexCommonTextureNames_fields_7(knuckles_vs_rouge_ninja_vertex_barria_n08_name) },
    { EfftexCommonTextureNames_fields_8(knuckles_vs_rouge_ninja_vertex_barria_t01_name) },
    { EfftexCommonTextureNames_fields_9(knuckles_vs_rouge_ninja_vertex_barria_t02_name) },
    { EfftexCommonTextureNames_fields_10(knuckles_vs_rouge_ninja_vertex_barria_t03_name) },
    { EfftexCommonTextureNames_fields_11(knuckles_vs_rouge_ninja_vertex_barria_t04_name) },
    { EfftexCommonTextureNames_fields_12(knuckles_vs_rouge_ninja_vertex_barria_t05_name) },
    { EfftexCommonTextureNames_fields_13(knuckles_vs_rouge_ninja_vertex_barria_t06_name) },
    { EfftexCommonTextureNames_fields_14(knuckles_vs_rouge_ninja_vertex_barria_t07_name) },
    { EfftexCommonTextureNames_fields_15(knuckles_vs_rouge_ninja_vertex_barria_t08_name) },
    { EfftexCommonTextureNames_fields_16(knuckles_vs_rouge_ninja_vertex_barria_t09_name) },
    { EfftexCommonTextureNames_fields_17(knuckles_vs_rouge_ninja_vertex_barria_t10_name) },
    { EfftexCommonTextureNames_fields_18(knuckles_vs_rouge_ninja_vertex_barria_t11_name) },
    { EfftexCommonTextureNames_fields_19(knuckles_vs_rouge_ninja_vertex_bomb01_name) },
    { EfftexCommonTextureNames_fields_20(knuckles_vs_rouge_ninja_vertex_bomb02_name) },
    { EfftexCommonTextureNames_fields_21(knuckles_vs_rouge_ninja_vertex_bomb03_name) },
    { EfftexCommonTextureNames_fields_22(knuckles_vs_rouge_ninja_vertex_bomb04_name) },
    { EfftexCommonTextureNames_fields_23(knuckles_vs_rouge_ninja_vertex_bomb05_name) },
    { EfftexCommonTextureNames_fields_24(knuckles_vs_rouge_ninja_vertex_bomb06_name) },
    { EfftexCommonTextureNames_fields_25(knuckles_vs_rouge_ninja_vertex_bomb07_name) },
    { EfftexCommonTextureNames_fields_26(knuckles_vs_rouge_ninja_vertex_bomb08_name) },
    { EfftexCommonTextureNames_fields_27(knuckles_vs_rouge_ninja_vertex_bomb09_name) },
    { EfftexCommonTextureNames_fields_28(knuckles_vs_rouge_ninja_vertex_bomb10_name) },
    { EfftexCommonTextureNames_fields_29(knuckles_vs_rouge_ninja_vertex_bomb11_name) },
    { EfftexCommonTextureNames_fields_30(knuckles_vs_rouge_ninja_vertex_bomb12_name) },
    { EfftexCommonTextureNames_fields_31(knuckles_vs_rouge_ninja_vertex_bomb13_name) },
    { EfftexCommonTextureNames_fields_32(knuckles_vs_rouge_ninja_vertex_bomb14_name) },
    { EfftexCommonTextureNames_fields_33(knuckles_vs_rouge_ninja_vertex_bomb15_name) },
    { EfftexCommonTextureNames_fields_34(knuckles_vs_rouge_ninja_vertex_bomb16_name) },
    { EfftexCommonTextureNames_fields_35(knuckles_vs_rouge_ninja_vertex_bubble_name) },
    { EfftexCommonTextureNames_fields_36(knuckles_vs_rouge_ninja_vertex_dust01_name) },
    { EfftexCommonTextureNames_fields_37(knuckles_vs_rouge_ninja_vertex_dust02_name) },
    { EfftexCommonTextureNames_fields_38(knuckles_vs_rouge_ninja_vertex_dust03_name) },
    { EfftexCommonTextureNames_fields_39(knuckles_vs_rouge_ninja_vertex_dust04_name) },
    { EfftexCommonTextureNames_fields_40(knuckles_vs_rouge_ninja_vertex_dust05_name) },
    { EfftexCommonTextureNames_fields_41(knuckles_vs_rouge_ninja_vertex_dust06_name) },
    { EfftexCommonTextureNames_fields_42(knuckles_vs_rouge_ninja_vertex_dust07_name) },
    { EfftexCommonTextureNames_fields_43(knuckles_vs_rouge_ninja_vertex_dust08_name) },
    { EfftexCommonTextureNames_fields_44(knuckles_vs_rouge_ninja_vertex_exp01_name) },
    { EfftexCommonTextureNames_fields_45(knuckles_vs_rouge_ninja_vertex_exp02_name) },
    { EfftexCommonTextureNames_fields_46(knuckles_vs_rouge_ninja_vertex_exp03_name) },
    { EfftexCommonTextureNames_fields_47(knuckles_vs_rouge_ninja_vertex_exp04_name) },
    { EfftexCommonTextureNames_fields_48(knuckles_vs_rouge_ninja_vertex_exp05_name) },
    { EfftexCommonTextureNames_fields_49(knuckles_vs_rouge_ninja_vertex_exp06_name) },
    { EfftexCommonTextureNames_fields_50(knuckles_vs_rouge_ninja_vertex_exp07_name) },
    { EfftexCommonTextureNames_fields_51(knuckles_vs_rouge_ninja_vertex_exp08_name) },
    { EfftexCommonTextureNames_fields_52(knuckles_vs_rouge_ninja_vertex_flame01_name) },
    { EfftexCommonTextureNames_fields_53(knuckles_vs_rouge_ninja_vertex_flame02_name) },
    { EfftexCommonTextureNames_fields_54(knuckles_vs_rouge_ninja_vertex_flame03_name) },
    { EfftexCommonTextureNames_fields_55(knuckles_vs_rouge_ninja_vertex_flame04_name) },
    { EfftexCommonTextureNames_fields_56(knuckles_vs_rouge_ninja_vertex_flame05_name) },
    { EfftexCommonTextureNames_fields_57(knuckles_vs_rouge_ninja_vertex_flame06_name) },
    { EfftexCommonTextureNames_fields_58(knuckles_vs_rouge_ninja_vertex_flame07_name) },
    { EfftexCommonTextureNames_fields_59(knuckles_vs_rouge_ninja_vertex_flame08_name) },
    { EfftexCommonTextureNames_fields_60(knuckles_vs_rouge_ninja_vertex_flame09_name) },
    { EfftexCommonTextureNames_fields_61(knuckles_vs_rouge_ninja_vertex_flame10_name) },
    { EfftexCommonTextureNames_fields_62(knuckles_vs_rouge_ninja_vertex_kiran01_name) },
    { EfftexCommonTextureNames_fields_63(knuckles_vs_rouge_ninja_vertex_kiran02_name) },
    { EfftexCommonTextureNames_fields_64(knuckles_vs_rouge_ninja_vertex_kiran03_name) },
    { EfftexCommonTextureNames_fields_65(knuckles_vs_rouge_ninja_vertex_kiran04_name) },
    { EfftexCommonTextureNames_fields_66(knuckles_vs_rouge_ninja_vertex_lens01_name) },
    { EfftexCommonTextureNames_fields_67(knuckles_vs_rouge_ninja_vertex_lens02_name) },
    { EfftexCommonTextureNames_fields_68(knuckles_vs_rouge_ninja_vertex_lens03_name) },
    { EfftexCommonTextureNames_fields_69(knuckles_vs_rouge_ninja_vertex_lens04_name) },
    { EfftexCommonTextureNames_fields_70(knuckles_vs_rouge_ninja_vertex_lens05_name) },
    { EfftexCommonTextureNames_fields_71(knuckles_vs_rouge_ninja_vertex_lens06_name) },
    { EfftexCommonTextureNames_fields_72(knuckles_vs_rouge_ninja_vertex_lens07_name) },
    { EfftexCommonTextureNames_fields_73(knuckles_vs_rouge_ninja_vertex_muteki01_name) },
    { EfftexCommonTextureNames_fields_74(knuckles_vs_rouge_ninja_vertex_muteki02_name) },
    { EfftexCommonTextureNames_fields_75(knuckles_vs_rouge_ninja_vertex_muteki03_name) },
    { EfftexCommonTextureNames_fields_76(knuckles_vs_rouge_ninja_vertex_muteki04_name) },
    { EfftexCommonTextureNames_fields_77(knuckles_vs_rouge_ninja_vertex_muteki05_name) },
    { EfftexCommonTextureNames_fields_78(knuckles_vs_rouge_ninja_vertex_muteki06_name) },
    { EfftexCommonTextureNames_fields_79(knuckles_vs_rouge_ninja_vertex_muteki07_name) },
    { EfftexCommonTextureNames_fields_80(knuckles_vs_rouge_ninja_vertex_muteki08_name) },
    { EfftexCommonTextureNames_fields_81(knuckles_vs_rouge_ninja_vertex_mutekiball_name) },
    { EfftexCommonTextureNames_fields_82(knuckles_vs_rouge_ninja_vertex_p_exp_name) },
    { EfftexCommonTextureNames_fields_83(knuckles_vs_rouge_ninja_vertex_pan_jetb01_name) },
    { EfftexCommonTextureNames_fields_84(knuckles_vs_rouge_ninja_vertex_pan_jetb02_name) },
    { EfftexCommonTextureNames_fields_85(knuckles_vs_rouge_ninja_vertex_pan_jetb03_name) },
    { EfftexCommonTextureNames_fields_86(knuckles_vs_rouge_ninja_vertex_panlight_name) },
    { EfftexCommonTextureNames_fields_87(knuckles_vs_rouge_ninja_vertex_ring01_name) },
    { EfftexCommonTextureNames_fields_88(knuckles_vs_rouge_ninja_vertex_ring02_name) },
    { EfftexCommonTextureNames_fields_89(knuckles_vs_rouge_ninja_vertex_ring03_name) },
    { EfftexCommonTextureNames_fields_90(knuckles_vs_rouge_ninja_vertex_ring04_name) },
    { EfftexCommonTextureNames_fields_91(knuckles_vs_rouge_ninja_vertex_ring05_name) },
    { EfftexCommonTextureNames_fields_92(knuckles_vs_rouge_ninja_vertex_ring06_name) },
    { EfftexCommonTextureNames_fields_93(knuckles_vs_rouge_ninja_vertex_ring07_name) },
    { EfftexCommonTextureNames_fields_94(knuckles_vs_rouge_ninja_vertex_ring08_name) },
    { EfftexCommonTextureNames_fields_95(knuckles_vs_rouge_ninja_vertex_roketthrust01_name) },
    { EfftexCommonTextureNames_fields_96(knuckles_vs_rouge_ninja_vertex_roketthrust02_name) },
    { EfftexCommonTextureNames_fields_97(knuckles_vs_rouge_ninja_vertex_roketthrust03_name) },
    { EfftexCommonTextureNames_fields_98(knuckles_vs_rouge_ninja_vertex_roketthrust04_name) },
    { EfftexCommonTextureNames_fields_99(knuckles_vs_rouge_ninja_vertex_roketthrust05_name) },
    { EfftexCommonTextureNames_fields_100(knuckles_vs_rouge_ninja_vertex_roketthrust06_name) },
    { EfftexCommonTextureNames_fields_101(knuckles_vs_rouge_ninja_vertex_roketthrust07_name) },
    { EfftexCommonTextureNames_fields_102(knuckles_vs_rouge_ninja_vertex_roketthrust08_name) },
    { EfftexCommonTextureNames_fields_103(knuckles_vs_rouge_ninja_vertex_snowp01_name) },
    { EfftexCommonTextureNames_fields_104(knuckles_vs_rouge_ninja_vertex_snowp02_name) },
    { EfftexCommonTextureNames_fields_105(knuckles_vs_rouge_ninja_vertex_snowp03_name) },
    { EfftexCommonTextureNames_fields_106(knuckles_vs_rouge_ninja_vertex_snowp04_name) },
    { EfftexCommonTextureNames_fields_107(knuckles_vs_rouge_ninja_vertex_snowp05_name) },
    { EfftexCommonTextureNames_fields_108(knuckles_vs_rouge_ninja_vertex_snowp06_name) },
    { EfftexCommonTextureNames_fields_109(knuckles_vs_rouge_ninja_vertex_snowp07_name) },
    { EfftexCommonTextureNames_fields_110(knuckles_vs_rouge_ninja_vertex_snowp08_name) },
    { EfftexCommonTextureNames_fields_111(knuckles_vs_rouge_ninja_vertex_splash_a01_name) },
    { EfftexCommonTextureNames_fields_112(knuckles_vs_rouge_ninja_vertex_splash_a02_name) },
    { EfftexCommonTextureNames_fields_113(knuckles_vs_rouge_ninja_vertex_splash_a03_name) },
    { EfftexCommonTextureNames_fields_114(knuckles_vs_rouge_ninja_vertex_splash_a04_name) },
    { EfftexCommonTextureNames_fields_115(knuckles_vs_rouge_ninja_vertex_splash_a05_name) },
    { EfftexCommonTextureNames_fields_116(knuckles_vs_rouge_ninja_vertex_splash_a06_name) },
    { EfftexCommonTextureNames_fields_117(knuckles_vs_rouge_ninja_vertex_splash_a07_name) },
    { EfftexCommonTextureNames_fields_118(knuckles_vs_rouge_ninja_vertex_splash_a08_name) },
    { EfftexCommonTextureNames_fields_119(knuckles_vs_rouge_ninja_vertex_tsuchi_yama_name) },
    { EfftexCommonTextureNames_fields_120(knuckles_vs_rouge_ninja_vertex_watercolumn01_name) },
};

NJS_TEXLIST EfftexCommonTextures __attribute__((aligned(8))) = {
#include "assets/stg33D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char knuckles_vs_rouge_ninja_vertex_kvsr001_name[8] __attribute__((aligned(8))) = "KvsR001";

char knuckles_vs_rouge_ninja_vertex_kvsr002_name[8] __attribute__((aligned(8))) = "KvsR002";

char knuckles_vs_rouge_ninja_vertex_kvsr003_name[8] __attribute__((aligned(8))) = "KvsR003";

char knuckles_vs_rouge_ninja_vertex_kvsr004_name[8] __attribute__((aligned(8))) = "KvsR004";

char knuckles_vs_rouge_ninja_vertex_kvsr005_name[8] __attribute__((aligned(8))) = "KvsR005";

char knuckles_vs_rouge_ninja_vertex_kvsr006_name[8] __attribute__((aligned(8))) = "KvsR006";

char knuckles_vs_rouge_ninja_vertex_kvsr007_name[8] __attribute__((aligned(8))) = "KvsR007";

char knuckles_vs_rouge_ninja_vertex_kvsr008_name[8] __attribute__((aligned(8))) = "KvsR008";

char knuckles_vs_rouge_ninja_vertex_kvsr009_name[8] __attribute__((aligned(8))) = "KvsR009";

char knuckles_vs_rouge_ninja_vertex_kvsr010_name[8] __attribute__((aligned(8))) = "KvsR010";

char knuckles_vs_rouge_ninja_vertex_kvsr011_name[8] __attribute__((aligned(8))) = "KvsR011";

char knuckles_vs_rouge_ninja_vertex_kvsr012_name[8] __attribute__((aligned(8))) = "KvsR012";

char knuckles_vs_rouge_ninja_vertex_kvsr013_name[8] __attribute__((aligned(8))) = "KvsR013";

char knuckles_vs_rouge_ninja_vertex_kvsr014_name[8] __attribute__((aligned(8))) = "KvsR014";

char knuckles_vs_rouge_ninja_vertex_kvsr015_name[8] __attribute__((aligned(8))) = "KvsR015";

char knuckles_vs_rouge_ninja_vertex_kvsr016_name[8] __attribute__((aligned(8))) = "KvsR016";

char knuckles_vs_rouge_ninja_vertex_kvsr017_name[8] __attribute__((aligned(8))) = "KvsR017";

char knuckles_vs_rouge_ninja_vertex_kvsr018_name[8] __attribute__((aligned(8))) = "KvsR018";

char knuckles_vs_rouge_ninja_vertex_kvsr019_name[8] __attribute__((aligned(8))) = "KvsR019";

char knuckles_vs_rouge_ninja_vertex_kvsr020_name[8] __attribute__((aligned(8))) = "KvsR020";

char knuckles_vs_rouge_ninja_vertex_meteo128_10_name[12] __attribute__((aligned(8))) = "meteo128_10";

char knuckles_vs_rouge_ninja_vertex_meteo128_11_name[12] __attribute__((aligned(4))) = "meteo128_11";

char knuckles_vs_rouge_ninja_vertex_meteo64_1_name[10] __attribute__((aligned(8))) = "meteo64_1";

char knuckles_vs_rouge_ninja_vertex_meteo64_3_name[10] __attribute__((aligned(4))) = "meteo64_3";

char knuckles_vs_rouge_ninja_vertex_miu128_meh004_name[14] __attribute__((aligned(8))) = "miu128_meh004";

char knuckles_vs_rouge_ninja_vertex_miu128_meh009_name[14] __attribute__((aligned(8))) = "miu128_meh009";

char knuckles_vs_rouge_ninja_vertex_miu64_cg020_name[12] __attribute__((aligned(8))) = "miu64_cg020";

char knuckles_vs_rouge_ninja_vertex_miu64_meh004_name[13] __attribute__((aligned(4))) = "miu64_meh004";

char knuckles_vs_rouge_ninja_vertex_miu64_meh009_name[13] __attribute__((aligned(4))) = "miu64_meh009";

char knuckles_vs_rouge_ninja_vertex_miu64_meh011_name[13] __attribute__((aligned(4))) = "miu64_meh011";

char knuckles_vs_rouge_ninja_vertex_miu64_meh012_name[13] __attribute__((aligned(4))) = "miu64_meh012";

char knuckles_vs_rouge_ninja_vertex_miu64_meh013_name[13] __attribute__((aligned(4))) = "miu64_meh013";

NJS_TEXNAME Stg33ObjtexTextureNames[32] __attribute__((aligned(4))) = {
#include "assets/stg33D/Stg33ObjtexTextureNames.inc"
    { Stg33ObjtexTextureNames_fields_0(knuckles_vs_rouge_ninja_vertex_kvsr001_name) },
    { Stg33ObjtexTextureNames_fields_1(knuckles_vs_rouge_ninja_vertex_kvsr002_name) },
    { Stg33ObjtexTextureNames_fields_2(knuckles_vs_rouge_ninja_vertex_kvsr003_name) },
    { Stg33ObjtexTextureNames_fields_3(knuckles_vs_rouge_ninja_vertex_kvsr004_name) },
    { Stg33ObjtexTextureNames_fields_4(knuckles_vs_rouge_ninja_vertex_kvsr005_name) },
    { Stg33ObjtexTextureNames_fields_5(knuckles_vs_rouge_ninja_vertex_kvsr006_name) },
    { Stg33ObjtexTextureNames_fields_6(knuckles_vs_rouge_ninja_vertex_kvsr007_name) },
    { Stg33ObjtexTextureNames_fields_7(knuckles_vs_rouge_ninja_vertex_kvsr008_name) },
    { Stg33ObjtexTextureNames_fields_8(knuckles_vs_rouge_ninja_vertex_kvsr009_name) },
    { Stg33ObjtexTextureNames_fields_9(knuckles_vs_rouge_ninja_vertex_kvsr010_name) },
    { Stg33ObjtexTextureNames_fields_10(knuckles_vs_rouge_ninja_vertex_kvsr011_name) },
    { Stg33ObjtexTextureNames_fields_11(knuckles_vs_rouge_ninja_vertex_kvsr012_name) },
    { Stg33ObjtexTextureNames_fields_12(knuckles_vs_rouge_ninja_vertex_kvsr013_name) },
    { Stg33ObjtexTextureNames_fields_13(knuckles_vs_rouge_ninja_vertex_kvsr014_name) },
    { Stg33ObjtexTextureNames_fields_14(knuckles_vs_rouge_ninja_vertex_kvsr015_name) },
    { Stg33ObjtexTextureNames_fields_15(knuckles_vs_rouge_ninja_vertex_kvsr016_name) },
    { Stg33ObjtexTextureNames_fields_16(knuckles_vs_rouge_ninja_vertex_kvsr017_name) },
    { Stg33ObjtexTextureNames_fields_17(knuckles_vs_rouge_ninja_vertex_kvsr018_name) },
    { Stg33ObjtexTextureNames_fields_18(knuckles_vs_rouge_ninja_vertex_kvsr019_name) },
    { Stg33ObjtexTextureNames_fields_19(knuckles_vs_rouge_ninja_vertex_kvsr020_name) },
    { Stg33ObjtexTextureNames_fields_20(knuckles_vs_rouge_ninja_vertex_meteo128_10_name) },
    { Stg33ObjtexTextureNames_fields_21(knuckles_vs_rouge_ninja_vertex_meteo128_11_name) },
    { Stg33ObjtexTextureNames_fields_22(knuckles_vs_rouge_ninja_vertex_meteo64_1_name) },
    { Stg33ObjtexTextureNames_fields_23(knuckles_vs_rouge_ninja_vertex_meteo64_3_name) },
    { Stg33ObjtexTextureNames_fields_24(knuckles_vs_rouge_ninja_vertex_miu128_meh004_name) },
    { Stg33ObjtexTextureNames_fields_25(knuckles_vs_rouge_ninja_vertex_miu128_meh009_name) },
    { Stg33ObjtexTextureNames_fields_26(knuckles_vs_rouge_ninja_vertex_miu64_cg020_name) },
    { Stg33ObjtexTextureNames_fields_27(knuckles_vs_rouge_ninja_vertex_miu64_meh004_name) },
    { Stg33ObjtexTextureNames_fields_28(knuckles_vs_rouge_ninja_vertex_miu64_meh009_name) },
    { Stg33ObjtexTextureNames_fields_29(knuckles_vs_rouge_ninja_vertex_miu64_meh011_name) },
    { Stg33ObjtexTextureNames_fields_30(knuckles_vs_rouge_ninja_vertex_miu64_meh012_name) },
    { Stg33ObjtexTextureNames_fields_31(knuckles_vs_rouge_ninja_vertex_miu64_meh013_name) },
};

NJS_TEXLIST Stg33ObjtexTextures __attribute__((aligned(4))) = {
#include "assets/stg33D/Stg33ObjtexTextures.inc"
    Stg33ObjtexTextures_fields_0(Stg33ObjtexTextureNames)
};

/* Vertex model records and object bindings. */

#include "sa2b_types.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"

extern NJS_TEXLIST Landtx33UvTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST Stg33ObjtexTextures;
extern NJS_TEXLIST* knuckles_vs_rouge_ninja_vertex_texture_list_table[15];
extern NJS_TEXLIST** ObjectTextureGroups[20];
extern char EfftexCommonArchiveName[14];
extern char ObjtexCommonArchiveName[14];
extern char BossPwguageTexArchiveName[17];
extern char Landtx33UvArchiveName[12];
extern char Stg33ObjtexArchiveName[13];
extern TEX_PVMTABLE ObjectTextureArchives[6];
extern char setname_ring[5];
extern char setname_ring_linear[12];
extern char setname_ring_circle[12];
extern char setname_spra[5];
extern char setname_sprb[5];
extern char setname_3spring[8];
extern char setname_bigjump[8];
extern char setname_kasoku[7];
extern char setname_bunchin[8];
extern char setname_ironball2[10];
extern char setname_switch[7];
extern char setname_itembox[8];
extern char setname_itemboxair[11];
extern char setname_itemboxballoon[15];
extern char setname_itemboxbal_gen[15];
extern char setname_udreel[7];
extern char setname_ori[4];
extern char setname_dynamite[9];
extern char setname_contwood[9];
extern char setname_contiron[9];
extern char setname_solidbox[9];
extern char setname_rocket[7];
extern char setname_rocketmisssile[15];
extern char setname_hintbox[8];
extern char setname_msger[6];
extern char setname_skull[6];
extern char setname_sphere[7];
extern char setname_ccyl[5];
extern char setname_ccube[6];
extern char setname_cwall[6];
extern char setname_ccircle[8];
extern char setname_modmod[8];
extern char setname_dmyobj[7];
extern char setname_effobj0[8];
extern char setname_eflensf0[9];
extern char setname_light_sw[9];
extern char setname_big_the_cat[12];
extern char setname_lighteff[9];
extern OBJ_ITEMENTRY knuckles_vs_rouge_ninja_vertex_placement_entries[38];
extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
#include <common/bouncing_switch.h>
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST knuckles_vs_rouge_scenery_collision_records_texture_list;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST knuckles_vs_rouge_opening_rival_scene_texture_list_03;
extern NJS_TEXLIST* knuckles_vs_rouge_reward_and_monitor_models_texture_list_table_01[];
extern NJS_TEXLIST* knuckles_vs_rouge_reward_and_monitor_models_texture_list_table_02[];
extern NJS_TEXLIST* knuckles_vs_rouge_bunchin_models_texture_list_table[];
extern NJS_TEXLIST* knuckles_vs_rouge_sikake_01_model_records_texture_list_table[];
extern NJS_TEXLIST* KnucklesVsRougeLaunchPlatformTextureListPointers[];
extern NJS_TEXLIST* pumpkin_hill_placement_target_models_texture_lists[];
extern NJS_TEXLIST* knuckles_vs_rouge_object_meshes_texture_list_table[];
extern NJS_TEXLIST* knuckles_vs_rouge_timed_burst_collision_settings_texture_list_table[];
extern NJS_TEXLIST* knuckles_vs_rouge_wood_container_fragment_bindings_texture_list_table[];
extern NJS_TEXLIST* knuckles_vs_rouge_iron_container_fragment_bindings_texture_list_table[];
extern NJS_TEXLIST* knuckles_vs_rouge_scene_geometry_and_materials_texture_list_table[];
extern NJS_TEXLIST* knuckles_vs_rouge_scenery_animations_texture_list_reference_01[];
extern NJS_TEXLIST* KnucklesVsRougeLauncherWithCollisionPresetsTextureListPointers[];
extern NJS_TEXLIST* knuckles_vs_rouge_placement_marker_models_texture_list_table[];
extern NJS_TEXLIST* KnucklesVsRougeParticleEmitterTextureListPointers[];
extern NJS_TEXLIST* knuckles_vs_rouge_omochao_models_texture_list_table[];
extern NJS_TEXLIST* knuckles_vs_rouge_scenery_animations_texture_list_reference_02[];
extern NJS_TEXLIST* knuckles_vs_rouge_arena_effect_models_chunk_effect_resource[];
#include <common/boss_gauge.h>
extern void Ring(task*);
extern void RingPlacementWaveInit(task*);
extern void RingPlacementCircleInit(task*);
extern void ObjectSpring(task*);
extern void ObjectSpringB(task*);
extern void TripleSpring(task*);
extern void MobileLandActorUpdate(task*);
extern void DashPadUpdate(task*);
extern void BunchinInitialize(task*);
extern void RotatingPlatformInitialize(task*);
extern void ObjectSwitch(task*);
extern void ItemMonitorExec(task*);
extern void ItemMonitorUpdate(task*);
extern void FloatingRewardUpdate(task*);
extern void InitDelayedLightVolume(task*);
extern void ObjectUDReel(task*);
extern void ObjectOri(task*);
extern void PlacementTargetInit(task*);
extern void ContainerWood(task*);
extern void ContainerIron(task*);
extern void FallingPlacementInitialize(task*);
extern void ObjectRocketLauncher(task*);
extern void ObjectRocketMissile(task*);
extern void HintBoxInitialize(task*);
extern void ObjectMessenger(task*);
extern void OpacityChunkInitialize(task*);
extern void ObjectCollisionSphere(task*);
extern void ObjectCollisionCylinder(task*);
extern void ObjectCollisionRectangle(task*);
extern void ObjectCollisionWall(task*);
extern void ObjectCollisionWallCircle(task*);
extern void ObjectModmod(task*);
extern void StageGCResourceTaskInit(task*);
extern void RangeTaskInitialize(task*);
extern void InitializeFogZone(task*);
extern void LightVolumeInit(task*);
extern void StageObjectRangeExec(task*);
extern void ObjectLighteff(task*);

NJS_TEXLIST* knuckles_vs_rouge_ninja_vertex_texture_list_table[15] __attribute__((aligned(4))) = { &spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &dash_pad_base_texture_list, &dash_pad_animated_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &knuckles_vs_rouge_scenery_collision_records_texture_list, &al_fast_animated_particle_textures, &gLensTextureList, &knuckles_vs_rouge_opening_rival_scene_texture_list_03, NULL };

NJS_TEXLIST** ObjectTextureGroups[20] __attribute__((aligned(8))) = { knuckles_vs_rouge_ninja_vertex_texture_list_table, knuckles_vs_rouge_reward_and_monitor_models_texture_list_table_01, knuckles_vs_rouge_reward_and_monitor_models_texture_list_table_02, knuckles_vs_rouge_bunchin_models_texture_list_table, knuckles_vs_rouge_sikake_01_model_records_texture_list_table, KnucklesVsRougeLaunchPlatformTextureListPointers, pumpkin_hill_placement_target_models_texture_lists, knuckles_vs_rouge_object_meshes_texture_list_table, knuckles_vs_rouge_timed_burst_collision_settings_texture_list_table, knuckles_vs_rouge_wood_container_fragment_bindings_texture_list_table, knuckles_vs_rouge_iron_container_fragment_bindings_texture_list_table, knuckles_vs_rouge_scene_geometry_and_materials_texture_list_table, knuckles_vs_rouge_scenery_animations_texture_list_reference_01, KnucklesVsRougeLauncherWithCollisionPresetsTextureListPointers, knuckles_vs_rouge_placement_marker_models_texture_list_table, KnucklesVsRougeParticleEmitterTextureListPointers, knuckles_vs_rouge_omochao_models_texture_list_table, knuckles_vs_rouge_scenery_animations_texture_list_reference_02, knuckles_vs_rouge_arena_effect_models_chunk_effect_resource, NULL };

char EfftexCommonArchiveName[14] __attribute__((aligned(8))) = "efftex_common";

char ObjtexCommonArchiveName[14] __attribute__((aligned(8))) = "objtex_common";

char BossPwguageTexArchiveName[17] __attribute__((aligned(8))) = "boss_pwguage_tex";

char Landtx33UvArchiveName[12] __attribute__((aligned(4))) = "landtx33_uv";

char Stg33ObjtexArchiveName[13] __attribute__((aligned(8))) = "stg33_objtex";

TEX_PVMTABLE ObjectTextureArchives[6] __attribute__((aligned(8))) = { { EfftexCommonArchiveName, &EfftexCommonTextures }, { ObjtexCommonArchiveName, &ObjtexCommonTextures }, { BossPwguageTexArchiveName, &BossGaugeGCTextureList }, { Landtx33UvArchiveName, &Landtx33UvTextures }, { Stg33ObjtexArchiveName, &Stg33ObjtexTextures }, { NULL, NULL } };

char setname_ring[5] __attribute__((aligned(8))) = "RING";

char setname_ring_linear[12] __attribute__((aligned(8))) = "RING_LINEAR";

char setname_ring_circle[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char setname_spra[5] __attribute__((aligned(8))) = "SPRA";

char setname_sprb[5] __attribute__((aligned(8))) = "SPRB";

char setname_3spring[8] __attribute__((aligned(8))) = "3SPRING";

char setname_bigjump[8] __attribute__((aligned(8))) = "BIGJUMP";

char setname_kasoku[7] __attribute__((aligned(8))) = "KASOKU";

char setname_bunchin[8] __attribute__((aligned(8))) = "BUNCHIN";

char setname_ironball2[10] __attribute__((aligned(8))) = "IRONBALL2";

char setname_switch[7] __attribute__((aligned(4))) = "SWITCH";

char setname_itembox[8] __attribute__((aligned(4))) = "ITEMBOX";

char setname_itemboxair[11] __attribute__((aligned(4))) = "ITEMBOXAIR";

char setname_itemboxballoon[15] __attribute__((aligned(8))) = "ITEMBOXBALLOON";

char setname_itemboxbal_gen[15] __attribute__((aligned(8))) = "ITEMBOXBAL GEN";

char setname_udreel[7] __attribute__((aligned(8))) = "UDREEL";

char setname_ori[4] __attribute__((aligned(8))) = "ORI";

char setname_dynamite[9] __attribute__((aligned(4))) = "DYNAMITE";

char setname_contwood[9] __attribute__((aligned(8))) = "CONTWOOD";

char setname_contiron[9] __attribute__((aligned(4))) = "CONTIRON";

char setname_solidbox[9] __attribute__((aligned(8))) = "SOLIDBOX";

char setname_rocket[7] __attribute__((aligned(4))) = "ROCKET";

char setname_rocketmisssile[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char setname_hintbox[8] __attribute__((aligned(4))) = "HINTBOX";

char setname_msger[6] __attribute__((aligned(4))) = "MSGER";

char setname_skull[6] __attribute__((aligned(4))) = "SKULL";

char setname_sphere[7] __attribute__((aligned(4))) = "SPHERE";

char setname_ccyl[5] __attribute__((aligned(4))) = "CCYL";

char setname_ccube[6] __attribute__((aligned(4))) = "CCUBE";

char setname_cwall[6] __attribute__((aligned(4))) = "CWALL";

char setname_ccircle[8] __attribute__((aligned(4))) = "CCIRCLE";

char setname_modmod[8] __attribute__((aligned(4))) = "MODMOD ";

char setname_dmyobj[7] __attribute__((aligned(4))) = "DMYOBJ";

char setname_effobj0[8] __attribute__((aligned(4))) = "EFFOBJ0";

char setname_eflensf0[9] __attribute__((aligned(4))) = "EFLENSF0";

char setname_light_sw[9] __attribute__((aligned(8))) = "LIGHT SW";

char setname_big_the_cat[12] __attribute__((aligned(4))) = "BIG THE CAT";

char setname_lighteff[9] __attribute__((aligned(8))) = "LIGHTEFF";

OBJ_ITEMENTRY knuckles_vs_rouge_ninja_vertex_placement_entries[38] __attribute__((aligned(4))) = {
    { 2, 2, 0, 0.0f, Ring, setname_ring },
    { 2, 2, 0, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 0, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0, 0.0f, TripleSpring, setname_3spring },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0, 0.0f, DashPadUpdate, setname_kasoku },
    { 6, 2, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 0, 0.0f, ItemMonitorExec, setname_itembox },
    { 2, 2, 0, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 0, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2, 2, 0, 0.0f, InitDelayedLightVolume, setname_itemboxbal_gen },
    { 2, 2, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 0, 0.0f, ObjectOri, setname_ori },
    { 2, 2, 0, 0.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0, 0.0f, ContainerIron, setname_contiron },
    { 2, 2, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0, 0.0f, ObjectMessenger, setname_msger },
    { 2, 2, 0, 0.0f, OpacityChunkInitialize, setname_skull },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2, 2, 0, 0.0f, ObjectModmod, setname_modmod },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2, 2, 2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 2, 2, 0, 0.0f, LightVolumeInit, setname_light_sw },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, setname_big_the_cat },
    { 2, 2, 0, 0.0f, ObjectLighteff, setname_lighteff }
};

OBJ_ITEMTABLE knuckles_vs_rouge_ninja_vertex_placement_catalog = {
#include "assets/stg33D/knuckles_vs_rouge_ninja_vertex_placement_catalog.inc"
    knuckles_vs_rouge_ninja_vertex_placement_catalog_fields_0(knuckles_vs_rouge_ninja_vertex_placement_entries)
};
