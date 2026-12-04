#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char lost_colony_2p_vertex_models_itemp_bomb_name[11];
extern char lost_colony_2p_vertex_models_itemp_life_name[11];
extern char lost_colony_2p_vertex_models_itemp_magnet_name[13];
extern char lost_colony_2p_vertex_models_itemp_randomring_name[17];
extern char lost_colony_2p_vertex_models_itemp_speed_name[12];
extern char lost_colony_2p_vertex_models_itemp_super_name[12];
extern char lost_colony_2p_vertex_models_kyotu32_marukage_name[17];
extern char lost_colony_2p_vertex_models_kyotu64_marukage_name[17];
extern char lost_colony_2p_vertex_models_sikake_01_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_02_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_03_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_04_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_05_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_06_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_07_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_08_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_09_32_name[13];
extern char lost_colony_2p_vertex_models_sikake_10_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_11_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_12_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_13_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_14_32_name[13];
extern char lost_colony_2p_vertex_models_sikake_15_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_16_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_17_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_18_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_19_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_20_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_21_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_22_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_23_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_24_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_25_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_26_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_27_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_28_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_29_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_30_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_31_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_32_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_33_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_34_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_35_32_name[13];
extern char lost_colony_2p_vertex_models_sikake_36_32_name[13];
extern char lost_colony_2p_vertex_models_sikake_37_32_name[13];
extern char lost_colony_2p_vertex_models_sikake_38_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_39_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_40_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_41_32_name[13];
extern char lost_colony_2p_vertex_models_sikake_42_32_name[13];
extern char lost_colony_2p_vertex_models_sikake_43_32_name[13];
extern char lost_colony_2p_vertex_models_sikake_44_32_name[13];
extern char lost_colony_2p_vertex_models_sikake_45_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_46_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_47_128_name[14];
extern char lost_colony_2p_vertex_models_sikake_48_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_49_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_50_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_51_64_name[13];
extern char lost_colony_2p_vertex_models_sikake_52_32_name[13];
extern char lost_colony_2p_vertex_models_thhikari01_name[11];
extern char lost_colony_2p_vertex_models_thhikari02_name[11];
extern char lost_colony_2p_vertex_models_thhikari03_name[11];
extern char lost_colony_2p_vertex_models_thhikari04_name[11];
extern char lost_colony_2p_vertex_models_thhikari05_name[11];
extern char lost_colony_2p_vertex_models_thhikari06_name[11];
extern char lost_colony_2p_vertex_models_thhikari07_name[11];
extern char lost_colony_2p_vertex_models_thhikari08_name[11];
extern char lost_colony_2p_vertex_models_thtsubu01_name[10];
extern char lost_colony_2p_vertex_models_thtsubu02_name[10];
extern char lost_colony_2p_vertex_models_thtsubu03_name[10];
extern char lost_colony_2p_vertex_models_thtsubu04_name[10];
extern char lost_colony_2p_vertex_models_thtsubu05_name[10];
extern char lost_colony_2p_vertex_models_thtsubu06_name[10];
extern char lost_colony_2p_vertex_models_thtsubu07_name[10];
extern char lost_colony_2p_vertex_models_thtsubu08_name[10];
extern NJS_TEXNAME lost_colony_2p_vertex_models_01_texture_names[87];
extern NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_01;
extern char lost_colony_2p_vertex_models_barria_n01_name[11];
extern char lost_colony_2p_vertex_models_barria_n02_name[11];
extern char lost_colony_2p_vertex_models_barria_n03_name[11];
extern char lost_colony_2p_vertex_models_barria_n04_name[11];
extern char lost_colony_2p_vertex_models_barria_n05_name[11];
extern char lost_colony_2p_vertex_models_barria_n06_name[11];
extern char lost_colony_2p_vertex_models_barria_n07_name[11];
extern char lost_colony_2p_vertex_models_barria_n08_name[11];
extern char lost_colony_2p_vertex_models_barria_t01_name[11];
extern char lost_colony_2p_vertex_models_barria_t02_name[11];
extern char lost_colony_2p_vertex_models_barria_t03_name[11];
extern char lost_colony_2p_vertex_models_barria_t04_name[11];
extern char lost_colony_2p_vertex_models_barria_t05_name[11];
extern char lost_colony_2p_vertex_models_barria_t06_name[11];
extern char lost_colony_2p_vertex_models_barria_t07_name[11];
extern char lost_colony_2p_vertex_models_barria_t08_name[11];
extern char lost_colony_2p_vertex_models_barria_t09_name[11];
extern char lost_colony_2p_vertex_models_barria_t10_name[11];
extern char lost_colony_2p_vertex_models_barria_t11_name[11];
extern char lost_colony_2p_vertex_models_bomb01_name[7];
extern char lost_colony_2p_vertex_models_bomb02_name[7];
extern char lost_colony_2p_vertex_models_bomb03_name[7];
extern char lost_colony_2p_vertex_models_bomb04_name[7];
extern char lost_colony_2p_vertex_models_bomb05_name[7];
extern char lost_colony_2p_vertex_models_bomb06_name[7];
extern char lost_colony_2p_vertex_models_bomb07_name[7];
extern char lost_colony_2p_vertex_models_bomb08_name[7];
extern char lost_colony_2p_vertex_models_bomb09_name[7];
extern char lost_colony_2p_vertex_models_bomb10_name[7];
extern char lost_colony_2p_vertex_models_bomb11_name[7];
extern char lost_colony_2p_vertex_models_bomb12_name[7];
extern char lost_colony_2p_vertex_models_bomb13_name[7];
extern char lost_colony_2p_vertex_models_bomb14_name[7];
extern char lost_colony_2p_vertex_models_bomb15_name[7];
extern char lost_colony_2p_vertex_models_bomb16_name[7];
extern char lost_colony_2p_vertex_models_bubble_name[7];
extern char lost_colony_2p_vertex_models_dust01_name[7];
extern char lost_colony_2p_vertex_models_dust02_name[7];
extern char lost_colony_2p_vertex_models_dust03_name[7];
extern char lost_colony_2p_vertex_models_dust04_name[7];
extern char lost_colony_2p_vertex_models_dust05_name[7];
extern char lost_colony_2p_vertex_models_dust06_name[7];
extern char lost_colony_2p_vertex_models_dust07_name[7];
extern char lost_colony_2p_vertex_models_dust08_name[7];
extern char lost_colony_2p_vertex_models_exp01_name[6];
extern char lost_colony_2p_vertex_models_exp02_name[6];
extern char lost_colony_2p_vertex_models_exp03_name[6];
extern char lost_colony_2p_vertex_models_exp04_name[6];
extern char lost_colony_2p_vertex_models_exp05_name[6];
extern char lost_colony_2p_vertex_models_exp06_name[6];
extern char lost_colony_2p_vertex_models_exp07_name[6];
extern char lost_colony_2p_vertex_models_exp08_name[6];
extern char lost_colony_2p_vertex_models_flame01_name[8];
extern char lost_colony_2p_vertex_models_flame02_name[8];
extern char lost_colony_2p_vertex_models_flame03_name[8];
extern char lost_colony_2p_vertex_models_flame04_name[8];
extern char lost_colony_2p_vertex_models_flame05_name[8];
extern char lost_colony_2p_vertex_models_flame06_name[8];
extern char lost_colony_2p_vertex_models_flame07_name[8];
extern char lost_colony_2p_vertex_models_flame08_name[8];
extern char lost_colony_2p_vertex_models_flame09_name[8];
extern char lost_colony_2p_vertex_models_flame10_name[8];
extern char lost_colony_2p_vertex_models_kiran01_name[8];
extern char lost_colony_2p_vertex_models_kiran02_name[8];
extern char lost_colony_2p_vertex_models_kiran03_name[8];
extern char lost_colony_2p_vertex_models_kiran04_name[8];
extern char lost_colony_2p_vertex_models_lens01_name[7];
extern char lost_colony_2p_vertex_models_lens02_name[7];
extern char lost_colony_2p_vertex_models_lens03_name[7];
extern char lost_colony_2p_vertex_models_lens04_name[7];
extern char lost_colony_2p_vertex_models_lens05_name[7];
extern char lost_colony_2p_vertex_models_lens06_name[7];
extern char lost_colony_2p_vertex_models_lens07_name[7];
extern char lost_colony_2p_vertex_models_muteki01_name[9];
extern char lost_colony_2p_vertex_models_muteki02_name[9];
extern char lost_colony_2p_vertex_models_muteki03_name[9];
extern char lost_colony_2p_vertex_models_muteki04_name[9];
extern char lost_colony_2p_vertex_models_muteki05_name[9];
extern char lost_colony_2p_vertex_models_muteki06_name[9];
extern char lost_colony_2p_vertex_models_muteki07_name[9];
extern char lost_colony_2p_vertex_models_muteki08_name[9];
extern char lost_colony_2p_vertex_models_mutekiball_name[11];
extern char lost_colony_2p_vertex_models_p_exp_name[6];
extern char lost_colony_2p_vertex_models_pan_jetb01_name[11];
extern char lost_colony_2p_vertex_models_pan_jetb02_name[11];
extern char lost_colony_2p_vertex_models_pan_jetb03_name[11];
extern char lost_colony_2p_vertex_models_panlight_name[9];
extern char lost_colony_2p_vertex_models_ring01_name[7];
extern char lost_colony_2p_vertex_models_ring02_name[7];
extern char lost_colony_2p_vertex_models_ring03_name[7];
extern char lost_colony_2p_vertex_models_ring04_name[7];
extern char lost_colony_2p_vertex_models_ring05_name[7];
extern char lost_colony_2p_vertex_models_ring06_name[7];
extern char lost_colony_2p_vertex_models_ring07_name[7];
extern char lost_colony_2p_vertex_models_ring08_name[7];
extern char lost_colony_2p_vertex_models_roketthrust01_name[14];
extern char lost_colony_2p_vertex_models_roketthrust02_name[14];
extern char lost_colony_2p_vertex_models_roketthrust03_name[14];
extern char lost_colony_2p_vertex_models_roketthrust04_name[14];
extern char lost_colony_2p_vertex_models_roketthrust05_name[14];
extern char lost_colony_2p_vertex_models_roketthrust06_name[14];
extern char lost_colony_2p_vertex_models_roketthrust07_name[14];
extern char lost_colony_2p_vertex_models_roketthrust08_name[14];
extern char lost_colony_2p_vertex_models_snowp01_name[8];
extern char lost_colony_2p_vertex_models_snowp02_name[8];
extern char lost_colony_2p_vertex_models_snowp03_name[8];
extern char lost_colony_2p_vertex_models_snowp04_name[8];
extern char lost_colony_2p_vertex_models_snowp05_name[8];
extern char lost_colony_2p_vertex_models_snowp06_name[8];
extern char lost_colony_2p_vertex_models_snowp07_name[8];
extern char lost_colony_2p_vertex_models_snowp08_name[8];
extern char lost_colony_2p_vertex_models_splash_a01_name[11];
extern char lost_colony_2p_vertex_models_splash_a02_name[11];
extern char lost_colony_2p_vertex_models_splash_a03_name[11];
extern char lost_colony_2p_vertex_models_splash_a04_name[11];
extern char lost_colony_2p_vertex_models_splash_a05_name[11];
extern char lost_colony_2p_vertex_models_splash_a06_name[11];
extern char lost_colony_2p_vertex_models_splash_a07_name[11];
extern char lost_colony_2p_vertex_models_splash_a08_name[11];
extern char lost_colony_2p_vertex_models_tsuchi_yama_name[12];
extern char lost_colony_2p_vertex_models_watercolumn01_name[14];
extern NJS_TEXNAME lost_colony_2p_vertex_models_02_texture_names[121];
extern NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_02;
extern char lost_colony_2p_vertex_models_miu128_cg004_name[13];
extern char lost_colony_2p_vertex_models_miu256_cg005_name[13];
extern char lost_colony_2p_vertex_models_miu256_cg006_name[13];
extern char lost_colony_2p_vertex_models_miu32_cg001_name[12];
extern char lost_colony_2p_vertex_models_miu32_ee001_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg003_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg006_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg007_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg014_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg019_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg020_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg021_name[12];
extern char lost_colony_2p_vertex_models_miu64_ee001_name[12];
extern char lost_colony_2p_vertex_models_miu64_ee002_name[12];
extern char lost_colony_2p_vertex_models_miu64_ee003_name[12];
extern char lost_colony_2p_vertex_models_miu64_ee004_name[12];
extern char lost_colony_2p_vertex_models_tx_spark001_name[12];
extern char lost_colony_2p_vertex_models_tx_spark002_name[12];
extern char lost_colony_2p_vertex_models_tx_spark003_name[12];
extern char lost_colony_2p_vertex_models_tx_spark004_name[12];
extern char lost_colony_2p_vertex_models_tx_spark005_name[12];
extern char lost_colony_2p_vertex_models_tx_spark006_name[12];
extern char lost_colony_2p_vertex_models_tx_spark007_name[12];
extern char lost_colony_2p_vertex_models_tx_spark008_name[12];
extern char lost_colony_2p_vertex_models_tx_spark009_name[12];
extern char lost_colony_2p_vertex_models_tx_spark010_name[12];
extern char lost_colony_2p_vertex_models_tx_spark011_name[12];
extern char lost_colony_2p_vertex_models_tx_spark012_name[12];
extern NJS_TEXNAME lost_colony_2p_vertex_models_03_texture_names[28];
extern NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_03;
extern char lost_colony_2p_vertex_models_et128_1_name[8];
extern char lost_colony_2p_vertex_models_et256_1_name[8];
extern char lost_colony_2p_vertex_models_et256_2_name[8];
extern char lost_colony_2p_vertex_models_et512_1_name[8];
extern char lost_colony_2p_vertex_models_et512_2_name[8];
extern char lost_colony_2p_vertex_models_et64_1_name[7];
extern char lost_colony_2p_vertex_models_et64_3_name[7];
extern char lost_colony_2p_vertex_models_et64_4_name[7];
extern char lost_colony_2p_vertex_models_miu128_cg001_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg005_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg007_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg008_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg009_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg010_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg011_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg012_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg013_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg014_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg015_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg016_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg017_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg021_name[13];
extern char lost_colony_2p_vertex_models_miu128_cg022_name[13];
extern char lost_colony_2p_vertex_models_miu256_cg001_name[13];
extern char lost_colony_2p_vertex_models_miu256_cg002_name[13];
extern char lost_colony_2p_vertex_models_miu256_cg004_name[13];
extern char lost_colony_2p_vertex_models_miu32_cg004_name[12];
extern char lost_colony_2p_vertex_models_miu512_cg001_name[13];
extern char lost_colony_2p_vertex_models_miu512_cg003_name[13];
extern char lost_colony_2p_vertex_models_miu64_cg001_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg004_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg005_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg008_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg009_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg010_name[12];
extern char lost_colony_2p_vertex_models_miu64_cg012_name[12];
extern char lost_colony_2p_vertex_models_vslost256_1_name[12];
extern char lost_colony_2p_vertex_models_vslost256_2_name[12];
extern char lost_colony_2p_vertex_models_vslost256_3_name[12];
extern char lost_colony_2p_vertex_models_vslost512_1_name[12];
extern char lost_colony_2p_vertex_models_vslost512_2_name[12];
extern NJS_TEXNAME lost_colony_2p_vertex_models_04_texture_names[42];
extern NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_04;
extern char lost_colony_2p_barrier_texture_names_bombfire_name[9];
extern char lost_colony_2p_barrier_texture_names_itemp_10ring_name[13];
extern char lost_colony_2p_barrier_texture_names_itemp_1up_name[10];
extern char lost_colony_2p_barrier_texture_names_itemp_1up2_name[11];
extern char lost_colony_2p_barrier_texture_names_itemp_1up3_name[11];
extern char lost_colony_2p_barrier_texture_names_itemp_1up4_name[11];
extern char lost_colony_2p_barrier_texture_names_itemp_1up5_name[11];
extern char lost_colony_2p_barrier_texture_names_itemp_1up6_name[11];
extern char lost_colony_2p_barrier_texture_names_itemp_20ring_name[13];
extern char lost_colony_2p_barrier_texture_names_itemp_5ring_name[12];
extern char lost_colony_2p_barrier_texture_names_itemp_barrier_name[14];

