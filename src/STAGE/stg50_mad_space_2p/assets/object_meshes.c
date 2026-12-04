#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char mad_space_2p_object_meshes_itemp_1up2_name[11];
extern char mad_space_2p_object_meshes_itemp_1up3_name[11];
extern char mad_space_2p_object_meshes_itemp_1up4_name[11];
extern char mad_space_2p_object_meshes_itemp_1up5_name[11];
extern char mad_space_2p_object_meshes_itemp_1up6_name[11];
extern char mad_space_2p_object_meshes_itemp_20ring_name[13];
extern char mad_space_2p_object_meshes_itemp_5ring_name[12];
extern char mad_space_2p_object_meshes_itemp_barrier_name[14];
extern char mad_space_2p_object_meshes_itemp_bomb_name[11];
extern char mad_space_2p_object_meshes_itemp_life_name[11];
extern char mad_space_2p_object_meshes_itemp_magnet_name[13];
extern char mad_space_2p_object_meshes_itemp_randomring_name[17];
extern char mad_space_2p_object_meshes_itemp_speed_name[12];
extern char mad_space_2p_object_meshes_itemp_super_name[12];
extern char mad_space_2p_object_meshes_kyotu32_marukage_name[17];
extern char mad_space_2p_object_meshes_kyotu64_marukage_name[17];
extern char mad_space_2p_object_meshes_sikake_01_128_name[14];
extern char mad_space_2p_object_meshes_sikake_02_128_name[14];
extern char mad_space_2p_object_meshes_sikake_03_64_name[13];
extern char mad_space_2p_object_meshes_sikake_04_64_name[13];
extern char mad_space_2p_object_meshes_sikake_05_64_name[13];
extern char mad_space_2p_object_meshes_sikake_06_64_name[13];
extern char mad_space_2p_object_meshes_sikake_07_64_name[13];
extern char mad_space_2p_object_meshes_sikake_08_64_name[13];
extern char mad_space_2p_object_meshes_sikake_09_32_name[13];
extern char mad_space_2p_object_meshes_sikake_10_128_name[14];
extern char mad_space_2p_object_meshes_sikake_11_64_name[13];
extern char mad_space_2p_object_meshes_sikake_12_64_name[13];
extern char mad_space_2p_object_meshes_sikake_13_64_name[13];
extern char mad_space_2p_object_meshes_sikake_14_32_name[13];
extern char mad_space_2p_object_meshes_sikake_15_64_name[13];
extern char mad_space_2p_object_meshes_sikake_16_64_name[13];
extern char mad_space_2p_object_meshes_sikake_17_64_name[13];
extern char mad_space_2p_object_meshes_sikake_18_128_name[14];
extern char mad_space_2p_object_meshes_sikake_19_128_name[14];
extern char mad_space_2p_object_meshes_sikake_20_128_name[14];
extern char mad_space_2p_object_meshes_sikake_21_128_name[14];
extern char mad_space_2p_object_meshes_sikake_22_64_name[13];
extern char mad_space_2p_object_meshes_sikake_23_64_name[13];
extern char mad_space_2p_object_meshes_sikake_24_64_name[13];
extern char mad_space_2p_object_meshes_sikake_25_64_name[13];
extern char mad_space_2p_object_meshes_sikake_26_64_name[13];
extern char mad_space_2p_object_meshes_sikake_27_64_name[13];
extern char mad_space_2p_object_meshes_sikake_28_64_name[13];
extern char mad_space_2p_object_meshes_sikake_29_64_name[13];
extern char mad_space_2p_object_meshes_sikake_30_64_name[13];
extern char mad_space_2p_object_meshes_sikake_31_128_name[14];
extern char mad_space_2p_object_meshes_sikake_32_64_name[13];
extern char mad_space_2p_object_meshes_sikake_33_128_name[14];
extern char mad_space_2p_object_meshes_sikake_34_64_name[13];
extern char mad_space_2p_object_meshes_sikake_35_32_name[13];
extern char mad_space_2p_object_meshes_sikake_36_32_name[13];
extern char mad_space_2p_object_meshes_sikake_37_32_name[13];
extern char mad_space_2p_object_meshes_sikake_38_128_name[14];
extern char mad_space_2p_object_meshes_sikake_39_128_name[14];
extern char mad_space_2p_object_meshes_sikake_40_64_name[13];
extern char mad_space_2p_object_meshes_sikake_41_32_name[13];
extern char mad_space_2p_object_meshes_sikake_42_32_name[13];
extern char mad_space_2p_object_meshes_sikake_43_32_name[13];
extern char mad_space_2p_object_meshes_sikake_44_32_name[13];
extern char mad_space_2p_object_meshes_sikake_45_64_name[13];
extern char mad_space_2p_object_meshes_sikake_46_128_name[14];
extern char mad_space_2p_object_meshes_sikake_47_128_name[14];
extern char mad_space_2p_object_meshes_sikake_48_64_name[13];
extern char mad_space_2p_object_meshes_sikake_49_64_name[13];
extern char mad_space_2p_object_meshes_sikake_50_64_name[13];
extern char mad_space_2p_object_meshes_sikake_51_64_name[13];
extern char mad_space_2p_object_meshes_sikake_52_32_name[13];
extern char mad_space_2p_object_meshes_thhikari01_name[11];
extern char mad_space_2p_object_meshes_thhikari02_name[11];
extern char mad_space_2p_object_meshes_thhikari03_name[11];
extern char mad_space_2p_object_meshes_thhikari04_name[11];
extern char mad_space_2p_object_meshes_thhikari05_name[11];
extern char mad_space_2p_object_meshes_thhikari06_name[11];
extern char mad_space_2p_object_meshes_thhikari07_name[11];
extern char mad_space_2p_object_meshes_thhikari08_name[11];
extern char mad_space_2p_object_meshes_thtsubu01_name[10];
extern char mad_space_2p_object_meshes_thtsubu02_name[10];
extern char mad_space_2p_object_meshes_thtsubu03_name[10];
extern char mad_space_2p_object_meshes_thtsubu04_name[10];
extern char mad_space_2p_object_meshes_thtsubu05_name[10];
extern char mad_space_2p_object_meshes_thtsubu06_name[10];
extern char mad_space_2p_object_meshes_thtsubu07_name[10];
extern char mad_space_2p_object_meshes_thtsubu08_name[10];
extern NJS_TEXNAME mad_space_2p_object_meshes_01_texture_names[87];
extern NJS_TEXLIST mad_space_2p_object_meshes_texture_list_01;
extern char mad_space_2p_object_meshes_barria_n01_name[11];
extern char mad_space_2p_object_meshes_barria_n02_name[11];
extern char mad_space_2p_object_meshes_barria_n03_name[11];
extern char mad_space_2p_object_meshes_barria_n04_name[11];
extern char mad_space_2p_object_meshes_barria_n05_name[11];
extern char mad_space_2p_object_meshes_barria_n06_name[11];
extern char mad_space_2p_object_meshes_barria_n07_name[11];
extern char mad_space_2p_object_meshes_barria_n08_name[11];
extern char mad_space_2p_object_meshes_barria_t01_name[11];
extern char mad_space_2p_object_meshes_barria_t02_name[11];
extern char mad_space_2p_object_meshes_barria_t03_name[11];
extern char mad_space_2p_object_meshes_barria_t04_name[11];
extern char mad_space_2p_object_meshes_barria_t05_name[11];
extern char mad_space_2p_object_meshes_barria_t06_name[11];
extern char mad_space_2p_object_meshes_barria_t07_name[11];
extern char mad_space_2p_object_meshes_barria_t08_name[11];
extern char mad_space_2p_object_meshes_barria_t09_name[11];
extern char mad_space_2p_object_meshes_barria_t10_name[11];
extern char mad_space_2p_object_meshes_barria_t11_name[11];
extern char mad_space_2p_object_meshes_bomb01_name[7];
extern char mad_space_2p_object_meshes_bomb02_name[7];
extern char mad_space_2p_object_meshes_bomb03_name[7];
extern char mad_space_2p_object_meshes_bomb04_name[7];
extern char mad_space_2p_object_meshes_bomb05_name[7];
extern char mad_space_2p_object_meshes_bomb06_name[7];
extern char mad_space_2p_object_meshes_bomb07_name[7];
extern char mad_space_2p_object_meshes_bomb08_name[7];
extern char mad_space_2p_object_meshes_bomb09_name[7];
extern char mad_space_2p_object_meshes_bomb10_name[7];
extern char mad_space_2p_object_meshes_bomb11_name[7];
extern char mad_space_2p_object_meshes_bomb12_name[7];
extern char mad_space_2p_object_meshes_bomb13_name[7];
extern char mad_space_2p_object_meshes_bomb14_name[7];
extern char mad_space_2p_object_meshes_bomb15_name[7];
extern char mad_space_2p_object_meshes_bomb16_name[7];
extern char mad_space_2p_object_meshes_bubble_name[7];
extern char mad_space_2p_object_meshes_dust01_name[7];
extern char mad_space_2p_object_meshes_dust02_name[7];
extern char mad_space_2p_object_meshes_dust03_name[7];
extern char mad_space_2p_object_meshes_dust04_name[7];
extern char mad_space_2p_object_meshes_dust05_name[7];
extern char mad_space_2p_object_meshes_dust06_name[7];
extern char mad_space_2p_object_meshes_dust07_name[7];
extern char mad_space_2p_object_meshes_dust08_name[7];
extern char mad_space_2p_object_meshes_exp01_name[6];
extern char mad_space_2p_object_meshes_exp02_name[6];
extern char mad_space_2p_object_meshes_exp03_name[6];
extern char mad_space_2p_object_meshes_exp04_name[6];
extern char mad_space_2p_object_meshes_exp05_name[6];
extern char mad_space_2p_object_meshes_exp06_name[6];
extern char mad_space_2p_object_meshes_exp07_name[6];
extern char mad_space_2p_object_meshes_exp08_name[6];
extern char mad_space_2p_object_meshes_flame01_name[8];
extern char mad_space_2p_object_meshes_flame02_name[8];
extern char mad_space_2p_object_meshes_flame03_name[8];
extern char mad_space_2p_object_meshes_flame04_name[8];
extern char mad_space_2p_object_meshes_flame05_name[8];
extern char mad_space_2p_object_meshes_flame06_name[8];
extern char mad_space_2p_object_meshes_flame07_name[8];
extern char mad_space_2p_object_meshes_flame08_name[8];
extern char mad_space_2p_object_meshes_flame09_name[8];
extern char mad_space_2p_object_meshes_flame10_name[8];
extern char mad_space_2p_object_meshes_kiran01_name[8];
extern char mad_space_2p_object_meshes_kiran02_name[8];
extern char mad_space_2p_object_meshes_kiran03_name[8];
extern char mad_space_2p_object_meshes_kiran04_name[8];
extern char mad_space_2p_object_meshes_lens01_name[7];
extern char mad_space_2p_object_meshes_lens02_name[7];
extern char mad_space_2p_object_meshes_lens03_name[7];
extern char mad_space_2p_object_meshes_lens04_name[7];
extern char mad_space_2p_object_meshes_lens05_name[7];
extern char mad_space_2p_object_meshes_lens06_name[7];
extern char mad_space_2p_object_meshes_lens07_name[7];
extern char mad_space_2p_object_meshes_muteki01_name[9];
extern char mad_space_2p_object_meshes_muteki02_name[9];
extern char mad_space_2p_object_meshes_muteki03_name[9];
extern char mad_space_2p_object_meshes_muteki04_name[9];
extern char mad_space_2p_object_meshes_muteki05_name[9];
extern char mad_space_2p_object_meshes_muteki06_name[9];
extern char mad_space_2p_object_meshes_muteki07_name[9];
extern char mad_space_2p_object_meshes_muteki08_name[9];
extern char mad_space_2p_object_meshes_mutekiball_name[11];
extern char mad_space_2p_object_meshes_p_exp_name[6];
extern char mad_space_2p_object_meshes_pan_jetb01_name[11];
extern char mad_space_2p_object_meshes_pan_jetb02_name[11];
extern char mad_space_2p_object_meshes_pan_jetb03_name[11];
extern char mad_space_2p_object_meshes_panlight_name[9];
extern char mad_space_2p_object_meshes_ring01_name[7];
extern char mad_space_2p_object_meshes_ring02_name[7];
extern char mad_space_2p_object_meshes_ring03_name[7];
extern char mad_space_2p_object_meshes_ring04_name[7];
extern char mad_space_2p_object_meshes_ring05_name[7];
extern char mad_space_2p_object_meshes_ring06_name[7];
extern char mad_space_2p_object_meshes_ring07_name[7];
extern char mad_space_2p_object_meshes_ring08_name[7];
extern char mad_space_2p_object_meshes_roketthrust01_name[14];
extern char mad_space_2p_object_meshes_roketthrust02_name[14];
extern char mad_space_2p_object_meshes_roketthrust03_name[14];
extern char mad_space_2p_object_meshes_roketthrust04_name[14];
extern char mad_space_2p_object_meshes_roketthrust05_name[14];
extern char mad_space_2p_object_meshes_roketthrust06_name[14];
extern char mad_space_2p_object_meshes_roketthrust07_name[14];
extern char mad_space_2p_object_meshes_roketthrust08_name[14];
extern char mad_space_2p_object_meshes_snowp01_name[8];
extern char mad_space_2p_object_meshes_snowp02_name[8];
extern char mad_space_2p_object_meshes_snowp03_name[8];
extern char mad_space_2p_object_meshes_snowp04_name[8];
extern char mad_space_2p_object_meshes_snowp05_name[8];
extern char mad_space_2p_object_meshes_snowp06_name[8];
extern char mad_space_2p_object_meshes_snowp07_name[8];
extern char mad_space_2p_object_meshes_snowp08_name[8];
extern char mad_space_2p_object_meshes_splash_a01_name[11];
extern char mad_space_2p_object_meshes_splash_a02_name[11];
extern char mad_space_2p_object_meshes_splash_a03_name[11];
extern char mad_space_2p_object_meshes_splash_a04_name[11];
extern char mad_space_2p_object_meshes_splash_a05_name[11];
extern char mad_space_2p_object_meshes_splash_a06_name[11];
extern char mad_space_2p_object_meshes_splash_a07_name[11];
extern char mad_space_2p_object_meshes_splash_a08_name[11];
extern char mad_space_2p_object_meshes_tsuchi_yama_name[12];
extern char mad_space_2p_object_meshes_watercolumn01_name[14];
extern NJS_TEXNAME mad_space_2p_object_meshes_02_texture_names[121];
extern NJS_TEXLIST mad_space_2p_object_meshes_texture_list_02;
extern char mad_space_2p_object_meshes_8orange_name[8];
extern char mad_space_2p_object_meshes_miu128_fr002_name[13];
extern char mad_space_2p_object_meshes_miu128_mad001_name[14];
extern char mad_space_2p_object_meshes_miu128_mad002_name[14];
extern char mad_space_2p_object_meshes_miu128_mad003_name[14];
extern char mad_space_2p_object_meshes_miu128_mad004_name[14];
extern char mad_space_2p_object_meshes_miu128_mad005_name[14];
extern char mad_space_2p_object_meshes_miu128_mad006_name[14];
extern char mad_space_2p_object_meshes_miu128_meh001_name[14];
extern char mad_space_2p_object_meshes_miu128_meh002_name[14];
extern char mad_space_2p_object_meshes_miu128_meh003_name[14];
extern char mad_space_2p_object_meshes_miu128_meh004_name[14];
extern char mad_space_2p_object_meshes_miu128_meh006_name[14];
extern char mad_space_2p_object_meshes_miu128_meh010_name[14];
extern char mad_space_2p_object_meshes_miu256_mad001_name[14];
extern char mad_space_2p_object_meshes_miu256_mad002_name[14];
extern char mad_space_2p_object_meshes_miu256_meh001_name[14];
extern char mad_space_2p_object_meshes_miu32_meh002_name[13];
extern char mad_space_2p_object_meshes_miu32_pso001_name[13];
extern char mad_space_2p_object_meshes_miu32_pso002_name[13];
extern char mad_space_2p_object_meshes_miu32_pso003_name[13];
extern char mad_space_2p_object_meshes_miu64_cg020_name[12];
extern char mad_space_2p_object_meshes_miu64_mad001_name[13];
extern char mad_space_2p_object_meshes_miu64_mad002_name[13];
extern char mad_space_2p_object_meshes_miu64_mad003_name[13];
extern char mad_space_2p_object_meshes_miu64_mad004_name[13];
extern char mad_space_2p_object_meshes_miu64_mad005_name[13];
extern char mad_space_2p_object_meshes_miu64_mad006_name[13];
extern char mad_space_2p_object_meshes_miu64_mad007_name[13];
extern char mad_space_2p_object_meshes_miu64_mad008_name[13];
extern char mad_space_2p_object_meshes_miu64_mad009_name[13];
extern char mad_space_2p_object_meshes_miu64_mad010_name[13];
extern char mad_space_2p_object_meshes_miu64_mad011_name[13];
extern char mad_space_2p_object_meshes_miu64_mad012_name[13];
extern char mad_space_2p_object_meshes_miu64_mad013_name[13];
extern char mad_space_2p_object_meshes_miu64_mad014_name[13];
extern char mad_space_2p_object_meshes_miu64_mad015_name[13];
extern char mad_space_2p_object_meshes_miu64_mad016_name[13];
extern char mad_space_2p_object_meshes_miu64_meh001_name[13];
extern char mad_space_2p_object_meshes_miu64_meh002_name[13];
extern char mad_space_2p_object_meshes_miu64_meh003_name[13];
extern char mad_space_2p_object_meshes_miu64_meh004_name[13];
extern char mad_space_2p_object_meshes_miu64_meh007_name[13];
extern char mad_space_2p_object_meshes_miu64_meh008_name[13];
extern char mad_space_2p_object_meshes_miu64_meh009_name[13];
extern char mad_space_2p_object_meshes_miu64_meh010_name[13];
extern NJS_TEXNAME mad_space_2p_object_meshes_03_texture_names[46];
extern NJS_TEXLIST mad_space_2p_object_meshes_texture_list_03;
extern char mad_space_2p_object_meshes_mad128_1_name[9];
extern char mad_space_2p_object_meshes_meteo128_10_name[12];
extern char mad_space_2p_object_meshes_meteo128_5_name[11];
extern char mad_space_2p_object_meshes_meteo256_7_name[11];
extern char mad_space_2p_object_meshes_meteo32_1_name[10];
extern char mad_space_2p_object_meshes_space128_2_name[11];
extern char mad_space_2p_object_meshes_space128_4_name[11];
extern char mad_space_2p_object_meshes_space128_5_name[11];
extern char mad_space_2p_object_meshes_space256_5_name[11];
extern char mad_space_2p_object_meshes_space256_7_name[11];
extern NJS_TEXNAME mad_space_2p_object_meshes_04_texture_names[17];
extern NJS_TEXLIST mad_space_2p_object_meshes_texture_list_04;
extern char mad_space_2p_object_meshes_bombfire_name[9];
extern char mad_space_2p_object_meshes_itemp_10ring_name[13];
extern char mad_space_2p_object_meshes_itemp_1up_name[10];

