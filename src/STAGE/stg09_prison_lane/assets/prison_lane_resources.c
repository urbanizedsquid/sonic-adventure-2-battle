#include "assets/stg09D/prison_lane_resources.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char prison_lane_bombfire_text[9];
extern char prison_lane_itemp_10ring_label_1[13];
extern char prison_lane_itemp_1up_label[10];
extern char prison_lane_itemp_1up2_label[11];
extern char prison_lane_itemp_1up3_label[11];
extern char prison_lane_itemp_1up4_label[11];
extern char prison_lane_itemp_1up5_label[11];
extern char prison_lane_itemp_1up6_label[11];
extern char prison_lane_itemp_20ring_label[13];
extern char prison_lane_itemp_5ring_label[12];
extern char prison_lane_itemp_barrier_text[14];
extern char prison_lane_itemp_bomb_text[11];
extern char prison_lane_itemp_life_text[11];
extern char prison_lane_itemp_magnet_text[13];
extern char prison_lane_itemp_randomring_text[17];
extern char prison_lane_itemp_speed_text[12];
extern char prison_lane_itemp_super_text[12];
extern char prison_lane_kyotu32_marukage_label[17];
extern char prison_lane_kyotu64_marukage_label[17];
extern char prison_lane_sikake_01_128_label_1[14];
extern char prison_lane_sikake_02_128_label_1[14];
extern char prison_lane_sikake_03_64_label_1[13];
extern char prison_lane_sikake_04_64_label_1[13];
extern char prison_lane_sikake_05_64_label_1[13];
extern char prison_lane_sikake_06_64_label[13];
extern char prison_lane_sikake_07_64_label[13];
extern char prison_lane_sikake_08_64_label_1[13];
extern char prison_lane_sikake_09_32_label_1[13];
extern char prison_lane_sikake_10_128_label_1[14];
extern char prison_lane_sikake_11_64_label_1[13];
extern char prison_lane_sikake_12_64_label[13];
extern char prison_lane_sikake_13_64_label[13];
extern char prison_lane_sikake_14_32_label_1[13];
extern char prison_lane_sikake_15_64_label_1[13];
extern char prison_lane_sikake_16_64_label[13];
extern char prison_lane_sikake_17_64_label_1[13];
extern char prison_lane_sikake_18_128_label[14];
extern char prison_lane_sikake_19_128_label[14];
extern char prison_lane_sikake_20_128_label[14];
extern char prison_lane_sikake_21_128_label[14];
extern char prison_lane_sikake_22_64_label_1[13];
extern char prison_lane_sikake_23_64_label[13];
extern char prison_lane_sikake_24_64_label_1[13];
extern char prison_lane_sikake_25_64_label[13];
extern char prison_lane_sikake_26_64_label[13];
extern char prison_lane_sikake_27_64_label[13];
extern char prison_lane_sikake_28_64_label[13];
extern char prison_lane_sikake_29_64_label[13];
extern char prison_lane_sikake_30_64_label[13];
extern char prison_lane_sikake_31_128_label_1[14];
extern char prison_lane_sikake_32_64_label_1[13];
extern char prison_lane_sikake_33_128_label_1[14];
extern char prison_lane_sikake_34_64_label[13];
extern char prison_lane_sikake_35_32_label[13];
extern char prison_lane_sikake_36_32_label[13];
extern char prison_lane_sikake_37_32_label_1[13];
extern char prison_lane_sikake_38_128_label_1[14];
extern char prison_lane_sikake_39_128_label_1[14];
extern char prison_lane_sikake_40_64_label[13];
extern char prison_lane_sikake_41_32_label[13];
extern char prison_lane_sikake_42_32_label[13];
extern char prison_lane_sikake_43_32_label_1[13];
extern char prison_lane_sikake_44_32_label_1[13];
extern char prison_lane_sikake_45_64_label_1[13];
extern char prison_lane_sikake_46_128_label_1[14];
extern char prison_lane_sikake_47_128_label_1[14];
extern char prison_lane_sikake_48_64_label_1[13];
extern char prison_lane_sikake_49_64_label_1[13];
extern char prison_lane_sikake_50_64_label[13];
extern char prison_lane_sikake_51_64_label[13];
extern char prison_lane_sikake_52_32_label[13];
extern char prison_lane_thhikari01_label_1[11];
extern char prison_lane_thhikari02_label_1[11];
extern char prison_lane_thhikari03_label_1[11];
extern char prison_lane_thhikari04_label_1[11];
extern char prison_lane_thhikari05_label_1[11];
extern char prison_lane_thhikari06_label_1[11];
extern char prison_lane_thhikari07_label_1[11];
extern char prison_lane_thhikari08_label_1[11];
extern char prison_lane_thtsubu01_label_1[10];
extern char prison_lane_thtsubu02_label_1[10];
extern char prison_lane_thtsubu03_label_1[10];
extern char prison_lane_thtsubu04_label_1[10];
extern char prison_lane_thtsubu05_label_1[10];
extern char prison_lane_thtsubu06_label_1[10];
extern char prison_lane_thtsubu07_label_1[10];
extern char prison_lane_thtsubu08_label_1[10];
extern NJS_TEXNAME prison_lane_prison_lane_resources_texture_list_1_names[87];
extern NJS_TEXLIST prison_lane_prison_lane_resources_texture_list_1;
extern char prison_lane_barria_n01_label[11];
extern char prison_lane_barria_n02_label[11];
extern char prison_lane_barria_n03_label[11];
extern char prison_lane_barria_n04_label[11];
extern char prison_lane_barria_n05_label[11];
extern char prison_lane_barria_n06_label[11];
extern char prison_lane_barria_n07_label[11];
extern char prison_lane_barria_n08_label[11];
extern char prison_lane_barria_t01_label[11];
extern char prison_lane_barria_t02_label[11];
extern char prison_lane_barria_t03_label[11];
extern char prison_lane_barria_t04_label[11];
extern char prison_lane_barria_t05_label[11];
extern char prison_lane_barria_t06_label[11];
extern char prison_lane_barria_t07_label[11];
extern char prison_lane_barria_t08_label[11];
extern char prison_lane_barria_t09_label[11];
extern char prison_lane_barria_t10_label[11];
extern char prison_lane_barria_t11_label[11];
extern char prison_lane_bomb01_label[7];
extern char prison_lane_bomb02_label[7];
extern char prison_lane_bomb03_label[7];
extern char prison_lane_bomb04_label[7];
extern char prison_lane_bomb05_label[7];
extern char prison_lane_bomb06_label[7];
extern char prison_lane_bomb07_label[7];
extern char prison_lane_bomb08_label[7];
extern char prison_lane_bomb09_label[7];
extern char prison_lane_bomb10_label[7];
extern char prison_lane_bomb11_label[7];
extern char prison_lane_bomb12_label[7];
extern char prison_lane_bomb13_label[7];
extern char prison_lane_bomb14_label[7];
extern char prison_lane_bomb15_label[7];
extern char prison_lane_bomb16_label[7];
extern char prison_lane_bubble_text[7];
extern char prison_lane_dust01_label_1[7];
extern char prison_lane_dust02_label_1[7];
extern char prison_lane_dust03_label_1[7];
extern char prison_lane_dust04_label_1[7];
extern char prison_lane_dust05_label_1[7];
extern char prison_lane_dust06_label_1[7];
extern char prison_lane_dust07_label_1[7];
extern char prison_lane_dust08_label_1[7];
extern char prison_lane_exp01_label_1[6];
extern char prison_lane_exp02_label_1[6];
extern char prison_lane_exp03_label_1[6];
extern char prison_lane_exp04_label_1[6];
extern char prison_lane_exp05_label_1[6];
extern char prison_lane_exp06_label_1[6];
extern char prison_lane_exp07_label_1[6];
extern char prison_lane_exp08_label_1[6];
extern char prison_lane_flame01_label_1[8];
extern char prison_lane_flame02_label_1[8];
extern char prison_lane_flame03_label_1[8];
extern char prison_lane_flame04_label_1[8];
extern char prison_lane_flame05_label_1[8];
extern char prison_lane_flame06_label_1[8];
extern char prison_lane_flame07_label_1[8];
extern char prison_lane_flame08_label_1[8];
extern char prison_lane_flame09_label_1[8];
extern char prison_lane_flame10_label_1[8];
extern char prison_lane_kiran01_label_1[8];
extern char prison_lane_kiran02_label_1[8];
extern char prison_lane_kiran03_label_1[8];
extern char prison_lane_kiran04_label_1[8];
extern char prison_lane_lens01_label[7];
extern char prison_lane_lens02_label[7];
extern char prison_lane_lens03_label[7];
extern char prison_lane_lens04_label[7];
extern char prison_lane_lens05_label[7];
extern char prison_lane_lens06_label[7];
extern char prison_lane_lens07_label[7];
extern char prison_lane_muteki01_label[9];
extern char prison_lane_muteki02_label[9];
extern char prison_lane_muteki03_label[9];
extern char prison_lane_muteki04_label[9];
extern char prison_lane_muteki05_label[9];
extern char prison_lane_muteki06_label[9];
extern char prison_lane_muteki07_label[9];
extern char prison_lane_muteki08_label[9];
extern char prison_lane_mutekiball_text[11];
extern char prison_lane_p_exp_text[6];
extern char prison_lane_pan_jetb01_label[11];
extern char prison_lane_pan_jetb02_label[11];
extern char prison_lane_pan_jetb03_label[11];
extern char prison_lane_panlight_text[9];
extern char prison_lane_ring01_label_1[7];
extern char prison_lane_ring02_label_1[7];
extern char prison_lane_ring03_label_1[7];
extern char prison_lane_ring04_label_1[7];
extern char prison_lane_ring05_label_1[7];
extern char prison_lane_ring06_label_1[7];
extern char prison_lane_ring07_label_1[7];
extern char prison_lane_ring08_label_1[7];
extern char prison_lane_roketthrust01_label_1[14];
extern char prison_lane_roketthrust02_label_1[14];
extern char prison_lane_roketthrust03_label_1[14];
extern char prison_lane_roketthrust04_label_1[14];
extern char prison_lane_roketthrust05_label_1[14];
extern char prison_lane_roketthrust06_label_1[14];
extern char prison_lane_roketthrust07_label_1[14];
extern char prison_lane_roketthrust08_label_1[14];
extern char prison_lane_snowp01_label_1[8];
extern char prison_lane_snowp02_label_1[8];
extern char prison_lane_snowp03_label_1[8];
extern char prison_lane_snowp04_label_1[8];
extern char prison_lane_snowp05_label_1[8];
extern char prison_lane_snowp06_label_1[8];
extern char prison_lane_snowp07_label_1[8];
extern char prison_lane_snowp08_label_1[8];
extern char prison_lane_splash_a01_label_1[11];
extern char prison_lane_splash_a02_label_1[11];
extern char prison_lane_splash_a03_label_1[11];
extern char prison_lane_splash_a04_label_1[11];
extern char prison_lane_splash_a05_label_1[11];
extern char prison_lane_splash_a06_label_1[11];
extern char prison_lane_splash_a07_label_1[11];
extern char prison_lane_splash_a08_label_1[11];
extern char prison_lane_tsuchi_yama_text_1[12];
extern char prison_lane_watercolumn01_label[14];
extern NJS_TEXNAME prison_lane_prison_lane_resources_texture_list_2_names[121];
extern NJS_TEXLIST prison_lane_prison_lane_resources_texture_list_2;
extern char prison_lane_miu128_ig001_label_5[13];
extern char prison_lane_miu128_ig002_label_3[13];
extern char prison_lane_miu128_ig003_label_2[13];
extern char prison_lane_miu128_ig009_label_4[13];
extern char prison_lane_miu128_ig010_label_2[13];
extern char prison_lane_miu128_pl001_label_3[13];
extern char prison_lane_miu128_pl002_label_2[13];
extern char prison_lane_miu32_ig001_label_2[12];
extern char prison_lane_miu32_ig002_label_3[12];
extern char prison_lane_miu32_pl001_label_2[12];
extern char prison_lane_miu64_ig001_label_3[12];
extern char prison_lane_miu64_ig002_label_6[12];
extern char prison_lane_miu64_ig003_label_2[12];
extern char prison_lane_miu64_ig004_label_2[12];
extern char prison_lane_miu64_ig005_label_2[12];
extern char prison_lane_miu64_ig006_label_8[12];
extern char prison_lane_miu64_ig007_label_4[12];
extern char prison_lane_miu64_ig008_label_3[12];
extern char prison_lane_miu64_ig009_label_2[12];
extern char prison_lane_miu64_ig010_label_5[12];
extern char prison_lane_miu64_ig011_label_5[12];
extern char prison_lane_miu64_ig013_label_2[12];
extern char prison_lane_miu64_ig014_label_5[12];
extern char prison_lane_miu64_ig015_label_4[12];
extern char prison_lane_miu64_ig016_label_5[12];
extern char prison_lane_miu64_ig017_label_2[12];
extern char prison_lane_miu64_ig018_label_2[12];
extern char prison_lane_miu64_ig019_label_4[12];
extern char prison_lane_miu64_pl001_label_5[12];
extern char prison_lane_miu64_pl002_label_2[12];
extern char prison_lane_pr64_5_label[7];
extern char prison_lane_pr_kage32_label_3[10];
extern NJS_TEXNAME prison_lane_prison_lane_resources_texture_list_3_names[32];
extern NJS_TEXLIST prison_lane_prison_lane_resources_texture_list_3;

