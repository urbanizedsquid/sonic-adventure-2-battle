/** Tails's Cannon's Core setup, background collision, lighting and section ambience. */
#include "sa2b_types.h"
#include "samt/sonic/file_ctl.h"
extern SUBPRG_HEADER cannons_core_tails_stage_startup_subprg_header;

extern void OSReport(const char *, ...);

void _prolog(void);
void report_module(void);
void _prolog(void) { SetActiveSubprogram(&cannons_core_tails_stage_startup_subprg_header); }

void _epilog(void)
{
}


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

extern char cannons_core_tails_stage_pickup_texture_names_bombfire_name[9];
extern char cannons_core_tails_stage_pickup_texture_names_itemp_10ring_name[13];
extern char cannons_core_tails_stage_pickup_texture_names_itemp_1up_name[10];
extern char cannons_core_tails_stage_pickup_texture_names_itemp_1up2_name[11];
extern char cannons_core_tails_stage_pickup_texture_names_itemp_1up3_name[11];
extern char cannons_core_tails_stage_pickup_texture_names_itemp_1up4_name[11];
extern char cannons_core_tails_stage_pickup_texture_names_itemp_1up5_name[11];
extern char cannons_core_tails_stage_pickup_texture_names_itemp_1up6_name[11];
extern char cannons_core_tails_stage_pickup_texture_names_itemp_20ring_name[13];
extern char cannons_core_tails_stage_pickup_texture_names_itemp_5ring_name[12];
extern char cannons_core_tails_stage_pickup_texture_names_itemp_barrier_name[14];
extern char cannons_core_tails_itemp_bomb_name[11];
extern char cannons_core_tails_itemp_life_name[11];
extern char cannons_core_tails_itemp_magnet_name[13];
extern char cannons_core_tails_itemp_randomring_name[17];
extern char cannons_core_tails_itemp_speed_name[12];
extern char cannons_core_tails_itemp_super_name[12];
extern char cannons_core_tails_kyotu32_marukage_name[17];
extern char cannons_core_tails_kyotu64_marukage_name[17];
extern char cannons_core_tails_sikake_01_128_name[14];
extern char cannons_core_tails_sikake_02_128_name[14];
extern char cannons_core_tails_sikake_03_64_name[13];
extern char cannons_core_tails_sikake_04_64_name[13];
extern char cannons_core_tails_sikake_05_64_name[13];
extern char cannons_core_tails_sikake_06_64_name[13];
extern char cannons_core_tails_sikake_07_64_name[13];
extern char cannons_core_tails_sikake_08_64_name[13];
extern char cannons_core_tails_sikake_09_32_name[13];
extern char cannons_core_tails_sikake_10_128_name[14];
extern char cannons_core_tails_sikake_11_64_name[13];
extern char cannons_core_tails_sikake_12_64_name[13];
extern char cannons_core_tails_sikake_13_64_name[13];
extern char cannons_core_tails_sikake_14_32_name[13];
extern char cannons_core_tails_sikake_15_64_name[13];
extern char cannons_core_tails_sikake_16_64_name[13];
extern char cannons_core_tails_sikake_17_64_name[13];
extern char cannons_core_tails_sikake_18_128_name[14];
extern char cannons_core_tails_sikake_19_128_name[14];
extern char cannons_core_tails_sikake_20_128_name[14];
extern char cannons_core_tails_sikake_21_128_name[14];
extern char cannons_core_tails_sikake_22_64_name[13];
extern char cannons_core_tails_sikake_23_64_name[13];
extern char cannons_core_tails_sikake_24_64_name[13];
extern char cannons_core_tails_sikake_25_64_name[13];
extern char cannons_core_tails_sikake_26_64_name[13];
extern char cannons_core_tails_sikake_27_64_name[13];
extern char cannons_core_tails_sikake_28_64_name[13];
extern char cannons_core_tails_sikake_29_64_name[13];
extern char cannons_core_tails_sikake_30_64_name[13];
extern char cannons_core_tails_sikake_31_128_name[14];
extern char cannons_core_tails_sikake_32_64_name[13];
extern char cannons_core_tails_sikake_33_128_name[14];
extern char cannons_core_tails_sikake_34_64_name[13];
extern char cannons_core_tails_sikake_35_32_name[13];
extern char cannons_core_tails_sikake_36_32_name[13];
extern char cannons_core_tails_sikake_37_32_name[13];
extern char cannons_core_tails_sikake_38_128_name[14];
extern char cannons_core_tails_sikake_39_128_name[14];
extern char cannons_core_tails_sikake_40_64_name[13];
extern char cannons_core_tails_sikake_41_32_name[13];
extern char cannons_core_tails_sikake_42_32_name[13];
extern char cannons_core_tails_sikake_43_32_name[13];
extern char cannons_core_tails_sikake_44_32_name[13];
extern char cannons_core_tails_sikake_45_64_name[13];
extern char cannons_core_tails_sikake_46_128_name[14];
extern char cannons_core_tails_sikake_47_128_name[14];
extern char cannons_core_tails_sikake_48_64_name[13];
extern char cannons_core_tails_sikake_49_64_name[13];
extern char cannons_core_tails_sikake_50_64_name[13];
extern char cannons_core_tails_sikake_51_64_name[13];
extern char cannons_core_tails_sikake_52_32_name[13];
extern char cannons_core_tails_thhikari01_name[11];
extern char cannons_core_tails_thhikari02_name[11];
extern char cannons_core_tails_thhikari03_name[11];
extern char cannons_core_tails_thhikari04_name[11];
extern char cannons_core_tails_thhikari05_name[11];
extern char cannons_core_tails_thhikari06_name[11];
extern char cannons_core_tails_thhikari07_name[11];
extern char cannons_core_tails_thhikari08_name[11];
extern char cannons_core_tails_thtsubu01_name[10];
extern char cannons_core_tails_thtsubu02_name[10];
extern char cannons_core_tails_thtsubu03_name[10];
extern char cannons_core_tails_thtsubu04_name[10];
extern char cannons_core_tails_thtsubu05_name[10];
extern char cannons_core_tails_thtsubu06_name[10];
extern char cannons_core_tails_thtsubu07_name[10];
extern char cannons_core_tails_thtsubu08_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char cannons_core_tails_barria_n01_name[11];
extern char cannons_core_tails_barria_n02_name[11];
extern char cannons_core_tails_barria_n03_name[11];
extern char cannons_core_tails_barria_n04_name[11];
extern char cannons_core_tails_barria_n05_name[11];
extern char cannons_core_tails_barria_n06_name[11];
extern char cannons_core_tails_barria_n07_name[11];
extern char cannons_core_tails_barria_n08_name[11];
extern char cannons_core_tails_barria_t01_name[11];
extern char cannons_core_tails_barria_t02_name[11];
extern char cannons_core_tails_barria_t03_name[11];
extern char cannons_core_tails_barria_t04_name[11];
extern char cannons_core_tails_barria_t05_name[11];
extern char cannons_core_tails_barria_t06_name[11];
extern char cannons_core_tails_barria_t07_name[11];
extern char cannons_core_tails_barria_t08_name[11];
extern char cannons_core_tails_barria_t09_name[11];
extern char cannons_core_tails_barria_t10_name[11];
extern char cannons_core_tails_barria_t11_name[11];
extern char cannons_core_tails_bomb01_name[7];
extern char cannons_core_tails_bomb02_name[7];
extern char cannons_core_tails_bomb03_name[7];
extern char cannons_core_tails_bomb04_name[7];
extern char cannons_core_tails_bomb05_name[7];
extern char cannons_core_tails_bomb06_name[7];
extern char cannons_core_tails_bomb07_name[7];
extern char cannons_core_tails_bomb08_name[7];
extern char cannons_core_tails_bomb09_name[7];
extern char cannons_core_tails_bomb10_name[7];
extern char cannons_core_tails_bomb11_name[7];
extern char cannons_core_tails_bomb12_name[7];
extern char cannons_core_tails_bomb13_name[7];
extern char cannons_core_tails_bomb14_name[7];
extern char cannons_core_tails_bomb15_name[7];
extern char cannons_core_tails_bomb16_name[7];
extern char cannons_core_tails_bubble_name[7];
extern char cannons_core_tails_dust01_name[7];
extern char cannons_core_tails_dust02_name[7];
extern char cannons_core_tails_dust03_name[7];
extern char cannons_core_tails_dust04_name[7];
extern char cannons_core_tails_dust05_name[7];
extern char cannons_core_tails_dust06_name[7];
extern char cannons_core_tails_dust07_name[7];
extern char cannons_core_tails_dust08_name[7];
extern char cannons_core_tails_exp01_name[6];
extern char cannons_core_tails_exp02_name[6];
extern char cannons_core_tails_exp03_name[6];
extern char cannons_core_tails_exp04_name[6];
extern char cannons_core_tails_exp05_name[6];
extern char cannons_core_tails_exp06_name[6];
extern char cannons_core_tails_exp07_name[6];
extern char cannons_core_tails_exp08_name[6];
extern char cannons_core_tails_flame01_name[8];
extern char cannons_core_tails_flame02_name[8];
extern char cannons_core_tails_flame03_name[8];
extern char cannons_core_tails_flame04_name[8];
extern char cannons_core_tails_flame05_name[8];
extern char cannons_core_tails_flame06_name[8];
extern char cannons_core_tails_flame07_name[8];
extern char cannons_core_tails_flame08_name[8];
extern char cannons_core_tails_flame09_name[8];
extern char cannons_core_tails_flame10_name[8];
extern char cannons_core_tails_kiran01_name[8];
extern char cannons_core_tails_kiran02_name[8];
extern char cannons_core_tails_kiran03_name[8];
extern char cannons_core_tails_kiran04_name[8];
extern char cannons_core_tails_lens01_name[7];
extern char cannons_core_tails_lens02_name[7];
extern char cannons_core_tails_lens03_name[7];
extern char cannons_core_tails_lens04_name[7];
extern char cannons_core_tails_lens05_name[7];
extern char cannons_core_tails_lens06_name[7];
extern char cannons_core_tails_lens07_name[7];
extern char cannons_core_tails_muteki01_name[9];
extern char cannons_core_tails_muteki02_name[9];
extern char cannons_core_tails_muteki03_name[9];
extern char cannons_core_tails_muteki04_name[9];
extern char cannons_core_tails_muteki05_name[9];
extern char cannons_core_tails_muteki06_name[9];
extern char cannons_core_tails_muteki07_name[9];
extern char cannons_core_tails_muteki08_name[9];
extern char cannons_core_tails_mutekiball_name[11];
extern char cannons_core_tails_p_exp_name[6];
extern char cannons_core_tails_pan_jetb01_name[11];
extern char cannons_core_tails_pan_jetb02_name[11];
extern char cannons_core_tails_pan_jetb03_name[11];
extern char cannons_core_tails_panlight_name[9];
extern char cannons_core_tails_ring01_name[7];
extern char cannons_core_tails_ring02_name[7];
extern char cannons_core_tails_ring03_name[7];
extern char cannons_core_tails_ring04_name[7];
extern char cannons_core_tails_ring05_name[7];
extern char cannons_core_tails_ring06_name[7];
extern char cannons_core_tails_ring07_name[7];
extern char cannons_core_tails_ring08_name[7];
extern char cannons_core_tails_roketthrust01_name[14];
extern char cannons_core_tails_roketthrust02_name[14];
extern char cannons_core_tails_roketthrust03_name[14];
extern char cannons_core_tails_roketthrust04_name[14];
extern char cannons_core_tails_roketthrust05_name[14];
extern char cannons_core_tails_roketthrust06_name[14];
extern char cannons_core_tails_roketthrust07_name[14];
extern char cannons_core_tails_roketthrust08_name[14];
extern char cannons_core_tails_snowp01_name[8];
extern char cannons_core_tails_snowp02_name[8];
extern char cannons_core_tails_snowp03_name[8];
extern char cannons_core_tails_snowp04_name[8];
extern char cannons_core_tails_snowp05_name[8];
extern char cannons_core_tails_snowp06_name[8];
extern char cannons_core_tails_snowp07_name[8];
extern char cannons_core_tails_snowp08_name[8];
extern char cannons_core_tails_splash_a01_name[11];
extern char cannons_core_tails_splash_a02_name[11];
extern char cannons_core_tails_splash_a03_name[11];
extern char cannons_core_tails_splash_a04_name[11];
extern char cannons_core_tails_splash_a05_name[11];
extern char cannons_core_tails_splash_a06_name[11];
extern char cannons_core_tails_splash_a07_name[11];
extern char cannons_core_tails_splash_a08_name[11];
extern char cannons_core_tails_tsuchi_yama_name[12];
extern char cannons_core_tails_watercolumn01_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char cannons_core_tails_ct128_1_name[8];
extern char cannons_core_tails_ct256_1_name_scene_texture_names[8];
extern char cannons_core_tails_dz_cc_blackbox256_name[18];
extern char cannons_core_tails_dz_cc_blackboxlight128_name[23];
extern char cannons_core_tails_dz_cc_blackboxlightin128_name[25];
extern char cannons_core_tails_dz_cc_blackboxlightout128_name[26];
extern char cannons_core_tails_dz_cc_blackboxside256_name[22];
extern char cannons_core_tails_dz_cc_blackbox_shadow32_name[24];
extern char cannons_core_tails_dz_cc_clearswitch64_name[20];
extern char cannons_core_tails_dz_cc_goaldoor128_name[18];
extern char cannons_core_tails_dz_cc_goaldoor_glass32_name[23];
extern char cannons_core_tails_dz_cc_goaldoor_mecha128_name[24];
extern char cannons_core_tails_dz_cc_goaldoor_shaft32_name[23];
extern char cannons_core_tails_dz_cc_goaldoor_side32_name[22];
extern char cannons_core_tails_dz_cc_timeswitch_circle32_name[26];
extern char cannons_core_tails_dz_cc_tswitcha16_name[17];
extern char cannons_core_tails_dz_cc_tswitcha32_name[17];
extern char cannons_core_tails_dz_cc_tswitchb16_name[17];
extern char cannons_core_tails_dz_cc_tswitchb32_name[17];
extern char cannons_core_tails_dz_cc_tswitchball32_name[20];
extern char cannons_core_tails_dz_cc_tswitchc32_name[17];
extern char cannons_core_tails_dz_cc_tswitchd32_name[17];
extern char cannons_core_tails_et64_3_name_scene_texture_names[7];
extern char cannons_core_tails_kd_ls_unit804_name[14];
extern char cannons_core_tails_kd_ls_unit805_name[14];
extern char cannons_core_tails_kd_ls_unit806_name[14];
extern char cannons_core_tails_kd_ls_unit807_name[14];
extern char cannons_core_tails_kd_ls_unit808_name[14];
extern char cannons_core_tails_kd_ls_unit809_name[14];
extern char cannons_core_tails_kd_ls_unit810_name[14];
extern char cannons_core_tails_kd_ls_unit811_name[14];
extern char cannons_core_tails_miu128_cc009_name[13];
extern char cannons_core_tails_miu128_cc019_name_scene_texture_names[13];
extern char cannons_core_tails_miu128_cc021_name_scene_texture_names[13];
extern char cannons_core_tails_miu128_cg001_name_scene_texture_names[13];
extern char cannons_core_tails_miu128_cg005_name_scene_texture_names[13];
extern char cannons_core_tails_miu128_cg007_name_scene_texture_names[13];
extern char cannons_core_tails_miu128_cg016_name_scene_texture_names[13];
extern char cannons_core_tails_miu128_cg022_name_scene_texture_names[13];
extern char cannons_core_tails_miu256_cc002_name_scene_texture_names[13];
extern char cannons_core_tails_miu32_cc002_name[12];
extern char cannons_core_tails_miu32_mi001_name[12];
extern char cannons_core_tails_miu64_cc021_name_scene_texture_names[12];
extern char cannons_core_tails_miu64_cg003_name_scene_texture_names[12];
extern char cannons_core_tails_miu64_cg005_name[12];
extern char cannons_core_tails_miu64_cg006_name[12];
extern char cannons_core_tails_miu64_cg007_name_scene_texture_names[12];
extern char cannons_core_tails_miu64_cg010_name_scene_texture_names[12];
extern char cannons_core_tails_miu64_cg012_name_scene_texture_names[12];
extern char cannons_core_tails_miu64_cg020_name[12];
extern char cannons_core_tails_miu64_cg021_name_scene_texture_names[12];
extern char cannons_core_tails_miu64_ee001_name_scene_texture_names[12];
extern char cannons_core_tails_p_shadow_name[9];
extern char cannons_core_tails_tx_ccpoison001_name[15];
extern NJS_TEXNAME ObjtexCcCommonTextureNames[54];
extern NJS_TEXLIST ObjtexCcCommonTextures;
extern char cannons_core_tails_kd_ls_gc303_name[12];
extern char cannons_core_tails_kd_ls_unit303_name[14];
extern char cannons_core_tails_ltam_name[5];
extern char cannons_core_tails_miu128_cg009_name[13];
extern char cannons_core_tails_miu128_cg017_name[13];
extern char cannons_core_tails_miu32_ee001_name[12];
extern char cannons_core_tails_miu64_cg004_name_scene_texture_names[12];
extern char cannons_core_tails_miu64_cg009_name[12];
extern char cannons_core_tails_miu64_ee002_name[12];
extern char cannons_core_tails_miu64_ee003_name[12];
extern char cannons_core_tails_tama_name[5];
extern char cannons_core_tails_tama1_name[6];
extern NJS_TEXNAME ObjtexCcWalkerTextureNames[12];
extern NJS_TEXLIST ObjtexCcWalkerTextures;
extern char cannons_core_tails_miu128_cg006_name[13];
extern char cannons_core_tails_miu128_cg0061_name[14];
extern char cannons_core_tails_miu128_cg0062_name[14];
extern char cannons_core_tails_miu128_cg0063_name[14];
extern char cannons_core_tails_miu128_cg0064_name[14];
extern NJS_TEXNAME Stg36TexpatternTextureNames[5];
#include <STAGE/stg36_cannons_core_tails/stage_runtime_private.h>
extern char cannons_core_tails_dz_cc_64wave0001_name[17];
extern char cannons_core_tails_dz_cc_64wave0002_name[17];
extern char cannons_core_tails_dz_cc_64wave0003_name[17];
extern char cannons_core_tails_dz_cc_64wave0004_name[17];
extern char cannons_core_tails_dz_cc_64wave0005_name[17];
extern char cannons_core_tails_dz_cc_64wave0006_name[17];
extern char cannons_core_tails_dz_cc_64wave0007_name[17];
extern char cannons_core_tails_dz_cc_64wave0008_name[17];
extern char cannons_core_tails_dz_cc_64wave0009_name[17];
extern char cannons_core_tails_dz_cc_64wave0010_name[17];
extern char cannons_core_tails_dz_cc_64wave0011_name[17];
extern char cannons_core_tails_dz_cc_64wave0012_name[17];
extern char cannons_core_tails_dz_cc_64wave0013_name[17];
extern char cannons_core_tails_dz_cc_64wave0014_name[17];
extern char cannons_core_tails_dz_cc_64wave0015_name[17];
extern NJS_TEXNAME Stg36Texpattern2TextureNames[15];

