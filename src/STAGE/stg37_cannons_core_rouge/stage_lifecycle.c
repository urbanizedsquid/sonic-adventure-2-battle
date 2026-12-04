/** Rouge's Cannon's Core setup, section hazards and scripted cover and clear scenes. */
char cannons_core_rouge_keyframe_motion_bank_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";
char cannons_core_rouge_keyframe_motion_bank_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";
char cannons_core_rouge_keyframe_motion_bank_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";
char cannons_core_rouge_keyframe_motion_bank_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";
char cannons_core_rouge_keyframe_motion_bank_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";
char cannons_core_rouge_keyframe_motion_bank_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";
char cannons_core_rouge_keyframe_motion_bank_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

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
extern char cannons_core_rouge_model_itemp_1up6_name[11];
extern char cannons_core_rouge_model_itemp_20ring_name[13];
extern char cannons_core_rouge_model_itemp_5ring_name[12];
extern char cannons_core_rouge_model_itemp_barrier_name[14];
extern char cannons_core_rouge_model_itemp_bomb_name[11];
extern char cannons_core_rouge_model_itemp_life_name[11];
extern char cannons_core_rouge_model_itemp_magnet_name[13];
extern char cannons_core_rouge_model_itemp_randomring_name[17];
extern char cannons_core_rouge_model_itemp_speed_name[12];
extern char cannons_core_rouge_model_itemp_super_name[12];
extern char cannons_core_rouge_model_kyotu32_marukage_name[17];
extern char cannons_core_rouge_model_kyotu64_marukage_name[17];
extern char cannons_core_rouge_model_sikake_01_128_name[14];
extern char cannons_core_rouge_model_sikake_02_128_name[14];
extern char cannons_core_rouge_model_sikake_03_64_name[13];
extern char cannons_core_rouge_model_sikake_04_64_name[13];
extern char cannons_core_rouge_model_sikake_05_64_name[13];
extern char cannons_core_rouge_model_sikake_06_64_name[13];
extern char cannons_core_rouge_model_sikake_07_64_name[13];
extern char cannons_core_rouge_model_sikake_08_64_name[13];
extern char cannons_core_rouge_model_sikake_09_32_name[13];
extern char cannons_core_rouge_model_sikake_10_128_name[14];
extern char cannons_core_rouge_model_sikake_11_64_name[13];
extern char cannons_core_rouge_model_sikake_12_64_name[13];
extern char cannons_core_rouge_model_sikake_13_64_name[13];
extern char cannons_core_rouge_model_sikake_14_32_name[13];
extern char cannons_core_rouge_model_sikake_15_64_name[13];
extern char cannons_core_rouge_model_sikake_16_64_name[13];
extern char cannons_core_rouge_model_sikake_17_64_name[13];
extern char cannons_core_rouge_model_sikake_18_128_name[14];
extern char cannons_core_rouge_model_sikake_19_128_name[14];
extern char cannons_core_rouge_model_sikake_20_128_name[14];
extern char cannons_core_rouge_model_sikake_21_128_name[14];
extern char cannons_core_rouge_model_sikake_22_64_name[13];
extern char cannons_core_rouge_model_sikake_23_64_name[13];
extern char cannons_core_rouge_model_sikake_24_64_name[13];
extern char cannons_core_rouge_model_sikake_25_64_name[13];
extern char cannons_core_rouge_model_sikake_26_64_name[13];
extern char cannons_core_rouge_model_sikake_27_64_name[13];
extern char cannons_core_rouge_model_sikake_28_64_name[13];
extern char cannons_core_rouge_model_sikake_29_64_name[13];
extern char cannons_core_rouge_model_sikake_30_64_name[13];
extern char cannons_core_rouge_model_sikake_31_128_name[14];
extern char cannons_core_rouge_model_sikake_32_64_name[13];
extern char cannons_core_rouge_model_sikake_33_128_name[14];
extern char cannons_core_rouge_model_sikake_34_64_name[13];
extern char cannons_core_rouge_model_sikake_35_32_name[13];
extern char cannons_core_rouge_model_sikake_36_32_name[13];
extern char cannons_core_rouge_model_sikake_37_32_name[13];
extern char cannons_core_rouge_model_sikake_38_128_name[14];
extern char cannons_core_rouge_model_sikake_39_128_name[14];
extern char cannons_core_rouge_model_sikake_40_64_name[13];
extern char cannons_core_rouge_model_sikake_41_32_name[13];
extern char cannons_core_rouge_model_sikake_42_32_name[13];
extern char cannons_core_rouge_model_sikake_43_32_name[13];
extern char cannons_core_rouge_model_sikake_44_32_name[13];
extern char cannons_core_rouge_model_sikake_45_64_name[13];
extern char cannons_core_rouge_model_sikake_46_128_name[14];
extern char cannons_core_rouge_model_sikake_47_128_name[14];
extern char cannons_core_rouge_model_sikake_48_64_name[13];
extern char cannons_core_rouge_model_sikake_49_64_name[13];
extern char cannons_core_rouge_model_sikake_50_64_name[13];
extern char cannons_core_rouge_model_sikake_51_64_name[13];
extern char cannons_core_rouge_model_sikake_52_32_name[13];
extern char cannons_core_rouge_model_thhikari01_name[11];
extern char cannons_core_rouge_model_thhikari02_name[11];
extern char cannons_core_rouge_model_thhikari03_name[11];
extern char cannons_core_rouge_model_thhikari04_name[11];
extern char cannons_core_rouge_model_thhikari05_name[11];
extern char cannons_core_rouge_model_thhikari06_name[11];
extern char cannons_core_rouge_model_thhikari07_name[11];
extern char cannons_core_rouge_model_thhikari08_name[11];
extern char cannons_core_rouge_model_thtsubu01_name[10];
extern char cannons_core_rouge_model_thtsubu02_name[10];
extern char cannons_core_rouge_model_thtsubu03_name[10];
extern char cannons_core_rouge_model_thtsubu04_name[10];
extern char cannons_core_rouge_model_thtsubu05_name[10];
extern char cannons_core_rouge_model_thtsubu06_name[10];
extern char cannons_core_rouge_model_thtsubu07_name[10];
extern char cannons_core_rouge_model_thtsubu08_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char cannons_core_rouge_model_barria_n01_name[11];
extern char cannons_core_rouge_model_barria_n02_name[11];
extern char cannons_core_rouge_model_barria_n03_name[11];
extern char cannons_core_rouge_model_barria_n04_name[11];
extern char cannons_core_rouge_model_barria_n05_name[11];
extern char cannons_core_rouge_model_barria_n06_name[11];
extern char cannons_core_rouge_model_barria_n07_name[11];
extern char cannons_core_rouge_model_barria_n08_name[11];
extern char cannons_core_rouge_model_barria_t01_name[11];
extern char cannons_core_rouge_model_barria_t02_name[11];
extern char cannons_core_rouge_model_barria_t03_name[11];
extern char cannons_core_rouge_model_barria_t04_name[11];
extern char cannons_core_rouge_model_barria_t05_name[11];
extern char cannons_core_rouge_model_barria_t06_name[11];
extern char cannons_core_rouge_model_barria_t07_name[11];
extern char cannons_core_rouge_model_barria_t08_name[11];
extern char cannons_core_rouge_model_barria_t09_name[11];
extern char cannons_core_rouge_model_barria_t10_name[11];
extern char cannons_core_rouge_model_barria_t11_name[11];
extern char cannons_core_rouge_model_bomb01_name[7];
extern char cannons_core_rouge_model_bomb02_name[7];
extern char cannons_core_rouge_model_bomb03_name[7];
extern char cannons_core_rouge_model_bomb04_name[7];
extern char cannons_core_rouge_model_bomb05_name[7];
extern char cannons_core_rouge_model_bomb06_name[7];
extern char cannons_core_rouge_model_bomb07_name[7];
extern char cannons_core_rouge_model_bomb08_name[7];
extern char cannons_core_rouge_model_bomb09_name[7];
extern char cannons_core_rouge_model_bomb10_name[7];
extern char cannons_core_rouge_model_bomb11_name[7];
extern char cannons_core_rouge_model_bomb12_name[7];
extern char cannons_core_rouge_model_bomb13_name[7];
extern char cannons_core_rouge_model_bomb14_name[7];
extern char cannons_core_rouge_model_bomb15_name[7];
extern char cannons_core_rouge_model_bomb16_name[7];
extern char cannons_core_rouge_model_bubble_name[7];
extern char cannons_core_rouge_model_dust01_name[7];
extern char cannons_core_rouge_model_dust02_name[7];
extern char cannons_core_rouge_model_dust03_name[7];
extern char cannons_core_rouge_model_dust04_name[7];
extern char cannons_core_rouge_model_dust05_name[7];
extern char cannons_core_rouge_model_dust06_name[7];
extern char cannons_core_rouge_model_dust07_name[7];
extern char cannons_core_rouge_model_dust08_name[7];
extern char cannons_core_rouge_model_exp01_name[6];
extern char cannons_core_rouge_model_exp02_name[6];
extern char cannons_core_rouge_model_exp03_name[6];
extern char cannons_core_rouge_model_exp04_name[6];
extern char cannons_core_rouge_model_exp05_name[6];
extern char cannons_core_rouge_model_exp06_name[6];
extern char cannons_core_rouge_model_exp07_name[6];
extern char cannons_core_rouge_model_exp08_name[6];
extern char cannons_core_rouge_model_flame01_name[8];
extern char cannons_core_rouge_model_flame02_name[8];
extern char cannons_core_rouge_model_flame03_name[8];
extern char cannons_core_rouge_model_flame04_name[8];
extern char cannons_core_rouge_model_flame05_name[8];
extern char cannons_core_rouge_model_flame06_name[8];
extern char cannons_core_rouge_model_flame07_name[8];
extern char cannons_core_rouge_model_flame08_name[8];
extern char cannons_core_rouge_model_flame09_name[8];
extern char cannons_core_rouge_model_flame10_name[8];
extern char cannons_core_rouge_model_kiran01_name[8];
extern char cannons_core_rouge_model_kiran02_name[8];
extern char cannons_core_rouge_model_kiran03_name[8];
extern char cannons_core_rouge_model_kiran04_name[8];
extern char cannons_core_rouge_model_lens01_name[7];
extern char cannons_core_rouge_model_lens02_name[7];
extern char cannons_core_rouge_model_lens03_name[7];
extern char cannons_core_rouge_model_lens04_name[7];
extern char cannons_core_rouge_model_lens05_name[7];
extern char cannons_core_rouge_model_lens06_name[7];
extern char cannons_core_rouge_model_lens07_name[7];
extern char cannons_core_rouge_model_muteki01_name[9];
extern char cannons_core_rouge_model_muteki02_name[9];
extern char cannons_core_rouge_model_muteki03_name[9];
extern char cannons_core_rouge_model_muteki04_name[9];
extern char cannons_core_rouge_model_muteki05_name[9];
extern char cannons_core_rouge_model_muteki06_name[9];
extern char cannons_core_rouge_model_muteki07_name[9];
extern char cannons_core_rouge_model_muteki08_name[9];
extern char cannons_core_rouge_model_mutekiball_name[11];
extern char cannons_core_rouge_model_p_exp_name[6];
extern char cannons_core_rouge_model_pan_jetb01_name[11];
extern char cannons_core_rouge_model_pan_jetb02_name[11];
extern char cannons_core_rouge_model_pan_jetb03_name[11];
extern char cannons_core_rouge_model_panlight_name[9];
extern char cannons_core_rouge_model_ring01_name[7];
extern char cannons_core_rouge_model_ring02_name[7];
extern char cannons_core_rouge_model_ring03_name[7];
extern char cannons_core_rouge_model_ring04_name[7];
extern char cannons_core_rouge_model_ring05_name[7];
extern char cannons_core_rouge_model_ring06_name[7];
extern char cannons_core_rouge_model_ring07_name[7];
extern char cannons_core_rouge_model_ring08_name[7];
extern char cannons_core_rouge_model_roketthrust01_name[14];
extern char cannons_core_rouge_model_roketthrust02_name[14];
extern char cannons_core_rouge_model_roketthrust03_name[14];
extern char cannons_core_rouge_model_roketthrust04_name[14];
extern char cannons_core_rouge_model_roketthrust05_name[14];
extern char cannons_core_rouge_model_roketthrust06_name[14];
extern char cannons_core_rouge_model_roketthrust07_name[14];
extern char cannons_core_rouge_model_roketthrust08_name[14];
extern char cannons_core_rouge_model_snowp01_name[8];
extern char cannons_core_rouge_model_snowp02_name[8];
extern char cannons_core_rouge_model_snowp03_name[8];
extern char cannons_core_rouge_model_snowp04_name[8];
extern char cannons_core_rouge_model_snowp05_name[8];
extern char cannons_core_rouge_model_snowp06_name[8];
extern char cannons_core_rouge_model_snowp07_name[8];
extern char cannons_core_rouge_model_snowp08_name[8];
extern char cannons_core_rouge_model_splash_a01_name[11];
extern char cannons_core_rouge_model_splash_a02_name[11];
extern char cannons_core_rouge_model_splash_a03_name[11];
extern char cannons_core_rouge_model_splash_a04_name[11];
extern char cannons_core_rouge_model_splash_a05_name[11];
extern char cannons_core_rouge_model_splash_a06_name[11];
extern char cannons_core_rouge_model_splash_a07_name[11];
extern char cannons_core_rouge_model_splash_a08_name[11];
extern char cannons_core_rouge_model_tsuchi_yama_name[12];
extern char cannons_core_rouge_model_watercolumn01_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char cannons_core_rouge_model_ct128_1_name[8];
extern char cannons_core_rouge_model_ct256_1_name[8];
extern char cannons_core_rouge_model_dz_cc_blackbox256_name[18];
extern char cannons_core_rouge_model_dz_cc_blackboxlight128_name[23];
extern char cannons_core_rouge_model_dz_cc_blackboxlightin128_name[25];
extern char cannons_core_rouge_model_dz_cc_blackboxlightout128_name[26];
extern char cannons_core_rouge_model_dz_cc_blackboxside256_name[22];
extern char cannons_core_rouge_model_dz_cc_blackbox_shadow32_name[24];
extern char cannons_core_rouge_model_dz_cc_clearswitch64_name[20];
extern char cannons_core_rouge_model_dz_cc_goaldoor128_name[18];
extern char cannons_core_rouge_model_dz_cc_goaldoor_glass32_name[23];
extern char cannons_core_rouge_model_dz_cc_goaldoor_mecha128_name[24];
extern char cannons_core_rouge_model_dz_cc_goaldoor_shaft32_name[23];
extern char cannons_core_rouge_model_dz_cc_goaldoor_side32_name[22];
extern char cannons_core_rouge_model_dz_cc_timeswitch_circle32_name[26];
extern char cannons_core_rouge_model_dz_cc_tswitcha16_name[17];
extern char cannons_core_rouge_model_dz_cc_tswitcha32_name[17];
extern char cannons_core_rouge_model_dz_cc_tswitchb16_name[17];
extern char cannons_core_rouge_model_dz_cc_tswitchb32_name[17];
extern char cannons_core_rouge_model_dz_cc_tswitchball32_name[20];
extern char cannons_core_rouge_model_dz_cc_tswitchc32_name[17];
extern char cannons_core_rouge_model_dz_cc_tswitchd32_name[17];
extern char cannons_core_rouge_model_et64_3_name[7];
extern char cannons_core_rouge_model_kd_ls_unit804_name[14];
extern char cannons_core_rouge_model_kd_ls_unit805_name[14];
extern char cannons_core_rouge_model_kd_ls_unit806_name[14];
extern char cannons_core_rouge_model_kd_ls_unit807_name[14];
extern char cannons_core_rouge_model_kd_ls_unit808_name[14];
extern char cannons_core_rouge_model_kd_ls_unit809_name[14];
extern char cannons_core_rouge_model_kd_ls_unit810_name[14];
extern char cannons_core_rouge_model_kd_ls_unit811_name[14];
extern char cannons_core_rouge_model_miu128_cc009_name[13];
extern char cannons_core_rouge_model_miu128_cc019_name[13];
extern char cannons_core_rouge_model_miu128_cc021_name[13];
extern char cannons_core_rouge_model_miu128_cg001_name[13];
extern char cannons_core_rouge_model_miu128_cg005_name[13];
extern char cannons_core_rouge_model_miu128_cg007_name[13];
extern char cannons_core_rouge_model_miu128_cg016_name[13];
extern char cannons_core_rouge_model_miu128_cg022_name[13];
extern char cannons_core_rouge_model_miu256_cc002_name[13];
extern char cannons_core_rouge_model_miu32_cc002_name[12];
extern char cannons_core_rouge_model_miu32_mi001_name[12];
extern char cannons_core_rouge_model_miu64_cc021_name[12];
extern char cannons_core_rouge_model_miu64_cg003_name[12];
extern char cannons_core_rouge_model_miu64_cg005_name[12];
extern char cannons_core_rouge_model_miu64_cg006_name[12];
extern char cannons_core_rouge_model_miu64_cg007_name[12];
extern char cannons_core_rouge_model_miu64_cg010_name[12];
extern char cannons_core_rouge_model_miu64_cg012_name[12];
extern char cannons_core_rouge_model_miu64_cg020_name[12];
extern char cannons_core_rouge_model_miu64_cg021_name[12];
extern char cannons_core_rouge_model_miu64_ee001_name[12];
extern char cannons_core_rouge_model_p_shadow_name[9];
extern char cannons_core_rouge_model_tx_ccpoison001_name[15];
extern NJS_TEXNAME ObjtexCcCommonTextureNames[54];
extern NJS_TEXLIST ObjtexCcCommonTextures;
extern char cannons_core_rouge_model_kd_lk_water2_01_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_02_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_03_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_04_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_05_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_06_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_07_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_08_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_09_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_10_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_11_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_12_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_13_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_14_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_15_name[16];
extern char cannons_core_rouge_model_kd_lk_water2_16_name[16];
extern NJS_TEXNAME Stg37SuimenanimTextureNames[16];
extern NJS_TEXLIST Stg37SuimenanimTextures;
extern char cannons_core_rouge_model_kd_lk_water1_01_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_02_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_03_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_04_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_05_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_06_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_07_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_08_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_09_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_10_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_11_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_12_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_13_name[16];
extern char cannons_core_rouge_model_kd_lk_water1_14_name[16];
extern NJS_TEXNAME Stg37Suimenanim2TextureNames[14];
extern NJS_TEXLIST Stg37Suimenanim2Textures;
extern char cannons_core_rouge_model_tx_ccpoison002_name[15];
extern char cannons_core_rouge_model_tx_ccpoison003_name[15];
extern char cannons_core_rouge_model_tx_ccpoison004_name[15];
extern char cannons_core_rouge_model_tx_ccpoison005_name[15];
extern char cannons_core_rouge_model_tx_ccpoison006_name[15];
extern char cannons_core_rouge_model_tx_ccpoison007_name[15];
extern char cannons_core_rouge_model_tx_ccpoison008_name[15];
extern char cannons_core_rouge_model_tx_ccpoison009_name[15];
extern char cannons_core_rouge_model_tx_ccpoison010_name[15];
extern char cannons_core_rouge_model_tx_ccpoison011_name[15];
extern char cannons_core_rouge_model_tx_ccpoison012_name[15];
extern char cannons_core_rouge_model_tx_ccpoison013_name[15];
extern NJS_TEXNAME CcPoisonTextureNames[13];
extern NJS_TEXLIST CcPoisonTextures;
extern char cannons_core_rouge_keyframe_motion_bank_bombfire_name[9];
extern char cannons_core_rouge_keyframe_motion_bank_itemp_10ring_name[13];
extern char cannons_core_rouge_keyframe_motion_bank_itemp_1up_name[10];
extern char cannons_core_rouge_keyframe_motion_bank_itemp_1up2_name[11];
extern char cannons_core_rouge_keyframe_motion_bank_itemp_1up3_name[11];
extern char cannons_core_rouge_keyframe_motion_bank_itemp_1up4_name[11];
extern char cannons_core_rouge_keyframe_motion_bank_itemp_1up5_name[11];

