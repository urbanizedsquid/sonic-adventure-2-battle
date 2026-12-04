/** Arena setup, camera and scenery for the second Tails and Eggman duel. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char eggman_tails_2_bombfire_text_1[9];
extern char eggman_tails_2_itemp_10ring_label_1[13];
extern char eggman_tails_2_itemp_1up_label[10];
extern char eggman_tails_2_itemp_1up2_label[11];
extern char eggman_tails_2_itemp_1up3_label[11];
extern char eggman_tails_2_itemp_1up4_label[11];
extern char eggman_tails_2_itemp_1up5_label[11];
extern char eggman_tails_2_itemp_1up6_label[11];
extern char eggman_tails_2_itemp_20ring_label[13];
extern char eggman_tails_2_itemp_5ring_label[12];
extern char eggman_tails_2_itemp_barrier_text[14];
extern char eggman_tails_2_itemp_bomb_text[11];
extern char eggman_tails_2_itemp_life_text[11];
extern char eggman_tails_2_itemp_magnet_text[13];
extern char eggman_tails_2_itemp_randomring_text[17];
extern char eggman_tails_2_itemp_speed_text[12];
extern char eggman_tails_2_itemp_super_text[12];
extern char eggman_tails_2_kyotu32_marukage_label[17];
extern char eggman_tails_2_kyotu64_marukage_label[17];
extern char eggman_tails_2_sikake_01_128_label_1[14];
extern char eggman_tails_2_sikake_02_128_label_1[14];
extern char eggman_tails_2_sikake_03_64_label_1[13];
extern char eggman_tails_2_sikake_04_64_label_1[13];
extern char eggman_tails_2_sikake_05_64_label[13];
extern char eggman_tails_2_sikake_06_64_label_1[13];
extern char eggman_tails_2_sikake_07_64_label[13];
extern char eggman_tails_2_sikake_08_64_label_1[13];
extern char eggman_tails_2_sikake_09_32_label[13];
extern char eggman_tails_2_sikake_10_128_label[14];
extern char eggman_tails_2_sikake_11_64_label[13];
extern char eggman_tails_2_sikake_12_64_label[13];
extern char eggman_tails_2_sikake_13_64_label[13];
extern char eggman_tails_2_sikake_14_32_label[13];
extern char eggman_tails_2_sikake_15_64_label_1[13];
extern char eggman_tails_2_sikake_16_64_label[13];
extern char eggman_tails_2_sikake_17_64_label_1[13];
extern char eggman_tails_2_sikake_18_128_label[14];
extern char eggman_tails_2_sikake_19_128_label[14];
extern char eggman_tails_2_sikake_20_128_label_1[14];
extern char eggman_tails_2_sikake_21_128_label_1[14];
extern char eggman_tails_2_sikake_22_64_label[13];
extern char eggman_tails_2_sikake_23_64_label[13];
extern char eggman_tails_2_sikake_24_64_label_1[13];
extern char eggman_tails_2_sikake_25_64_label[13];
extern char eggman_tails_2_sikake_26_64_label[13];
extern char eggman_tails_2_sikake_27_64_label[13];
extern char eggman_tails_2_sikake_28_64_label[13];
extern char eggman_tails_2_sikake_29_64_label[13];
extern char eggman_tails_2_sikake_30_64_label[13];
extern char eggman_tails_2_sikake_31_128_label[14];
extern char eggman_tails_2_sikake_32_64_label[13];
extern char eggman_tails_2_sikake_33_128_label[14];
extern char eggman_tails_2_sikake_34_64_label[13];
extern char eggman_tails_2_sikake_35_32_label[13];
extern char eggman_tails_2_sikake_36_32_label[13];
extern char eggman_tails_2_sikake_37_32_label_1[13];
extern char eggman_tails_2_sikake_38_128_label[14];
extern char eggman_tails_2_sikake_39_128_label[14];
extern char eggman_tails_2_sikake_40_64_label[13];
extern char eggman_tails_2_sikake_41_32_label[13];
extern char eggman_tails_2_sikake_42_32_label[13];
extern char eggman_tails_2_sikake_43_32_label[13];
extern char eggman_tails_2_sikake_44_32_label[13];
extern char eggman_tails_2_sikake_45_64_label[13];
extern char eggman_tails_2_sikake_46_128_label_1[14];
extern char eggman_tails_2_sikake_47_128_label_1[14];
extern char eggman_tails_2_sikake_48_64_label[13];
extern char eggman_tails_2_sikake_49_64_label[13];
extern char eggman_tails_2_sikake_50_64_label[13];
extern char eggman_tails_2_sikake_51_64_label[13];
extern char eggman_tails_2_sikake_52_32_label[13];
extern char eggman_tails_2_thhikari01_label[11];
extern char eggman_tails_2_thhikari02_label[11];
extern char eggman_tails_2_thhikari03_label[11];
extern char eggman_tails_2_thhikari04_label[11];
extern char eggman_tails_2_thhikari05_label[11];
extern char eggman_tails_2_thhikari06_label[11];
extern char eggman_tails_2_thhikari07_label[11];
extern char eggman_tails_2_thhikari08_label[11];
extern char eggman_tails_2_thtsubu01_label[10];
extern char eggman_tails_2_thtsubu02_label[10];
extern char eggman_tails_2_thtsubu03_label[10];
extern char eggman_tails_2_thtsubu04_label[10];
extern char eggman_tails_2_thtsubu05_label[10];
extern char eggman_tails_2_thtsubu06_label[10];
extern char eggman_tails_2_thtsubu07_label[10];
extern char eggman_tails_2_thtsubu08_label[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char eggman_tails_2_barria_n01_label[11];
extern char eggman_tails_2_barria_n02_label[11];
extern char eggman_tails_2_barria_n03_label[11];
extern char eggman_tails_2_barria_n04_label[11];
extern char eggman_tails_2_barria_n05_label[11];
extern char eggman_tails_2_barria_n06_label[11];
extern char eggman_tails_2_barria_n07_label[11];
extern char eggman_tails_2_barria_n08_label[11];
extern char eggman_tails_2_barria_t01_label[11];
extern char eggman_tails_2_barria_t02_label[11];
extern char eggman_tails_2_barria_t03_label[11];
extern char eggman_tails_2_barria_t04_label[11];
extern char eggman_tails_2_barria_t05_label[11];
extern char eggman_tails_2_barria_t06_label[11];
extern char eggman_tails_2_barria_t07_label[11];
extern char eggman_tails_2_barria_t08_label[11];
extern char eggman_tails_2_barria_t09_label[11];
extern char eggman_tails_2_barria_t10_label[11];
extern char eggman_tails_2_barria_t11_label[11];
extern char eggman_tails_2_bomb01_label[7];
extern char eggman_tails_2_bomb02_label[7];
extern char eggman_tails_2_bomb03_label[7];
extern char eggman_tails_2_bomb04_label[7];
extern char eggman_tails_2_bomb05_label[7];
extern char eggman_tails_2_bomb06_label[7];
extern char eggman_tails_2_bomb07_label[7];
extern char eggman_tails_2_bomb08_label[7];
extern char eggman_tails_2_bomb09_label[7];
extern char eggman_tails_2_bomb10_label[7];
extern char eggman_tails_2_bomb11_label[7];
extern char eggman_tails_2_bomb12_label[7];
extern char eggman_tails_2_bomb13_label[7];
extern char eggman_tails_2_bomb14_label[7];
extern char eggman_tails_2_bomb15_label[7];
extern char eggman_tails_2_bomb16_label[7];
extern char eggman_tails_2_bubble_text[7];
extern char eggman_tails_2_dust01_label_1[7];
extern char eggman_tails_2_dust02_label_1[7];
extern char eggman_tails_2_dust03_label_1[7];
extern char eggman_tails_2_dust04_label_1[7];
extern char eggman_tails_2_dust05_label_1[7];
extern char eggman_tails_2_dust06_label_1[7];
extern char eggman_tails_2_dust07_label_1[7];
extern char eggman_tails_2_dust08_label_1[7];
extern char eggman_tails_2_exp01_label_1[6];
extern char eggman_tails_2_exp02_label_1[6];
extern char eggman_tails_2_exp03_label_1[6];
extern char eggman_tails_2_exp04_label_1[6];
extern char eggman_tails_2_exp05_label_1[6];
extern char eggman_tails_2_exp06_label_1[6];
extern char eggman_tails_2_exp07_label_1[6];
extern char eggman_tails_2_exp08_label_1[6];
extern char eggman_tails_2_flame01_label_1[8];
extern char eggman_tails_2_flame02_label_1[8];
extern char eggman_tails_2_flame03_label_1[8];
extern char eggman_tails_2_flame04_label_1[8];
extern char eggman_tails_2_flame05_label_1[8];
extern char eggman_tails_2_flame06_label_1[8];
extern char eggman_tails_2_flame07_label_1[8];
extern char eggman_tails_2_flame08_label_1[8];
extern char eggman_tails_2_flame09_label_1[8];
extern char eggman_tails_2_flame10_label_1[8];
extern char eggman_tails_2_kiran01_label_1[8];
extern char eggman_tails_2_kiran02_label_1[8];
extern char eggman_tails_2_kiran03_label_1[8];
extern char eggman_tails_2_kiran04_label_1[8];
extern char eggman_tails_2_lens01_label[7];
extern char eggman_tails_2_lens02_label[7];
extern char eggman_tails_2_lens03_label[7];
extern char eggman_tails_2_lens04_label[7];
extern char eggman_tails_2_lens05_label[7];
extern char eggman_tails_2_lens06_label[7];
extern char eggman_tails_2_lens07_label[7];
extern char eggman_tails_2_muteki01_label[9];
extern char eggman_tails_2_muteki02_label[9];
extern char eggman_tails_2_muteki03_label[9];
extern char eggman_tails_2_muteki04_label[9];
extern char eggman_tails_2_muteki05_label[9];
extern char eggman_tails_2_muteki06_label[9];
extern char eggman_tails_2_muteki07_label[9];
extern char eggman_tails_2_muteki08_label[9];
extern char eggman_tails_2_mutekiball_text[11];
extern char eggman_tails_2_p_exp_text[6];
extern char eggman_tails_2_pan_jetb01_label[11];
extern char eggman_tails_2_pan_jetb02_label[11];
extern char eggman_tails_2_pan_jetb03_label[11];
extern char eggman_tails_2_panlight_text[9];
extern char eggman_tails_2_ring01_label_1[7];
extern char eggman_tails_2_ring02_label_1[7];
extern char eggman_tails_2_ring03_label_1[7];
extern char eggman_tails_2_ring04_label_1[7];
extern char eggman_tails_2_ring05_label_1[7];
extern char eggman_tails_2_ring06_label_1[7];
extern char eggman_tails_2_ring07_label_1[7];
extern char eggman_tails_2_ring08_label_1[7];
extern char eggman_tails_2_roketthrust01_label_1[14];
extern char eggman_tails_2_roketthrust02_label_1[14];
extern char eggman_tails_2_roketthrust03_label_1[14];
extern char eggman_tails_2_roketthrust04_label_1[14];
extern char eggman_tails_2_roketthrust05_label_1[14];
extern char eggman_tails_2_roketthrust06_label_1[14];
extern char eggman_tails_2_roketthrust07_label_1[14];
extern char eggman_tails_2_roketthrust08_label_1[14];
extern char eggman_tails_2_snowp01_label_1[8];
extern char eggman_tails_2_snowp02_label_1[8];
extern char eggman_tails_2_snowp03_label_1[8];
extern char eggman_tails_2_snowp04_label_1[8];
extern char eggman_tails_2_snowp05_label_1[8];
extern char eggman_tails_2_snowp06_label_1[8];
extern char eggman_tails_2_snowp07_label_1[8];
extern char eggman_tails_2_snowp08_label_1[8];
extern char eggman_tails_2_splash_a01_label_1[11];
extern char eggman_tails_2_splash_a02_label_1[11];
extern char eggman_tails_2_splash_a03_label_1[11];
extern char eggman_tails_2_splash_a04_label_1[11];
extern char eggman_tails_2_splash_a05_label_1[11];
extern char eggman_tails_2_splash_a06_label_1[11];
extern char eggman_tails_2_splash_a07_label_1[11];
extern char eggman_tails_2_splash_a08_label_1[11];
extern char eggman_tails_2_tsuchi_yama_text_1[12];
extern char eggman_tails_2_watercolumn01_label[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char eggman_tails_2_miu128_cg017_label_1[13];
extern char eggman_tails_2_miu128_cg022_label_1[13];
extern char eggman_tails_2_miu32_ee001_label_1[12];
extern char eggman_tails_2_miu64_cg003_label_1[12];
extern char eggman_tails_2_miu64_cg004_label_1[12];
extern char eggman_tails_2_miu64_cg009_label_2[12];
extern char eggman_tails_2_miu64_cg012_label_1[12];
extern char eggman_tails_2_miu64_ee002_label_1[12];
extern char eggman_tails_2_miu64_ee003_label_1[12];
extern char eggman_tails_2_miu64_ee004_label_1[12];
extern char eggman_tails_2_tx_poison001_label_1[13];
extern char eggman_tails_2_tx_poison002_label_1[13];
extern char eggman_tails_2_tx_poison003_label_1[13];
extern char eggman_tails_2_tx_poison004_label_1[13];
extern char eggman_tails_2_tx_poison005_label_1[13];
extern char eggman_tails_2_tx_poison006_label_1[13];
extern char eggman_tails_2_tx_poison007_label_1[13];
extern char eggman_tails_2_tx_poison008_label_1[13];
extern char eggman_tails_2_tx_poison009_label_1[13];
extern char eggman_tails_2_tx_poison010_label_1[13];
extern char eggman_tails_2_tx_poison011_label_1[13];
extern char eggman_tails_2_tx_poison012_label_1[13];
extern char eggman_tails_2_tx_poison013_label_1[13];
extern NJS_TEXNAME ObjtexStg29TextureNames[23];
extern NJS_TEXLIST ObjtexStg29Textures;

char eggman_tails_2_bombfire_text_1[9] __attribute__((aligned(4))) = "bombfire";

char eggman_tails_2_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";

char eggman_tails_2_itemp_1up_label[10] __attribute__((aligned(4))) = "itemp_1up";

char eggman_tails_2_itemp_1up2_label[11] __attribute__((aligned(4))) = "itemp_1up2";

char eggman_tails_2_itemp_1up3_label[11] __attribute__((aligned(4))) = "itemp_1up3";

char eggman_tails_2_itemp_1up4_label[11] __attribute__((aligned(4))) = "itemp_1up4";

char eggman_tails_2_itemp_1up5_label[11] __attribute__((aligned(4))) = "itemp_1up5";

char eggman_tails_2_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char eggman_tails_2_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char eggman_tails_2_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char eggman_tails_2_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char eggman_tails_2_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char eggman_tails_2_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char eggman_tails_2_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char eggman_tails_2_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char eggman_tails_2_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char eggman_tails_2_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char eggman_tails_2_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char eggman_tails_2_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char eggman_tails_2_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_2_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char eggman_tails_2_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char eggman_tails_2_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char eggman_tails_2_sikake_05_64_label[13] __attribute__((aligned(4))) = "sikake_05_64";

char eggman_tails_2_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char eggman_tails_2_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

char eggman_tails_2_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char eggman_tails_2_sikake_09_32_label[13] __attribute__((aligned(4))) = "sikake_09_32";

char eggman_tails_2_sikake_10_128_label[14] __attribute__((aligned(4))) = "sikake_10_128";

char eggman_tails_2_sikake_11_64_label[13] __attribute__((aligned(4))) = "sikake_11_64";

char eggman_tails_2_sikake_12_64_label[13] __attribute__((aligned(4))) = "sikake_12_64";

char eggman_tails_2_sikake_13_64_label[13] __attribute__((aligned(4))) = "sikake_13_64";

char eggman_tails_2_sikake_14_32_label[13] __attribute__((aligned(4))) = "sikake_14_32";

char eggman_tails_2_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char eggman_tails_2_sikake_16_64_label[13] __attribute__((aligned(4))) = "sikake_16_64";

char eggman_tails_2_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char eggman_tails_2_sikake_18_128_label[14] __attribute__((aligned(4))) = "sikake_18_128";

char eggman_tails_2_sikake_19_128_label[14] __attribute__((aligned(4))) = "sikake_19_128";

char eggman_tails_2_sikake_20_128_label_1[14] __attribute__((aligned(4))) = "sikake_20_128";

char eggman_tails_2_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char eggman_tails_2_sikake_22_64_label[13] __attribute__((aligned(4))) = "sikake_22_64";

char eggman_tails_2_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char eggman_tails_2_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char eggman_tails_2_sikake_25_64_label[13] __attribute__((aligned(4))) = "sikake_25_64";

char eggman_tails_2_sikake_26_64_label[13] __attribute__((aligned(4))) = "sikake_26_64";

char eggman_tails_2_sikake_27_64_label[13] __attribute__((aligned(4))) = "sikake_27_64";

char eggman_tails_2_sikake_28_64_label[13] __attribute__((aligned(4))) = "sikake_28_64";

char eggman_tails_2_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char eggman_tails_2_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char eggman_tails_2_sikake_31_128_label[14] __attribute__((aligned(4))) = "sikake_31_128";

char eggman_tails_2_sikake_32_64_label[13] __attribute__((aligned(4))) = "sikake_32_64";

char eggman_tails_2_sikake_33_128_label[14] __attribute__((aligned(4))) = "sikake_33_128";

char eggman_tails_2_sikake_34_64_label[13] __attribute__((aligned(4))) = "sikake_34_64";

char eggman_tails_2_sikake_35_32_label[13] __attribute__((aligned(4))) = "sikake_35_32";

char eggman_tails_2_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char eggman_tails_2_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

char eggman_tails_2_sikake_38_128_label[14] __attribute__((aligned(4))) = "sikake_38_128";

char eggman_tails_2_sikake_39_128_label[14] __attribute__((aligned(4))) = "sikake_39_128";

char eggman_tails_2_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char eggman_tails_2_sikake_41_32_label[13] __attribute__((aligned(4))) = "sikake_41_32";

char eggman_tails_2_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char eggman_tails_2_sikake_43_32_label[13] __attribute__((aligned(4))) = "sikake_43_32";

char eggman_tails_2_sikake_44_32_label[13] __attribute__((aligned(4))) = "sikake_44_32";

char eggman_tails_2_sikake_45_64_label[13] __attribute__((aligned(4))) = "sikake_45_64";

char eggman_tails_2_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char eggman_tails_2_sikake_47_128_label_1[14] __attribute__((aligned(4))) = "sikake_47_128";

char eggman_tails_2_sikake_48_64_label[13] __attribute__((aligned(4))) = "sikake_48_64";

char eggman_tails_2_sikake_49_64_label[13] __attribute__((aligned(4))) = "sikake_49_64";

char eggman_tails_2_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char eggman_tails_2_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char eggman_tails_2_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char eggman_tails_2_thhikari01_label[11] __attribute__((aligned(4))) = "thhikari01";

char eggman_tails_2_thhikari02_label[11] __attribute__((aligned(4))) = "thhikari02";

char eggman_tails_2_thhikari03_label[11] __attribute__((aligned(4))) = "thhikari03";

char eggman_tails_2_thhikari04_label[11] __attribute__((aligned(4))) = "thhikari04";

char eggman_tails_2_thhikari05_label[11] __attribute__((aligned(4))) = "thhikari05";

char eggman_tails_2_thhikari06_label[11] __attribute__((aligned(4))) = "thhikari06";

char eggman_tails_2_thhikari07_label[11] __attribute__((aligned(4))) = "thhikari07";

char eggman_tails_2_thhikari08_label[11] __attribute__((aligned(4))) = "thhikari08";

char eggman_tails_2_thtsubu01_label[10] __attribute__((aligned(4))) = "thtsubu01";

char eggman_tails_2_thtsubu02_label[10] __attribute__((aligned(4))) = "thtsubu02";

char eggman_tails_2_thtsubu03_label[10] __attribute__((aligned(4))) = "thtsubu03";

char eggman_tails_2_thtsubu04_label[10] __attribute__((aligned(4))) = "thtsubu04";

char eggman_tails_2_thtsubu05_label[10] __attribute__((aligned(4))) = "thtsubu05";

char eggman_tails_2_thtsubu06_label[10] __attribute__((aligned(4))) = "thtsubu06";

char eggman_tails_2_thtsubu07_label[10] __attribute__((aligned(4))) = "thtsubu07";

char eggman_tails_2_thtsubu08_label[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg29D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(eggman_tails_2_bombfire_text_1) },
    { ObjtexCommonTextureNames_fields_1(eggman_tails_2_itemp_10ring_label_1) },
    { ObjtexCommonTextureNames_fields_2(eggman_tails_2_itemp_1up_label) },
    { ObjtexCommonTextureNames_fields_3(eggman_tails_2_itemp_1up2_label) },
    { ObjtexCommonTextureNames_fields_4(eggman_tails_2_itemp_1up3_label) },
    { ObjtexCommonTextureNames_fields_5(eggman_tails_2_itemp_1up4_label) },
    { ObjtexCommonTextureNames_fields_6(eggman_tails_2_itemp_1up5_label) },
    { ObjtexCommonTextureNames_fields_7(eggman_tails_2_itemp_1up6_label) },
    { ObjtexCommonTextureNames_fields_8(eggman_tails_2_itemp_20ring_label) },
    { ObjtexCommonTextureNames_fields_9(eggman_tails_2_itemp_5ring_label) },
    { ObjtexCommonTextureNames_fields_10(eggman_tails_2_itemp_barrier_text) },
    { ObjtexCommonTextureNames_fields_11(eggman_tails_2_itemp_bomb_text) },
    { ObjtexCommonTextureNames_fields_12(eggman_tails_2_itemp_life_text) },
    { ObjtexCommonTextureNames_fields_13(eggman_tails_2_itemp_magnet_text) },
    { ObjtexCommonTextureNames_fields_14(eggman_tails_2_itemp_randomring_text) },
    { ObjtexCommonTextureNames_fields_15(eggman_tails_2_itemp_speed_text) },
    { ObjtexCommonTextureNames_fields_16(eggman_tails_2_itemp_super_text) },
    { ObjtexCommonTextureNames_fields_17(eggman_tails_2_kyotu32_marukage_label) },
    { ObjtexCommonTextureNames_fields_18(eggman_tails_2_kyotu64_marukage_label) },
    { ObjtexCommonTextureNames_fields_19(eggman_tails_2_sikake_01_128_label_1) },
    { ObjtexCommonTextureNames_fields_20(eggman_tails_2_sikake_02_128_label_1) },
    { ObjtexCommonTextureNames_fields_21(eggman_tails_2_sikake_03_64_label_1) },
    { ObjtexCommonTextureNames_fields_22(eggman_tails_2_sikake_04_64_label_1) },
    { ObjtexCommonTextureNames_fields_23(eggman_tails_2_sikake_05_64_label) },
    { ObjtexCommonTextureNames_fields_24(eggman_tails_2_sikake_06_64_label_1) },
    { ObjtexCommonTextureNames_fields_25(eggman_tails_2_sikake_07_64_label) },
    { ObjtexCommonTextureNames_fields_26(eggman_tails_2_sikake_08_64_label_1) },
    { ObjtexCommonTextureNames_fields_27(eggman_tails_2_sikake_09_32_label) },
    { ObjtexCommonTextureNames_fields_28(eggman_tails_2_sikake_10_128_label) },
    { ObjtexCommonTextureNames_fields_29(eggman_tails_2_sikake_11_64_label) },
    { ObjtexCommonTextureNames_fields_30(eggman_tails_2_sikake_12_64_label) },
    { ObjtexCommonTextureNames_fields_31(eggman_tails_2_sikake_13_64_label) },
    { ObjtexCommonTextureNames_fields_32(eggman_tails_2_sikake_14_32_label) },
    { ObjtexCommonTextureNames_fields_33(eggman_tails_2_sikake_15_64_label_1) },
    { ObjtexCommonTextureNames_fields_34(eggman_tails_2_sikake_16_64_label) },
    { ObjtexCommonTextureNames_fields_35(eggman_tails_2_sikake_17_64_label_1) },
    { ObjtexCommonTextureNames_fields_36(eggman_tails_2_sikake_18_128_label) },
    { ObjtexCommonTextureNames_fields_37(eggman_tails_2_sikake_19_128_label) },
    { ObjtexCommonTextureNames_fields_38(eggman_tails_2_sikake_20_128_label_1) },
    { ObjtexCommonTextureNames_fields_39(eggman_tails_2_sikake_21_128_label_1) },
    { ObjtexCommonTextureNames_fields_40(eggman_tails_2_sikake_22_64_label) },
    { ObjtexCommonTextureNames_fields_41(eggman_tails_2_sikake_23_64_label) },
    { ObjtexCommonTextureNames_fields_42(eggman_tails_2_sikake_24_64_label_1) },
    { ObjtexCommonTextureNames_fields_43(eggman_tails_2_sikake_25_64_label) },
    { ObjtexCommonTextureNames_fields_44(eggman_tails_2_sikake_26_64_label) },
    { ObjtexCommonTextureNames_fields_45(eggman_tails_2_sikake_27_64_label) },
    { ObjtexCommonTextureNames_fields_46(eggman_tails_2_sikake_28_64_label) },
    { ObjtexCommonTextureNames_fields_47(eggman_tails_2_sikake_29_64_label) },
    { ObjtexCommonTextureNames_fields_48(eggman_tails_2_sikake_30_64_label) },
    { ObjtexCommonTextureNames_fields_49(eggman_tails_2_sikake_31_128_label) },
    { ObjtexCommonTextureNames_fields_50(eggman_tails_2_sikake_32_64_label) },
    { ObjtexCommonTextureNames_fields_51(eggman_tails_2_sikake_33_128_label) },
    { ObjtexCommonTextureNames_fields_52(eggman_tails_2_sikake_34_64_label) },
    { ObjtexCommonTextureNames_fields_53(eggman_tails_2_sikake_35_32_label) },
    { ObjtexCommonTextureNames_fields_54(eggman_tails_2_sikake_36_32_label) },
    { ObjtexCommonTextureNames_fields_55(eggman_tails_2_sikake_37_32_label_1) },
    { ObjtexCommonTextureNames_fields_56(eggman_tails_2_sikake_38_128_label) },
    { ObjtexCommonTextureNames_fields_57(eggman_tails_2_sikake_39_128_label) },
    { ObjtexCommonTextureNames_fields_58(eggman_tails_2_sikake_40_64_label) },
    { ObjtexCommonTextureNames_fields_59(eggman_tails_2_sikake_41_32_label) },
    { ObjtexCommonTextureNames_fields_60(eggman_tails_2_sikake_42_32_label) },
    { ObjtexCommonTextureNames_fields_61(eggman_tails_2_sikake_43_32_label) },
    { ObjtexCommonTextureNames_fields_62(eggman_tails_2_sikake_44_32_label) },
    { ObjtexCommonTextureNames_fields_63(eggman_tails_2_sikake_45_64_label) },
    { ObjtexCommonTextureNames_fields_64(eggman_tails_2_sikake_46_128_label_1) },
    { ObjtexCommonTextureNames_fields_65(eggman_tails_2_sikake_47_128_label_1) },
    { ObjtexCommonTextureNames_fields_66(eggman_tails_2_sikake_48_64_label) },
    { ObjtexCommonTextureNames_fields_67(eggman_tails_2_sikake_49_64_label) },
    { ObjtexCommonTextureNames_fields_68(eggman_tails_2_sikake_50_64_label) },
    { ObjtexCommonTextureNames_fields_69(eggman_tails_2_sikake_51_64_label) },
    { ObjtexCommonTextureNames_fields_70(eggman_tails_2_sikake_52_32_label) },
    { ObjtexCommonTextureNames_fields_71(eggman_tails_2_thhikari01_label) },
    { ObjtexCommonTextureNames_fields_72(eggman_tails_2_thhikari02_label) },
    { ObjtexCommonTextureNames_fields_73(eggman_tails_2_thhikari03_label) },
    { ObjtexCommonTextureNames_fields_74(eggman_tails_2_thhikari04_label) },
    { ObjtexCommonTextureNames_fields_75(eggman_tails_2_thhikari05_label) },
    { ObjtexCommonTextureNames_fields_76(eggman_tails_2_thhikari06_label) },
    { ObjtexCommonTextureNames_fields_77(eggman_tails_2_thhikari07_label) },
    { ObjtexCommonTextureNames_fields_78(eggman_tails_2_thhikari08_label) },
    { ObjtexCommonTextureNames_fields_79(eggman_tails_2_thtsubu01_label) },
    { ObjtexCommonTextureNames_fields_80(eggman_tails_2_thtsubu02_label) },
    { ObjtexCommonTextureNames_fields_81(eggman_tails_2_thtsubu03_label) },
    { ObjtexCommonTextureNames_fields_82(eggman_tails_2_thtsubu04_label) },
    { ObjtexCommonTextureNames_fields_83(eggman_tails_2_thtsubu05_label) },
    { ObjtexCommonTextureNames_fields_84(eggman_tails_2_thtsubu06_label) },
    { ObjtexCommonTextureNames_fields_85(eggman_tails_2_thtsubu07_label) },
    { ObjtexCommonTextureNames_fields_86(eggman_tails_2_thtsubu08_label) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg29D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char eggman_tails_2_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char eggman_tails_2_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char eggman_tails_2_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char eggman_tails_2_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char eggman_tails_2_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char eggman_tails_2_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char eggman_tails_2_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char eggman_tails_2_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char eggman_tails_2_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char eggman_tails_2_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char eggman_tails_2_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char eggman_tails_2_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char eggman_tails_2_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char eggman_tails_2_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char eggman_tails_2_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char eggman_tails_2_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char eggman_tails_2_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char eggman_tails_2_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char eggman_tails_2_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char eggman_tails_2_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char eggman_tails_2_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char eggman_tails_2_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char eggman_tails_2_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char eggman_tails_2_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char eggman_tails_2_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char eggman_tails_2_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char eggman_tails_2_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char eggman_tails_2_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char eggman_tails_2_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char eggman_tails_2_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char eggman_tails_2_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char eggman_tails_2_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char eggman_tails_2_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char eggman_tails_2_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char eggman_tails_2_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char eggman_tails_2_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char eggman_tails_2_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char eggman_tails_2_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char eggman_tails_2_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char eggman_tails_2_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char eggman_tails_2_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char eggman_tails_2_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char eggman_tails_2_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char eggman_tails_2_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char eggman_tails_2_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char eggman_tails_2_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char eggman_tails_2_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char eggman_tails_2_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char eggman_tails_2_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char eggman_tails_2_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char eggman_tails_2_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char eggman_tails_2_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char eggman_tails_2_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char eggman_tails_2_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char eggman_tails_2_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char eggman_tails_2_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char eggman_tails_2_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char eggman_tails_2_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char eggman_tails_2_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char eggman_tails_2_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char eggman_tails_2_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char eggman_tails_2_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char eggman_tails_2_kiran01_label_1[8] __attribute__((aligned(4))) = "kiran01";

char eggman_tails_2_kiran02_label_1[8] __attribute__((aligned(4))) = "kiran02";

char eggman_tails_2_kiran03_label_1[8] __attribute__((aligned(4))) = "kiran03";

char eggman_tails_2_kiran04_label_1[8] __attribute__((aligned(4))) = "kiran04";

char eggman_tails_2_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char eggman_tails_2_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char eggman_tails_2_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char eggman_tails_2_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char eggman_tails_2_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char eggman_tails_2_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char eggman_tails_2_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char eggman_tails_2_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char eggman_tails_2_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char eggman_tails_2_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char eggman_tails_2_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char eggman_tails_2_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char eggman_tails_2_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char eggman_tails_2_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char eggman_tails_2_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char eggman_tails_2_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char eggman_tails_2_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char eggman_tails_2_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char eggman_tails_2_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char eggman_tails_2_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char eggman_tails_2_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char eggman_tails_2_ring01_label_1[7] __attribute__((aligned(4))) = "ring01";

char eggman_tails_2_ring02_label_1[7] __attribute__((aligned(4))) = "ring02";

char eggman_tails_2_ring03_label_1[7] __attribute__((aligned(4))) = "ring03";

char eggman_tails_2_ring04_label_1[7] __attribute__((aligned(4))) = "ring04";

char eggman_tails_2_ring05_label_1[7] __attribute__((aligned(4))) = "ring05";

char eggman_tails_2_ring06_label_1[7] __attribute__((aligned(4))) = "ring06";

char eggman_tails_2_ring07_label_1[7] __attribute__((aligned(4))) = "ring07";

char eggman_tails_2_ring08_label_1[7] __attribute__((aligned(4))) = "ring08";

char eggman_tails_2_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char eggman_tails_2_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char eggman_tails_2_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char eggman_tails_2_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char eggman_tails_2_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char eggman_tails_2_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char eggman_tails_2_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char eggman_tails_2_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char eggman_tails_2_snowp01_label_1[8] __attribute__((aligned(4))) = "snowp01";

char eggman_tails_2_snowp02_label_1[8] __attribute__((aligned(4))) = "snowp02";

char eggman_tails_2_snowp03_label_1[8] __attribute__((aligned(4))) = "snowp03";

char eggman_tails_2_snowp04_label_1[8] __attribute__((aligned(4))) = "snowp04";

char eggman_tails_2_snowp05_label_1[8] __attribute__((aligned(4))) = "snowp05";

char eggman_tails_2_snowp06_label_1[8] __attribute__((aligned(4))) = "snowp06";

char eggman_tails_2_snowp07_label_1[8] __attribute__((aligned(4))) = "snowp07";

char eggman_tails_2_snowp08_label_1[8] __attribute__((aligned(4))) = "snowp08";

char eggman_tails_2_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char eggman_tails_2_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char eggman_tails_2_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char eggman_tails_2_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char eggman_tails_2_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char eggman_tails_2_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char eggman_tails_2_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char eggman_tails_2_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char eggman_tails_2_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char eggman_tails_2_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg29D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(eggman_tails_2_barria_n01_label) },
    { EfftexCommonTextureNames_fields_1(eggman_tails_2_barria_n02_label) },
    { EfftexCommonTextureNames_fields_2(eggman_tails_2_barria_n03_label) },
    { EfftexCommonTextureNames_fields_3(eggman_tails_2_barria_n04_label) },
    { EfftexCommonTextureNames_fields_4(eggman_tails_2_barria_n05_label) },
    { EfftexCommonTextureNames_fields_5(eggman_tails_2_barria_n06_label) },
    { EfftexCommonTextureNames_fields_6(eggman_tails_2_barria_n07_label) },
    { EfftexCommonTextureNames_fields_7(eggman_tails_2_barria_n08_label) },
    { EfftexCommonTextureNames_fields_8(eggman_tails_2_barria_t01_label) },
    { EfftexCommonTextureNames_fields_9(eggman_tails_2_barria_t02_label) },
    { EfftexCommonTextureNames_fields_10(eggman_tails_2_barria_t03_label) },
    { EfftexCommonTextureNames_fields_11(eggman_tails_2_barria_t04_label) },
    { EfftexCommonTextureNames_fields_12(eggman_tails_2_barria_t05_label) },
    { EfftexCommonTextureNames_fields_13(eggman_tails_2_barria_t06_label) },
    { EfftexCommonTextureNames_fields_14(eggman_tails_2_barria_t07_label) },
    { EfftexCommonTextureNames_fields_15(eggman_tails_2_barria_t08_label) },
    { EfftexCommonTextureNames_fields_16(eggman_tails_2_barria_t09_label) },
    { EfftexCommonTextureNames_fields_17(eggman_tails_2_barria_t10_label) },
    { EfftexCommonTextureNames_fields_18(eggman_tails_2_barria_t11_label) },
    { EfftexCommonTextureNames_fields_19(eggman_tails_2_bomb01_label) },
    { EfftexCommonTextureNames_fields_20(eggman_tails_2_bomb02_label) },
    { EfftexCommonTextureNames_fields_21(eggman_tails_2_bomb03_label) },
    { EfftexCommonTextureNames_fields_22(eggman_tails_2_bomb04_label) },
    { EfftexCommonTextureNames_fields_23(eggman_tails_2_bomb05_label) },
    { EfftexCommonTextureNames_fields_24(eggman_tails_2_bomb06_label) },
    { EfftexCommonTextureNames_fields_25(eggman_tails_2_bomb07_label) },
    { EfftexCommonTextureNames_fields_26(eggman_tails_2_bomb08_label) },
    { EfftexCommonTextureNames_fields_27(eggman_tails_2_bomb09_label) },
    { EfftexCommonTextureNames_fields_28(eggman_tails_2_bomb10_label) },
    { EfftexCommonTextureNames_fields_29(eggman_tails_2_bomb11_label) },
    { EfftexCommonTextureNames_fields_30(eggman_tails_2_bomb12_label) },
    { EfftexCommonTextureNames_fields_31(eggman_tails_2_bomb13_label) },
    { EfftexCommonTextureNames_fields_32(eggman_tails_2_bomb14_label) },
    { EfftexCommonTextureNames_fields_33(eggman_tails_2_bomb15_label) },
    { EfftexCommonTextureNames_fields_34(eggman_tails_2_bomb16_label) },
    { EfftexCommonTextureNames_fields_35(eggman_tails_2_bubble_text) },
    { EfftexCommonTextureNames_fields_36(eggman_tails_2_dust01_label_1) },
    { EfftexCommonTextureNames_fields_37(eggman_tails_2_dust02_label_1) },
    { EfftexCommonTextureNames_fields_38(eggman_tails_2_dust03_label_1) },
    { EfftexCommonTextureNames_fields_39(eggman_tails_2_dust04_label_1) },
    { EfftexCommonTextureNames_fields_40(eggman_tails_2_dust05_label_1) },
    { EfftexCommonTextureNames_fields_41(eggman_tails_2_dust06_label_1) },
    { EfftexCommonTextureNames_fields_42(eggman_tails_2_dust07_label_1) },
    { EfftexCommonTextureNames_fields_43(eggman_tails_2_dust08_label_1) },
    { EfftexCommonTextureNames_fields_44(eggman_tails_2_exp01_label_1) },
    { EfftexCommonTextureNames_fields_45(eggman_tails_2_exp02_label_1) },
    { EfftexCommonTextureNames_fields_46(eggman_tails_2_exp03_label_1) },
    { EfftexCommonTextureNames_fields_47(eggman_tails_2_exp04_label_1) },
    { EfftexCommonTextureNames_fields_48(eggman_tails_2_exp05_label_1) },
    { EfftexCommonTextureNames_fields_49(eggman_tails_2_exp06_label_1) },
    { EfftexCommonTextureNames_fields_50(eggman_tails_2_exp07_label_1) },
    { EfftexCommonTextureNames_fields_51(eggman_tails_2_exp08_label_1) },
    { EfftexCommonTextureNames_fields_52(eggman_tails_2_flame01_label_1) },
    { EfftexCommonTextureNames_fields_53(eggman_tails_2_flame02_label_1) },
    { EfftexCommonTextureNames_fields_54(eggman_tails_2_flame03_label_1) },
    { EfftexCommonTextureNames_fields_55(eggman_tails_2_flame04_label_1) },
    { EfftexCommonTextureNames_fields_56(eggman_tails_2_flame05_label_1) },
    { EfftexCommonTextureNames_fields_57(eggman_tails_2_flame06_label_1) },
    { EfftexCommonTextureNames_fields_58(eggman_tails_2_flame07_label_1) },
    { EfftexCommonTextureNames_fields_59(eggman_tails_2_flame08_label_1) },
    { EfftexCommonTextureNames_fields_60(eggman_tails_2_flame09_label_1) },
    { EfftexCommonTextureNames_fields_61(eggman_tails_2_flame10_label_1) },
    { EfftexCommonTextureNames_fields_62(eggman_tails_2_kiran01_label_1) },
    { EfftexCommonTextureNames_fields_63(eggman_tails_2_kiran02_label_1) },
    { EfftexCommonTextureNames_fields_64(eggman_tails_2_kiran03_label_1) },
    { EfftexCommonTextureNames_fields_65(eggman_tails_2_kiran04_label_1) },
    { EfftexCommonTextureNames_fields_66(eggman_tails_2_lens01_label) },
    { EfftexCommonTextureNames_fields_67(eggman_tails_2_lens02_label) },
    { EfftexCommonTextureNames_fields_68(eggman_tails_2_lens03_label) },
    { EfftexCommonTextureNames_fields_69(eggman_tails_2_lens04_label) },
    { EfftexCommonTextureNames_fields_70(eggman_tails_2_lens05_label) },
    { EfftexCommonTextureNames_fields_71(eggman_tails_2_lens06_label) },
    { EfftexCommonTextureNames_fields_72(eggman_tails_2_lens07_label) },
    { EfftexCommonTextureNames_fields_73(eggman_tails_2_muteki01_label) },
    { EfftexCommonTextureNames_fields_74(eggman_tails_2_muteki02_label) },
    { EfftexCommonTextureNames_fields_75(eggman_tails_2_muteki03_label) },
    { EfftexCommonTextureNames_fields_76(eggman_tails_2_muteki04_label) },
    { EfftexCommonTextureNames_fields_77(eggman_tails_2_muteki05_label) },
    { EfftexCommonTextureNames_fields_78(eggman_tails_2_muteki06_label) },
    { EfftexCommonTextureNames_fields_79(eggman_tails_2_muteki07_label) },
    { EfftexCommonTextureNames_fields_80(eggman_tails_2_muteki08_label) },
    { EfftexCommonTextureNames_fields_81(eggman_tails_2_mutekiball_text) },
    { EfftexCommonTextureNames_fields_82(eggman_tails_2_p_exp_text) },
    { EfftexCommonTextureNames_fields_83(eggman_tails_2_pan_jetb01_label) },
    { EfftexCommonTextureNames_fields_84(eggman_tails_2_pan_jetb02_label) },
    { EfftexCommonTextureNames_fields_85(eggman_tails_2_pan_jetb03_label) },
    { EfftexCommonTextureNames_fields_86(eggman_tails_2_panlight_text) },
    { EfftexCommonTextureNames_fields_87(eggman_tails_2_ring01_label_1) },
    { EfftexCommonTextureNames_fields_88(eggman_tails_2_ring02_label_1) },
    { EfftexCommonTextureNames_fields_89(eggman_tails_2_ring03_label_1) },
    { EfftexCommonTextureNames_fields_90(eggman_tails_2_ring04_label_1) },
    { EfftexCommonTextureNames_fields_91(eggman_tails_2_ring05_label_1) },
    { EfftexCommonTextureNames_fields_92(eggman_tails_2_ring06_label_1) },
    { EfftexCommonTextureNames_fields_93(eggman_tails_2_ring07_label_1) },
    { EfftexCommonTextureNames_fields_94(eggman_tails_2_ring08_label_1) },
    { EfftexCommonTextureNames_fields_95(eggman_tails_2_roketthrust01_label_1) },
    { EfftexCommonTextureNames_fields_96(eggman_tails_2_roketthrust02_label_1) },
    { EfftexCommonTextureNames_fields_97(eggman_tails_2_roketthrust03_label_1) },
    { EfftexCommonTextureNames_fields_98(eggman_tails_2_roketthrust04_label_1) },
    { EfftexCommonTextureNames_fields_99(eggman_tails_2_roketthrust05_label_1) },
    { EfftexCommonTextureNames_fields_100(eggman_tails_2_roketthrust06_label_1) },
    { EfftexCommonTextureNames_fields_101(eggman_tails_2_roketthrust07_label_1) },
    { EfftexCommonTextureNames_fields_102(eggman_tails_2_roketthrust08_label_1) },
    { EfftexCommonTextureNames_fields_103(eggman_tails_2_snowp01_label_1) },
    { EfftexCommonTextureNames_fields_104(eggman_tails_2_snowp02_label_1) },
    { EfftexCommonTextureNames_fields_105(eggman_tails_2_snowp03_label_1) },
    { EfftexCommonTextureNames_fields_106(eggman_tails_2_snowp04_label_1) },
    { EfftexCommonTextureNames_fields_107(eggman_tails_2_snowp05_label_1) },
    { EfftexCommonTextureNames_fields_108(eggman_tails_2_snowp06_label_1) },
    { EfftexCommonTextureNames_fields_109(eggman_tails_2_snowp07_label_1) },
    { EfftexCommonTextureNames_fields_110(eggman_tails_2_snowp08_label_1) },
    { EfftexCommonTextureNames_fields_111(eggman_tails_2_splash_a01_label_1) },
    { EfftexCommonTextureNames_fields_112(eggman_tails_2_splash_a02_label_1) },
    { EfftexCommonTextureNames_fields_113(eggman_tails_2_splash_a03_label_1) },
    { EfftexCommonTextureNames_fields_114(eggman_tails_2_splash_a04_label_1) },
    { EfftexCommonTextureNames_fields_115(eggman_tails_2_splash_a05_label_1) },
    { EfftexCommonTextureNames_fields_116(eggman_tails_2_splash_a06_label_1) },
    { EfftexCommonTextureNames_fields_117(eggman_tails_2_splash_a07_label_1) },
    { EfftexCommonTextureNames_fields_118(eggman_tails_2_splash_a08_label_1) },
    { EfftexCommonTextureNames_fields_119(eggman_tails_2_tsuchi_yama_text_1) },
    { EfftexCommonTextureNames_fields_120(eggman_tails_2_watercolumn01_label) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg29D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char eggman_tails_2_miu128_cg017_label_1[13] __attribute__((aligned(4))) = "miu128_cg017";

char eggman_tails_2_miu128_cg022_label_1[13] __attribute__((aligned(4))) = "miu128_cg022";

char eggman_tails_2_miu32_ee001_label_1[12] __attribute__((aligned(4))) = "miu32_ee001";

char eggman_tails_2_miu64_cg003_label_1[12] __attribute__((aligned(4))) = "miu64_cg003";

char eggman_tails_2_miu64_cg004_label_1[12] __attribute__((aligned(4))) = "miu64_cg004";

char eggman_tails_2_miu64_cg009_label_2[12] __attribute__((aligned(4))) = "miu64_cg009";

char eggman_tails_2_miu64_cg012_label_1[12] __attribute__((aligned(4))) = "miu64_cg012";

char eggman_tails_2_miu64_ee002_label_1[12] __attribute__((aligned(4))) = "miu64_ee002";

char eggman_tails_2_miu64_ee003_label_1[12] __attribute__((aligned(4))) = "miu64_ee003";

char eggman_tails_2_miu64_ee004_label_1[12] __attribute__((aligned(4))) = "miu64_ee004";

char eggman_tails_2_tx_poison001_label_1[13] __attribute__((aligned(4))) = "tx_poison001";

char eggman_tails_2_tx_poison002_label_1[13] __attribute__((aligned(4))) = "tx_poison002";

char eggman_tails_2_tx_poison003_label_1[13] __attribute__((aligned(4))) = "tx_poison003";

char eggman_tails_2_tx_poison004_label_1[13] __attribute__((aligned(4))) = "tx_poison004";

char eggman_tails_2_tx_poison005_label_1[13] __attribute__((aligned(4))) = "tx_poison005";

char eggman_tails_2_tx_poison006_label_1[13] __attribute__((aligned(4))) = "tx_poison006";

char eggman_tails_2_tx_poison007_label_1[13] __attribute__((aligned(4))) = "tx_poison007";

char eggman_tails_2_tx_poison008_label_1[13] __attribute__((aligned(4))) = "tx_poison008";

char eggman_tails_2_tx_poison009_label_1[13] __attribute__((aligned(4))) = "tx_poison009";

char eggman_tails_2_tx_poison010_label_1[13] __attribute__((aligned(4))) = "tx_poison010";

char eggman_tails_2_tx_poison011_label_1[13] __attribute__((aligned(4))) = "tx_poison011";

char eggman_tails_2_tx_poison012_label_1[13] __attribute__((aligned(4))) = "tx_poison012";

char eggman_tails_2_tx_poison013_label_1[13] __attribute__((aligned(4))) = "tx_poison013";

NJS_TEXNAME ObjtexStg29TextureNames[23] = {
#include "assets/stg29D/ObjtexStg29TextureNames.inc"
    { ObjtexStg29TextureNames_fields_0(eggman_tails_2_miu128_cg017_label_1) },
    { ObjtexStg29TextureNames_fields_1(eggman_tails_2_miu128_cg022_label_1) },
    { ObjtexStg29TextureNames_fields_2(eggman_tails_2_miu32_ee001_label_1) },
    { ObjtexStg29TextureNames_fields_3(eggman_tails_2_miu64_cg003_label_1) },
    { ObjtexStg29TextureNames_fields_4(eggman_tails_2_miu64_cg004_label_1) },
    { ObjtexStg29TextureNames_fields_5(eggman_tails_2_miu64_cg009_label_2) },
    { ObjtexStg29TextureNames_fields_6(eggman_tails_2_miu64_cg012_label_1) },
    { ObjtexStg29TextureNames_fields_7(eggman_tails_2_miu64_ee002_label_1) },
    { ObjtexStg29TextureNames_fields_8(eggman_tails_2_miu64_ee003_label_1) },
    { ObjtexStg29TextureNames_fields_9(eggman_tails_2_miu64_ee004_label_1) },
    { ObjtexStg29TextureNames_fields_10(eggman_tails_2_tx_poison001_label_1) },
    { ObjtexStg29TextureNames_fields_11(eggman_tails_2_tx_poison002_label_1) },
    { ObjtexStg29TextureNames_fields_12(eggman_tails_2_tx_poison003_label_1) },
    { ObjtexStg29TextureNames_fields_13(eggman_tails_2_tx_poison004_label_1) },
    { ObjtexStg29TextureNames_fields_14(eggman_tails_2_tx_poison005_label_1) },
    { ObjtexStg29TextureNames_fields_15(eggman_tails_2_tx_poison006_label_1) },
    { ObjtexStg29TextureNames_fields_16(eggman_tails_2_tx_poison007_label_1) },
    { ObjtexStg29TextureNames_fields_17(eggman_tails_2_tx_poison008_label_1) },
    { ObjtexStg29TextureNames_fields_18(eggman_tails_2_tx_poison009_label_1) },
    { ObjtexStg29TextureNames_fields_19(eggman_tails_2_tx_poison010_label_1) },
    { ObjtexStg29TextureNames_fields_20(eggman_tails_2_tx_poison011_label_1) },
    { ObjtexStg29TextureNames_fields_21(eggman_tails_2_tx_poison012_label_1) },
    { ObjtexStg29TextureNames_fields_22(eggman_tails_2_tx_poison013_label_1) },
};

NJS_TEXLIST ObjtexStg29Textures = {
#include "assets/stg29D/ObjtexStg29Textures.inc"
    ObjtexStg29Textures_fields_0(ObjtexStg29TextureNames)
};

/* Object mesh material and model records. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST* tails_vs_eggman_2_common_stage_object_texture_lists[14];
extern NJS_TEXLIST** ObjectTextureGroups[20];
extern NJS_TEXLIST* ewvstw2_chunk_object_model_draw_inc_texture_list_pointers[5];
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST eggman_tails_2_particle_resource_settings_texture_list;
extern NJS_TEXLIST* eggman_tails_2_launch_platform_texture_lists[2];
extern NJS_TEXLIST eggman_tails_2_launch_platform_texture_list_2;
extern NJS_TEXLIST eggman_tails_2_launch_platform_texture_list_3;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST* eggman_tails_2_bunchin_models_texture_lists[5];
extern NJS_TEXLIST* eggman_tails_2_sikake_20_models_texture_lists[5];
extern NJS_TEXLIST* eggman_tails_2_wood_fragment_and_ring_bindings_texture_lists[5];
extern NJS_TEXLIST* pumpkin_hill_placement_target_models_texture_lists[5];
extern NJS_TEXLIST* eggman_tails_2_particle_emitter_texture_lists[13];
extern NJS_TEXLIST* eggman_tails_2_hint_box_texture_lists[3];
extern NJS_TEXLIST* eggman_tails_2_rotating_platform_render_bindings_texture_lists[4];
extern NJS_TEXLIST* eggman_tails_2_ground_monitor_runtime_data_texture_lists[6];
extern NJS_TEXLIST* eggman_tails_2_ground_monitor_model_sequences_texture_lists[4];
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST* eggman_tails_2_omochao_render_resources_texture_lists[5];
extern NJS_TEXLIST* eggman_tails_2_fragment_collapse_resources_texture_lists[5];
extern NJS_TEXLIST* eggman_tails_2_launcher_with_collision_presets_texture_lists[5];
extern NJS_TEXLIST* eggman_tails_2_switch_and_parent_collision_records_texture_lists[7];
extern NJS_TEXLIST* eggman_tails_2_opacity_chunk_settings_texture_lists[2];
extern NJS_TEXLIST* eggman_tails_2_scenery_motion_resources_texture_lists[2];
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_TEXLIST* eggman_tails_2_spring_platform_render_settings_texture_lists[2];
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST* tails_vs_eggman_2_common_stage_object_texture_lists[14] = { &spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &eggman_tails_2_launch_platform_texture_list_2, &eggman_tails_2_launch_platform_texture_list_3, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &eggman_tails_2_particle_resource_settings_texture_list, &al_fast_animated_particle_textures, &gLensTextureList, NULL };

NJS_TEXLIST** ObjectTextureGroups[20] = { tails_vs_eggman_2_common_stage_object_texture_lists, eggman_tails_2_ground_monitor_runtime_data_texture_lists, eggman_tails_2_ground_monitor_model_sequences_texture_lists, eggman_tails_2_bunchin_models_texture_lists, eggman_tails_2_rotating_platform_render_bindings_texture_lists, eggman_tails_2_launch_platform_texture_lists, pumpkin_hill_placement_target_models_texture_lists, eggman_tails_2_spring_platform_render_settings_texture_lists, eggman_tails_2_fragment_collapse_resources_texture_lists, eggman_tails_2_wood_fragment_and_ring_bindings_texture_lists, eggman_tails_2_sikake_20_models_texture_lists, eggman_tails_2_switch_and_parent_collision_records_texture_lists, eggman_tails_2_opacity_chunk_settings_texture_lists, eggman_tails_2_launcher_with_collision_presets_texture_lists, eggman_tails_2_hint_box_texture_lists, eggman_tails_2_particle_emitter_texture_lists, eggman_tails_2_omochao_render_resources_texture_lists, eggman_tails_2_scenery_motion_resources_texture_lists, ewvstw2_chunk_object_model_draw_inc_texture_list_pointers, NULL };

#include <samt/sonic/file_ctl.h>

extern NJS_TEXLIST BossGaugeGCTextureList;
char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";
char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";
char BossPwguageTexArchiveName[17] __attribute__((aligned(4))) = "boss_pwguage_tex";
char ObjtexStg29ArchiveName[13] __attribute__((aligned(4))) = "objtex_stg29";

TEX_PVMTABLE ObjectTextureArchives[5] = {
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { BossPwguageTexArchiveName, &BossGaugeGCTextureList },
    { ObjtexStg29ArchiveName, &ObjtexStg29Textures },
    { NULL, NULL },
};

#include "assets/stg29D/stage_lifecycle.inc"

/* Model and vertex-related settings. */