extern char cannons_core_tails_tx_ccpoison002_name[15];
extern char cannons_core_tails_tx_ccpoison003_name[15];
extern char cannons_core_tails_tx_ccpoison004_name[15];
extern char cannons_core_tails_tx_ccpoison005_name[15];
extern char cannons_core_tails_tx_ccpoison006_name[15];
extern char cannons_core_tails_tx_ccpoison007_name[15];
extern char cannons_core_tails_tx_ccpoison008_name[15];
extern char cannons_core_tails_tx_ccpoison009_name[15];
extern char cannons_core_tails_tx_ccpoison010_name[15];
extern char cannons_core_tails_tx_ccpoison011_name[15];
extern char cannons_core_tails_tx_ccpoison012_name[15];
extern char cannons_core_tails_tx_ccpoison013_name[15];
extern NJS_TEXNAME CcPoisonTextureNames[13];


char cannons_core_tails_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char cannons_core_tails_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char cannons_core_tails_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char cannons_core_tails_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char cannons_core_tails_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char cannons_core_tails_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char cannons_core_tails_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char cannons_core_tails_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char cannons_core_tails_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_tails_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_tails_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char cannons_core_tails_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char cannons_core_tails_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char cannons_core_tails_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char cannons_core_tails_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char cannons_core_tails_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char cannons_core_tails_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char cannons_core_tails_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char cannons_core_tails_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char cannons_core_tails_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char cannons_core_tails_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char cannons_core_tails_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char cannons_core_tails_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char cannons_core_tails_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char cannons_core_tails_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char cannons_core_tails_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char cannons_core_tails_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char cannons_core_tails_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char cannons_core_tails_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char cannons_core_tails_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cannons_core_tails_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char cannons_core_tails_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char cannons_core_tails_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char cannons_core_tails_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char cannons_core_tails_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char cannons_core_tails_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char cannons_core_tails_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char cannons_core_tails_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char cannons_core_tails_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char cannons_core_tails_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char cannons_core_tails_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char cannons_core_tails_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char cannons_core_tails_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char cannons_core_tails_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char cannons_core_tails_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char cannons_core_tails_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char cannons_core_tails_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char cannons_core_tails_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char cannons_core_tails_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char cannons_core_tails_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char cannons_core_tails_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char cannons_core_tails_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char cannons_core_tails_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char cannons_core_tails_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char cannons_core_tails_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char cannons_core_tails_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char cannons_core_tails_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char cannons_core_tails_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char cannons_core_tails_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char cannons_core_tails_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char cannons_core_tails_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char cannons_core_tails_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char cannons_core_tails_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char cannons_core_tails_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char cannons_core_tails_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char cannons_core_tails_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char cannons_core_tails_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char cannons_core_tails_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char cannons_core_tails_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char cannons_core_tails_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char cannons_core_tails_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char cannons_core_tails_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char cannons_core_tails_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char cannons_core_tails_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char cannons_core_tails_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char cannons_core_tails_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg36D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(cannons_core_tails_stage_pickup_texture_names_bombfire_name) },
    { ObjtexCommonTextureNames_fields_1(cannons_core_tails_stage_pickup_texture_names_itemp_10ring_name) },
    { ObjtexCommonTextureNames_fields_2(cannons_core_tails_stage_pickup_texture_names_itemp_1up_name) },
    { ObjtexCommonTextureNames_fields_3(cannons_core_tails_stage_pickup_texture_names_itemp_1up2_name) },
    { ObjtexCommonTextureNames_fields_4(cannons_core_tails_stage_pickup_texture_names_itemp_1up3_name) },
    { ObjtexCommonTextureNames_fields_5(cannons_core_tails_stage_pickup_texture_names_itemp_1up4_name) },
    { ObjtexCommonTextureNames_fields_6(cannons_core_tails_stage_pickup_texture_names_itemp_1up5_name) },
    { ObjtexCommonTextureNames_fields_7(cannons_core_tails_stage_pickup_texture_names_itemp_1up6_name) },
    { ObjtexCommonTextureNames_fields_8(cannons_core_tails_stage_pickup_texture_names_itemp_20ring_name) },
    { ObjtexCommonTextureNames_fields_9(cannons_core_tails_stage_pickup_texture_names_itemp_5ring_name) },
    { ObjtexCommonTextureNames_fields_10(cannons_core_tails_stage_pickup_texture_names_itemp_barrier_name) },
    { ObjtexCommonTextureNames_fields_11(cannons_core_tails_itemp_bomb_name) },
    { ObjtexCommonTextureNames_fields_12(cannons_core_tails_itemp_life_name) },
    { ObjtexCommonTextureNames_fields_13(cannons_core_tails_itemp_magnet_name) },
    { ObjtexCommonTextureNames_fields_14(cannons_core_tails_itemp_randomring_name) },
    { ObjtexCommonTextureNames_fields_15(cannons_core_tails_itemp_speed_name) },
    { ObjtexCommonTextureNames_fields_16(cannons_core_tails_itemp_super_name) },
    { ObjtexCommonTextureNames_fields_17(cannons_core_tails_kyotu32_marukage_name) },
    { ObjtexCommonTextureNames_fields_18(cannons_core_tails_kyotu64_marukage_name) },
    { ObjtexCommonTextureNames_fields_19(cannons_core_tails_sikake_01_128_name) },
    { ObjtexCommonTextureNames_fields_20(cannons_core_tails_sikake_02_128_name) },
    { ObjtexCommonTextureNames_fields_21(cannons_core_tails_sikake_03_64_name) },
    { ObjtexCommonTextureNames_fields_22(cannons_core_tails_sikake_04_64_name) },
    { ObjtexCommonTextureNames_fields_23(cannons_core_tails_sikake_05_64_name) },
    { ObjtexCommonTextureNames_fields_24(cannons_core_tails_sikake_06_64_name) },
    { ObjtexCommonTextureNames_fields_25(cannons_core_tails_sikake_07_64_name) },
    { ObjtexCommonTextureNames_fields_26(cannons_core_tails_sikake_08_64_name) },
    { ObjtexCommonTextureNames_fields_27(cannons_core_tails_sikake_09_32_name) },
    { ObjtexCommonTextureNames_fields_28(cannons_core_tails_sikake_10_128_name) },
    { ObjtexCommonTextureNames_fields_29(cannons_core_tails_sikake_11_64_name) },
    { ObjtexCommonTextureNames_fields_30(cannons_core_tails_sikake_12_64_name) },
    { ObjtexCommonTextureNames_fields_31(cannons_core_tails_sikake_13_64_name) },
    { ObjtexCommonTextureNames_fields_32(cannons_core_tails_sikake_14_32_name) },
    { ObjtexCommonTextureNames_fields_33(cannons_core_tails_sikake_15_64_name) },
    { ObjtexCommonTextureNames_fields_34(cannons_core_tails_sikake_16_64_name) },
    { ObjtexCommonTextureNames_fields_35(cannons_core_tails_sikake_17_64_name) },
    { ObjtexCommonTextureNames_fields_36(cannons_core_tails_sikake_18_128_name) },
    { ObjtexCommonTextureNames_fields_37(cannons_core_tails_sikake_19_128_name) },
    { ObjtexCommonTextureNames_fields_38(cannons_core_tails_sikake_20_128_name) },
    { ObjtexCommonTextureNames_fields_39(cannons_core_tails_sikake_21_128_name) },
    { ObjtexCommonTextureNames_fields_40(cannons_core_tails_sikake_22_64_name) },
    { ObjtexCommonTextureNames_fields_41(cannons_core_tails_sikake_23_64_name) },
    { ObjtexCommonTextureNames_fields_42(cannons_core_tails_sikake_24_64_name) },
    { ObjtexCommonTextureNames_fields_43(cannons_core_tails_sikake_25_64_name) },
    { ObjtexCommonTextureNames_fields_44(cannons_core_tails_sikake_26_64_name) },
    { ObjtexCommonTextureNames_fields_45(cannons_core_tails_sikake_27_64_name) },
    { ObjtexCommonTextureNames_fields_46(cannons_core_tails_sikake_28_64_name) },
    { ObjtexCommonTextureNames_fields_47(cannons_core_tails_sikake_29_64_name) },
    { ObjtexCommonTextureNames_fields_48(cannons_core_tails_sikake_30_64_name) },
    { ObjtexCommonTextureNames_fields_49(cannons_core_tails_sikake_31_128_name) },
    { ObjtexCommonTextureNames_fields_50(cannons_core_tails_sikake_32_64_name) },
    { ObjtexCommonTextureNames_fields_51(cannons_core_tails_sikake_33_128_name) },
    { ObjtexCommonTextureNames_fields_52(cannons_core_tails_sikake_34_64_name) },
    { ObjtexCommonTextureNames_fields_53(cannons_core_tails_sikake_35_32_name) },
    { ObjtexCommonTextureNames_fields_54(cannons_core_tails_sikake_36_32_name) },
    { ObjtexCommonTextureNames_fields_55(cannons_core_tails_sikake_37_32_name) },
    { ObjtexCommonTextureNames_fields_56(cannons_core_tails_sikake_38_128_name) },
    { ObjtexCommonTextureNames_fields_57(cannons_core_tails_sikake_39_128_name) },
    { ObjtexCommonTextureNames_fields_58(cannons_core_tails_sikake_40_64_name) },
    { ObjtexCommonTextureNames_fields_59(cannons_core_tails_sikake_41_32_name) },
    { ObjtexCommonTextureNames_fields_60(cannons_core_tails_sikake_42_32_name) },
    { ObjtexCommonTextureNames_fields_61(cannons_core_tails_sikake_43_32_name) },
    { ObjtexCommonTextureNames_fields_62(cannons_core_tails_sikake_44_32_name) },
    { ObjtexCommonTextureNames_fields_63(cannons_core_tails_sikake_45_64_name) },
    { ObjtexCommonTextureNames_fields_64(cannons_core_tails_sikake_46_128_name) },
    { ObjtexCommonTextureNames_fields_65(cannons_core_tails_sikake_47_128_name) },
    { ObjtexCommonTextureNames_fields_66(cannons_core_tails_sikake_48_64_name) },
    { ObjtexCommonTextureNames_fields_67(cannons_core_tails_sikake_49_64_name) },
    { ObjtexCommonTextureNames_fields_68(cannons_core_tails_sikake_50_64_name) },
    { ObjtexCommonTextureNames_fields_69(cannons_core_tails_sikake_51_64_name) },
    { ObjtexCommonTextureNames_fields_70(cannons_core_tails_sikake_52_32_name) },
    { ObjtexCommonTextureNames_fields_71(cannons_core_tails_thhikari01_name) },
    { ObjtexCommonTextureNames_fields_72(cannons_core_tails_thhikari02_name) },
    { ObjtexCommonTextureNames_fields_73(cannons_core_tails_thhikari03_name) },
    { ObjtexCommonTextureNames_fields_74(cannons_core_tails_thhikari04_name) },
    { ObjtexCommonTextureNames_fields_75(cannons_core_tails_thhikari05_name) },
    { ObjtexCommonTextureNames_fields_76(cannons_core_tails_thhikari06_name) },
    { ObjtexCommonTextureNames_fields_77(cannons_core_tails_thhikari07_name) },
    { ObjtexCommonTextureNames_fields_78(cannons_core_tails_thhikari08_name) },
    { ObjtexCommonTextureNames_fields_79(cannons_core_tails_thtsubu01_name) },
    { ObjtexCommonTextureNames_fields_80(cannons_core_tails_thtsubu02_name) },
    { ObjtexCommonTextureNames_fields_81(cannons_core_tails_thtsubu03_name) },
    { ObjtexCommonTextureNames_fields_82(cannons_core_tails_thtsubu04_name) },
    { ObjtexCommonTextureNames_fields_83(cannons_core_tails_thtsubu05_name) },
    { ObjtexCommonTextureNames_fields_84(cannons_core_tails_thtsubu06_name) },
    { ObjtexCommonTextureNames_fields_85(cannons_core_tails_thtsubu07_name) },
    { ObjtexCommonTextureNames_fields_86(cannons_core_tails_thtsubu08_name) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg36D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char cannons_core_tails_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char cannons_core_tails_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char cannons_core_tails_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char cannons_core_tails_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char cannons_core_tails_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char cannons_core_tails_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char cannons_core_tails_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char cannons_core_tails_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char cannons_core_tails_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char cannons_core_tails_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char cannons_core_tails_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char cannons_core_tails_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char cannons_core_tails_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char cannons_core_tails_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char cannons_core_tails_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char cannons_core_tails_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char cannons_core_tails_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char cannons_core_tails_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char cannons_core_tails_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char cannons_core_tails_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char cannons_core_tails_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char cannons_core_tails_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char cannons_core_tails_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char cannons_core_tails_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char cannons_core_tails_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char cannons_core_tails_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char cannons_core_tails_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char cannons_core_tails_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char cannons_core_tails_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char cannons_core_tails_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char cannons_core_tails_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char cannons_core_tails_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char cannons_core_tails_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char cannons_core_tails_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char cannons_core_tails_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char cannons_core_tails_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char cannons_core_tails_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char cannons_core_tails_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char cannons_core_tails_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char cannons_core_tails_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char cannons_core_tails_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char cannons_core_tails_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char cannons_core_tails_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char cannons_core_tails_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char cannons_core_tails_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char cannons_core_tails_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char cannons_core_tails_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char cannons_core_tails_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char cannons_core_tails_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char cannons_core_tails_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char cannons_core_tails_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char cannons_core_tails_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char cannons_core_tails_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char cannons_core_tails_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char cannons_core_tails_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char cannons_core_tails_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char cannons_core_tails_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char cannons_core_tails_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char cannons_core_tails_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char cannons_core_tails_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char cannons_core_tails_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char cannons_core_tails_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char cannons_core_tails_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char cannons_core_tails_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char cannons_core_tails_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char cannons_core_tails_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char cannons_core_tails_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char cannons_core_tails_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char cannons_core_tails_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char cannons_core_tails_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char cannons_core_tails_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char cannons_core_tails_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char cannons_core_tails_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char cannons_core_tails_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char cannons_core_tails_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char cannons_core_tails_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char cannons_core_tails_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char cannons_core_tails_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char cannons_core_tails_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char cannons_core_tails_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char cannons_core_tails_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char cannons_core_tails_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char cannons_core_tails_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char cannons_core_tails_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char cannons_core_tails_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char cannons_core_tails_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char cannons_core_tails_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char cannons_core_tails_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char cannons_core_tails_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char cannons_core_tails_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char cannons_core_tails_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char cannons_core_tails_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char cannons_core_tails_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char cannons_core_tails_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char cannons_core_tails_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char cannons_core_tails_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char cannons_core_tails_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char cannons_core_tails_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char cannons_core_tails_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char cannons_core_tails_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char cannons_core_tails_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char cannons_core_tails_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char cannons_core_tails_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char cannons_core_tails_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char cannons_core_tails_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char cannons_core_tails_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char cannons_core_tails_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char cannons_core_tails_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char cannons_core_tails_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char cannons_core_tails_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char cannons_core_tails_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char cannons_core_tails_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char cannons_core_tails_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char cannons_core_tails_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char cannons_core_tails_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char cannons_core_tails_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char cannons_core_tails_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char cannons_core_tails_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char cannons_core_tails_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char cannons_core_tails_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char cannons_core_tails_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg36D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(cannons_core_tails_barria_n01_name) },
    { EfftexCommonTextureNames_fields_1(cannons_core_tails_barria_n02_name) },
    { EfftexCommonTextureNames_fields_2(cannons_core_tails_barria_n03_name) },
    { EfftexCommonTextureNames_fields_3(cannons_core_tails_barria_n04_name) },
    { EfftexCommonTextureNames_fields_4(cannons_core_tails_barria_n05_name) },
    { EfftexCommonTextureNames_fields_5(cannons_core_tails_barria_n06_name) },
    { EfftexCommonTextureNames_fields_6(cannons_core_tails_barria_n07_name) },
    { EfftexCommonTextureNames_fields_7(cannons_core_tails_barria_n08_name) },
    { EfftexCommonTextureNames_fields_8(cannons_core_tails_barria_t01_name) },
    { EfftexCommonTextureNames_fields_9(cannons_core_tails_barria_t02_name) },
    { EfftexCommonTextureNames_fields_10(cannons_core_tails_barria_t03_name) },
    { EfftexCommonTextureNames_fields_11(cannons_core_tails_barria_t04_name) },
    { EfftexCommonTextureNames_fields_12(cannons_core_tails_barria_t05_name) },
    { EfftexCommonTextureNames_fields_13(cannons_core_tails_barria_t06_name) },
    { EfftexCommonTextureNames_fields_14(cannons_core_tails_barria_t07_name) },
    { EfftexCommonTextureNames_fields_15(cannons_core_tails_barria_t08_name) },
    { EfftexCommonTextureNames_fields_16(cannons_core_tails_barria_t09_name) },
    { EfftexCommonTextureNames_fields_17(cannons_core_tails_barria_t10_name) },
    { EfftexCommonTextureNames_fields_18(cannons_core_tails_barria_t11_name) },
    { EfftexCommonTextureNames_fields_19(cannons_core_tails_bomb01_name) },
    { EfftexCommonTextureNames_fields_20(cannons_core_tails_bomb02_name) },
    { EfftexCommonTextureNames_fields_21(cannons_core_tails_bomb03_name) },
    { EfftexCommonTextureNames_fields_22(cannons_core_tails_bomb04_name) },
    { EfftexCommonTextureNames_fields_23(cannons_core_tails_bomb05_name) },
    { EfftexCommonTextureNames_fields_24(cannons_core_tails_bomb06_name) },
    { EfftexCommonTextureNames_fields_25(cannons_core_tails_bomb07_name) },
    { EfftexCommonTextureNames_fields_26(cannons_core_tails_bomb08_name) },
    { EfftexCommonTextureNames_fields_27(cannons_core_tails_bomb09_name) },
    { EfftexCommonTextureNames_fields_28(cannons_core_tails_bomb10_name) },
    { EfftexCommonTextureNames_fields_29(cannons_core_tails_bomb11_name) },
    { EfftexCommonTextureNames_fields_30(cannons_core_tails_bomb12_name) },
    { EfftexCommonTextureNames_fields_31(cannons_core_tails_bomb13_name) },
    { EfftexCommonTextureNames_fields_32(cannons_core_tails_bomb14_name) },
    { EfftexCommonTextureNames_fields_33(cannons_core_tails_bomb15_name) },
    { EfftexCommonTextureNames_fields_34(cannons_core_tails_bomb16_name) },
    { EfftexCommonTextureNames_fields_35(cannons_core_tails_bubble_name) },
    { EfftexCommonTextureNames_fields_36(cannons_core_tails_dust01_name) },
    { EfftexCommonTextureNames_fields_37(cannons_core_tails_dust02_name) },
    { EfftexCommonTextureNames_fields_38(cannons_core_tails_dust03_name) },
    { EfftexCommonTextureNames_fields_39(cannons_core_tails_dust04_name) },
    { EfftexCommonTextureNames_fields_40(cannons_core_tails_dust05_name) },
    { EfftexCommonTextureNames_fields_41(cannons_core_tails_dust06_name) },
    { EfftexCommonTextureNames_fields_42(cannons_core_tails_dust07_name) },
    { EfftexCommonTextureNames_fields_43(cannons_core_tails_dust08_name) },
    { EfftexCommonTextureNames_fields_44(cannons_core_tails_exp01_name) },
    { EfftexCommonTextureNames_fields_45(cannons_core_tails_exp02_name) },
    { EfftexCommonTextureNames_fields_46(cannons_core_tails_exp03_name) },
    { EfftexCommonTextureNames_fields_47(cannons_core_tails_exp04_name) },
    { EfftexCommonTextureNames_fields_48(cannons_core_tails_exp05_name) },
    { EfftexCommonTextureNames_fields_49(cannons_core_tails_exp06_name) },
    { EfftexCommonTextureNames_fields_50(cannons_core_tails_exp07_name) },
    { EfftexCommonTextureNames_fields_51(cannons_core_tails_exp08_name) },
    { EfftexCommonTextureNames_fields_52(cannons_core_tails_flame01_name) },
    { EfftexCommonTextureNames_fields_53(cannons_core_tails_flame02_name) },
    { EfftexCommonTextureNames_fields_54(cannons_core_tails_flame03_name) },
    { EfftexCommonTextureNames_fields_55(cannons_core_tails_flame04_name) },
    { EfftexCommonTextureNames_fields_56(cannons_core_tails_flame05_name) },
    { EfftexCommonTextureNames_fields_57(cannons_core_tails_flame06_name) },
    { EfftexCommonTextureNames_fields_58(cannons_core_tails_flame07_name) },
    { EfftexCommonTextureNames_fields_59(cannons_core_tails_flame08_name) },
    { EfftexCommonTextureNames_fields_60(cannons_core_tails_flame09_name) },
    { EfftexCommonTextureNames_fields_61(cannons_core_tails_flame10_name) },
    { EfftexCommonTextureNames_fields_62(cannons_core_tails_kiran01_name) },
    { EfftexCommonTextureNames_fields_63(cannons_core_tails_kiran02_name) },
    { EfftexCommonTextureNames_fields_64(cannons_core_tails_kiran03_name) },
    { EfftexCommonTextureNames_fields_65(cannons_core_tails_kiran04_name) },
    { EfftexCommonTextureNames_fields_66(cannons_core_tails_lens01_name) },
    { EfftexCommonTextureNames_fields_67(cannons_core_tails_lens02_name) },
    { EfftexCommonTextureNames_fields_68(cannons_core_tails_lens03_name) },
    { EfftexCommonTextureNames_fields_69(cannons_core_tails_lens04_name) },
    { EfftexCommonTextureNames_fields_70(cannons_core_tails_lens05_name) },
    { EfftexCommonTextureNames_fields_71(cannons_core_tails_lens06_name) },
    { EfftexCommonTextureNames_fields_72(cannons_core_tails_lens07_name) },
    { EfftexCommonTextureNames_fields_73(cannons_core_tails_muteki01_name) },
    { EfftexCommonTextureNames_fields_74(cannons_core_tails_muteki02_name) },
    { EfftexCommonTextureNames_fields_75(cannons_core_tails_muteki03_name) },
    { EfftexCommonTextureNames_fields_76(cannons_core_tails_muteki04_name) },
    { EfftexCommonTextureNames_fields_77(cannons_core_tails_muteki05_name) },
    { EfftexCommonTextureNames_fields_78(cannons_core_tails_muteki06_name) },
    { EfftexCommonTextureNames_fields_79(cannons_core_tails_muteki07_name) },
    { EfftexCommonTextureNames_fields_80(cannons_core_tails_muteki08_name) },
    { EfftexCommonTextureNames_fields_81(cannons_core_tails_mutekiball_name) },
    { EfftexCommonTextureNames_fields_82(cannons_core_tails_p_exp_name) },
    { EfftexCommonTextureNames_fields_83(cannons_core_tails_pan_jetb01_name) },
    { EfftexCommonTextureNames_fields_84(cannons_core_tails_pan_jetb02_name) },
    { EfftexCommonTextureNames_fields_85(cannons_core_tails_pan_jetb03_name) },
    { EfftexCommonTextureNames_fields_86(cannons_core_tails_panlight_name) },
    { EfftexCommonTextureNames_fields_87(cannons_core_tails_ring01_name) },
    { EfftexCommonTextureNames_fields_88(cannons_core_tails_ring02_name) },
    { EfftexCommonTextureNames_fields_89(cannons_core_tails_ring03_name) },
    { EfftexCommonTextureNames_fields_90(cannons_core_tails_ring04_name) },
    { EfftexCommonTextureNames_fields_91(cannons_core_tails_ring05_name) },
    { EfftexCommonTextureNames_fields_92(cannons_core_tails_ring06_name) },
    { EfftexCommonTextureNames_fields_93(cannons_core_tails_ring07_name) },
    { EfftexCommonTextureNames_fields_94(cannons_core_tails_ring08_name) },
    { EfftexCommonTextureNames_fields_95(cannons_core_tails_roketthrust01_name) },
    { EfftexCommonTextureNames_fields_96(cannons_core_tails_roketthrust02_name) },
    { EfftexCommonTextureNames_fields_97(cannons_core_tails_roketthrust03_name) },
    { EfftexCommonTextureNames_fields_98(cannons_core_tails_roketthrust04_name) },
    { EfftexCommonTextureNames_fields_99(cannons_core_tails_roketthrust05_name) },
    { EfftexCommonTextureNames_fields_100(cannons_core_tails_roketthrust06_name) },
    { EfftexCommonTextureNames_fields_101(cannons_core_tails_roketthrust07_name) },
    { EfftexCommonTextureNames_fields_102(cannons_core_tails_roketthrust08_name) },
    { EfftexCommonTextureNames_fields_103(cannons_core_tails_snowp01_name) },
    { EfftexCommonTextureNames_fields_104(cannons_core_tails_snowp02_name) },
    { EfftexCommonTextureNames_fields_105(cannons_core_tails_snowp03_name) },
    { EfftexCommonTextureNames_fields_106(cannons_core_tails_snowp04_name) },
    { EfftexCommonTextureNames_fields_107(cannons_core_tails_snowp05_name) },
    { EfftexCommonTextureNames_fields_108(cannons_core_tails_snowp06_name) },
    { EfftexCommonTextureNames_fields_109(cannons_core_tails_snowp07_name) },
    { EfftexCommonTextureNames_fields_110(cannons_core_tails_snowp08_name) },
    { EfftexCommonTextureNames_fields_111(cannons_core_tails_splash_a01_name) },
    { EfftexCommonTextureNames_fields_112(cannons_core_tails_splash_a02_name) },
    { EfftexCommonTextureNames_fields_113(cannons_core_tails_splash_a03_name) },
    { EfftexCommonTextureNames_fields_114(cannons_core_tails_splash_a04_name) },
    { EfftexCommonTextureNames_fields_115(cannons_core_tails_splash_a05_name) },
    { EfftexCommonTextureNames_fields_116(cannons_core_tails_splash_a06_name) },
    { EfftexCommonTextureNames_fields_117(cannons_core_tails_splash_a07_name) },
    { EfftexCommonTextureNames_fields_118(cannons_core_tails_splash_a08_name) },
    { EfftexCommonTextureNames_fields_119(cannons_core_tails_tsuchi_yama_name) },
    { EfftexCommonTextureNames_fields_120(cannons_core_tails_watercolumn01_name) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg36D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char cannons_core_tails_ct128_1_name[8] __attribute__((aligned(4))) = "ct128_1";

char cannons_core_tails_ct256_1_name_scene_texture_names[8] __attribute__((aligned(4))) = "ct256_1";

char cannons_core_tails_dz_cc_blackbox256_name[18] __attribute__((aligned(4))) = "dz_cc_blackbox256";

char cannons_core_tails_dz_cc_blackboxlight128_name[23] __attribute__((aligned(4))) = "dz_cc_blackboxlight128";

char cannons_core_tails_dz_cc_blackboxlightin128_name[25] __attribute__((aligned(4))) = "dz_cc_blackboxlightin128";

char cannons_core_tails_dz_cc_blackboxlightout128_name[26] __attribute__((aligned(4))) = "dz_cc_blackboxlightout128";

char cannons_core_tails_dz_cc_blackboxside256_name[22] __attribute__((aligned(4))) = "dz_cc_blackboxside256";

char cannons_core_tails_dz_cc_blackbox_shadow32_name[24] __attribute__((aligned(4))) = "dz_cc_blackbox_shadow32";

char cannons_core_tails_dz_cc_clearswitch64_name[20] __attribute__((aligned(4))) = "dz_cc_clearswitch64";

char cannons_core_tails_dz_cc_goaldoor128_name[18] __attribute__((aligned(4))) = "dz_cc_goaldoor128";

char cannons_core_tails_dz_cc_goaldoor_glass32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_glass32";

char cannons_core_tails_dz_cc_goaldoor_mecha128_name[24] __attribute__((aligned(4))) = "dz_cc_goaldoor_mecha128";

char cannons_core_tails_dz_cc_goaldoor_shaft32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_shaft32";

char cannons_core_tails_dz_cc_goaldoor_side32_name[22] __attribute__((aligned(4))) = "dz_cc_goaldoor_side32";

char cannons_core_tails_dz_cc_timeswitch_circle32_name[26] __attribute__((aligned(4))) = "dz_cc_timeswitch_circle32";

char cannons_core_tails_dz_cc_tswitcha16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha16";

char cannons_core_tails_dz_cc_tswitcha32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha32";

char cannons_core_tails_dz_cc_tswitchb16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb16";

char cannons_core_tails_dz_cc_tswitchb32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb32";

char cannons_core_tails_dz_cc_tswitchball32_name[20] __attribute__((aligned(4))) = "dz_cc_tswitchball32";

char cannons_core_tails_dz_cc_tswitchc32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchc32";

char cannons_core_tails_dz_cc_tswitchd32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchd32";

char cannons_core_tails_et64_3_name_scene_texture_names[7] __attribute__((aligned(4))) = "Et64_3";

char cannons_core_tails_kd_ls_unit804_name[14] __attribute__((aligned(4))) = "kd_ls_unit804";

char cannons_core_tails_kd_ls_unit805_name[14] __attribute__((aligned(4))) = "kd_ls_unit805";

char cannons_core_tails_kd_ls_unit806_name[14] __attribute__((aligned(4))) = "kd_ls_unit806";

char cannons_core_tails_kd_ls_unit807_name[14] __attribute__((aligned(4))) = "kd_ls_unit807";

char cannons_core_tails_kd_ls_unit808_name[14] __attribute__((aligned(4))) = "kd_ls_unit808";

char cannons_core_tails_kd_ls_unit809_name[14] __attribute__((aligned(4))) = "kd_ls_unit809";

char cannons_core_tails_kd_ls_unit810_name[14] __attribute__((aligned(4))) = "kd_ls_unit810";

char cannons_core_tails_kd_ls_unit811_name[14] __attribute__((aligned(4))) = "kd_ls_unit811";

char cannons_core_tails_miu128_cc009_name[13] __attribute__((aligned(4))) = "miu128_cc009";

char cannons_core_tails_miu128_cc019_name_scene_texture_names[13] __attribute__((aligned(4))) = "miu128_cc019";

char cannons_core_tails_miu128_cc021_name_scene_texture_names[13] __attribute__((aligned(4))) = "miu128_cc021";

char cannons_core_tails_miu128_cg001_name_scene_texture_names[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_tails_miu128_cg005_name_scene_texture_names[13] __attribute__((aligned(4))) = "MIU128_CG005";

char cannons_core_tails_miu128_cg007_name_scene_texture_names[13] __attribute__((aligned(4))) = "MIU128_CG007";

char cannons_core_tails_miu128_cg016_name_scene_texture_names[13] __attribute__((aligned(4))) = "MIU128_CG016";

char cannons_core_tails_miu128_cg022_name_scene_texture_names[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_tails_miu256_cc002_name_scene_texture_names[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_tails_miu32_cc002_name[12] __attribute__((aligned(4))) = "miu32_cc002";

char cannons_core_tails_miu32_mi001_name[12] __attribute__((aligned(4))) = "miu32_mi001";

char cannons_core_tails_miu64_cc021_name_scene_texture_names[12] __attribute__((aligned(4))) = "miu64_cc021";

char cannons_core_tails_miu64_cg003_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG003";

char cannons_core_tails_miu64_cg005_name[12] __attribute__((aligned(4))) = "MIU64_CG005";

char cannons_core_tails_miu64_cg006_name[12] __attribute__((aligned(4))) = "MIU64_CG006";

char cannons_core_tails_miu64_cg007_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG007";

char cannons_core_tails_miu64_cg010_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG010";

char cannons_core_tails_miu64_cg012_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG012";

char cannons_core_tails_miu64_cg020_name[12] __attribute__((aligned(4))) = "MIU64_CG020";

char cannons_core_tails_miu64_cg021_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG021";

char cannons_core_tails_miu64_ee001_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_EE001";

char cannons_core_tails_p_shadow_name[9] __attribute__((aligned(4))) = "P_SHADOW";

char cannons_core_tails_tx_ccpoison001_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME ObjtexCcCommonTextureNames[54] = {
#include "assets/stg36D/ObjtexCcCommonTextureNames.inc"
    { ObjtexCcCommonTextureNames_fields_0(cannons_core_tails_ct128_1_name) },
    { ObjtexCcCommonTextureNames_fields_1(cannons_core_tails_ct256_1_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_2(cannons_core_tails_dz_cc_blackbox256_name) },
    { ObjtexCcCommonTextureNames_fields_3(cannons_core_tails_dz_cc_blackboxlight128_name) },
    { ObjtexCcCommonTextureNames_fields_4(cannons_core_tails_dz_cc_blackboxlightin128_name) },
    { ObjtexCcCommonTextureNames_fields_5(cannons_core_tails_dz_cc_blackboxlightout128_name) },
    { ObjtexCcCommonTextureNames_fields_6(cannons_core_tails_dz_cc_blackboxside256_name) },
    { ObjtexCcCommonTextureNames_fields_7(cannons_core_tails_dz_cc_blackbox_shadow32_name) },
    { ObjtexCcCommonTextureNames_fields_8(cannons_core_tails_dz_cc_clearswitch64_name) },
    { ObjtexCcCommonTextureNames_fields_9(cannons_core_tails_dz_cc_goaldoor128_name) },
    { ObjtexCcCommonTextureNames_fields_10(cannons_core_tails_dz_cc_goaldoor_glass32_name) },
    { ObjtexCcCommonTextureNames_fields_11(cannons_core_tails_dz_cc_goaldoor_mecha128_name) },
    { ObjtexCcCommonTextureNames_fields_12(cannons_core_tails_dz_cc_goaldoor_shaft32_name) },
    { ObjtexCcCommonTextureNames_fields_13(cannons_core_tails_dz_cc_goaldoor_side32_name) },
    { ObjtexCcCommonTextureNames_fields_14(cannons_core_tails_dz_cc_timeswitch_circle32_name) },
    { ObjtexCcCommonTextureNames_fields_15(cannons_core_tails_dz_cc_tswitcha16_name) },
    { ObjtexCcCommonTextureNames_fields_16(cannons_core_tails_dz_cc_tswitcha32_name) },
    { ObjtexCcCommonTextureNames_fields_17(cannons_core_tails_dz_cc_tswitchb16_name) },
    { ObjtexCcCommonTextureNames_fields_18(cannons_core_tails_dz_cc_tswitchb32_name) },
    { ObjtexCcCommonTextureNames_fields_19(cannons_core_tails_dz_cc_tswitchball32_name) },
    { ObjtexCcCommonTextureNames_fields_20(cannons_core_tails_dz_cc_tswitchc32_name) },
    { ObjtexCcCommonTextureNames_fields_21(cannons_core_tails_dz_cc_tswitchd32_name) },
    { ObjtexCcCommonTextureNames_fields_22(cannons_core_tails_et64_3_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_23(cannons_core_tails_kd_ls_unit804_name) },
    { ObjtexCcCommonTextureNames_fields_24(cannons_core_tails_kd_ls_unit805_name) },
    { ObjtexCcCommonTextureNames_fields_25(cannons_core_tails_kd_ls_unit806_name) },
    { ObjtexCcCommonTextureNames_fields_26(cannons_core_tails_kd_ls_unit807_name) },
    { ObjtexCcCommonTextureNames_fields_27(cannons_core_tails_kd_ls_unit808_name) },
    { ObjtexCcCommonTextureNames_fields_28(cannons_core_tails_kd_ls_unit809_name) },
    { ObjtexCcCommonTextureNames_fields_29(cannons_core_tails_kd_ls_unit810_name) },
    { ObjtexCcCommonTextureNames_fields_30(cannons_core_tails_kd_ls_unit811_name) },
    { ObjtexCcCommonTextureNames_fields_31(cannons_core_tails_miu128_cc009_name) },
    { ObjtexCcCommonTextureNames_fields_32(cannons_core_tails_miu128_cc019_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_33(cannons_core_tails_miu128_cc021_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_34(cannons_core_tails_miu128_cg001_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_35(cannons_core_tails_miu128_cg005_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_36(cannons_core_tails_miu128_cg007_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_37(cannons_core_tails_miu128_cg016_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_38(cannons_core_tails_miu128_cg022_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_39(cannons_core_tails_miu256_cc002_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_40(cannons_core_tails_miu32_cc002_name) },
    { ObjtexCcCommonTextureNames_fields_41(cannons_core_tails_miu32_mi001_name) },
    { ObjtexCcCommonTextureNames_fields_42(cannons_core_tails_miu64_cc021_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_43(cannons_core_tails_miu64_cg003_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_44(cannons_core_tails_miu64_cg005_name) },
    { ObjtexCcCommonTextureNames_fields_45(cannons_core_tails_miu64_cg006_name) },
    { ObjtexCcCommonTextureNames_fields_46(cannons_core_tails_miu64_cg007_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_47(cannons_core_tails_miu64_cg010_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_48(cannons_core_tails_miu64_cg012_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_49(cannons_core_tails_miu64_cg020_name) },
    { ObjtexCcCommonTextureNames_fields_50(cannons_core_tails_miu64_cg021_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_51(cannons_core_tails_miu64_ee001_name_scene_texture_names) },
    { ObjtexCcCommonTextureNames_fields_52(cannons_core_tails_p_shadow_name) },
    { ObjtexCcCommonTextureNames_fields_53(cannons_core_tails_tx_ccpoison001_name) },
};

NJS_TEXLIST ObjtexCcCommonTextures = {
#include "assets/stg36D/ObjtexCcCommonTextures.inc"
    ObjtexCcCommonTextures_fields_0(ObjtexCcCommonTextureNames)
};

char cannons_core_tails_kd_ls_gc303_name[12] __attribute__((aligned(4))) = "kd_ls_gc303";

char cannons_core_tails_kd_ls_unit303_name[14] __attribute__((aligned(4))) = "kd_ls_unit303";

char cannons_core_tails_ltam_name[5] __attribute__((aligned(4))) = "LTAM";

char cannons_core_tails_miu128_cg009_name[13] __attribute__((aligned(4))) = "MIU128_CG009";

char cannons_core_tails_miu128_cg017_name[13] __attribute__((aligned(4))) = "MIU128_CG017";

char cannons_core_tails_miu32_ee001_name[12] __attribute__((aligned(4))) = "MIU32_EE001";

char cannons_core_tails_miu64_cg004_name_scene_texture_names[12] __attribute__((aligned(4))) = "MIU64_CG004";

char cannons_core_tails_miu64_cg009_name[12] __attribute__((aligned(4))) = "MIU64_CG009";

char cannons_core_tails_miu64_ee002_name[12] __attribute__((aligned(4))) = "MIU64_EE002";

char cannons_core_tails_miu64_ee003_name[12] __attribute__((aligned(4))) = "MIU64_EE003";

char cannons_core_tails_tama_name[5] __attribute__((aligned(4))) = "TAMA";

char cannons_core_tails_tama1_name[6] __attribute__((aligned(4))) = "tama1";

NJS_TEXNAME ObjtexCcWalkerTextureNames[12] = {
#include "assets/stg36D/ObjtexCcWalkerTextureNames.inc"
    { ObjtexCcWalkerTextureNames_fields_0(cannons_core_tails_kd_ls_gc303_name) },
    { ObjtexCcWalkerTextureNames_fields_1(cannons_core_tails_kd_ls_unit303_name) },
    { ObjtexCcWalkerTextureNames_fields_2(cannons_core_tails_ltam_name) },
    { ObjtexCcWalkerTextureNames_fields_3(cannons_core_tails_miu128_cg009_name) },
    { ObjtexCcWalkerTextureNames_fields_4(cannons_core_tails_miu128_cg017_name) },
    { ObjtexCcWalkerTextureNames_fields_5(cannons_core_tails_miu32_ee001_name) },
    { ObjtexCcWalkerTextureNames_fields_6(cannons_core_tails_miu64_cg004_name_scene_texture_names) },
    { ObjtexCcWalkerTextureNames_fields_7(cannons_core_tails_miu64_cg009_name) },
    { ObjtexCcWalkerTextureNames_fields_8(cannons_core_tails_miu64_ee002_name) },
    { ObjtexCcWalkerTextureNames_fields_9(cannons_core_tails_miu64_ee003_name) },
    { ObjtexCcWalkerTextureNames_fields_10(cannons_core_tails_tama_name) },
    { ObjtexCcWalkerTextureNames_fields_11(cannons_core_tails_tama1_name) },
};

NJS_TEXLIST ObjtexCcWalkerTextures = {
#include "assets/stg36D/ObjtexCcWalkerTextures.inc"
    ObjtexCcWalkerTextures_fields_0(ObjtexCcWalkerTextureNames)
};

char cannons_core_tails_miu128_cg006_name[13] __attribute__((aligned(4))) = "miu128_cg006";

char cannons_core_tails_miu128_cg0061_name[14] __attribute__((aligned(4))) = "miu128_cg0061";

char cannons_core_tails_miu128_cg0062_name[14] __attribute__((aligned(4))) = "miu128_cg0062";

char cannons_core_tails_miu128_cg0063_name[14] __attribute__((aligned(4))) = "miu128_cg0063";

char cannons_core_tails_miu128_cg0064_name[14] __attribute__((aligned(4))) = "miu128_cg0064";

NJS_TEXNAME Stg36TexpatternTextureNames[5] = {
#include "assets/stg36D/Stg36TexpatternTextureNames.inc"
    { Stg36TexpatternTextureNames_fields_0(cannons_core_tails_miu128_cg006_name) },
    { Stg36TexpatternTextureNames_fields_1(cannons_core_tails_miu128_cg0061_name) },
    { Stg36TexpatternTextureNames_fields_2(cannons_core_tails_miu128_cg0062_name) },
    { Stg36TexpatternTextureNames_fields_3(cannons_core_tails_miu128_cg0063_name) },
    { Stg36TexpatternTextureNames_fields_4(cannons_core_tails_miu128_cg0064_name) },
};

NJS_TEXLIST Stg36TexpatternTextures = {
#include "assets/stg36D/Stg36TexpatternTextures.inc"
    Stg36TexpatternTextures_fields_0(Stg36TexpatternTextureNames)
};

char cannons_core_tails_dz_cc_64wave0001_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0001";

char cannons_core_tails_dz_cc_64wave0002_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0002";

char cannons_core_tails_dz_cc_64wave0003_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0003";

char cannons_core_tails_dz_cc_64wave0004_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0004";

char cannons_core_tails_dz_cc_64wave0005_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0005";

char cannons_core_tails_dz_cc_64wave0006_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0006";

char cannons_core_tails_dz_cc_64wave0007_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0007";

char cannons_core_tails_dz_cc_64wave0008_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0008";

char cannons_core_tails_dz_cc_64wave0009_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0009";

char cannons_core_tails_dz_cc_64wave0010_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0010";

char cannons_core_tails_dz_cc_64wave0011_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0011";

char cannons_core_tails_dz_cc_64wave0012_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0012";

char cannons_core_tails_dz_cc_64wave0013_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0013";

char cannons_core_tails_dz_cc_64wave0014_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0014";

char cannons_core_tails_dz_cc_64wave0015_name[17] __attribute__((aligned(4))) = "dz_cc_64wave0015";

NJS_TEXNAME Stg36Texpattern2TextureNames[15] = {
#include "assets/stg36D/Stg36Texpattern2TextureNames.inc"
    { Stg36Texpattern2TextureNames_fields_0(cannons_core_tails_dz_cc_64wave0001_name) },
    { Stg36Texpattern2TextureNames_fields_1(cannons_core_tails_dz_cc_64wave0002_name) },
    { Stg36Texpattern2TextureNames_fields_2(cannons_core_tails_dz_cc_64wave0003_name) },
    { Stg36Texpattern2TextureNames_fields_3(cannons_core_tails_dz_cc_64wave0004_name) },
    { Stg36Texpattern2TextureNames_fields_4(cannons_core_tails_dz_cc_64wave0005_name) },
    { Stg36Texpattern2TextureNames_fields_5(cannons_core_tails_dz_cc_64wave0006_name) },
    { Stg36Texpattern2TextureNames_fields_6(cannons_core_tails_dz_cc_64wave0007_name) },
    { Stg36Texpattern2TextureNames_fields_7(cannons_core_tails_dz_cc_64wave0008_name) },
    { Stg36Texpattern2TextureNames_fields_8(cannons_core_tails_dz_cc_64wave0009_name) },
    { Stg36Texpattern2TextureNames_fields_9(cannons_core_tails_dz_cc_64wave0010_name) },
    { Stg36Texpattern2TextureNames_fields_10(cannons_core_tails_dz_cc_64wave0011_name) },
    { Stg36Texpattern2TextureNames_fields_11(cannons_core_tails_dz_cc_64wave0012_name) },
    { Stg36Texpattern2TextureNames_fields_12(cannons_core_tails_dz_cc_64wave0013_name) },
    { Stg36Texpattern2TextureNames_fields_13(cannons_core_tails_dz_cc_64wave0014_name) },
    { Stg36Texpattern2TextureNames_fields_14(cannons_core_tails_dz_cc_64wave0015_name) },
};

NJS_TEXLIST Stg36Texpattern2Textures = {
#include "assets/stg36D/Stg36Texpattern2Textures.inc"
    Stg36Texpattern2Textures_fields_0(Stg36Texpattern2TextureNames)
};

char cannons_core_tails_tx_ccpoison002_name[15] __attribute__((aligned(4))) = "tx_ccpoison002";

char cannons_core_tails_tx_ccpoison003_name[15] __attribute__((aligned(4))) = "tx_ccpoison003";

char cannons_core_tails_tx_ccpoison004_name[15] __attribute__((aligned(4))) = "tx_ccpoison004";

char cannons_core_tails_tx_ccpoison005_name[15] __attribute__((aligned(4))) = "tx_ccpoison005";

char cannons_core_tails_tx_ccpoison006_name[15] __attribute__((aligned(4))) = "tx_ccpoison006";

char cannons_core_tails_tx_ccpoison007_name[15] __attribute__((aligned(4))) = "tx_ccpoison007";

char cannons_core_tails_tx_ccpoison008_name[15] __attribute__((aligned(4))) = "tx_ccpoison008";

char cannons_core_tails_tx_ccpoison009_name[15] __attribute__((aligned(4))) = "tx_ccpoison009";

char cannons_core_tails_tx_ccpoison010_name[15] __attribute__((aligned(4))) = "tx_ccpoison010";

char cannons_core_tails_tx_ccpoison011_name[15] __attribute__((aligned(4))) = "tx_ccpoison011";

char cannons_core_tails_tx_ccpoison012_name[15] __attribute__((aligned(4))) = "tx_ccpoison012";

char cannons_core_tails_tx_ccpoison013_name[15] __attribute__((aligned(4))) = "tx_ccpoison013";

NJS_TEXNAME CcPoisonTextureNames[13] = {
#include "assets/stg36D/CcPoisonTextureNames.inc"
    { CcPoisonTextureNames_fields_0(cannons_core_tails_tx_ccpoison001_name) },
    { CcPoisonTextureNames_fields_1(cannons_core_tails_tx_ccpoison002_name) },
    { CcPoisonTextureNames_fields_2(cannons_core_tails_tx_ccpoison003_name) },
    { CcPoisonTextureNames_fields_3(cannons_core_tails_tx_ccpoison004_name) },
    { CcPoisonTextureNames_fields_4(cannons_core_tails_tx_ccpoison005_name) },
    { CcPoisonTextureNames_fields_5(cannons_core_tails_tx_ccpoison006_name) },
    { CcPoisonTextureNames_fields_6(cannons_core_tails_tx_ccpoison007_name) },
    { CcPoisonTextureNames_fields_7(cannons_core_tails_tx_ccpoison008_name) },
    { CcPoisonTextureNames_fields_8(cannons_core_tails_tx_ccpoison009_name) },
    { CcPoisonTextureNames_fields_9(cannons_core_tails_tx_ccpoison010_name) },
    { CcPoisonTextureNames_fields_10(cannons_core_tails_tx_ccpoison011_name) },
    { CcPoisonTextureNames_fields_11(cannons_core_tails_tx_ccpoison012_name) },
    { CcPoisonTextureNames_fields_12(cannons_core_tails_tx_ccpoison013_name) },
};

NJS_TEXLIST CcPoisonTextures = {
#include "assets/stg36D/CcPoisonTextures.inc"
    CcPoisonTextures_fields_0(CcPoisonTextureNames)
};

#include "assets/stg36D/rel_entry.inc"

/* Tails's Cannon's Core stage runtime. */
#include <include/STAGE/stg36_cannons_core_tails/stage_runtime_private.h>

void LoadCannonsCoreTailsStage(void)
{
    task *tp;
    gjSetBackColor(0, 0, 0);
    CreateElementalTask(2U, LEV_0, BgClip, BgClipTaskName);
    LandInstallGinjaTable(&cannons_core_tails_scene_geometry_land_table);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    cannons_core_scenery_word_state = set_read_stage((void *)0, 0x800);
    set_start(&cannons_core_tails_stage_object_names_placement_catalog, cannons_core_scenery_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.200000003f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &cannons_core_tails_basic_surface_model_lighting_values[0]);
    SetLightRecord(1, &cannons_core_tails_basic_surface_model_lighting_values[1]);
    SetLightRecord(2, &cannons_core_tails_basic_surface_model_lighting_values[0]);
    SetLightRecord(3, &cannons_core_tails_basic_surface_model_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(cannons_core_tails_stage_startup_stg36_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(cannons_core_tails_stage_startup_c_core_1_adx_name);
    path_create_manager(cannons_core_tails_empty_stage_paths_path_pointers);
    tp = CreateElementalTask(2U, LEV_1, BgExec, BgExecTaskName);
    if (tp != ((void *)0))
  {
        tp->disp = BgExec_Display;
        tp->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(cannons_core_tails_basic_surface_model_pl_killcolli_values);
    if (stagePlayerEffectCallbacks.callback00 == ((void *)0))
  {
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback08 == ((void *)0))
  {
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.drawBlendedRadius == ((void *)0))
  {
        stagePlayerEffectCallbacks.drawBlendedRadius = BlendedRadiusChunkDraw;
    }
    CreateBrokenDownSmoke(0, 0);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(cannons_core_tails_stage_startup_mh0036_name);
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = &AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = &DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = &AL_TrailFree;
    chaos_drive_provider.stageCallbackWords[0] = 0;
    chaos_drive_provider.stageCallbackWords[1] = 0;
    chaos_drive_provider.stageCallbackWords[2] = 0;
    chaos_drive_provider.stageCallbackWords[3] = 0;
    chaos_drive_provider.stageCallbackWords[4] = 0;
    chaos_drive_provider.stageCallbackWords[5] = 0;
    chaos_drive_provider.stageCallbackWords[6] = 0;
    chaos_drive_provider.stageCallbackWords[7] = 0;
    chaos_drive_provider.stageCallbackWords[8] = 0;
    chaos_drive_provider.stageCallbackWords[9] = 0;
    SoundLoadMenuBank(cannons_core_tails_stage_startup_se_ac_cc_t_mlt_name, &cannons_core_tails_stage_sound_bank);
    sa2GameState.stageControlBytes[1] = 1;
}



void ReleaseStageResources(void)
{
    FreeStageDialogBanks();
    ResetStageFog();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.drawBlendedRadius == BlendedRadiusChunkDraw)
  {
        stagePlayerEffectCallbacks.drawBlendedRadius = 0U;
    }
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
  {
        stagePlayerEffectCallbacks.callback00 = 0U;
    }
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
  {
        stagePlayerEffectCallbacks.callback08 = 0U;
    }
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (((u32)cannons_core_scenery_word_state) != 0U)
  {
        FreeResourceBuffer(cannons_core_scenery_word_state);
        cannons_core_scenery_word_state = 0U;
    }
    DestroyLandManagerTask();
}



void CannonsCoreTailsStageInit(task *tp)
{
    CreateBgColi();
    tp->exec = UpdateStageAmbientSound;
    ClearStageSwitchFlags();
    voice_play(0x6DD, 0);
    cannonscoretails_light_file_word_values = 0;
}



void UpdateStageAmbientSound(task *tp)
{
    s32 pitch;
    void *secondarySoundOwner;
    if (sa2GameState.timeStopMask == 0)
  {
        if ((((s32)sa2GameState.playerStatus.playerFlags[0]) == 0x80) || (((s32)sa2GameState.playerStatus.playerFlags[0]) == 0x800))
    {
            SE_CallTimed(0x14, tp, 1, 0, 0xA);
            SE_SetVoiceVolume(tp, -1, (s8)cannonscoretails_background_uv_program_word_values_5);
        }
    else
    {
            f32 sine = njSin((s32)(((f32)sa2GameState.stageFrameCount) * (65536.0f / ((f32)cannonscoretails_background_uv_program_word_values_4))));
            f32 basePitch = (f32)cannons_core_tails_update_stage_ambient_sound_base_pitch;
            pitch = (s32)(basePitch + (f32)cannonscoretails_background_uv_program_word_values_3 * sine);
            SE_CallTimed(0x15, tp, 1, 0, 0xA);
            SE_SetVoiceVolume(tp, -1, pitch);
        }
        if (((s32)cannonscoretails_light_file_word_values) < ((s32)cannonscoretails_background_uv_program_word_values_2))
    {
            cannonscoretails_light_file_word_values += 1;
            /* A distinct opaque owner key keeps this sound independent of arg0. */
            SE_CallTimed(0x16, secondarySoundOwner = ((u8 *)tp) + 1, 1, 0, 0xA);
            SE_SetVoiceVolume(secondarySoundOwner, -1, (s8)cannonscoretails_background_uv_program_word_values);
        }
    }
}


/** Projects the player's shadow onto the available floor samples around the mech. */
void UpdatePlayerGroundShadow(task *tp)
{
    f32 opacity;
    f32 x_height_sum;
    f32 z_height_sum;
    s32 *ground_found;
    taskwk *work = tp->twp;
    if (!tp->work.ptr) {
        tp->work.ptr = syCalloc(1, sizeof(xyyzzxsdwstr));
    }
    work->smode = 0;
    if (tp->work.ptr && playertwp[0]) {
        NJS_POINT3 origin = playertwp[0]->cwp->info->center;
        f32 positive_x_spacing;
        f32 negative_x_spacing;
        f32 positive_z_spacing;
        f32 negative_z_spacing;
        xyyzzxsdwstr samples[4];
        s32 i;
        s32 missing;
        f32 dx;
        f32 dz;
        f32 height;
        f32 distance;
        Angle pitch;
        Angle roll;
        samples[0].pos = origin;
        positive_x_spacing = cannons_core_tails_surface_projection_probe_radius;
        {
            f32 location = samples[0].pos.x;
            f32 endpoint = location + positive_x_spacing;
            samples[0].pos.x = endpoint;
        }
        GetShadowPosXYZ(&samples[0]);
        samples[1].pos = origin;
        negative_x_spacing = cannons_core_tails_surface_projection_probe_radius;
        {
            f32 location = samples[1].pos.x;
            f32 endpoint = location - negative_x_spacing;
            samples[1].pos.x = endpoint;
        }
        GetShadowPosXYZ(&samples[1]);
        samples[2].pos = origin;
        positive_z_spacing = cannons_core_tails_surface_projection_probe_radius;
        {
            f32 location = samples[2].pos.z;
            f32 endpoint = location + positive_z_spacing;
            samples[2].pos.z = endpoint;
        }
        GetShadowPosXYZ(&samples[2]);
        samples[3].pos = origin;
        negative_z_spacing = cannons_core_tails_surface_projection_probe_radius;
        {
            f32 location = samples[3].pos.z;
            f32 endpoint = location - negative_z_spacing;
            samples[3].pos.z = endpoint;
        }
        GetShadowPosXYZ(&samples[3]);
        missing = 0;
        for (i = 0; i < 4; i++) {
            if (!*(ground_found = &samples[i].hit[XYZS_ASS_YL].findflag)) {
                s32 eligible = 0;
                switch (i) {
                case 0: if (samples[i].hit[XYZS_ASS_XL].findflag && fabsf(samples[i].hit[XYZS_ASS_XL].onpos - origin.x) < 30.0f) eligible = 1;
                    break;
                case 1: if (samples[i].hit[XYZS_ASS_XU].findflag && fabsf(samples[i].hit[XYZS_ASS_XU].onpos - origin.x) < 30.0f) eligible = 1;
                    break;
                case 2: if (samples[i].hit[XYZS_ASS_ZL].findflag && fabsf(samples[i].hit[XYZS_ASS_ZL].onpos - origin.z) < 30.0f) eligible = 1;
                    break;
                case 3: if (samples[i].hit[XYZS_ASS_ZU].findflag && fabsf(samples[i].hit[XYZS_ASS_ZU].onpos - origin.z) < 30.0f) eligible = 1;
                    break;
                }
                ++missing;
                if (missing == 1 && eligible) {
                    s32 next = (i + 1) % 4;
                    s32 opposite = (next + 2) % 4;
                    if (samples[next].hit[XYZS_ASS_YL].findflag && samples[opposite].hit[XYZS_ASS_YL].findflag) {
                        *ground_found = 1;
                        samples[i].hit[XYZS_ASS_YL].onpos = 0.5f * (samples[next].hit[XYZS_ASS_YL].onpos + samples[opposite].hit[XYZS_ASS_YL].onpos);
                        continue;
                    }
                }
                break;
            }
            if (samples[i].hit[XYZS_ASS_YL].objatt & 0x800) {
                missing = 2;
                break;
            }
        }
        if (missing <= 1) {
            dx = samples[0].hit[XYZS_ASS_YL].onpos - samples[1].hit[XYZS_ASS_YL].onpos;
            dz = samples[2].hit[XYZS_ASS_YL].onpos - samples[3].hit[XYZS_ASS_YL].onpos;
            if (fabsf(dx) > 2.1f * cannons_core_tails_surface_projection_probe_radius || fabsf(dz) > 2.1f * cannons_core_tails_surface_projection_probe_radius) return;
            if (fabsf(dx) > fabsf(dz)) {
                f32 span;
                f32 rise;
                span = samples[0].pos.x - samples[1].pos.x;
                rise = dx;
                x_height_sum = samples[0].hit[XYZS_ASS_YL].onpos + samples[1].hit[XYZS_ASS_YL].onpos;
                height = 0.5f * x_height_sum;
                pitch = 0;
                roll = (s32)(10430.38043493439 * atan2f(rise, span));
            } else {
                f32 span;
                span = samples[2].pos.z - samples[3].pos.z;
                z_height_sum = samples[2].hit[XYZS_ASS_YL].onpos + samples[3].hit[XYZS_ASS_YL].onpos;
                height = 0.5f * z_height_sum;
                roll = 0;
                pitch = (s32)(10430.38043493439 * atan2f(-dz, span));
            }
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].findflag = 2;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].angx = pitch;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].angz = roll;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].onpos = height;
            ((xyyzzxsdwstr *)tp->work.ptr)->pos = origin;
            distance = njDistanceP2P(&playertwp[0]->cwp->info->center, &((xyyzzxsdwstr *)tp->work.ptr)->pos);
            if (distance > 6.0f) opacity = cannons_core_tails_surface_projection_opacity_falloff_scale / ((distance - 6.0f) + cannons_core_tails_surface_projection_opacity_falloff_scale);
            else opacity = 1.0f;
            opacity *= 0.8f + 0.2f * (0.5f * (1.0f + njSin((Angle)(sa2GameState.stageFrameCount * 0x280))));
            work->scl.y = opacity;
            work->scl.x += 0.2f * (work->scl.y - work->scl.x);
        }
    }
}



void BgExec(task *tp)
{
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x54)) != 0)
  {
        UpdatePlayerGroundShadow(tp);
    }
    if (((GetStageSwitchFlag(0) == 0) && (((s32)(cannons_core_scenery_unsigned_word_state & 4)) != 0)) && (((s32)(sa2GameState.playerStatus.playerFlags[0] & 8)) != 0))
  {
        MessengerActorCreate(&tp->twp->pos, 0, 0, 0x15, 1, 0);
        SetStageSwitchFlag(0);
    }
    if (((GetStageSwitchFlag(1) == 0) && (((s32)(cannons_core_scenery_unsigned_word_state & 0x100)) != 0)) && (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x200)) != 0))
  {
        MessengerActorCreate(&tp->twp->pos, 0, 0, 0x16, 1, 0);
        SetStageSwitchFlag(1);
    }
}



void BgExec_Destroy(task *t)
{
    if (t->work.ptr) {
        syFree(t->work.ptr);
        t->work.ptr = 0;
    }
}




void DrawAnimatedMaterialObject(NJS_CNK_OBJECT *object, ChunkMaterialAnimationGC *context, s32 attributes, s32 mask)
{
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & mask)
  {
        object->model->plist[7] = (object->model->plist[7] & 0xC000) | attributes;
        njPushMatrixEx();
        njTranslate(0, object->pos.x, object->pos.y, object->pos.z);
        njRotateXYZ(0, object->ang.x, object->ang.y, object->ang.z);
        AnimateChunkMaterial(object->model, context, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(object->model);
        njPopMatrixEx();
    }
}



void DrawTexturedStageShapeMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, s32 texture, u32 mask)
{
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & (s32)mask)
  {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(255, 0xB00);
        constant_material_set(0.2f, 0.2f, 0.2f, 0.2f);
        object->model->plist[7] = (object->model->plist[7] & 0xC000) | texture;
        njPushMatrixEx();
        njTranslate((void *)0, object->pos.x, object->pos.y, object->pos.z);
        njRotateXYZ((void *)0, object->ang.x, object->ang.y, object->ang.z);
        DrawColoredChunkMotion(object, motion, shape, (f32)(sa2GameState.stageFrameCount % (motion->nbFrame * 2)) / 2.0f, 0x80808080);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}



void DrawStageShapeMotionDefaultColor(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame, u32 mask)
{
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & (s32)mask)
  {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(255, 0xB00);
        njPushMatrixEx();
        njTranslate((void *)0, object->pos.x, object->pos.y, object->pos.z);
        njRotateXYZ((void *)0, object->ang.x, object->ang.y, object->ang.z);
        DrawColoredChunkMotion(object, motion, shape, frame, cannonscoretails_background_uv_program_word_values_6);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}



void DrawStageShapeMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame, u32 color, u32 mask)
{
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & (s32)mask)
  {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(255, 0xB00);
        njPushMatrixEx();
        njTranslate((void *)0, object->pos.x, object->pos.y, object->pos.z);
        njRotateXYZ((void *)0, object->ang.x, object->ang.y, object->ang.z);
        DrawColoredChunkMotion(object, motion, shape, frame, color);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}



void DrawStageTintedModel(NJS_OBJECT *object, u32 context)
{
    njPushMatrixEx();
    njTranslate(0, object->pos.x, object->pos.y, object->pos.z);
    njRotateXYZ(0, object->ang.x, object->ang.y, object->ang.z);
    DrawStageChunkTinted(&cannons_core_tails_secondary_scene_geometry_model_03, context);
    njPopMatrixEx();
}



void DrawStageLightSequence(task *tp)
{
    s32 cycleTick;
    s32 last_start;
    enum { Columns = 6, Rows = 4 };
    s32 column;
    s32 row;

    cycleTick = (s32)(sa2GameState.stageFrameCount %
        (u32)((last_start = cannons_core_tails_light_sweep_column_delay_frames * (Columns - 1)) + (cannons_core_tails_light_sweep_fade_in_frames + cannons_core_tails_light_sweep_fade_out_frames)));
    for (column = 0; column < Columns; column++) {
        s32 start = cannons_core_tails_light_sweep_column_delay_frames * column;

        if (start <= cycleTick) {
            s32 fade_in = cannons_core_tails_light_sweep_fade_in_frames;
            s32 duration = fade_in + cannons_core_tails_light_sweep_fade_out_frames;

            if (cycleTick < duration + start) {
                s32 fade_out = cannons_core_tails_light_sweep_fade_out_frames;
                s32 elapsed = cycleTick - start;
                s32 intensity;
                u32 forward;
                u32 reverse;

                if (elapsed < fade_in) {
                    intensity = (s32)(255.0f * ((f32)elapsed / (f32)(fade_in - 1)));
                } else {
                    intensity = (s32)(255.0f *
                        ((f32)((duration - 1) - elapsed) / (f32)(fade_out - 1)));
                }

                forward = (u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_forward_blue_scale) |
                          (((u32)intensity << 24) |
                           ((u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_forward_red_scale) << 16) |
                           ((u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_forward_green_scale) << 8));
                reverse = (u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_reverse_blue_scale) |
                          (((u32)intensity << 24) |
                           ((u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_reverse_red_scale) << 16) |
                           ((u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_reverse_green_scale) << 8));

                for (row = 0; row < Rows; row++) {
                    DrawStageTintedModel(cannons_core_tails_stage_startup_object_table_05[row][column], forward);
                    DrawStageTintedModel(cannons_core_tails_stage_startup_object_table_05[row][(Columns - 1) - column], reverse);
                }
            }
        }
    }
}



void DrawStageLightGrid(task *tp)
{
    s32 cycleTick;
    s32 last_start;
    enum { Columns = 6, Rows = 4 };
    s32 column;
    s32 row;

    cycleTick = (s32)(sa2GameState.stageFrameCount %
        (u32)((last_start = cannons_core_tails_light_sweep_column_delay_frames * (Columns - 1)) + (cannons_core_tails_light_sweep_fade_in_frames + cannons_core_tails_light_sweep_fade_out_frames)));
    for (column = 0; column < Columns; column++) {
        s32 start = cannons_core_tails_light_sweep_column_delay_frames * column;

        if (start <= cycleTick) {
            s32 fade_in = cannons_core_tails_light_sweep_fade_in_frames;
            s32 duration = fade_in + cannons_core_tails_light_sweep_fade_out_frames;

            if (cycleTick < duration + start) {
                s32 fade_out = cannons_core_tails_light_sweep_fade_out_frames;
                s32 elapsed = cycleTick - start;
                s32 intensity;
                u32 forward;
                u32 reverse;

                if (elapsed < fade_in) {
                    intensity = (s32)(255.0f * ((f32)elapsed / (f32)(fade_in - 1)));
                } else {
                    intensity = (s32)(255.0f *
                        ((f32)((duration - 1) - elapsed) / (f32)(fade_out - 1)));
                }

                forward = (u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_forward_blue_scale) |
                          (((u32)intensity << 24) |
                           ((u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_forward_red_scale) << 16) |
                           ((u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_forward_green_scale) << 8));
                reverse = (u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_reverse_blue_scale) |
                          (((u32)intensity << 24) |
                           ((u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_reverse_red_scale) << 16) |
                           ((u32)(s32)((f32)intensity * cannons_core_tails_light_sweep_reverse_green_scale) << 8));

                for (row = 0; row < Rows; row++) {
                    DrawStageTintedModel(cannons_core_tails_stage_startup_object_table_10[row][column], forward);
                    DrawStageTintedModel(cannons_core_tails_stage_startup_object_table_10[row][(Columns - 1) - column], reverse);
                }
            }
        }
    }
}



f32 ScaleSceneTextureCoordinate(f32 value)
{
    return value * cannons_core_tails_surface_projection_uv_coordinate_scale;
}



u32 CalcStageHueColor(s32 hue, f32 intensity) {
    s32 alpha = (s32)(255.0f * intensity);
    s32 angle = (s32)fabsf((f32)hue) % 360;
    s32 index = angle / 4;
    s32 sample;
    s32 nextIndex;
    f32 fraction = (f32)angle / 4.0f - (f32)index;
    s32 nextSample;
    u16 packed = cannonscoretails_background_uv_program_halfwords[index];
    s32 blendedRed;
    s32 red = (s32)(intensity * (f32)((packed & 31) * 4));
    s32 green = (s32)(intensity * (f32)(((packed >> 5) & 31) * 4));
    s32 blue = (s32)(intensity * (f32)(((packed >> 10) & 31) * 4));
    f32 remaining;
    u8 nextRed;
    u8 nextGreen;
    u8 nextBlue;
    s32 redPart;

    if (0.0f == fraction) {
        return ((u32)(u8)alpha << 24) | ((u32)(u8)red << 16) |
               ((u32)(u8)green << 8) | (u8)blue;
    }

    nextIndex = index + 1;
    sample = nextIndex;
    // DEV: original bug - fractional hues 357 through 359 read the halfword after the Stage36 palette.
    if (nextIndex >= 360) {
        sample = 0;
    }

    redPart = (s32)((f32)(u8)red * (remaining = 1.0f - fraction));
    nextSample = cannonscoretails_background_uv_program_halfwords[sample];
    blendedRed = redPart;
    nextRed = (u8)(s32)(intensity * (f32)((nextSample & 31) * 4));
    blendedRed += (s32)((f32)nextRed * fraction);

    nextGreen = (u8)(s32)(intensity * (f32)(((nextSample >> 5) & 31) * 4));
    green = (s32)((f32)(u8)green * remaining) + (s32)((f32)nextGreen * fraction);
    nextBlue = (u8)(s32)(intensity * (f32)(((nextSample >> 10) & 31) * 4));
    blue = (s32)((f32)(u8)blue * remaining) + (s32)((f32)nextBlue * fraction);

    return ((u32)(u8)alpha << 24) | ((u32)(u8)blendedRed << 16) |
               ((u32)(u8)green << 8) | (u8)blue;
}



void DrawStageRadialLights(task *tp, s32 angle, s32 copies, s32 display_mask)
{
    s32 samples[18];
    f32 intensity[18];
    f32 red[18];
    f32 green[18];
    f32 blue[18];
    s32 count;
    s32 angular_step;
    s32 frame_step;
    s32 phase_offset;
    s32 i;
    s32 j;
    s32 time;
    s32 sector;
    s32 color;
    u32 *animation_frames = &cannons_core_tails_scene_chunk_models_motion.nbFrame;
    s32 frame_count = *animation_frames;
    f32 frame;
    f32 phase;
    f32 weight;
    f32 a;
    f32 r;
    f32 g;
    f32 b;
    njPushMatrixEx();
    if (angle > 0)
        njRotateY(0, 0x71C);
    count = ((s32)fabsf((f32)angle)) / 10;
    if (count > 18)
        count = 18;
    angular_step = (angle < 0) ? (-10) : (10);
    frame_step = (frame_count * count) / copies;
    for (i = 0; i < count; ++i)
  {
        intensity[i] = 0.0f;
        red[i] = 0.0f;
        green[i] = 0.0f;
        blue[i] = 0.0f;
        samples[i] = 0;
    }

    njPushMatrixEx();
    njSetTexture(&cannons_core_tails_scene_chunk_models_texture_list);
    i = 0;
    phase_offset = 0;
    for (; i < copies; ++i)
  {
        for (j = 0; j < cannonscoretails_background_uv_program_word_values_9; ++j)
    {
            time = (sa2GameState.stageFrameCount + (cannonscoretails_background_uv_program_word_values_10 * j)) + phase_offset;
            frame = (f32)(time % frame_count);
            sector = (time / frame_count) % count;
            phase = ((f32)(time % frame_count)) / ((f32)frame_count);
            njPushMatrixEx();
            njRotateY(0, (s32)(182.04445f * (angular_step * sector)));
            weight = 0.5f + (0.5f * ((1.0f + njCos((s32)((65536.0f * phase) - 32768.0f))) / 2.0f));
            intensity[sector] += weight;
            ++samples[sector];
            color = CalcStageHueColor((time * cannonscoretails_background_uv_program_word_values_11) % 360, weight);
            red[sector] += ((f32)((color >> 16) & 255)) / 255.0f;
            green[sector] += ((f32)((color >> 8) & 255)) / 255.0f;
            blue[sector] += ((f32)(color & 255)) / 255.0f;
            if (angular_step > 0)
                frame = ((f32)((*animation_frames) - 1)) - frame;
            DrawStageShapeMotion(&cannons_core_tails_scene_chunk_models_object_07, &cannons_core_tails_scene_chunk_models_motion, &cannons_core_tails_scene_vector_motion_motion, frame, color, display_mask);
            njPopMatrixEx();
        }

        phase_offset += frame_step;
    }

    for (i = 0; i < count; ++i)
  {
        a = cannons_core_tails_stage_startup_float_value_10 * intensity[i];
        r = red[i];
        g = green[i];
        b = blue[i];
        if (samples[i])
    {
            if (a > 1.0f)
                a = 1.0f;
            r = a * (r / samples[i]);
            g = a * (g / samples[i]);
            b = a * (b / samples[i]);
            color = (((((u32)((u8)((s32)(255.0f * a)))) << 24) | (((u32)((u8)((s32)(255.0f * r)))) << 16)) | (((u32)((u8)((s32)(255.0f * g)))) << 8)) | ((u8)((s32)(255.0f * b)));
            njPushMatrixEx();
            njRotateY(0, (s32)(182.04445f * (i * angular_step)));
            njSetTexture(&cannons_core_tails_scene_vector_motion_texture_list);
            DrawStageChunkTinted(&cannons_core_tails_secondary_scene_geometry_model_01, color);
            njPopMatrixEx();
        }
        {
            r = (2.0f * r) + cannons_core_tails_stage_startup_float_value_11;
            if (r > 1.0f)
                r = 1.0f;
            g = (2.0f * g) + cannons_core_tails_stage_startup_float_value_11;
            if (g > 1.0f)
                g = 1.0f;
            b = (2.0f * b) + cannons_core_tails_stage_startup_float_value_11;
            if (b > 1.0f)
                b = 1.0f;
            color = (((((u32)((u8)((s32)(255.0f * a)))) << 24) | (((u32)((u8)((s32)(255.0f * r)))) << 16)) | (((u32)((u8)((s32)(255.0f * g)))) << 8)) | ((u8)((s32)(255.0f * b)));
            njPushMatrixEx();
            njRotateY(0, (s32)(182.04445f * (i * angular_step)));
            njSetTexture(&cannons_core_tails_secondary_scene_geometry_texture_list_01);
            DrawChunkModelColorMultiply(&cannons_core_tails_secondary_scene_geometry_model_02, color);
            njPopMatrixEx();
        }
    }

    njPopMatrixEx();
    njPopMatrixEx();
}



extern const f32 UpperWaterBaseHeight;
extern const f32 WaterLayerSpacing;
extern const f32 MiddleWaterBaseHeight;
extern const f32 LowerWaterBaseHeight;
extern const f32 WaterMotionFramesPerTick;
extern const f32 WaterSurfaceModelRadius;
extern const f32 UpperWaterOffsetZ;
extern const f32 MiddleWaterOffsetZ;
extern const f32 LowerWaterOffsetX;
extern const f32 WaterRimRadiusScale;
extern const f32 SecondMotionGroupOffsetY;
extern const f32 UpperWaterEffectOffsetY;
extern const f32 EntryWaterEffectOffsetY;
extern const f32 NearWaterEffectOffsetX;
extern const f32 NearWaterEffectOffsetZ;
extern const f32 FarWaterEffectOffsetX;
extern const f32 FarWaterEffectOffsetZ;
extern const f32 LowerWaterEffectOffsetX;
extern const f32 LowerWaterEffectOffsetY;
extern const f32 MiddleChannelBoundaryX;
extern const f32 MiddleChannelEffectOffsetY;
extern const f32 MiddleChannelBoundaryZ;
extern const f32 LowerChannelEffectOffsetX;
extern const f32 LowerChannelEffectOffsetY;
extern const f32 LowerChannelEffectOffsetZ;
extern const f32 FarRoomBoundaryZ;
extern const f32 EntryRoomBoundaryZ;
extern const f32 SecondRoomBoundaryZ;
extern const f32 LowerHallBoundaryZ;
extern const f32 LowerHallBoundaryY;
extern const f32 NearTurnBoundaryX;
extern const f32 FarTurnBoundaryX;
extern const f32 FarTurnBoundaryY;

void BgExec_Display(task *tp)
{
    const f32 *thirdBaseHeight;
    const f32 *secondBaseHeight;
    const f32 *layerSpacing;
    u32 *stageTick;
    taskwk *work;
    s32 layer;
    NJS_CNK_OBJECT *child;
    NJS_CNK_OBJECT *raisedChild;
    f32 phaseValue;
    f32 firstRimCos;
    f32 secondRimCos;
    f32 motionFrame;
    f32 firstHeight;
    f32 secondHeight;
    f32 thirdHeight;
    f32 phaseProduct;
    f32 phaseOffset;
    f32 cycleLength;
    s32 frameIndex;
    s32 tiltX;
    s32 tiltZ;
    xyyzzxsdwstr *surface;
    s32 alpha;
    s32 phaseIndex;
    s32 rimAngle;
    s32 textureFrame;
    s32 column;
    u32 tickOrColor;
    xssunit *contact;
    work = tp->twp;
    stageTick = &sa2GameState.stageFrameCount;
    frameIndex = (((u32)(*stageTick)) >> 1U) & 7;
    if (frameIndex < 5)
  {
        textureFrame = frameIndex;
    }
  else
  {
        textureFrame = 8 - frameIndex;
    }
    njSetTexture(&Stg36TexpatternTextures);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_meshes_01_object, &cannons_core_tails_background_uv_meshes_01_uv_change_info_01, (u32)textureFrame, 2);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_chunk_model_01_object, &cannons_core_tails_background_uv_meshes_01_uv_change_info_02, (u32)textureFrame, 2);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_meshes_first_object_01, &cannons_core_tails_background_chunk_model_01_chunk_material_animation, (u32)textureFrame, 2);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_meshes_first_object_02, &cannons_core_tails_background_uv_meshes_first_uv_change_info_01, (u32)textureFrame, 6);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_meshes_first_object_03, &cannons_core_tails_background_uv_meshes_first_uv_change_info_02, (u32)textureFrame, 6);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_chunk_model_02_object, &cannons_core_tails_background_uv_meshes_first_uv_change_info_03, (u32)textureFrame, 0x30);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_meshes_second_object_01, &cannons_core_tails_background_chunk_model_02_chunk_material_animation, (u32)textureFrame, 0x20);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_meshes_second_object_02, &cannons_core_tails_background_uv_meshes_second_uv_change_info_01, (u32)textureFrame, 0x420);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_meshes_second_object_03, &cannons_core_tails_background_uv_meshes_second_uv_change_info_02, (u32)textureFrame, 0x460);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_chunk_model_03_object, &cannons_core_tails_background_uv_meshes_second_uv_change_info_03, (u32)textureFrame, 0x460);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_meshes_05_object, &cannons_core_tails_background_chunk_model_03_chunk_material_animation, (u32)textureFrame, 0x460);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_chunk_model_04_object, &cannons_core_tails_background_uv_meshes_05_uv_change_info, (u32)textureFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_chunk_model_05_object, &cannons_core_tails_background_chunk_model_04_chunk_material_animation, (u32)textureFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_chunk_model_06_object, &cannons_core_tails_background_chunk_model_05_chunk_material_animation, (u32)textureFrame, 0x30);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_meshes_06_object_01, &cannons_core_tails_background_uv_meshes_06_uv_change_info_01, (u32)textureFrame, 0x460);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_meshes_06_object_02, &cannons_core_tails_background_uv_meshes_06_uv_change_info_02, (u32)textureFrame, 2);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_chunk_model_07_object, &cannons_core_tails_background_uv_meshes_06_uv_change_info_03, (u32)textureFrame, 0x400);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_object_01_object, &cannons_core_tails_background_uv_model_01_chunk_material_animation, (u32)textureFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_object_02_object, &cannons_core_tails_stage_runtime_private_chunk_material_animation_gc_01, (u32)textureFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_object_03_object, &cannons_core_tails_stage_runtime_private_chunk_material_animation_gc_02, (u32)textureFrame, 0x440);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_object_04_object, &cannons_core_tails_stage_runtime_private_chunk_material_animation_gc_03, (u32)textureFrame, 0x440);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_object_05_object, &cannons_core_tails_stage_runtime_private_chunk_material_animation_gc_04, (u32)textureFrame, 0x900);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_object_06_object, &cannons_core_tails_stage_runtime_private_chunk_material_animation_gc_05, (u32)textureFrame, 0x900);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_01, &cannons_core_tails_background_object_06_chunk_material_animation, (u32)textureFrame, 0x1E);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_02, &cannons_core_tails_background_uv_models_chunk_material_animation_01, (u32)textureFrame, 0x1E);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_03, &cannons_core_tails_background_uv_models_chunk_material_animation_02, (u32)textureFrame, 0x1C);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_04, &cannons_core_tails_background_uv_models_chunk_material_animation_03, (u32)textureFrame, 0x18);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_05, &cannons_core_tails_background_uv_models_chunk_material_animation_04, (u32)textureFrame, 0xB00);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_06, &cannons_core_tails_background_uv_models_chunk_material_animation_05, (u32)textureFrame, 0xB00);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_09, &cannons_core_tails_background_uv_models_chunk_material_animation_08, (u32)textureFrame, 0x1E);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_08, &cannons_core_tails_background_uv_models_chunk_material_animation_07, (u32)textureFrame, 0x1C);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_07, &cannons_core_tails_background_uv_models_chunk_material_animation_06, (u32)textureFrame, 0xB00);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_10, &cannons_core_tails_background_uv_models_chunk_material_animation_09, (u32)textureFrame, 0x300);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_11, &cannons_core_tails_background_uv_models_chunk_material_animation_10, (u32)textureFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_12, &cannons_core_tails_background_uv_models_chunk_material_animation_11, (u32)textureFrame, 0x1E);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_13, &cannons_core_tails_background_uv_models_chunk_material_animation_12, (u32)textureFrame, 0x1E);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_14, &cannons_core_tails_background_uv_models_chunk_material_animation_13, (u32)textureFrame, 0x18);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_15, &cannons_core_tails_background_uv_models_chunk_material_animation_14, (u32)textureFrame, 0x18);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_16, &cannons_core_tails_background_uv_models_chunk_material_animation_15, (u32)textureFrame, 0x30);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_17, &cannons_core_tails_background_uv_models_chunk_material_animation_16, (u32)textureFrame, 0x440);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_18, &cannons_core_tails_background_uv_models_chunk_material_animation_17, (u32)textureFrame, 0xC0);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_19, &cannons_core_tails_background_uv_models_chunk_material_animation_18, (u32)textureFrame, 0xC0);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_20, &cannons_core_tails_background_uv_models_chunk_material_animation_19, (u32)textureFrame, 0x900);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_21, &cannons_core_tails_background_uv_models_chunk_material_animation_20, (u32)textureFrame, 0x900);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_uv_models_object_22, &cannons_core_tails_background_uv_models_chunk_material_animation_21, (u32)textureFrame, 0x300);
    DrawAnimatedMaterialObject(&cannons_core_tails_background_wave_meshes_object_01, &cannons_core_tails_background_wave_meshes_uv_change_info, (u32)textureFrame, 0x20);
    njSetTexture(&Stg36Texpattern2Textures);
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0xE)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, -250.199997f);
        DrawTexturedStageShapeMotion(&cannons_core_tails_background_wave_meshes_object_02, &cannons_core_tails_background_wave_meshes_motion_01, &cannons_core_tails_background_wave_meshes_motion_02, 0U, 0xE);
        njPopMatrixEx();
    }
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x440)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, -720.0f, -608.0f, -1170.19995f);
        DrawTexturedStageShapeMotion(&cannons_core_tails_background_wave_meshes_object_02, &cannons_core_tails_background_wave_meshes_motion_01, &cannons_core_tails_background_wave_meshes_motion_02, 0U, 0x440);
        njPopMatrixEx();
    }
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x900)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, -1740.19995f, -1308.0f, -1540.0f);
        njRotateY(NULL, 0x4000);
        DrawTexturedStageShapeMotion(&cannons_core_tails_background_wave_meshes_object_02, &cannons_core_tails_background_wave_meshes_motion_01, &cannons_core_tails_background_wave_meshes_motion_02, 0U, 0x900);
        njPopMatrixEx();
    }
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x300)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, -1991.76001f, -1242.25f, -2084.40991f);
        DrawTexturedStageShapeMotion(&cannons_core_tails_background_wave_meshes_object_03, &cannons_core_tails_background_motion_primary_motion_01, &cannons_core_tails_background_motion_primary_motion_02, 0U, 0x200);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, -1991.76001f, -1300.25f, -2441.40991f);
        DrawTexturedStageShapeMotion(&cannons_core_tails_background_chunk_model_30_object, &cannons_core_tails_background_chunk_model_30_motion, &cannons_core_tails_background_wave_shape_model_motion, 0U, 0x300);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, -1992.0f, -1238.0f, -2645.0f);
        DrawTexturedStageShapeMotion(&cannons_core_tails_background_wave_shape_model_object, &cannons_core_tails_background_motion_secondary_motion_01, &cannons_core_tails_background_motion_secondary_motion_02, 0U, 0x300);
        njPopMatrixEx();
    }
    njSetTexture(&cannons_core_tails_background_texture_chunk_model_texture_list);
    layer = 0;
    while (layer < 2)
  {
        layerSpacing = &WaterLayerSpacing;
        secondBaseHeight = &MiddleWaterBaseHeight;
        thirdBaseHeight = &LowerWaterBaseHeight;
        column = 0;
        phaseIndex = layer;
        firstHeight = UpperWaterBaseHeight + (phaseValue = *layerSpacing * (f32)layer);
        secondHeight = (*secondBaseHeight) + phaseValue;
        thirdHeight = (*thirdBaseHeight) + phaseValue;
        while (column < 2)
    {
            motionFrame = WaterMotionFramesPerTick;
            frameIndex = (s32)cannons_core_tails_colored_scene_mesh_motion.nbFrame;
            cycleLength = (f32)frameIndex / motionFrame;
            tickOrColor = *stageTick;
            phaseValue = (f32)tickOrColor;
            phaseProduct = cycleLength * (f32)phaseIndex;
            phaseOffset = phaseProduct / 4.0f;
            motionFrame *= (f32)((s32)(phaseValue + phaseOffset) % (s32)cycleLength);
            cannons_core_tails_background_texture_chunk_model_object.model->r = WaterSurfaceModelRadius;
            if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0xE)) != 0)
      {
                njPushMatrixEx();
                njTranslate(NULL, 0.0f, firstHeight, UpperWaterOffsetZ);
                DrawStageShapeMotionDefaultColor(&cannons_core_tails_background_texture_chunk_model_object, &cannons_core_tails_colored_scene_mesh_motion, &cannons_core_tails_background_texture_chunk_model_motion, motionFrame, 0xE);
                njPopMatrixEx();
            }
            if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x440)) != 0)
      {
                njPushMatrixEx();
                njTranslate(NULL, -720.0f, secondHeight, MiddleWaterOffsetZ);
                DrawStageShapeMotionDefaultColor(&cannons_core_tails_background_texture_chunk_model_object, &cannons_core_tails_colored_scene_mesh_motion, &cannons_core_tails_background_texture_chunk_model_motion, motionFrame, 0x440);
                njPopMatrixEx();
            }
            if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x900)) != 0)
      {
                njPushMatrixEx();
                njTranslate(NULL, LowerWaterOffsetX, thirdHeight, -1540.0f);
                njRotateY(NULL, 0x4000);
                DrawStageShapeMotionDefaultColor(&cannons_core_tails_background_texture_chunk_model_object, &cannons_core_tails_colored_scene_mesh_motion, &cannons_core_tails_background_texture_chunk_model_motion, motionFrame, 0x900);
                njPopMatrixEx();
            }
            phaseIndex += 2;
            column += 1;
        }
        layer += 1;
    }
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x54)) != 0)
  {
        surface = (xyyzzxsdwstr *)tp->work.ptr;
        if ((((u32)surface) != 0U) && (((taskwk *)(*playertwp)) != NULL))
    {
            NJS_POINT3 center;
            f32 originZ;
            f32 originX;
            f32 vertexX;
            f32 radius;
            f32 value;
            NJS_TEXTURE_VTX vertices[97];
            NJS_TEXTURE_VTX *vertex;
            NJS_TEXTURE_VTX *uvVertex;
            s32 sector;
            s32 first;
            s32 rim;

            center = surface->pos;
            center.y = (contact = surface->hit)->onpos;
            originX = center.x;
            originZ = center.z;
            value = 255.0f;
            alpha = (s32)(value * work->scl.x);
            if (alpha > 0xFF)
                alpha = 0xFF;
            if (alpha < 0)
                alpha = 0;
            tickOrColor = ((u32)alpha << 24) | 0xFFFFFFU;
            tiltX = contact->angx;
            tiltZ = contact->angz;
            rimAngle = 0;
            for (sector = 0; sector < 32; sector++)
      {
                first = sector * 3;
                vertices[(u32)first].x = 0.0f;
                vertices[(u32)first].y = 0.0f;
                vertices[(u32)first].z = 0.0f;
                vertices[(u32)first].col = MultiplyPackedColors(cannonscoretails_background_uv_program_word_values_7, tickOrColor);
                vertices[(u32)first].u = ScaleSceneTextureCoordinate(originX);
                vertices[(u32)first].v = ScaleSceneTextureCoordinate(originZ);

                phaseProduct = njSin(rimAngle);
                firstRimCos = njCos(rimAngle);
                vertexX = phaseProduct * WaterRimRadiusScale;
                radius = cannons_core_tails_surface_projection_probe_radius;
                vertexX *= radius;
                rim = first + 1;
                vertex = &vertices[rim];
                vertex->x = vertexX;
                vertex->y = 0.0f;
                vertex->z = firstRimCos * radius;
                vertex->col = MultiplyPackedColors(cannonscoretails_background_uv_program_word_values_8, tickOrColor);
                uvVertex = &vertices[(u32)rim];
                vertex->u = ScaleSceneTextureCoordinate(originX + uvVertex->x);
                vertex->v = ScaleSceneTextureCoordinate(originZ + uvVertex->z);

                rimAngle += 0x800;
                phaseOffset = njSin(rimAngle);
                secondRimCos = njCos(rimAngle);
                vertexX = phaseOffset * WaterRimRadiusScale;
                radius = cannons_core_tails_surface_projection_probe_radius;
                vertexX *= radius;
                rim = first + 2;
                vertex = &vertices[rim];
                vertex->x = vertexX;
                vertex->y = 0.0f;
                vertex->z = secondRimCos * radius;
                vertex->col = MultiplyPackedColors(cannonscoretails_background_uv_program_word_values_8, tickOrColor);
                uvVertex = &vertices[(u32)rim];
                vertex->u = ScaleSceneTextureCoordinate(originX + uvVertex->x);
                value = ScaleSceneTextureCoordinate(originZ + uvVertex->z);
                vertex->v = value;
            }
            vertices[96].x = 0.0f;
            vertices[96].y = 0.0f;
            vertices[96].z = 0.0f;
            vertices[96].col = MultiplyPackedColors(cannonscoretails_background_uv_program_word_values_7, tickOrColor);
            vertices[96].u = ScaleSceneTextureCoordinate(originX);
            vertices[96].v = ScaleSceneTextureCoordinate(originZ);
            njSetTexture(&cannons_core_tails_scene_geometry_texture_list);
            njDisableFog();
            gjSetFog();
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 0xA);
            OnControl3D(0x2400U);
            njPushMatrixEx();
            njTranslate(NULL, center.x + activeLandGravityVector.x, center.y + activeLandGravityVector.y, originZ + activeLandGravityVector.z);
            njRotateZ(NULL, tiltZ);
            njRotateX(NULL, tiltX);
            njSetTextureNum(cannons_core_tails_bg_exec_display_texture_index);
            gjSetTextureClampMode(0);
            gjSetTextureFlipMode(0x60000);
            njDrawTexture3DEx(vertices, 0x61, 1);
            gjSetTextureFlipMode(0);
            gjSetTextureClampMode(0x18000);
            njPopMatrixEx();
            OffControl3D(0x2400U);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            njEnableFog();
            gjSetFog();
        }
    }
    njPushMatrixEx();
    child = cannons_core_tails_scene_chunk_models_object_06.child;
    njSetTexture(&cannons_core_tails_colored_scene_mesh_texture_list);
    while (child != NULL)
  {
        njPushMatrixEx();
        njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
        njRotateXYZ(NULL, child->ang.x, child->ang.y, child->ang.z);
        njCnkDrawDirectMotion(&cannons_core_tails_background_chunk_model_pair_object_03, &cannons_core_tails_scene_model_motion_motion, (f32)((*stageTick) % cannons_core_tails_scene_model_motion_motion.nbFrame));
        njPopMatrixEx();
        child = child->sibling;
    }

    njTranslate(NULL, 0.0f, SecondMotionGroupOffsetY, 0.0f);
    raisedChild = cannons_core_tails_scene_chunk_models_object_06.child;
    while (raisedChild != NULL)
  {
        njPushMatrixEx();
        njTranslate(NULL, raisedChild->pos.x, raisedChild->pos.y, raisedChild->pos.z);
        njRotateXYZ(NULL, raisedChild->ang.x, raisedChild->ang.y, raisedChild->ang.z);
        njCnkDrawDirectMotion(&cannons_core_tails_background_chunk_model_pair_object_03, &cannons_core_tails_scene_model_motion_motion, (f32)(((*stageTick) + (((u32)cannons_core_tails_scene_model_motion_motion.nbFrame) >> 2U)) % cannons_core_tails_scene_model_motion_motion.nbFrame));
        njPopMatrixEx();
        raisedChild = raisedChild->sibling;
    }

    njPopMatrixEx();
    njSetTexture(&cannons_core_tails_secondary_scene_geometry_texture_list_02);
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 2)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, UpperWaterEffectOffsetY, 0.0f);
        DrawStageLightGrid(tp);
        njPopMatrixEx();
    }
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 6)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, EntryWaterEffectOffsetY, 0.0f);
        DrawStageLightGrid(tp);
        njPopMatrixEx();
    }
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0xC)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, NearWaterEffectOffsetX, EntryWaterEffectOffsetY, NearWaterEffectOffsetZ);
        DrawStageLightSequence(tp);
        njPopMatrixEx();
    }
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x18)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, FarWaterEffectOffsetX, EntryWaterEffectOffsetY, FarWaterEffectOffsetZ);
        DrawStageLightSequence(tp);
        njPopMatrixEx();
    }
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x900)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, LowerWaterEffectOffsetX, LowerWaterEffectOffsetY, -1540.0f);
        DrawStageLightSequence(tp);
        njPopMatrixEx();
    }
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x38)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, MiddleChannelBoundaryX, MiddleChannelEffectOffsetY, MiddleChannelBoundaryZ);
        DrawStageRadialLights(tp, 0x5A, 3, 0x38);
        njPopMatrixEx();
    }
    if (((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x440)) != 0)
  {
        njPushMatrixEx();
        njTranslate(NULL, LowerChannelEffectOffsetX, LowerChannelEffectOffsetY, LowerChannelEffectOffsetZ);
        njRotateY(NULL, -0x4000);
        DrawStageRadialLights(tp, -0xB4, 4, 0x440);
        njPopMatrixEx();
    }
}