char prison_lane_bombfire_text[] __attribute__((aligned(4))) = "bombfire";
char prison_lane_itemp_10ring_label_1[] __attribute__((aligned(4))) = "itemp_10ring";
char prison_lane_itemp_1up_label[] __attribute__((aligned(4))) = "itemp_1up";

char prison_lane_itemp_1up2_label[11] __attribute__((aligned(4))) = "itemp_1up2";

char prison_lane_itemp_1up3_label[11] __attribute__((aligned(4))) = "itemp_1up3";

char prison_lane_itemp_1up4_label[11] __attribute__((aligned(4))) = "itemp_1up4";

char prison_lane_itemp_1up5_label[11] __attribute__((aligned(4))) = "itemp_1up5";

char prison_lane_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char prison_lane_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char prison_lane_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char prison_lane_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char prison_lane_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char prison_lane_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char prison_lane_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char prison_lane_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char prison_lane_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char prison_lane_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char prison_lane_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char prison_lane_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char prison_lane_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char prison_lane_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char prison_lane_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char prison_lane_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char prison_lane_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char prison_lane_sikake_06_64_label[13] __attribute__((aligned(4))) = "sikake_06_64";

char prison_lane_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

char prison_lane_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char prison_lane_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char prison_lane_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char prison_lane_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char prison_lane_sikake_12_64_label[13] __attribute__((aligned(4))) = "sikake_12_64";

char prison_lane_sikake_13_64_label[13] __attribute__((aligned(4))) = "sikake_13_64";

char prison_lane_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char prison_lane_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char prison_lane_sikake_16_64_label[13] __attribute__((aligned(4))) = "sikake_16_64";

char prison_lane_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char prison_lane_sikake_18_128_label[14] __attribute__((aligned(4))) = "sikake_18_128";

char prison_lane_sikake_19_128_label[14] __attribute__((aligned(4))) = "sikake_19_128";

char prison_lane_sikake_20_128_label[14] __attribute__((aligned(4))) = "sikake_20_128";

char prison_lane_sikake_21_128_label[14] __attribute__((aligned(4))) = "sikake_21_128";

char prison_lane_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char prison_lane_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char prison_lane_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char prison_lane_sikake_25_64_label[13] __attribute__((aligned(4))) = "sikake_25_64";

char prison_lane_sikake_26_64_label[13] __attribute__((aligned(4))) = "sikake_26_64";

char prison_lane_sikake_27_64_label[13] __attribute__((aligned(4))) = "sikake_27_64";

char prison_lane_sikake_28_64_label[13] __attribute__((aligned(4))) = "sikake_28_64";

char prison_lane_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char prison_lane_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char prison_lane_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char prison_lane_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char prison_lane_sikake_33_128_label_1[14] __attribute__((aligned(4))) = "sikake_33_128";

char prison_lane_sikake_34_64_label[13] __attribute__((aligned(4))) = "sikake_34_64";

char prison_lane_sikake_35_32_label[13] __attribute__((aligned(4))) = "sikake_35_32";

char prison_lane_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char prison_lane_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

char prison_lane_sikake_38_128_label_1[14] __attribute__((aligned(4))) = "sikake_38_128";

char prison_lane_sikake_39_128_label_1[14] __attribute__((aligned(4))) = "sikake_39_128";

char prison_lane_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char prison_lane_sikake_41_32_label[13] __attribute__((aligned(4))) = "sikake_41_32";

char prison_lane_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char prison_lane_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char prison_lane_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char prison_lane_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char prison_lane_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char prison_lane_sikake_47_128_label_1[14] __attribute__((aligned(4))) = "sikake_47_128";

