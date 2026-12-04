/* Keep the Stage03 bindings for the shared provider. */
#define meteor_herd_barrier_textures_bombfire_texture_name green_forest_bombfire_text_1
#define meteor_herd_barrier_textures_itemp_10ring_texture_name green_forest_itemp_10ring_label
#define meteor_herd_barrier_textures_itemp_1up_texture_name green_forest_itemp_1up_label
#define meteor_herd_barrier_textures_itemp_1up2_texture_name green_forest_itemp_1up2_label
#define meteor_herd_barrier_textures_itemp_1up3_texture_name green_forest_itemp_1up3_label
#define meteor_herd_barrier_textures_itemp_1up4_texture_name green_forest_itemp_1up4_label
#define meteor_herd_barrier_textures_itemp_1up5_texture_name green_forest_itemp_1up5_label
#include "src/STAGE/shared/assets/collectible/rewards/bomb_and_item_texture_names.inc"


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

extern char green_forest_bombfire_text_1[9];
extern char green_forest_itemp_10ring_label[13];
extern char green_forest_itemp_1up_label[10];
extern char green_forest_itemp_1up2_label[11];
extern char green_forest_itemp_1up3_label[11];
extern char green_forest_itemp_1up4_label[11];
extern char green_forest_itemp_1up5_label[11];
extern char green_forest_itemp_1up6_label[11];
extern char green_forest_itemp_20ring_label[13];
extern char green_forest_itemp_5ring_label[12];
extern char green_forest_itemp_barrier_text[14];
extern char green_forest_itemp_bomb_text[11];
extern char green_forest_itemp_life_text[11];
extern char green_forest_itemp_magnet_text[13];
extern char green_forest_itemp_randomring_text[17];
extern char green_forest_itemp_speed_text[12];
extern char green_forest_itemp_super_text[12];
extern char green_forest_kyotu32_marukage_label[17];
extern char green_forest_kyotu64_marukage_label[17];
extern char green_forest_sikake_01_128_label_1[14];
extern char green_forest_sikake_02_128_label_1[14];
extern char green_forest_sikake_03_64_label_1[13];
extern char green_forest_sikake_04_64_label_1[13];
extern char green_forest_sikake_05_64_label_1[13];
extern char green_forest_sikake_06_64_label_1[13];
extern char green_forest_sikake_07_64_label_1[13];
extern char green_forest_sikake_08_64_label[13];
extern char green_forest_sikake_09_32_label[13];
extern char green_forest_sikake_10_128_label_1[14];
extern char green_forest_sikake_11_64_label_1[13];
extern char green_forest_sikake_12_64_label[13];
extern char green_forest_sikake_13_64_label[13];
extern char green_forest_sikake_14_32_label_1[13];
extern char green_forest_sikake_15_64_label_1[13];
extern char green_forest_sikake_16_64_label[13];
extern char green_forest_sikake_17_64_label_1[13];
extern char green_forest_sikake_18_128_label[14];
extern char green_forest_sikake_19_128_label[14];
extern char green_forest_sikake_20_128_label[14];
extern char green_forest_sikake_21_128_label_1[14];
extern char green_forest_sikake_22_64_label_1[13];
extern char green_forest_sikake_23_64_label[13];
extern char green_forest_sikake_24_64_label[13];
extern char green_forest_sikake_25_64_label[13];
extern char green_forest_sikake_26_64_label[13];
extern char green_forest_sikake_27_64_label[13];
extern char green_forest_sikake_28_64_label[13];
extern char green_forest_sikake_29_64_label[13];
extern char green_forest_sikake_30_64_label[13];
extern char green_forest_sikake_31_128_label_1[14];
extern char green_forest_sikake_32_64_label_1[13];
extern char green_forest_sikake_33_128_label[14];
extern char green_forest_sikake_34_64_label[13];
extern char green_forest_sikake_35_32_label[13];
extern char green_forest_sikake_36_32_label[13];
extern char green_forest_sikake_37_32_label[13];
extern char green_forest_sikake_38_128_label[14];
extern char green_forest_sikake_39_128_label[14];
extern char green_forest_sikake_40_64_label[13];
extern char green_forest_sikake_41_32_label[13];
extern char green_forest_sikake_42_32_label[13];
extern char green_forest_sikake_43_32_label_1[13];
extern char green_forest_sikake_44_32_label_1[13];
extern char green_forest_sikake_45_64_label_1[13];
extern char green_forest_sikake_46_128_label_1[14];
extern char green_forest_sikake_47_128_label[14];
extern char green_forest_sikake_48_64_label_1[13];
extern char green_forest_sikake_49_64_label_1[13];
extern char green_forest_sikake_50_64_label[13];
extern char green_forest_sikake_51_64_label[13];
extern char green_forest_sikake_52_32_label[13];
extern char green_forest_thhikari01_label_1[11];
extern char green_forest_thhikari02_label[11];
extern char green_forest_thhikari03_label[11];
extern char green_forest_thhikari04_label[11];
extern char green_forest_thhikari05_label[11];
extern char green_forest_thhikari06_label[11];
extern char green_forest_thhikari07_label[11];
extern char green_forest_thhikari08_label[11];
extern char green_forest_thtsubu01_label[10];
extern char green_forest_thtsubu02_label[10];
extern char green_forest_thtsubu03_label[10];
extern char green_forest_thtsubu04_label[10];
extern char green_forest_thtsubu05_label[10];
extern char green_forest_thtsubu06_label[10];
extern char green_forest_thtsubu07_label[10];
extern char green_forest_thtsubu08_label[10];
extern NJS_TEXNAME green_forest_barrier_textures_texture_list_1_names[87];
extern NJS_TEXLIST green_forest_barrier_textures_texture_list_1;
extern char green_forest_barria_n01_label[11];
extern char green_forest_barria_n02_label[11];
extern char green_forest_barria_n03_label[11];
extern char green_forest_barria_n04_label[11];
extern char green_forest_barria_n05_label[11];
extern char green_forest_barria_n06_label[11];
extern char green_forest_barria_n07_label[11];
extern char green_forest_barria_n08_label[11];
extern char green_forest_barria_t01_label[11];
extern char green_forest_barria_t02_label[11];
extern char green_forest_barria_t03_label[11];
extern char green_forest_barria_t04_label[11];
extern char green_forest_barria_t05_label[11];
extern char green_forest_barria_t06_label[11];
extern char green_forest_barria_t07_label[11];
extern char green_forest_barria_t08_label[11];
extern char green_forest_barria_t09_label[11];
extern char green_forest_barria_t10_label[11];
extern char green_forest_barria_t11_label[11];
extern char green_forest_bomb01_label[7];
extern char green_forest_bomb02_label[7];
extern char green_forest_bomb03_label[7];
extern char green_forest_bomb04_label[7];
extern char green_forest_bomb05_label[7];
extern char green_forest_bomb06_label[7];
extern char green_forest_bomb07_label[7];
extern char green_forest_bomb08_label[7];
extern char green_forest_bomb09_label[7];
extern char green_forest_bomb10_label[7];
extern char green_forest_bomb11_label[7];
extern char green_forest_bomb12_label[7];
extern char green_forest_bomb13_label[7];
extern char green_forest_bomb14_label[7];
extern char green_forest_bomb15_label[7];
extern char green_forest_bomb16_label[7];
extern char green_forest_bubble_text[7];
extern char green_forest_dust01_label[7];
extern char green_forest_dust02_label[7];
extern char green_forest_dust03_label[7];
extern char green_forest_dust04_label[7];
extern char green_forest_dust05_label[7];
extern char green_forest_dust06_label[7];
extern char green_forest_dust07_label[7];
extern char green_forest_dust08_label[7];
extern char green_forest_exp01_label[6];
extern char green_forest_exp02_label[6];
extern char green_forest_exp03_label[6];
extern char green_forest_exp04_label[6];
extern char green_forest_exp05_label[6];
extern char green_forest_exp06_label[6];
extern char green_forest_exp07_label[6];
extern char green_forest_exp08_label[6];
extern char green_forest_flame01_label_1[8];
extern char green_forest_flame02_label_1[8];
extern char green_forest_flame03_label_1[8];
extern char green_forest_flame04_label_1[8];
extern char green_forest_flame05_label_1[8];
extern char green_forest_flame06_label_1[8];
extern char green_forest_flame07_label_1[8];
extern char green_forest_flame08_label_1[8];
extern char green_forest_flame09_label_1[8];
extern char green_forest_flame10_label_1[8];
extern char green_forest_kiran01_label[8];
extern char green_forest_kiran02_label[8];
extern char green_forest_kiran03_label[8];
extern char green_forest_kiran04_label[8];
extern char green_forest_lens01_label[7];
extern char green_forest_lens02_label[7];
extern char green_forest_lens03_label[7];
extern char green_forest_lens04_label[7];
extern char green_forest_lens05_label[7];
extern char green_forest_lens06_label[7];
extern char green_forest_lens07_label[7];
extern char green_forest_muteki01_label[9];
extern char green_forest_muteki02_label[9];
extern char green_forest_muteki03_label[9];
extern char green_forest_muteki04_label[9];
extern char green_forest_muteki05_label[9];
extern char green_forest_muteki06_label[9];
extern char green_forest_muteki07_label[9];
extern char green_forest_muteki08_label[9];
extern char green_forest_mutekiball_text[11];
extern char green_forest_p_exp_text[6];
extern char green_forest_pan_jetb01_label[11];
extern char green_forest_pan_jetb02_label[11];
extern char green_forest_pan_jetb03_label[11];
extern char green_forest_panlight_text[9];
extern char green_forest_ring01_label[7];
extern char green_forest_ring02_label[7];
extern char green_forest_ring03_label[7];
extern char green_forest_ring04_label[7];
extern char green_forest_ring05_label[7];
extern char green_forest_ring06_label[7];
extern char green_forest_ring07_label[7];
extern char green_forest_ring08_label[7];
extern char green_forest_roketthrust01_label_1[14];
extern char green_forest_roketthrust02_label_1[14];
extern char green_forest_roketthrust03_label_1[14];
extern char green_forest_roketthrust04_label_1[14];
extern char green_forest_roketthrust05_label_1[14];
extern char green_forest_roketthrust06_label_1[14];
extern char green_forest_roketthrust07_label_1[14];
extern char green_forest_roketthrust08_label_1[14];
extern char green_forest_snowp01_label[8];
extern char green_forest_snowp02_label[8];
extern char green_forest_snowp03_label[8];
extern char green_forest_snowp04_label[8];
extern char green_forest_snowp05_label[8];
extern char green_forest_snowp06_label[8];
extern char green_forest_snowp07_label[8];
extern char green_forest_snowp08_label[8];
extern char green_forest_splash_a01_label[11];
extern char green_forest_splash_a02_label[11];
extern char green_forest_splash_a03_label[11];
extern char green_forest_splash_a04_label[11];
extern char green_forest_splash_a05_label[11];
extern char green_forest_splash_a06_label[11];
extern char green_forest_splash_a07_label[11];
extern char green_forest_splash_a08_label[11];
extern char green_forest_tsuchi_yama_text[12];
extern char green_forest_watercolumn01_label[14];
extern NJS_TEXNAME green_forest_barrier_textures_texture_list_2_names[121];
extern NJS_TEXLIST green_forest_barrier_textures_texture_list_2;
extern char green_forest_miu128_green001_label_2[16];
extern char green_forest_miu128_green002_label_2[16];
extern char green_forest_miu128_green003_label_2[16];
extern char green_forest_miu128_green004_label_2[16];
extern char green_forest_miu128_green005_label_2[16];
extern char green_forest_miu128_green006_label_2[16];
extern char green_forest_miu128_green007_label_2[16];
extern char green_forest_miu128_green008_label_2[16];
extern char green_forest_miu128_green009_label_2[16];
extern char green_forest_miu32_gf001_label_2[12];
extern char green_forest_miu32_gf002_label_2[12];
extern char green_forest_miu32_gf003_label_2[12];
extern char green_forest_miu32_gf004_label_2[12];
extern char green_forest_miu64_gf001_label_2[12];
extern char green_forest_miu64_green001_label_2[15];
extern char green_forest_miu64_green002_label_2[15];
extern char green_forest_miu64_green003_label_2[15];
extern char green_forest_miu64_green004_label_2[15];
extern char green_forest_miu64_green005_label_2[15];
extern char green_forest_miu64_green006_label_2[15];
extern char green_forest_miu64_green007_label_2[15];
extern char green_forest_miu64_green008_label_2[15];
extern char green_forest_miu64_kage001_label_2[14];
extern char green_forest_ya_jungle_text_2[10];
extern NJS_TEXNAME green_forest_barrier_textures_texture_list_3_names[24];
extern NJS_TEXLIST green_forest_barrier_textures_texture_list_3;
extern char green_forest_jungle256_4_label_1[12];
extern char green_forest_jungle256_6_label_1[12];
extern char green_forest_jungle64_1_label_2[11];
extern NJS_TEXNAME green_forest_barrier_textures_texture_list_4_names[3];
extern NJS_TEXLIST green_forest_barrier_textures_texture_list_4;