void BgClip(task *tp)
{
    taskwk *playerWork = playertwp[0];
    f32 playerZ;
    f32 playerX;
    cannons_core_scenery_unsigned_word_state = sa2GameState.playerStatus.playerFlags[0];
    playerZ = playerWork->pos.z;
    if (playerZ < FarRoomBoundaryZ)
  {
        sa2GameState.playerStatus.playerFlags[0] = 0x200;
        return;
    }
    if (playerZ >= EntryRoomBoundaryZ)
  {
        sa2GameState.playerStatus.playerFlags[0] = 2;
        return;
    }
    if (playerZ >= SecondRoomBoundaryZ)
  {
        sa2GameState.playerStatus.playerFlags[0] = 4;
        return;
    }
    playerX = playerWork->pos.x;
    if (playerX >= MiddleChannelBoundaryX)
  {
        sa2GameState.playerStatus.playerFlags[0] = 8;
        return;
    }
    if (playerZ >= MiddleChannelBoundaryZ)
  {
        sa2GameState.playerStatus.playerFlags[0] = 0x10;
        return;
    }
    if (playerZ >= LowerHallBoundaryZ)
  {
        if (playerWork->pos.y >= LowerHallBoundaryY)
    {
            sa2GameState.playerStatus.playerFlags[0] = 0x20;
            return;
        }
        sa2GameState.playerStatus.playerFlags[0] = 0x400;
        return;
    }
    if (playerX >= NearTurnBoundaryX)
  {
        sa2GameState.playerStatus.playerFlags[0] = 0x40;
        return;
    }
    if (playerX >= FarTurnBoundaryX)
  {
        if (playerWork->pos.y >= FarTurnBoundaryY)
    {
            sa2GameState.playerStatus.playerFlags[0] = 0x80;
            return;
        }
        sa2GameState.playerStatus.playerFlags[0] = 0x800;
        return;
    }
    sa2GameState.playerStatus.playerFlags[0] = 0x100;
}