#include "sa2b_types.h"

char setname_ring[] __attribute__((aligned(4))) = "RING";

char setname_ring_linear[] __attribute__((aligned(4))) = "RING_LINEAR";

char setname_ring_circle[] __attribute__((aligned(4))) = "RING_CIRCLE";

char setname_spra[] __attribute__((aligned(4))) = "SPRA";

char setname_sprb[] __attribute__((aligned(4))) = "SPRB";

char setname_3spring[] __attribute__((aligned(4))) = "3SPRING";

char setname_bigjump[] __attribute__((aligned(4))) = "BIGJUMP";

char setname_kasoku[] __attribute__((aligned(4))) = "KASOKU";

char setname_bunchin[] __attribute__((aligned(4))) = "BUNCHIN";

char setname_ironball2[] __attribute__((aligned(4))) = "IRONBALL2";

char setname_switch[] __attribute__((aligned(4))) = "SWITCH";

char setname_itembox[] __attribute__((aligned(4))) = "ITEMBOX";

char setname_itemboxair[] __attribute__((aligned(4))) = "ITEMBOXAIR";

char setname_itemboxballoon[] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char setname_itemboxbal_gen[] __attribute__((aligned(4))) = "ITEMBOXBAL GEN";

char setname_udreel[] __attribute__((aligned(4))) = "UDREEL";