char cannons_core_rouge_model_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char cannons_core_rouge_model_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char cannons_core_rouge_model_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char cannons_core_rouge_model_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char cannons_core_rouge_model_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char cannons_core_rouge_model_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char cannons_core_rouge_model_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char cannons_core_rouge_model_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char cannons_core_rouge_model_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char cannons_core_rouge_model_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char cannons_core_rouge_model_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char cannons_core_rouge_model_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char cannons_core_rouge_model_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_rouge_model_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_rouge_model_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char cannons_core_rouge_model_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char cannons_core_rouge_model_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char cannons_core_rouge_model_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char cannons_core_rouge_model_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char cannons_core_rouge_model_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char cannons_core_rouge_model_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char cannons_core_rouge_model_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char cannons_core_rouge_model_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char cannons_core_rouge_model_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char cannons_core_rouge_model_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char cannons_core_rouge_model_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char cannons_core_rouge_model_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char cannons_core_rouge_model_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char cannons_core_rouge_model_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char cannons_core_rouge_model_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char cannons_core_rouge_model_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char cannons_core_rouge_model_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char cannons_core_rouge_model_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char cannons_core_rouge_model_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cannons_core_rouge_model_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char cannons_core_rouge_model_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char cannons_core_rouge_model_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char cannons_core_rouge_model_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char cannons_core_rouge_model_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char cannons_core_rouge_model_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char cannons_core_rouge_model_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char cannons_core_rouge_model_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char cannons_core_rouge_model_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char cannons_core_rouge_model_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char cannons_core_rouge_model_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char cannons_core_rouge_model_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char cannons_core_rouge_model_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char cannons_core_rouge_model_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char cannons_core_rouge_model_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char cannons_core_rouge_model_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char cannons_core_rouge_model_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char cannons_core_rouge_model_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char cannons_core_rouge_model_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char cannons_core_rouge_model_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char cannons_core_rouge_model_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char cannons_core_rouge_model_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char cannons_core_rouge_model_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char cannons_core_rouge_model_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char cannons_core_rouge_model_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char cannons_core_rouge_model_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char cannons_core_rouge_model_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char cannons_core_rouge_model_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char cannons_core_rouge_model_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char cannons_core_rouge_model_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char cannons_core_rouge_model_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char cannons_core_rouge_model_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char cannons_core_rouge_model_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char cannons_core_rouge_model_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char cannons_core_rouge_model_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char cannons_core_rouge_model_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char cannons_core_rouge_model_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char cannons_core_rouge_model_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char cannons_core_rouge_model_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char cannons_core_rouge_model_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char cannons_core_rouge_model_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char cannons_core_rouge_model_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char cannons_core_rouge_model_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char cannons_core_rouge_model_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char cannons_core_rouge_model_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char cannons_core_rouge_model_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg37D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(cannons_core_rouge_keyframe_motion_bank_bombfire_name) },
    { ObjtexCommonTextureNames_fields_1(cannons_core_rouge_keyframe_motion_bank_itemp_10ring_name) },
    { ObjtexCommonTextureNames_fields_2(cannons_core_rouge_keyframe_motion_bank_itemp_1up_name) },
    { ObjtexCommonTextureNames_fields_3(cannons_core_rouge_keyframe_motion_bank_itemp_1up2_name) },
    { ObjtexCommonTextureNames_fields_4(cannons_core_rouge_keyframe_motion_bank_itemp_1up3_name) },
    { ObjtexCommonTextureNames_fields_5(cannons_core_rouge_keyframe_motion_bank_itemp_1up4_name) },
    { ObjtexCommonTextureNames_fields_6(cannons_core_rouge_keyframe_motion_bank_itemp_1up5_name) },
    { ObjtexCommonTextureNames_fields_7(cannons_core_rouge_model_itemp_1up6_name) },
    { ObjtexCommonTextureNames_fields_8(cannons_core_rouge_model_itemp_20ring_name) },
    { ObjtexCommonTextureNames_fields_9(cannons_core_rouge_model_itemp_5ring_name) },
    { ObjtexCommonTextureNames_fields_10(cannons_core_rouge_model_itemp_barrier_name) },
    { ObjtexCommonTextureNames_fields_11(cannons_core_rouge_model_itemp_bomb_name) },
    { ObjtexCommonTextureNames_fields_12(cannons_core_rouge_model_itemp_life_name) },
    { ObjtexCommonTextureNames_fields_13(cannons_core_rouge_model_itemp_magnet_name) },
    { ObjtexCommonTextureNames_fields_14(cannons_core_rouge_model_itemp_randomring_name) },
    { ObjtexCommonTextureNames_fields_15(cannons_core_rouge_model_itemp_speed_name) },
    { ObjtexCommonTextureNames_fields_16(cannons_core_rouge_model_itemp_super_name) },
    { ObjtexCommonTextureNames_fields_17(cannons_core_rouge_model_kyotu32_marukage_name) },
    { ObjtexCommonTextureNames_fields_18(cannons_core_rouge_model_kyotu64_marukage_name) },
    { ObjtexCommonTextureNames_fields_19(cannons_core_rouge_model_sikake_01_128_name) },
    { ObjtexCommonTextureNames_fields_20(cannons_core_rouge_model_sikake_02_128_name) },
    { ObjtexCommonTextureNames_fields_21(cannons_core_rouge_model_sikake_03_64_name) },
    { ObjtexCommonTextureNames_fields_22(cannons_core_rouge_model_sikake_04_64_name) },
    { ObjtexCommonTextureNames_fields_23(cannons_core_rouge_model_sikake_05_64_name) },
    { ObjtexCommonTextureNames_fields_24(cannons_core_rouge_model_sikake_06_64_name) },
    { ObjtexCommonTextureNames_fields_25(cannons_core_rouge_model_sikake_07_64_name) },
    { ObjtexCommonTextureNames_fields_26(cannons_core_rouge_model_sikake_08_64_name) },
    { ObjtexCommonTextureNames_fields_27(cannons_core_rouge_model_sikake_09_32_name) },
    { ObjtexCommonTextureNames_fields_28(cannons_core_rouge_model_sikake_10_128_name) },
    { ObjtexCommonTextureNames_fields_29(cannons_core_rouge_model_sikake_11_64_name) },
    { ObjtexCommonTextureNames_fields_30(cannons_core_rouge_model_sikake_12_64_name) },
    { ObjtexCommonTextureNames_fields_31(cannons_core_rouge_model_sikake_13_64_name) },
    { ObjtexCommonTextureNames_fields_32(cannons_core_rouge_model_sikake_14_32_name) },
    { ObjtexCommonTextureNames_fields_33(cannons_core_rouge_model_sikake_15_64_name) },
    { ObjtexCommonTextureNames_fields_34(cannons_core_rouge_model_sikake_16_64_name) },
    { ObjtexCommonTextureNames_fields_35(cannons_core_rouge_model_sikake_17_64_name) },
    { ObjtexCommonTextureNames_fields_36(cannons_core_rouge_model_sikake_18_128_name) },
    { ObjtexCommonTextureNames_fields_37(cannons_core_rouge_model_sikake_19_128_name) },
    { ObjtexCommonTextureNames_fields_38(cannons_core_rouge_model_sikake_20_128_name) },
    { ObjtexCommonTextureNames_fields_39(cannons_core_rouge_model_sikake_21_128_name) },
    { ObjtexCommonTextureNames_fields_40(cannons_core_rouge_model_sikake_22_64_name) },
    { ObjtexCommonTextureNames_fields_41(cannons_core_rouge_model_sikake_23_64_name) },
    { ObjtexCommonTextureNames_fields_42(cannons_core_rouge_model_sikake_24_64_name) },
    { ObjtexCommonTextureNames_fields_43(cannons_core_rouge_model_sikake_25_64_name) },
    { ObjtexCommonTextureNames_fields_44(cannons_core_rouge_model_sikake_26_64_name) },
    { ObjtexCommonTextureNames_fields_45(cannons_core_rouge_model_sikake_27_64_name) },
    { ObjtexCommonTextureNames_fields_46(cannons_core_rouge_model_sikake_28_64_name) },
    { ObjtexCommonTextureNames_fields_47(cannons_core_rouge_model_sikake_29_64_name) },
    { ObjtexCommonTextureNames_fields_48(cannons_core_rouge_model_sikake_30_64_name) },
    { ObjtexCommonTextureNames_fields_49(cannons_core_rouge_model_sikake_31_128_name) },
    { ObjtexCommonTextureNames_fields_50(cannons_core_rouge_model_sikake_32_64_name) },
    { ObjtexCommonTextureNames_fields_51(cannons_core_rouge_model_sikake_33_128_name) },
    { ObjtexCommonTextureNames_fields_52(cannons_core_rouge_model_sikake_34_64_name) },
    { ObjtexCommonTextureNames_fields_53(cannons_core_rouge_model_sikake_35_32_name) },
    { ObjtexCommonTextureNames_fields_54(cannons_core_rouge_model_sikake_36_32_name) },
    { ObjtexCommonTextureNames_fields_55(cannons_core_rouge_model_sikake_37_32_name) },
    { ObjtexCommonTextureNames_fields_56(cannons_core_rouge_model_sikake_38_128_name) },
    { ObjtexCommonTextureNames_fields_57(cannons_core_rouge_model_sikake_39_128_name) },
    { ObjtexCommonTextureNames_fields_58(cannons_core_rouge_model_sikake_40_64_name) },
    { ObjtexCommonTextureNames_fields_59(cannons_core_rouge_model_sikake_41_32_name) },
    { ObjtexCommonTextureNames_fields_60(cannons_core_rouge_model_sikake_42_32_name) },
    { ObjtexCommonTextureNames_fields_61(cannons_core_rouge_model_sikake_43_32_name) },
    { ObjtexCommonTextureNames_fields_62(cannons_core_rouge_model_sikake_44_32_name) },
    { ObjtexCommonTextureNames_fields_63(cannons_core_rouge_model_sikake_45_64_name) },
    { ObjtexCommonTextureNames_fields_64(cannons_core_rouge_model_sikake_46_128_name) },
    { ObjtexCommonTextureNames_fields_65(cannons_core_rouge_model_sikake_47_128_name) },
    { ObjtexCommonTextureNames_fields_66(cannons_core_rouge_model_sikake_48_64_name) },
    { ObjtexCommonTextureNames_fields_67(cannons_core_rouge_model_sikake_49_64_name) },
    { ObjtexCommonTextureNames_fields_68(cannons_core_rouge_model_sikake_50_64_name) },
    { ObjtexCommonTextureNames_fields_69(cannons_core_rouge_model_sikake_51_64_name) },
    { ObjtexCommonTextureNames_fields_70(cannons_core_rouge_model_sikake_52_32_name) },
    { ObjtexCommonTextureNames_fields_71(cannons_core_rouge_model_thhikari01_name) },
    { ObjtexCommonTextureNames_fields_72(cannons_core_rouge_model_thhikari02_name) },
    { ObjtexCommonTextureNames_fields_73(cannons_core_rouge_model_thhikari03_name) },
    { ObjtexCommonTextureNames_fields_74(cannons_core_rouge_model_thhikari04_name) },
    { ObjtexCommonTextureNames_fields_75(cannons_core_rouge_model_thhikari05_name) },
    { ObjtexCommonTextureNames_fields_76(cannons_core_rouge_model_thhikari06_name) },
    { ObjtexCommonTextureNames_fields_77(cannons_core_rouge_model_thhikari07_name) },
    { ObjtexCommonTextureNames_fields_78(cannons_core_rouge_model_thhikari08_name) },
    { ObjtexCommonTextureNames_fields_79(cannons_core_rouge_model_thtsubu01_name) },
    { ObjtexCommonTextureNames_fields_80(cannons_core_rouge_model_thtsubu02_name) },
    { ObjtexCommonTextureNames_fields_81(cannons_core_rouge_model_thtsubu03_name) },
    { ObjtexCommonTextureNames_fields_82(cannons_core_rouge_model_thtsubu04_name) },
    { ObjtexCommonTextureNames_fields_83(cannons_core_rouge_model_thtsubu05_name) },
    { ObjtexCommonTextureNames_fields_84(cannons_core_rouge_model_thtsubu06_name) },
    { ObjtexCommonTextureNames_fields_85(cannons_core_rouge_model_thtsubu07_name) },
    { ObjtexCommonTextureNames_fields_86(cannons_core_rouge_model_thtsubu08_name) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg37D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char cannons_core_rouge_model_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char cannons_core_rouge_model_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char cannons_core_rouge_model_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char cannons_core_rouge_model_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char cannons_core_rouge_model_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char cannons_core_rouge_model_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char cannons_core_rouge_model_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char cannons_core_rouge_model_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char cannons_core_rouge_model_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char cannons_core_rouge_model_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char cannons_core_rouge_model_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char cannons_core_rouge_model_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char cannons_core_rouge_model_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char cannons_core_rouge_model_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char cannons_core_rouge_model_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char cannons_core_rouge_model_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char cannons_core_rouge_model_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char cannons_core_rouge_model_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char cannons_core_rouge_model_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char cannons_core_rouge_model_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char cannons_core_rouge_model_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char cannons_core_rouge_model_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char cannons_core_rouge_model_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char cannons_core_rouge_model_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char cannons_core_rouge_model_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char cannons_core_rouge_model_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char cannons_core_rouge_model_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char cannons_core_rouge_model_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char cannons_core_rouge_model_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char cannons_core_rouge_model_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char cannons_core_rouge_model_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char cannons_core_rouge_model_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char cannons_core_rouge_model_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char cannons_core_rouge_model_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char cannons_core_rouge_model_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char cannons_core_rouge_model_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char cannons_core_rouge_model_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char cannons_core_rouge_model_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char cannons_core_rouge_model_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char cannons_core_rouge_model_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char cannons_core_rouge_model_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char cannons_core_rouge_model_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char cannons_core_rouge_model_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char cannons_core_rouge_model_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char cannons_core_rouge_model_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char cannons_core_rouge_model_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char cannons_core_rouge_model_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char cannons_core_rouge_model_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char cannons_core_rouge_model_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char cannons_core_rouge_model_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char cannons_core_rouge_model_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char cannons_core_rouge_model_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char cannons_core_rouge_model_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char cannons_core_rouge_model_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char cannons_core_rouge_model_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char cannons_core_rouge_model_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char cannons_core_rouge_model_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char cannons_core_rouge_model_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char cannons_core_rouge_model_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char cannons_core_rouge_model_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char cannons_core_rouge_model_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char cannons_core_rouge_model_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char cannons_core_rouge_model_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char cannons_core_rouge_model_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char cannons_core_rouge_model_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char cannons_core_rouge_model_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char cannons_core_rouge_model_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char cannons_core_rouge_model_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char cannons_core_rouge_model_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char cannons_core_rouge_model_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char cannons_core_rouge_model_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char cannons_core_rouge_model_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char cannons_core_rouge_model_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char cannons_core_rouge_model_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char cannons_core_rouge_model_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char cannons_core_rouge_model_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char cannons_core_rouge_model_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char cannons_core_rouge_model_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char cannons_core_rouge_model_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char cannons_core_rouge_model_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char cannons_core_rouge_model_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char cannons_core_rouge_model_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char cannons_core_rouge_model_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char cannons_core_rouge_model_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char cannons_core_rouge_model_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char cannons_core_rouge_model_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char cannons_core_rouge_model_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char cannons_core_rouge_model_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char cannons_core_rouge_model_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char cannons_core_rouge_model_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char cannons_core_rouge_model_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char cannons_core_rouge_model_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char cannons_core_rouge_model_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char cannons_core_rouge_model_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char cannons_core_rouge_model_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char cannons_core_rouge_model_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char cannons_core_rouge_model_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char cannons_core_rouge_model_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char cannons_core_rouge_model_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char cannons_core_rouge_model_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char cannons_core_rouge_model_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char cannons_core_rouge_model_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char cannons_core_rouge_model_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char cannons_core_rouge_model_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char cannons_core_rouge_model_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char cannons_core_rouge_model_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char cannons_core_rouge_model_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char cannons_core_rouge_model_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char cannons_core_rouge_model_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char cannons_core_rouge_model_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char cannons_core_rouge_model_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char cannons_core_rouge_model_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char cannons_core_rouge_model_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char cannons_core_rouge_model_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char cannons_core_rouge_model_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char cannons_core_rouge_model_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char cannons_core_rouge_model_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char cannons_core_rouge_model_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char cannons_core_rouge_model_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char cannons_core_rouge_model_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char cannons_core_rouge_model_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg37D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(cannons_core_rouge_model_barria_n01_name) },
    { EfftexCommonTextureNames_fields_1(cannons_core_rouge_model_barria_n02_name) },
    { EfftexCommonTextureNames_fields_2(cannons_core_rouge_model_barria_n03_name) },
    { EfftexCommonTextureNames_fields_3(cannons_core_rouge_model_barria_n04_name) },
    { EfftexCommonTextureNames_fields_4(cannons_core_rouge_model_barria_n05_name) },
    { EfftexCommonTextureNames_fields_5(cannons_core_rouge_model_barria_n06_name) },
    { EfftexCommonTextureNames_fields_6(cannons_core_rouge_model_barria_n07_name) },
    { EfftexCommonTextureNames_fields_7(cannons_core_rouge_model_barria_n08_name) },
    { EfftexCommonTextureNames_fields_8(cannons_core_rouge_model_barria_t01_name) },
    { EfftexCommonTextureNames_fields_9(cannons_core_rouge_model_barria_t02_name) },
    { EfftexCommonTextureNames_fields_10(cannons_core_rouge_model_barria_t03_name) },
    { EfftexCommonTextureNames_fields_11(cannons_core_rouge_model_barria_t04_name) },
    { EfftexCommonTextureNames_fields_12(cannons_core_rouge_model_barria_t05_name) },
    { EfftexCommonTextureNames_fields_13(cannons_core_rouge_model_barria_t06_name) },
    { EfftexCommonTextureNames_fields_14(cannons_core_rouge_model_barria_t07_name) },
    { EfftexCommonTextureNames_fields_15(cannons_core_rouge_model_barria_t08_name) },
    { EfftexCommonTextureNames_fields_16(cannons_core_rouge_model_barria_t09_name) },
    { EfftexCommonTextureNames_fields_17(cannons_core_rouge_model_barria_t10_name) },
    { EfftexCommonTextureNames_fields_18(cannons_core_rouge_model_barria_t11_name) },
    { EfftexCommonTextureNames_fields_19(cannons_core_rouge_model_bomb01_name) },
    { EfftexCommonTextureNames_fields_20(cannons_core_rouge_model_bomb02_name) },
    { EfftexCommonTextureNames_fields_21(cannons_core_rouge_model_bomb03_name) },
    { EfftexCommonTextureNames_fields_22(cannons_core_rouge_model_bomb04_name) },
    { EfftexCommonTextureNames_fields_23(cannons_core_rouge_model_bomb05_name) },
    { EfftexCommonTextureNames_fields_24(cannons_core_rouge_model_bomb06_name) },
    { EfftexCommonTextureNames_fields_25(cannons_core_rouge_model_bomb07_name) },
    { EfftexCommonTextureNames_fields_26(cannons_core_rouge_model_bomb08_name) },
    { EfftexCommonTextureNames_fields_27(cannons_core_rouge_model_bomb09_name) },
    { EfftexCommonTextureNames_fields_28(cannons_core_rouge_model_bomb10_name) },
    { EfftexCommonTextureNames_fields_29(cannons_core_rouge_model_bomb11_name) },
    { EfftexCommonTextureNames_fields_30(cannons_core_rouge_model_bomb12_name) },
    { EfftexCommonTextureNames_fields_31(cannons_core_rouge_model_bomb13_name) },
    { EfftexCommonTextureNames_fields_32(cannons_core_rouge_model_bomb14_name) },
    { EfftexCommonTextureNames_fields_33(cannons_core_rouge_model_bomb15_name) },
    { EfftexCommonTextureNames_fields_34(cannons_core_rouge_model_bomb16_name) },
    { EfftexCommonTextureNames_fields_35(cannons_core_rouge_model_bubble_name) },
    { EfftexCommonTextureNames_fields_36(cannons_core_rouge_model_dust01_name) },
    { EfftexCommonTextureNames_fields_37(cannons_core_rouge_model_dust02_name) },
    { EfftexCommonTextureNames_fields_38(cannons_core_rouge_model_dust03_name) },
    { EfftexCommonTextureNames_fields_39(cannons_core_rouge_model_dust04_name) },
    { EfftexCommonTextureNames_fields_40(cannons_core_rouge_model_dust05_name) },
    { EfftexCommonTextureNames_fields_41(cannons_core_rouge_model_dust06_name) },
    { EfftexCommonTextureNames_fields_42(cannons_core_rouge_model_dust07_name) },
    { EfftexCommonTextureNames_fields_43(cannons_core_rouge_model_dust08_name) },
    { EfftexCommonTextureNames_fields_44(cannons_core_rouge_model_exp01_name) },
    { EfftexCommonTextureNames_fields_45(cannons_core_rouge_model_exp02_name) },
    { EfftexCommonTextureNames_fields_46(cannons_core_rouge_model_exp03_name) },
    { EfftexCommonTextureNames_fields_47(cannons_core_rouge_model_exp04_name) },
    { EfftexCommonTextureNames_fields_48(cannons_core_rouge_model_exp05_name) },
    { EfftexCommonTextureNames_fields_49(cannons_core_rouge_model_exp06_name) },
    { EfftexCommonTextureNames_fields_50(cannons_core_rouge_model_exp07_name) },
    { EfftexCommonTextureNames_fields_51(cannons_core_rouge_model_exp08_name) },
    { EfftexCommonTextureNames_fields_52(cannons_core_rouge_model_flame01_name) },
    { EfftexCommonTextureNames_fields_53(cannons_core_rouge_model_flame02_name) },
    { EfftexCommonTextureNames_fields_54(cannons_core_rouge_model_flame03_name) },
    { EfftexCommonTextureNames_fields_55(cannons_core_rouge_model_flame04_name) },
    { EfftexCommonTextureNames_fields_56(cannons_core_rouge_model_flame05_name) },
    { EfftexCommonTextureNames_fields_57(cannons_core_rouge_model_flame06_name) },
    { EfftexCommonTextureNames_fields_58(cannons_core_rouge_model_flame07_name) },
    { EfftexCommonTextureNames_fields_59(cannons_core_rouge_model_flame08_name) },
    { EfftexCommonTextureNames_fields_60(cannons_core_rouge_model_flame09_name) },
    { EfftexCommonTextureNames_fields_61(cannons_core_rouge_model_flame10_name) },
    { EfftexCommonTextureNames_fields_62(cannons_core_rouge_model_kiran01_name) },
    { EfftexCommonTextureNames_fields_63(cannons_core_rouge_model_kiran02_name) },
    { EfftexCommonTextureNames_fields_64(cannons_core_rouge_model_kiran03_name) },
    { EfftexCommonTextureNames_fields_65(cannons_core_rouge_model_kiran04_name) },
    { EfftexCommonTextureNames_fields_66(cannons_core_rouge_model_lens01_name) },
    { EfftexCommonTextureNames_fields_67(cannons_core_rouge_model_lens02_name) },
    { EfftexCommonTextureNames_fields_68(cannons_core_rouge_model_lens03_name) },
    { EfftexCommonTextureNames_fields_69(cannons_core_rouge_model_lens04_name) },
    { EfftexCommonTextureNames_fields_70(cannons_core_rouge_model_lens05_name) },
    { EfftexCommonTextureNames_fields_71(cannons_core_rouge_model_lens06_name) },
    { EfftexCommonTextureNames_fields_72(cannons_core_rouge_model_lens07_name) },
    { EfftexCommonTextureNames_fields_73(cannons_core_rouge_model_muteki01_name) },
    { EfftexCommonTextureNames_fields_74(cannons_core_rouge_model_muteki02_name) },
    { EfftexCommonTextureNames_fields_75(cannons_core_rouge_model_muteki03_name) },
    { EfftexCommonTextureNames_fields_76(cannons_core_rouge_model_muteki04_name) },
    { EfftexCommonTextureNames_fields_77(cannons_core_rouge_model_muteki05_name) },
    { EfftexCommonTextureNames_fields_78(cannons_core_rouge_model_muteki06_name) },
    { EfftexCommonTextureNames_fields_79(cannons_core_rouge_model_muteki07_name) },
    { EfftexCommonTextureNames_fields_80(cannons_core_rouge_model_muteki08_name) },
    { EfftexCommonTextureNames_fields_81(cannons_core_rouge_model_mutekiball_name) },
    { EfftexCommonTextureNames_fields_82(cannons_core_rouge_model_p_exp_name) },
    { EfftexCommonTextureNames_fields_83(cannons_core_rouge_model_pan_jetb01_name) },
    { EfftexCommonTextureNames_fields_84(cannons_core_rouge_model_pan_jetb02_name) },
    { EfftexCommonTextureNames_fields_85(cannons_core_rouge_model_pan_jetb03_name) },
    { EfftexCommonTextureNames_fields_86(cannons_core_rouge_model_panlight_name) },
    { EfftexCommonTextureNames_fields_87(cannons_core_rouge_model_ring01_name) },
    { EfftexCommonTextureNames_fields_88(cannons_core_rouge_model_ring02_name) },
    { EfftexCommonTextureNames_fields_89(cannons_core_rouge_model_ring03_name) },
    { EfftexCommonTextureNames_fields_90(cannons_core_rouge_model_ring04_name) },
    { EfftexCommonTextureNames_fields_91(cannons_core_rouge_model_ring05_name) },
    { EfftexCommonTextureNames_fields_92(cannons_core_rouge_model_ring06_name) },
    { EfftexCommonTextureNames_fields_93(cannons_core_rouge_model_ring07_name) },
    { EfftexCommonTextureNames_fields_94(cannons_core_rouge_model_ring08_name) },
    { EfftexCommonTextureNames_fields_95(cannons_core_rouge_model_roketthrust01_name) },
    { EfftexCommonTextureNames_fields_96(cannons_core_rouge_model_roketthrust02_name) },
    { EfftexCommonTextureNames_fields_97(cannons_core_rouge_model_roketthrust03_name) },
    { EfftexCommonTextureNames_fields_98(cannons_core_rouge_model_roketthrust04_name) },
    { EfftexCommonTextureNames_fields_99(cannons_core_rouge_model_roketthrust05_name) },
    { EfftexCommonTextureNames_fields_100(cannons_core_rouge_model_roketthrust06_name) },
    { EfftexCommonTextureNames_fields_101(cannons_core_rouge_model_roketthrust07_name) },
    { EfftexCommonTextureNames_fields_102(cannons_core_rouge_model_roketthrust08_name) },
    { EfftexCommonTextureNames_fields_103(cannons_core_rouge_model_snowp01_name) },
    { EfftexCommonTextureNames_fields_104(cannons_core_rouge_model_snowp02_name) },
    { EfftexCommonTextureNames_fields_105(cannons_core_rouge_model_snowp03_name) },
    { EfftexCommonTextureNames_fields_106(cannons_core_rouge_model_snowp04_name) },
    { EfftexCommonTextureNames_fields_107(cannons_core_rouge_model_snowp05_name) },
    { EfftexCommonTextureNames_fields_108(cannons_core_rouge_model_snowp06_name) },
    { EfftexCommonTextureNames_fields_109(cannons_core_rouge_model_snowp07_name) },
    { EfftexCommonTextureNames_fields_110(cannons_core_rouge_model_snowp08_name) },
    { EfftexCommonTextureNames_fields_111(cannons_core_rouge_model_splash_a01_name) },
    { EfftexCommonTextureNames_fields_112(cannons_core_rouge_model_splash_a02_name) },
    { EfftexCommonTextureNames_fields_113(cannons_core_rouge_model_splash_a03_name) },
    { EfftexCommonTextureNames_fields_114(cannons_core_rouge_model_splash_a04_name) },
    { EfftexCommonTextureNames_fields_115(cannons_core_rouge_model_splash_a05_name) },
    { EfftexCommonTextureNames_fields_116(cannons_core_rouge_model_splash_a06_name) },
    { EfftexCommonTextureNames_fields_117(cannons_core_rouge_model_splash_a07_name) },
    { EfftexCommonTextureNames_fields_118(cannons_core_rouge_model_splash_a08_name) },
    { EfftexCommonTextureNames_fields_119(cannons_core_rouge_model_tsuchi_yama_name) },
    { EfftexCommonTextureNames_fields_120(cannons_core_rouge_model_watercolumn01_name) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg37D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char cannons_core_rouge_model_ct128_1_name[8] __attribute__((aligned(4))) = "ct128_1";

char cannons_core_rouge_model_ct256_1_name[8] __attribute__((aligned(4))) = "ct256_1";

char cannons_core_rouge_model_dz_cc_blackbox256_name[18] __attribute__((aligned(4))) = "dz_cc_blackbox256";

char cannons_core_rouge_model_dz_cc_blackboxlight128_name[23] __attribute__((aligned(4))) = "dz_cc_blackboxlight128";

char cannons_core_rouge_model_dz_cc_blackboxlightin128_name[25] __attribute__((aligned(4))) = "dz_cc_blackboxlightin128";

char cannons_core_rouge_model_dz_cc_blackboxlightout128_name[26] __attribute__((aligned(4))) = "dz_cc_blackboxlightout128";

char cannons_core_rouge_model_dz_cc_blackboxside256_name[22] __attribute__((aligned(4))) = "dz_cc_blackboxside256";

char cannons_core_rouge_model_dz_cc_blackbox_shadow32_name[24] __attribute__((aligned(4))) = "dz_cc_blackbox_shadow32";

char cannons_core_rouge_model_dz_cc_clearswitch64_name[20] __attribute__((aligned(4))) = "dz_cc_clearswitch64";

char cannons_core_rouge_model_dz_cc_goaldoor128_name[18] __attribute__((aligned(4))) = "dz_cc_goaldoor128";

char cannons_core_rouge_model_dz_cc_goaldoor_glass32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_glass32";

char cannons_core_rouge_model_dz_cc_goaldoor_mecha128_name[24] __attribute__((aligned(4))) = "dz_cc_goaldoor_mecha128";

char cannons_core_rouge_model_dz_cc_goaldoor_shaft32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_shaft32";

char cannons_core_rouge_model_dz_cc_goaldoor_side32_name[22] __attribute__((aligned(4))) = "dz_cc_goaldoor_side32";

char cannons_core_rouge_model_dz_cc_timeswitch_circle32_name[26] __attribute__((aligned(4))) = "dz_cc_timeswitch_circle32";

char cannons_core_rouge_model_dz_cc_tswitcha16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha16";

char cannons_core_rouge_model_dz_cc_tswitcha32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha32";

char cannons_core_rouge_model_dz_cc_tswitchb16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb16";

char cannons_core_rouge_model_dz_cc_tswitchb32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb32";

char cannons_core_rouge_model_dz_cc_tswitchball32_name[20] __attribute__((aligned(4))) = "dz_cc_tswitchball32";

char cannons_core_rouge_model_dz_cc_tswitchc32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchc32";

char cannons_core_rouge_model_dz_cc_tswitchd32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchd32";

char cannons_core_rouge_model_et64_3_name[7] __attribute__((aligned(4))) = "Et64_3";

char cannons_core_rouge_model_kd_ls_unit804_name[14] __attribute__((aligned(4))) = "kd_ls_unit804";

char cannons_core_rouge_model_kd_ls_unit805_name[14] __attribute__((aligned(4))) = "kd_ls_unit805";

char cannons_core_rouge_model_kd_ls_unit806_name[14] __attribute__((aligned(4))) = "kd_ls_unit806";

char cannons_core_rouge_model_kd_ls_unit807_name[14] __attribute__((aligned(4))) = "kd_ls_unit807";

char cannons_core_rouge_model_kd_ls_unit808_name[14] __attribute__((aligned(4))) = "kd_ls_unit808";

char cannons_core_rouge_model_kd_ls_unit809_name[14] __attribute__((aligned(4))) = "kd_ls_unit809";

char cannons_core_rouge_model_kd_ls_unit810_name[14] __attribute__((aligned(4))) = "kd_ls_unit810";

char cannons_core_rouge_model_kd_ls_unit811_name[14] __attribute__((aligned(4))) = "kd_ls_unit811";

char cannons_core_rouge_model_miu128_cc009_name[13] __attribute__((aligned(4))) = "miu128_cc009";

char cannons_core_rouge_model_miu128_cc019_name[13] __attribute__((aligned(4))) = "miu128_cc019";

char cannons_core_rouge_model_miu128_cc021_name[13] __attribute__((aligned(4))) = "miu128_cc021";

char cannons_core_rouge_model_miu128_cg001_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_rouge_model_miu128_cg005_name[13] __attribute__((aligned(4))) = "MIU128_CG005";

char cannons_core_rouge_model_miu128_cg007_name[13] __attribute__((aligned(4))) = "MIU128_CG007";

char cannons_core_rouge_model_miu128_cg016_name[13] __attribute__((aligned(4))) = "MIU128_CG016";

char cannons_core_rouge_model_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_rouge_model_miu256_cc002_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_rouge_model_miu32_cc002_name[12] __attribute__((aligned(4))) = "miu32_cc002";

char cannons_core_rouge_model_miu32_mi001_name[12] __attribute__((aligned(4))) = "miu32_mi001";

char cannons_core_rouge_model_miu64_cc021_name[12] __attribute__((aligned(4))) = "miu64_cc021";

char cannons_core_rouge_model_miu64_cg003_name[12] __attribute__((aligned(4))) = "MIU64_CG003";

char cannons_core_rouge_model_miu64_cg005_name[12] __attribute__((aligned(4))) = "MIU64_CG005";

char cannons_core_rouge_model_miu64_cg006_name[12] __attribute__((aligned(4))) = "MIU64_CG006";

char cannons_core_rouge_model_miu64_cg007_name[12] __attribute__((aligned(4))) = "MIU64_CG007";

char cannons_core_rouge_model_miu64_cg010_name[12] __attribute__((aligned(4))) = "MIU64_CG010";

char cannons_core_rouge_model_miu64_cg012_name[12] __attribute__((aligned(4))) = "MIU64_CG012";

char cannons_core_rouge_model_miu64_cg020_name[12] __attribute__((aligned(4))) = "MIU64_CG020";

char cannons_core_rouge_model_miu64_cg021_name[12] __attribute__((aligned(4))) = "MIU64_CG021";

char cannons_core_rouge_model_miu64_ee001_name[12] __attribute__((aligned(4))) = "MIU64_EE001";

char cannons_core_rouge_model_p_shadow_name[9] __attribute__((aligned(4))) = "P_SHADOW";

char cannons_core_rouge_model_tx_ccpoison001_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME ObjtexCcCommonTextureNames[54] = {
#include "assets/stg37D/ObjtexCcCommonTextureNames.inc"
    { ObjtexCcCommonTextureNames_fields_0(cannons_core_rouge_model_ct128_1_name) },
    { ObjtexCcCommonTextureNames_fields_1(cannons_core_rouge_model_ct256_1_name) },
    { ObjtexCcCommonTextureNames_fields_2(cannons_core_rouge_model_dz_cc_blackbox256_name) },
    { ObjtexCcCommonTextureNames_fields_3(cannons_core_rouge_model_dz_cc_blackboxlight128_name) },
    { ObjtexCcCommonTextureNames_fields_4(cannons_core_rouge_model_dz_cc_blackboxlightin128_name) },
    { ObjtexCcCommonTextureNames_fields_5(cannons_core_rouge_model_dz_cc_blackboxlightout128_name) },
    { ObjtexCcCommonTextureNames_fields_6(cannons_core_rouge_model_dz_cc_blackboxside256_name) },
    { ObjtexCcCommonTextureNames_fields_7(cannons_core_rouge_model_dz_cc_blackbox_shadow32_name) },
    { ObjtexCcCommonTextureNames_fields_8(cannons_core_rouge_model_dz_cc_clearswitch64_name) },
    { ObjtexCcCommonTextureNames_fields_9(cannons_core_rouge_model_dz_cc_goaldoor128_name) },
    { ObjtexCcCommonTextureNames_fields_10(cannons_core_rouge_model_dz_cc_goaldoor_glass32_name) },
    { ObjtexCcCommonTextureNames_fields_11(cannons_core_rouge_model_dz_cc_goaldoor_mecha128_name) },
    { ObjtexCcCommonTextureNames_fields_12(cannons_core_rouge_model_dz_cc_goaldoor_shaft32_name) },
    { ObjtexCcCommonTextureNames_fields_13(cannons_core_rouge_model_dz_cc_goaldoor_side32_name) },
    { ObjtexCcCommonTextureNames_fields_14(cannons_core_rouge_model_dz_cc_timeswitch_circle32_name) },
    { ObjtexCcCommonTextureNames_fields_15(cannons_core_rouge_model_dz_cc_tswitcha16_name) },
    { ObjtexCcCommonTextureNames_fields_16(cannons_core_rouge_model_dz_cc_tswitcha32_name) },
    { ObjtexCcCommonTextureNames_fields_17(cannons_core_rouge_model_dz_cc_tswitchb16_name) },
    { ObjtexCcCommonTextureNames_fields_18(cannons_core_rouge_model_dz_cc_tswitchb32_name) },
    { ObjtexCcCommonTextureNames_fields_19(cannons_core_rouge_model_dz_cc_tswitchball32_name) },
    { ObjtexCcCommonTextureNames_fields_20(cannons_core_rouge_model_dz_cc_tswitchc32_name) },
    { ObjtexCcCommonTextureNames_fields_21(cannons_core_rouge_model_dz_cc_tswitchd32_name) },
    { ObjtexCcCommonTextureNames_fields_22(cannons_core_rouge_model_et64_3_name) },
    { ObjtexCcCommonTextureNames_fields_23(cannons_core_rouge_model_kd_ls_unit804_name) },
    { ObjtexCcCommonTextureNames_fields_24(cannons_core_rouge_model_kd_ls_unit805_name) },
    { ObjtexCcCommonTextureNames_fields_25(cannons_core_rouge_model_kd_ls_unit806_name) },
    { ObjtexCcCommonTextureNames_fields_26(cannons_core_rouge_model_kd_ls_unit807_name) },
    { ObjtexCcCommonTextureNames_fields_27(cannons_core_rouge_model_kd_ls_unit808_name) },
    { ObjtexCcCommonTextureNames_fields_28(cannons_core_rouge_model_kd_ls_unit809_name) },
    { ObjtexCcCommonTextureNames_fields_29(cannons_core_rouge_model_kd_ls_unit810_name) },
    { ObjtexCcCommonTextureNames_fields_30(cannons_core_rouge_model_kd_ls_unit811_name) },
    { ObjtexCcCommonTextureNames_fields_31(cannons_core_rouge_model_miu128_cc009_name) },
    { ObjtexCcCommonTextureNames_fields_32(cannons_core_rouge_model_miu128_cc019_name) },
    { ObjtexCcCommonTextureNames_fields_33(cannons_core_rouge_model_miu128_cc021_name) },
    { ObjtexCcCommonTextureNames_fields_34(cannons_core_rouge_model_miu128_cg001_name) },
    { ObjtexCcCommonTextureNames_fields_35(cannons_core_rouge_model_miu128_cg005_name) },
    { ObjtexCcCommonTextureNames_fields_36(cannons_core_rouge_model_miu128_cg007_name) },
    { ObjtexCcCommonTextureNames_fields_37(cannons_core_rouge_model_miu128_cg016_name) },
    { ObjtexCcCommonTextureNames_fields_38(cannons_core_rouge_model_miu128_cg022_name) },
    { ObjtexCcCommonTextureNames_fields_39(cannons_core_rouge_model_miu256_cc002_name) },
    { ObjtexCcCommonTextureNames_fields_40(cannons_core_rouge_model_miu32_cc002_name) },
    { ObjtexCcCommonTextureNames_fields_41(cannons_core_rouge_model_miu32_mi001_name) },
    { ObjtexCcCommonTextureNames_fields_42(cannons_core_rouge_model_miu64_cc021_name) },
    { ObjtexCcCommonTextureNames_fields_43(cannons_core_rouge_model_miu64_cg003_name) },
    { ObjtexCcCommonTextureNames_fields_44(cannons_core_rouge_model_miu64_cg005_name) },
    { ObjtexCcCommonTextureNames_fields_45(cannons_core_rouge_model_miu64_cg006_name) },
    { ObjtexCcCommonTextureNames_fields_46(cannons_core_rouge_model_miu64_cg007_name) },
    { ObjtexCcCommonTextureNames_fields_47(cannons_core_rouge_model_miu64_cg010_name) },
    { ObjtexCcCommonTextureNames_fields_48(cannons_core_rouge_model_miu64_cg012_name) },
    { ObjtexCcCommonTextureNames_fields_49(cannons_core_rouge_model_miu64_cg020_name) },
    { ObjtexCcCommonTextureNames_fields_50(cannons_core_rouge_model_miu64_cg021_name) },
    { ObjtexCcCommonTextureNames_fields_51(cannons_core_rouge_model_miu64_ee001_name) },
    { ObjtexCcCommonTextureNames_fields_52(cannons_core_rouge_model_p_shadow_name) },
    { ObjtexCcCommonTextureNames_fields_53(cannons_core_rouge_model_tx_ccpoison001_name) },
};

NJS_TEXLIST ObjtexCcCommonTextures = {
#include "assets/stg37D/ObjtexCcCommonTextures.inc"
    ObjtexCcCommonTextures_fields_0(ObjtexCcCommonTextureNames)
};

char cannons_core_rouge_model_kd_lk_water2_01_name[16] __attribute__((aligned(4))) = "kd_lk_water2_01";

char cannons_core_rouge_model_kd_lk_water2_02_name[16] __attribute__((aligned(4))) = "kd_lk_water2_02";

char cannons_core_rouge_model_kd_lk_water2_03_name[16] __attribute__((aligned(4))) = "kd_lk_water2_03";

char cannons_core_rouge_model_kd_lk_water2_04_name[16] __attribute__((aligned(4))) = "kd_lk_water2_04";

char cannons_core_rouge_model_kd_lk_water2_05_name[16] __attribute__((aligned(4))) = "kd_lk_water2_05";

char cannons_core_rouge_model_kd_lk_water2_06_name[16] __attribute__((aligned(4))) = "kd_lk_water2_06";

char cannons_core_rouge_model_kd_lk_water2_07_name[16] __attribute__((aligned(4))) = "kd_lk_water2_07";

char cannons_core_rouge_model_kd_lk_water2_08_name[16] __attribute__((aligned(4))) = "kd_lk_water2_08";

char cannons_core_rouge_model_kd_lk_water2_09_name[16] __attribute__((aligned(4))) = "kd_lk_water2_09";

char cannons_core_rouge_model_kd_lk_water2_10_name[16] __attribute__((aligned(4))) = "kd_lk_water2_10";

char cannons_core_rouge_model_kd_lk_water2_11_name[16] __attribute__((aligned(4))) = "kd_lk_water2_11";

char cannons_core_rouge_model_kd_lk_water2_12_name[16] __attribute__((aligned(4))) = "kd_lk_water2_12";

char cannons_core_rouge_model_kd_lk_water2_13_name[16] __attribute__((aligned(4))) = "kd_lk_water2_13";

char cannons_core_rouge_model_kd_lk_water2_14_name[16] __attribute__((aligned(4))) = "kd_lk_water2_14";

char cannons_core_rouge_model_kd_lk_water2_15_name[16] __attribute__((aligned(4))) = "kd_lk_water2_15";

char cannons_core_rouge_model_kd_lk_water2_16_name[16] __attribute__((aligned(4))) = "kd_lk_water2_16";

NJS_TEXNAME Stg37SuimenanimTextureNames[16] = {
#include "assets/stg37D/Stg37SuimenanimTextureNames.inc"
    { Stg37SuimenanimTextureNames_fields_0(cannons_core_rouge_model_kd_lk_water2_01_name) },
    { Stg37SuimenanimTextureNames_fields_1(cannons_core_rouge_model_kd_lk_water2_02_name) },
    { Stg37SuimenanimTextureNames_fields_2(cannons_core_rouge_model_kd_lk_water2_03_name) },
    { Stg37SuimenanimTextureNames_fields_3(cannons_core_rouge_model_kd_lk_water2_04_name) },
    { Stg37SuimenanimTextureNames_fields_4(cannons_core_rouge_model_kd_lk_water2_05_name) },
    { Stg37SuimenanimTextureNames_fields_5(cannons_core_rouge_model_kd_lk_water2_06_name) },
    { Stg37SuimenanimTextureNames_fields_6(cannons_core_rouge_model_kd_lk_water2_07_name) },
    { Stg37SuimenanimTextureNames_fields_7(cannons_core_rouge_model_kd_lk_water2_08_name) },
    { Stg37SuimenanimTextureNames_fields_8(cannons_core_rouge_model_kd_lk_water2_09_name) },
    { Stg37SuimenanimTextureNames_fields_9(cannons_core_rouge_model_kd_lk_water2_10_name) },
    { Stg37SuimenanimTextureNames_fields_10(cannons_core_rouge_model_kd_lk_water2_11_name) },
    { Stg37SuimenanimTextureNames_fields_11(cannons_core_rouge_model_kd_lk_water2_12_name) },
    { Stg37SuimenanimTextureNames_fields_12(cannons_core_rouge_model_kd_lk_water2_13_name) },
    { Stg37SuimenanimTextureNames_fields_13(cannons_core_rouge_model_kd_lk_water2_14_name) },
    { Stg37SuimenanimTextureNames_fields_14(cannons_core_rouge_model_kd_lk_water2_15_name) },
    { Stg37SuimenanimTextureNames_fields_15(cannons_core_rouge_model_kd_lk_water2_16_name) },
};

NJS_TEXLIST Stg37SuimenanimTextures = {
#include "assets/stg37D/Stg37SuimenanimTextures.inc"
    Stg37SuimenanimTextures_fields_0(Stg37SuimenanimTextureNames)
};

char cannons_core_rouge_model_kd_lk_water1_01_name[16] __attribute__((aligned(4))) = "kd_lk_water1_01";

char cannons_core_rouge_model_kd_lk_water1_02_name[16] __attribute__((aligned(4))) = "kd_lk_water1_02";

char cannons_core_rouge_model_kd_lk_water1_03_name[16] __attribute__((aligned(4))) = "kd_lk_water1_03";

char cannons_core_rouge_model_kd_lk_water1_04_name[16] __attribute__((aligned(4))) = "kd_lk_water1_04";

char cannons_core_rouge_model_kd_lk_water1_05_name[16] __attribute__((aligned(4))) = "kd_lk_water1_05";

char cannons_core_rouge_model_kd_lk_water1_06_name[16] __attribute__((aligned(4))) = "kd_lk_water1_06";

char cannons_core_rouge_model_kd_lk_water1_07_name[16] __attribute__((aligned(4))) = "kd_lk_water1_07";

char cannons_core_rouge_model_kd_lk_water1_08_name[16] __attribute__((aligned(4))) = "kd_lk_water1_08";

char cannons_core_rouge_model_kd_lk_water1_09_name[16] __attribute__((aligned(4))) = "kd_lk_water1_09";

char cannons_core_rouge_model_kd_lk_water1_10_name[16] __attribute__((aligned(4))) = "kd_lk_water1_10";

char cannons_core_rouge_model_kd_lk_water1_11_name[16] __attribute__((aligned(4))) = "kd_lk_water1_11";

char cannons_core_rouge_model_kd_lk_water1_12_name[16] __attribute__((aligned(4))) = "kd_lk_water1_12";

char cannons_core_rouge_model_kd_lk_water1_13_name[16] __attribute__((aligned(4))) = "kd_lk_water1_13";

char cannons_core_rouge_model_kd_lk_water1_14_name[16] __attribute__((aligned(4))) = "kd_lk_water1_14";

NJS_TEXNAME Stg37Suimenanim2TextureNames[14] = {
#include "assets/stg37D/Stg37Suimenanim2TextureNames.inc"
    { Stg37Suimenanim2TextureNames_fields_0(cannons_core_rouge_model_kd_lk_water1_01_name) },
    { Stg37Suimenanim2TextureNames_fields_1(cannons_core_rouge_model_kd_lk_water1_02_name) },
    { Stg37Suimenanim2TextureNames_fields_2(cannons_core_rouge_model_kd_lk_water1_03_name) },
    { Stg37Suimenanim2TextureNames_fields_3(cannons_core_rouge_model_kd_lk_water1_04_name) },
    { Stg37Suimenanim2TextureNames_fields_4(cannons_core_rouge_model_kd_lk_water1_05_name) },
    { Stg37Suimenanim2TextureNames_fields_5(cannons_core_rouge_model_kd_lk_water1_06_name) },
    { Stg37Suimenanim2TextureNames_fields_6(cannons_core_rouge_model_kd_lk_water1_07_name) },
    { Stg37Suimenanim2TextureNames_fields_7(cannons_core_rouge_model_kd_lk_water1_08_name) },
    { Stg37Suimenanim2TextureNames_fields_8(cannons_core_rouge_model_kd_lk_water1_09_name) },
    { Stg37Suimenanim2TextureNames_fields_9(cannons_core_rouge_model_kd_lk_water1_10_name) },
    { Stg37Suimenanim2TextureNames_fields_10(cannons_core_rouge_model_kd_lk_water1_11_name) },
    { Stg37Suimenanim2TextureNames_fields_11(cannons_core_rouge_model_kd_lk_water1_12_name) },
    { Stg37Suimenanim2TextureNames_fields_12(cannons_core_rouge_model_kd_lk_water1_13_name) },
    { Stg37Suimenanim2TextureNames_fields_13(cannons_core_rouge_model_kd_lk_water1_14_name) },
};

NJS_TEXLIST Stg37Suimenanim2Textures = {
#include "assets/stg37D/Stg37Suimenanim2Textures.inc"
    Stg37Suimenanim2Textures_fields_0(Stg37Suimenanim2TextureNames)
};

char cannons_core_rouge_model_tx_ccpoison002_name[15] __attribute__((aligned(4))) = "tx_ccpoison002";

char cannons_core_rouge_model_tx_ccpoison003_name[15] __attribute__((aligned(4))) = "tx_ccpoison003";

char cannons_core_rouge_model_tx_ccpoison004_name[15] __attribute__((aligned(4))) = "tx_ccpoison004";

char cannons_core_rouge_model_tx_ccpoison005_name[15] __attribute__((aligned(4))) = "tx_ccpoison005";

char cannons_core_rouge_model_tx_ccpoison006_name[15] __attribute__((aligned(4))) = "tx_ccpoison006";

char cannons_core_rouge_model_tx_ccpoison007_name[15] __attribute__((aligned(4))) = "tx_ccpoison007";

char cannons_core_rouge_model_tx_ccpoison008_name[15] __attribute__((aligned(4))) = "tx_ccpoison008";

char cannons_core_rouge_model_tx_ccpoison009_name[15] __attribute__((aligned(4))) = "tx_ccpoison009";

char cannons_core_rouge_model_tx_ccpoison010_name[15] __attribute__((aligned(4))) = "tx_ccpoison010";

char cannons_core_rouge_model_tx_ccpoison011_name[15] __attribute__((aligned(4))) = "tx_ccpoison011";

char cannons_core_rouge_model_tx_ccpoison012_name[15] __attribute__((aligned(4))) = "tx_ccpoison012";

char cannons_core_rouge_model_tx_ccpoison013_name[15] __attribute__((aligned(4))) = "tx_ccpoison013";

NJS_TEXNAME CcPoisonTextureNames[13] = {
#include "assets/stg37D/CcPoisonTextureNames.inc"
    { CcPoisonTextureNames_fields_0(cannons_core_rouge_model_tx_ccpoison001_name) },
    { CcPoisonTextureNames_fields_1(cannons_core_rouge_model_tx_ccpoison002_name) },
    { CcPoisonTextureNames_fields_2(cannons_core_rouge_model_tx_ccpoison003_name) },
    { CcPoisonTextureNames_fields_3(cannons_core_rouge_model_tx_ccpoison004_name) },
    { CcPoisonTextureNames_fields_4(cannons_core_rouge_model_tx_ccpoison005_name) },
    { CcPoisonTextureNames_fields_5(cannons_core_rouge_model_tx_ccpoison006_name) },
    { CcPoisonTextureNames_fields_6(cannons_core_rouge_model_tx_ccpoison007_name) },
    { CcPoisonTextureNames_fields_7(cannons_core_rouge_model_tx_ccpoison008_name) },
    { CcPoisonTextureNames_fields_8(cannons_core_rouge_model_tx_ccpoison009_name) },
    { CcPoisonTextureNames_fields_9(cannons_core_rouge_model_tx_ccpoison010_name) },
    { CcPoisonTextureNames_fields_10(cannons_core_rouge_model_tx_ccpoison011_name) },
    { CcPoisonTextureNames_fields_11(cannons_core_rouge_model_tx_ccpoison012_name) },
    { CcPoisonTextureNames_fields_12(cannons_core_rouge_model_tx_ccpoison013_name) },
};

NJS_TEXLIST CcPoisonTextures = {
#include "assets/stg37D/CcPoisonTextures.inc"
    CcPoisonTextures_fields_0(CcPoisonTextureNames)
};

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST cannons_core_rouge_pressure_switch_mesh_texture_list;
extern NJS_TEXLIST cannons_core_rouge_effect_texture_list_texture_list;
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST BubbleGCRippleTextures;

NJS_TEXLIST *cannons_core_rouge_model_texture_list_table[17] = {
#include "assets/stg37D/cannons_core_rouge_model_texture_list_table.inc"
    cannons_core_rouge_model_texture_list_table_fields_0(&spring_TexList, &RingChunkTextureList, &cannons_core_rouge_pressure_switch_mesh_texture_list, &dash_pad_base_texture_list, &dash_pad_animated_texture_list, &savepoint_body_texture_list, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures, &cannons_core_rouge_effect_texture_list_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList, &BubbleGCRippleTextures),
};

#include <STAGE/stg37_cannons_core_rouge_stage_runtime_private.h>

void LoadCannonsCoreRougeStage(void)
{
    CreateElementalTask(2, LEV_0, BgClip, BgClipTaskName);
    LandInstallGinjaTable(&cannons_core_rouge_land_object_table_land_table);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    cannons_core_rouge_scene_camera_and_light_state_placement_catalog_pointer = set_read_stage(0, 0x800);
    set_start(&cannons_core_rouge_stage_texture_and_set_catalog_placement_catalog, cannons_core_rouge_scene_camera_and_light_state_placement_catalog_pointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, cannons_core_rouge_stage_paths_and_environment_lighting_values);
    SetLightRecord(1, cannons_core_rouge_stage_paths_and_environment_lighting_values + 1);
    SetLightRecord(2, cannons_core_rouge_stage_paths_and_environment_lighting_values);
    SetLightRecord(3, cannons_core_rouge_stage_paths_and_environment_lighting_values);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(cannons_core_rouge_stage_paths_and_environment_stg37_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(cannons_core_rouge_stage_paths_and_environment_c_core_2_adx_name);
    path_create_manager(cannons_core_rouge_stage_paths_and_environment_path_pointers);
    CreateBackgroundTask();
    CreatePlayerFallDeathTask(&cannons_core_rouge_stage_paths_and_environment_player_transition_area);
    RegisterStagePlayerMotions();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback04)
        stagePlayerEffectCallbacks.callback04 = SpinningParticleCreate;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback1C)
        stagePlayerEffectCallbacks.callback1C = ExpandingCreate;
    if (!stagePlayerEffectCallbacks.callback24)
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    njDisableFog();
    gjSetFog();
    CreatePlayerSurfaceEmitter(0, 0);
    LoadStageDialogBanks(cannons_core_rouge_stage_paths_and_environment_mh0037_name);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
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
    SoundLoadMenuBank(cannons_core_rouge_stage_paths_and_environment_se_ac_cc_ru_mlt_name, &cannons_core_rouge_stage_sound_bank);
    sa2GameState.stageControlBytes[1] = 1;
}