const f32 UpperWaterBaseHeight = -31.0f;
const f32 WaterLayerSpacing =
ASSET_WaterLayerSpacing
;
const f32 MiddleWaterBaseHeight = -639.0f;
const f32 LowerWaterBaseHeight = -1339.0f;
const f32 WaterMotionFramesPerTick = 0.375f;
const f32 WaterSurfaceModelRadius = 300.0f;
const f32 UpperWaterOffsetZ = -150.0f;
const f32 MiddleWaterOffsetZ = -1070.0f;
const f32 LowerWaterOffsetX = -1640.0f;
const f32 WaterRimRadiusScale = 0.9f;
const f32 SecondMotionGroupOffsetY = -28.0f;
const f32 UpperWaterEffectOffsetY = 803.8f;
const f32 EntryWaterEffectOffsetY = 46.0f;
const f32 NearWaterEffectOffsetX = -0.024f;
const f32 NearWaterEffectOffsetZ = -499.639f;
const f32 FarWaterEffectOffsetX = -250.0f;
const f32 FarWaterEffectOffsetZ = -500.0f;
const f32 LowerWaterEffectOffsetX = -1990.0f;
const f32 LowerWaterEffectOffsetY = -1262.0f;
const f32 MiddleChannelBoundaryX = -450.0f;
const f32 MiddleChannelEffectOffsetY = -30.0f;
const f32 MiddleChannelBoundaryZ = -770.0f;
const f32 LowerChannelEffectOffsetX = -990.0f;
const f32 LowerChannelEffectOffsetY = -638.0f;
const f32 LowerChannelEffectOffsetZ = -1270.0f;
const f32 FarRoomBoundaryZ = -2140.0f;
const f32 EntryRoomBoundaryZ = -100.0f;
const f32 SecondRoomBoundaryZ = -400.0f;
const f32 LowerHallBoundaryZ = -1020.0f;
const f32 LowerHallBoundaryY = -487.0f;
const f32 NearTurnBoundaryX = -1090.0f;
const f32 FarTurnBoundaryX = -1890.0f;
const f32 FarTurnBoundaryY = -1200.0f;