char setname_ori[] __attribute__((aligned(4))) = "ORI";

char setname_dynamite[] __attribute__((aligned(4))) = "DYNAMITE";

char setname_contwood[] __attribute__((aligned(4))) = "CONTWOOD";

char setname_contiron[] __attribute__((aligned(4))) = "CONTIRON";

char setname_solidbox[] __attribute__((aligned(4))) = "SOLIDBOX";

char setname_rocket[] __attribute__((aligned(4))) = "ROCKET";

char setname_rocketmisssile[] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char setname_hintbox[] __attribute__((aligned(4))) = "HINTBOX";

char setname_msger[] __attribute__((aligned(4))) = "MSGER";

char setname_skull[] __attribute__((aligned(4))) = "SKULL";

char setname_sphere[] __attribute__((aligned(4))) = "SPHERE";

char setname_ccyl[] __attribute__((aligned(4))) = "CCYL";

char setname_ccube[] __attribute__((aligned(4))) = "CCUBE";

char setname_cwall[] __attribute__((aligned(4))) = "CWALL";

char setname_ccircle[] __attribute__((aligned(4))) = "CCIRCLE";

char setname_modmod[] __attribute__((aligned(4))) = "MODMOD ";

char setname_dmyobj[] __attribute__((aligned(4))) = "DMYOBJ";