void CloseCannonsCoreEnvironment(void)
{
    FreeStageDialogBanks();
    if (cannons_core_rouge_stage_runtime_private_task_pointer)
        DestroyTask(cannons_core_rouge_stage_runtime_private_task_pointer);
    ResetStageFog();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = 0;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback1C == ExpandingCreate)
        stagePlayerEffectCallbacks.callback1C = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback04 == SpinningParticleCreate)
        stagePlayerEffectCallbacks.callback04 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (cannons_core_rouge_scene_camera_and_light_state_placement_catalog_pointer)
  {
        FreeResourceBuffer(cannons_core_rouge_scene_camera_and_light_state_placement_catalog_pointer);
        cannons_core_rouge_scene_camera_and_light_state_placement_catalog_pointer = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void CannonsCoreRougeStageInit(task *tp)
{
    CreateStageHazardCollision();
    CreateBgAnime();
    CreateBgCoverOpen();
    ClearStageSwitchFlags();
    MessengerActorCreate(&tp->twp->pos, 0, 0, 21, 1, 0);
    tp->exec = UpdateStageAmbientSound;
}

void UpdateStageAmbientSound(task *tp)
{
    if (!sa2GameState.timeStopMask)
  {
        if ((s32)sa2GameState.playerStatus.playerFlags[0] == 2)
    {
            SE_CallTimed(19, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, (signed char)cannons_core_rouge_update_stage_ambient_sound_voice_volume);
        }
    else
    {
            float wave = njSin((Angle)(((float)sa2GameState.stageFrameCount) * (65536.0f / ((float)cannonscorerouge_nocon_task_integer_value_3))));
            int volume = (int)(((float)cannonscorerouge_nocon_task_integer_value) + (((float)cannonscorerouge_nocon_task_integer_value_2) * wave));
            SE_CallTimed(21, ((u8 *)tp) + 1, 1, 0, 10);
            SE_SetVoiceVolume(((u8 *)tp) + 1, -1, (signed char)volume);
        }
    }
}

void BgClip(task *tp)
{
    s32 cameraLevel;
    OBJ_CAMERAPARAM *camera;
    s32 mode;
    NJS_POINT3 position;
    cameraLevel = GetActiveCameraTaskLevel(0);
    camera = &camera_system_work[0].Camera[cameraLevel];
    mode = camera->mode;
    if (mode == 20)
        position = pCameraLocations[CurrentCameraNumber]->pos;
    else
        position = playertwp[0]->pos;
    cannons_core_rouge_stage_runtime_private_signed_word_storage = sa2GameState.playerStatus.playerFlags[0];
    sa2GameState.playerStatus.playerFlags[0] = 0;
    if (position.z >= -330.0f)
        sa2GameState.playerStatus.playerFlags[0] = 2;
    else
    if (position.z >= -700.0f)
        sa2GameState.playerStatus.playerFlags[0] = 4;
    else
        sa2GameState.playerStatus.playerFlags[0] = 8;
}

#include "include/MAIN/set_manager.h"
#include "samt/sonic/texture.h"

/* Cannon's Core Rouge texture archives and SET object catalog. */

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);
size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST *cannons_core_rouge_model_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_vertex_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_sikake_09_texture_lists_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_ground_monitor_texture_list_table[];
extern NJS_TEXLIST *stg37_object_texture_groups_pointer_table_02[];
extern NJS_TEXLIST *cannons_core_rouge_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_rotating_platform_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_speed_booster_ginja_models_texture_list_table[];
extern NJS_TEXLIST *pumpkin_hill_placement_target_models_texture_lists[];
extern NJS_TEXLIST *cannons_core_sonic_spring_platform_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_chao_pipe_models_texture_list_table[];
extern NJS_TEXLIST *white_jungle_sikake_17_models_texture_lists[];
extern NJS_TEXLIST *cannons_core_sonic_breakable_container_models_texture_list_table[];
extern NJS_TEXLIST *white_jungle_sikake_20_21_models_texture_lists[];
extern NJS_TEXLIST *cannons_core_rouge_normal_chunk_bank_texture_list_table[];
extern NJS_TEXLIST *cannons_core_sonic_movable_switch_models_texture_list_table[];
extern NJS_TEXLIST *mission_street_chunk_display_models_texture_list_table_1[];
extern NJS_TEXLIST *cannons_core_rouge_texture_list[];
extern NJS_TEXLIST *cannons_core_rouge_gpu_geometry_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_hint_box_overlay_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_sonic_interaction_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_sikake_22_31_32_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_solid_motion_model_texture_list_table_03[];
extern NJS_TEXLIST *cannons_core_rouge_solid_motion_model_texture_list_table_01[];
extern NJS_TEXLIST *cannons_core_rouge_chao_key_box_display_texture_list_table[];
extern NJS_TEXLIST *sand_ocean_chao_key_texture_and_angles_texture_lists[];
extern NJS_TEXLIST *CannonsCoreRougeParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *cannons_core_rouge_omochao_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_solid_motion_model_texture_list_table_02[];
extern NJS_TEXLIST *mission_street_chunk_display_models_texture_list_table_2[];
extern NJS_TEXLIST *cannons_core_rouge_render_objects_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_poison_texture_lists_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_miu_scene_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_miu_switch_models_texture_list_table[];
extern NJS_TEXLIST *stg37_object_texture_groups_pointer_table_01[];
extern NJS_TEXLIST *cannons_core_rouge_scene_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_goal_door_models_texture_list_table[];
extern NJS_TEXLIST ObjtexCcCommonTextures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST Stg37SuimenanimTextures;
extern NJS_TEXLIST Stg37Suimenanim2Textures;