void CreateBgColi(void)
{
    NJS_OBJECT *object;
    task *tp;
    taskwk *twp;
    object = LandAllocMobileObject();
    tp = CreateElementalTask(2U, LEV_2, BgColiExec, BgColiExecTaskName);
    if (tp != ((void *)0))
  {
        tp->dest = BgColiExec_Destroy;
        twp = tp->twp;
        twp->pos.x = -1991.0f;
        twp->pos.y = -1229.0f;
        twp->pos.z = -2500.0f;
        *object = cannons_core_tails_secondary_scene_geometry_object_49;
        tp->awp = (anywk *)object;
        object->evalflags &= 0xFFFFFFFE;
        object->pos.x = twp->pos.x;
        object->pos.y = twp->pos.y;
        object->pos.z = (f32)twp->pos.z;
        LandAddMobileEntry(1U, tp, object);
    }
}


// Remove and release the mobile collision object stored on the task.
void BgColiExec_Destroy(task *tp)
{
    if ( tp -> awp ) {
        LandRemoveMobileEntry( tp ,  tp -> awp );
        LandFreeMobileObject( tp -> awp );
    }
     tp -> awp  = 0;
}


void BgColiExec(task *t)
{
    taskwk *w = t->twp;
    if ((!sa2GameState.timeStopMask) && ((s32)sa2GameState.playerStatus.playerFlags[0] & 0x200))
        w->flag |= 0x100;
    else
        w->flag &= ~0x100;
}



