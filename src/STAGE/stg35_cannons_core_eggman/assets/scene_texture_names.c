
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

extern char cannons_core_eggman_monitor_texture_names_bombfire_name[9];
extern char cannons_core_eggman_monitor_texture_names_itemp_10ring_name[13];
extern char cannons_core_eggman_monitor_texture_names_itemp_1up_name[10];
extern char cannons_core_eggman_monitor_texture_names_itemp_1up2_name[11];
extern char cannons_core_eggman_monitor_texture_names_itemp_1up3_name[11];
extern char cannons_core_eggman_monitor_texture_names_itemp_1up4_name[11];
extern char cannons_core_eggman_monitor_texture_names_itemp_1up5_name[11];
extern char cannons_core_eggman_monitor_texture_names_itemp_1up6_name[11];
extern char cannons_core_eggman_monitor_texture_names_itemp_20ring_name[13];
extern char cannons_core_eggman_monitor_texture_names_itemp_5ring_name[12];
extern char cannons_core_eggman_monitor_texture_names_itemp_barrier_name[14];
extern char cannons_core_eggman_itemp_bomb_name[11];
extern char cannons_core_eggman_itemp_life_name[11];
extern char cannons_core_eggman_itemp_magnet_name[13];
extern char cannons_core_eggman_itemp_randomring_name[17];
extern char cannons_core_eggman_itemp_speed_name[12];
extern char cannons_core_eggman_itemp_super_name[12];
extern char cannons_core_eggman_kyotu32_marukage_name[17];
extern char cannons_core_eggman_kyotu64_marukage_name[17];
extern char cannons_core_eggman_sikake_01_128_name[14];
extern char cannons_core_eggman_sikake_02_128_name[14];
extern char cannons_core_eggman_sikake_03_64_name[13];
extern char cannons_core_eggman_sikake_04_64_name[13];
extern char cannons_core_eggman_sikake_05_64_name[13];
extern char cannons_core_eggman_sikake_06_64_name[13];
extern char cannons_core_eggman_sikake_07_64_name[13];
extern char cannons_core_eggman_sikake_08_64_name[13];
extern char cannons_core_eggman_sikake_09_32_name[13];
extern char cannons_core_eggman_sikake_10_128_name[14];
extern char cannons_core_eggman_sikake_11_64_name[13];
extern char cannons_core_eggman_sikake_12_64_name[13];
extern char cannons_core_eggman_sikake_13_64_name[13];
extern char cannons_core_eggman_sikake_14_32_name[13];
extern char cannons_core_eggman_sikake_15_64_name[13];
extern char cannons_core_eggman_sikake_16_64_name[13];
extern char cannons_core_eggman_sikake_17_64_name[13];
extern char cannons_core_eggman_sikake_18_128_name[14];
extern char cannons_core_eggman_sikake_19_128_name[14];
extern char cannons_core_eggman_sikake_20_128_name[14];
extern char cannons_core_eggman_sikake_21_128_name[14];
extern char cannons_core_eggman_sikake_22_64_name[13];
extern char cannons_core_eggman_sikake_23_64_name[13];
extern char cannons_core_eggman_sikake_24_64_name[13];
extern char cannons_core_eggman_sikake_25_64_name[13];
extern char cannons_core_eggman_sikake_26_64_name[13];
extern char cannons_core_eggman_sikake_27_64_name[13];
extern char cannons_core_eggman_sikake_28_64_name[13];
extern char cannons_core_eggman_sikake_29_64_name[13];
extern char cannons_core_eggman_sikake_30_64_name[13];
extern char cannons_core_eggman_sikake_31_128_name[14];
extern char cannons_core_eggman_sikake_32_64_name[13];
extern char cannons_core_eggman_sikake_33_128_name[14];
extern char cannons_core_eggman_sikake_34_64_name[13];
extern char cannons_core_eggman_sikake_35_32_name[13];
extern char cannons_core_eggman_sikake_36_32_name[13];
extern char cannons_core_eggman_sikake_37_32_name[13];
extern char cannons_core_eggman_sikake_38_128_name[14];
extern char cannons_core_eggman_sikake_39_128_name[14];
extern char cannons_core_eggman_sikake_40_64_name[13];
extern char cannons_core_eggman_sikake_41_32_name[13];
extern char cannons_core_eggman_sikake_42_32_name[13];
extern char cannons_core_eggman_sikake_43_32_name[13];
extern char cannons_core_eggman_sikake_44_32_name[13];
extern char cannons_core_eggman_sikake_45_64_name[13];
extern char cannons_core_eggman_sikake_46_128_name[14];
extern char cannons_core_eggman_sikake_47_128_name[14];
extern char cannons_core_eggman_sikake_48_64_name[13];
extern char cannons_core_eggman_sikake_49_64_name[13];
extern char cannons_core_eggman_sikake_50_64_name[13];
extern char cannons_core_eggman_sikake_51_64_name[13];
extern char cannons_core_eggman_sikake_52_32_name[13];
extern char cannons_core_eggman_thhikari01_name[11];
extern char cannons_core_eggman_thhikari02_name[11];
extern char cannons_core_eggman_thhikari03_name[11];
extern char cannons_core_eggman_thhikari04_name[11];
extern char cannons_core_eggman_thhikari05_name[11];
extern char cannons_core_eggman_thhikari06_name[11];
extern char cannons_core_eggman_thhikari07_name[11];
extern char cannons_core_eggman_thhikari08_name[11];
extern char cannons_core_eggman_thtsubu01_name[10];
extern char cannons_core_eggman_thtsubu02_name[10];
extern char cannons_core_eggman_thtsubu03_name[10];
extern char cannons_core_eggman_thtsubu04_name[10];
extern char cannons_core_eggman_thtsubu05_name[10];
extern char cannons_core_eggman_thtsubu06_name[10];
extern char cannons_core_eggman_thtsubu07_name[10];
extern char cannons_core_eggman_thtsubu08_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char cannons_core_eggman_barria_n01_name[11];
extern char cannons_core_eggman_barria_n02_name[11];
extern char cannons_core_eggman_barria_n03_name[11];
extern char cannons_core_eggman_barria_n04_name[11];
extern char cannons_core_eggman_barria_n05_name[11];
extern char cannons_core_eggman_barria_n06_name[11];
extern char cannons_core_eggman_barria_n07_name[11];
extern char cannons_core_eggman_barria_n08_name[11];
extern char cannons_core_eggman_barria_t01_name[11];
extern char cannons_core_eggman_barria_t02_name[11];
extern char cannons_core_eggman_barria_t03_name[11];
extern char cannons_core_eggman_barria_t04_name[11];
extern char cannons_core_eggman_barria_t05_name[11];
extern char cannons_core_eggman_barria_t06_name[11];
extern char cannons_core_eggman_barria_t07_name[11];
extern char cannons_core_eggman_barria_t08_name[11];
extern char cannons_core_eggman_barria_t09_name[11];
extern char cannons_core_eggman_barria_t10_name[11];
extern char cannons_core_eggman_barria_t11_name[11];
extern char cannons_core_eggman_bomb01_name[7];
extern char cannons_core_eggman_bomb02_name[7];
extern char cannons_core_eggman_bomb03_name[7];
extern char cannons_core_eggman_bomb04_name[7];
extern char cannons_core_eggman_bomb05_name[7];
extern char cannons_core_eggman_bomb06_name[7];
extern char cannons_core_eggman_bomb07_name[7];
extern char cannons_core_eggman_bomb08_name[7];
extern char cannons_core_eggman_bomb09_name[7];
extern char cannons_core_eggman_bomb10_name[7];
extern char cannons_core_eggman_bomb11_name[7];
extern char cannons_core_eggman_bomb12_name[7];
extern char cannons_core_eggman_bomb13_name[7];
extern char cannons_core_eggman_bomb14_name[7];
extern char cannons_core_eggman_bomb15_name[7];
extern char cannons_core_eggman_bomb16_name[7];
extern char cannons_core_eggman_bubble_name[7];
extern char cannons_core_eggman_dust01_name[7];
extern char cannons_core_eggman_dust02_name[7];
extern char cannons_core_eggman_dust03_name[7];
extern char cannons_core_eggman_dust04_name[7];
extern char cannons_core_eggman_dust05_name[7];
extern char cannons_core_eggman_dust06_name[7];
extern char cannons_core_eggman_dust07_name[7];
extern char cannons_core_eggman_dust08_name[7];
extern char cannons_core_eggman_exp01_name[6];
extern char cannons_core_eggman_exp02_name[6];
extern char cannons_core_eggman_exp03_name[6];
extern char cannons_core_eggman_exp04_name[6];
extern char cannons_core_eggman_exp05_name[6];
extern char cannons_core_eggman_exp06_name[6];
extern char cannons_core_eggman_exp07_name[6];
extern char cannons_core_eggman_exp08_name[6];
extern char cannons_core_eggman_flame01_name[8];
extern char cannons_core_eggman_flame02_name[8];
extern char cannons_core_eggman_flame03_name[8];
extern char cannons_core_eggman_flame04_name[8];
extern char cannons_core_eggman_flame05_name[8];
extern char cannons_core_eggman_flame06_name[8];
extern char cannons_core_eggman_flame07_name[8];
extern char cannons_core_eggman_flame08_name[8];
extern char cannons_core_eggman_flame09_name[8];
extern char cannons_core_eggman_flame10_name[8];
extern char cannons_core_eggman_kiran01_name_scene_texture_names[8];
extern char cannons_core_eggman_kiran02_name_scene_texture_names[8];
extern char cannons_core_eggman_kiran03_name_scene_texture_names[8];
extern char cannons_core_eggman_kiran04_name_scene_texture_names[8];
extern char cannons_core_eggman_lens01_name[7];
extern char cannons_core_eggman_lens02_name[7];
extern char cannons_core_eggman_lens03_name[7];
extern char cannons_core_eggman_lens04_name[7];
extern char cannons_core_eggman_lens05_name[7];
extern char cannons_core_eggman_lens06_name[7];
extern char cannons_core_eggman_lens07_name[7];
extern char cannons_core_eggman_muteki01_name[9];
extern char cannons_core_eggman_muteki02_name[9];
extern char cannons_core_eggman_muteki03_name[9];
extern char cannons_core_eggman_muteki04_name[9];
extern char cannons_core_eggman_muteki05_name[9];
extern char cannons_core_eggman_muteki06_name[9];
extern char cannons_core_eggman_muteki07_name[9];
extern char cannons_core_eggman_muteki08_name[9];
extern char cannons_core_eggman_mutekiball_name[11];
extern char cannons_core_eggman_p_exp_name[6];
extern char cannons_core_eggman_pan_jetb01_name[11];
extern char cannons_core_eggman_pan_jetb02_name[11];
extern char cannons_core_eggman_pan_jetb03_name[11];
extern char cannons_core_eggman_panlight_name[9];
extern char cannons_core_eggman_ring01_name[7];
extern char cannons_core_eggman_ring02_name[7];
extern char cannons_core_eggman_ring03_name[7];
extern char cannons_core_eggman_ring04_name[7];
extern char cannons_core_eggman_ring05_name[7];
extern char cannons_core_eggman_ring06_name[7];
extern char cannons_core_eggman_ring07_name[7];
extern char cannons_core_eggman_ring08_name[7];
extern char cannons_core_eggman_roketthrust01_name[14];
extern char cannons_core_eggman_roketthrust02_name[14];
extern char cannons_core_eggman_roketthrust03_name[14];
extern char cannons_core_eggman_roketthrust04_name[14];
extern char cannons_core_eggman_roketthrust05_name[14];
extern char cannons_core_eggman_roketthrust06_name[14];
extern char cannons_core_eggman_roketthrust07_name[14];
extern char cannons_core_eggman_roketthrust08_name[14];
extern char cannons_core_eggman_snowp01_name[8];
extern char cannons_core_eggman_snowp02_name[8];
extern char cannons_core_eggman_snowp03_name[8];
extern char cannons_core_eggman_snowp04_name[8];
extern char cannons_core_eggman_snowp05_name[8];
extern char cannons_core_eggman_snowp06_name[8];
extern char cannons_core_eggman_snowp07_name[8];
extern char cannons_core_eggman_snowp08_name[8];
extern char cannons_core_eggman_splash_a01_name[11];
extern char cannons_core_eggman_splash_a02_name[11];
extern char cannons_core_eggman_splash_a03_name[11];
extern char cannons_core_eggman_splash_a04_name[11];
extern char cannons_core_eggman_splash_a05_name[11];
extern char cannons_core_eggman_splash_a06_name[11];
extern char cannons_core_eggman_splash_a07_name[11];
extern char cannons_core_eggman_splash_a08_name[11];
extern char cannons_core_eggman_tsuchi_yama_name[12];
extern char cannons_core_eggman_watercolumn01_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char cannons_core_eggman_ct128_1_name[8];
extern char cannons_core_eggman_ct256_1_name_scene_texture_names[8];
extern char cannons_core_eggman_dz_cc_blackbox256_name[18];
extern char cannons_core_eggman_dz_cc_blackboxlight128_name[23];
extern char cannons_core_eggman_dz_cc_blackboxlightin128_name[25];
extern char cannons_core_eggman_dz_cc_blackboxlightout128_name_scene_texture_names[26];
extern char cannons_core_eggman_dz_cc_blackboxside256_name_scene_texture_names[22];
extern char cannons_core_eggman_dz_cc_blackbox_shadow32_name_scene_texture_names[24];
extern char cannons_core_eggman_dz_cc_clearswitch64_name[20];
extern char cannons_core_eggman_dz_cc_goaldoor128_name[18];
extern char cannons_core_eggman_dz_cc_goaldoor_glass32_name[23];
extern char cannons_core_eggman_dz_cc_goaldoor_mecha128_name[24];
extern char cannons_core_eggman_dz_cc_goaldoor_shaft32_name[23];
extern char cannons_core_eggman_dz_cc_goaldoor_side32_name[22];
extern char cannons_core_eggman_dz_cc_timeswitch_circle32_name[26];
extern char cannons_core_eggman_dz_cc_tswitcha16_name[17];
extern char cannons_core_eggman_dz_cc_tswitcha32_name[17];
extern char cannons_core_eggman_dz_cc_tswitchb16_name[17];
extern char cannons_core_eggman_dz_cc_tswitchb32_name[17];
extern char cannons_core_eggman_dz_cc_tswitchball32_name[20];
extern char cannons_core_eggman_dz_cc_tswitchc32_name[17];
extern char cannons_core_eggman_dz_cc_tswitchd32_name[17];
extern char cannons_core_eggman_et64_3_name_scene_texture_names[7];
extern char cannons_core_eggman_kd_ls_unit804_name[14];
extern char cannons_core_eggman_kd_ls_unit805_name[14];
extern char cannons_core_eggman_kd_ls_unit806_name[14];
extern char cannons_core_eggman_kd_ls_unit807_name[14];
extern char cannons_core_eggman_kd_ls_unit808_name[14];
extern char cannons_core_eggman_kd_ls_unit809_name[14];
extern char cannons_core_eggman_kd_ls_unit810_name[14];
extern char cannons_core_eggman_kd_ls_unit811_name[14];
extern char cannons_core_eggman_miu128_cc009_name[13];
extern char cannons_core_eggman_miu128_cc019_name[13];
extern char cannons_core_eggman_miu128_cc021_name[13];
extern char cannons_core_eggman_miu128_cg001_name[13];
extern char cannons_core_eggman_miu128_cg005_name_scene_texture_names[13];
extern char cannons_core_eggman_miu128_cg007_name[13];
extern char cannons_core_eggman_miu128_cg016_name_scene_texture_names[13];
extern char cannons_core_eggman_miu128_cg022_name[13];
extern char cannons_core_eggman_miu256_cc002_name_scene_texture_names[13];
extern char cannons_core_eggman_miu32_cc002_name[12];
extern char cannons_core_eggman_miu32_mi001_name[12];
extern char cannons_core_eggman_miu64_cc021_name[12];
extern char cannons_core_eggman_miu64_cg003_name_scene_texture_names[12];
extern char cannons_core_eggman_miu64_cg005_name[12];
extern char cannons_core_eggman_miu64_cg006_name[12];
extern char cannons_core_eggman_miu64_cg007_name_scene_texture_names[12];
extern char cannons_core_eggman_miu64_cg010_name_scene_texture_names[12];
extern char cannons_core_eggman_miu64_cg012_name_scene_texture_names[12];
extern char cannons_core_eggman_miu64_cg020_name[12];
extern char cannons_core_eggman_miu64_cg021_name_scene_texture_names[12];
extern char cannons_core_eggman_miu64_ee001_name_scene_texture_names[12];
extern char cannons_core_eggman_p_shadow_name[9];
extern char cannons_core_eggman_tx_ccpoison001_name_scene_texture_names[15];
extern NJS_TEXNAME ObjtexCcCommonTextureNames[54];
extern NJS_TEXLIST ObjtexCcCommonTextures;
extern char cannons_core_eggman_kd_ls_gc303_name[12];
extern char cannons_core_eggman_kd_ls_unit303_name[14];
extern char cannons_core_eggman_ltam_name[5];
extern char cannons_core_eggman_miu128_cg009_name[13];
extern char cannons_core_eggman_miu128_cg017_name[13];
extern char cannons_core_eggman_miu32_ee001_name[12];
extern char cannons_core_eggman_miu64_cg004_name_scene_texture_names[12];
extern char cannons_core_eggman_miu64_cg009_name[12];
extern char cannons_core_eggman_miu64_ee002_name_scene_texture_names[12];
extern char cannons_core_eggman_miu64_ee003_name[12];
extern char cannons_core_eggman_tama_name[5];
extern char cannons_core_eggman_tama1_name[6];
extern NJS_TEXNAME ObjtexCcWalkerTextureNames[12];
extern NJS_TEXLIST ObjtexCcWalkerTextures;
extern char cannons_core_eggman_miu128_cg006_name[13];
extern char cannons_core_eggman_miu128_cg0061_name[14];
extern char cannons_core_eggman_miu128_cg0062_name[14];
extern char cannons_core_eggman_miu128_cg0063_name[14];
extern char cannons_core_eggman_miu128_cg0064_name[14];
extern NJS_TEXNAME Stg35MachineTextureNames[5];
extern NJS_TEXLIST Stg35MachineTextures;
extern char cannons_core_eggman_tx_ccpoison002_name[15];
extern char cannons_core_eggman_tx_ccpoison003_name[15];
extern char cannons_core_eggman_tx_ccpoison004_name[15];
extern char cannons_core_eggman_tx_ccpoison005_name[15];
extern char cannons_core_eggman_tx_ccpoison006_name[15];
extern char cannons_core_eggman_tx_ccpoison007_name[15];
extern char cannons_core_eggman_tx_ccpoison008_name[15];
extern char cannons_core_eggman_tx_ccpoison009_name[15];
extern char cannons_core_eggman_tx_ccpoison010_name[15];
extern char cannons_core_eggman_tx_ccpoison011_name[15];
extern char cannons_core_eggman_tx_ccpoison012_name[15];
extern char cannons_core_eggman_tx_ccpoison013_name[15];
extern NJS_TEXNAME CcPoisonTextureNames[13];
extern NJS_TEXLIST CcPoisonTextures;