extern NJS_TEXLIST cannons_core_rouge_land_scene_models_texture_list;
void BunchinInitialize(task *);
void ConditionalSpringBCreate(task *);
void ConditionalSpringCreate(task *);
void ObjectLevelUpItem(task *);
void ObjectRocketLauncher(task *);
void ObjectRocketMissile(task *);
void ObjectMessenger(task *);
void ObjectUDReel(task *);
void PatrolShooterExecute(task *);
void CompositeEnemyExecuteParent(task *);
void ObjectEChaos(task *);
void ContainerWood(task *);
void HintMonitorInitialize(task *);
void EnemyGold(task *);
void ContainerIron(task *);
void ObjectOri(task *);
void FloatingRewardUpdate(task *);
void GlobalLightVolumeInit(task *);
void GoalRingGCInitialize(task *);
void GroundMonitorUpdate(task *);
void HintBoxInitialize(task *);
void InitializeFogZone(task *);
void InteractionGCCreate(task *);
void ItemMonitorUpdate(task *);
void ObjectChaoPipe(task *);
void ObjectCollisionCylinder(task *);
void ObjectCollisionRectangle(task *);
void ObjectCollisionSphere(task *);
void ObjectCollisionWall(task *);
void ObjectCollisionWallCircle(task *);
void ObjectKDasiba(task *);
void ObjectSavePoint(task *);
void ObjectSpring(task *);
void ObjectSpringB(task *);
void PlacementTargetInit(task *);
void RailEnemyExecute(task *);
void RangeTaskInitialize(task *);
void Ring(task *);
void RingPlacementCircleInit(task *);
void RingPlacementWaveInit(task *);
void RingTriggerCircleInit(task *);
void RingTriggerWaveInit(task *);
void RotatingPlatformInitialize(task *);
void StageGCResourceTaskInit(task *);
void StageVolumeCreate(task *);
void TripleSpring(task *);
void ObjectKDItemBox(task *);
void ObjectModmod(task *);
void ObjectWSMMLS(task *);
void DashPadUpdate(task *);
void MobileLandActorUpdate(task *);
void ObjectChaoContainer(task *);
void InitializeSolidMotion(task *);
void ObjectKdwarphole(task *);
void ObjectLightSw(task *);
void ObjectSGItemBox(task *);
void FallingPlacementInitialize(task *);
void ProximityActorInitialize(task *);
void ObjectStep(task *);
void ObjectSwitch(task *);
void ObjectSSS(task *);
void ObjectStepb(task *);
void ObjectBlock(task *);
void ObjectBlock2(task *);
void ObjectCcSwitch(task *);
void ObjectClearSw(task *);
void ObjectGoalDoor(task *);
void BarrierInitialize(task *);
void ObjectSoapSw(task *);
void ObjectPSkull(task *);
void ObjectSkull(task *);
void Minimal_Init(task *);
void o_ring_M1(task *);