inline float fabsf(float f)
{
    return  __fabsf ( f );
}


#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/texture.h"

size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST cannons_core_tails_stage_texture_archives_texture_list;
extern NJS_TEXLIST cannons_core_tails_dash_pad_models_texture_list_01;
extern NJS_TEXLIST cannons_core_tails_dash_pad_models_texture_list_02;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST cannons_core_tails_tsuchi_yama_texture_names_texture_list;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;

NJS_TEXLIST *cannons_core_tails_stage_texture_archives_texture_list_table[16] = {
    &spring_TexList, &RingChunkTextureList, &cannons_core_tails_stage_texture_archives_texture_list, &cannons_core_tails_dash_pad_models_texture_list_01,
    &cannons_core_tails_dash_pad_models_texture_list_02, &savepoint_body_texture_list, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures,
    &cannons_core_tails_tsuchi_yama_texture_names_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures,
    &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList, NULL,
};

extern NJS_TEXLIST *cannons_core_tails_sikake_mixed_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_sikake_09_texture_lists_texture_list_table[];
extern NJS_TEXLIST *stg36_object_texture_groups_pointer_table_05[];
extern NJS_TEXLIST *stg36_object_texture_groups_pointer_table_06[];
extern NJS_TEXLIST *sand_ocean_bunchin_models_texture_lists[];
extern NJS_TEXLIST *cannons_core_tails_rotating_platform_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_render_objects_texture_list_table[];
extern NJS_TEXLIST *pumpkin_hill_placement_target_models_texture_lists[];
extern NJS_TEXLIST *cannons_core_tails_stage_texture_archives_texture_list_values_pointer_12[];
extern NJS_TEXLIST *cannons_core_rouge_chao_pipe_models_texture_list_table[];
extern NJS_TEXLIST *stg36_object_texture_groups_pointer_table_07[];
extern NJS_TEXLIST *stg36_object_texture_groups_pointer_table_03[];
extern NJS_TEXLIST *stg36_object_texture_groups_pointer_table_02[];
extern NJS_TEXLIST *cannons_core_tails_upgrade_item_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_stage_texture_archives_texture_list_values_pointer_10[];
extern NJS_TEXLIST *cannons_core_tails_stage_texture_archives_texture_list_values_pointer_11[];
extern NJS_TEXLIST *cannons_core_tails_stage_prop_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_gpu_geometry_texture_list_table[];
extern NJS_TEXLIST *stg36_object_texture_groups_pointer_table_04[];
extern NJS_TEXLIST *cannons_core_tails_stage_texture_archives_texture_list_values_pointer_07[];
extern NJS_TEXLIST *cannons_core_tails_kdasiba_texture_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_sikake_31_model_texture_list_table_03[];
extern NJS_TEXLIST *cannons_core_tails_sikake_31_model_texture_list_table_01[];
extern NJS_TEXLIST *stg36_object_texture_groups_pointer_table_01[];
extern NJS_TEXLIST *cannons_core_tails_chao_key_models_texture_list_table[];
extern NJS_TEXLIST *CannonsCoreTailsParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *cannons_core_tails_stage_texture_archives_texture_list_values_pointer_08[];
extern NJS_TEXLIST *cannons_core_tails_sikake_31_model_texture_list_table_02[];
extern NJS_TEXLIST *cannons_core_tails_sikake_47_model_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_scene_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_miu_poison_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_kd_ls_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_miu_chunk_basic_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_miu_chunk_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_miu_scene_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_diffuse_chunk_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_miu_projectile_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_time_switch_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_tails_goal_door_models_texture_list_table[];