char green_forest_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char green_forest_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char green_forest_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char green_forest_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char green_forest_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char green_forest_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char green_forest_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char green_forest_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char green_forest_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char green_forest_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char green_forest_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char green_forest_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char green_forest_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char green_forest_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char green_forest_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char green_forest_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char green_forest_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char green_forest_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char green_forest_sikake_07_64_label_1[13] __attribute__((aligned(4))) = "sikake_07_64";

char green_forest_sikake_08_64_label[13] __attribute__((aligned(4))) = "sikake_08_64";

char green_forest_sikake_09_32_label[13] __attribute__((aligned(4))) = "sikake_09_32";

char green_forest_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char green_forest_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char green_forest_sikake_12_64_label[13] __attribute__((aligned(4))) = "sikake_12_64";

char green_forest_sikake_13_64_label[13] __attribute__((aligned(4))) = "sikake_13_64";

char green_forest_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char green_forest_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char green_forest_sikake_16_64_label[13] __attribute__((aligned(4))) = "sikake_16_64";

char green_forest_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char green_forest_sikake_18_128_label[14] __attribute__((aligned(4))) = "sikake_18_128";

char green_forest_sikake_19_128_label[14] __attribute__((aligned(4))) = "sikake_19_128";

char green_forest_sikake_20_128_label[14] __attribute__((aligned(4))) = "sikake_20_128";