NJS_TEXLIST **ObjectTextureGroups[38] = {
    cannons_core_rouge_model_texture_list_table,
    cannons_core_rouge_vertex_texture_list_table,
    cannons_core_rouge_sikake_09_texture_lists_texture_list_table,
    cannons_core_rouge_ground_monitor_texture_list_table,
    stg37_object_texture_groups_pointer_table_02,
    cannons_core_rouge_bunchin_models_texture_list_table,
    cannons_core_rouge_rotating_platform_texture_list_table,
    cannons_core_rouge_speed_booster_ginja_models_texture_list_table,
    pumpkin_hill_placement_target_models_texture_lists,
    cannons_core_sonic_spring_platform_models_texture_list_table,
    cannons_core_rouge_chao_pipe_models_texture_list_table,
    white_jungle_sikake_17_models_texture_lists,
    cannons_core_sonic_breakable_container_models_texture_list_table,
    white_jungle_sikake_20_21_models_texture_lists,
    cannons_core_rouge_normal_chunk_bank_texture_list_table,
    cannons_core_sonic_movable_switch_models_texture_list_table,
    mission_street_chunk_display_models_texture_list_table_1,
    cannons_core_rouge_texture_list,
    cannons_core_rouge_gpu_geometry_texture_list_table,
    cannons_core_rouge_hint_box_overlay_models_texture_list_table,
    cannons_core_sonic_interaction_models_texture_list_table,
    cannons_core_rouge_sikake_22_31_32_models_texture_list_table,
    cannons_core_rouge_solid_motion_model_texture_list_table_03,
    cannons_core_rouge_solid_motion_model_texture_list_table_01,
    cannons_core_rouge_chao_key_box_display_texture_list_table,
    sand_ocean_chao_key_texture_and_angles_texture_lists,
    CannonsCoreRougeParticleEmitterTextureListPointers,
    cannons_core_rouge_omochao_models_texture_list_table,
    cannons_core_rouge_solid_motion_model_texture_list_table_02,
    mission_street_chunk_display_models_texture_list_table_2,
    cannons_core_rouge_render_objects_texture_list_table,
    cannons_core_rouge_poison_texture_lists_texture_list_table,
    cannons_core_rouge_miu_scene_models_texture_list_table,
    cannons_core_rouge_miu_switch_models_texture_list_table,
    stg37_object_texture_groups_pointer_table_01,
    cannons_core_rouge_scene_texture_list_table,
    cannons_core_rouge_goal_door_models_texture_list_table,
    NULL,
};