char setname_effobj0[] __attribute__((aligned(4))) = "EFFOBJ0";

char setname_eflensf0[] __attribute__((aligned(4))) = "EFLENSF0";

char setname_light_sw[] __attribute__((aligned(4))) = "LIGHT SW";

char setname_big_the_cat[] __attribute__((aligned(4))) = "BIG THE CAT";

char setname_stoplockon[] __attribute__((aligned(4))) = "STOPLOCKON";

char setname_capsulebomb[] __attribute__((aligned(4))) = "CAPSULEBOMB";

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void Ring(task *);
extern void TripleSpring(task *);
extern void DashPadUpdate(task *);
extern void MobileLandActorUpdate(task *);
extern void BunchinInitialize(task *);
extern void ContainerIron(task *);
extern void ContainerWood(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void StageGCResourceTaskInit(task *);
extern void PlacementTargetInit(task *);
extern void RangeTaskInitialize(task *);
extern void HintBoxInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void ObjectItemBox(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectItemBoxBalloonGenerator(task *);
extern void ObjectLightSw(task *);
extern void ObjectMessenger(task *);
extern void ObjectOri(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void OpacityChunkInitialize(task *);
extern void FallingPlacementInitialize(task *);
extern void ObjectSwitch(task *);
extern void ObjectUDReel(task *);
extern void ObjectModmod(task *);
extern void ObjectCapsuleBomb(task *);
extern void InitializeFogZone(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectStopLockOn(task *);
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
extern char setname_stoplockon[11];
extern char setname_capsulebomb[12];
extern OBJ_ITEMENTRY eggman_tails_2_vertex_and_model_settings_set_objects[39];

OBJ_ITEMENTRY eggman_tails_2_vertex_and_model_settings_set_objects[39] = {
    { 2u, 2u, 0, 0.0f, Ring, setname_ring },
    { 2u, 2u, 0, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2u, 2u, 0, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2u, 2u, 0, 0.0f, ObjectSpring, setname_spra },
    { 2u, 2u, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2u, 2u, 0, 0.0f, TripleSpring, setname_3spring },
    { 6u, 2u, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2u, 2u, 0, 0.0f, DashPadUpdate, setname_kasoku },
    { 6u, 2u, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2u, 2u, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2u, 2u, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2u, 2u, 0, 0.0f, ObjectItemBox, setname_itembox },
    { 2u, 2u, 0, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2u, 2u, 0, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2u, 2u, 0, 0.0f, ObjectItemBoxBalloonGenerator, setname_itemboxbal_gen },
    { 2u, 2u, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2u, 2u, 0, 0.0f, ObjectOri, setname_ori },
    { 2u, 2u, 0, 0.0f, PlacementTargetInit, setname_dynamite },
    { 2u, 2u, 0, 0.0f, ContainerWood, setname_contwood },
    { 2u, 2u, 0, 0.0f, ContainerIron, setname_contiron },
    { 2u, 2u, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 6u, 2u, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6u, 2u, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2u, 2u, 0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3u, 2u, 0, 0.0f, ObjectMessenger, setname_msger },
    { 2u, 2u, 0, 0.0f, OpacityChunkInitialize, setname_skull },
    { 2u, 2u, 0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2u, 2u, 0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2u, 2u, 0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2u, 2u, 0, 0.0f, ObjectModmod, setname_modmod },
    { 2u, 2u, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2u, 2u, 0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2u, 2u, 2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 2u, 2u, 0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2u, 2u, 4, 0.0f, StageObjectRangeExec, setname_big_the_cat },
    { 2u, 2u, 1, 640000.0f, ObjectStopLockOn, setname_stoplockon },
    { 2u, 2u, 1, 90000.0f, ObjectCapsuleBomb, setname_capsulebomb },
};

OBJ_ITEMTABLE eggman_tails_2_vertex_and_model_settings_set_object_table = {
#include "assets/stg29D/eggman_tails_2_vertex_and_model_settings_set_object_table.inc"
    eggman_tails_2_vertex_and_model_settings_set_object_table_fields_0(eggman_tails_2_vertex_and_model_settings_set_objects)
};

#include "assets/stg29D/stage_lifecycle_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkDiffuseStream114 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
size_assert(CnkDiffuseStream114, 1836);

typedef struct CnkDiffuseStream215 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[215];
    Uint32 end;
} CnkDiffuseStream215;
size_assert(CnkDiffuseStream215, 3452);

extern char eggman_tails_2_earth512_2_label[11];
extern char eggman_tails_2_spacenbg128_label[12];
extern char eggman_tails_2_spacenbg64_label[11];
extern char eggman_tails_2_y_co8_11_label[9];
extern NJS_TEXNAME Bgtex29TextureNames[4];
extern NJS_TEXLIST Bgtex29Textures;
extern NJS_TEXNAME eggman_tails_2_vertex_resources_texture_list_1_names[1];
extern NJS_TEXLIST eggman_tails_2_vertex_resources_texture_list_1;
extern Sint16 eggman_tails_2_vertex_resources_chunk_object_1_model_polygons[834];
extern CnkDiffuseStream114 eggman_tails_2_vertex_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL eggman_tails_2_vertex_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT eggman_tails_2_vertex_resources_chunk_object_1;
extern NJS_TEXNAME eggman_tails_2_vertex_resources_texture_list_2_names[2];
extern NJS_TEXLIST eggman_tails_2_vertex_resources_texture_list_2;
extern Sint16 eggman_tails_2_vertex_resources_chunk_object_2_model_polygons[836];
extern CnkDiffuseStream114 eggman_tails_2_vertex_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL eggman_tails_2_vertex_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT eggman_tails_2_vertex_resources_chunk_object_2;
extern NJS_TEXNAME eggman_tails_2_vertex_resources_texture_list_3_names[2];
extern NJS_TEXLIST eggman_tails_2_vertex_resources_texture_list_3;
extern Sint16 eggman_tails_2_vertex_resources_chunk_object_3_model_polygons[1286];
extern CnkDiffuseStream215 eggman_tails_2_vertex_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL eggman_tails_2_vertex_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT eggman_tails_2_vertex_resources_chunk_object_3;

char eggman_tails_2_earth512_2_label[11] __attribute__((aligned(4))) = "earth512_2";

char eggman_tails_2_spacenbg128_label[12] __attribute__((aligned(4))) = "spacenbg128";

char eggman_tails_2_spacenbg64_label[11] __attribute__((aligned(4))) = "spacenbg64";

char eggman_tails_2_y_co8_11_label[9] __attribute__((aligned(4))) = "y_co8_11";

NJS_TEXNAME Bgtex29TextureNames[4] = {
#include "assets/stg29D/Bgtex29TextureNames.inc"
    { Bgtex29TextureNames_fields_0(eggman_tails_2_earth512_2_label) },
    { Bgtex29TextureNames_fields_1(eggman_tails_2_spacenbg128_label) },
    { Bgtex29TextureNames_fields_2(eggman_tails_2_spacenbg64_label) },
    { Bgtex29TextureNames_fields_3(eggman_tails_2_y_co8_11_label) },
};

NJS_TEXLIST Bgtex29Textures = {
#include "assets/stg29D/Bgtex29Textures.inc"
    Bgtex29Textures_fields_0(Bgtex29TextureNames)
};

NJS_TEXNAME eggman_tails_2_vertex_resources_texture_list_1_names[1] = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_texture_list_1_names.inc"
    { eggman_tails_2_vertex_resources_texture_list_1_names_fields_0(eggman_tails_2_spacenbg64_label) },
};

NJS_TEXLIST eggman_tails_2_vertex_resources_texture_list_1 = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_texture_list_1.inc"
    eggman_tails_2_vertex_resources_texture_list_1_fields_0(eggman_tails_2_vertex_resources_texture_list_1_names)
};

Sint16 eggman_tails_2_vertex_resources_chunk_object_1_model_polygons[834] = {
ASSET_eggman_tails_2_vertex_resources_chunk_object_1_model_polygons
};

CnkDiffuseStream114 eggman_tails_2_vertex_resources_chunk_object_1_model_vertices = {
ASSET_eggman_tails_2_vertex_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL eggman_tails_2_vertex_resources_chunk_object_1_model = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_chunk_object_1_model.inc"
    eggman_tails_2_vertex_resources_chunk_object_1_model_fields_0((Sint32*)&eggman_tails_2_vertex_resources_chunk_object_1_model_vertices, eggman_tails_2_vertex_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT eggman_tails_2_vertex_resources_chunk_object_1 = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_chunk_object_1.inc"
    eggman_tails_2_vertex_resources_chunk_object_1_fields_0(&eggman_tails_2_vertex_resources_chunk_object_1_model, NULL, NULL)
};

NJS_TEXNAME eggman_tails_2_vertex_resources_texture_list_2_names[2] = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_texture_list_2_names.inc"
    { eggman_tails_2_vertex_resources_texture_list_2_names_fields_0(eggman_tails_2_spacenbg128_label) },
    { eggman_tails_2_vertex_resources_texture_list_2_names_fields_1(eggman_tails_2_spacenbg64_label) },
};

NJS_TEXLIST eggman_tails_2_vertex_resources_texture_list_2 = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_texture_list_2.inc"
    eggman_tails_2_vertex_resources_texture_list_2_fields_0(eggman_tails_2_vertex_resources_texture_list_2_names)
};