char green_forest_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char green_forest_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char green_forest_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char green_forest_sikake_24_64_label[13] __attribute__((aligned(4))) = "sikake_24_64";

char green_forest_sikake_25_64_label[13] __attribute__((aligned(4))) = "sikake_25_64";

char green_forest_sikake_26_64_label[13] __attribute__((aligned(4))) = "sikake_26_64";

char green_forest_sikake_27_64_label[13] __attribute__((aligned(4))) = "sikake_27_64";

char green_forest_sikake_28_64_label[13] __attribute__((aligned(4))) = "sikake_28_64";

char green_forest_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char green_forest_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char green_forest_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char green_forest_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char green_forest_sikake_33_128_label[14] __attribute__((aligned(4))) = "sikake_33_128";

char green_forest_sikake_34_64_label[13] __attribute__((aligned(4))) = "sikake_34_64";

char green_forest_sikake_35_32_label[13] __attribute__((aligned(4))) = "sikake_35_32";

char green_forest_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char green_forest_sikake_37_32_label[13] __attribute__((aligned(4))) = "sikake_37_32";

char green_forest_sikake_38_128_label[14] __attribute__((aligned(4))) = "sikake_38_128";

char green_forest_sikake_39_128_label[14] __attribute__((aligned(4))) = "sikake_39_128";

char green_forest_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char green_forest_sikake_41_32_label[13] __attribute__((aligned(4))) = "sikake_41_32";

char green_forest_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char green_forest_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char green_forest_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char green_forest_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char green_forest_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char green_forest_sikake_47_128_label[14] __attribute__((aligned(4))) = "sikake_47_128";

char green_forest_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char green_forest_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char green_forest_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char green_forest_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char green_forest_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char green_forest_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char green_forest_thhikari02_label[11] __attribute__((aligned(4))) = "thhikari02";

char green_forest_thhikari03_label[11] __attribute__((aligned(4))) = "thhikari03";

char green_forest_thhikari04_label[11] __attribute__((aligned(4))) = "thhikari04";

char green_forest_thhikari05_label[11] __attribute__((aligned(4))) = "thhikari05";

char green_forest_thhikari06_label[11] __attribute__((aligned(4))) = "thhikari06";

char green_forest_thhikari07_label[11] __attribute__((aligned(4))) = "thhikari07";

char green_forest_thhikari08_label[11] __attribute__((aligned(4))) = "thhikari08";

char green_forest_thtsubu01_label[10] __attribute__((aligned(4))) = "thtsubu01";

char green_forest_thtsubu02_label[10] __attribute__((aligned(4))) = "thtsubu02";

char green_forest_thtsubu03_label[10] __attribute__((aligned(4))) = "thtsubu03";

char green_forest_thtsubu04_label[10] __attribute__((aligned(4))) = "thtsubu04";

char green_forest_thtsubu05_label[10] __attribute__((aligned(4))) = "thtsubu05";

char green_forest_thtsubu06_label[10] __attribute__((aligned(4))) = "thtsubu06";

char green_forest_thtsubu07_label[10] __attribute__((aligned(4))) = "thtsubu07";