NJS_TEXLIST **ObjectTextureGroups[41] = {
    cannons_core_tails_stage_texture_archives_texture_list_table, cannons_core_tails_sikake_mixed_models_texture_list_table, cannons_core_tails_sikake_09_texture_lists_texture_list_table, stg36_object_texture_groups_pointer_table_05,
    stg36_object_texture_groups_pointer_table_06, sand_ocean_bunchin_models_texture_lists, cannons_core_tails_rotating_platform_texture_list_table, cannons_core_tails_render_objects_texture_list_table,
    pumpkin_hill_placement_target_models_texture_lists, cannons_core_tails_stage_texture_archives_texture_list_values_pointer_12, cannons_core_rouge_chao_pipe_models_texture_list_table, stg36_object_texture_groups_pointer_table_07,
    stg36_object_texture_groups_pointer_table_03, stg36_object_texture_groups_pointer_table_02, cannons_core_tails_upgrade_item_models_texture_list_table, cannons_core_tails_stage_texture_archives_texture_list_values_pointer_10,
    cannons_core_tails_stage_texture_archives_texture_list_values_pointer_11, cannons_core_tails_stage_prop_models_texture_list_table, cannons_core_tails_gpu_geometry_texture_list_table, stg36_object_texture_groups_pointer_table_04,
    cannons_core_tails_stage_texture_archives_texture_list_values_pointer_07, cannons_core_tails_kdasiba_texture_texture_list_table, cannons_core_tails_sikake_31_model_texture_list_table_03, cannons_core_tails_sikake_31_model_texture_list_table_01,
    stg36_object_texture_groups_pointer_table_01, cannons_core_tails_chao_key_models_texture_list_table, CannonsCoreTailsParticleEmitterTextureListPointers, cannons_core_tails_stage_texture_archives_texture_list_values_pointer_08,
    cannons_core_tails_sikake_31_model_texture_list_table_02, cannons_core_tails_sikake_47_model_texture_list_table, cannons_core_tails_scene_texture_list_table, cannons_core_tails_miu_poison_models_texture_list_table,
    cannons_core_tails_kd_ls_models_texture_list_table, cannons_core_tails_miu_chunk_basic_models_texture_list_table, cannons_core_tails_miu_chunk_models_texture_list_table, cannons_core_tails_miu_scene_models_texture_list_table,
    cannons_core_tails_diffuse_chunk_models_texture_list_table, cannons_core_tails_miu_projectile_texture_list_table, cannons_core_tails_time_switch_models_texture_list_table, cannons_core_tails_goal_door_models_texture_list_table,
    NULL,
};