Sint16 eggman_tails_2_vertex_resources_chunk_object_2_model_polygons[836] = {
ASSET_eggman_tails_2_vertex_resources_chunk_object_2_model_polygons
};

CnkDiffuseStream114 eggman_tails_2_vertex_resources_chunk_object_2_model_vertices = {
ASSET_eggman_tails_2_vertex_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL eggman_tails_2_vertex_resources_chunk_object_2_model = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_chunk_object_2_model.inc"
    eggman_tails_2_vertex_resources_chunk_object_2_model_fields_0((Sint32*)&eggman_tails_2_vertex_resources_chunk_object_2_model_vertices, eggman_tails_2_vertex_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT eggman_tails_2_vertex_resources_chunk_object_2 = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_chunk_object_2.inc"
    eggman_tails_2_vertex_resources_chunk_object_2_fields_0(&eggman_tails_2_vertex_resources_chunk_object_2_model, NULL, NULL)
};

NJS_TEXNAME eggman_tails_2_vertex_resources_texture_list_3_names[2] = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_texture_list_3_names.inc"
    { eggman_tails_2_vertex_resources_texture_list_3_names_fields_0(eggman_tails_2_earth512_2_label) },
    { eggman_tails_2_vertex_resources_texture_list_3_names_fields_1(eggman_tails_2_y_co8_11_label) },
};