char green_forest_thtsubu08_label[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME green_forest_barrier_textures_texture_list_1_names[87] = {
    { green_forest_bombfire_text_1, 0x0u, 0x0u },
    { green_forest_itemp_10ring_label, 0x0u, 0x0u },
    { green_forest_itemp_1up_label, 0x0u, 0x0u },
    { green_forest_itemp_1up2_label, 0x0u, 0x0u },
    { green_forest_itemp_1up3_label, 0x0u, 0x0u },
    { green_forest_itemp_1up4_label, 0x0u, 0x0u },
    { green_forest_itemp_1up5_label, 0x0u, 0x0u },
    { green_forest_itemp_1up6_label, 0x0u, 0x0u },
    { green_forest_itemp_20ring_label, 0x0u, 0x0u },
    { green_forest_itemp_5ring_label, 0x0u, 0x0u },
    { green_forest_itemp_barrier_text, 0x0u, 0x0u },
    { green_forest_itemp_bomb_text, 0x0u, 0x0u },
    { green_forest_itemp_life_text, 0x0u, 0x0u },
    { green_forest_itemp_magnet_text, 0x0u, 0x0u },
    { green_forest_itemp_randomring_text, 0x0u, 0x0u },
    { green_forest_itemp_speed_text, 0x0u, 0x0u },
    { green_forest_itemp_super_text, 0x0u, 0x0u },
    { green_forest_kyotu32_marukage_label, 0x0u, 0x0u },
    { green_forest_kyotu64_marukage_label, 0x0u, 0x0u },
    { green_forest_sikake_01_128_label_1, 0x0u, 0x0u },
    { green_forest_sikake_02_128_label_1, 0x0u, 0x0u },
    { green_forest_sikake_03_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_04_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_05_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_06_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_07_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_08_64_label, 0x0u, 0x0u },
    { green_forest_sikake_09_32_label, 0x0u, 0x0u },
    { green_forest_sikake_10_128_label_1, 0x0u, 0x0u },
    { green_forest_sikake_11_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_12_64_label, 0x0u, 0x0u },
    { green_forest_sikake_13_64_label, 0x0u, 0x0u },
    { green_forest_sikake_14_32_label_1, 0x0u, 0x0u },
    { green_forest_sikake_15_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_16_64_label, 0x0u, 0x0u },
    { green_forest_sikake_17_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_18_128_label, 0x0u, 0x0u },
    { green_forest_sikake_19_128_label, 0x0u, 0x0u },
    { green_forest_sikake_20_128_label, 0x0u, 0x0u },
    { green_forest_sikake_21_128_label_1, 0x0u, 0x0u },
    { green_forest_sikake_22_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_23_64_label, 0x0u, 0x0u },
    { green_forest_sikake_24_64_label, 0x0u, 0x0u },
    { green_forest_sikake_25_64_label, 0x0u, 0x0u },
    { green_forest_sikake_26_64_label, 0x0u, 0x0u },
    { green_forest_sikake_27_64_label, 0x0u, 0x0u },
    { green_forest_sikake_28_64_label, 0x0u, 0x0u },
    { green_forest_sikake_29_64_label, 0x0u, 0x0u },
    { green_forest_sikake_30_64_label, 0x0u, 0x0u },
    { green_forest_sikake_31_128_label_1, 0x0u, 0x0u },
    { green_forest_sikake_32_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_33_128_label, 0x0u, 0x0u },
    { green_forest_sikake_34_64_label, 0x0u, 0x0u },
    { green_forest_sikake_35_32_label, 0x0u, 0x0u },
    { green_forest_sikake_36_32_label, 0x0u, 0x0u },
    { green_forest_sikake_37_32_label, 0x0u, 0x0u },
    { green_forest_sikake_38_128_label, 0x0u, 0x0u },
    { green_forest_sikake_39_128_label, 0x0u, 0x0u },
    { green_forest_sikake_40_64_label, 0x0u, 0x0u },
    { green_forest_sikake_41_32_label, 0x0u, 0x0u },
    { green_forest_sikake_42_32_label, 0x0u, 0x0u },
    { green_forest_sikake_43_32_label_1, 0x0u, 0x0u },
    { green_forest_sikake_44_32_label_1, 0x0u, 0x0u },
    { green_forest_sikake_45_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_46_128_label_1, 0x0u, 0x0u },
    { green_forest_sikake_47_128_label, 0x0u, 0x0u },
    { green_forest_sikake_48_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_49_64_label_1, 0x0u, 0x0u },
    { green_forest_sikake_50_64_label, 0x0u, 0x0u },
    { green_forest_sikake_51_64_label, 0x0u, 0x0u },
    { green_forest_sikake_52_32_label, 0x0u, 0x0u },
    { green_forest_thhikari01_label_1, 0x0u, 0x0u },
    { green_forest_thhikari02_label, 0x0u, 0x0u },
    { green_forest_thhikari03_label, 0x0u, 0x0u },
    { green_forest_thhikari04_label, 0x0u, 0x0u },
    { green_forest_thhikari05_label, 0x0u, 0x0u },
    { green_forest_thhikari06_label, 0x0u, 0x0u },
    { green_forest_thhikari07_label, 0x0u, 0x0u },
    { green_forest_thhikari08_label, 0x0u, 0x0u },
    { green_forest_thtsubu01_label, 0x0u, 0x0u },
    { green_forest_thtsubu02_label, 0x0u, 0x0u },
    { green_forest_thtsubu03_label, 0x0u, 0x0u },
    { green_forest_thtsubu04_label, 0x0u, 0x0u },
    { green_forest_thtsubu05_label, 0x0u, 0x0u },
    { green_forest_thtsubu06_label, 0x0u, 0x0u },
    { green_forest_thtsubu07_label, 0x0u, 0x0u },
    { green_forest_thtsubu08_label, 0x0u, 0x0u }
};

NJS_TEXLIST green_forest_barrier_textures_texture_list_1 = { green_forest_barrier_textures_texture_list_1_names, 87 };

char green_forest_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char green_forest_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char green_forest_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char green_forest_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char green_forest_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char green_forest_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char green_forest_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char green_forest_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char green_forest_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char green_forest_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char green_forest_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char green_forest_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char green_forest_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char green_forest_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char green_forest_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char green_forest_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char green_forest_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char green_forest_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char green_forest_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char green_forest_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char green_forest_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char green_forest_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char green_forest_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char green_forest_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char green_forest_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char green_forest_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char green_forest_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char green_forest_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char green_forest_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char green_forest_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char green_forest_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char green_forest_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char green_forest_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char green_forest_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char green_forest_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char green_forest_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char green_forest_dust01_label[7] __attribute__((aligned(4))) = "dust01";

char green_forest_dust02_label[7] __attribute__((aligned(4))) = "dust02";

char green_forest_dust03_label[7] __attribute__((aligned(4))) = "dust03";

char green_forest_dust04_label[7] __attribute__((aligned(4))) = "dust04";

char green_forest_dust05_label[7] __attribute__((aligned(4))) = "dust05";

char green_forest_dust06_label[7] __attribute__((aligned(4))) = "dust06";

char green_forest_dust07_label[7] __attribute__((aligned(4))) = "dust07";

char green_forest_dust08_label[7] __attribute__((aligned(4))) = "dust08";

char green_forest_exp01_label[6] __attribute__((aligned(4))) = "exp01";

char green_forest_exp02_label[6] __attribute__((aligned(4))) = "exp02";

char green_forest_exp03_label[6] __attribute__((aligned(4))) = "exp03";

char green_forest_exp04_label[6] __attribute__((aligned(4))) = "exp04";

char green_forest_exp05_label[6] __attribute__((aligned(4))) = "exp05";

char green_forest_exp06_label[6] __attribute__((aligned(4))) = "exp06";

char green_forest_exp07_label[6] __attribute__((aligned(4))) = "exp07";

char green_forest_exp08_label[6] __attribute__((aligned(4))) = "exp08";

char green_forest_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char green_forest_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char green_forest_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char green_forest_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char green_forest_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char green_forest_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char green_forest_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char green_forest_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char green_forest_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char green_forest_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char green_forest_kiran01_label[8] __attribute__((aligned(4))) = "kiran01";

char green_forest_kiran02_label[8] __attribute__((aligned(4))) = "kiran02";

char green_forest_kiran03_label[8] __attribute__((aligned(4))) = "kiran03";

char green_forest_kiran04_label[8] __attribute__((aligned(4))) = "kiran04";

char green_forest_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char green_forest_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char green_forest_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char green_forest_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char green_forest_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char green_forest_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char green_forest_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char green_forest_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char green_forest_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char green_forest_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char green_forest_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char green_forest_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char green_forest_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char green_forest_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char green_forest_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char green_forest_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char green_forest_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char green_forest_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char green_forest_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char green_forest_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char green_forest_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char green_forest_ring01_label[7] __attribute__((aligned(4))) = "ring01";

char green_forest_ring02_label[7] __attribute__((aligned(4))) = "ring02";

char green_forest_ring03_label[7] __attribute__((aligned(4))) = "ring03";

char green_forest_ring04_label[7] __attribute__((aligned(4))) = "ring04";

char green_forest_ring05_label[7] __attribute__((aligned(4))) = "ring05";

char green_forest_ring06_label[7] __attribute__((aligned(4))) = "ring06";

char green_forest_ring07_label[7] __attribute__((aligned(4))) = "ring07";

char green_forest_ring08_label[7] __attribute__((aligned(4))) = "ring08";

char green_forest_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char green_forest_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char green_forest_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char green_forest_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char green_forest_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char green_forest_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char green_forest_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char green_forest_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char green_forest_snowp01_label[8] __attribute__((aligned(4))) = "snowp01";

char green_forest_snowp02_label[8] __attribute__((aligned(4))) = "snowp02";

char green_forest_snowp03_label[8] __attribute__((aligned(4))) = "snowp03";

char green_forest_snowp04_label[8] __attribute__((aligned(4))) = "snowp04";

char green_forest_snowp05_label[8] __attribute__((aligned(4))) = "snowp05";

char green_forest_snowp06_label[8] __attribute__((aligned(4))) = "snowp06";

char green_forest_snowp07_label[8] __attribute__((aligned(4))) = "snowp07";

char green_forest_snowp08_label[8] __attribute__((aligned(4))) = "snowp08";

char green_forest_splash_a01_label[11] __attribute__((aligned(4))) = "splash_a01";

char green_forest_splash_a02_label[11] __attribute__((aligned(4))) = "splash_a02";

char green_forest_splash_a03_label[11] __attribute__((aligned(4))) = "splash_a03";

char green_forest_splash_a04_label[11] __attribute__((aligned(4))) = "splash_a04";

char green_forest_splash_a05_label[11] __attribute__((aligned(4))) = "splash_a05";

char green_forest_splash_a06_label[11] __attribute__((aligned(4))) = "splash_a06";

char green_forest_splash_a07_label[11] __attribute__((aligned(4))) = "splash_a07";

char green_forest_splash_a08_label[11] __attribute__((aligned(4))) = "splash_a08";

char green_forest_tsuchi_yama_text[12] __attribute__((aligned(4))) = "tsuchi_yama";

char green_forest_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME green_forest_barrier_textures_texture_list_2_names[121] = {
    { green_forest_barria_n01_label, 0x0u, 0x0u },
    { green_forest_barria_n02_label, 0x0u, 0x0u },
    { green_forest_barria_n03_label, 0x0u, 0x0u },
    { green_forest_barria_n04_label, 0x0u, 0x0u },
    { green_forest_barria_n05_label, 0x0u, 0x0u },
    { green_forest_barria_n06_label, 0x0u, 0x0u },
    { green_forest_barria_n07_label, 0x0u, 0x0u },
    { green_forest_barria_n08_label, 0x0u, 0x0u },
    { green_forest_barria_t01_label, 0x0u, 0x0u },
    { green_forest_barria_t02_label, 0x0u, 0x0u },
    { green_forest_barria_t03_label, 0x0u, 0x0u },
    { green_forest_barria_t04_label, 0x0u, 0x0u },
    { green_forest_barria_t05_label, 0x0u, 0x0u },
    { green_forest_barria_t06_label, 0x0u, 0x0u },
    { green_forest_barria_t07_label, 0x0u, 0x0u },
    { green_forest_barria_t08_label, 0x0u, 0x0u },
    { green_forest_barria_t09_label, 0x0u, 0x0u },
    { green_forest_barria_t10_label, 0x0u, 0x0u },
    { green_forest_barria_t11_label, 0x0u, 0x0u },
    { green_forest_bomb01_label, 0x0u, 0x0u },
    { green_forest_bomb02_label, 0x0u, 0x0u },
    { green_forest_bomb03_label, 0x0u, 0x0u },
    { green_forest_bomb04_label, 0x0u, 0x0u },
    { green_forest_bomb05_label, 0x0u, 0x0u },
    { green_forest_bomb06_label, 0x0u, 0x0u },
    { green_forest_bomb07_label, 0x0u, 0x0u },
    { green_forest_bomb08_label, 0x0u, 0x0u },
    { green_forest_bomb09_label, 0x0u, 0x0u },
    { green_forest_bomb10_label, 0x0u, 0x0u },
    { green_forest_bomb11_label, 0x0u, 0x0u },
    { green_forest_bomb12_label, 0x0u, 0x0u },
    { green_forest_bomb13_label, 0x0u, 0x0u },
    { green_forest_bomb14_label, 0x0u, 0x0u },
    { green_forest_bomb15_label, 0x0u, 0x0u },
    { green_forest_bomb16_label, 0x0u, 0x0u },
    { green_forest_bubble_text, 0x0u, 0x0u },
    { green_forest_dust01_label, 0x0u, 0x0u },
    { green_forest_dust02_label, 0x0u, 0x0u },
    { green_forest_dust03_label, 0x0u, 0x0u },
    { green_forest_dust04_label, 0x0u, 0x0u },
    { green_forest_dust05_label, 0x0u, 0x0u },
    { green_forest_dust06_label, 0x0u, 0x0u },
    { green_forest_dust07_label, 0x0u, 0x0u },
    { green_forest_dust08_label, 0x0u, 0x0u },
    { green_forest_exp01_label, 0x0u, 0x0u },
    { green_forest_exp02_label, 0x0u, 0x0u },
    { green_forest_exp03_label, 0x0u, 0x0u },
    { green_forest_exp04_label, 0x0u, 0x0u },
    { green_forest_exp05_label, 0x0u, 0x0u },
    { green_forest_exp06_label, 0x0u, 0x0u },
    { green_forest_exp07_label, 0x0u, 0x0u },
    { green_forest_exp08_label, 0x0u, 0x0u },
    { green_forest_flame01_label_1, 0x0u, 0x0u },
    { green_forest_flame02_label_1, 0x0u, 0x0u },
    { green_forest_flame03_label_1, 0x0u, 0x0u },
    { green_forest_flame04_label_1, 0x0u, 0x0u },
    { green_forest_flame05_label_1, 0x0u, 0x0u },
    { green_forest_flame06_label_1, 0x0u, 0x0u },
    { green_forest_flame07_label_1, 0x0u, 0x0u },
    { green_forest_flame08_label_1, 0x0u, 0x0u },
    { green_forest_flame09_label_1, 0x0u, 0x0u },
    { green_forest_flame10_label_1, 0x0u, 0x0u },
    { green_forest_kiran01_label, 0x0u, 0x0u },
    { green_forest_kiran02_label, 0x0u, 0x0u },
    { green_forest_kiran03_label, 0x0u, 0x0u },
    { green_forest_kiran04_label, 0x0u, 0x0u },
    { green_forest_lens01_label, 0x0u, 0x0u },
    { green_forest_lens02_label, 0x0u, 0x0u },
    { green_forest_lens03_label, 0x0u, 0x0u },
    { green_forest_lens04_label, 0x0u, 0x0u },
    { green_forest_lens05_label, 0x0u, 0x0u },
    { green_forest_lens06_label, 0x0u, 0x0u },
    { green_forest_lens07_label, 0x0u, 0x0u },
    { green_forest_muteki01_label, 0x0u, 0x0u },
    { green_forest_muteki02_label, 0x0u, 0x0u },
    { green_forest_muteki03_label, 0x0u, 0x0u },
    { green_forest_muteki04_label, 0x0u, 0x0u },
    { green_forest_muteki05_label, 0x0u, 0x0u },
    { green_forest_muteki06_label, 0x0u, 0x0u },
    { green_forest_muteki07_label, 0x0u, 0x0u },
    { green_forest_muteki08_label, 0x0u, 0x0u },
    { green_forest_mutekiball_text, 0x0u, 0x0u },
    { green_forest_p_exp_text, 0x0u, 0x0u },
    { green_forest_pan_jetb01_label, 0x0u, 0x0u },
    { green_forest_pan_jetb02_label, 0x0u, 0x0u },
    { green_forest_pan_jetb03_label, 0x0u, 0x0u },
    { green_forest_panlight_text, 0x0u, 0x0u },
    { green_forest_ring01_label, 0x0u, 0x0u },
    { green_forest_ring02_label, 0x0u, 0x0u },
    { green_forest_ring03_label, 0x0u, 0x0u },
    { green_forest_ring04_label, 0x0u, 0x0u },
    { green_forest_ring05_label, 0x0u, 0x0u },
    { green_forest_ring06_label, 0x0u, 0x0u },
    { green_forest_ring07_label, 0x0u, 0x0u },
    { green_forest_ring08_label, 0x0u, 0x0u },
    { green_forest_roketthrust01_label_1, 0x0u, 0x0u },
    { green_forest_roketthrust02_label_1, 0x0u, 0x0u },
    { green_forest_roketthrust03_label_1, 0x0u, 0x0u },
    { green_forest_roketthrust04_label_1, 0x0u, 0x0u },
    { green_forest_roketthrust05_label_1, 0x0u, 0x0u },
    { green_forest_roketthrust06_label_1, 0x0u, 0x0u },
    { green_forest_roketthrust07_label_1, 0x0u, 0x0u },
    { green_forest_roketthrust08_label_1, 0x0u, 0x0u },
    { green_forest_snowp01_label, 0x0u, 0x0u },
    { green_forest_snowp02_label, 0x0u, 0x0u },
    { green_forest_snowp03_label, 0x0u, 0x0u },
    { green_forest_snowp04_label, 0x0u, 0x0u },
    { green_forest_snowp05_label, 0x0u, 0x0u },
    { green_forest_snowp06_label, 0x0u, 0x0u },
    { green_forest_snowp07_label, 0x0u, 0x0u },
    { green_forest_snowp08_label, 0x0u, 0x0u },
    { green_forest_splash_a01_label, 0x0u, 0x0u },
    { green_forest_splash_a02_label, 0x0u, 0x0u },
    { green_forest_splash_a03_label, 0x0u, 0x0u },
    { green_forest_splash_a04_label, 0x0u, 0x0u },
    { green_forest_splash_a05_label, 0x0u, 0x0u },
    { green_forest_splash_a06_label, 0x0u, 0x0u },
    { green_forest_splash_a07_label, 0x0u, 0x0u },
    { green_forest_splash_a08_label, 0x0u, 0x0u },
    { green_forest_tsuchi_yama_text, 0x0u, 0x0u },
    { green_forest_watercolumn01_label, 0x0u, 0x0u }
};

NJS_TEXLIST green_forest_barrier_textures_texture_list_2 = { green_forest_barrier_textures_texture_list_2_names, 121 };

char green_forest_miu128_green001_label_2[16] __attribute__((aligned(4))) = "miu128_green001";

char green_forest_miu128_green002_label_2[16] __attribute__((aligned(4))) = "miu128_green002";

char green_forest_miu128_green003_label_2[16] __attribute__((aligned(4))) = "miu128_green003";

char green_forest_miu128_green004_label_2[16] __attribute__((aligned(4))) = "miu128_green004";

char green_forest_miu128_green005_label_2[16] __attribute__((aligned(4))) = "miu128_green005";

char green_forest_miu128_green006_label_2[16] __attribute__((aligned(4))) = "miu128_green006";

char green_forest_miu128_green007_label_2[16] __attribute__((aligned(4))) = "miu128_green007";

char green_forest_miu128_green008_label_2[16] __attribute__((aligned(4))) = "miu128_green008";

char green_forest_miu128_green009_label_2[16] __attribute__((aligned(4))) = "miu128_green009";

char green_forest_miu32_gf001_label_2[12] __attribute__((aligned(4))) = "miu32_gf001";

char green_forest_miu32_gf002_label_2[12] __attribute__((aligned(4))) = "miu32_gf002";

char green_forest_miu32_gf003_label_2[12] __attribute__((aligned(4))) = "miu32_gf003";

char green_forest_miu32_gf004_label_2[12] __attribute__((aligned(4))) = "miu32_gf004";

char green_forest_miu64_gf001_label_2[12] __attribute__((aligned(4))) = "miu64_gf001";

char green_forest_miu64_green001_label_2[15] __attribute__((aligned(4))) = "miu64_green001";

char green_forest_miu64_green002_label_2[15] __attribute__((aligned(4))) = "miu64_green002";

char green_forest_miu64_green003_label_2[15] __attribute__((aligned(4))) = "miu64_green003";

char green_forest_miu64_green004_label_2[15] __attribute__((aligned(4))) = "miu64_green004";

char green_forest_miu64_green005_label_2[15] __attribute__((aligned(4))) = "miu64_green005";

char green_forest_miu64_green006_label_2[15] __attribute__((aligned(4))) = "miu64_green006";

char green_forest_miu64_green007_label_2[15] __attribute__((aligned(4))) = "miu64_green007";

char green_forest_miu64_green008_label_2[15] __attribute__((aligned(4))) = "miu64_green008";

char green_forest_miu64_kage001_label_2[14] __attribute__((aligned(4))) = "miu64_kage001";

char green_forest_ya_jungle_text_2[10] __attribute__((aligned(4))) = "ya_jungle";

NJS_TEXNAME green_forest_barrier_textures_texture_list_3_names[24] = {
    { green_forest_miu128_green001_label_2, 0x0u, 0x0u },
    { green_forest_miu128_green002_label_2, 0x0u, 0x0u },
    { green_forest_miu128_green003_label_2, 0x0u, 0x0u },
    { green_forest_miu128_green004_label_2, 0x0u, 0x0u },
    { green_forest_miu128_green005_label_2, 0x0u, 0x0u },
    { green_forest_miu128_green006_label_2, 0x0u, 0x0u },
    { green_forest_miu128_green007_label_2, 0x0u, 0x0u },
    { green_forest_miu128_green008_label_2, 0x0u, 0x0u },
    { green_forest_miu128_green009_label_2, 0x0u, 0x0u },
    { green_forest_miu32_gf001_label_2, 0x0u, 0x0u },
    { green_forest_miu32_gf002_label_2, 0x0u, 0x0u },
    { green_forest_miu32_gf003_label_2, 0x0u, 0x0u },
    { green_forest_miu32_gf004_label_2, 0x0u, 0x0u },
    { green_forest_miu64_gf001_label_2, 0x0u, 0x0u },
    { green_forest_miu64_green001_label_2, 0x0u, 0x0u },
    { green_forest_miu64_green002_label_2, 0x0u, 0x0u },
    { green_forest_miu64_green003_label_2, 0x0u, 0x0u },
    { green_forest_miu64_green004_label_2, 0x0u, 0x0u },
    { green_forest_miu64_green005_label_2, 0x0u, 0x0u },
    { green_forest_miu64_green006_label_2, 0x0u, 0x0u },
    { green_forest_miu64_green007_label_2, 0x0u, 0x0u },
    { green_forest_miu64_green008_label_2, 0x0u, 0x0u },
    { green_forest_miu64_kage001_label_2, 0x0u, 0x0u },
    { green_forest_ya_jungle_text_2, 0x0u, 0x0u }
};

NJS_TEXLIST green_forest_barrier_textures_texture_list_3 = { green_forest_barrier_textures_texture_list_3_names, 24 };

char green_forest_jungle256_4_label_1[12] __attribute__((aligned(4))) = "jungle256_4";

char green_forest_jungle256_6_label_1[12] __attribute__((aligned(4))) = "jungle256_6";

char green_forest_jungle64_1_label_2[11] __attribute__((aligned(4))) = "jungle64_1";

NJS_TEXNAME green_forest_barrier_textures_texture_list_4_names[3] = { { green_forest_jungle256_4_label_1, 0x0u, 0x0u }, { green_forest_jungle256_6_label_1, 0x0u, 0x0u }, { green_forest_jungle64_1_label_2, 0x0u, 0x0u } };

NJS_TEXLIST green_forest_barrier_textures_texture_list_4 = { green_forest_barrier_textures_texture_list_4_names, 3 };

#include "samt/sonic/texture.h"

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_TEXLIST green_forest_dash_pad_base_texture;
extern NJS_TEXLIST green_forest_dash_pad_animated_texture;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST green_forest_texture_list_c3_e70_texture_lists;
extern NJS_TEXLIST green_forest_diffuse_chunk_model_texture_list;
extern NJS_TEXLIST green_forest_mobile_land_model_texture_list;
extern NJS_TEXLIST green_forest_scenery_chunk_hierarchy_texture_list;
extern NJS_TEXLIST shared_render_objects_texture_list_1;
extern NJS_TEXLIST shared_ef_tsuchi_texture_list_bank;
extern NJS_TEXLIST green_forest_jungle_surface_models_texture_list;
extern NJS_TEXLIST shared_chunk_motion_resources_texture_list;
extern NJS_TEXLIST green_forest_jungle_surface_texture_group_texture_list;
extern NJS_TEXLIST shared_render_objects_texture_list_2;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST green_forest_miu_gf_texture_texture_list;
extern NJS_TEXLIST green_forest_jungle_textures_texture_list_1;
extern NJS_TEXLIST green_forest_jungle_textures_texture_list_2;
extern NJS_TEXLIST upgrade_item_texture_list_05;
extern NJS_TEXLIST green_forest_stage_texture_list;

extern NJS_TEXLIST *green_forest_ginja_scene_assets_texture_lists[];
extern NJS_TEXLIST *green_forest_jungle_basic_model_set_texture_lists[];
extern NJS_TEXLIST *shared_ground_monitor_runtime_assets_texture_lists[];
extern NJS_TEXLIST *green_forest_item_monitor_texture_lists[];
extern NJS_TEXLIST *green_forest_rotating_platform_texture_lists[];
extern NJS_TEXLIST *green_forest_ninja_resources_texture_lists[];
extern NJS_TEXLIST *green_forest_emerald_models_texture_lists[];
extern NJS_TEXLIST *green_forest_bunchin_models_texture_lists[];
extern NJS_TEXLIST *green_forest_ginja_sikake_01_15_models_texture_lists[];
extern NJS_TEXLIST *green_forest_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *green_forest_spring_player_platform_controls_texture_list_table[];
extern NJS_TEXLIST *shared_chao_pipe_controls_texture_lists[];
extern NJS_TEXLIST *green_forest_cannons_core_knuckles_iron_container_models_texture_list_pointers_3[];
extern NJS_TEXLIST *green_forest_cannons_core_knuckles_iron_container_models_texture_list_pointers_2[];
extern NJS_TEXLIST *green_forest_cannons_core_knuckles_iron_container_models_texture_list_pointers_1[];
extern NJS_TEXLIST *green_forest_chao_effect_textures_texture_lists[];
extern NJS_TEXLIST *shared_switch_control_data_texture_lists[];
extern NJS_TEXLIST *shared_sikake_25_collision_and_textures_texture_lists[];
extern NJS_TEXLIST *shared_barrier_textures_texture_lists[];
extern NJS_TEXLIST *hidden_base_sikake_12_13_16_models_texture_lists[];
extern NJS_TEXLIST *shared_hint_box_overlay_models_texture_lists[];
extern NJS_TEXLIST *shared_interaction_messages_texture_lists[];
extern NJS_TEXLIST *shared_kd_platform_render_controls_texture_lists[];
extern NJS_TEXLIST *green_forest_sikake_33_textures_texture_lists[];
extern NJS_TEXLIST *green_forest_door_effect_textures[];
extern NJS_TEXLIST *shared_chao_key_box_display_resources_texture_lists[];
extern NJS_TEXLIST *green_forest_chao_key_texture_lists[];
extern NJS_TEXLIST *particleEmitterTextureLists[];
extern NJS_TEXLIST *shared_actor_clip_texture_tables_texture_lists[];
extern NJS_TEXLIST *green_forest_solid_motion_model_texture_lists[];
extern NJS_TEXLIST *green_forest_falling_placement_texture_lists[];
extern NJS_TEXLIST *green_forest_jungle9_model_texture_lists[];
extern NJS_TEXLIST *green_forest_ginja_model_hierarchy_texture_lists[];
extern NJS_TEXLIST *green_forest_wj001_display_mesh_texture_lists[];
extern NJS_TEXLIST *green_forest_jungle_prop_geometry_texture_lists[];
extern NJS_TEXLIST *green_forest_render_objects_texture_lists[];
extern NJS_TEXLIST *green_forest_jungle_leaf_models_texture_lists[];

size_assert(TEX_PVMTABLE, 8);

NJS_TEXLIST *green_forest_barrier_textures_texture_lists_1[23] = {
#include "assets/stg03D/green_forest_barrier_textures_texture_lists_1.inc"
    green_forest_barrier_textures_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &green_forest_dash_pad_base_texture, &green_forest_dash_pad_animated_texture, &savepoint_body_texture_list, &green_forest_texture_list_c3_e70_texture_lists, &green_forest_diffuse_chunk_model_texture_list, &green_forest_mobile_land_model_texture_list, &green_forest_scenery_chunk_hierarchy_texture_list, &shared_render_objects_texture_list_1, &shared_ef_tsuchi_texture_list_bank, &green_forest_jungle_surface_models_texture_list, &shared_chunk_motion_resources_texture_list, &RingGinjaTextureList, &green_forest_jungle_surface_texture_group_texture_list, &shared_render_objects_texture_list_2, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &green_forest_miu_gf_texture_texture_list),
};