char lost_colony_2p_vertex_models_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char lost_colony_2p_vertex_models_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char lost_colony_2p_vertex_models_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char lost_colony_2p_vertex_models_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char lost_colony_2p_vertex_models_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char lost_colony_2p_vertex_models_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char lost_colony_2p_vertex_models_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char lost_colony_2p_vertex_models_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char lost_colony_2p_vertex_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char lost_colony_2p_vertex_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char lost_colony_2p_vertex_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char lost_colony_2p_vertex_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char lost_colony_2p_vertex_models_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char lost_colony_2p_vertex_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char lost_colony_2p_vertex_models_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char lost_colony_2p_vertex_models_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char lost_colony_2p_vertex_models_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char lost_colony_2p_vertex_models_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char lost_colony_2p_vertex_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char lost_colony_2p_vertex_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char lost_colony_2p_vertex_models_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char lost_colony_2p_vertex_models_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char lost_colony_2p_vertex_models_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char lost_colony_2p_vertex_models_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char lost_colony_2p_vertex_models_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char lost_colony_2p_vertex_models_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char lost_colony_2p_vertex_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char lost_colony_2p_vertex_models_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char lost_colony_2p_vertex_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char lost_colony_2p_vertex_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char lost_colony_2p_vertex_models_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char lost_colony_2p_vertex_models_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char lost_colony_2p_vertex_models_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char lost_colony_2p_vertex_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char lost_colony_2p_vertex_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char lost_colony_2p_vertex_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char lost_colony_2p_vertex_models_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char lost_colony_2p_vertex_models_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char lost_colony_2p_vertex_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char lost_colony_2p_vertex_models_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char lost_colony_2p_vertex_models_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char lost_colony_2p_vertex_models_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char lost_colony_2p_vertex_models_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char lost_colony_2p_vertex_models_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char lost_colony_2p_vertex_models_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char lost_colony_2p_vertex_models_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char lost_colony_2p_vertex_models_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char lost_colony_2p_vertex_models_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char lost_colony_2p_vertex_models_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char lost_colony_2p_vertex_models_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char lost_colony_2p_vertex_models_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char lost_colony_2p_vertex_models_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char lost_colony_2p_vertex_models_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char lost_colony_2p_vertex_models_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char lost_colony_2p_vertex_models_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char lost_colony_2p_vertex_models_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char lost_colony_2p_vertex_models_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char lost_colony_2p_vertex_models_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char lost_colony_2p_vertex_models_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char lost_colony_2p_vertex_models_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char lost_colony_2p_vertex_models_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char lost_colony_2p_vertex_models_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char lost_colony_2p_vertex_models_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char lost_colony_2p_vertex_models_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char lost_colony_2p_vertex_models_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char lost_colony_2p_vertex_models_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char lost_colony_2p_vertex_models_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char lost_colony_2p_vertex_models_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char lost_colony_2p_vertex_models_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char lost_colony_2p_vertex_models_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char lost_colony_2p_vertex_models_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char lost_colony_2p_vertex_models_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char lost_colony_2p_vertex_models_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char lost_colony_2p_vertex_models_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char lost_colony_2p_vertex_models_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char lost_colony_2p_vertex_models_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME lost_colony_2p_vertex_models_01_texture_names[87] = {
#include "assets/stg55D/lost_colony_2p_vertex_models_01_texture_names.inc"
    { lost_colony_2p_vertex_models_01_texture_names_fields_0(lost_colony_2p_barrier_texture_names_bombfire_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_1(lost_colony_2p_barrier_texture_names_itemp_10ring_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_2(lost_colony_2p_barrier_texture_names_itemp_1up_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_3(lost_colony_2p_barrier_texture_names_itemp_1up2_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_4(lost_colony_2p_barrier_texture_names_itemp_1up3_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_5(lost_colony_2p_barrier_texture_names_itemp_1up4_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_6(lost_colony_2p_barrier_texture_names_itemp_1up5_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_7(lost_colony_2p_barrier_texture_names_itemp_1up6_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_8(lost_colony_2p_barrier_texture_names_itemp_20ring_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_9(lost_colony_2p_barrier_texture_names_itemp_5ring_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_10(lost_colony_2p_barrier_texture_names_itemp_barrier_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_11(lost_colony_2p_vertex_models_itemp_bomb_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_12(lost_colony_2p_vertex_models_itemp_life_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_13(lost_colony_2p_vertex_models_itemp_magnet_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_14(lost_colony_2p_vertex_models_itemp_randomring_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_15(lost_colony_2p_vertex_models_itemp_speed_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_16(lost_colony_2p_vertex_models_itemp_super_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_17(lost_colony_2p_vertex_models_kyotu32_marukage_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_18(lost_colony_2p_vertex_models_kyotu64_marukage_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_19(lost_colony_2p_vertex_models_sikake_01_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_20(lost_colony_2p_vertex_models_sikake_02_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_21(lost_colony_2p_vertex_models_sikake_03_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_22(lost_colony_2p_vertex_models_sikake_04_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_23(lost_colony_2p_vertex_models_sikake_05_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_24(lost_colony_2p_vertex_models_sikake_06_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_25(lost_colony_2p_vertex_models_sikake_07_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_26(lost_colony_2p_vertex_models_sikake_08_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_27(lost_colony_2p_vertex_models_sikake_09_32_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_28(lost_colony_2p_vertex_models_sikake_10_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_29(lost_colony_2p_vertex_models_sikake_11_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_30(lost_colony_2p_vertex_models_sikake_12_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_31(lost_colony_2p_vertex_models_sikake_13_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_32(lost_colony_2p_vertex_models_sikake_14_32_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_33(lost_colony_2p_vertex_models_sikake_15_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_34(lost_colony_2p_vertex_models_sikake_16_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_35(lost_colony_2p_vertex_models_sikake_17_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_36(lost_colony_2p_vertex_models_sikake_18_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_37(lost_colony_2p_vertex_models_sikake_19_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_38(lost_colony_2p_vertex_models_sikake_20_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_39(lost_colony_2p_vertex_models_sikake_21_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_40(lost_colony_2p_vertex_models_sikake_22_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_41(lost_colony_2p_vertex_models_sikake_23_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_42(lost_colony_2p_vertex_models_sikake_24_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_43(lost_colony_2p_vertex_models_sikake_25_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_44(lost_colony_2p_vertex_models_sikake_26_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_45(lost_colony_2p_vertex_models_sikake_27_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_46(lost_colony_2p_vertex_models_sikake_28_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_47(lost_colony_2p_vertex_models_sikake_29_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_48(lost_colony_2p_vertex_models_sikake_30_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_49(lost_colony_2p_vertex_models_sikake_31_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_50(lost_colony_2p_vertex_models_sikake_32_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_51(lost_colony_2p_vertex_models_sikake_33_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_52(lost_colony_2p_vertex_models_sikake_34_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_53(lost_colony_2p_vertex_models_sikake_35_32_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_54(lost_colony_2p_vertex_models_sikake_36_32_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_55(lost_colony_2p_vertex_models_sikake_37_32_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_56(lost_colony_2p_vertex_models_sikake_38_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_57(lost_colony_2p_vertex_models_sikake_39_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_58(lost_colony_2p_vertex_models_sikake_40_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_59(lost_colony_2p_vertex_models_sikake_41_32_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_60(lost_colony_2p_vertex_models_sikake_42_32_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_61(lost_colony_2p_vertex_models_sikake_43_32_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_62(lost_colony_2p_vertex_models_sikake_44_32_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_63(lost_colony_2p_vertex_models_sikake_45_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_64(lost_colony_2p_vertex_models_sikake_46_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_65(lost_colony_2p_vertex_models_sikake_47_128_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_66(lost_colony_2p_vertex_models_sikake_48_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_67(lost_colony_2p_vertex_models_sikake_49_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_68(lost_colony_2p_vertex_models_sikake_50_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_69(lost_colony_2p_vertex_models_sikake_51_64_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_70(lost_colony_2p_vertex_models_sikake_52_32_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_71(lost_colony_2p_vertex_models_thhikari01_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_72(lost_colony_2p_vertex_models_thhikari02_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_73(lost_colony_2p_vertex_models_thhikari03_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_74(lost_colony_2p_vertex_models_thhikari04_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_75(lost_colony_2p_vertex_models_thhikari05_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_76(lost_colony_2p_vertex_models_thhikari06_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_77(lost_colony_2p_vertex_models_thhikari07_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_78(lost_colony_2p_vertex_models_thhikari08_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_79(lost_colony_2p_vertex_models_thtsubu01_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_80(lost_colony_2p_vertex_models_thtsubu02_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_81(lost_colony_2p_vertex_models_thtsubu03_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_82(lost_colony_2p_vertex_models_thtsubu04_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_83(lost_colony_2p_vertex_models_thtsubu05_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_84(lost_colony_2p_vertex_models_thtsubu06_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_85(lost_colony_2p_vertex_models_thtsubu07_name) },
    { lost_colony_2p_vertex_models_01_texture_names_fields_86(lost_colony_2p_vertex_models_thtsubu08_name) },
};

NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_vertex_models_texture_list_01.inc"
    lost_colony_2p_vertex_models_texture_list_01_fields_0(lost_colony_2p_vertex_models_01_texture_names)
};

char lost_colony_2p_vertex_models_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char lost_colony_2p_vertex_models_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char lost_colony_2p_vertex_models_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char lost_colony_2p_vertex_models_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char lost_colony_2p_vertex_models_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char lost_colony_2p_vertex_models_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char lost_colony_2p_vertex_models_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char lost_colony_2p_vertex_models_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char lost_colony_2p_vertex_models_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char lost_colony_2p_vertex_models_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char lost_colony_2p_vertex_models_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char lost_colony_2p_vertex_models_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char lost_colony_2p_vertex_models_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char lost_colony_2p_vertex_models_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char lost_colony_2p_vertex_models_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char lost_colony_2p_vertex_models_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char lost_colony_2p_vertex_models_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char lost_colony_2p_vertex_models_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char lost_colony_2p_vertex_models_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char lost_colony_2p_vertex_models_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char lost_colony_2p_vertex_models_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char lost_colony_2p_vertex_models_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char lost_colony_2p_vertex_models_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char lost_colony_2p_vertex_models_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char lost_colony_2p_vertex_models_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char lost_colony_2p_vertex_models_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char lost_colony_2p_vertex_models_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char lost_colony_2p_vertex_models_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char lost_colony_2p_vertex_models_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char lost_colony_2p_vertex_models_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char lost_colony_2p_vertex_models_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char lost_colony_2p_vertex_models_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char lost_colony_2p_vertex_models_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char lost_colony_2p_vertex_models_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char lost_colony_2p_vertex_models_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char lost_colony_2p_vertex_models_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char lost_colony_2p_vertex_models_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char lost_colony_2p_vertex_models_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char lost_colony_2p_vertex_models_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char lost_colony_2p_vertex_models_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char lost_colony_2p_vertex_models_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char lost_colony_2p_vertex_models_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char lost_colony_2p_vertex_models_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char lost_colony_2p_vertex_models_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char lost_colony_2p_vertex_models_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char lost_colony_2p_vertex_models_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char lost_colony_2p_vertex_models_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char lost_colony_2p_vertex_models_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char lost_colony_2p_vertex_models_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char lost_colony_2p_vertex_models_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char lost_colony_2p_vertex_models_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char lost_colony_2p_vertex_models_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char lost_colony_2p_vertex_models_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char lost_colony_2p_vertex_models_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char lost_colony_2p_vertex_models_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char lost_colony_2p_vertex_models_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char lost_colony_2p_vertex_models_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char lost_colony_2p_vertex_models_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char lost_colony_2p_vertex_models_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char lost_colony_2p_vertex_models_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char lost_colony_2p_vertex_models_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char lost_colony_2p_vertex_models_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char lost_colony_2p_vertex_models_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char lost_colony_2p_vertex_models_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char lost_colony_2p_vertex_models_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char lost_colony_2p_vertex_models_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char lost_colony_2p_vertex_models_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char lost_colony_2p_vertex_models_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char lost_colony_2p_vertex_models_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char lost_colony_2p_vertex_models_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char lost_colony_2p_vertex_models_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char lost_colony_2p_vertex_models_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char lost_colony_2p_vertex_models_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char lost_colony_2p_vertex_models_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char lost_colony_2p_vertex_models_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char lost_colony_2p_vertex_models_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char lost_colony_2p_vertex_models_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char lost_colony_2p_vertex_models_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char lost_colony_2p_vertex_models_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char lost_colony_2p_vertex_models_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char lost_colony_2p_vertex_models_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char lost_colony_2p_vertex_models_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char lost_colony_2p_vertex_models_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char lost_colony_2p_vertex_models_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char lost_colony_2p_vertex_models_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char lost_colony_2p_vertex_models_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char lost_colony_2p_vertex_models_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char lost_colony_2p_vertex_models_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char lost_colony_2p_vertex_models_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char lost_colony_2p_vertex_models_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char lost_colony_2p_vertex_models_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char lost_colony_2p_vertex_models_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char lost_colony_2p_vertex_models_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char lost_colony_2p_vertex_models_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char lost_colony_2p_vertex_models_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char lost_colony_2p_vertex_models_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char lost_colony_2p_vertex_models_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char lost_colony_2p_vertex_models_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char lost_colony_2p_vertex_models_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char lost_colony_2p_vertex_models_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char lost_colony_2p_vertex_models_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char lost_colony_2p_vertex_models_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char lost_colony_2p_vertex_models_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char lost_colony_2p_vertex_models_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char lost_colony_2p_vertex_models_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char lost_colony_2p_vertex_models_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char lost_colony_2p_vertex_models_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char lost_colony_2p_vertex_models_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char lost_colony_2p_vertex_models_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char lost_colony_2p_vertex_models_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char lost_colony_2p_vertex_models_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char lost_colony_2p_vertex_models_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char lost_colony_2p_vertex_models_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char lost_colony_2p_vertex_models_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char lost_colony_2p_vertex_models_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char lost_colony_2p_vertex_models_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char lost_colony_2p_vertex_models_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char lost_colony_2p_vertex_models_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char lost_colony_2p_vertex_models_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char lost_colony_2p_vertex_models_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char lost_colony_2p_vertex_models_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME lost_colony_2p_vertex_models_02_texture_names[121] = {
#include "assets/stg55D/lost_colony_2p_vertex_models_02_texture_names.inc"
    { lost_colony_2p_vertex_models_02_texture_names_fields_0(lost_colony_2p_vertex_models_barria_n01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_1(lost_colony_2p_vertex_models_barria_n02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_2(lost_colony_2p_vertex_models_barria_n03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_3(lost_colony_2p_vertex_models_barria_n04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_4(lost_colony_2p_vertex_models_barria_n05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_5(lost_colony_2p_vertex_models_barria_n06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_6(lost_colony_2p_vertex_models_barria_n07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_7(lost_colony_2p_vertex_models_barria_n08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_8(lost_colony_2p_vertex_models_barria_t01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_9(lost_colony_2p_vertex_models_barria_t02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_10(lost_colony_2p_vertex_models_barria_t03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_11(lost_colony_2p_vertex_models_barria_t04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_12(lost_colony_2p_vertex_models_barria_t05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_13(lost_colony_2p_vertex_models_barria_t06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_14(lost_colony_2p_vertex_models_barria_t07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_15(lost_colony_2p_vertex_models_barria_t08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_16(lost_colony_2p_vertex_models_barria_t09_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_17(lost_colony_2p_vertex_models_barria_t10_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_18(lost_colony_2p_vertex_models_barria_t11_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_19(lost_colony_2p_vertex_models_bomb01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_20(lost_colony_2p_vertex_models_bomb02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_21(lost_colony_2p_vertex_models_bomb03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_22(lost_colony_2p_vertex_models_bomb04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_23(lost_colony_2p_vertex_models_bomb05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_24(lost_colony_2p_vertex_models_bomb06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_25(lost_colony_2p_vertex_models_bomb07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_26(lost_colony_2p_vertex_models_bomb08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_27(lost_colony_2p_vertex_models_bomb09_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_28(lost_colony_2p_vertex_models_bomb10_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_29(lost_colony_2p_vertex_models_bomb11_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_30(lost_colony_2p_vertex_models_bomb12_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_31(lost_colony_2p_vertex_models_bomb13_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_32(lost_colony_2p_vertex_models_bomb14_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_33(lost_colony_2p_vertex_models_bomb15_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_34(lost_colony_2p_vertex_models_bomb16_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_35(lost_colony_2p_vertex_models_bubble_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_36(lost_colony_2p_vertex_models_dust01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_37(lost_colony_2p_vertex_models_dust02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_38(lost_colony_2p_vertex_models_dust03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_39(lost_colony_2p_vertex_models_dust04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_40(lost_colony_2p_vertex_models_dust05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_41(lost_colony_2p_vertex_models_dust06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_42(lost_colony_2p_vertex_models_dust07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_43(lost_colony_2p_vertex_models_dust08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_44(lost_colony_2p_vertex_models_exp01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_45(lost_colony_2p_vertex_models_exp02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_46(lost_colony_2p_vertex_models_exp03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_47(lost_colony_2p_vertex_models_exp04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_48(lost_colony_2p_vertex_models_exp05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_49(lost_colony_2p_vertex_models_exp06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_50(lost_colony_2p_vertex_models_exp07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_51(lost_colony_2p_vertex_models_exp08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_52(lost_colony_2p_vertex_models_flame01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_53(lost_colony_2p_vertex_models_flame02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_54(lost_colony_2p_vertex_models_flame03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_55(lost_colony_2p_vertex_models_flame04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_56(lost_colony_2p_vertex_models_flame05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_57(lost_colony_2p_vertex_models_flame06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_58(lost_colony_2p_vertex_models_flame07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_59(lost_colony_2p_vertex_models_flame08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_60(lost_colony_2p_vertex_models_flame09_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_61(lost_colony_2p_vertex_models_flame10_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_62(lost_colony_2p_vertex_models_kiran01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_63(lost_colony_2p_vertex_models_kiran02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_64(lost_colony_2p_vertex_models_kiran03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_65(lost_colony_2p_vertex_models_kiran04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_66(lost_colony_2p_vertex_models_lens01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_67(lost_colony_2p_vertex_models_lens02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_68(lost_colony_2p_vertex_models_lens03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_69(lost_colony_2p_vertex_models_lens04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_70(lost_colony_2p_vertex_models_lens05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_71(lost_colony_2p_vertex_models_lens06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_72(lost_colony_2p_vertex_models_lens07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_73(lost_colony_2p_vertex_models_muteki01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_74(lost_colony_2p_vertex_models_muteki02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_75(lost_colony_2p_vertex_models_muteki03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_76(lost_colony_2p_vertex_models_muteki04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_77(lost_colony_2p_vertex_models_muteki05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_78(lost_colony_2p_vertex_models_muteki06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_79(lost_colony_2p_vertex_models_muteki07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_80(lost_colony_2p_vertex_models_muteki08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_81(lost_colony_2p_vertex_models_mutekiball_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_82(lost_colony_2p_vertex_models_p_exp_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_83(lost_colony_2p_vertex_models_pan_jetb01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_84(lost_colony_2p_vertex_models_pan_jetb02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_85(lost_colony_2p_vertex_models_pan_jetb03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_86(lost_colony_2p_vertex_models_panlight_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_87(lost_colony_2p_vertex_models_ring01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_88(lost_colony_2p_vertex_models_ring02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_89(lost_colony_2p_vertex_models_ring03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_90(lost_colony_2p_vertex_models_ring04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_91(lost_colony_2p_vertex_models_ring05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_92(lost_colony_2p_vertex_models_ring06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_93(lost_colony_2p_vertex_models_ring07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_94(lost_colony_2p_vertex_models_ring08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_95(lost_colony_2p_vertex_models_roketthrust01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_96(lost_colony_2p_vertex_models_roketthrust02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_97(lost_colony_2p_vertex_models_roketthrust03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_98(lost_colony_2p_vertex_models_roketthrust04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_99(lost_colony_2p_vertex_models_roketthrust05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_100(lost_colony_2p_vertex_models_roketthrust06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_101(lost_colony_2p_vertex_models_roketthrust07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_102(lost_colony_2p_vertex_models_roketthrust08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_103(lost_colony_2p_vertex_models_snowp01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_104(lost_colony_2p_vertex_models_snowp02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_105(lost_colony_2p_vertex_models_snowp03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_106(lost_colony_2p_vertex_models_snowp04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_107(lost_colony_2p_vertex_models_snowp05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_108(lost_colony_2p_vertex_models_snowp06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_109(lost_colony_2p_vertex_models_snowp07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_110(lost_colony_2p_vertex_models_snowp08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_111(lost_colony_2p_vertex_models_splash_a01_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_112(lost_colony_2p_vertex_models_splash_a02_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_113(lost_colony_2p_vertex_models_splash_a03_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_114(lost_colony_2p_vertex_models_splash_a04_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_115(lost_colony_2p_vertex_models_splash_a05_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_116(lost_colony_2p_vertex_models_splash_a06_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_117(lost_colony_2p_vertex_models_splash_a07_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_118(lost_colony_2p_vertex_models_splash_a08_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_119(lost_colony_2p_vertex_models_tsuchi_yama_name) },
    { lost_colony_2p_vertex_models_02_texture_names_fields_120(lost_colony_2p_vertex_models_watercolumn01_name) },
};

NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_vertex_models_texture_list_02.inc"
    lost_colony_2p_vertex_models_texture_list_02_fields_0(lost_colony_2p_vertex_models_02_texture_names)
};

char lost_colony_2p_vertex_models_miu128_cg004_name[13] __attribute__((aligned(4))) = "miu128_cg004";

char lost_colony_2p_vertex_models_miu256_cg005_name[13] __attribute__((aligned(4))) = "miu256_cg005";

char lost_colony_2p_vertex_models_miu256_cg006_name[13] __attribute__((aligned(4))) = "miu256_cg006";

char lost_colony_2p_vertex_models_miu32_cg001_name[12] __attribute__((aligned(4))) = "miu32_cg001";

char lost_colony_2p_vertex_models_miu32_ee001_name[12] __attribute__((aligned(4))) = "miu32_ee001";

char lost_colony_2p_vertex_models_miu64_cg003_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char lost_colony_2p_vertex_models_miu64_cg006_name[12] __attribute__((aligned(4))) = "miu64_cg006";

char lost_colony_2p_vertex_models_miu64_cg007_name[12] __attribute__((aligned(4))) = "miu64_cg007";

char lost_colony_2p_vertex_models_miu64_cg014_name[12] __attribute__((aligned(4))) = "miu64_cg014";

char lost_colony_2p_vertex_models_miu64_cg019_name[12] __attribute__((aligned(4))) = "miu64_cg019";

char lost_colony_2p_vertex_models_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char lost_colony_2p_vertex_models_miu64_cg021_name[12] __attribute__((aligned(4))) = "miu64_cg021";

char lost_colony_2p_vertex_models_miu64_ee001_name[12] __attribute__((aligned(4))) = "miu64_ee001";

char lost_colony_2p_vertex_models_miu64_ee002_name[12] __attribute__((aligned(4))) = "miu64_ee002";

char lost_colony_2p_vertex_models_miu64_ee003_name[12] __attribute__((aligned(4))) = "miu64_ee003";

char lost_colony_2p_vertex_models_miu64_ee004_name[12] __attribute__((aligned(4))) = "miu64_ee004";

char lost_colony_2p_vertex_models_tx_spark001_name[12] __attribute__((aligned(4))) = "tx_spark001";

char lost_colony_2p_vertex_models_tx_spark002_name[12] __attribute__((aligned(4))) = "tx_spark002";

char lost_colony_2p_vertex_models_tx_spark003_name[12] __attribute__((aligned(4))) = "tx_spark003";

char lost_colony_2p_vertex_models_tx_spark004_name[12] __attribute__((aligned(4))) = "tx_spark004";

char lost_colony_2p_vertex_models_tx_spark005_name[12] __attribute__((aligned(4))) = "tx_spark005";

char lost_colony_2p_vertex_models_tx_spark006_name[12] __attribute__((aligned(4))) = "tx_spark006";

char lost_colony_2p_vertex_models_tx_spark007_name[12] __attribute__((aligned(4))) = "tx_spark007";

char lost_colony_2p_vertex_models_tx_spark008_name[12] __attribute__((aligned(4))) = "tx_spark008";

char lost_colony_2p_vertex_models_tx_spark009_name[12] __attribute__((aligned(4))) = "tx_spark009";

char lost_colony_2p_vertex_models_tx_spark010_name[12] __attribute__((aligned(4))) = "tx_spark010";

char lost_colony_2p_vertex_models_tx_spark011_name[12] __attribute__((aligned(4))) = "tx_spark011";

char lost_colony_2p_vertex_models_tx_spark012_name[12] __attribute__((aligned(4))) = "tx_spark012";

NJS_TEXNAME lost_colony_2p_vertex_models_03_texture_names[28] = {
#include "assets/stg55D/lost_colony_2p_vertex_models_03_texture_names.inc"
    { lost_colony_2p_vertex_models_03_texture_names_fields_0(lost_colony_2p_vertex_models_miu128_cg004_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_1(lost_colony_2p_vertex_models_miu256_cg005_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_2(lost_colony_2p_vertex_models_miu256_cg006_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_3(lost_colony_2p_vertex_models_miu32_cg001_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_4(lost_colony_2p_vertex_models_miu32_ee001_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_5(lost_colony_2p_vertex_models_miu64_cg003_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_6(lost_colony_2p_vertex_models_miu64_cg006_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_7(lost_colony_2p_vertex_models_miu64_cg007_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_8(lost_colony_2p_vertex_models_miu64_cg014_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_9(lost_colony_2p_vertex_models_miu64_cg019_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_10(lost_colony_2p_vertex_models_miu64_cg020_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_11(lost_colony_2p_vertex_models_miu64_cg021_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_12(lost_colony_2p_vertex_models_miu64_ee001_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_13(lost_colony_2p_vertex_models_miu64_ee002_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_14(lost_colony_2p_vertex_models_miu64_ee003_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_15(lost_colony_2p_vertex_models_miu64_ee004_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_16(lost_colony_2p_vertex_models_tx_spark001_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_17(lost_colony_2p_vertex_models_tx_spark002_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_18(lost_colony_2p_vertex_models_tx_spark003_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_19(lost_colony_2p_vertex_models_tx_spark004_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_20(lost_colony_2p_vertex_models_tx_spark005_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_21(lost_colony_2p_vertex_models_tx_spark006_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_22(lost_colony_2p_vertex_models_tx_spark007_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_23(lost_colony_2p_vertex_models_tx_spark008_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_24(lost_colony_2p_vertex_models_tx_spark009_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_25(lost_colony_2p_vertex_models_tx_spark010_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_26(lost_colony_2p_vertex_models_tx_spark011_name) },
    { lost_colony_2p_vertex_models_03_texture_names_fields_27(lost_colony_2p_vertex_models_tx_spark012_name) },
};

NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_03 = {
#include "assets/stg55D/lost_colony_2p_vertex_models_texture_list_03.inc"
    lost_colony_2p_vertex_models_texture_list_03_fields_0(lost_colony_2p_vertex_models_03_texture_names)
};

char lost_colony_2p_vertex_models_et128_1_name[8] __attribute__((aligned(4))) = "et128_1";

char lost_colony_2p_vertex_models_et256_1_name[8] __attribute__((aligned(4))) = "et256_1";

char lost_colony_2p_vertex_models_et256_2_name[8] __attribute__((aligned(4))) = "et256_2";

char lost_colony_2p_vertex_models_et512_1_name[8] __attribute__((aligned(4))) = "et512_1";

char lost_colony_2p_vertex_models_et512_2_name[8] __attribute__((aligned(4))) = "et512_2";

char lost_colony_2p_vertex_models_et64_1_name[7] __attribute__((aligned(4))) = "et64_1";

char lost_colony_2p_vertex_models_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char lost_colony_2p_vertex_models_et64_4_name[7] __attribute__((aligned(4))) = "et64_4";

char lost_colony_2p_vertex_models_miu128_cg001_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char lost_colony_2p_vertex_models_miu128_cg005_name[13] __attribute__((aligned(4))) = "miu128_cg005";

char lost_colony_2p_vertex_models_miu128_cg007_name[13] __attribute__((aligned(4))) = "miu128_cg007";

char lost_colony_2p_vertex_models_miu128_cg008_name[13] __attribute__((aligned(4))) = "miu128_cg008";

char lost_colony_2p_vertex_models_miu128_cg009_name[13] __attribute__((aligned(4))) = "miu128_cg009";

char lost_colony_2p_vertex_models_miu128_cg010_name[13] __attribute__((aligned(4))) = "miu128_cg010";

char lost_colony_2p_vertex_models_miu128_cg011_name[13] __attribute__((aligned(4))) = "miu128_cg011";

char lost_colony_2p_vertex_models_miu128_cg012_name[13] __attribute__((aligned(4))) = "miu128_cg012";

char lost_colony_2p_vertex_models_miu128_cg013_name[13] __attribute__((aligned(4))) = "miu128_cg013";

char lost_colony_2p_vertex_models_miu128_cg014_name[13] __attribute__((aligned(4))) = "miu128_cg014";

char lost_colony_2p_vertex_models_miu128_cg015_name[13] __attribute__((aligned(4))) = "miu128_cg015";

char lost_colony_2p_vertex_models_miu128_cg016_name[13] __attribute__((aligned(4))) = "miu128_cg016";

char lost_colony_2p_vertex_models_miu128_cg017_name[13] __attribute__((aligned(4))) = "miu128_cg017";

char lost_colony_2p_vertex_models_miu128_cg021_name[13] __attribute__((aligned(4))) = "miu128_cg021";

char lost_colony_2p_vertex_models_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char lost_colony_2p_vertex_models_miu256_cg001_name[13] __attribute__((aligned(4))) = "miu256_cg001";

char lost_colony_2p_vertex_models_miu256_cg002_name[13] __attribute__((aligned(4))) = "miu256_cg002";

char lost_colony_2p_vertex_models_miu256_cg004_name[13] __attribute__((aligned(4))) = "miu256_cg004";

char lost_colony_2p_vertex_models_miu32_cg004_name[12] __attribute__((aligned(4))) = "miu32_cg004";

char lost_colony_2p_vertex_models_miu512_cg001_name[13] __attribute__((aligned(4))) = "miu512_cg001";

char lost_colony_2p_vertex_models_miu512_cg003_name[13] __attribute__((aligned(4))) = "miu512_cg003";

char lost_colony_2p_vertex_models_miu64_cg001_name[12] __attribute__((aligned(4))) = "miu64_cg001";

char lost_colony_2p_vertex_models_miu64_cg004_name[12] __attribute__((aligned(4))) = "miu64_cg004";

char lost_colony_2p_vertex_models_miu64_cg005_name[12] __attribute__((aligned(4))) = "miu64_cg005";

char lost_colony_2p_vertex_models_miu64_cg008_name[12] __attribute__((aligned(4))) = "miu64_cg008";

char lost_colony_2p_vertex_models_miu64_cg009_name[12] __attribute__((aligned(4))) = "miu64_cg009";

char lost_colony_2p_vertex_models_miu64_cg010_name[12] __attribute__((aligned(4))) = "miu64_cg010";

char lost_colony_2p_vertex_models_miu64_cg012_name[12] __attribute__((aligned(4))) = "miu64_cg012";

char lost_colony_2p_vertex_models_vslost256_1_name[12] __attribute__((aligned(4))) = "vslost256_1";

char lost_colony_2p_vertex_models_vslost256_2_name[12] __attribute__((aligned(4))) = "vslost256_2";

char lost_colony_2p_vertex_models_vslost256_3_name[12] __attribute__((aligned(4))) = "vslost256_3";

char lost_colony_2p_vertex_models_vslost512_1_name[12] __attribute__((aligned(4))) = "vslost512_1";

char lost_colony_2p_vertex_models_vslost512_2_name[12] __attribute__((aligned(4))) = "vslost512_2";

NJS_TEXNAME lost_colony_2p_vertex_models_04_texture_names[42] = {
#include "assets/stg55D/lost_colony_2p_vertex_models_04_texture_names.inc"
    { lost_colony_2p_vertex_models_04_texture_names_fields_0(lost_colony_2p_vertex_models_et128_1_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_1(lost_colony_2p_vertex_models_et256_1_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_2(lost_colony_2p_vertex_models_et256_2_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_3(lost_colony_2p_vertex_models_et512_1_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_4(lost_colony_2p_vertex_models_et512_2_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_5(lost_colony_2p_vertex_models_et64_1_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_6(lost_colony_2p_vertex_models_et64_3_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_7(lost_colony_2p_vertex_models_et64_4_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_8(lost_colony_2p_vertex_models_miu128_cg001_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_9(lost_colony_2p_vertex_models_miu128_cg005_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_10(lost_colony_2p_vertex_models_miu128_cg007_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_11(lost_colony_2p_vertex_models_miu128_cg008_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_12(lost_colony_2p_vertex_models_miu128_cg009_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_13(lost_colony_2p_vertex_models_miu128_cg010_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_14(lost_colony_2p_vertex_models_miu128_cg011_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_15(lost_colony_2p_vertex_models_miu128_cg012_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_16(lost_colony_2p_vertex_models_miu128_cg013_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_17(lost_colony_2p_vertex_models_miu128_cg014_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_18(lost_colony_2p_vertex_models_miu128_cg015_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_19(lost_colony_2p_vertex_models_miu128_cg016_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_20(lost_colony_2p_vertex_models_miu128_cg017_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_21(lost_colony_2p_vertex_models_miu128_cg021_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_22(lost_colony_2p_vertex_models_miu128_cg022_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_23(lost_colony_2p_vertex_models_miu256_cg001_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_24(lost_colony_2p_vertex_models_miu256_cg002_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_25(lost_colony_2p_vertex_models_miu256_cg004_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_26(lost_colony_2p_vertex_models_miu32_cg004_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_27(lost_colony_2p_vertex_models_miu512_cg001_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_28(lost_colony_2p_vertex_models_miu512_cg003_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_29(lost_colony_2p_vertex_models_miu64_cg001_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_30(lost_colony_2p_vertex_models_miu64_cg004_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_31(lost_colony_2p_vertex_models_miu64_cg005_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_32(lost_colony_2p_vertex_models_miu64_cg007_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_33(lost_colony_2p_vertex_models_miu64_cg008_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_34(lost_colony_2p_vertex_models_miu64_cg009_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_35(lost_colony_2p_vertex_models_miu64_cg010_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_36(lost_colony_2p_vertex_models_miu64_cg012_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_37(lost_colony_2p_vertex_models_vslost256_1_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_38(lost_colony_2p_vertex_models_vslost256_2_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_39(lost_colony_2p_vertex_models_vslost256_3_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_40(lost_colony_2p_vertex_models_vslost512_1_name) },
    { lost_colony_2p_vertex_models_04_texture_names_fields_41(lost_colony_2p_vertex_models_vslost512_2_name) },
};

NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_04 = {
#include "assets/stg55D/lost_colony_2p_vertex_models_texture_list_04.inc"
    lost_colony_2p_vertex_models_texture_list_04_fields_0(lost_colony_2p_vertex_models_04_texture_names)
};

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

#include "samt/sonic/texture.h"

size_assert(OBJ_ITEMENTRY, 16);
size_assert(TEX_PVMTABLE, 8);
extern void AnimatedSpriteInit(task *);
extern void BunchinInitialize(task *);
extern void ChunkPropInitialize(task *);
extern void ConditionalSpringBCreate(task *);
extern void ConditionalSpringCreate(task *);
extern void ObjectMessenger(task *);
extern void ObjectLevelUpItem(task *);
extern void EnemyKumi(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectEmerald(task *);
extern void ObjectUDReel(task *);
extern void CompositeEnemyExecuteParent(task *);
extern void ObjectEEmi(task *);
extern void ContainerWood(task *);
extern void RotatingPlatformInitialize(task *);
extern void HintMonitorInitialize(task *);
extern void EnemyGold(task *);
extern void ContainerIron(task *);
extern void ObjectOri(task *);
extern void FloatingRewardUpdate(task *);
extern void GoalRingGCInitialize(task *);
extern void GroundMonitorUpdate(task *);
extern void HintBoxInitialize(task *);
extern void InitializeFogZone(task *);
extern void InitializeSolidMotion(task *);
extern void InteractionGCCreate(task *);
extern void ItemMonitorUpdate(task *);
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
extern void RingPlacementCircleInit(task *);
extern void RingPlacementWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void RingTriggerWaveInit(task *);
extern void SlidingPanelInitialize(task *);
extern void StageGCResourceTaskInit(task *);
extern void TripleSpring(task *);
extern void ObjectKDItemBox(task *);
extern void ObjectSoapSw(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectPSkull(task *);
extern void ObjectSkull(task *);
extern void StageVolumeCreate(task *);
extern void ObjectStopLockOn(task *);
extern void ObjectBridgeDyna(task *);
extern void DashPadUpdate(task *);
extern void MobileLandActorUpdate(task *);
extern void ObjectChaoContainer(task *);
extern void ObjectStep(task *);
extern void ObjectBridge(task *);
extern void ObjectCamv(task *);
extern void ObjectItemBoxBalloonGenerator(task *);
extern void ObjectCamh(task *);
extern void ObjectKdwarphole(task *);
extern void ObjectLightSwitch(task *);
extern void ObjectLinklink(task *);
extern void ObjectCapsuleBomb(task *);
extern void ObjectSolidBox(task *);
extern void ObjectCont(task *);
extern void ObjectSwitch(task *);
extern void ObjectKazobj(task *);
extern void ObjectSSS(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectFogcol(task *);
extern void ObjectLaststep(task *);
extern void ObjectRedla(task *);
extern void ObjectRedlb(task *);
extern void ObjectLazer(task *);

extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST lost_colony_2p_ginja_scene_texture_list;
extern NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_02;
extern NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_03;
extern NJS_TEXLIST lost_colony_2p_vertex_models_texture_list_04;
extern NJS_TEXLIST lost_colony_2p_effect_chunk_geometry_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_terrain_texture_entry_texture_list;
extern NJS_TEXLIST lost_colony_2p_spring_sikake_models_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_spring_sikake_models_texture_list_02;
extern NJS_TEXLIST lost_colony_2p_phase_particle_and_chunk_texture_list;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST *springPlayerPlatformTextureGroups[];
extern NJS_TEXLIST *lost_colony_2p_miu_cg007_ginja_models_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_miu_cg007_scene_props_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_split_gate_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_spring_sikake_models_texture_list_reference[];
extern NJS_TEXLIST *lost_colony_2p_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_stage_effect_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_chao_key_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_sikake_38_39_models_texture_list_table[];
extern NJS_TEXLIST *LostColony2pChaoKeyBoxDisplayTextureListPointers[];
extern NJS_TEXLIST *lost_colony_2p_iron_container_runtime_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_wood_container_runtime_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_ring_target_models_texture_list_table[];
extern NJS_TEXLIST *LostColony2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *lost_colony_2p_collectible_models_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_goal_ring_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_hint_box_models_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_rotating_platform_texture_entries_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_ground_monitor_reward_models_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_item_monitor_models_texture_list_table[];
extern NJS_TEXLIST *green_hill_kdasiba_bob_settings_texture_list_table[];
extern NJS_TEXLIST *LostColony2pSolidMotionModelTextureListPointers_01[];
extern NJS_TEXLIST *LostColony2pSolidMotionModelTextureListPointers_02[];
extern NJS_TEXLIST *LostColony2pSolidMotionModelTextureListPointers_03[];
extern NJS_TEXLIST *lost_colony_2p_interaction_task_slots_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_lost_colony_fog_settings_texture_list_table[];
extern NJS_TEXLIST *LostColony2pUpgradesTextureListPointers[];
extern NJS_TEXLIST *LostColony2pOmochaoModelTextureListPointers[];
extern NJS_TEXLIST *lost_colony_2p_fragment_collapse_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_launcher_geometry_and_motions_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_switch_launcher_runtime_records_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_scene_ginja_props_texture_list_table[];
extern NJS_TEXLIST *sand_ocean_sikake_12_13_16_models_texture_lists[];
extern NJS_TEXLIST *lost_colony_2p_stage_chunk_display_models_texture_list_table_01[];
extern NJS_TEXLIST *lost_colony_2p_stage_chunk_display_models_texture_list_table_02[];
extern NJS_TEXLIST *lost_colony_2p_ginja_geometry_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_miu_ginja_models_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_model_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_animated_sprite_archive_group_texture_list_table[];
extern NJS_TEXLIST *lost_colony_2p_miu_cg009_stage_models_texture_list_table[];

NJS_TEXLIST *LostColony2pStageTextureAndSetDispatchTextureListPointers_01[17] = {
    &spring_TexList,
    &RingChunkTextureList,
    &lost_colony_2p_phase_particle_and_chunk_texture_list,
    &lost_colony_2p_spring_sikake_models_texture_list_01,
    &lost_colony_2p_spring_sikake_models_texture_list_02,
    &savepoint_body_texture_list,
    &aquatic_mine_model_animation_animated_textures,
    &aquatic_mine_model_animation_static_textures,
    &lost_colony_2p_terrain_texture_entry_texture_list,
    &RingGinjaTextureList,
    &hudEffectTextureList,
    &FloatingRewardTextures,
    &RingGroupTextures,
    &al_fast_animated_particle_textures,
    &gLensTextureList,
    &lost_colony_2p_ginja_scene_texture_list,
    NULL,
};

NJS_TEXLIST **LostColony2pStageTextureAndSetDispatchTextureListPointers_02[42] = {
    LostColony2pStageTextureAndSetDispatchTextureListPointers_01,
    lost_colony_2p_goal_ring_texture_list_table,
    lost_colony_2p_collectible_models_texture_list_table,
    lost_colony_2p_ground_monitor_reward_models_texture_list_table,
    lost_colony_2p_item_monitor_models_texture_list_table,
    lost_colony_2p_bunchin_models_texture_list_table,
    lost_colony_2p_rotating_platform_texture_entries_texture_list_table,
    lost_colony_2p_spring_sikake_models_texture_list_reference,
    lost_colony_2p_ring_target_models_texture_list_table,
    springPlayerPlatformTextureGroups,
    lost_colony_2p_sikake_38_39_models_texture_list_table,
    lost_colony_2p_fragment_collapse_texture_list_table,
    lost_colony_2p_wood_container_runtime_texture_list_table,
    lost_colony_2p_iron_container_runtime_texture_list_table,
    LostColony2pUpgradesTextureListPointers,
    lost_colony_2p_switch_launcher_runtime_records_texture_list_table,
    lost_colony_2p_stage_chunk_display_models_texture_list_table_01,
    lost_colony_2p_launcher_geometry_and_motions_texture_list_table,
    sand_ocean_sikake_12_13_16_models_texture_lists,
    lost_colony_2p_hint_box_models_texture_list_table,
    lost_colony_2p_interaction_task_slots_texture_list_table,
    green_hill_kdasiba_bob_settings_texture_list_table,
    LostColony2pSolidMotionModelTextureListPointers_03,
    LostColony2pSolidMotionModelTextureListPointers_01,
    LostColony2pChaoKeyBoxDisplayTextureListPointers,
    aquatic_mine_chao_key_runtime_controls_texture_list_table,
    LostColony2pParticleEmitterTextureListPointers,
    LostColony2pOmochaoModelTextureListPointers,
    LostColony2pSolidMotionModelTextureListPointers_02,
    lost_colony_2p_stage_chunk_display_models_texture_list_table_02,
    lost_colony_2p_stage_effect_texture_list_table,
    lost_colony_2p_split_gate_texture_list_table,
    lost_colony_2p_miu_cg007_scene_props_texture_list_table,
    lost_colony_2p_miu_cg009_stage_models_texture_list_table,
    lost_colony_2p_miu_ginja_models_texture_list_table,
    lost_colony_2p_lost_colony_fog_settings_texture_list_table,
    lost_colony_2p_scene_ginja_props_texture_list_table,
    lost_colony_2p_ginja_geometry_texture_list_table,
    lost_colony_2p_model_texture_list_table,
    lost_colony_2p_animated_sprite_archive_group_texture_list_table,
    lost_colony_2p_miu_cg007_ginja_models_texture_list_table,
    NULL,
};

char stg55_objtex_stg27_name[13] __attribute__((aligned(4))) = "objtex_stg27";
char stg55_objtex_stg55_name[13] __attribute__((aligned(4))) = "objtex_stg55";
char stg55_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";
char stg55_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE LostColony2pStageTextureAndSetDispatchTextureArchives[6] = {
    { stg55_objtex_stg27_name, &lost_colony_2p_vertex_models_texture_list_03 },
    { stg55_objtex_stg55_name, &lost_colony_2p_vertex_models_texture_list_04 },
    { stg55_efftex_common_name, &lost_colony_2p_vertex_models_texture_list_02 },
    { stg55_objtex_common_name, &lost_colony_2p_vertex_models_texture_list_01 },
    { NULL, &lost_colony_2p_effect_chunk_geometry_texture_list_01 },
    { NULL, NULL },
};

char stg55_ring_name[8] __attribute__((aligned(4))) = "RING   ";
char stg55_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";
char stg55_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char stg55_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";
char stg55_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";
char stg55_3_spring_name[8] __attribute__((aligned(4))) = "3SPRING";
char stg55_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char stg55_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";
char stg55_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";
char stg55_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";
char stg55_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char stg55_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char stg55_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char stg55_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";
char stg55_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";
char stg55_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";
char stg55_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";
char stg55_ori_name[4] __attribute__((aligned(4))) = "ORI";
char stg55_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";
char stg55_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";
char stg55_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";
char stg55_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";
char stg55_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char stg55_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";
char stg55_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";
char stg55_msger_name[6] __attribute__((aligned(4))) = "MSGER";
char stg55_sss_name[4] __attribute__((aligned(4))) = "SSS";
char stg55_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";
char stg55_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";
char stg55_soap_sw_name[8] __attribute__((aligned(4))) = "SOAP SW";
char stg55_skull_name[6] __attribute__((aligned(4))) = "SKULL";
char stg55_pskull_name[7] __attribute__((aligned(4))) = "PSKULL";
char stg55_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";
char stg55_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";
char stg55_wsmmls_name[7] __attribute__((aligned(4))) = "WSMMLS";
char stg55_contchao_name[9] __attribute__((aligned(4))) = "CONTCHAO";
char stg55_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";
char stg55_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";
char stg55_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";
char stg55_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char stg55_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";
char stg55_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";
char stg55_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";
char stg55_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";
char stg55_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";
char stg55_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";
char stg55_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";
char stg55_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";
char stg55_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";
char stg55_cwall_name[6] __attribute__((aligned(4))) = "CWALL";
char stg55_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";
char stg55_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";
char stg55_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";
char stg55_eflensf0_name[9] __attribute__((aligned(4))) = "EFLENSF0";
char stg55_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";
char stg55_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";
char stg55_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";
char stg55_e_gold_name[7] __attribute__((aligned(4))) = "E GOLD";
char stg55_e_emi_name[6] __attribute__((aligned(4))) = "E EMI";
char stg55_e_path_name[7] __attribute__((aligned(4))) = "E PATH";
char stg55_e_namie_name[8] __attribute__((aligned(4))) = "E NAMIE";
char stg55_linklink_name[9] __attribute__((aligned(4))) = "LINKLINK";
char stg55_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";
char stg55_stoplockon_name[11] __attribute__((aligned(4))) = "STOPLOCKON";
char stg55_big_the_cat_name[12] __attribute__((aligned(4))) = "BIG THE CAT";
char stg55_bridge_name[7] __attribute__((aligned(4))) = "BRIDGE";
char stg55_lazer_name[6] __attribute__((aligned(4))) = "LAZER";
char stg55_fogcol_name[7] __attribute__((aligned(4))) = "FOGCOL";
char stg55_step_name[5] __attribute__((aligned(4))) = "STEP";
char stg55_bridge_dyna_name[12] __attribute__((aligned(4))) = "BRIDGE_DYNA";
char stg55_shutter_name[8] __attribute__((aligned(4))) = "SHUTTER";
char stg55_laststep_name[9] __attribute__((aligned(4))) = "LASTSTEP";
char stg55_cont_name[5] __attribute__((aligned(4))) = "CONT";
char stg55_camv_name[5] __attribute__((aligned(4))) = "CAMV";
char stg55_camh_name[5] __attribute__((aligned(4))) = "CAMH";
char stg55_capsulebomb_name[12] __attribute__((aligned(4))) = "CAPSULEBOMB";
char stg55_kazobj_name[7] __attribute__((aligned(4))) = "KAZOBJ";
char stg55_spark_name[6] __attribute__((aligned(4))) = "SPARK";
char stg55_redla_name[6] __attribute__((aligned(4))) = "REDLA";
char stg55_redlb_name[6] __attribute__((aligned(4))) = "REDLB";
char stg55_itemboxbal_gen_name[15] __attribute__((aligned(4))) = "ITEMBOXBAL GEN";

OBJ_ITEMENTRY LostColony2pStageTextureAndSetDispatchPlacementEntries[81] = {
    { 2, 2, 16, 0.0f, Ring, stg55_ring_name },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, stg55_ring_linear_name },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, stg55_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, stg55_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, stg55_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, stg55_3_spring_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, stg55_bigjump_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, stg55_kasoku_name },
    { 14, 2, 0, 0.0f, ObjectSavePoint, stg55_savepoint_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, stg55_switch_name },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, stg55_itembox_name },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, stg55_itemboxair_name },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, stg55_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, stg55_levupdai_name },
    { 2, 2, 1, 1210000.0f, GoalRingGCInitialize, stg55_goalring_name },
    { 2, 2, 4, 0.0f, ObjectEmerald, stg55_emerald_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, stg55_udreel_name },
    { 2, 2, 1, 1210000.0f, ObjectOri, stg55_ori_name },
    { 2, 2, 1, 1210000.0f, PlacementTargetInit, stg55_dynamite_name },
    { 2, 2, 0, 0.0f, ContainerWood, stg55_contwood_name },
    { 2, 2, 0, 0.0f, ContainerIron, stg55_contiron_name },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, stg55_rocket_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, stg55_rocketmisssile_name },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, stg55_schbox_name },
    { 2, 2, 0, 0.0f, HintBoxInitialize, stg55_hintbox_name },
    { 3, 2, 0, 0.0f, ObjectMessenger, stg55_msger_name },
    { 3, 2, 0, 0.0f, ObjectSSS, stg55_sss_name },
    { 2, 2, 0, 0.0f, ObjectSolidBox, stg55_solidbox_name },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, stg55_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectSoapSw, stg55_soap_sw_name },
    { 2, 2, 0, 0.0f, ObjectSkull, stg55_skull_name },
    { 3, 2, 0, 0.0f, ObjectPSkull, stg55_pskull_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, stg55_chaopipe_name },
    { 2, 2, 0, 0.0f, StageObjectRangeExec, stg55_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, stg55_wsmmls_name },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, stg55_contchao_name },
    { 2, 2, 0, 0.0f, StageVolumeCreate, stg55_stoplsd_name },
    { 6, 2, 1, 1000000.0f, InteractionGCCreate, stg55_knudai_name },
    { 6, 2, 0, 0.0f, ObjectKDasiba, stg55_kdasiba_name },
    { 2, 2, 4, 0.0f, ObjectKdwarphole, stg55_kdwarphole_name },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, stg55_kddoor_name },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, stg55_kditembox_name },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, stg55_kddrngl_name },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, stg55_kddrngc_name },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, stg55_kdspring_name },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, stg55_kdspringb_name },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, stg55_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, stg55_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, stg55_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, stg55_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, stg55_ccircle_name },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, stg55_modmod_name },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, stg55_effobj0_name },
    { 2, 2, 2, 0.0f, InitializeFogZone, stg55_eflensf0_name },
    { 6, 2, 0, 0.0f, BunchinInitialize, stg55_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, stg55_ironball2_name },
    { 2, 2, 4, 0.0f, EnemyKumi, stg55_e_kumi_name },
    { 2, 2, 4, 0.0f, EnemyGold, stg55_e_gold_name },
    { 2, 2, 4, 0.0f, ObjectEEmi, stg55_e_emi_name },
    { 2, 2, 4, 0.0f, PathEnemyUpdate, stg55_e_path_name },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, stg55_e_namie_name },
    { 2, 2, 0, 0.0f, ObjectLinklink, stg55_linklink_name },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, stg55_light_sw_name },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, stg55_stoplockon_name },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, stg55_big_the_cat_name },
    { 6, 2, 0, 0.0f, ObjectBridge, stg55_bridge_name },
    { 6, 2, 0, 0.0f, ObjectLazer, stg55_lazer_name },
    { 2, 2, 0, 0.0f, ObjectFogcol, stg55_fogcol_name },
    { 6, 2, 1, 1000000.0f, ObjectStep, stg55_step_name },
    { 2, 2, 0, 0.0f, ObjectBridgeDyna, stg55_bridge_dyna_name },
    { 2, 2, 1, 1000000.0f, SlidingPanelInitialize, stg55_shutter_name },
    { 6, 2, 1, 1000000.0f, ObjectLaststep, stg55_laststep_name },
    { 2, 2, 0, 0.0f, ObjectCont, stg55_cont_name },
    { 2, 2, 0, 0.0f, ObjectCamv, stg55_camv_name },
    { 2, 2, 0, 0.0f, ObjectCamh, stg55_camh_name },
    { 2, 2, 1, 1440000.0f, ObjectCapsuleBomb, stg55_capsulebomb_name },
    { 2, 2, 1, 1000000.0f, ObjectKazobj, stg55_kazobj_name },
    { 2, 2, 0, 0.0f, AnimatedSpriteInit, stg55_spark_name },
    { 2, 2, 1, 1000000.0f, ObjectRedla, stg55_redla_name },
    { 2, 2, 1, 1000000.0f, ObjectRedlb, stg55_redlb_name },
    { 2, 2, 0, 0.0f, ObjectItemBoxBalloonGenerator, stg55_itemboxbal_gen_name },
};

OBJ_ITEMTABLE LostColony2pStageTextureAndSetDispatchPlacementCatalog = {
#include "assets/stg55D/LostColony2pStageTextureAndSetDispatchPlacementCatalog.inc"
    LostColony2pStageTextureAndSetDispatchPlacementCatalog_fields_0(LostColony2pStageTextureAndSetDispatchPlacementEntries)
};