NJS_TEXLIST eggman_tails_2_vertex_resources_texture_list_3 = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_texture_list_3.inc"
    eggman_tails_2_vertex_resources_texture_list_3_fields_0(eggman_tails_2_vertex_resources_texture_list_3_names)
};

Sint16 eggman_tails_2_vertex_resources_chunk_object_3_model_polygons[1286] = {
ASSET_eggman_tails_2_vertex_resources_chunk_object_3_model_polygons
};

CnkDiffuseStream215 eggman_tails_2_vertex_resources_chunk_object_3_model_vertices = {
ASSET_eggman_tails_2_vertex_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL eggman_tails_2_vertex_resources_chunk_object_3_model = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_chunk_object_3_model.inc"
    eggman_tails_2_vertex_resources_chunk_object_3_model_fields_0((Sint32*)&eggman_tails_2_vertex_resources_chunk_object_3_model_vertices, eggman_tails_2_vertex_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT eggman_tails_2_vertex_resources_chunk_object_3 = {
#include "assets/stg29D/eggman_tails_2_vertex_resources_chunk_object_3.inc"
    eggman_tails_2_vertex_resources_chunk_object_3_fields_0(&eggman_tails_2_vertex_resources_chunk_object_3_model, NULL, NULL)
};

#include "sa2b_types.h"
#include "samt/sonic/file_ctl.h"
extern SUBPRG_HEADER eggman_tails_2_stage_lifecycle_subprogram_entries;


extern void OSReport(const char *, ...);

void _prolog(void);
void report_module(void);
void _prolog(void) { SetActiveSubprogram(&eggman_tails_2_stage_lifecycle_subprogram_entries); }

void _epilog(void)
{
}

#include <OBJECT/fog_data_gc.h>
#include <include/MAIN/set_manager.h>

GC_FOG_DATA eggman_tails_2_stage_lifecycle_fog_data;
OBJ_EDITTABLE *eggman_tails_2_stage_lifecycle_word_state;

#include <MAIN/camera_request_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/smoke_particle.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/sonic/file_ctl.h>

extern OBJ_LANDTABLE eggman_tails_2_landtable_binding_land_table;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern NJS_TEXLIST Bgtex29Textures;
extern NJS_TEXLIST **ObjectTextureGroups[];
extern OBJ_ITEMTABLE eggman_tails_2_vertex_and_model_settings_set_object_table;
extern OBJ_EDITTABLE *eggman_tails_2_stage_lifecycle_word_state;
extern GC_FOG_DATA eggman_tails_2_stage_lifecycle_fog_data;
extern NJS_TEXLIST eggman_tails_2_vertex_resources_texture_list_3;
extern NJS_TEXLIST eggman_tails_2_vertex_resources_texture_list_2;
extern NJS_TEXLIST eggman_tails_2_vertex_resources_texture_list_1;
extern NJS_CNK_OBJECT eggman_tails_2_vertex_resources_chunk_object_2;
extern NJS_CNK_OBJECT eggman_tails_2_vertex_resources_chunk_object_1;
extern NJS_CNK_OBJECT eggman_tails_2_vertex_resources_chunk_object_3;
extern const camposwk *pCameraLocations[];
#include <MAIN/camera_position_api.h>

int GetStagePlayerCharacter(s32 player);
void walker_create_tails(s32);
void walker_create_eggman(s32);
void RestorePlayerCheckpoint(s32);
void DisablePlayerPadRead(s32);
void CreateControlTWalker(void);
void FreeStageDialogBanks(void);
void LoadTimedBurstTexture(void);
int LoadStageDialogBanks(const char *name);
void late_InitLandDraw(s32 capacity, OBJ_LANDTABLE *land);
void BlendedRadiusChunkDraw(f32, f32);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void njDisableFog(void);
void gjSetFog(void);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void njCnkDrawDirectObject(NJS_CNK_OBJECT *);
void BgExec(task *);
void BgExec_Destroy(task *);
void BgExec_Display(task *);

void InitWalkerRivalStage(void);
void ReleaseStageResources(void);
void RivalWalkerCameraExec(task *tp);

NJS_TEXLIST *eggman_tails_2_stage_lifecycle_texture_lists[] = {
#include "assets/stg29D/eggman_tails_2_stage_lifecycle_texture_lists.inc"
    eggman_tails_2_stage_lifecycle_texture_lists_fields_0(&eggman_tails_2_vertex_resources_texture_list_3, &eggman_tails_2_vertex_resources_texture_list_2, &eggman_tails_2_vertex_resources_texture_list_1),
};
NJS_TEXLIST **BackgroundTextureGroups[] = {eggman_tails_2_stage_lifecycle_texture_lists, NULL};
char Bgtex29ArchiveName[] = {
ASSET_Bgtex29ArchiveName
};
TEX_PVMTABLE BackgroundTextureArchives[] = {
    {Bgtex29ArchiveName, &Bgtex29Textures},
    {NULL, NULL},
};
PL_KILLCOLLI eggman_tails_2_stage_lifecycle_kill_collision_regions = {
#include "assets/stg29D/eggman_tails_2_stage_lifecycle_kill_collision_regions.inc"
    eggman_tails_2_stage_lifecycle_kill_collision_regions_fields_0(NULL)
};
LIGHT eggman_tails_2_stage_lifecycle_lights[2] = {
ASSET_eggman_tails_2_stage_lifecycle_lights
};
SUBPRG_HEADER eggman_tails_2_stage_lifecycle_subprogram_entries = {
    "STG29   ", 0, {InitWalkerRivalStage, ReleaseStageResources, RivalWalkerCameraExec},
};
char eggman_tails_2_set0029_s_bin_filename[] __attribute__((aligned(4))) = "set0029_s.bin";
char eggman_tails_2_set0029_u_bin_filename[] __attribute__((aligned(4))) = "set0029_u.bin";
char BgExecTaskName[] __attribute__((aligned(4))) = "BgExec";
char eggman_tails_2_stg29_fog_bin_filename[] __attribute__((aligned(4))) = "stg29_fog.bin";
char eggman_tails_2_mh0029_label[] __attribute__((aligned(4))) = "mh0029";
char eggman_tails_2_boss_03_adx_filename[] __attribute__((aligned(4))) = "BOSS_03.ADX";
s32 eggman_tails_2_stage_lifecycle_signed_words_1 =
ASSET_eggman_tails_2_stage_lifecycle_signed_words_1
;
s32 eggman_tails_2_stage_lifecycle_signed_words_2 =
ASSET_eggman_tails_2_stage_lifecycle_signed_words_2
;
s32 eggman_tails_2_stage_lifecycle_signed_words_3 =
ASSET_eggman_tails_2_stage_lifecycle_signed_words_3
;
s32 eggman_tails_2_stage_lifecycle_signed_words_4 =
ASSET_eggman_tails_2_stage_lifecycle_signed_words_4
;
f32 tails_vs_eggman_2_bg_exec_display_translation_y =
ASSET_lbl_29_data_2701C
;
f32 tails_vs_eggman_2_stage_model_horizontal_scale =
ASSET_lbl_29_data_27020
;

/** Spawns the opposing walker and installs the rematch AI and arena camera. */
void InitWalkerRivalStage(void)
{
    task *background;
    if (GetStagePlayerCharacter(0) == 7)
        walker_create_tails(1);
    else if (GetStagePlayerCharacter(0) == 6)
        walker_create_eggman(1);
    if (playertp[1]) {
        RestorePlayerCheckpoint(1);
        playertwp[1]->id = 3;
        DisablePlayerPadRead(1);
        CreateControlTWalker();
        CreateBrokenDownSmoke(0, NULL);
        CreateBrokenDownSmoke(1, NULL);
    }
    late_InitLandDraw(0x80, &eggman_tails_2_landtable_binding_land_table);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    eggman_tails_2_stage_lifecycle_word_state = set_read(eggman_tails_2_set0029_s_bin_filename, eggman_tails_2_set0029_u_bin_filename, 0x200);
    set_start(&eggman_tails_2_vertex_and_model_settings_set_object_table, eggman_tails_2_stage_lifecycle_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &eggman_tails_2_stage_lifecycle_lights[0]);
    SetLightRecord(1, &eggman_tails_2_stage_lifecycle_lights[1]);
    SetLightRecord(2, &eggman_tails_2_stage_lifecycle_lights[0]);
    SetLightRecord(3, &eggman_tails_2_stage_lifecycle_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (background) {
        background->disp = BgExec_Display;
        background->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(&eggman_tails_2_stage_lifecycle_kill_collision_regions);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    CreateFogManager(eggman_tails_2_stg29_fog_bin_filename, &eggman_tails_2_stage_lifecycle_fog_data);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(eggman_tails_2_mh0029_label);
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
    LoadTimedBurstTexture();
    BGM_SetVolume(0);
    StgPlayMusic(eggman_tails_2_boss_03_adx_filename);
}

void ReleaseStageResources(void)
{
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = NULL;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (eggman_tails_2_stage_lifecycle_word_state) {
        FreeResourceBuffer(eggman_tails_2_stage_lifecycle_word_state);
        eggman_tails_2_stage_lifecycle_word_state = NULL;
    }
    DestroyLandManagerTask();
}

void RivalWalkerCameraExec(task *tp)
{
    taskwk *work = tp->twp;
    CameraFollowRequest camera;
    switch (work->mode) {
    case 0:
        camera.target = &work->pos;
        camera.distance = 50.0f;
        camera.height = 50.0f;
        camera.blend = 0.5f;
        camera.adjust = 10;
        camera.flags.bytes.collision = 1;
        camera.flags.bytes.timer = 0;
        camera.offset = 20.0f;
        camera.mode = 0;
        StartCameraFollow(0, &camera);
        work->mode = 1;
        /* fall through */
    case 1:
        if (playertwp[1]) {
            work->pos = playertwp[1]->pos;
            work->pos.y += 18.0f;
        }
        break;
    }
}

void BgExec(task *tp) { }



void BgExec_Destroy(task *tp)
{
}


void BgExec_Display(task *tp)
{
    s8 view = sa2GameState.hiddenViewportMask;
    if ((view == 1 && CurrentCameraNumber == 0) ||
        (view == 2 && CurrentCameraNumber == 1) || view == 3)
        return;
    njPushMatrixEx();
    njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
    njSetTexture(&eggman_tails_2_vertex_resources_texture_list_3);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, tails_vs_eggman_2_bg_exec_display_translation_y, 0.0f);
    njScale(NULL, tails_vs_eggman_2_stage_model_horizontal_scale, 1.0f, tails_vs_eggman_2_stage_model_horizontal_scale);
    njCnkDrawDirectObject(&eggman_tails_2_vertex_resources_chunk_object_3);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&eggman_tails_2_vertex_resources_texture_list_2);
    njTranslateEx(&eggman_tails_2_vertex_resources_chunk_object_2.pos);
    {
        NJS_CNK_MODEL **model = &eggman_tails_2_vertex_resources_chunk_object_2.model;
        njTranslate(NULL, (*model)->center.x, (*model)->center.y, (*model)->center.z);
        njRotateX(NULL, eggman_tails_2_stage_lifecycle_signed_words_1 * sa2GameState.stageFrameCount + 0x3000);
        njRotateY(NULL, eggman_tails_2_stage_lifecycle_signed_words_2 * sa2GameState.stageFrameCount);
        njTranslate(NULL, -(*model)->center.x, -(*model)->center.y, -(*model)->center.z);
        njCnkDrawDirectModel(*model);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&eggman_tails_2_vertex_resources_texture_list_1);
    njTranslateEx(&eggman_tails_2_vertex_resources_chunk_object_1.pos);
    {
        NJS_CNK_MODEL **model = &eggman_tails_2_vertex_resources_chunk_object_1.model;
        njTranslate(NULL, (*model)->center.x, (*model)->center.y, (*model)->center.z);
        njRotateX(NULL, eggman_tails_2_stage_lifecycle_signed_words_3 * sa2GameState.stageFrameCount + 0x3000);
        njRotateY(NULL, eggman_tails_2_stage_lifecycle_signed_words_4 * sa2GameState.stageFrameCount);
        njTranslate(NULL, -(*model)->center.x, -(*model)->center.y, -(*model)->center.z);
        njCnkDrawDirectModel(*model);
    }
    njPopMatrix(2);
}