char cannons_core_eggman_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char cannons_core_eggman_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char cannons_core_eggman_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char cannons_core_eggman_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char cannons_core_eggman_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char cannons_core_eggman_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char cannons_core_eggman_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char cannons_core_eggman_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char cannons_core_eggman_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_eggman_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_eggman_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char cannons_core_eggman_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char cannons_core_eggman_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char cannons_core_eggman_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char cannons_core_eggman_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char cannons_core_eggman_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char cannons_core_eggman_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char cannons_core_eggman_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char cannons_core_eggman_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char cannons_core_eggman_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char cannons_core_eggman_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char cannons_core_eggman_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char cannons_core_eggman_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char cannons_core_eggman_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char cannons_core_eggman_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char cannons_core_eggman_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char cannons_core_eggman_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char cannons_core_eggman_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char cannons_core_eggman_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char cannons_core_eggman_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cannons_core_eggman_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char cannons_core_eggman_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char cannons_core_eggman_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char cannons_core_eggman_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char cannons_core_eggman_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char cannons_core_eggman_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char cannons_core_eggman_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char cannons_core_eggman_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char cannons_core_eggman_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char cannons_core_eggman_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char cannons_core_eggman_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char cannons_core_eggman_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char cannons_core_eggman_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char cannons_core_eggman_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char cannons_core_eggman_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char cannons_core_eggman_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char cannons_core_eggman_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char cannons_core_eggman_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char cannons_core_eggman_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char cannons_core_eggman_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char cannons_core_eggman_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char cannons_core_eggman_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char cannons_core_eggman_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char cannons_core_eggman_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char cannons_core_eggman_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char cannons_core_eggman_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char cannons_core_eggman_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char cannons_core_eggman_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char cannons_core_eggman_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char cannons_core_eggman_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char cannons_core_eggman_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char cannons_core_eggman_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char cannons_core_eggman_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char cannons_core_eggman_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char cannons_core_eggman_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char cannons_core_eggman_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char cannons_core_eggman_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char cannons_core_eggman_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char cannons_core_eggman_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char cannons_core_eggman_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char cannons_core_eggman_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char cannons_core_eggman_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char cannons_core_eggman_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char cannons_core_eggman_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char cannons_core_eggman_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char cannons_core_eggman_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg35D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(cannons_core_eggman_monitor_texture_names_bombfire_name) },
    { ObjtexCommonTextureNames_fields_1(cannons_core_eggman_monitor_texture_names_itemp_10ring_name) },
    { ObjtexCommonTextureNames_fields_2(cannons_core_eggman_monitor_texture_names_itemp_1up_name) },
    { ObjtexCommonTextureNames_fields_3(cannons_core_eggman_monitor_texture_names_itemp_1up2_name) },
    { ObjtexCommonTextureNames_fields_4(cannons_core_eggman_monitor_texture_names_itemp_1up3_name) },
    { ObjtexCommonTextureNames_fields_5(cannons_core_eggman_monitor_texture_names_itemp_1up4_name) },
    { ObjtexCommonTextureNames_fields_6(cannons_core_eggman_monitor_texture_names_itemp_1up5_name) },
    { ObjtexCommonTextureNames_fields_7(cannons_core_eggman_monitor_texture_names_itemp_1up6_name) },
    { ObjtexCommonTextureNames_fields_8(cannons_core_eggman_monitor_texture_names_itemp_20ring_name) },
    { ObjtexCommonTextureNames_fields_9(cannons_core_eggman_monitor_texture_names_itemp_5ring_name) },
    { ObjtexCommonTextureNames_fields_10(cannons_core_eggman_monitor_texture_names_itemp_barrier_name) },
    { ObjtexCommonTextureNames_fields_11(cannons_core_eggman_itemp_bomb_name) },
    { ObjtexCommonTextureNames_fields_12(cannons_core_eggman_itemp_life_name) },
    { ObjtexCommonTextureNames_fields_13(cannons_core_eggman_itemp_magnet_name) },
    { ObjtexCommonTextureNames_fields_14(cannons_core_eggman_itemp_randomring_name) },
    { ObjtexCommonTextureNames_fields_15(cannons_core_eggman_itemp_speed_name) },
    { ObjtexCommonTextureNames_fields_16(cannons_core_eggman_itemp_super_name) },
    { ObjtexCommonTextureNames_fields_17(cannons_core_eggman_kyotu32_marukage_name) },
    { ObjtexCommonTextureNames_fields_18(cannons_core_eggman_kyotu64_marukage_name) },
    { ObjtexCommonTextureNames_fields_19(cannons_core_eggman_sikake_01_128_name) },
    { ObjtexCommonTextureNames_fields_20(cannons_core_eggman_sikake_02_128_name) },
    { ObjtexCommonTextureNames_fields_21(cannons_core_eggman_sikake_03_64_name) },
    { ObjtexCommonTextureNames_fields_22(cannons_core_eggman_sikake_04_64_name) },
    { ObjtexCommonTextureNames_fields_23(cannons_core_eggman_sikake_05_64_name) },
    { ObjtexCommonTextureNames_fields_24(cannons_core_eggman_sikake_06_64_name) },
    { ObjtexCommonTextureNames_fields_25(cannons_core_eggman_sikake_07_64_name) },
    { ObjtexCommonTextureNames_fields_26(cannons_core_eggman_sikake_08_64_name) },
    { ObjtexCommonTextureNames_fields_27(cannons_core_eggman_sikake_09_32_name) },
    { ObjtexCommonTextureNames_fields_28(cannons_core_eggman_sikake_10_128_name) },
    { ObjtexCommonTextureNames_fields_29(cannons_core_eggman_sikake_11_64_name) },
    { ObjtexCommonTextureNames_fields_30(cannons_core_eggman_sikake_12_64_name) },
    { ObjtexCommonTextureNames_fields_31(cannons_core_eggman_sikake_13_64_name) },
    { ObjtexCommonTextureNames_fields_32(cannons_core_eggman_sikake_14_32_name) },
    { ObjtexCommonTextureNames_fields_33(cannons_core_eggman_sikake_15_64_name) },
    { ObjtexCommonTextureNames_fields_34(cannons_core_eggman_sikake_16_64_name) },
    { ObjtexCommonTextureNames_fields_35(cannons_core_eggman_sikake_17_64_name) },
    { ObjtexCommonTextureNames_fields_36(cannons_core_eggman_sikake_18_128_name) },
    { ObjtexCommonTextureNames_fields_37(cannons_core_eggman_sikake_19_128_name) },
    { ObjtexCommonTextureNames_fields_38(cannons_core_eggman_sikake_20_128_name) },
    { ObjtexCommonTextureNames_fields_39(cannons_core_eggman_sikake_21_128_name) },
    { ObjtexCommonTextureNames_fields_40(cannons_core_eggman_sikake_22_64_name) },
    { ObjtexCommonTextureNames_fields_41(cannons_core_eggman_sikake_23_64_name) },
    { ObjtexCommonTextureNames_fields_42(cannons_core_eggman_sikake_24_64_name) },
    { ObjtexCommonTextureNames_fields_43(cannons_core_eggman_sikake_25_64_name) },
    { ObjtexCommonTextureNames_fields_44(cannons_core_eggman_sikake_26_64_name) },
    { ObjtexCommonTextureNames_fields_45(cannons_core_eggman_sikake_27_64_name) },
    { ObjtexCommonTextureNames_fields_46(cannons_core_eggman_sikake_28_64_name) },
    { ObjtexCommonTextureNames_fields_47(cannons_core_eggman_sikake_29_64_name) },
    { ObjtexCommonTextureNames_fields_48(cannons_core_eggman_sikake_30_64_name) },
    { ObjtexCommonTextureNames_fields_49(cannons_core_eggman_sikake_31_128_name) },
    { ObjtexCommonTextureNames_fields_50(cannons_core_eggman_sikake_32_64_name) },
    { ObjtexCommonTextureNames_fields_51(cannons_core_eggman_sikake_33_128_name) },
    { ObjtexCommonTextureNames_fields_52(cannons_core_eggman_sikake_34_64_name) },
    { ObjtexCommonTextureNames_fields_53(cannons_core_eggman_sikake_35_32_name) },
    { ObjtexCommonTextureNames_fields_54(cannons_core_eggman_sikake_36_32_name) },
    { ObjtexCommonTextureNames_fields_55(cannons_core_eggman_sikake_37_32_name) },
    { ObjtexCommonTextureNames_fields_56(cannons_core_eggman_sikake_38_128_name) },
    { ObjtexCommonTextureNames_fields_57(cannons_core_eggman_sikake_39_128_name) },
    { ObjtexCommonTextureNames_fields_58(cannons_core_eggman_sikake_40_64_name) },
    { ObjtexCommonTextureNames_fields_59(cannons_core_eggman_sikake_41_32_name) },
    { ObjtexCommonTextureNames_fields_60(cannons_core_eggman_sikake_42_32_name) },
    { ObjtexCommonTextureNames_fields_61(cannons_core_eggman_sikake_43_32_name) },
    { ObjtexCommonTextureNames_fields_62(cannons_core_eggman_sikake_44_32_name) },
    { ObjtexCommonTextureNames_fields_63(cannons_core_eggman_sikake_45_64_name) },
    { ObjtexCommonTextureNames_fields_64(cannons_core_eggman_sikake_46_128_name) },
    { ObjtexCommonTextureNames_fields_65(cannons_core_eggman_sikake_47_128_name) },
    { ObjtexCommonTextureNames_fields_66(cannons_core_eggman_sikake_48_64_name) },
    { ObjtexCommonTextureNames_fields_67(cannons_core_eggman_sikake_49_64_name) },
    { ObjtexCommonTextureNames_fields_68(cannons_core_eggman_sikake_50_64_name) },
    { ObjtexCommonTextureNames_fields_69(cannons_core_eggman_sikake_51_64_name) },
    { ObjtexCommonTextureNames_fields_70(cannons_core_eggman_sikake_52_32_name) },
    { ObjtexCommonTextureNames_fields_71(cannons_core_eggman_thhikari01_name) },
    { ObjtexCommonTextureNames_fields_72(cannons_core_eggman_thhikari02_name) },
    { ObjtexCommonTextureNames_fields_73(cannons_core_eggman_thhikari03_name) },
    { ObjtexCommonTextureNames_fields_74(cannons_core_eggman_thhikari04_name) },
    { ObjtexCommonTextureNames_fields_75(cannons_core_eggman_thhikari05_name) },
    { ObjtexCommonTextureNames_fields_76(cannons_core_eggman_thhikari06_name) },
    { ObjtexCommonTextureNames_fields_77(cannons_core_eggman_thhikari07_name) },
    { ObjtexCommonTextureNames_fields_78(cannons_core_eggman_thhikari08_name) },
    { ObjtexCommonTextureNames_fields_79(cannons_core_eggman_thtsubu01_name) },
    { ObjtexCommonTextureNames_fields_80(cannons_core_eggman_thtsubu02_name) },
    { ObjtexCommonTextureNames_fields_81(cannons_core_eggman_thtsubu03_name) },
    { ObjtexCommonTextureNames_fields_82(cannons_core_eggman_thtsubu04_name) },
    { ObjtexCommonTextureNames_fields_83(cannons_core_eggman_thtsubu05_name) },
    { ObjtexCommonTextureNames_fields_84(cannons_core_eggman_thtsubu06_name) },
    { ObjtexCommonTextureNames_fields_85(cannons_core_eggman_thtsubu07_name) },
    { ObjtexCommonTextureNames_fields_86(cannons_core_eggman_thtsubu08_name) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg35D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char cannons_core_eggman_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char cannons_core_eggman_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char cannons_core_eggman_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char cannons_core_eggman_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char cannons_core_eggman_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char cannons_core_eggman_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char cannons_core_eggman_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char cannons_core_eggman_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char cannons_core_eggman_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char cannons_core_eggman_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char cannons_core_eggman_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char cannons_core_eggman_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char cannons_core_eggman_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char cannons_core_eggman_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char cannons_core_eggman_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char cannons_core_eggman_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char cannons_core_eggman_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char cannons_core_eggman_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char cannons_core_eggman_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char cannons_core_eggman_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char cannons_core_eggman_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char cannons_core_eggman_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char cannons_core_eggman_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char cannons_core_eggman_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char cannons_core_eggman_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char cannons_core_eggman_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char cannons_core_eggman_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char cannons_core_eggman_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char cannons_core_eggman_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char cannons_core_eggman_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char cannons_core_eggman_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char cannons_core_eggman_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char cannons_core_eggman_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char cannons_core_eggman_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char cannons_core_eggman_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char cannons_core_eggman_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char cannons_core_eggman_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char cannons_core_eggman_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char cannons_core_eggman_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char cannons_core_eggman_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char cannons_core_eggman_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char cannons_core_eggman_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char cannons_core_eggman_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char cannons_core_eggman_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char cannons_core_eggman_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char cannons_core_eggman_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char cannons_core_eggman_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char cannons_core_eggman_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char cannons_core_eggman_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char cannons_core_eggman_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char cannons_core_eggman_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char cannons_core_eggman_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char cannons_core_eggman_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char cannons_core_eggman_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char cannons_core_eggman_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char cannons_core_eggman_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char cannons_core_eggman_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char cannons_core_eggman_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char cannons_core_eggman_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char cannons_core_eggman_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char cannons_core_eggman_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char cannons_core_eggman_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char cannons_core_eggman_kiran01_name_scene_texture_names[8] __attribute__((aligned(4))) = "kiran01";

char cannons_core_eggman_kiran02_name_scene_texture_names[8] __attribute__((aligned(4))) = "kiran02";

char cannons_core_eggman_kiran03_name_scene_texture_names[8] __attribute__((aligned(4))) = "kiran03";

char cannons_core_eggman_kiran04_name_scene_texture_names[8] __attribute__((aligned(4))) = "kiran04";

char cannons_core_eggman_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char cannons_core_eggman_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char cannons_core_eggman_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char cannons_core_eggman_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char cannons_core_eggman_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char cannons_core_eggman_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char cannons_core_eggman_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char cannons_core_eggman_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char cannons_core_eggman_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char cannons_core_eggman_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char cannons_core_eggman_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char cannons_core_eggman_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char cannons_core_eggman_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char cannons_core_eggman_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char cannons_core_eggman_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char cannons_core_eggman_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char cannons_core_eggman_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char cannons_core_eggman_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char cannons_core_eggman_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char cannons_core_eggman_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char cannons_core_eggman_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char cannons_core_eggman_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char cannons_core_eggman_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char cannons_core_eggman_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char cannons_core_eggman_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char cannons_core_eggman_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char cannons_core_eggman_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char cannons_core_eggman_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char cannons_core_eggman_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char cannons_core_eggman_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char cannons_core_eggman_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char cannons_core_eggman_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char cannons_core_eggman_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char cannons_core_eggman_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char cannons_core_eggman_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char cannons_core_eggman_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char cannons_core_eggman_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char cannons_core_eggman_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char cannons_core_eggman_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char cannons_core_eggman_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char cannons_core_eggman_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char cannons_core_eggman_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char cannons_core_eggman_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char cannons_core_eggman_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char cannons_core_eggman_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char cannons_core_eggman_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char cannons_core_eggman_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char cannons_core_eggman_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char cannons_core_eggman_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char cannons_core_eggman_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char cannons_core_eggman_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char cannons_core_eggman_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char cannons_core_eggman_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char cannons_core_eggman_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char cannons_core_eggman_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg35D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(cannons_core_eggman_barria_n01_name) },
    { EfftexCommonTextureNames_fields_1(cannons_core_eggman_barria_n02_name) },
    { EfftexCommonTextureNames_fields_2(cannons_core_eggman_barria_n03_name) },
    { EfftexCommonTextureNames_fields_3(cannons_core_eggman_barria_n04_name) },
    { EfftexCommonTextureNames_fields_4(cannons_core_eggman_barria_n05_name) },
    { EfftexCommonTextureNames_fields_5(cannons_core_eggman_barria_n06_name) },
    { EfftexCommonTextureNames_fields_6(cannons_core_eggman_barria_n07_name) },
    { EfftexCommonTextureNames_fields_7(cannons_core_eggman_barria_n08_name) },
    { EfftexCommonTextureNames_fields_8(cannons_core_eggman_barria_t01_name) },
    { EfftexCommonTextureNames_fields_9(cannons_core_eggman_barria_t02_name) },
    { EfftexCommonTextureNames_fields_10(cannons_core_eggman_barria_t03_name) },
    { EfftexCommonTextureNames_fields_11(cannons_core_eggman_barria_t04_name) },
    { EfftexCommonTextureNames_fields_12(cannons_core_eggman_barria_t05_name) },
    { EfftexCommonTextureNames_fields_13(cannons_core_eggman_barria_t06_name) },
    { EfftexCommonTextureNames_fields_14(cannons_core_eggman_barria_t07_name) },
    { EfftexCommonTextureNames_fields_15(cannons_core_eggman_barria_t08_name) },
    { EfftexCommonTextureNames_fields_16(cannons_core_eggman_barria_t09_name) },
    { EfftexCommonTextureNames_fields_17(cannons_core_eggman_barria_t10_name) },
    { EfftexCommonTextureNames_fields_18(cannons_core_eggman_barria_t11_name) },
    { EfftexCommonTextureNames_fields_19(cannons_core_eggman_bomb01_name) },
    { EfftexCommonTextureNames_fields_20(cannons_core_eggman_bomb02_name) },
    { EfftexCommonTextureNames_fields_21(cannons_core_eggman_bomb03_name) },
    { EfftexCommonTextureNames_fields_22(cannons_core_eggman_bomb04_name) },
    { EfftexCommonTextureNames_fields_23(cannons_core_eggman_bomb05_name) },
    { EfftexCommonTextureNames_fields_24(cannons_core_eggman_bomb06_name) },
    { EfftexCommonTextureNames_fields_25(cannons_core_eggman_bomb07_name) },
    { EfftexCommonTextureNames_fields_26(cannons_core_eggman_bomb08_name) },
    { EfftexCommonTextureNames_fields_27(cannons_core_eggman_bomb09_name) },
    { EfftexCommonTextureNames_fields_28(cannons_core_eggman_bomb10_name) },
    { EfftexCommonTextureNames_fields_29(cannons_core_eggman_bomb11_name) },
    { EfftexCommonTextureNames_fields_30(cannons_core_eggman_bomb12_name) },
    { EfftexCommonTextureNames_fields_31(cannons_core_eggman_bomb13_name) },
    { EfftexCommonTextureNames_fields_32(cannons_core_eggman_bomb14_name) },
    { EfftexCommonTextureNames_fields_33(cannons_core_eggman_bomb15_name) },
    { EfftexCommonTextureNames_fields_34(cannons_core_eggman_bomb16_name) },
    { EfftexCommonTextureNames_fields_35(cannons_core_eggman_bubble_name) },
    { EfftexCommonTextureNames_fields_36(cannons_core_eggman_dust01_name) },
    { EfftexCommonTextureNames_fields_37(cannons_core_eggman_dust02_name) },
    { EfftexCommonTextureNames_fields_38(cannons_core_eggman_dust03_name) },
    { EfftexCommonTextureNames_fields_39(cannons_core_eggman_dust04_name) },
    { EfftexCommonTextureNames_fields_40(cannons_core_eggman_dust05_name) },
    { EfftexCommonTextureNames_fields_41(cannons_core_eggman_dust06_name) },
    { EfftexCommonTextureNames_fields_42(cannons_core_eggman_dust07_name) },
    { EfftexCommonTextureNames_fields_43(cannons_core_eggman_dust08_name) },
    { EfftexCommonTextureNames_fields_44(cannons_core_eggman_exp01_name) },
    { EfftexCommonTextureNames_fields_45(cannons_core_eggman_exp02_name) },
    { EfftexCommonTextureNames_fields_46(cannons_core_eggman_exp03_name) },
    { EfftexCommonTextureNames_fields_47(cannons_core_eggman_exp04_name) },
    { EfftexCommonTextureNames_fields_48(cannons_core_eggman_exp05_name) },
    { EfftexCommonTextureNames_fields_49(cannons_core_eggman_exp06_name) },
    { EfftexCommonTextureNames_fields_50(cannons_core_eggman_exp07_name) },
    { EfftexCommonTextureNames_fields_51(cannons_core_eggman_exp08_name) },
    { EfftexCommonTextureNames_fields_52(cannons_core_eggman_flame01_name) },
    { EfftexCommonTextureNames_fields_53(cannons_core_eggman_flame02_name) },
    { EfftexCommonTextureNames_fields_54(cannons_core_eggman_flame03_name) },
    { EfftexCommonTextureNames_fields_55(cannons_core_eggman_flame04_name) },
    { EfftexCommonTextureNames_fields_56(cannons_core_eggman_flame05_name) },
    { EfftexCommonTextureNames_fields_57(cannons_core_eggman_flame06_name) },
    { EfftexCommonTextureNames_fields_58(cannons_core_eggman_flame07_name) },
    { EfftexCommonTextureNames_fields_59(cannons_core_eggman_flame08_name) },
    { EfftexCommonTextureNames_fields_60(cannons_core_eggman_flame09_name) },
    { EfftexCommonTextureNames_fields_61(cannons_core_eggman_flame10_name) },
    { EfftexCommonTextureNames_fields_62(cannons_core_eggman_kiran01_name_scene_texture_names) },
    { EfftexCommonTextureNames_fields_63(cannons_core_eggman_kiran02_name_scene_texture_names) },
    { EfftexCommonTextureNames_fields_64(cannons_core_eggman_kiran03_name_scene_texture_names) },
    { EfftexCommonTextureNames_fields_65(cannons_core_eggman_kiran04_name_scene_texture_names) },
    { EfftexCommonTextureNames_fields_66(cannons_core_eggman_lens01_name) },
    { EfftexCommonTextureNames_fields_67(cannons_core_eggman_lens02_name) },
    { EfftexCommonTextureNames_fields_68(cannons_core_eggman_lens03_name) },
    { EfftexCommonTextureNames_fields_69(cannons_core_eggman_lens04_name) },
    { EfftexCommonTextureNames_fields_70(cannons_core_eggman_lens05_name) },
    { EfftexCommonTextureNames_fields_71(cannons_core_eggman_lens06_name) },
    { EfftexCommonTextureNames_fields_72(cannons_core_eggman_lens07_name) },
    { EfftexCommonTextureNames_fields_73(cannons_core_eggman_muteki01_name) },
    { EfftexCommonTextureNames_fields_74(cannons_core_eggman_muteki02_name) },
    { EfftexCommonTextureNames_fields_75(cannons_core_eggman_muteki03_name) },
    { EfftexCommonTextureNames_fields_76(cannons_core_eggman_muteki04_name) },
    { EfftexCommonTextureNames_fields_77(cannons_core_eggman_muteki05_name) },
    { EfftexCommonTextureNames_fields_78(cannons_core_eggman_muteki06_name) },
    { EfftexCommonTextureNames_fields_79(cannons_core_eggman_muteki07_name) },
    { EfftexCommonTextureNames_fields_80(cannons_core_eggman_muteki08_name) },
    { EfftexCommonTextureNames_fields_81(cannons_core_eggman_mutekiball_name) },
    { EfftexCommonTextureNames_fields_82(cannons_core_eggman_p_exp_name) },
    { EfftexCommonTextureNames_fields_83(cannons_core_eggman_pan_jetb01_name) },
    { EfftexCommonTextureNames_fields_84(cannons_core_eggman_pan_jetb02_name) },
    { EfftexCommonTextureNames_fields_85(cannons_core_eggman_pan_jetb03_name) },
    { EfftexCommonTextureNames_fields_86(cannons_core_eggman_panlight_name) },
    { EfftexCommonTextureNames_fields_87(cannons_core_eggman_ring01_name) },
    { EfftexCommonTextureNames_fields_88(cannons_core_eggman_ring02_name) },
    { EfftexCommonTextureNames_fields_89(cannons_core_eggman_ring03_name) },
    { EfftexCommonTextureNames_fields_90(cannons_core_eggman_ring04_name) },
    { EfftexCommonTextureNames_fields_91(cannons_core_eggman_ring05_name) },
    { EfftexCommonTextureNames_fields_92(cannons_core_eggman_ring06_name) },
    { EfftexCommonTextureNames_fields_93(cannons_core_eggman_ring07_name) },
    { EfftexCommonTextureNames_fields_94(cannons_core_eggman_ring08_name) },
    { EfftexCommonTextureNames_fields_95(cannons_core_eggman_roketthrust01_name) },
    { EfftexCommonTextureNames_fields_96(cannons_core_eggman_roketthrust02_name) },
    { EfftexCommonTextureNames_fields_97(cannons_core_eggman_roketthrust03_name) },
    { EfftexCommonTextureNames_fields_98(cannons_core_eggman_roketthrust04_name) },
    { EfftexCommonTextureNames_fields_99(cannons_core_eggman_roketthrust05_name) },
    { EfftexCommonTextureNames_fields_100(cannons_core_eggman_roketthrust06_name) },
    { EfftexCommonTextureNames_fields_101(cannons_core_eggman_roketthrust07_name) },
    { EfftexCommonTextureNames_fields_102(cannons_core_eggman_roketthrust08_name) },
    { EfftexCommonTextureNames_fields_103(cannons_core_eggman_snowp01_name) },
    { EfftexCommonTextureNames_fields_104(cannons_core_eggman_snowp02_name) },
    { EfftexCommonTextureNames_fields_105(cannons_core_eggman_snowp03_name) },
    { EfftexCommonTextureNames_fields_106(cannons_core_eggman_snowp04_name) },
    { EfftexCommonTextureNames_fields_107(cannons_core_eggman_snowp05_name) },
    { EfftexCommonTextureNames_fields_108(cannons_core_eggman_snowp06_name) },
    { EfftexCommonTextureNames_fields_109(cannons_core_eggman_snowp07_name) },
    { EfftexCommonTextureNames_fields_110(cannons_core_eggman_snowp08_name) },
    { EfftexCommonTextureNames_fields_111(cannons_core_eggman_splash_a01_name) },
    { EfftexCommonTextureNames_fields_112(cannons_core_eggman_splash_a02_name) },
    { EfftexCommonTextureNames_fields_113(cannons_core_eggman_splash_a03_name) },
    { EfftexCommonTextureNames_fields_114(cannons_core_eggman_splash_a04_name) },
    { EfftexCommonTextureNames_fields_115(cannons_core_eggman_splash_a05_name) },
    { EfftexCommonTextureNames_fields_116(cannons_core_eggman_splash_a06_name) },
    { EfftexCommonTextureNames_fields_117(cannons_core_eggman_splash_a07_name) },
    { EfftexCommonTextureNames_fields_118(cannons_core_eggman_splash_a08_name) },
    { EfftexCommonTextureNames_fields_119(cannons_core_eggman_tsuchi_yama_name) },
    { EfftexCommonTextureNames_fields_120(cannons_core_eggman_watercolumn01_name) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg35D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char cannons_core_eggman_ct128_1_name[8] __attribute__((aligned(4))) = "ct128_1";

char cannons_core_eggman_ct256_1_name_scene_texture_names[8] __attribute__((aligned(4))) = "ct256_1";

char cannons_core_eggman_dz_cc_blackbox256_name[18] __attribute__((aligned(4))) = "dz_cc_blackbox256";

char cannons_core_eggman_dz_cc_blackboxlight128_name[23] __attribute__((aligned(4))) = "dz_cc_blackboxlight128";

char cannons_core_eggman_dz_cc_blackboxlightin128_name[25] __attribute__((aligned(4))) = "dz_cc_blackboxlightin128";

char cannons_core_eggman_dz_cc_blackboxlightout128_name_scene_texture_names[26] __attribute__((aligned(4))) = "dz_cc_blackboxlightout128";

char cannons_core_eggman_dz_cc_blackboxside256_name_scene_texture_names[22] __attribute__((aligned(4))) = "dz_cc_blackboxside256";

char cannons_core_eggman_dz_cc_blackbox_shadow32_name_scene_texture_names[24] __attribute__((aligned(4))) = "dz_cc_blackbox_shadow32";

char cannons_core_eggman_dz_cc_clearswitch64_name[20] __attribute__((aligned(4))) = "dz_cc_clearswitch64";

char cannons_core_eggman_dz_cc_goaldoor128_name[18] __attribute__((aligned(4))) = "dz_cc_goaldoor128";

char cannons_core_eggman_dz_cc_goaldoor_glass32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_glass32";

char cannons_core_eggman_dz_cc_goaldoor_mecha128_name[24] __attribute__((aligned(4))) = "dz_cc_goaldoor_mecha128";

char cannons_core_eggman_dz_cc_goaldoor_shaft32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_shaft32";

char cannons_core_eggman_dz_cc_goaldoor_side32_name[22] __attribute__((aligned(4))) = "dz_cc_goaldoor_side32";

char cannons_core_eggman_dz_cc_timeswitch_circle32_name[26] __attribute__((aligned(4))) = "dz_cc_timeswitch_circle32";

char cannons_core_eggman_dz_cc_tswitcha16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha16";

char cannons_core_eggman_dz_cc_tswitcha32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha32";

char cannons_core_eggman_dz_cc_tswitchb16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb16";

char cannons_core_eggman_dz_cc_tswitchb32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb32";

char cannons_core_eggman_dz_cc_tswitchball32_name[20] __attribute__((aligned(4))) = "dz_cc_tswitchball32";

char cannons_core_eggman_dz_cc_tswitchc32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchc32";

char cannons_core_eggman_dz_cc_tswitchd32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchd32";

char cannons_core_eggman_et64_3_name_scene_texture_names[7] __attribute__((aligned(4))) = "Et64_3";

char cannons_core_eggman_kd_ls_unit804_name[14] __attribute__((aligned(4))) = "kd_ls_unit804";

char cannons_core_eggman_kd_ls_unit805_name[14] __attribute__((aligned(4))) = "kd_ls_unit805";

char cannons_core_eggman_kd_ls_unit806_name[14] __attribute__((aligned(4))) = "kd_ls_unit806";

char cannons_core_eggman_kd_ls_unit807_name[14] __attribute__((aligned(4))) = "kd_ls_unit807";

char cannons_core_eggman_kd_ls_unit808_name[14] __attribute__((aligned(4))) = "kd_ls_unit808";

char cannons_core_eggman_kd_ls_unit809_name[14] __attribute__((aligned(4))) = "kd_ls_unit809";

char cannons_core_eggman_kd_ls_unit810_name[14] __attribute__((aligned(4))) = "kd_ls_unit810";

char cannons_core_eggman_kd_ls_unit811_name[14] __attribute__((aligned(4))) = "kd_ls_unit811";

char cannons_core_eggman_miu128_cc009_name[13] __attribute__((aligned(4))) = "miu128_cc009";

char cannons_core_eggman_miu128_cc019_name[13] __attribute__((aligned(4))) = "miu128_cc019";

char cannons_core_eggman_miu128_cc021_name[13] __attribute__((aligned(4))) = "miu128_cc021";

char cannons_core_eggman_miu128_cg001_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_eggman_miu128_cg005_name_scene_texture_names[13] __attribute__((aligned(4))) = "MIU128_CG005";

char cannons_core_eggman_miu128_cg007_name[13] __attribute__((aligned(4))) = "MIU128_CG007";

char cannons_core_eggman_miu128_cg016_name_scene_texture_names[13] __attribute__((aligned(4))) = "MIU128_CG016";

char cannons_core_eggman_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_eggman_miu256_cc002_name_scene_texture_names[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_eggman_miu32_cc002_name[12] __attribute__((aligned(4))) = "miu32_cc002";

char cannons_core_eggman_miu32_mi001_name[12] __attribute__((aligned(4))) = "miu32_mi001";

char cannons_core_eggman_miu64_cc021_name[12] __attribute__((aligned(4))) = "miu64_cc021";

char cannons_core_eggman_miu64_cg003_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG003";

char cannons_core_eggman_miu64_cg005_name[12] __attribute__((aligned(4))) = "MIU64_CG005";

char cannons_core_eggman_miu64_cg006_name[12] __attribute__((aligned(4))) = "MIU64_CG006";

char cannons_core_eggman_miu64_cg007_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG007";

char cannons_core_eggman_miu64_cg010_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG010";

char cannons_core_eggman_miu64_cg012_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG012";

char cannons_core_eggman_miu64_cg020_name[12] __attribute__((aligned(4))) = "MIU64_CG020";

char cannons_core_eggman_miu64_cg021_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG021";

char cannons_core_eggman_miu64_ee001_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_EE001";

char cannons_core_eggman_p_shadow_name[9] __attribute__((aligned(4))) = "P_SHADOW";

char cannons_core_eggman_tx_ccpoison001_name_scene_texture_names[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME ObjtexCcCommonTextureNames[54] = {
#include "assets/stg35D/ObjtexCcCommonTextureNames.inc"
    { ObjtexCcCommonTextureNames_fields_0(cannons_core_eggman_ct128_1_name) },
    { ObjtexCcCommonTextureNames_fields_1(cannons_core_eggman_ct256_1_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_2(cannons_core_eggman_dz_cc_blackbox256_name) },
    { ObjtexCcCommonTextureNames_fields_3(cannons_core_eggman_dz_cc_blackboxlight128_name) },
    { ObjtexCcCommonTextureNames_fields_4(cannons_core_eggman_dz_cc_blackboxlightin128_name) },
    { ObjtexCcCommonTextureNames_fields_5(cannons_core_eggman_dz_cc_blackboxlightout128_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_6(cannons_core_eggman_dz_cc_blackboxside256_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_7(cannons_core_eggman_dz_cc_blackbox_shadow32_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_8(cannons_core_eggman_dz_cc_clearswitch64_name) },
    { ObjtexCcCommonTextureNames_fields_9(cannons_core_eggman_dz_cc_goaldoor128_name) },
    { ObjtexCcCommonTextureNames_fields_10(cannons_core_eggman_dz_cc_goaldoor_glass32_name) },
    { ObjtexCcCommonTextureNames_fields_11(cannons_core_eggman_dz_cc_goaldoor_mecha128_name) },
    { ObjtexCcCommonTextureNames_fields_12(cannons_core_eggman_dz_cc_goaldoor_shaft32_name) },
    { ObjtexCcCommonTextureNames_fields_13(cannons_core_eggman_dz_cc_goaldoor_side32_name) },
    { ObjtexCcCommonTextureNames_fields_14(cannons_core_eggman_dz_cc_timeswitch_circle32_name) },
    { ObjtexCcCommonTextureNames_fields_15(cannons_core_eggman_dz_cc_tswitcha16_name) },
    { ObjtexCcCommonTextureNames_fields_16(cannons_core_eggman_dz_cc_tswitcha32_name) },
    { ObjtexCcCommonTextureNames_fields_17(cannons_core_eggman_dz_cc_tswitchb16_name) },
    { ObjtexCcCommonTextureNames_fields_18(cannons_core_eggman_dz_cc_tswitchb32_name) },
    { ObjtexCcCommonTextureNames_fields_19(cannons_core_eggman_dz_cc_tswitchball32_name) },
    { ObjtexCcCommonTextureNames_fields_20(cannons_core_eggman_dz_cc_tswitchc32_name) },
    { ObjtexCcCommonTextureNames_fields_21(cannons_core_eggman_dz_cc_tswitchd32_name) },
    { ObjtexCcCommonTextureNames_fields_22(cannons_core_eggman_et64_3_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_23(cannons_core_eggman_kd_ls_unit804_name) },
    { ObjtexCcCommonTextureNames_fields_24(cannons_core_eggman_kd_ls_unit805_name) },
    { ObjtexCcCommonTextureNames_fields_25(cannons_core_eggman_kd_ls_unit806_name) },
    { ObjtexCcCommonTextureNames_fields_26(cannons_core_eggman_kd_ls_unit807_name) },
    { ObjtexCcCommonTextureNames_fields_27(cannons_core_eggman_kd_ls_unit808_name) },
    { ObjtexCcCommonTextureNames_fields_28(cannons_core_eggman_kd_ls_unit809_name) },
    { ObjtexCcCommonTextureNames_fields_29(cannons_core_eggman_kd_ls_unit810_name) },
    { ObjtexCcCommonTextureNames_fields_30(cannons_core_eggman_kd_ls_unit811_name) },
    { ObjtexCcCommonTextureNames_fields_31(cannons_core_eggman_miu128_cc009_name) },
    { ObjtexCcCommonTextureNames_fields_32(cannons_core_eggman_miu128_cc019_name) },
    { ObjtexCcCommonTextureNames_fields_33(cannons_core_eggman_miu128_cc021_name) },
    { ObjtexCcCommonTextureNames_fields_34(cannons_core_eggman_miu128_cg001_name) },
    { ObjtexCcCommonTextureNames_fields_35(cannons_core_eggman_miu128_cg005_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_36(cannons_core_eggman_miu128_cg007_name) },
    { ObjtexCcCommonTextureNames_fields_37(cannons_core_eggman_miu128_cg016_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_38(cannons_core_eggman_miu128_cg022_name) },
    { ObjtexCcCommonTextureNames_fields_39(cannons_core_eggman_miu256_cc002_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_40(cannons_core_eggman_miu32_cc002_name) },
    { ObjtexCcCommonTextureNames_fields_41(cannons_core_eggman_miu32_mi001_name) },
    { ObjtexCcCommonTextureNames_fields_42(cannons_core_eggman_miu64_cc021_name) },
    { ObjtexCcCommonTextureNames_fields_43(cannons_core_eggman_miu64_cg003_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_44(cannons_core_eggman_miu64_cg005_name) },
    { ObjtexCcCommonTextureNames_fields_45(cannons_core_eggman_miu64_cg006_name) },
    { ObjtexCcCommonTextureNames_fields_46(cannons_core_eggman_miu64_cg007_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_47(cannons_core_eggman_miu64_cg010_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_48(cannons_core_eggman_miu64_cg012_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_49(cannons_core_eggman_miu64_cg020_name) },
    { ObjtexCcCommonTextureNames_fields_50(cannons_core_eggman_miu64_cg021_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_51(cannons_core_eggman_miu64_ee001_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_52(cannons_core_eggman_p_shadow_name) },
    { ObjtexCcCommonTextureNames_fields_53(cannons_core_eggman_tx_ccpoison001_name_scene_texture_names) },
};

NJS_TEXLIST ObjtexCcCommonTextures = {
#include "assets/stg35D/ObjtexCcCommonTextures.inc"
    ObjtexCcCommonTextures_fields_0(ObjtexCcCommonTextureNames)
};

char cannons_core_eggman_kd_ls_gc303_name[12] __attribute__((aligned(4))) = "kd_ls_gc303";

char cannons_core_eggman_kd_ls_unit303_name[14] __attribute__((aligned(4))) = "kd_ls_unit303";

char cannons_core_eggman_ltam_name[5] __attribute__((aligned(4))) = "LTAM";

char cannons_core_eggman_miu128_cg009_name[13] __attribute__((aligned(4))) = "MIU128_CG009";

char cannons_core_eggman_miu128_cg017_name[13] __attribute__((aligned(4))) = "MIU128_CG017";

char cannons_core_eggman_miu32_ee001_name[12] __attribute__((aligned(4))) = "MIU32_EE001";

char cannons_core_eggman_miu64_cg004_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG004";

char cannons_core_eggman_miu64_cg009_name[12] __attribute__((aligned(4))) = "MIU64_CG009";

char cannons_core_eggman_miu64_ee002_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_EE002";

char cannons_core_eggman_miu64_ee003_name[12] __attribute__((aligned(4))) = "MIU64_EE003";

char cannons_core_eggman_tama_name[5] __attribute__((aligned(4))) = "TAMA";

char cannons_core_eggman_tama1_name[6] __attribute__((aligned(4))) = "tama1";

NJS_TEXNAME ObjtexCcWalkerTextureNames[12] = {
#include "assets/stg35D/ObjtexCcWalkerTextureNames.inc"
    { ObjtexCcWalkerTextureNames_fields_0(cannons_core_eggman_kd_ls_gc303_name) },
    { ObjtexCcWalkerTextureNames_fields_1(cannons_core_eggman_kd_ls_unit303_name) },
    { ObjtexCcWalkerTextureNames_fields_2(cannons_core_eggman_ltam_name) },
    { ObjtexCcWalkerTextureNames_fields_3(cannons_core_eggman_miu128_cg009_name) },
    { ObjtexCcWalkerTextureNames_fields_4(cannons_core_eggman_miu128_cg017_name) },
    { ObjtexCcWalkerTextureNames_fields_5(cannons_core_eggman_miu32_ee001_name) },
    { ObjtexCcWalkerTextureNames_fields_6(cannons_core_eggman_miu64_cg004_name_scene_texture_names) },
    { ObjtexCcWalkerTextureNames_fields_7(cannons_core_eggman_miu64_cg009_name) },
    { ObjtexCcWalkerTextureNames_fields_8(cannons_core_eggman_miu64_ee002_name_scene_texture_names) },
    { ObjtexCcWalkerTextureNames_fields_9(cannons_core_eggman_miu64_ee003_name) },
    { ObjtexCcWalkerTextureNames_fields_10(cannons_core_eggman_tama_name) },
    { ObjtexCcWalkerTextureNames_fields_11(cannons_core_eggman_tama1_name) },
};

NJS_TEXLIST ObjtexCcWalkerTextures = {
#include "assets/stg35D/ObjtexCcWalkerTextures.inc"
    ObjtexCcWalkerTextures_fields_0(ObjtexCcWalkerTextureNames)
};

char cannons_core_eggman_miu128_cg006_name[13] __attribute__((aligned(4))) = "miu128_cg006";

char cannons_core_eggman_miu128_cg0061_name[14] __attribute__((aligned(4))) = "miu128_cg0061";

char cannons_core_eggman_miu128_cg0062_name[14] __attribute__((aligned(4))) = "miu128_cg0062";

char cannons_core_eggman_miu128_cg0063_name[14] __attribute__((aligned(4))) = "miu128_cg0063";

char cannons_core_eggman_miu128_cg0064_name[14] __attribute__((aligned(4))) = "miu128_cg0064";

NJS_TEXNAME Stg35MachineTextureNames[5] = {
#include "assets/stg35D/Stg35MachineTextureNames.inc"
    { Stg35MachineTextureNames_fields_0(cannons_core_eggman_miu128_cg006_name) },
    { Stg35MachineTextureNames_fields_1(cannons_core_eggman_miu128_cg0061_name) },
    { Stg35MachineTextureNames_fields_2(cannons_core_eggman_miu128_cg0062_name) },
    { Stg35MachineTextureNames_fields_3(cannons_core_eggman_miu128_cg0063_name) },
    { Stg35MachineTextureNames_fields_4(cannons_core_eggman_miu128_cg0064_name) },
};

NJS_TEXLIST Stg35MachineTextures = {
#include "assets/stg35D/Stg35MachineTextures.inc"
    Stg35MachineTextures_fields_0(Stg35MachineTextureNames)
};

char cannons_core_eggman_tx_ccpoison002_name[15] __attribute__((aligned(4))) = "tx_ccpoison002";

char cannons_core_eggman_tx_ccpoison003_name[15] __attribute__((aligned(4))) = "tx_ccpoison003";

char cannons_core_eggman_tx_ccpoison004_name[15] __attribute__((aligned(4))) = "tx_ccpoison004";

char cannons_core_eggman_tx_ccpoison005_name[15] __attribute__((aligned(4))) = "tx_ccpoison005";

char cannons_core_eggman_tx_ccpoison006_name[15] __attribute__((aligned(4))) = "tx_ccpoison006";

char cannons_core_eggman_tx_ccpoison007_name[15] __attribute__((aligned(4))) = "tx_ccpoison007";

char cannons_core_eggman_tx_ccpoison008_name[15] __attribute__((aligned(4))) = "tx_ccpoison008";

char cannons_core_eggman_tx_ccpoison009_name[15] __attribute__((aligned(4))) = "tx_ccpoison009";

char cannons_core_eggman_tx_ccpoison010_name[15] __attribute__((aligned(4))) = "tx_ccpoison010";

char cannons_core_eggman_tx_ccpoison011_name[15] __attribute__((aligned(4))) = "tx_ccpoison011";

char cannons_core_eggman_tx_ccpoison012_name[15] __attribute__((aligned(4))) = "tx_ccpoison012";

char cannons_core_eggman_tx_ccpoison013_name[15] __attribute__((aligned(4))) = "tx_ccpoison013";

NJS_TEXNAME CcPoisonTextureNames[13] = {
#include "assets/stg35D/CcPoisonTextureNames.inc"
    { CcPoisonTextureNames_fields_0(cannons_core_eggman_tx_ccpoison001_name_scene_texture_names) },
    { CcPoisonTextureNames_fields_1(cannons_core_eggman_tx_ccpoison002_name) },
    { CcPoisonTextureNames_fields_2(cannons_core_eggman_tx_ccpoison003_name) },
    { CcPoisonTextureNames_fields_3(cannons_core_eggman_tx_ccpoison004_name) },
    { CcPoisonTextureNames_fields_4(cannons_core_eggman_tx_ccpoison005_name) },
    { CcPoisonTextureNames_fields_5(cannons_core_eggman_tx_ccpoison006_name) },
    { CcPoisonTextureNames_fields_6(cannons_core_eggman_tx_ccpoison007_name) },
    { CcPoisonTextureNames_fields_7(cannons_core_eggman_tx_ccpoison008_name) },
    { CcPoisonTextureNames_fields_8(cannons_core_eggman_tx_ccpoison009_name) },
    { CcPoisonTextureNames_fields_9(cannons_core_eggman_tx_ccpoison010_name) },
    { CcPoisonTextureNames_fields_10(cannons_core_eggman_tx_ccpoison011_name) },
    { CcPoisonTextureNames_fields_11(cannons_core_eggman_tx_ccpoison012_name) },
    { CcPoisonTextureNames_fields_12(cannons_core_eggman_tx_ccpoison013_name) },
};

NJS_TEXLIST CcPoisonTextures = {
#include "assets/stg35D/CcPoisonTextures.inc"
    CcPoisonTextures_fields_0(CcPoisonTextureNames)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"

size_assert(TEX_PVMTABLE, 8);
size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST gLensTextureList;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST cannons_core_eggman_spring_effect_chunk_geometry_texture_list;
extern NJS_TEXLIST cannons_core_eggman_dash_pad_base_texture;
extern NJS_TEXLIST cannons_core_eggman_dash_pad_animated_texture;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST CannonsCoreEggmanSixPointParticleTextureList;
extern NJS_TEXLIST ObjtexCcCommonTextures;
extern NJS_TEXLIST ObjtexCcWalkerTextures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST CcPoisonTextures;
extern NJS_TEXLIST Stg35MachineTextures;
extern NJS_TEXLIST cannons_core_eggman_scene_geometry_texture_list;

extern NJS_TEXLIST *cannons_core_eggman_sikake_mixed_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_sikake_09_texture_lists_texture_list_table[];
extern NJS_TEXLIST *stg35_object_texture_groups_pointer_table_01[];
extern NJS_TEXLIST *cannons_core_eggman_item_monitor_runtime_texture_list_table[];
extern NJS_TEXLIST *sand_ocean_bunchin_models_texture_lists[];
extern NJS_TEXLIST *cannons_core_eggman_rotating_platform_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_render_objects_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_spring_platform_clearance_settings_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_chao_pipe_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_fragment_collapse_texture_list_table[];
extern NJS_TEXLIST *cannons_core_sonic_breakable_container_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_iron_container_runtime_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_upgrade_item_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_movable_switch_settings_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_stage_texture_and_set_catalog_texture_list_values_pointer_05[];
extern NJS_TEXLIST *cannons_core_eggman_stage_texture_and_set_catalog_texture_list_values_pointer_04[];
extern NJS_TEXLIST *cannons_core_eggman_gpu_geometry_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_hint_box_overlay_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_interaction_task_slots_texture_list_table[];
extern NJS_TEXLIST *stg35_object_texture_groups_pointer_table_02[];
extern NJS_TEXLIST *cannons_core_eggman_activation_trail_glow_settings_texture_list_table[];
extern NJS_TEXLIST *stg35_object_texture_groups_pointer_table_03[];
extern NJS_TEXLIST *cannons_core_eggman_chao_key_box_texture_table_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_chao_key_launch_angles_texture_list_table[];
extern NJS_TEXLIST *CannonsCoreEggmanParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *cannons_core_eggman_sikake_24_textures_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_ring_trigger_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_sikake_47_model_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_scene_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_miu_poison_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_kd_ls_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_miu_chunk_basic_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_miu_chunk_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_miu_scene_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_miu_collision_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_rotation_keyframe_motion_texture_list_table[];
extern NJS_TEXLIST *cannons_core_eggman_goal_door_models_texture_list_table[];

extern void Ring(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void TripleSpring(task *);
extern void MobileLandActorUpdate(task *);
extern void DashPadUpdate(task *);
extern void ObjectSavePoint(task *);
extern void ObjectSwitch(task *);
extern void GroundMonitorUpdate(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectLevelUpItem(task *);
extern void GoalRingGCInitialize(task *);
extern void ObjectUDReel(task *);
extern void ObjectOri(task *);
extern void PlacementTargetInit(task *);
extern void ContainerWood(task *);
extern void ContainerIron(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void HintMonitorInitialize(task *);
extern void HintBoxInitialize(task *);
extern void ObjectMessenger(task *);
extern void BouncingSwitchWeightInit(task *);
extern void FallingPlacementInitialize(task *);
extern void StageGCResourceTaskInit(task *);
extern void ObjectSoapSw(task *);
extern void ObjectSkull(task *);
extern void ObjectPSkull(task *);
extern void ObjectChaoPipe(task *);
extern void Minimal_Init(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectContchao(task *);
extern void StageVolumeCreate(task *);
extern void InteractionGCCreate(task *);
extern void ObjectKDasiba(task *);
extern void ObjectKdwarphole(task *);
extern void InitializeSolidMotion(task *);
extern void ObjectKDItemBox(task *);
extern void RingTriggerWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ChunkPropInitialize(task *);
extern void RangeTaskInitialize(task *);
extern void InitializeFogZone(task *);
extern void BunchinInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void EnemyKumi(task *);
extern void ObjectEEmi(task *);
extern void EnemyGold(task *);
extern void HoverShooterExecute(task *);
extern void ObjectEShouko(task *);
extern void EnemyShoukoTriggerInit(task *);
extern void GlobalLightVolumeInit(task *);
extern void PathEnemyUpdate(task *);
extern void ObjectStopLockOn(task *);
extern void ObjectShutter(task *);
extern void ObjectStep(task *);
extern void ObjectLaststep(task *);
extern void CapsuleBombInit(task *);
extern void BarrierInitialize(task *);
extern void ObjectStepb(task *);
extern void ObjectCcSwitch(task *);
extern void ObjectBlock(task *);
extern void ObjectBlock2(task *);
extern void LightVolumeInit(task *);
extern void PatrolShooterExecute(task *);
extern void CompositeEnemyExecuteParent(task *);
extern void ObjectEChaos(task *);
extern void RailEnemyExecute(task *);
extern void ObjectGoaldoor(task *);

NJS_TEXLIST *cannons_core_eggman_stage_texture_and_set_catalog_texture_list_table[16] = {
    &spring_TexList, &RingChunkTextureList, &cannons_core_eggman_spring_effect_chunk_geometry_texture_list, &cannons_core_eggman_dash_pad_base_texture,
    &cannons_core_eggman_dash_pad_animated_texture, &savepoint_body_texture_list, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures,
    &CannonsCoreEggmanSixPointParticleTextureList, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures,
    &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList, NULL,
};

NJS_TEXLIST **ObjectTextureGroups[40] = {
    cannons_core_eggman_stage_texture_and_set_catalog_texture_list_table, cannons_core_eggman_sikake_mixed_models_texture_list_table, cannons_core_eggman_sikake_09_texture_lists_texture_list_table, stg35_object_texture_groups_pointer_table_01,
    cannons_core_eggman_item_monitor_runtime_texture_list_table, sand_ocean_bunchin_models_texture_lists, cannons_core_eggman_rotating_platform_texture_list_table, cannons_core_eggman_render_objects_texture_list_table,
    cannons_core_eggman_placement_target_models_texture_list_table, cannons_core_eggman_spring_platform_clearance_settings_texture_list_table, cannons_core_rouge_chao_pipe_models_texture_list_table, cannons_core_eggman_fragment_collapse_texture_list_table,
    cannons_core_sonic_breakable_container_models_texture_list_table, cannons_core_eggman_iron_container_runtime_texture_list_table, cannons_core_eggman_upgrade_item_models_texture_list_table, cannons_core_eggman_movable_switch_settings_texture_list_table,
    cannons_core_eggman_stage_texture_and_set_catalog_texture_list_values_pointer_05, cannons_core_eggman_stage_texture_and_set_catalog_texture_list_values_pointer_04, cannons_core_eggman_gpu_geometry_texture_list_table, cannons_core_eggman_hint_box_overlay_models_texture_list_table,
    cannons_core_eggman_interaction_task_slots_texture_list_table, stg35_object_texture_groups_pointer_table_02, cannons_core_eggman_activation_trail_glow_settings_texture_list_table, stg35_object_texture_groups_pointer_table_03,
    cannons_core_eggman_chao_key_box_texture_table_texture_list_table, cannons_core_eggman_chao_key_launch_angles_texture_list_table, CannonsCoreEggmanParticleEmitterTextureListPointers, cannons_core_eggman_sikake_24_textures_texture_list_table,
    cannons_core_eggman_ring_trigger_texture_list_table, cannons_core_eggman_sikake_47_model_texture_list_table, cannons_core_eggman_scene_texture_list_table, cannons_core_eggman_miu_poison_models_texture_list_table,
    cannons_core_eggman_kd_ls_models_texture_list_table, cannons_core_eggman_miu_chunk_basic_models_texture_list_table, cannons_core_eggman_miu_chunk_models_texture_list_table, cannons_core_eggman_miu_scene_models_texture_list_table,
    cannons_core_eggman_miu_collision_texture_list_table, cannons_core_eggman_rotation_keyframe_motion_texture_list_table, cannons_core_eggman_goal_door_models_texture_list_table, NULL,
};

#define STAGE_RESOURCE_NAME(symbol, name) char symbol[sizeof(name)] __attribute__((aligned(4))) = name

STAGE_RESOURCE_NAME(ObjtexCcCommonArchiveName, "objtex_cc_common");
STAGE_RESOURCE_NAME(ObjtexCcWalkerArchiveName, "objtex_cc_walker");
STAGE_RESOURCE_NAME(EfftexCommonArchiveName, "efftex_common");
STAGE_RESOURCE_NAME(ObjtexCommonArchiveName, "objtex_common");
STAGE_RESOURCE_NAME(CcPoisonArchiveName, "cc_poison");
STAGE_RESOURCE_NAME(Stg35MachineArchiveName, "stg35_machine");

TEX_PVMTABLE ObjectTextureArchives[8] = {
    { ObjtexCcCommonArchiveName, &ObjtexCcCommonTextures },
    { ObjtexCcWalkerArchiveName, &ObjtexCcWalkerTextures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { CcPoisonArchiveName, &CcPoisonTextures },
    { Stg35MachineArchiveName, &Stg35MachineTextures },
    { NULL, &cannons_core_eggman_scene_geometry_texture_list },
    { NULL, NULL },
};

STAGE_RESOURCE_NAME(setname_ring, "RING   ");
STAGE_RESOURCE_NAME(setname_ring_linear, "RING_LINEAR");
STAGE_RESOURCE_NAME(setname_ring_circle, "RING_CIRCLE");
STAGE_RESOURCE_NAME(setname_spra, "SPRA   ");
STAGE_RESOURCE_NAME(setname_sprb, "SPRB   ");
STAGE_RESOURCE_NAME(setname_3spring, "3SPRING");
STAGE_RESOURCE_NAME(setname_bigjump, "BIGJUMP   ");
STAGE_RESOURCE_NAME(setname_kasoku, "KASOKU ");
STAGE_RESOURCE_NAME(setname_savepoint, "SAVEPOINT");
STAGE_RESOURCE_NAME(setname_switch, "SWITCH   ");
STAGE_RESOURCE_NAME(setname_itembox, "ITEMBOX   ");
STAGE_RESOURCE_NAME(setname_itemboxair, "ITEMBOXAIR   ");
STAGE_RESOURCE_NAME(setname_itemboxballoon, "ITEMBOXBALLOON");
STAGE_RESOURCE_NAME(setname_levupdai, "LEVUPDAI");
STAGE_RESOURCE_NAME(setname_goalring, "GOALRING");
STAGE_RESOURCE_NAME(setname_udreel, "UDREEL");
STAGE_RESOURCE_NAME(setname_ori, "ORI");
STAGE_RESOURCE_NAME(setname_dynamite, "DYNAMITE");
STAGE_RESOURCE_NAME(setname_contwood, "CONTWOOD");
STAGE_RESOURCE_NAME(setname_contiron, "CONTIRON");
STAGE_RESOURCE_NAME(setname_rocket, "ROCKET   ");
STAGE_RESOURCE_NAME(setname_rocketmisssile, "ROCKETMISSSILE");
STAGE_RESOURCE_NAME(setname_schbox, "SCHBOX");
STAGE_RESOURCE_NAME(setname_hintbox, "HINTBOX");
STAGE_RESOURCE_NAME(setname_msger, "MSGER");
STAGE_RESOURCE_NAME(setname_sss, "SSS");
STAGE_RESOURCE_NAME(setname_solidbox, "SOLIDBOX");
STAGE_RESOURCE_NAME(setname_dmyobj, "DMYOBJ");
STAGE_RESOURCE_NAME(setname_soap_sw, "SOAP SW");
STAGE_RESOURCE_NAME(setname_skull, "SKULL");
STAGE_RESOURCE_NAME(setname_pskull, "PSKULL");
STAGE_RESOURCE_NAME(setname_chaopipe, "CHAOPIPE");
STAGE_RESOURCE_NAME(stg35_minimal_name, "MINIMAL");
STAGE_RESOURCE_NAME(setname_wsmmls, "WSMMLS");
STAGE_RESOURCE_NAME(setname_contchao, "CONTCHAO");
STAGE_RESOURCE_NAME(setname_stoplsd, "STOPLSD");
STAGE_RESOURCE_NAME(setname_knudai, "KNUDAI");
STAGE_RESOURCE_NAME(setname_kdasiba, "KDASIBA");
STAGE_RESOURCE_NAME(setname_kdwarphole, "KDWARPHOLE");
STAGE_RESOURCE_NAME(setname_kddoor, "KDDOOR");
STAGE_RESOURCE_NAME(setname_kditembox, "KDITEMBOX");
STAGE_RESOURCE_NAME(setname_kddrngl, "KDDRNGL");
STAGE_RESOURCE_NAME(setname_kddrngc, "KDDRNGC");
STAGE_RESOURCE_NAME(setname_kdspring, "KDSPRING");
STAGE_RESOURCE_NAME(setname_kdspringb, "KDSPRINGB");
STAGE_RESOURCE_NAME(setname_sphere, "SPHERE");
STAGE_RESOURCE_NAME(setname_ccyl, "CCYL");
STAGE_RESOURCE_NAME(setname_ccube, "CCUBE");
STAGE_RESOURCE_NAME(setname_cwall, "CWALL");
STAGE_RESOURCE_NAME(setname_ccircle, "CCIRCLE");
STAGE_RESOURCE_NAME(setname_modmod, "MODMOD ");
STAGE_RESOURCE_NAME(setname_effobj0, "EFFOBJ0");
STAGE_RESOURCE_NAME(setname_eflensf0, "EFLENSF0");
STAGE_RESOURCE_NAME(setname_bunchin, "BUNCHIN");
STAGE_RESOURCE_NAME(setname_ironball2, "IRONBALL2");
STAGE_RESOURCE_NAME(setname_e_kumi, "E KUMI");
STAGE_RESOURCE_NAME(setname_e_emi, "E EMI");
STAGE_RESOURCE_NAME(setname_e_gold, "E GOLD");
STAGE_RESOURCE_NAME(setname_e_kyoko, "E KYOKO");
STAGE_RESOURCE_NAME(setname_e_shouko, "E SHOUKO");
STAGE_RESOURCE_NAME(setname_e_sw_shouko, "E SW SHOUKO");
STAGE_RESOURCE_NAME(setname_g_light_sw, "G LIGHT SW");
STAGE_RESOURCE_NAME(setname_e_path, "E PATH");
STAGE_RESOURCE_NAME(setname_stoplockon, "STOPLOCKON");
STAGE_RESOURCE_NAME(setname_shutter, "SHUTTER");
STAGE_RESOURCE_NAME(setname_step, "STEP");
STAGE_RESOURCE_NAME(setname_laststep, "LASTSTEP");
STAGE_RESOURCE_NAME(setname_capsulebomb, "CAPSULEBOMB");
STAGE_RESOURCE_NAME(setname_lazer, "LAZER");
STAGE_RESOURCE_NAME(setname_stepb, "STEPB");
STAGE_RESOURCE_NAME(setname_cc_switch, "CC SWITCH");
STAGE_RESOURCE_NAME(setname_block, "BLOCK");
STAGE_RESOURCE_NAME(setname_block2, "BLOCK2");
STAGE_RESOURCE_NAME(setname_light_sw, "LIGHT SW");
STAGE_RESOURCE_NAME(setname_e_ai, "E AI");
STAGE_RESOURCE_NAME(setname_e_namie, "E NAMIE");
STAGE_RESOURCE_NAME(setname_e_chaos, "E CHAOS");
STAGE_RESOURCE_NAME(setname_e_pathchaos, "E PATHCHAOS");
STAGE_RESOURCE_NAME(setname_goaldoor, "GOALDOOR");

#undef STAGE_RESOURCE_NAME

OBJ_ITEMENTRY cannons_core_eggman_stage_texture_and_set_catalog_placement_entries[82] = {
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0, 0.0f, TripleSpring, setname_3spring },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0, 0.0f, DashPadUpdate, setname_kasoku },
    { 14, 2, 0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2, 2, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, setname_goalring },
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 0, 0.0f, ObjectOri, setname_ori },
    { 2, 2, 1, 4410000.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0, 0.0f, ContainerIron, setname_contiron },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, setname_schbox },
    { 2, 2, 0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0, 0.0f, ObjectMessenger, setname_msger },
    { 3, 2, 0, 0.0f, BouncingSwitchWeightInit, setname_sss },
    { 2, 2, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2, 2, 0, 0.0f, ObjectSkull, setname_skull },
    { 3, 2, 0, 0.0f, ObjectPSkull, setname_pskull },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0, 0.0f, Minimal_Init, stg35_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0, 0.0f, ObjectContchao, setname_contchao },
    { 2, 2, 0, 0.0f, StageVolumeCreate, setname_stoplsd },
    { 6, 2, 1, 1440000.0f, InteractionGCCreate, setname_knudai },
    { 6, 2, 0, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2, 2, 4, 0.0f, ObjectKdwarphole, setname_kdwarphole },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, setname_kddoor },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, setname_kditembox },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, setname_kddrngl },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, setname_kddrngc },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, setname_kdspring },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, setname_kdspringb },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, setname_modmod },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2, 2, 2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 6, 2, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 4, 0.0f, EnemyKumi, setname_e_kumi },
    { 2, 2, 4, 0.0f, ObjectEEmi, setname_e_emi },
    { 2, 2, 4, 0.0f, EnemyGold, setname_e_gold },
    { 2, 2, 4, 0.0f, HoverShooterExecute, setname_e_kyoko },
    { 2, 2, 5, 4000000.0f, ObjectEShouko, setname_e_shouko },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, setname_e_sw_shouko },
    { 2, 2, 1, 1000000.0f, GlobalLightVolumeInit, setname_g_light_sw },
    { 2, 2, 4, 0.0f, PathEnemyUpdate, setname_e_path },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, setname_stoplockon },
    { 2, 2, 1, 1000000.0f, ObjectShutter, setname_shutter },
    { 6, 2, 1, 1000000.0f, ObjectStep, setname_step },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 6, 2, 1, 1000000.0f, ObjectLaststep, setname_laststep },
    { 2, 2, 1, 1440000.0f, CapsuleBombInit, setname_capsulebomb },
    { 6, 2, 0, 0.0f, BarrierInitialize, setname_lazer },
    { 6, 2, 1, 1000000.0f, ObjectStepb, setname_stepb },
    { 2, 2, 0, 0.0f, ObjectCcSwitch, setname_cc_switch },
    { 14, 2, 1, 360000.0f, ObjectBlock, setname_block },
    { 14, 2, 1, 360000.0f, ObjectBlock2, setname_block2 },
    { 2, 2, 0, 0.0f, LightVolumeInit, setname_light_sw },
    { 2, 2, 4, 0.0f, PatrolShooterExecute, setname_e_ai },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, setname_e_namie },
    { 2, 2, 4, 0.0f, ObjectEChaos, setname_e_chaos },
    { 2, 2, 4, 0.0f, RailEnemyExecute, setname_e_pathchaos },
    { 2, 2, 0, 0.0f, ObjectGoaldoor, setname_goaldoor },
    { 2, 2, 16, 0.0f, Ring, setname_ring },
};

OBJ_ITEMTABLE cannons_core_eggman_stage_texture_and_set_catalog_placement_catalog = { 82, cannons_core_eggman_stage_texture_and_set_catalog_placement_entries };