char ObjtexCcCommonArchiveName[17] __attribute__((aligned(4))) = "objtex_cc_common";
char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";
char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";
char Stg37SuimenanimArchiveName[17] __attribute__((aligned(4))) = "stg37_suimenanim";
char Stg37Suimenanim2ArchiveName[18] __attribute__((aligned(4))) = "stg37_suimenanim2";
char CcPoisonArchiveName[10] __attribute__((aligned(4))) = "cc_poison";

TEX_PVMTABLE ObjectTextureArchives[8] = {
    { ObjtexCcCommonArchiveName, &ObjtexCcCommonTextures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { Stg37SuimenanimArchiveName, &Stg37SuimenanimTextures },
    { Stg37Suimenanim2ArchiveName, &Stg37Suimenanim2Textures },
    { CcPoisonArchiveName, &CcPoisonTextures },
    { NULL, &cannons_core_rouge_land_scene_models_texture_list },
    { NULL, NULL },
};

char setname_ring[8] __attribute__((aligned(4))) = "RING   ";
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
char cannons_core_rouge_stage_texture_and_set_catalog_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";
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
char setname_e_chaos[8] __attribute__((aligned(4))) = "E CHAOS";
char setname_e_pathchaos[12] __attribute__((aligned(4))) = "E PATHCHAOS";
char setname_step[5] __attribute__((aligned(4))) = "STEP";
char setname_lazer[6] __attribute__((aligned(4))) = "LAZER";
char setname_stepb[6] __attribute__((aligned(4))) = "STEPB";
char setname_cc_switch[10] __attribute__((aligned(4))) = "CC SWITCH";
char setname_block[6] __attribute__((aligned(4))) = "BLOCK";
char setname_block2[7] __attribute__((aligned(4))) = "BLOCK2";
char setname_g_light_sw[11] __attribute__((aligned(4))) = "G LIGHT SW";
char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";
char setname_clear_sw[9] __attribute__((aligned(4))) = "CLEAR SW";
char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";
char setname_e_namie[8] __attribute__((aligned(4))) = "E NAMIE";
char setname_e_ai[5] __attribute__((aligned(4))) = "E AI";
char setname_goal_door[10] __attribute__((aligned(4))) = "GOAL DOOR";
char setname_sg_itembox[11] __attribute__((aligned(4))) = "SG_ITEMBOX";
char setname_sg_ring[8] __attribute__((aligned(4))) = "SG_RING";
char setname_noinpcol[9] __attribute__((aligned(4))) = "NOINPCOL";

OBJ_ITEMENTRY cannons_core_rouge_stage_texture_and_set_catalog_placement_entries[80] = {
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
    { 2, 2, 0, 0.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0, 0.0f, ContainerIron, setname_contiron },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, setname_schbox },
    { 2, 2, 0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0, 0.0f, ObjectMessenger, setname_msger },
    { 3, 2, 0, 0.0f, ObjectSSS, setname_sss },
    { 2, 2, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2, 2, 0, 0.0f, ObjectSkull, setname_skull },
    { 3, 2, 0, 0.0f, ObjectPSkull, setname_pskull },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0, 0.0f, Minimal_Init, cannons_core_rouge_stage_texture_and_set_catalog_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, setname_contchao },
    { 2, 2, 0, 0.0f, StageVolumeCreate, setname_stoplsd },
    { 6, 2, 1, 640000.0f, InteractionGCCreate, setname_knudai },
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
    { 2, 2, 0, 0.0f, ObjectModmod, setname_modmod },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2, 2, 2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 6, 2, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 4, 0.0f, ObjectEChaos, setname_e_chaos },
    { 2, 2, 4, 0.0f, RailEnemyExecute, setname_e_pathchaos },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 6, 2, 1, 1000000.0f, ObjectStep, setname_step },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 6, 2, 0, 0.0f, BarrierInitialize, setname_lazer },
    { 6, 2, 1, 1000000.0f, ObjectStepb, setname_stepb },
    { 2, 2, 0, 0.0f, ObjectCcSwitch, setname_cc_switch },
    { 14, 2, 1, 360000.0f, ObjectBlock, setname_block },
    { 14, 2, 1, 360000.0f, ObjectBlock2, setname_block2 },
    { 2, 2, 1, 1000000.0f, GlobalLightVolumeInit, setname_g_light_sw },
    { 2, 2, 0, 0.0f, ObjectLightSw, setname_light_sw },
    { 6, 2, 0, 0.0f, ObjectClearSw, setname_clear_sw },
    { 2, 2, 4, 0.0f, EnemyGold, setname_e_gold },
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, setname_e_namie },
    { 2, 2, 5, 6250000.0f, PatrolShooterExecute, setname_e_ai },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 1, 360000.0f, ObjectGoalDoor, setname_goal_door },
    { 2, 2, 49, 90000.0f, ObjectSGItemBox, setname_sg_itembox },
    { 2, 2, 17, 90000.0f, o_ring_M1, setname_sg_ring },
    { 2, 2, 1, 1000000.0f, ProximityActorInitialize, setname_noinpcol },
};

OBJ_ITEMTABLE cannons_core_rouge_stage_texture_and_set_catalog_placement_catalog = { 80, cannons_core_rouge_stage_texture_and_set_catalog_placement_entries };