char mad_space_2p_object_meshes_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";
char mad_space_2p_object_meshes_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";
char mad_space_2p_object_meshes_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

char mad_space_2p_object_meshes_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char mad_space_2p_object_meshes_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char mad_space_2p_object_meshes_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char mad_space_2p_object_meshes_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char mad_space_2p_object_meshes_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char mad_space_2p_object_meshes_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char mad_space_2p_object_meshes_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char mad_space_2p_object_meshes_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char mad_space_2p_object_meshes_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char mad_space_2p_object_meshes_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char mad_space_2p_object_meshes_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char mad_space_2p_object_meshes_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char mad_space_2p_object_meshes_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char mad_space_2p_object_meshes_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char mad_space_2p_object_meshes_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char mad_space_2p_object_meshes_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char mad_space_2p_object_meshes_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mad_space_2p_object_meshes_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char mad_space_2p_object_meshes_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char mad_space_2p_object_meshes_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char mad_space_2p_object_meshes_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char mad_space_2p_object_meshes_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char mad_space_2p_object_meshes_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char mad_space_2p_object_meshes_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char mad_space_2p_object_meshes_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char mad_space_2p_object_meshes_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char mad_space_2p_object_meshes_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char mad_space_2p_object_meshes_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char mad_space_2p_object_meshes_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char mad_space_2p_object_meshes_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char mad_space_2p_object_meshes_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char mad_space_2p_object_meshes_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char mad_space_2p_object_meshes_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char mad_space_2p_object_meshes_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char mad_space_2p_object_meshes_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char mad_space_2p_object_meshes_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char mad_space_2p_object_meshes_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char mad_space_2p_object_meshes_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char mad_space_2p_object_meshes_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char mad_space_2p_object_meshes_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char mad_space_2p_object_meshes_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char mad_space_2p_object_meshes_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char mad_space_2p_object_meshes_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char mad_space_2p_object_meshes_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char mad_space_2p_object_meshes_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char mad_space_2p_object_meshes_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char mad_space_2p_object_meshes_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char mad_space_2p_object_meshes_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char mad_space_2p_object_meshes_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char mad_space_2p_object_meshes_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char mad_space_2p_object_meshes_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char mad_space_2p_object_meshes_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char mad_space_2p_object_meshes_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char mad_space_2p_object_meshes_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char mad_space_2p_object_meshes_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char mad_space_2p_object_meshes_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char mad_space_2p_object_meshes_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char mad_space_2p_object_meshes_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char mad_space_2p_object_meshes_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char mad_space_2p_object_meshes_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char mad_space_2p_object_meshes_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char mad_space_2p_object_meshes_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char mad_space_2p_object_meshes_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char mad_space_2p_object_meshes_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char mad_space_2p_object_meshes_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char mad_space_2p_object_meshes_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char mad_space_2p_object_meshes_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char mad_space_2p_object_meshes_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char mad_space_2p_object_meshes_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char mad_space_2p_object_meshes_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char mad_space_2p_object_meshes_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char mad_space_2p_object_meshes_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char mad_space_2p_object_meshes_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char mad_space_2p_object_meshes_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char mad_space_2p_object_meshes_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char mad_space_2p_object_meshes_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char mad_space_2p_object_meshes_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char mad_space_2p_object_meshes_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char mad_space_2p_object_meshes_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char mad_space_2p_object_meshes_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char mad_space_2p_object_meshes_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char mad_space_2p_object_meshes_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char mad_space_2p_object_meshes_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char mad_space_2p_object_meshes_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME mad_space_2p_object_meshes_01_texture_names[87] = {
#include "assets/stg50D/mad_space_2p_object_meshes_01_texture_names.inc"
    { mad_space_2p_object_meshes_01_texture_names_fields_0(mad_space_2p_object_meshes_bombfire_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_1(mad_space_2p_object_meshes_itemp_10ring_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_2(mad_space_2p_object_meshes_itemp_1up_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_3(mad_space_2p_object_meshes_itemp_1up2_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_4(mad_space_2p_object_meshes_itemp_1up3_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_5(mad_space_2p_object_meshes_itemp_1up4_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_6(mad_space_2p_object_meshes_itemp_1up5_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_7(mad_space_2p_object_meshes_itemp_1up6_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_8(mad_space_2p_object_meshes_itemp_20ring_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_9(mad_space_2p_object_meshes_itemp_5ring_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_10(mad_space_2p_object_meshes_itemp_barrier_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_11(mad_space_2p_object_meshes_itemp_bomb_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_12(mad_space_2p_object_meshes_itemp_life_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_13(mad_space_2p_object_meshes_itemp_magnet_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_14(mad_space_2p_object_meshes_itemp_randomring_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_15(mad_space_2p_object_meshes_itemp_speed_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_16(mad_space_2p_object_meshes_itemp_super_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_17(mad_space_2p_object_meshes_kyotu32_marukage_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_18(mad_space_2p_object_meshes_kyotu64_marukage_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_19(mad_space_2p_object_meshes_sikake_01_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_20(mad_space_2p_object_meshes_sikake_02_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_21(mad_space_2p_object_meshes_sikake_03_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_22(mad_space_2p_object_meshes_sikake_04_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_23(mad_space_2p_object_meshes_sikake_05_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_24(mad_space_2p_object_meshes_sikake_06_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_25(mad_space_2p_object_meshes_sikake_07_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_26(mad_space_2p_object_meshes_sikake_08_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_27(mad_space_2p_object_meshes_sikake_09_32_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_28(mad_space_2p_object_meshes_sikake_10_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_29(mad_space_2p_object_meshes_sikake_11_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_30(mad_space_2p_object_meshes_sikake_12_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_31(mad_space_2p_object_meshes_sikake_13_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_32(mad_space_2p_object_meshes_sikake_14_32_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_33(mad_space_2p_object_meshes_sikake_15_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_34(mad_space_2p_object_meshes_sikake_16_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_35(mad_space_2p_object_meshes_sikake_17_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_36(mad_space_2p_object_meshes_sikake_18_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_37(mad_space_2p_object_meshes_sikake_19_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_38(mad_space_2p_object_meshes_sikake_20_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_39(mad_space_2p_object_meshes_sikake_21_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_40(mad_space_2p_object_meshes_sikake_22_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_41(mad_space_2p_object_meshes_sikake_23_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_42(mad_space_2p_object_meshes_sikake_24_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_43(mad_space_2p_object_meshes_sikake_25_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_44(mad_space_2p_object_meshes_sikake_26_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_45(mad_space_2p_object_meshes_sikake_27_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_46(mad_space_2p_object_meshes_sikake_28_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_47(mad_space_2p_object_meshes_sikake_29_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_48(mad_space_2p_object_meshes_sikake_30_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_49(mad_space_2p_object_meshes_sikake_31_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_50(mad_space_2p_object_meshes_sikake_32_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_51(mad_space_2p_object_meshes_sikake_33_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_52(mad_space_2p_object_meshes_sikake_34_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_53(mad_space_2p_object_meshes_sikake_35_32_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_54(mad_space_2p_object_meshes_sikake_36_32_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_55(mad_space_2p_object_meshes_sikake_37_32_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_56(mad_space_2p_object_meshes_sikake_38_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_57(mad_space_2p_object_meshes_sikake_39_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_58(mad_space_2p_object_meshes_sikake_40_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_59(mad_space_2p_object_meshes_sikake_41_32_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_60(mad_space_2p_object_meshes_sikake_42_32_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_61(mad_space_2p_object_meshes_sikake_43_32_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_62(mad_space_2p_object_meshes_sikake_44_32_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_63(mad_space_2p_object_meshes_sikake_45_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_64(mad_space_2p_object_meshes_sikake_46_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_65(mad_space_2p_object_meshes_sikake_47_128_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_66(mad_space_2p_object_meshes_sikake_48_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_67(mad_space_2p_object_meshes_sikake_49_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_68(mad_space_2p_object_meshes_sikake_50_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_69(mad_space_2p_object_meshes_sikake_51_64_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_70(mad_space_2p_object_meshes_sikake_52_32_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_71(mad_space_2p_object_meshes_thhikari01_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_72(mad_space_2p_object_meshes_thhikari02_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_73(mad_space_2p_object_meshes_thhikari03_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_74(mad_space_2p_object_meshes_thhikari04_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_75(mad_space_2p_object_meshes_thhikari05_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_76(mad_space_2p_object_meshes_thhikari06_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_77(mad_space_2p_object_meshes_thhikari07_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_78(mad_space_2p_object_meshes_thhikari08_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_79(mad_space_2p_object_meshes_thtsubu01_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_80(mad_space_2p_object_meshes_thtsubu02_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_81(mad_space_2p_object_meshes_thtsubu03_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_82(mad_space_2p_object_meshes_thtsubu04_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_83(mad_space_2p_object_meshes_thtsubu05_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_84(mad_space_2p_object_meshes_thtsubu06_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_85(mad_space_2p_object_meshes_thtsubu07_name) },
    { mad_space_2p_object_meshes_01_texture_names_fields_86(mad_space_2p_object_meshes_thtsubu08_name) },
};

NJS_TEXLIST mad_space_2p_object_meshes_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_object_meshes_texture_list_01.inc"
    mad_space_2p_object_meshes_texture_list_01_fields_0(mad_space_2p_object_meshes_01_texture_names)
};

char mad_space_2p_object_meshes_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char mad_space_2p_object_meshes_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char mad_space_2p_object_meshes_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char mad_space_2p_object_meshes_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char mad_space_2p_object_meshes_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char mad_space_2p_object_meshes_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char mad_space_2p_object_meshes_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char mad_space_2p_object_meshes_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char mad_space_2p_object_meshes_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char mad_space_2p_object_meshes_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char mad_space_2p_object_meshes_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char mad_space_2p_object_meshes_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char mad_space_2p_object_meshes_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char mad_space_2p_object_meshes_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char mad_space_2p_object_meshes_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char mad_space_2p_object_meshes_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char mad_space_2p_object_meshes_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char mad_space_2p_object_meshes_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char mad_space_2p_object_meshes_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char mad_space_2p_object_meshes_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char mad_space_2p_object_meshes_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char mad_space_2p_object_meshes_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char mad_space_2p_object_meshes_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char mad_space_2p_object_meshes_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char mad_space_2p_object_meshes_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char mad_space_2p_object_meshes_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char mad_space_2p_object_meshes_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char mad_space_2p_object_meshes_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char mad_space_2p_object_meshes_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char mad_space_2p_object_meshes_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char mad_space_2p_object_meshes_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char mad_space_2p_object_meshes_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char mad_space_2p_object_meshes_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char mad_space_2p_object_meshes_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char mad_space_2p_object_meshes_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char mad_space_2p_object_meshes_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char mad_space_2p_object_meshes_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char mad_space_2p_object_meshes_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char mad_space_2p_object_meshes_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char mad_space_2p_object_meshes_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char mad_space_2p_object_meshes_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char mad_space_2p_object_meshes_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char mad_space_2p_object_meshes_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char mad_space_2p_object_meshes_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char mad_space_2p_object_meshes_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char mad_space_2p_object_meshes_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char mad_space_2p_object_meshes_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char mad_space_2p_object_meshes_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char mad_space_2p_object_meshes_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char mad_space_2p_object_meshes_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char mad_space_2p_object_meshes_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char mad_space_2p_object_meshes_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char mad_space_2p_object_meshes_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char mad_space_2p_object_meshes_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char mad_space_2p_object_meshes_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char mad_space_2p_object_meshes_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char mad_space_2p_object_meshes_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char mad_space_2p_object_meshes_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char mad_space_2p_object_meshes_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char mad_space_2p_object_meshes_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char mad_space_2p_object_meshes_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char mad_space_2p_object_meshes_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char mad_space_2p_object_meshes_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char mad_space_2p_object_meshes_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char mad_space_2p_object_meshes_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char mad_space_2p_object_meshes_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char mad_space_2p_object_meshes_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char mad_space_2p_object_meshes_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char mad_space_2p_object_meshes_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char mad_space_2p_object_meshes_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char mad_space_2p_object_meshes_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char mad_space_2p_object_meshes_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char mad_space_2p_object_meshes_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char mad_space_2p_object_meshes_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char mad_space_2p_object_meshes_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char mad_space_2p_object_meshes_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char mad_space_2p_object_meshes_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char mad_space_2p_object_meshes_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char mad_space_2p_object_meshes_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char mad_space_2p_object_meshes_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char mad_space_2p_object_meshes_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char mad_space_2p_object_meshes_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char mad_space_2p_object_meshes_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char mad_space_2p_object_meshes_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char mad_space_2p_object_meshes_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char mad_space_2p_object_meshes_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char mad_space_2p_object_meshes_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char mad_space_2p_object_meshes_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char mad_space_2p_object_meshes_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char mad_space_2p_object_meshes_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char mad_space_2p_object_meshes_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char mad_space_2p_object_meshes_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char mad_space_2p_object_meshes_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char mad_space_2p_object_meshes_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char mad_space_2p_object_meshes_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char mad_space_2p_object_meshes_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char mad_space_2p_object_meshes_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char mad_space_2p_object_meshes_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char mad_space_2p_object_meshes_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char mad_space_2p_object_meshes_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char mad_space_2p_object_meshes_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char mad_space_2p_object_meshes_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char mad_space_2p_object_meshes_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char mad_space_2p_object_meshes_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char mad_space_2p_object_meshes_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char mad_space_2p_object_meshes_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char mad_space_2p_object_meshes_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char mad_space_2p_object_meshes_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char mad_space_2p_object_meshes_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char mad_space_2p_object_meshes_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char mad_space_2p_object_meshes_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char mad_space_2p_object_meshes_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char mad_space_2p_object_meshes_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char mad_space_2p_object_meshes_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char mad_space_2p_object_meshes_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char mad_space_2p_object_meshes_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char mad_space_2p_object_meshes_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char mad_space_2p_object_meshes_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char mad_space_2p_object_meshes_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char mad_space_2p_object_meshes_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char mad_space_2p_object_meshes_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME mad_space_2p_object_meshes_02_texture_names[121] = {
#include "assets/stg50D/mad_space_2p_object_meshes_02_texture_names.inc"
    { mad_space_2p_object_meshes_02_texture_names_fields_0(mad_space_2p_object_meshes_barria_n01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_1(mad_space_2p_object_meshes_barria_n02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_2(mad_space_2p_object_meshes_barria_n03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_3(mad_space_2p_object_meshes_barria_n04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_4(mad_space_2p_object_meshes_barria_n05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_5(mad_space_2p_object_meshes_barria_n06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_6(mad_space_2p_object_meshes_barria_n07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_7(mad_space_2p_object_meshes_barria_n08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_8(mad_space_2p_object_meshes_barria_t01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_9(mad_space_2p_object_meshes_barria_t02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_10(mad_space_2p_object_meshes_barria_t03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_11(mad_space_2p_object_meshes_barria_t04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_12(mad_space_2p_object_meshes_barria_t05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_13(mad_space_2p_object_meshes_barria_t06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_14(mad_space_2p_object_meshes_barria_t07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_15(mad_space_2p_object_meshes_barria_t08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_16(mad_space_2p_object_meshes_barria_t09_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_17(mad_space_2p_object_meshes_barria_t10_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_18(mad_space_2p_object_meshes_barria_t11_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_19(mad_space_2p_object_meshes_bomb01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_20(mad_space_2p_object_meshes_bomb02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_21(mad_space_2p_object_meshes_bomb03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_22(mad_space_2p_object_meshes_bomb04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_23(mad_space_2p_object_meshes_bomb05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_24(mad_space_2p_object_meshes_bomb06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_25(mad_space_2p_object_meshes_bomb07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_26(mad_space_2p_object_meshes_bomb08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_27(mad_space_2p_object_meshes_bomb09_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_28(mad_space_2p_object_meshes_bomb10_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_29(mad_space_2p_object_meshes_bomb11_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_30(mad_space_2p_object_meshes_bomb12_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_31(mad_space_2p_object_meshes_bomb13_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_32(mad_space_2p_object_meshes_bomb14_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_33(mad_space_2p_object_meshes_bomb15_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_34(mad_space_2p_object_meshes_bomb16_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_35(mad_space_2p_object_meshes_bubble_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_36(mad_space_2p_object_meshes_dust01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_37(mad_space_2p_object_meshes_dust02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_38(mad_space_2p_object_meshes_dust03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_39(mad_space_2p_object_meshes_dust04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_40(mad_space_2p_object_meshes_dust05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_41(mad_space_2p_object_meshes_dust06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_42(mad_space_2p_object_meshes_dust07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_43(mad_space_2p_object_meshes_dust08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_44(mad_space_2p_object_meshes_exp01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_45(mad_space_2p_object_meshes_exp02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_46(mad_space_2p_object_meshes_exp03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_47(mad_space_2p_object_meshes_exp04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_48(mad_space_2p_object_meshes_exp05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_49(mad_space_2p_object_meshes_exp06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_50(mad_space_2p_object_meshes_exp07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_51(mad_space_2p_object_meshes_exp08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_52(mad_space_2p_object_meshes_flame01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_53(mad_space_2p_object_meshes_flame02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_54(mad_space_2p_object_meshes_flame03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_55(mad_space_2p_object_meshes_flame04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_56(mad_space_2p_object_meshes_flame05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_57(mad_space_2p_object_meshes_flame06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_58(mad_space_2p_object_meshes_flame07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_59(mad_space_2p_object_meshes_flame08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_60(mad_space_2p_object_meshes_flame09_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_61(mad_space_2p_object_meshes_flame10_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_62(mad_space_2p_object_meshes_kiran01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_63(mad_space_2p_object_meshes_kiran02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_64(mad_space_2p_object_meshes_kiran03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_65(mad_space_2p_object_meshes_kiran04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_66(mad_space_2p_object_meshes_lens01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_67(mad_space_2p_object_meshes_lens02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_68(mad_space_2p_object_meshes_lens03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_69(mad_space_2p_object_meshes_lens04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_70(mad_space_2p_object_meshes_lens05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_71(mad_space_2p_object_meshes_lens06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_72(mad_space_2p_object_meshes_lens07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_73(mad_space_2p_object_meshes_muteki01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_74(mad_space_2p_object_meshes_muteki02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_75(mad_space_2p_object_meshes_muteki03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_76(mad_space_2p_object_meshes_muteki04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_77(mad_space_2p_object_meshes_muteki05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_78(mad_space_2p_object_meshes_muteki06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_79(mad_space_2p_object_meshes_muteki07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_80(mad_space_2p_object_meshes_muteki08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_81(mad_space_2p_object_meshes_mutekiball_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_82(mad_space_2p_object_meshes_p_exp_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_83(mad_space_2p_object_meshes_pan_jetb01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_84(mad_space_2p_object_meshes_pan_jetb02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_85(mad_space_2p_object_meshes_pan_jetb03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_86(mad_space_2p_object_meshes_panlight_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_87(mad_space_2p_object_meshes_ring01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_88(mad_space_2p_object_meshes_ring02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_89(mad_space_2p_object_meshes_ring03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_90(mad_space_2p_object_meshes_ring04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_91(mad_space_2p_object_meshes_ring05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_92(mad_space_2p_object_meshes_ring06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_93(mad_space_2p_object_meshes_ring07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_94(mad_space_2p_object_meshes_ring08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_95(mad_space_2p_object_meshes_roketthrust01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_96(mad_space_2p_object_meshes_roketthrust02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_97(mad_space_2p_object_meshes_roketthrust03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_98(mad_space_2p_object_meshes_roketthrust04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_99(mad_space_2p_object_meshes_roketthrust05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_100(mad_space_2p_object_meshes_roketthrust06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_101(mad_space_2p_object_meshes_roketthrust07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_102(mad_space_2p_object_meshes_roketthrust08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_103(mad_space_2p_object_meshes_snowp01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_104(mad_space_2p_object_meshes_snowp02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_105(mad_space_2p_object_meshes_snowp03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_106(mad_space_2p_object_meshes_snowp04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_107(mad_space_2p_object_meshes_snowp05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_108(mad_space_2p_object_meshes_snowp06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_109(mad_space_2p_object_meshes_snowp07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_110(mad_space_2p_object_meshes_snowp08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_111(mad_space_2p_object_meshes_splash_a01_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_112(mad_space_2p_object_meshes_splash_a02_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_113(mad_space_2p_object_meshes_splash_a03_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_114(mad_space_2p_object_meshes_splash_a04_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_115(mad_space_2p_object_meshes_splash_a05_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_116(mad_space_2p_object_meshes_splash_a06_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_117(mad_space_2p_object_meshes_splash_a07_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_118(mad_space_2p_object_meshes_splash_a08_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_119(mad_space_2p_object_meshes_tsuchi_yama_name) },
    { mad_space_2p_object_meshes_02_texture_names_fields_120(mad_space_2p_object_meshes_watercolumn01_name) },
};

NJS_TEXLIST mad_space_2p_object_meshes_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_object_meshes_texture_list_02.inc"
    mad_space_2p_object_meshes_texture_list_02_fields_0(mad_space_2p_object_meshes_02_texture_names)
};

char mad_space_2p_object_meshes_8orange_name[8] __attribute__((aligned(4))) = "8orange";

char mad_space_2p_object_meshes_miu128_fr002_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char mad_space_2p_object_meshes_miu128_mad001_name[14] __attribute__((aligned(4))) = "miu128_mad001";

char mad_space_2p_object_meshes_miu128_mad002_name[14] __attribute__((aligned(4))) = "miu128_mad002";

char mad_space_2p_object_meshes_miu128_mad003_name[14] __attribute__((aligned(4))) = "miu128_mad003";

char mad_space_2p_object_meshes_miu128_mad004_name[14] __attribute__((aligned(4))) = "miu128_mad004";

char mad_space_2p_object_meshes_miu128_mad005_name[14] __attribute__((aligned(4))) = "miu128_mad005";

char mad_space_2p_object_meshes_miu128_mad006_name[14] __attribute__((aligned(4))) = "miu128_mad006";

char mad_space_2p_object_meshes_miu128_meh001_name[14] __attribute__((aligned(4))) = "miu128_meh001";

char mad_space_2p_object_meshes_miu128_meh002_name[14] __attribute__((aligned(4))) = "miu128_meh002";

char mad_space_2p_object_meshes_miu128_meh003_name[14] __attribute__((aligned(4))) = "miu128_meh003";

char mad_space_2p_object_meshes_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_2p_object_meshes_miu128_meh006_name[14] __attribute__((aligned(4))) = "miu128_meh006";

char mad_space_2p_object_meshes_miu128_meh010_name[14] __attribute__((aligned(4))) = "miu128_meh010";

char mad_space_2p_object_meshes_miu256_mad001_name[14] __attribute__((aligned(4))) = "miu256_mad001";

char mad_space_2p_object_meshes_miu256_mad002_name[14] __attribute__((aligned(4))) = "miu256_mad002";

char mad_space_2p_object_meshes_miu256_meh001_name[14] __attribute__((aligned(4))) = "miu256_meh001";

char mad_space_2p_object_meshes_miu32_meh002_name[13] __attribute__((aligned(4))) = "miu32_meh002";

char mad_space_2p_object_meshes_miu32_pso001_name[13] __attribute__((aligned(4))) = "miu32_pso001";

char mad_space_2p_object_meshes_miu32_pso002_name[13] __attribute__((aligned(4))) = "miu32_pso002";

char mad_space_2p_object_meshes_miu32_pso003_name[13] __attribute__((aligned(4))) = "miu32_pso003";

char mad_space_2p_object_meshes_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char mad_space_2p_object_meshes_miu64_mad001_name[13] __attribute__((aligned(4))) = "miu64_mad001";

char mad_space_2p_object_meshes_miu64_mad002_name[13] __attribute__((aligned(4))) = "miu64_mad002";

char mad_space_2p_object_meshes_miu64_mad003_name[13] __attribute__((aligned(4))) = "miu64_mad003";

char mad_space_2p_object_meshes_miu64_mad004_name[13] __attribute__((aligned(4))) = "miu64_mad004";

char mad_space_2p_object_meshes_miu64_mad005_name[13] __attribute__((aligned(4))) = "miu64_mad005";

char mad_space_2p_object_meshes_miu64_mad006_name[13] __attribute__((aligned(4))) = "miu64_mad006";

char mad_space_2p_object_meshes_miu64_mad007_name[13] __attribute__((aligned(4))) = "miu64_mad007";

char mad_space_2p_object_meshes_miu64_mad008_name[13] __attribute__((aligned(4))) = "miu64_mad008";

char mad_space_2p_object_meshes_miu64_mad009_name[13] __attribute__((aligned(4))) = "miu64_mad009";

char mad_space_2p_object_meshes_miu64_mad010_name[13] __attribute__((aligned(4))) = "miu64_mad010";

char mad_space_2p_object_meshes_miu64_mad011_name[13] __attribute__((aligned(4))) = "miu64_mad011";

char mad_space_2p_object_meshes_miu64_mad012_name[13] __attribute__((aligned(4))) = "miu64_mad012";

char mad_space_2p_object_meshes_miu64_mad013_name[13] __attribute__((aligned(4))) = "miu64_mad013";

char mad_space_2p_object_meshes_miu64_mad014_name[13] __attribute__((aligned(4))) = "miu64_mad014";

char mad_space_2p_object_meshes_miu64_mad015_name[13] __attribute__((aligned(4))) = "miu64_mad015";

char mad_space_2p_object_meshes_miu64_mad016_name[13] __attribute__((aligned(4))) = "miu64_mad016";

char mad_space_2p_object_meshes_miu64_meh001_name[13] __attribute__((aligned(4))) = "miu64_meh001";

char mad_space_2p_object_meshes_miu64_meh002_name[13] __attribute__((aligned(4))) = "miu64_meh002";

char mad_space_2p_object_meshes_miu64_meh003_name[13] __attribute__((aligned(4))) = "miu64_meh003";

char mad_space_2p_object_meshes_miu64_meh004_name[13] __attribute__((aligned(4))) = "miu64_meh004";

char mad_space_2p_object_meshes_miu64_meh007_name[13] __attribute__((aligned(4))) = "miu64_meh007";

char mad_space_2p_object_meshes_miu64_meh008_name[13] __attribute__((aligned(4))) = "miu64_meh008";

char mad_space_2p_object_meshes_miu64_meh009_name[13] __attribute__((aligned(4))) = "miu64_meh009";

char mad_space_2p_object_meshes_miu64_meh010_name[13] __attribute__((aligned(4))) = "miu64_meh010";

NJS_TEXNAME mad_space_2p_object_meshes_03_texture_names[46] = {
#include "assets/stg50D/mad_space_2p_object_meshes_03_texture_names.inc"
    { mad_space_2p_object_meshes_03_texture_names_fields_0(mad_space_2p_object_meshes_8orange_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_1(mad_space_2p_object_meshes_miu128_fr002_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_2(mad_space_2p_object_meshes_miu128_mad001_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_3(mad_space_2p_object_meshes_miu128_mad002_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_4(mad_space_2p_object_meshes_miu128_mad003_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_5(mad_space_2p_object_meshes_miu128_mad004_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_6(mad_space_2p_object_meshes_miu128_mad005_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_7(mad_space_2p_object_meshes_miu128_mad006_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_8(mad_space_2p_object_meshes_miu128_meh001_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_9(mad_space_2p_object_meshes_miu128_meh002_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_10(mad_space_2p_object_meshes_miu128_meh003_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_11(mad_space_2p_object_meshes_miu128_meh004_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_12(mad_space_2p_object_meshes_miu128_meh006_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_13(mad_space_2p_object_meshes_miu128_meh010_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_14(mad_space_2p_object_meshes_miu256_mad001_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_15(mad_space_2p_object_meshes_miu256_mad002_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_16(mad_space_2p_object_meshes_miu256_meh001_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_17(mad_space_2p_object_meshes_miu32_meh002_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_18(mad_space_2p_object_meshes_miu32_pso001_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_19(mad_space_2p_object_meshes_miu32_pso002_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_20(mad_space_2p_object_meshes_miu32_pso003_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_21(mad_space_2p_object_meshes_miu64_cg020_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_22(mad_space_2p_object_meshes_miu64_mad001_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_23(mad_space_2p_object_meshes_miu64_mad002_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_24(mad_space_2p_object_meshes_miu64_mad003_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_25(mad_space_2p_object_meshes_miu64_mad004_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_26(mad_space_2p_object_meshes_miu64_mad005_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_27(mad_space_2p_object_meshes_miu64_mad006_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_28(mad_space_2p_object_meshes_miu64_mad007_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_29(mad_space_2p_object_meshes_miu64_mad008_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_30(mad_space_2p_object_meshes_miu64_mad009_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_31(mad_space_2p_object_meshes_miu64_mad010_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_32(mad_space_2p_object_meshes_miu64_mad011_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_33(mad_space_2p_object_meshes_miu64_mad012_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_34(mad_space_2p_object_meshes_miu64_mad013_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_35(mad_space_2p_object_meshes_miu64_mad014_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_36(mad_space_2p_object_meshes_miu64_mad015_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_37(mad_space_2p_object_meshes_miu64_mad016_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_38(mad_space_2p_object_meshes_miu64_meh001_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_39(mad_space_2p_object_meshes_miu64_meh002_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_40(mad_space_2p_object_meshes_miu64_meh003_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_41(mad_space_2p_object_meshes_miu64_meh004_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_42(mad_space_2p_object_meshes_miu64_meh007_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_43(mad_space_2p_object_meshes_miu64_meh008_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_44(mad_space_2p_object_meshes_miu64_meh009_name) },
    { mad_space_2p_object_meshes_03_texture_names_fields_45(mad_space_2p_object_meshes_miu64_meh010_name) },
};

NJS_TEXLIST mad_space_2p_object_meshes_texture_list_03 = {
#include "assets/stg50D/mad_space_2p_object_meshes_texture_list_03.inc"
    mad_space_2p_object_meshes_texture_list_03_fields_0(mad_space_2p_object_meshes_03_texture_names)
};

char mad_space_2p_object_meshes_mad128_1_name[9] __attribute__((aligned(4))) = "mad128_1";

char mad_space_2p_object_meshes_meteo128_10_name[12] __attribute__((aligned(4))) = "meteo128_10";

char mad_space_2p_object_meshes_meteo128_5_name[11] __attribute__((aligned(4))) = "meteo128_5";

char mad_space_2p_object_meshes_meteo256_7_name[11] __attribute__((aligned(4))) = "meteo256_7";

char mad_space_2p_object_meshes_meteo32_1_name[10] __attribute__((aligned(4))) = "meteo32_1";

char mad_space_2p_object_meshes_space128_2_name[11] __attribute__((aligned(4))) = "space128_2";

char mad_space_2p_object_meshes_space128_4_name[11] __attribute__((aligned(4))) = "space128_4";

char mad_space_2p_object_meshes_space128_5_name[11] __attribute__((aligned(4))) = "space128_5";

char mad_space_2p_object_meshes_space256_5_name[11] __attribute__((aligned(4))) = "space256_5";

char mad_space_2p_object_meshes_space256_7_name[11] __attribute__((aligned(4))) = "space256_7";

NJS_TEXNAME mad_space_2p_object_meshes_04_texture_names[17] = {
#include "assets/stg50D/mad_space_2p_object_meshes_04_texture_names.inc"
    { mad_space_2p_object_meshes_04_texture_names_fields_0(mad_space_2p_object_meshes_mad128_1_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_1(mad_space_2p_object_meshes_meteo128_10_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_2(mad_space_2p_object_meshes_meteo128_5_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_3(mad_space_2p_object_meshes_meteo256_7_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_4(mad_space_2p_object_meshes_meteo32_1_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_5(mad_space_2p_object_meshes_miu128_meh002_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_6(mad_space_2p_object_meshes_miu128_meh004_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_7(mad_space_2p_object_meshes_miu128_meh010_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_8(mad_space_2p_object_meshes_miu64_mad001_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_9(mad_space_2p_object_meshes_miu64_mad002_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_10(mad_space_2p_object_meshes_miu64_mad007_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_11(mad_space_2p_object_meshes_miu64_mad008_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_12(mad_space_2p_object_meshes_space128_2_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_13(mad_space_2p_object_meshes_space128_4_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_14(mad_space_2p_object_meshes_space128_5_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_15(mad_space_2p_object_meshes_space256_5_name) },
    { mad_space_2p_object_meshes_04_texture_names_fields_16(mad_space_2p_object_meshes_space256_7_name) },
};

NJS_TEXLIST mad_space_2p_object_meshes_texture_list_04 = {
#include "assets/stg50D/mad_space_2p_object_meshes_texture_list_04.inc"
    mad_space_2p_object_meshes_texture_list_04_fields_0(mad_space_2p_object_meshes_04_texture_names)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/texture.h"

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
#include <STAGE/stg50_mad_space_2p/contact_runtime_private.h>
extern NJS_TEXLIST mad_space_2p_sikake_01_models_texture_list;
extern NJS_TEXLIST mad_space_2p_sikake_02_models_texture_list_01;
extern NJS_TEXLIST mad_space_2p_sikake_02_models_texture_list_02;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST mad_space_2p_stage_particle_settings_texture_list;
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST gLensTextureList;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST mad_space_2p_object_meshes_texture_list_03;
extern NJS_TEXLIST mad_space_2p_object_meshes_texture_list_04;
extern NJS_TEXLIST mad_space_2p_object_meshes_texture_list_02;
extern NJS_TEXLIST mad_space_2p_object_meshes_texture_list_01;
extern NJS_TEXLIST mad_space_2p_ginja_scene_texture_list_02;
extern NJS_TEXLIST mad_space_2p_ginja_scene_texture_list_01;

extern NJS_TEXLIST *mad_space_2p_sdk_scene_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_enemy_texture_and_chunk_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_ground_monitor_settings_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_item_monitor_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_rotating_platform_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_triple_spring_models_texture_list_reference[];
extern NJS_TEXLIST *mad_space_2p_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_spring_ginja_basic_models_and_settings_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_chao_pipe_settings_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_render_objects_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_wood_container_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_iron_container_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_normal_chunk_bank_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_stage_texture_archive_and_object_names_texture_list_values_pointer_04[];
extern NJS_TEXLIST *mad_space_2p_sikake_46_47_render_and_collision_texture_list_table_01[];
extern NJS_TEXLIST *madspace_2p_trajectory_launcher_with_collision_presets_texture_list_pointers[];
extern NJS_TEXLIST *mad_space_2p_rotating_pickup_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_hint_box_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_interaction_pickup_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_sikake_fixture_and_solid_models_texture_list_table_01[];
extern NJS_TEXLIST *mad_space_2p_sikake_fixture_and_solid_models_texture_list_table_04[];
extern NJS_TEXLIST *mad_space_2p_sikake_fixture_and_solid_models_texture_list_table_02[];
extern NJS_TEXLIST *stg50_mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02_pointer_table_02[];
extern NJS_TEXLIST *mad_space_2p_chao_key_models_texture_list_table[];
extern NJS_TEXLIST *MadSpace2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *mad_space_2p_stage_texture_archive_and_object_names_texture_list_values_pointer_03[];
extern NJS_TEXLIST *mad_space_2p_sikake_fixture_and_solid_models_texture_list_table_03[];
extern NJS_TEXLIST *mad_space_2p_sikake_46_47_render_and_collision_texture_list_table_02[];
extern NJS_TEXLIST *mad_space_2p_meteor_ginja_models_texture_list_table_02[];
extern NJS_TEXLIST *mad_space_2p_mecha_scenery_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_sikake_20_21_model_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_sikake_46_47_model_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_meteor_scenery_ginja_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_miu_chunk_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_miu_ginja_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_model_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_clipped_environment_models_texture_list_table[];
extern NJS_TEXLIST *stg50_mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02_pointer_table_01[];
extern NJS_TEXLIST *mad_space_2p_early_scenery_ginja_models_texture_list_table[];
extern NJS_TEXLIST *CarriedModelTextures[];
extern NJS_TEXLIST *mad_space_2p_early_scenery_panel_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_madspace_route_geometry_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_space_scenery_textures_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_miu_panel_models_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_line_effect_model_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_sikake_18_19_model_texture_list_table[];
extern NJS_TEXLIST *mad_space_2p_meteor_ginja_models_texture_list_table_01[];

size_assert(TEX_PVMTABLE, 8);

NJS_TEXLIST *mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_01[16] = {
    &spring_TexList, &RingChunkTextureList, &mad_space_2p_sikake_01_models_texture_list, &mad_space_2p_sikake_02_models_texture_list_01,
    &mad_space_2p_sikake_02_models_texture_list_02, &savepoint_body_texture_list, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures,
    &mad_space_2p_stage_particle_settings_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures,
    &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList, NULL,
};

NJS_TEXLIST **mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02[50] = {
    mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_01, mad_space_2p_sdk_scene_texture_list_table, mad_space_2p_enemy_texture_and_chunk_models_texture_list_table, mad_space_2p_ground_monitor_settings_texture_list_table,
    mad_space_2p_item_monitor_models_texture_list_table, mad_space_2p_bunchin_models_texture_list_table, mad_space_2p_rotating_platform_models_texture_list_table, mad_space_2p_triple_spring_models_texture_list_reference,
    mad_space_2p_placement_target_models_texture_list_table, mad_space_2p_spring_ginja_basic_models_and_settings_texture_list_table, mad_space_2p_chao_pipe_settings_texture_list_table, mad_space_2p_render_objects_texture_list_table,
    mad_space_2p_wood_container_models_texture_list_table, mad_space_2p_iron_container_models_texture_list_table, mad_space_2p_normal_chunk_bank_texture_list_table, mad_space_2p_stage_texture_archive_and_object_names_texture_list_values_pointer_04,
    mad_space_2p_sikake_46_47_render_and_collision_texture_list_table_01, madspace_2p_trajectory_launcher_with_collision_presets_texture_list_pointers, mad_space_2p_rotating_pickup_models_texture_list_table, mad_space_2p_hint_box_models_texture_list_table,
    mad_space_2p_interaction_pickup_texture_list_table, mad_space_2p_sikake_fixture_and_solid_models_texture_list_table_01, mad_space_2p_sikake_fixture_and_solid_models_texture_list_table_04, mad_space_2p_sikake_fixture_and_solid_models_texture_list_table_02,
    stg50_mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02_pointer_table_02, mad_space_2p_chao_key_models_texture_list_table, MadSpace2pParticleEmitterTextureListPointers, mad_space_2p_stage_texture_archive_and_object_names_texture_list_values_pointer_03,
    mad_space_2p_sikake_fixture_and_solid_models_texture_list_table_03, mad_space_2p_sikake_46_47_render_and_collision_texture_list_table_02, mad_space_2p_meteor_ginja_models_texture_list_table_02, mad_space_2p_mecha_scenery_models_texture_list_table,
    mad_space_2p_sikake_20_21_model_texture_list_table, mad_space_2p_sikake_46_47_model_texture_list_table, mad_space_2p_meteor_scenery_ginja_models_texture_list_table, mad_space_2p_miu_chunk_models_texture_list_table,
    mad_space_2p_miu_ginja_models_texture_list_table, mad_space_2p_model_texture_list_table, mad_space_2p_clipped_environment_models_texture_list_table, stg50_mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02_pointer_table_01,
    mad_space_2p_early_scenery_ginja_models_texture_list_table, CarriedModelTextures, mad_space_2p_early_scenery_panel_models_texture_list_table, mad_space_2p_madspace_route_geometry_texture_list_table,
    mad_space_2p_space_scenery_textures_texture_list_table, mad_space_2p_miu_panel_models_texture_list_table, mad_space_2p_line_effect_model_texture_list_table, mad_space_2p_sikake_18_19_model_texture_list_table,
    mad_space_2p_meteor_ginja_models_texture_list_table_01, NULL,
};

char mad_space_2p_stage_texture_archive_and_object_names_objtex_stg44_name[13] __attribute__((aligned(4))) = "objtex_stg44";
char mad_space_2p_stage_texture_archive_and_object_names_objtex_stg50_name[13] __attribute__((aligned(4))) = "objtex_stg50";
char mad_space_2p_stage_texture_archive_and_object_names_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";
char mad_space_2p_stage_texture_archive_and_object_names_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";
char mad_space_2p_stage_texture_archive_and_object_names_landtx50_uv_name[12] __attribute__((aligned(4))) = "landtx50_uv";

TEX_PVMTABLE mad_space_2p_stage_texture_archive_and_object_names_texture_archives[7] = {
    { mad_space_2p_stage_texture_archive_and_object_names_objtex_stg44_name, &mad_space_2p_object_meshes_texture_list_03 },
    { mad_space_2p_stage_texture_archive_and_object_names_objtex_stg50_name, &mad_space_2p_object_meshes_texture_list_04 },
    { mad_space_2p_stage_texture_archive_and_object_names_efftex_common_name, &mad_space_2p_object_meshes_texture_list_02 },
    { mad_space_2p_stage_texture_archive_and_object_names_objtex_common_name, &mad_space_2p_object_meshes_texture_list_01 },
    { mad_space_2p_stage_texture_archive_and_object_names_landtx50_uv_name, &mad_space_2p_ginja_scene_texture_list_02 },
    { NULL, &mad_space_2p_ginja_scene_texture_list_01 },
    { NULL, NULL },
};

char stg50_ring_name[8] __attribute__((aligned(4))) = "RING   ";
char mad_space_2p_stage_texture_archive_and_object_names_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";
char mad_space_2p_stage_texture_archive_and_object_names_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char stg50_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";
char stg50_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";
char mad_space_2p_stage_texture_archive_and_object_names_3spring_name[8] __attribute__((aligned(4))) = "3SPRING";
char stg50_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char stg50_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";
char mad_space_2p_stage_texture_archive_and_object_names_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";
char stg50_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";
char stg50_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char stg50_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char mad_space_2p_stage_texture_archive_and_object_names_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char mad_space_2p_stage_texture_archive_and_object_names_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";