char prison_lane_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char prison_lane_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char prison_lane_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char prison_lane_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char prison_lane_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char prison_lane_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char prison_lane_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char prison_lane_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char prison_lane_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char prison_lane_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char prison_lane_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char prison_lane_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char prison_lane_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char prison_lane_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char prison_lane_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char prison_lane_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char prison_lane_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char prison_lane_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char prison_lane_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char prison_lane_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char prison_lane_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME prison_lane_prison_lane_resources_texture_list_1_names[87] = {
#include "assets/stg09D/prison_lane_prison_lane_resources_texture_list_1_names.inc"
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_0(prison_lane_bombfire_text) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_1(prison_lane_itemp_10ring_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_2(prison_lane_itemp_1up_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_3(prison_lane_itemp_1up2_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_4(prison_lane_itemp_1up3_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_5(prison_lane_itemp_1up4_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_6(prison_lane_itemp_1up5_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_7(prison_lane_itemp_1up6_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_8(prison_lane_itemp_20ring_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_9(prison_lane_itemp_5ring_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_10(prison_lane_itemp_barrier_text) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_11(prison_lane_itemp_bomb_text) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_12(prison_lane_itemp_life_text) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_13(prison_lane_itemp_magnet_text) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_14(prison_lane_itemp_randomring_text) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_15(prison_lane_itemp_speed_text) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_16(prison_lane_itemp_super_text) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_17(prison_lane_kyotu32_marukage_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_18(prison_lane_kyotu64_marukage_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_19(prison_lane_sikake_01_128_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_20(prison_lane_sikake_02_128_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_21(prison_lane_sikake_03_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_22(prison_lane_sikake_04_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_23(prison_lane_sikake_05_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_24(prison_lane_sikake_06_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_25(prison_lane_sikake_07_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_26(prison_lane_sikake_08_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_27(prison_lane_sikake_09_32_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_28(prison_lane_sikake_10_128_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_29(prison_lane_sikake_11_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_30(prison_lane_sikake_12_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_31(prison_lane_sikake_13_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_32(prison_lane_sikake_14_32_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_33(prison_lane_sikake_15_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_34(prison_lane_sikake_16_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_35(prison_lane_sikake_17_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_36(prison_lane_sikake_18_128_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_37(prison_lane_sikake_19_128_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_38(prison_lane_sikake_20_128_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_39(prison_lane_sikake_21_128_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_40(prison_lane_sikake_22_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_41(prison_lane_sikake_23_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_42(prison_lane_sikake_24_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_43(prison_lane_sikake_25_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_44(prison_lane_sikake_26_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_45(prison_lane_sikake_27_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_46(prison_lane_sikake_28_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_47(prison_lane_sikake_29_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_48(prison_lane_sikake_30_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_49(prison_lane_sikake_31_128_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_50(prison_lane_sikake_32_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_51(prison_lane_sikake_33_128_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_52(prison_lane_sikake_34_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_53(prison_lane_sikake_35_32_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_54(prison_lane_sikake_36_32_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_55(prison_lane_sikake_37_32_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_56(prison_lane_sikake_38_128_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_57(prison_lane_sikake_39_128_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_58(prison_lane_sikake_40_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_59(prison_lane_sikake_41_32_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_60(prison_lane_sikake_42_32_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_61(prison_lane_sikake_43_32_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_62(prison_lane_sikake_44_32_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_63(prison_lane_sikake_45_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_64(prison_lane_sikake_46_128_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_65(prison_lane_sikake_47_128_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_66(prison_lane_sikake_48_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_67(prison_lane_sikake_49_64_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_68(prison_lane_sikake_50_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_69(prison_lane_sikake_51_64_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_70(prison_lane_sikake_52_32_label) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_71(prison_lane_thhikari01_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_72(prison_lane_thhikari02_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_73(prison_lane_thhikari03_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_74(prison_lane_thhikari04_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_75(prison_lane_thhikari05_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_76(prison_lane_thhikari06_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_77(prison_lane_thhikari07_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_78(prison_lane_thhikari08_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_79(prison_lane_thtsubu01_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_80(prison_lane_thtsubu02_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_81(prison_lane_thtsubu03_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_82(prison_lane_thtsubu04_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_83(prison_lane_thtsubu05_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_84(prison_lane_thtsubu06_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_85(prison_lane_thtsubu07_label_1) },
    { prison_lane_prison_lane_resources_texture_list_1_names_fields_86(prison_lane_thtsubu08_label_1) },
};

NJS_TEXLIST prison_lane_prison_lane_resources_texture_list_1 = {
#include "assets/stg09D/prison_lane_prison_lane_resources_texture_list_1.inc"
    prison_lane_prison_lane_resources_texture_list_1_fields_0(prison_lane_prison_lane_resources_texture_list_1_names)
};

char prison_lane_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char prison_lane_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char prison_lane_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char prison_lane_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char prison_lane_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char prison_lane_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char prison_lane_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char prison_lane_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char prison_lane_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char prison_lane_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char prison_lane_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char prison_lane_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char prison_lane_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char prison_lane_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char prison_lane_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char prison_lane_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char prison_lane_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char prison_lane_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char prison_lane_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char prison_lane_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char prison_lane_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char prison_lane_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char prison_lane_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char prison_lane_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char prison_lane_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char prison_lane_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char prison_lane_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char prison_lane_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char prison_lane_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char prison_lane_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char prison_lane_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char prison_lane_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char prison_lane_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char prison_lane_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char prison_lane_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char prison_lane_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char prison_lane_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char prison_lane_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char prison_lane_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char prison_lane_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char prison_lane_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char prison_lane_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char prison_lane_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char prison_lane_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char prison_lane_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char prison_lane_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char prison_lane_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char prison_lane_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char prison_lane_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char prison_lane_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char prison_lane_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char prison_lane_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char prison_lane_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char prison_lane_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char prison_lane_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char prison_lane_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char prison_lane_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char prison_lane_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char prison_lane_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char prison_lane_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char prison_lane_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char prison_lane_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char prison_lane_kiran01_label_1[8] __attribute__((aligned(4))) = "kiran01";

char prison_lane_kiran02_label_1[8] __attribute__((aligned(4))) = "kiran02";

char prison_lane_kiran03_label_1[8] __attribute__((aligned(4))) = "kiran03";

char prison_lane_kiran04_label_1[8] __attribute__((aligned(4))) = "kiran04";

char prison_lane_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char prison_lane_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char prison_lane_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char prison_lane_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char prison_lane_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char prison_lane_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char prison_lane_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char prison_lane_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char prison_lane_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char prison_lane_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char prison_lane_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char prison_lane_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char prison_lane_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char prison_lane_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char prison_lane_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char prison_lane_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char prison_lane_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char prison_lane_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char prison_lane_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char prison_lane_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char prison_lane_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char prison_lane_ring01_label_1[7] __attribute__((aligned(4))) = "ring01";

char prison_lane_ring02_label_1[7] __attribute__((aligned(4))) = "ring02";

char prison_lane_ring03_label_1[7] __attribute__((aligned(4))) = "ring03";

char prison_lane_ring04_label_1[7] __attribute__((aligned(4))) = "ring04";

char prison_lane_ring05_label_1[7] __attribute__((aligned(4))) = "ring05";

char prison_lane_ring06_label_1[7] __attribute__((aligned(4))) = "ring06";

char prison_lane_ring07_label_1[7] __attribute__((aligned(4))) = "ring07";

char prison_lane_ring08_label_1[7] __attribute__((aligned(4))) = "ring08";

char prison_lane_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char prison_lane_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char prison_lane_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char prison_lane_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char prison_lane_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char prison_lane_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char prison_lane_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char prison_lane_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char prison_lane_snowp01_label_1[8] __attribute__((aligned(4))) = "snowp01";

char prison_lane_snowp02_label_1[8] __attribute__((aligned(4))) = "snowp02";

char prison_lane_snowp03_label_1[8] __attribute__((aligned(4))) = "snowp03";

char prison_lane_snowp04_label_1[8] __attribute__((aligned(4))) = "snowp04";

char prison_lane_snowp05_label_1[8] __attribute__((aligned(4))) = "snowp05";

char prison_lane_snowp06_label_1[8] __attribute__((aligned(4))) = "snowp06";

char prison_lane_snowp07_label_1[8] __attribute__((aligned(4))) = "snowp07";

char prison_lane_snowp08_label_1[8] __attribute__((aligned(4))) = "snowp08";

char prison_lane_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char prison_lane_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char prison_lane_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char prison_lane_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char prison_lane_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char prison_lane_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char prison_lane_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char prison_lane_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char prison_lane_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char prison_lane_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME prison_lane_prison_lane_resources_texture_list_2_names[121] = {
#include "assets/stg09D/prison_lane_prison_lane_resources_texture_list_2_names.inc"
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_0(prison_lane_barria_n01_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_1(prison_lane_barria_n02_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_2(prison_lane_barria_n03_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_3(prison_lane_barria_n04_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_4(prison_lane_barria_n05_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_5(prison_lane_barria_n06_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_6(prison_lane_barria_n07_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_7(prison_lane_barria_n08_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_8(prison_lane_barria_t01_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_9(prison_lane_barria_t02_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_10(prison_lane_barria_t03_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_11(prison_lane_barria_t04_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_12(prison_lane_barria_t05_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_13(prison_lane_barria_t06_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_14(prison_lane_barria_t07_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_15(prison_lane_barria_t08_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_16(prison_lane_barria_t09_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_17(prison_lane_barria_t10_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_18(prison_lane_barria_t11_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_19(prison_lane_bomb01_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_20(prison_lane_bomb02_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_21(prison_lane_bomb03_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_22(prison_lane_bomb04_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_23(prison_lane_bomb05_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_24(prison_lane_bomb06_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_25(prison_lane_bomb07_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_26(prison_lane_bomb08_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_27(prison_lane_bomb09_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_28(prison_lane_bomb10_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_29(prison_lane_bomb11_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_30(prison_lane_bomb12_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_31(prison_lane_bomb13_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_32(prison_lane_bomb14_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_33(prison_lane_bomb15_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_34(prison_lane_bomb16_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_35(prison_lane_bubble_text) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_36(prison_lane_dust01_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_37(prison_lane_dust02_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_38(prison_lane_dust03_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_39(prison_lane_dust04_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_40(prison_lane_dust05_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_41(prison_lane_dust06_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_42(prison_lane_dust07_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_43(prison_lane_dust08_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_44(prison_lane_exp01_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_45(prison_lane_exp02_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_46(prison_lane_exp03_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_47(prison_lane_exp04_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_48(prison_lane_exp05_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_49(prison_lane_exp06_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_50(prison_lane_exp07_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_51(prison_lane_exp08_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_52(prison_lane_flame01_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_53(prison_lane_flame02_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_54(prison_lane_flame03_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_55(prison_lane_flame04_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_56(prison_lane_flame05_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_57(prison_lane_flame06_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_58(prison_lane_flame07_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_59(prison_lane_flame08_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_60(prison_lane_flame09_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_61(prison_lane_flame10_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_62(prison_lane_kiran01_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_63(prison_lane_kiran02_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_64(prison_lane_kiran03_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_65(prison_lane_kiran04_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_66(prison_lane_lens01_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_67(prison_lane_lens02_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_68(prison_lane_lens03_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_69(prison_lane_lens04_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_70(prison_lane_lens05_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_71(prison_lane_lens06_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_72(prison_lane_lens07_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_73(prison_lane_muteki01_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_74(prison_lane_muteki02_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_75(prison_lane_muteki03_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_76(prison_lane_muteki04_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_77(prison_lane_muteki05_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_78(prison_lane_muteki06_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_79(prison_lane_muteki07_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_80(prison_lane_muteki08_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_81(prison_lane_mutekiball_text) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_82(prison_lane_p_exp_text) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_83(prison_lane_pan_jetb01_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_84(prison_lane_pan_jetb02_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_85(prison_lane_pan_jetb03_label) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_86(prison_lane_panlight_text) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_87(prison_lane_ring01_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_88(prison_lane_ring02_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_89(prison_lane_ring03_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_90(prison_lane_ring04_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_91(prison_lane_ring05_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_92(prison_lane_ring06_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_93(prison_lane_ring07_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_94(prison_lane_ring08_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_95(prison_lane_roketthrust01_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_96(prison_lane_roketthrust02_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_97(prison_lane_roketthrust03_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_98(prison_lane_roketthrust04_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_99(prison_lane_roketthrust05_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_100(prison_lane_roketthrust06_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_101(prison_lane_roketthrust07_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_102(prison_lane_roketthrust08_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_103(prison_lane_snowp01_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_104(prison_lane_snowp02_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_105(prison_lane_snowp03_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_106(prison_lane_snowp04_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_107(prison_lane_snowp05_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_108(prison_lane_snowp06_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_109(prison_lane_snowp07_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_110(prison_lane_snowp08_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_111(prison_lane_splash_a01_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_112(prison_lane_splash_a02_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_113(prison_lane_splash_a03_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_114(prison_lane_splash_a04_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_115(prison_lane_splash_a05_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_116(prison_lane_splash_a06_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_117(prison_lane_splash_a07_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_118(prison_lane_splash_a08_label_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_119(prison_lane_tsuchi_yama_text_1) },
    { prison_lane_prison_lane_resources_texture_list_2_names_fields_120(prison_lane_watercolumn01_label) },
};

NJS_TEXLIST prison_lane_prison_lane_resources_texture_list_2 = {
#include "assets/stg09D/prison_lane_prison_lane_resources_texture_list_2.inc"
    prison_lane_prison_lane_resources_texture_list_2_fields_0(prison_lane_prison_lane_resources_texture_list_2_names)
};

char prison_lane_miu128_ig001_label_5[13] __attribute__((aligned(4))) = "miu128_ig001";

char prison_lane_miu128_ig002_label_3[13] __attribute__((aligned(4))) = "miu128_ig002";

char prison_lane_miu128_ig003_label_2[13] __attribute__((aligned(4))) = "miu128_ig003";

char prison_lane_miu128_ig009_label_4[13] __attribute__((aligned(4))) = "miu128_ig009";

char prison_lane_miu128_ig010_label_2[13] __attribute__((aligned(4))) = "miu128_ig010";

char prison_lane_miu128_pl001_label_3[13] __attribute__((aligned(4))) = "miu128_pl001";

char prison_lane_miu128_pl002_label_2[13] __attribute__((aligned(4))) = "miu128_pl002";

char prison_lane_miu32_ig001_label_2[12] __attribute__((aligned(4))) = "miu32_ig001";

char prison_lane_miu32_ig002_label_3[12] __attribute__((aligned(4))) = "miu32_ig002";

char prison_lane_miu32_pl001_label_2[12] __attribute__((aligned(4))) = "miu32_pl001";

char prison_lane_miu64_ig001_label_3[12] __attribute__((aligned(4))) = "miu64_ig001";

char prison_lane_miu64_ig002_label_6[12] __attribute__((aligned(4))) = "miu64_ig002";

char prison_lane_miu64_ig003_label_2[12] __attribute__((aligned(4))) = "miu64_ig003";

char prison_lane_miu64_ig004_label_2[12] __attribute__((aligned(4))) = "miu64_ig004";

char prison_lane_miu64_ig005_label_2[12] __attribute__((aligned(4))) = "miu64_ig005";

char prison_lane_miu64_ig006_label_8[12] __attribute__((aligned(4))) = "miu64_ig006";

char prison_lane_miu64_ig007_label_4[12] __attribute__((aligned(4))) = "miu64_ig007";

char prison_lane_miu64_ig008_label_3[12] __attribute__((aligned(4))) = "miu64_ig008";

char prison_lane_miu64_ig009_label_2[12] __attribute__((aligned(4))) = "miu64_ig009";

char prison_lane_miu64_ig010_label_5[12] __attribute__((aligned(4))) = "miu64_ig010";

char prison_lane_miu64_ig011_label_5[12] __attribute__((aligned(4))) = "miu64_ig011";

char prison_lane_miu64_ig013_label_2[12] __attribute__((aligned(4))) = "miu64_ig013";

char prison_lane_miu64_ig014_label_5[12] __attribute__((aligned(4))) = "miu64_ig014";

char prison_lane_miu64_ig015_label_4[12] __attribute__((aligned(4))) = "miu64_ig015";

char prison_lane_miu64_ig016_label_5[12] __attribute__((aligned(4))) = "miu64_ig016";

char prison_lane_miu64_ig017_label_2[12] __attribute__((aligned(4))) = "miu64_ig017";

char prison_lane_miu64_ig018_label_2[12] __attribute__((aligned(4))) = "miu64_ig018";

char prison_lane_miu64_ig019_label_4[12] __attribute__((aligned(4))) = "miu64_ig019";

char prison_lane_miu64_pl001_label_5[12] __attribute__((aligned(4))) = "miu64_pl001";

char prison_lane_miu64_pl002_label_2[12] __attribute__((aligned(4))) = "miu64_pl002";

char prison_lane_pr64_5_label[7] __attribute__((aligned(4))) = "pr64_5";

char prison_lane_pr_kage32_label_3[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME prison_lane_prison_lane_resources_texture_list_3_names[32] = {
#include "assets/stg09D/prison_lane_prison_lane_resources_texture_list_3_names.inc"
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_0(prison_lane_miu128_ig001_label_5) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_1(prison_lane_miu128_ig002_label_3) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_2(prison_lane_miu128_ig003_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_3(prison_lane_miu128_ig009_label_4) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_4(prison_lane_miu128_ig010_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_5(prison_lane_miu128_pl001_label_3) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_6(prison_lane_miu128_pl002_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_7(prison_lane_miu32_ig001_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_8(prison_lane_miu32_ig002_label_3) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_9(prison_lane_miu32_pl001_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_10(prison_lane_miu64_ig001_label_3) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_11(prison_lane_miu64_ig002_label_6) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_12(prison_lane_miu64_ig003_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_13(prison_lane_miu64_ig004_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_14(prison_lane_miu64_ig005_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_15(prison_lane_miu64_ig006_label_8) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_16(prison_lane_miu64_ig007_label_4) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_17(prison_lane_miu64_ig008_label_3) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_18(prison_lane_miu64_ig009_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_19(prison_lane_miu64_ig010_label_5) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_20(prison_lane_miu64_ig011_label_5) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_21(prison_lane_miu64_ig013_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_22(prison_lane_miu64_ig014_label_5) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_23(prison_lane_miu64_ig015_label_4) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_24(prison_lane_miu64_ig016_label_5) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_25(prison_lane_miu64_ig017_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_26(prison_lane_miu64_ig018_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_27(prison_lane_miu64_ig019_label_4) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_28(prison_lane_miu64_pl001_label_5) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_29(prison_lane_miu64_pl002_label_2) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_30(prison_lane_pr64_5_label) },
    { prison_lane_prison_lane_resources_texture_list_3_names_fields_31(prison_lane_pr_kage32_label_3) },
};

NJS_TEXLIST prison_lane_prison_lane_resources_texture_list_3 = {
#include "assets/stg09D/prison_lane_prison_lane_resources_texture_list_3.inc"
    prison_lane_prison_lane_resources_texture_list_3_fields_0(prison_lane_prison_lane_resources_texture_list_3_names)
};
#undef GX_INDEX3
#undef GX_PRIMITIVE

#include "samt/core.h"
#include "sa2b_types.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"

size_assert(OBJ_ITEMENTRY, 16);
size_assert(TEX_PVMTABLE, 8);

void ActivationGCInitialize(task *);
void BunchinInitialize(task *);
void CAMTargetInitialize(task *);
void ChunkPropInitialize(task *);
void ConditionalSpringBCreate(task *);
void ConditionalSpringCreate(task *);
void ObjectMessenger(task *);
void ObjectLevelUpItem(task *);
void EnemyKumi(task *);
void ObjectRocketLauncher(task *);
void ObjectRocketMissile(task *);
void ObjectEmerald(task *);
void ObjectUDReel(task *);
void PatrolShooterExecute(task *);
void HoverShooterExecute(task *);
void CompositeEnemyExecuteParent(task *);
void ObjectEEmi(task *);
void ContainerWood(task *);
void RotatingPlatformInitialize(task *);
void HintMonitorInitialize(task *);
void EnemyGold(task *);
void ContainerIron(task *);
void ObjectOri(task *);
void FloatingRewardUpdate(task *);
void GoalRingGCInitialize(task *);
void GroundMonitorUpdate(task *);
void HintBoxInitialize(task *);
void InitializeFogZone(task *);
void InitializeSolidMotion(task *);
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
void PathEnemyUpdate(task *);
void PlacementTargetInit(task *);
void RangeTaskInitialize(task *);
void Ring(task *);
void RingPlacementCircleInit(task *);
void RingPlacementWaveInit(task *);
void RingTriggerCircleInit(task *);
void RingTriggerWaveInit(task *);
void StageGCResourceTaskInit(task *);
void ObjectWSMMLS(task *);
void ObjectSoapSw(task *);
void StageObjectRangeExec(task *);
void ObjectPSkull(task *);
void ObjectSkull(task *);
void Minimal_Init(task *);
void ObjectBombe(task *);
void ObjectStopLSD(task *);
void ObjectStopLockOn(task *);
void ObjectCageb(task *);
void Object3Spring(task *);
void ObjectKasoku(task *);
void ObjectBigjump(task *);
void ObjectChaoContainer(task *);
void ObjectCagec(task *);
void ObjectCaged(task *);
void ObjectKditembox(task *);
void ObjectPanel(task *);
void ObjectFences(task *);
void ObjectFencel(task *);
void ObjectLightSwitch(task *);
void ObjectLinkLink(task *);
void ObjectBridgeInit(task *);
void ObjectElv(task *);
void ObjectSolidbox(task *);
void ObjectSwitch(task *);
void ObjectSSS(task *);
void ObjectFluo(task *);
void ObjectMlift(task *);
void ObjectMecha(task *);
void ObjectRoll(task *);
void ObjectSe(task *);
void ObjectSearchlight(task *);
void ObjectSigna(task *);
void ObjectSiren(task *);
void ObjectTank(task *);
void ObjectWall(task *);
void ObjectCage(task *);

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

#include <common/bouncing_switch.h>
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST prison_lane_prison_lane_resources_texture_list_3;
extern NJS_TEXLIST prison_lane_prison_lane_resources_texture_list_2;
extern NJS_TEXLIST prison_lane_prison_lane_resources_texture_list_1;
extern NJS_TEXLIST prison_lane_sdk_scene_assets_texture_list;

extern NJS_TEXLIST *prison_lane_ninja_resources_texture_lists[];
extern NJS_TEXLIST *prison_lane_emerald_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ground_monitor_runtime_texture_lists[];
extern NJS_TEXLIST *prison_lane_item_monitor_runtime_data_texture_lists[];
extern NJS_TEXLIST *prison_lane_bunchin_model_data_texture_lists[];
extern NJS_TEXLIST *prison_lane_rotating_platform_state_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_sikake_01_15_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_placement_target_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_spring_platform_runtime_records_texture_list_table[];
extern NJS_TEXLIST *prison_lane_pipe_spray_origin_texture_lists[];
extern NJS_TEXLIST *prison_lane_fragment_collapse_resources_texture_lists[];
extern NJS_TEXLIST *prison_lane_wood_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *prison_lane_iron_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *prison_lane_normal_chunk_bank_texture_lists[];
extern NJS_TEXLIST *prison_lane_switch_control_data_texture_list_table[];
extern NJS_TEXLIST *prison_lane_sikake_25_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_trajectory_launcher_settings_texture_lists[];
extern NJS_TEXLIST *prison_lane_sikake_12_13_16_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_hint_box_textures_texture_lists[];
extern NJS_TEXLIST *prison_lane_interaction_texture_registry_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_sikake_22_32_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ring_and_activation_controls_texture_list_table_2[];
extern NJS_TEXLIST *prison_lane_f066_texture_names_texture_lists[];
extern NJS_TEXLIST *prison_lane_container_debris_and_collision_texture_list_table[];
extern NJS_TEXLIST *prison_lane_chao_key_models_texture_lists[];
extern NJS_TEXLIST *particleEmitterTextureLists[];
extern NJS_TEXLIST *prison_lane_sikake_24_texture_names_texture_lists[];
extern NJS_TEXLIST *prison_lane_ring_and_activation_controls_texture_list_table_1[];
extern NJS_TEXLIST *prison_lane_ginja_geometry_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_ig013_ig015_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_ig003_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_miu_ig011_ig014_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_ig017_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_ig016_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_ig009_ig011_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_ig019_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_pr128_8_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_ig001_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_ig001_pr128_8_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_ig001_ig014_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_pr_kage32_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_miu_prison_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_pr128_texture_names_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_ig009_ig010_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_tilting_chunk_prop_texture_lists[];
extern NJS_TEXLIST *prison_lane_ginja_pr128_12_pr128_15_models_texture_lists[];
extern NJS_TEXLIST *prison_lane_falling_placement_texture_lists[];

NJS_TEXLIST *prison_lane_prison_lane_resources_texture_lists_1[] = {
#include "assets/stg09D/prison_lane_prison_lane_resources_texture_lists_1.inc"
    prison_lane_prison_lane_resources_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &dash_pad_base_texture_list, &dash_pad_animated_texture_list, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &eternal_engine_tsuchi_yama_texture_names_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **prison_lane_prison_lane_resources_texture_lists_2[] = {
    prison_lane_prison_lane_resources_texture_lists_1,
    prison_lane_ninja_resources_texture_lists,
    prison_lane_emerald_models_texture_lists,
    prison_lane_ground_monitor_runtime_texture_lists,
    prison_lane_item_monitor_runtime_data_texture_lists,
    prison_lane_bunchin_model_data_texture_lists,
    prison_lane_rotating_platform_state_texture_lists,
    prison_lane_ginja_sikake_01_15_models_texture_lists,
    prison_lane_placement_target_models_texture_lists,
    prison_lane_spring_platform_runtime_records_texture_list_table,
    prison_lane_pipe_spray_origin_texture_lists,
    prison_lane_fragment_collapse_resources_texture_lists,
    prison_lane_wood_container_runtime_resources_texture_lists,
    prison_lane_iron_container_runtime_resources_texture_lists,
    prison_lane_normal_chunk_bank_texture_lists,
    prison_lane_switch_control_data_texture_list_table,
    prison_lane_sikake_25_models_texture_lists,
    prison_lane_trajectory_launcher_settings_texture_lists,
    prison_lane_sikake_12_13_16_models_texture_lists,
    prison_lane_hint_box_textures_texture_lists,
    prison_lane_interaction_texture_registry_texture_lists,
    prison_lane_ginja_sikake_22_32_models_texture_lists,
    prison_lane_ring_and_activation_controls_texture_list_table_2,
    prison_lane_f066_texture_names_texture_lists,
    prison_lane_container_debris_and_collision_texture_list_table,
    prison_lane_chao_key_models_texture_lists,
    particleEmitterTextureLists,
    prison_lane_sikake_24_texture_names_texture_lists,
    prison_lane_ring_and_activation_controls_texture_list_table_1,
    prison_lane_ginja_geometry_texture_lists,
    prison_lane_ginja_ig013_ig015_models_texture_lists,
    prison_lane_ginja_ig003_models_texture_lists,
    prison_lane_miu_ig011_ig014_models_texture_lists,
    prison_lane_ginja_ig017_models_texture_lists,
    prison_lane_ginja_ig016_models_texture_lists,
    prison_lane_ginja_ig009_ig011_models_texture_lists,
    prison_lane_ginja_ig019_models_texture_lists,
    prison_lane_ginja_pr128_8_models_texture_lists,
    prison_lane_ginja_ig001_models_texture_lists,
    prison_lane_ginja_ig001_pr128_8_models_texture_lists,
    prison_lane_ginja_ig001_ig014_models_texture_lists,
    prison_lane_ginja_pr_kage32_models_texture_lists,
    prison_lane_miu_prison_models_texture_lists,
    prison_lane_pr128_texture_names_texture_lists,
    prison_lane_ginja_ig009_ig010_models_texture_lists,
    prison_lane_tilting_chunk_prop_texture_lists,
    prison_lane_ginja_pr128_12_pr128_15_models_texture_lists,
    prison_lane_falling_placement_texture_lists,
    NULL,
};

char prison_lane_objtex_stg09_texture_name[] __attribute__((aligned(4))) = "objtex_stg09";
char prison_lane_efftex_common_texture_name[] __attribute__((aligned(4))) = "efftex_common";
char prison_lane_objtex_common_texture_name[] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE prison_lane_prison_lane_resources_texture_archive_table[] = {
    { prison_lane_objtex_stg09_texture_name, &prison_lane_prison_lane_resources_texture_list_3 },
    { prison_lane_efftex_common_texture_name, &prison_lane_prison_lane_resources_texture_list_2 },
    { prison_lane_objtex_common_texture_name, &prison_lane_prison_lane_resources_texture_list_1 },
    { NULL, &prison_lane_sdk_scene_assets_texture_list },
    { NULL, NULL },
};

/* SET object identifiers retain their original spacing and terminators. */
char prison_lane_ring_text[8] __attribute__((aligned(4))) = "RING   ";
char prison_lane_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";
char prison_lane_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char prison_lane_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";
char prison_lane_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";
char prison_lane_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";
char prison_lane_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char prison_lane_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";
char prison_lane_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";
char prison_lane_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";
char prison_lane_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char prison_lane_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char prison_lane_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char prison_lane_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";
char prison_lane_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";
char prison_lane_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";
char prison_lane_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";
char prison_lane_ori_text[4] __attribute__((aligned(4))) = "ORI";
char prison_lane_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";
char prison_lane_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";
char prison_lane_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";
char prison_lane_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";
char prison_lane_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char prison_lane_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";
char prison_lane_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";
char prison_lane_msger_text[6] __attribute__((aligned(4))) = "MSGER";
char prison_lane_sss_text[4] __attribute__((aligned(4))) = "SSS";
char prison_lane_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";
char prison_lane_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";
char prison_lane_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";
char prison_lane_skull_text[6] __attribute__((aligned(4))) = "SKULL";
char prison_lane_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";
char prison_lane_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";
char prison_lane_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
char prison_lane_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";
char prison_lane_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";
char prison_lane_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";
char prison_lane_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";
char prison_lane_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";
char prison_lane_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char prison_lane_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";
char prison_lane_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";
char prison_lane_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";
char prison_lane_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";
char prison_lane_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";
char prison_lane_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";
char prison_lane_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";
char prison_lane_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";
char prison_lane_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";
char prison_lane_cwall_text[6] __attribute__((aligned(4))) = "CWALL";
char prison_lane_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";
char prison_lane_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";
char prison_lane_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";
char prison_lane_eflensf0_label[9] __attribute__((aligned(4))) = "EFLENSF0";
char prison_lane_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";
char prison_lane_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";
char prison_lane_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";
char prison_lane_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";
char prison_lane_e_ai_text[5] __attribute__((aligned(4))) = "E AI";
char prison_lane_e_kyoko_text[8] __attribute__((aligned(4))) = "E KYOKO";
char prison_lane_elv_text[4] __attribute__((aligned(4))) = "ELV";
char prison_lane_fencel_text[7] __attribute__((aligned(4))) = "FENCEL";
char prison_lane_fences_text[7] __attribute__((aligned(4))) = "FENCES";
char prison_lane_bridge_text[7] __attribute__((aligned(4))) = "BRIDGE";
char prison_lane_siren_text[6] __attribute__((aligned(4))) = "SIREN";
char prison_lane_fluo_text[5] __attribute__((aligned(4))) = "FLUO";
char prison_lane_cam_text[4] __attribute__((aligned(4))) = "CAM";
char prison_lane_mlift_text[6] __attribute__((aligned(4))) = "MLIFT";
char prison_lane_tank_text[5] __attribute__((aligned(4))) = "TANK";
char prison_lane_mecha_text[6] __attribute__((aligned(4))) = "MECHA";
char prison_lane_signa_text[6] __attribute__((aligned(4))) = "SIGNA";
char prison_lane_panel_text[6] __attribute__((aligned(4))) = "PANEL";
char prison_lane_searchlight_text[12] __attribute__((aligned(4))) = "SEARCHLIGHT";
char prison_lane_bombe_text[6] __attribute__((aligned(4))) = "BOMBE";
char prison_lane_caged_text[6] __attribute__((aligned(4))) = "CAGED";
char prison_lane_cage_text[5] __attribute__((aligned(4))) = "CAGE";
char prison_lane_cageb_text[6] __attribute__((aligned(4))) = "CAGEB";
char prison_lane_cagec_text[6] __attribute__((aligned(4))) = "CAGEC";
char prison_lane_wall_text[5] __attribute__((aligned(4))) = "WALL";
char prison_lane_msger_f_text[8] __attribute__((aligned(4))) = "MSGER_F";
char prison_lane_e_namie_text[8] __attribute__((aligned(4))) = "E NAMIE";
char prison_lane_e_namie_f_text[10] __attribute__((aligned(4))) = "E NAMIE_F";
char prison_lane_e_kumi_f_text[9] __attribute__((aligned(4))) = "E KUMI_F";
char prison_lane_e_emi_f_text[8] __attribute__((aligned(4))) = "E EMI_F";
char prison_lane_e_ai_f_text[7] __attribute__((aligned(4))) = "E AI_F";
char prison_lane_e_kyoko_f_text[10] __attribute__((aligned(4))) = "E KYOKO_F";
char prison_lane_e_namie_n_text[10] __attribute__((aligned(4))) = "E NAMIE_N";
char prison_lane_e_kumi_n_text[9] __attribute__((aligned(4))) = "E KUMI_N";
char prison_lane_e_emi_n_text[8] __attribute__((aligned(4))) = "E EMI_N";
char prison_lane_e_ai_n_text[7] __attribute__((aligned(4))) = "E AI_N";
char prison_lane_e_kyoko_n_text[10] __attribute__((aligned(4))) = "E KYOKO_N";
char prison_lane_stoplockon_text[11] __attribute__((aligned(4))) = "STOPLOCKON";
char prison_lane_roll_text[5] __attribute__((aligned(4))) = "ROLL";
char prison_lane_light_sw_text[9] __attribute__((aligned(4))) = "LIGHT SW";
char prison_lane_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";
char prison_lane_e_path_text[7] __attribute__((aligned(4))) = "E PATH";
char prison_lane_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";
char prison_lane_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";
char prison_lane_se_text[3] __attribute__((aligned(4))) = "SE";

OBJ_ITEMENTRY prison_lane_prison_lane_resources_set_objects[] = {
    { 2u, 2u, 16, 0.0f, Ring, prison_lane_ring_text },
    { 2u, 2u, 32, 0.0f, RingPlacementWaveInit, prison_lane_ring_linear_text },
    { 2u, 2u, 32, 0.0f, RingPlacementCircleInit, prison_lane_ring_circle_text },
    { 2u, 2u, 0, 0.0f, ObjectSpring, prison_lane_spra_text },
    { 2u, 2u, 0, 0.0f, ObjectSpringB, prison_lane_sprb_text },
    { 2u, 2u, 0, 0.0f, Object3Spring, prison_lane_3_spring_label },
    { 6u, 2u, 0, 0.0f, ObjectBigjump, prison_lane_bigjump_text },
    { 2u, 2u, 0, 0.0f, ObjectKasoku, prison_lane_kasoku_text },
    { 14u, 2u, 0, 0.0f, ObjectSavePoint, prison_lane_savepoint_text },
    { 2u, 2u, 0, 0.0f, ObjectSwitch, prison_lane_switch_text },
    { 2u, 2u, 48, 0.0f, GroundMonitorUpdate, prison_lane_itembox_text },
    { 2u, 2u, 48, 0.0f, ItemMonitorUpdate, prison_lane_itemboxair_text },
    { 2u, 2u, 48, 0.0f, FloatingRewardUpdate, prison_lane_itemboxballoon_text },
    { 2u, 2u, 0, 0.0f, ObjectLevelUpItem, prison_lane_levupdai_text },
    { 2u, 2u, 0, 0.0f, GoalRingGCInitialize, prison_lane_goalring_text },
    { 2u, 2u, 4, 0.0f, ObjectEmerald, prison_lane_emerald_text },
    { 2u, 2u, 0, 0.0f, ObjectUDReel, prison_lane_udreel_text },
    { 2u, 2u, 1, 810000.0f, ObjectOri, prison_lane_ori_text },
    { 2u, 2u, 0, 0.0f, PlacementTargetInit, prison_lane_dynamite_text },
    { 2u, 2u, 0, 0.0f, ContainerWood, prison_lane_contwood_text },
    { 2u, 2u, 0, 0.0f, ContainerIron, prison_lane_contiron_text },
    { 6u, 2u, 0, 0.0f, ObjectRocketLauncher, prison_lane_rocket_text },
    { 6u, 2u, 0, 0.0f, ObjectRocketMissile, prison_lane_rocketmisssile_text },
    { 2u, 2u, 0, 0.0f, HintMonitorInitialize, prison_lane_schbox_text },
    { 2u, 2u, 0, 0.0f, HintBoxInitialize, prison_lane_hintbox_text },
    { 3u, 2u, 0, 0.0f, ObjectMessenger, prison_lane_msger_text },
    { 3u, 2u, 0, 0.0f, ObjectSSS, prison_lane_sss_text },
    { 2u, 2u, 0, 0.0f, ObjectSolidbox, prison_lane_solidbox_text },
    { 2u, 2u, 0, 0.0f, StageGCResourceTaskInit, prison_lane_dmyobj_text },
    { 2u, 2u, 0, 0.0f, ObjectSoapSw, prison_lane_soap_sw_text },
    { 2u, 2u, 0, 0.0f, ObjectSkull, prison_lane_skull_text },
    { 3u, 2u, 0, 0.0f, ObjectPSkull, prison_lane_pskull_text },
    { 2u, 2u, 0, 0.0f, ObjectChaoPipe, prison_lane_chaopipe_text },
    { 2u, 2u, 0, 0.0f, Minimal_Init, prison_lane_minimal_text },
    { 2u, 2u, 0, 0.0f, ObjectWSMMLS, prison_lane_wsmmls_text },
    { 2u, 2u, 0, 0.0f, ObjectChaoContainer, prison_lane_contchao_text },
    { 2u, 2u, 0, 0.0f, ObjectStopLSD, prison_lane_stoplsd_text },
    { 6u, 2u, 1, 810000.0f, InteractionGCCreate, prison_lane_knudai_text },
    { 6u, 2u, 0, 0.0f, ObjectKDasiba, prison_lane_kdasiba_text },
    { 2u, 2u, 4, 0.0f, ActivationGCInitialize, prison_lane_kdwarphole_text },
    { 6u, 2u, 0, 0.0f, InitializeSolidMotion, prison_lane_kddoor_text },
    { 2u, 2u, 48, 0.0f, ObjectKditembox, prison_lane_kditembox_text },
    { 2u, 2u, 32, 0.0f, RingTriggerWaveInit, prison_lane_kddrngl_text },
    { 2u, 2u, 32, 0.0f, RingTriggerCircleInit, prison_lane_kddrngc_text },
    { 2u, 2u, 0, 0.0f, ConditionalSpringCreate, prison_lane_kdspring_text },
    { 2u, 2u, 0, 0.0f, ConditionalSpringBCreate, prison_lane_kdspringb_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionSphere, prison_lane_sphere_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionCylinder, prison_lane_ccyl_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionRectangle, prison_lane_ccube_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWall, prison_lane_cwall_text },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWallCircle, prison_lane_ccircle_text },
    { 2u, 2u, 0, 0.0f, ChunkPropInitialize, prison_lane_modmod_text },
    { 2u, 2u, 0, 0.0f, RangeTaskInitialize, prison_lane_effobj0_label },
    { 2u, 2u, 2, 0.0f, InitializeFogZone, prison_lane_eflensf0_label },
    { 6u, 2u, 0, 0.0f, BunchinInitialize, prison_lane_bunchin_text },
    { 2u, 2u, 0, 0.0f, RotatingPlatformInitialize, prison_lane_ironball2_label },
    { 2u, 2u, 4, 0.0f, EnemyKumi, prison_lane_e_kumi_text },
    { 2u, 2u, 4, 0.0f, ObjectEEmi, prison_lane_e_emi_text },
    { 2u, 2u, 4, 0.0f, PatrolShooterExecute, prison_lane_e_ai_text },
    { 2u, 2u, 4, 0.0f, HoverShooterExecute, prison_lane_e_kyoko_text },
    { 6u, 2u, 1, 810000.0f, ObjectElv, prison_lane_elv_text },
    { 2u, 2u, 0, 0.0f, ObjectFencel, prison_lane_fencel_text },
    { 2u, 2u, 0, 0.0f, ObjectFences, prison_lane_fences_text },
    { 6u, 2u, 1, 360000.0f, ObjectBridgeInit, prison_lane_bridge_text },
    { 2u, 2u, 0, 0.0f, ObjectSiren, prison_lane_siren_text },
    { 2u, 2u, 0, 0.0f, ObjectFluo, prison_lane_fluo_text },
    { 2u, 2u, 0, 0.0f, CAMTargetInitialize, prison_lane_cam_text },
    { 6u, 2u, 0, 0.0f, ObjectMlift, prison_lane_mlift_text },
    { 2u, 2u, 0, 0.0f, ObjectTank, prison_lane_tank_text },
    { 2u, 2u, 0, 0.0f, ObjectMecha, prison_lane_mecha_text },
    { 2u, 2u, 0, 0.0f, ObjectSigna, prison_lane_signa_text },
    { 6u, 2u, 0, 0.0f, ObjectPanel, prison_lane_panel_text },
    { 2u, 2u, 0, 0.0f, ObjectSearchlight, prison_lane_searchlight_text },
    { 2u, 2u, 0, 0.0f, ObjectBombe, prison_lane_bombe_text },
    { 2u, 2u, 0, 0.0f, ObjectCaged, prison_lane_caged_text },
    { 2u, 2u, 0, 0.0f, ObjectCage, prison_lane_cage_text },
    { 2u, 2u, 0, 0.0f, ObjectCageb, prison_lane_cageb_text },
    { 2u, 2u, 0, 0.0f, ObjectCagec, prison_lane_cagec_text },
    { 2u, 2u, 0, 0.0f, ObjectWall, prison_lane_wall_text },
    { 3u, 2u, 0, 0.0f, ObjectMessenger, prison_lane_msger_f_text },
    { 2u, 2u, 4, 0.0f, CompositeEnemyExecuteParent, prison_lane_e_namie_text },
    { 2u, 2u, 5, 360000.0f, CompositeEnemyExecuteParent, prison_lane_e_namie_f_text },
    { 2u, 2u, 5, 360000.0f, EnemyKumi, prison_lane_e_kumi_f_text },
    { 2u, 2u, 5, 360000.0f, ObjectEEmi, prison_lane_e_emi_f_text },
    { 2u, 2u, 5, 360000.0f, PatrolShooterExecute, prison_lane_e_ai_f_text },
    { 2u, 2u, 5, 360000.0f, HoverShooterExecute, prison_lane_e_kyoko_f_text },
    { 2u, 2u, 5, 40000.0f, CompositeEnemyExecuteParent, prison_lane_e_namie_n_text },
    { 2u, 2u, 5, 40000.0f, EnemyKumi, prison_lane_e_kumi_n_text },
    { 2u, 2u, 5, 40000.0f, ObjectEEmi, prison_lane_e_emi_n_text },
    { 2u, 2u, 5, 40000.0f, PatrolShooterExecute, prison_lane_e_ai_n_text },
    { 2u, 2u, 5, 40000.0f, HoverShooterExecute, prison_lane_e_kyoko_n_text },
    { 2u, 2u, 1, 640000.0f, ObjectStopLockOn, prison_lane_stoplockon_text },
    { 2u, 2u, 0, 0.0f, ObjectRoll, prison_lane_roll_text },
    { 2u, 2u, 0, 0.0f, ObjectLightSwitch, prison_lane_light_sw_text },
    { 2u, 2u, 4, 0.0f, StageObjectRangeExec, prison_lane_big_the_cat_text },
    { 2u, 2u, 5, 1000000.0f, PathEnemyUpdate, prison_lane_e_path_text },
    { 2u, 2u, 0, 0.0f, ObjectLinkLink, prison_lane_linklink_text },
    { 2u, 2u, 4, 0.0f, EnemyGold, prison_lane_e_gold_text },
    { 2u, 2u, 0, 0.0f, ObjectSe, prison_lane_se_text },
};

size_assert(prison_lane_prison_lane_resources_set_objects, 99 * sizeof(OBJ_ITEMENTRY));

size_assert(OBJ_ITEMTABLE, 8);
OBJ_ITEMTABLE prison_lane_prison_lane_resources_set_object_table = {
#include "assets/stg09D/prison_lane_prison_lane_resources_set_object_table.inc"
    prison_lane_prison_lane_resources_set_object_table_fields_0(prison_lane_prison_lane_resources_set_objects)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/path.h"

PATH_TAG *prison_lane_prison_lane_resources_route_table[1] = { NULL };

#define PRISON_RESOURCE_MATERIAL { { 0xFFB2B2B2u }, { 0xFFFFFFFFu }, 11.0f, 0, 0x96002400u }

NJS_MATERIAL prison_lane_prison_lane_resources_materials_1[1] = {
ASSET_prison_lane_prison_lane_resources_materials_1
};
Sint16 prison_lane_prison_lane_resources_object_1_model_meshes_1_indices[6] = {
ASSET_prison_lane_prison_lane_resources_object_1_model_meshes_1_indices
};
NJS_MESHSET_GC24 prison_lane_prison_lane_resources_object_1_model_meshes[1] = {
#include "assets/stg09D/prison_lane_prison_lane_resources_object_1_model_meshes.inc"
    { prison_lane_prison_lane_resources_object_1_model_meshes_fields_0(prison_lane_prison_lane_resources_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 prison_lane_prison_lane_resources_points_1[4] = {
ASSET_prison_lane_prison_lane_resources_points_1
};
NJS_VECTOR prison_lane_prison_lane_resources_vectors_1[4] = {
ASSET_prison_lane_prison_lane_resources_vectors_1
};
NJS_MODEL prison_lane_prison_lane_resources_object_1_model = {
#include "assets/stg09D/prison_lane_prison_lane_resources_object_1_model.inc"
    prison_lane_prison_lane_resources_object_1_model_fields_0(prison_lane_prison_lane_resources_points_1, prison_lane_prison_lane_resources_vectors_1, (NJS_MESHSET *)prison_lane_prison_lane_resources_object_1_model_meshes, prison_lane_prison_lane_resources_materials_1)
};
NJS_OBJECT prison_lane_prison_lane_resources_object_1 = {
#include "assets/stg09D/prison_lane_prison_lane_resources_object_1.inc"
    prison_lane_prison_lane_resources_object_1_fields_0(&prison_lane_prison_lane_resources_object_1_model)
};

NJS_MATERIAL prison_lane_prison_lane_resources_materials_2[1] = {
ASSET_prison_lane_prison_lane_resources_materials_2
};
Sint16 prison_lane_prison_lane_resources_object_2_model_meshes_1_indices[6] = {
ASSET_prison_lane_prison_lane_resources_object_2_model_meshes_1_indices
};
NJS_MESHSET_GC24 prison_lane_prison_lane_resources_object_2_model_meshes[1] = {
#include "assets/stg09D/prison_lane_prison_lane_resources_object_2_model_meshes.inc"
    { prison_lane_prison_lane_resources_object_2_model_meshes_fields_0(prison_lane_prison_lane_resources_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 prison_lane_prison_lane_resources_points_2[4] = {
ASSET_prison_lane_prison_lane_resources_points_2
};
NJS_VECTOR prison_lane_prison_lane_resources_vectors_2[4] = {
ASSET_prison_lane_prison_lane_resources_vectors_2
};
NJS_MODEL prison_lane_prison_lane_resources_object_2_model = {
#include "assets/stg09D/prison_lane_prison_lane_resources_object_2_model.inc"
    prison_lane_prison_lane_resources_object_2_model_fields_0(prison_lane_prison_lane_resources_points_2, prison_lane_prison_lane_resources_vectors_2, (NJS_MESHSET *)prison_lane_prison_lane_resources_object_2_model_meshes, prison_lane_prison_lane_resources_materials_2)
};
NJS_OBJECT prison_lane_prison_lane_resources_object_2 = {
#include "assets/stg09D/prison_lane_prison_lane_resources_object_2.inc"
    prison_lane_prison_lane_resources_object_2_fields_0(&prison_lane_prison_lane_resources_object_2_model)
};

NJS_MATERIAL prison_lane_prison_lane_resources_materials_3[1] = {
ASSET_prison_lane_prison_lane_resources_materials_3
};

#undef PRISON_RESOURCE_MATERIAL
#undef PRISON_RESOURCE_MATERIAL

#include "assets/stg09D/prison_lane_resources_vertex_streams.inc"

/* Prison Lane resource models. */

#include "OBJECT/chunk_geometry.h"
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

extern NJS_MATERIAL prison_lane_prison_lane_resources_materials_3[1];
extern Sint16 prison_lane_stage_resource_models_object_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 prison_lane_stage_resource_models_object_model_meshes[1];
extern NJS_POINT3 prison_lane_stage_resource_models_points_1[4];
extern NJS_VECTOR prison_lane_stage_resource_models_vectors[4];
extern NJS_MODEL prison_lane_stage_resource_models_object_model;
extern NJS_OBJECT prison_lane_stage_resource_models_object;

Sint16 prison_lane_stage_resource_models_object_model_meshes_1_indices[6] = {
ASSET_prison_lane_stage_resource_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 prison_lane_stage_resource_models_object_model_meshes[1] = {
#include "assets/stg09D/prison_lane_stage_resource_models_object_model_meshes.inc"
    { prison_lane_stage_resource_models_object_model_meshes_fields_0(prison_lane_stage_resource_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 prison_lane_stage_resource_models_points_1[4] = {
ASSET_prison_lane_stage_resource_models_points_1
};

NJS_VECTOR prison_lane_stage_resource_models_vectors[4] = {
ASSET_prison_lane_stage_resource_models_vectors
};

NJS_MODEL prison_lane_stage_resource_models_object_model = {
#include "assets/stg09D/prison_lane_stage_resource_models_object_model.inc"
    prison_lane_stage_resource_models_object_model_fields_0(prison_lane_stage_resource_models_points_1, prison_lane_stage_resource_models_vectors, (NJS_MESHSET*)&prison_lane_stage_resource_models_object_model_meshes, prison_lane_prison_lane_resources_materials_3)
};

NJS_OBJECT prison_lane_stage_resource_models_object = {
#include "assets/stg09D/prison_lane_stage_resource_models_object.inc"
    prison_lane_stage_resource_models_object_fields_0(&prison_lane_stage_resource_models_object_model, NULL, NULL)
};

#include <MAIN/land_palette.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/player.h>

extern NJS_OBJECT prison_lane_prison_lane_resources_object_2;
extern NJS_OBJECT prison_lane_prison_lane_resources_object_1;

PL_KILLCOLLI prison_lane_stage_resource_models_kill_collision_regions[] = {
#include "assets/stg09D/prison_lane_stage_resource_models_kill_collision_regions.inc"
    { prison_lane_stage_resource_models_kill_collision_regions_fields_0(&prison_lane_stage_resource_models_object) },
    { prison_lane_stage_resource_models_kill_collision_regions_fields_1(&prison_lane_prison_lane_resources_object_2) },
    { prison_lane_stage_resource_models_kill_collision_regions_fields_2(&prison_lane_prison_lane_resources_object_1) },
    { prison_lane_stage_resource_models_kill_collision_regions_fields_3(NULL) },
};

LIGHT prison_lane_stage_resource_models_lights[2] = {
ASSET_prison_lane_stage_resource_models_lights
};

extern void PrisonLaneInit(void);
extern void PrisonLaneExit(void);
extern void PrisonLaneSetBackColor(task *);

SUBPRG_HEADER StageSubprogram = {
    "STG09   ", 0, { PrisonLaneInit, PrisonLaneExit, PrisonLaneSetBackColor },
};

LandPaletteRow prison_lane_stage_resource_models_land_palette_row_records[10] = {
ASSET_prison_lane_stage_resource_models_land_palette_row_records
};

NJS_POINT3 prison_lane_stage_resource_models_points_2 = {
ASSET_prison_lane_stage_resource_models_points_2
};
NJS_POINT3 prison_lane_stage_resource_models_points_3 = {
ASSET_prison_lane_stage_resource_models_points_3
};
char prison_lane_tails_prison_bmp_text[] = {
ASSET_prison_lane_tails_prison_bmp_text
};