char ObjtexCcCommonArchiveName[17] __attribute__((aligned(4))) = "objtex_cc_common";
char ObjtexCcWalkerArchiveName[17] __attribute__((aligned(4))) = "objtex_cc_walker";
char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";
char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";
char Stg36TexpatternArchiveName[17] __attribute__((aligned(4))) = "stg36_texpattern";
char Stg36Texpattern2ArchiveName[18] __attribute__((aligned(4))) = "stg36_texpattern2";
char CcPoisonArchiveName[10] __attribute__((aligned(4))) = "cc_poison";

extern NJS_TEXLIST ObjtexCcCommonTextures;
extern NJS_TEXLIST ObjtexCcWalkerTextures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;





TEX_PVMTABLE ObjectTextureArchives[9] = {
    { ObjtexCcCommonArchiveName, &ObjtexCcCommonTextures },
    { ObjtexCcWalkerArchiveName, &ObjtexCcWalkerTextures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { Stg36TexpatternArchiveName, &Stg36TexpatternTextures },
    { Stg36Texpattern2ArchiveName, &Stg36Texpattern2Textures },
    { CcPoisonArchiveName, &CcPoisonTextures },
    { NULL, &cannons_core_tails_scene_geometry_texture_list },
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char setname_ring[8];

char setname_ring[8] __attribute__((aligned(4))) = "RING   ";

#undef GX_PRIMITIVE
#undef GX_INDEX3

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif

/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char setname_ring_linear[12];
extern char setname_ring_circle[12];
extern char setname_spra[8];
extern char setname_sprb[8];
extern char setname_3spring[8];
extern char setname_bigjump[11];
extern char setname_kasoku[8];
extern char setname_savepoint[10];
extern char setname_switch[10];
extern char setname_itembox[11];
extern char setname_itemboxair[14];
extern char setname_itemboxballoon[15];
extern char setname_levupdai[9];
extern char setname_goalring[9];
extern char setname_udreel[7];
extern char setname_ori[4];
extern char setname_dynamite[9];
extern char setname_contwood[9];
extern char setname_contiron[9];
extern char setname_rocket[10];
extern char setname_rocketmisssile[15];
extern char setname_schbox[7];
extern char setname_hintbox[8];
extern char setname_msger[6];
extern char setname_sss[4];
extern char setname_solidbox[9];
extern char setname_dmyobj[7];
extern char setname_soap_sw[8];
extern char setname_skull[6];
extern char setname_pskull[7];
extern char setname_chaopipe[9];
extern char cannons_core_tails_stage_object_names_minimal_name[8];
extern char setname_wsmmls[7];
extern char setname_contchao[9];
extern char setname_stoplsd[8];
extern char setname_knudai[7];
extern char setname_kdasiba[8];
extern char setname_kdwarphole[11];
extern char setname_kddoor[7];
extern char setname_kditembox[10];
extern char setname_kddrngl[8];
extern char setname_kddrngc[8];
extern char setname_kdspring[9];
extern char setname_kdspringb[10];
extern char setname_sphere[7];
extern char setname_ccyl[5];
extern char setname_ccube[6];
extern char setname_cwall[6];
extern char setname_ccircle[8];
extern char setname_modmod[8];
extern char setname_effobj0[8];
extern char setname_eflensf0[9];
extern char setname_bunchin[8];
extern char setname_ironball2[10];
extern char setname_e_kumi[7];
extern char setname_e_uni[6];
extern char setname_e_saru[7];
extern char setname_e_1000[7];
extern char setname_e_shouko[9];
extern char setname_e_sw_shouko[12];
extern char setname_g_light_sw[11];
extern char setname_e_gold[7];
extern char setname_stoplockon[11];
extern char setname_shutter[8];
extern char setname_step[5];
extern char setname_mujingun[9];
extern char setname_laststep[9];
extern char setname_capsulebomb[12];
extern char setname_lazer[6];
extern char setname_stepb[6];
extern char setname_cc_switch[10];
extern char setname_block[6];
extern char setname_block2[7];
extern char setname_light_sw[9];
extern char setname_e_ai[5];
extern char setname_e_namie[8];
extern char setname_e_chaos[8];
extern char setname_e_pathchaos[12];
extern char setname_goaldoor[9];
extern char setname_sg_itembox[11];
extern char setname_sg_ring[8];

char setname_ring_linear[12] __attribute__((aligned(4))) = "RING_LINEAR";

char setname_ring_circle[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char setname_spra[8] __attribute__((aligned(4))) = "SPRA   ";

char setname_sprb[8] __attribute__((aligned(4))) = "SPRB   ";

char setname_3spring[8] __attribute__((aligned(4))) = "3SPRING";

char setname_bigjump[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char setname_kasoku[8] __attribute__((aligned(4))) = "KASOKU ";

char setname_savepoint[10] __attribute__((aligned(4))) = "SAVEPOINT";

char setname_switch[10] __attribute__((aligned(4))) = "SWITCH   ";

char setname_itembox[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char setname_itemboxair[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char setname_itemboxballoon[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char setname_levupdai[9] __attribute__((aligned(4))) = "LEVUPDAI";

char setname_goalring[9] __attribute__((aligned(4))) = "GOALRING";

char setname_udreel[7] __attribute__((aligned(4))) = "UDREEL";

char setname_ori[4] __attribute__((aligned(4))) = "ORI";

char setname_dynamite[9] __attribute__((aligned(4))) = "DYNAMITE";

char setname_contwood[9] __attribute__((aligned(4))) = "CONTWOOD";

char setname_contiron[9] __attribute__((aligned(4))) = "CONTIRON";

char setname_rocket[10] __attribute__((aligned(4))) = "ROCKET   ";

char setname_rocketmisssile[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char setname_schbox[7] __attribute__((aligned(4))) = "SCHBOX";

char setname_hintbox[8] __attribute__((aligned(4))) = "HINTBOX";

char setname_msger[6] __attribute__((aligned(4))) = "MSGER";

char setname_sss[4] __attribute__((aligned(4))) = "SSS";

char setname_solidbox[9] __attribute__((aligned(4))) = "SOLIDBOX";

char setname_dmyobj[7] __attribute__((aligned(4))) = "DMYOBJ";

char setname_soap_sw[8] __attribute__((aligned(4))) = "SOAP SW";

char setname_skull[6] __attribute__((aligned(4))) = "SKULL";

char setname_pskull[7] __attribute__((aligned(4))) = "PSKULL";

char setname_chaopipe[9] __attribute__((aligned(4))) = "CHAOPIPE";

char cannons_core_tails_stage_object_names_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";

char setname_wsmmls[7] __attribute__((aligned(4))) = "WSMMLS";

char setname_contchao[9] __attribute__((aligned(4))) = "CONTCHAO";

char setname_stoplsd[8] __attribute__((aligned(4))) = "STOPLSD";

char setname_knudai[7] __attribute__((aligned(4))) = "KNUDAI";

char setname_kdasiba[8] __attribute__((aligned(4))) = "KDASIBA";

char setname_kdwarphole[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char setname_kddoor[7] __attribute__((aligned(4))) = "KDDOOR";

char setname_kditembox[10] __attribute__((aligned(4))) = "KDITEMBOX";

char setname_kddrngl[8] __attribute__((aligned(4))) = "KDDRNGL";

char setname_kddrngc[8] __attribute__((aligned(4))) = "KDDRNGC";

char setname_kdspring[9] __attribute__((aligned(4))) = "KDSPRING";

char setname_kdspringb[10] __attribute__((aligned(4))) = "KDSPRINGB";

char setname_sphere[7] __attribute__((aligned(4))) = "SPHERE";

char setname_ccyl[5] __attribute__((aligned(4))) = "CCYL";

char setname_ccube[6] __attribute__((aligned(4))) = "CCUBE";

char setname_cwall[6] __attribute__((aligned(4))) = "CWALL";

char setname_ccircle[8] __attribute__((aligned(4))) = "CCIRCLE";

char setname_modmod[8] __attribute__((aligned(4))) = "MODMOD ";

char setname_effobj0[8] __attribute__((aligned(4))) = "EFFOBJ0";

char setname_eflensf0[9] __attribute__((aligned(4))) = "EFLENSF0";

char setname_bunchin[8] __attribute__((aligned(4))) = "BUNCHIN";

char setname_ironball2[10] __attribute__((aligned(4))) = "IRONBALL2";

char setname_e_kumi[7] __attribute__((aligned(4))) = "E KUMI";

char setname_e_uni[6] __attribute__((aligned(4))) = "E UNI";

char setname_e_saru[7] __attribute__((aligned(4))) = "E SARU";

char setname_e_1000[7] __attribute__((aligned(4))) = "E 1000";

char setname_e_shouko[9] __attribute__((aligned(4))) = "E SHOUKO";

char setname_e_sw_shouko[12] __attribute__((aligned(4))) = "E SW SHOUKO";

char setname_g_light_sw[11] __attribute__((aligned(4))) = "G LIGHT SW";

char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";

char setname_stoplockon[11] __attribute__((aligned(4))) = "STOPLOCKON";

char setname_shutter[8] __attribute__((aligned(4))) = "SHUTTER";

char setname_step[5] __attribute__((aligned(4))) = "STEP";

char setname_mujingun[9] __attribute__((aligned(4))) = "MUJINGUN";

char setname_laststep[9] __attribute__((aligned(4))) = "LASTSTEP";

char setname_capsulebomb[12] __attribute__((aligned(4))) = "CAPSULEBOMB";

char setname_lazer[6] __attribute__((aligned(4))) = "LAZER";

char setname_stepb[6] __attribute__((aligned(4))) = "STEPB";

char setname_cc_switch[10] __attribute__((aligned(4))) = "CC SWITCH";

char setname_block[6] __attribute__((aligned(4))) = "BLOCK";

char setname_block2[7] __attribute__((aligned(4))) = "BLOCK2";

char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";

char setname_e_ai[5] __attribute__((aligned(4))) = "E AI";

char setname_e_namie[8] __attribute__((aligned(4))) = "E NAMIE";

char setname_e_chaos[8] __attribute__((aligned(4))) = "E CHAOS";

char setname_e_pathchaos[12] __attribute__((aligned(4))) = "E PATHCHAOS";

char setname_goaldoor[9] __attribute__((aligned(4))) = "GOALDOOR";

char setname_sg_itembox[11] __attribute__((aligned(4))) = "SG_ITEMBOX";

char setname_sg_ring[8] __attribute__((aligned(4))) = "SG_RING";

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);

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
extern void ObjectItemBoxBalloon(task *);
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
extern void ObjectSSS(task *);
extern void FallingPlacementInitialize(task *);
extern void StageGCResourceTaskInit(task *);
extern void ObjectSoapSw(task *);
extern void ObjectSkull(task *);
extern void ObjectPSkull(task *);
extern void ObjectChaoPipe(task *);
extern void Minimal_Init(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectChaoContainer(task *);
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
extern void ObjectModmod(task *);
extern void RangeTaskInitialize(task *);
extern void InitializeFogZone(task *);
extern void BunchinInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void EnemyKumi(task *);
extern void EnemyUni(task *);
extern void EnemySaru(task *);
extern void Enemy1000(task *);
extern void ObjectEShouko(task *);
extern void EnemyShoukoTriggerInit(task *);
extern void GlobalLightVolumeInit(task *);
extern void EnemyGold(task *);
extern void ObjectStopLockOn(task *);
extern void ObjectShutter(task *);
extern void ObjectStep(task *);
extern void ObjectMujingun(task *);
extern void ObjectLaststep(task *);
extern void CapsuleBombInit(task *);
extern void ObjectLazer(task *);
extern void ObjectStepb(task *);
extern void ObjectCcSwitch(task *);
extern void ObjectBlock(task *);
extern void ObjectBlock2(task *);
extern void ObjectLightSw(task *);
extern void PatrolShooterExecute(task *);
extern void CompositeEnemyExecuteParent(task *);
extern void ObjectEChaos(task *);
extern void RailEnemyExecute(task *);
extern void ObjectGoaldoor(task *);
extern void ObjectSGItemBox(task *);
extern void o_ring_M1(task *);

OBJ_ITEMENTRY cannons_core_tails_stage_object_names_placement_entries[84] = {
    { 2, 2, 0x10, 0.0f, Ring, setname_ring },
    { 2, 2, 0x20, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 0x20, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0x00, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0x00, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0x00, 0.0f, TripleSpring, setname_3spring },
    { 6, 2, 0x00, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0x00, 0.0f, DashPadUpdate, setname_kasoku },
    { 14, 2, 0x00, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2, 2, 0x00, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 0x30, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2, 2, 0x30, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 0x30, 0.0f, ObjectItemBoxBalloon, setname_itemboxballoon },
    { 2, 2, 0x00, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2, 2, 0x00, 0.0f, GoalRingGCInitialize, setname_goalring },
    { 2, 2, 0x10, 0.0f, Ring, setname_ring },
    { 2, 2, 0x00, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 0x00, 0.0f, ObjectOri, setname_ori },
    { 2, 2, 0x01, 4410000.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0x00, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0x00, 0.0f, ContainerIron, setname_contiron },
    { 6, 2, 0x00, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0x00, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0x00, 0.0f, HintMonitorInitialize, setname_schbox },
    { 2, 2, 0x00, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0x00, 0.0f, ObjectMessenger, setname_msger },
    { 3, 2, 0x00, 0.0f, ObjectSSS, setname_sss },
    { 2, 2, 0x00, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2, 2, 0x00, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0x00, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2, 2, 0x00, 0.0f, ObjectSkull, setname_skull },
    { 3, 2, 0x00, 0.0f, ObjectPSkull, setname_pskull },
    { 2, 2, 0x00, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0x00, 0.0f, Minimal_Init, cannons_core_tails_stage_object_names_minimal_name },
    { 2, 2, 0x00, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0x00, 0.0f, ObjectChaoContainer, setname_contchao },
    { 2, 2, 0x00, 0.0f, StageVolumeCreate, setname_stoplsd },
    { 6, 2, 0x01, 1440000.0f, InteractionGCCreate, setname_knudai },
    { 6, 2, 0x00, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2, 2, 0x04, 0.0f, ObjectKdwarphole, setname_kdwarphole },
    { 6, 2, 0x00, 0.0f, InitializeSolidMotion, setname_kddoor },
    { 2, 2, 0x30, 0.0f, ObjectKDItemBox, setname_kditembox },
    { 2, 2, 0x20, 0.0f, RingTriggerWaveInit, setname_kddrngl },
    { 2, 2, 0x20, 0.0f, RingTriggerCircleInit, setname_kddrngc },
    { 2, 2, 0x00, 0.0f, ConditionalSpringCreate, setname_kdspring },
    { 2, 2, 0x00, 0.0f, ConditionalSpringBCreate, setname_kdspringb },
    { 2, 2, 0x00, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2, 2, 0x00, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2, 2, 0x00, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2, 2, 0x00, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2, 2, 0x00, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2, 2, 0x00, 0.0f, ObjectModmod, setname_modmod },
    { 2, 2, 0x00, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2, 2, 0x02, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 6, 2, 0x00, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0x00, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 0x04, 0.0f, EnemyKumi, setname_e_kumi },
    { 2, 2, 0x04, 0.0f, EnemyUni, setname_e_uni },
    { 2, 2, 0x04, 0.0f, EnemySaru, setname_e_saru },
    { 2, 2, 0x04, 0.0f, Enemy1000, setname_e_1000 },
    { 2, 2, 0x05, 4000000.0f, ObjectEShouko, setname_e_shouko },
    { 2, 2, 0x00, 0.0f, EnemyShoukoTriggerInit, setname_e_sw_shouko },
    { 2, 2, 0x01, 1000000.0f, GlobalLightVolumeInit, setname_g_light_sw },
    { 2, 2, 0x04, 0.0f, EnemyGold, setname_e_gold },
    { 2, 2, 0x01, 640000.0f, ObjectStopLockOn, setname_stoplockon },
    { 2, 2, 0x01, 1000000.0f, ObjectShutter, setname_shutter },
    { 6, 2, 0x01, 1000000.0f, ObjectStep, setname_step },
    { 2, 2, 0x01, 360000.0f, ObjectMujingun, setname_mujingun },
    { 6, 2, 0x01, 1000000.0f, ObjectLaststep, setname_laststep },
    { 2, 2, 0x01, 1440000.0f, CapsuleBombInit, setname_capsulebomb },
    { 6, 2, 0x00, 0.0f, ObjectLazer, setname_lazer },
    { 6, 2, 0x01, 1000000.0f, ObjectStepb, setname_stepb },
    { 2, 2, 0x00, 0.0f, ObjectCcSwitch, setname_cc_switch },
    { 14, 2, 0x01, 360000.0f, ObjectBlock, setname_block },
    { 14, 2, 0x01, 360000.0f, ObjectBlock2, setname_block2 },
    { 2, 2, 0x00, 0.0f, ObjectLightSw, setname_light_sw },
    { 2, 2, 0x04, 0.0f, PatrolShooterExecute, setname_e_ai },
    { 2, 2, 0x04, 0.0f, CompositeEnemyExecuteParent, setname_e_namie },
    { 2, 2, 0x04, 0.0f, ObjectEChaos, setname_e_chaos },
    { 2, 2, 0x04, 0.0f, RailEnemyExecute, setname_e_pathchaos },
    { 2, 2, 0x00, 0.0f, ObjectGoaldoor, setname_goaldoor },
    { 2, 2, 0x10, 0.0f, Ring, setname_ring },
    { 2, 2, 0x31, 90000.0f, ObjectSGItemBox, setname_sg_itembox },
    { 2, 2, 0x11, 90000.0f, o_ring_M1, setname_sg_ring },
};

OBJ_ITEMTABLE cannons_core_tails_stage_object_names_placement_catalog = {
#include "assets/stg36D/cannons_core_tails_stage_object_names_placement_catalog.inc"
    cannons_core_tails_stage_object_names_placement_catalog_fields_0(cannons_core_tails_stage_object_names_placement_entries)
};