NJS_TEXLIST **green_forest_barrier_textures_texture_lists_2[39] = {
    green_forest_barrier_textures_texture_lists_1, green_forest_ginja_scene_assets_texture_lists, green_forest_jungle_basic_model_set_texture_lists,
    shared_ground_monitor_runtime_assets_texture_lists, green_forest_item_monitor_texture_lists, green_forest_rotating_platform_texture_lists,
    green_forest_ninja_resources_texture_lists, green_forest_emerald_models_texture_lists, green_forest_bunchin_models_texture_lists,
    green_forest_ginja_sikake_01_15_models_texture_lists, green_forest_placement_target_models_texture_list_table, green_forest_spring_player_platform_controls_texture_list_table,
    shared_chao_pipe_controls_texture_lists, green_forest_cannons_core_knuckles_iron_container_models_texture_list_pointers_3, green_forest_cannons_core_knuckles_iron_container_models_texture_list_pointers_2,
    green_forest_cannons_core_knuckles_iron_container_models_texture_list_pointers_1, green_forest_chao_effect_textures_texture_lists, shared_switch_control_data_texture_lists,
    shared_sikake_25_collision_and_textures_texture_lists, shared_barrier_textures_texture_lists, hidden_base_sikake_12_13_16_models_texture_lists,
    shared_hint_box_overlay_models_texture_lists, shared_interaction_messages_texture_lists, shared_kd_platform_render_controls_texture_lists,
    green_forest_sikake_33_textures_texture_lists, green_forest_door_effect_textures, shared_chao_key_box_display_resources_texture_lists,
    green_forest_chao_key_texture_lists, particleEmitterTextureLists, shared_actor_clip_texture_tables_texture_lists,
    green_forest_solid_motion_model_texture_lists, green_forest_falling_placement_texture_lists, green_forest_jungle9_model_texture_lists,
    green_forest_ginja_model_hierarchy_texture_lists, green_forest_wj001_display_mesh_texture_lists, green_forest_jungle_prop_geometry_texture_lists,
    green_forest_render_objects_texture_lists, green_forest_jungle_leaf_models_texture_lists, NULL,
};

char green_forest_objtex_stg03_texture_name[13] __attribute__((aligned(4))) = "objtex_stg03";
char green_forest_efftex_common_texture_name[14] __attribute__((aligned(4))) = "efftex_common";
char green_forest_objtex_common_texture_name[14] __attribute__((aligned(4))) = "objtex_common";
char green_forest_landtx03_label[9] __attribute__((aligned(4))) = "landtx03";
char green_forest_landtx03_suimen_label[16] __attribute__((aligned(4))) = "landtx03_suimen";
char green_forest_levupdai_thtex_texture_name[15] __attribute__((aligned(4))) = "levupdai_thtex";
char green_forest_testtex03_texture_name[10] __attribute__((aligned(4))) = "testtex03";

TEX_PVMTABLE green_forest_barrier_textures_texture_archive_table[9] = {
    { green_forest_objtex_stg03_texture_name, &green_forest_barrier_textures_texture_list_3 },
    { green_forest_efftex_common_texture_name, &green_forest_barrier_textures_texture_list_2 },
    { green_forest_objtex_common_texture_name, &green_forest_barrier_textures_texture_list_1 },
    { green_forest_landtx03_label, &green_forest_jungle_textures_texture_list_1 },
    { green_forest_landtx03_suimen_label, &green_forest_jungle_textures_texture_list_2 },
    { green_forest_levupdai_thtex_texture_name, &upgrade_item_texture_list_05 },
    { green_forest_testtex03_texture_name, &green_forest_barrier_textures_texture_list_4 },
    { NULL, &green_forest_stage_texture_list },
    { NULL, NULL },
};
