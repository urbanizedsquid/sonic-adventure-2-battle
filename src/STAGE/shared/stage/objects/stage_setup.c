/** Arena setup for Big Foot, Flying Dog and Hot Shot, including lighting, placements and stage entry callbacks. */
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
extern char big_foot_bombfire_text[9];
extern char big_foot_itemp_10ring_label_1[13];
extern char big_foot_itemp_1up_label[10];
extern char big_foot_itemp_1up2_label[11];
extern char big_foot_itemp_1up3_label[11];
extern char big_foot_itemp_1up4_label[11];
extern char big_foot_itemp_1up5_label[11];
extern char big_foot_itemp_1up6_label[11];
extern char big_foot_itemp_20ring_label[13];
extern char big_foot_itemp_5ring_label[12];
extern char big_foot_itemp_barrier_text[14];
extern char big_foot_itemp_bomb_text[11];
extern char big_foot_itemp_life_text[11];
extern char big_foot_itemp_magnet_text[13];
extern char big_foot_itemp_randomring_text[17];
extern char big_foot_itemp_speed_text[12];
extern char big_foot_itemp_super_text[12];
extern char big_foot_kyotu32_marukage_label[17];
extern char big_foot_kyotu64_marukage_label[17];
extern char big_foot_sikake_01_128_label_1[14];
extern char big_foot_sikake_02_128_label_1[14];
extern char big_foot_sikake_03_64_label[13];
extern char big_foot_sikake_04_64_label_1[13];
extern char big_foot_sikake_05_64_label_1[13];
extern char big_foot_sikake_06_64_label_1[13];
extern char big_foot_sikake_07_64_label_1[13];
extern char big_foot_sikake_08_64_label_1[13];
extern char big_foot_sikake_09_32_label_1[13];
extern char big_foot_sikake_10_128_label_1[14];
extern char big_foot_sikake_11_64_label[13];
extern char big_foot_sikake_12_64_label[13];
extern char big_foot_sikake_13_64_label[13];
extern char big_foot_sikake_14_32_label_1[13];
extern char big_foot_sikake_15_64_label_1[13];
extern char big_foot_sikake_16_64_label[13];
extern char big_foot_sikake_17_64_label_1[13];
extern char big_foot_sikake_18_128_label[14];
extern char big_foot_sikake_19_128_label[14];
extern char big_foot_sikake_20_128_label[14];
extern char big_foot_sikake_21_128_label_1[14];
extern char big_foot_sikake_22_64_label[13];
extern char big_foot_sikake_23_64_label[13];
extern char big_foot_sikake_24_64_label[13];
extern char big_foot_sikake_25_64_label[13];
extern char big_foot_sikake_26_64_label[13];
extern char big_foot_sikake_27_64_label[13];
extern char big_foot_sikake_28_64_label[13];
extern char big_foot_sikake_29_64_label[13];
extern char big_foot_sikake_30_64_label[13];
extern char big_foot_sikake_31_128_label[14];
extern char big_foot_sikake_32_64_label[13];
extern char big_foot_sikake_33_128_label[14];
extern char big_foot_sikake_34_64_label[13];
extern char big_foot_sikake_35_32_label[13];
extern char big_foot_sikake_36_32_label_1[13];
extern char big_foot_sikake_37_32_label[13];
extern char big_foot_sikake_38_128_label[14];
extern char big_foot_sikake_39_128_label[14];
extern char big_foot_sikake_40_64_label_1[13];
extern char big_foot_sikake_41_32_label[13];
extern char big_foot_sikake_42_32_label_1[13];
extern char big_foot_sikake_43_32_label_1[13];
extern char big_foot_sikake_44_32_label_1[13];
extern char big_foot_sikake_45_64_label_1[13];
extern char big_foot_sikake_46_128_label[14];
extern char big_foot_sikake_47_128_label[14];
extern char big_foot_sikake_48_64_label_1[13];
extern char big_foot_sikake_49_64_label_1[13];
extern char big_foot_sikake_50_64_label[13];
extern char big_foot_sikake_51_64_label_1[13];
extern char big_foot_sikake_52_32_label_1[13];
extern char big_foot_thhikari01_label_1[11];
extern char big_foot_thhikari02_label[11];
extern char big_foot_thhikari03_label[11];
extern char big_foot_thhikari04_label[11];
extern char big_foot_thhikari05_label[11];
extern char big_foot_thhikari06_label[11];
extern char big_foot_thhikari07_label[11];
extern char big_foot_thhikari08_label[11];
extern char big_foot_thtsubu01_label[10];
extern char big_foot_thtsubu02_label[10];
extern char big_foot_thtsubu03_label[10];
extern char big_foot_thtsubu04_label[10];
extern char big_foot_thtsubu05_label[10];
extern char big_foot_thtsubu06_label[10];
extern char big_foot_thtsubu07_label[10];
extern char big_foot_thtsubu08_label[10];
extern NJS_TEXNAME big_foot_stage_texture_lists_texture_list_1_names[87];
extern NJS_TEXLIST big_foot_stage_texture_lists_texture_list_1;
extern char big_foot_barria_n01_label[11];
extern char big_foot_barria_n02_label[11];
extern char big_foot_barria_n03_label[11];
extern char big_foot_barria_n04_label[11];
extern char big_foot_barria_n05_label[11];
extern char big_foot_barria_n06_label[11];
extern char big_foot_barria_n07_label[11];
extern char big_foot_barria_n08_label[11];
extern char big_foot_barria_t01_label[11];
extern char big_foot_barria_t02_label[11];
extern char big_foot_barria_t03_label[11];
extern char big_foot_barria_t04_label[11];
extern char big_foot_barria_t05_label[11];
extern char big_foot_barria_t06_label[11];
extern char big_foot_barria_t07_label[11];
extern char big_foot_barria_t08_label[11];
extern char big_foot_barria_t09_label[11];
extern char big_foot_barria_t10_label[11];
extern char big_foot_barria_t11_label[11];
extern char big_foot_bomb01_label[7];
extern char big_foot_bomb02_label[7];
extern char big_foot_bomb03_label[7];
extern char big_foot_bomb04_label[7];
extern char big_foot_bomb05_label[7];
extern char big_foot_bomb06_label[7];
extern char big_foot_bomb07_label[7];
extern char big_foot_bomb08_label[7];
extern char big_foot_bomb09_label[7];
extern char big_foot_bomb10_label[7];
extern char big_foot_bomb11_label[7];
extern char big_foot_bomb12_label[7];
extern char big_foot_bomb13_label[7];
extern char big_foot_bomb14_label[7];
extern char big_foot_bomb15_label[7];
extern char big_foot_bomb16_label[7];
extern char big_foot_bubble_text[7];
extern char big_foot_dust01_label_1[7];
extern char big_foot_dust02_label_1[7];
extern char big_foot_dust03_label_1[7];
extern char big_foot_dust04_label_1[7];
extern char big_foot_dust05_label_1[7];
extern char big_foot_dust06_label_1[7];
extern char big_foot_dust07_label_1[7];
extern char big_foot_dust08_label_1[7];
extern char big_foot_exp01_label[6];
extern char big_foot_exp02_label[6];
extern char big_foot_exp03_label[6];
extern char big_foot_exp04_label[6];
extern char big_foot_exp05_label[6];
extern char big_foot_exp06_label[6];
extern char big_foot_exp07_label[6];
extern char big_foot_exp08_label[6];
extern char big_foot_flame01_label[8];
extern char big_foot_flame02_label[8];
extern char big_foot_flame03_label[8];
extern char big_foot_flame04_label[8];
extern char big_foot_flame05_label[8];
extern char big_foot_flame06_label[8];
extern char big_foot_flame07_label[8];
extern char big_foot_flame08_label[8];
extern char big_foot_flame09_label[8];
extern char big_foot_flame10_label[8];
extern char big_foot_kiran01_label[8];
extern char big_foot_kiran02_label[8];
extern char big_foot_kiran03_label[8];
extern char big_foot_kiran04_label[8];
extern char big_foot_lens01_label[7];
extern char big_foot_lens02_label[7];
extern char big_foot_lens03_label[7];
extern char big_foot_lens04_label[7];
extern char big_foot_lens05_label[7];
extern char big_foot_lens06_label[7];
extern char big_foot_lens07_label[7];
extern char big_foot_muteki01_label[9];
extern char big_foot_muteki02_label[9];
extern char big_foot_muteki03_label[9];
extern char big_foot_muteki04_label[9];
extern char big_foot_muteki05_label[9];
extern char big_foot_muteki06_label[9];
extern char big_foot_muteki07_label[9];
extern char big_foot_muteki08_label[9];
extern char big_foot_mutekiball_text[11];
extern char big_foot_p_exp_text[6];
extern char big_foot_pan_jetb01_label[11];
extern char big_foot_pan_jetb02_label[11];
extern char big_foot_pan_jetb03_label[11];
extern char big_foot_panlight_text[9];
extern char big_foot_ring01_label[7];
extern char big_foot_ring02_label[7];
extern char big_foot_ring03_label[7];
extern char big_foot_ring04_label[7];
extern char big_foot_ring05_label[7];
extern char big_foot_ring06_label[7];
extern char big_foot_ring07_label[7];
extern char big_foot_ring08_label[7];
extern char big_foot_roketthrust01_label_1[14];
extern char big_foot_roketthrust02_label_1[14];
extern char big_foot_roketthrust03_label_1[14];
extern char big_foot_roketthrust04_label_1[14];
extern char big_foot_roketthrust05_label_1[14];
extern char big_foot_roketthrust06_label_1[14];
extern char big_foot_roketthrust07_label_1[14];
extern char big_foot_roketthrust08_label_1[14];
extern char big_foot_snowp01_label_1[8];
extern char big_foot_snowp02_label_1[8];
extern char big_foot_snowp03_label_1[8];
extern char big_foot_snowp04_label_1[8];
extern char big_foot_snowp05_label_1[8];
extern char big_foot_snowp06_label_1[8];
extern char big_foot_snowp07_label_1[8];
extern char big_foot_snowp08_label_1[8];
extern char big_foot_splash_a01_label_1[11];
extern char big_foot_splash_a02_label_1[11];
extern char big_foot_splash_a03_label_1[11];
extern char big_foot_splash_a04_label_1[11];
extern char big_foot_splash_a05_label_1[11];
extern char big_foot_splash_a06_label_1[11];
extern char big_foot_splash_a07_label_1[11];
extern char big_foot_splash_a08_label_1[11];
extern char big_foot_tsuchi_yama_text[12];
extern char big_foot_watercolumn01_label[14];
extern NJS_TEXNAME big_foot_stage_texture_lists_texture_list_2_names[121];
extern NJS_TEXLIST big_foot_stage_texture_lists_texture_list_2;
extern char big_foot_miu128_ce001_label_1[13];
extern char big_foot_miu128_ce002_label_1[13];
extern char big_foot_miu128_ce003_label[13];
extern char big_foot_miu128_ce004_label[13];
extern char big_foot_miu128_ce007_label_1[13];
extern char big_foot_miu128_ce008_label[13];
extern char big_foot_miu128_ce009_label[13];
extern char big_foot_miu128_ce010_label_1[13];
extern char big_foot_miu128_ms002_label_1[13];
extern char big_foot_miu128_ms003_label_1[13];
extern char big_foot_miu128_ms004_label_1[13];
extern char big_foot_miu128_ms005_label_1[13];
extern char big_foot_miu128_ms2p_a_label[14];
extern char big_foot_miu128_ms2p_b_label[14];
extern char big_foot_miu128_rh002_label_1[13];
extern char big_foot_miu128_rh003_label[13];
extern char big_foot_miu128_rh004_label[13];
extern char big_foot_miu128_rh012_label_1[13];
extern char big_foot_miu256_ce001_label_1[13];
extern char big_foot_miu32_ce001_label_1[12];
extern char big_foot_miu32_ce002_label_1[12];
extern char big_foot_miu32_ce003_label[12];
extern char big_foot_miu32_ce008_label_1[12];
extern char big_foot_miu32_ce010_label_1[12];
extern char big_foot_miu32_ce011_label_1[12];
extern char big_foot_miu32_ce012_label_1[12];
extern char big_foot_miu32_ce013_label_1[12];
extern char big_foot_miu32_ce014_label_1[12];
extern char big_foot_miu32_ce015_label_1[12];
extern char big_foot_miu32_ms001_label_1[12];
extern char big_foot_miu32_rh003_label[12];
extern char big_foot_miu64_ce002_label_1[12];
extern char big_foot_miu64_ce010_label_1[12];
extern char big_foot_miu64_ce011_label_1[12];
extern char big_foot_miu64_ce012_label_1[12];
extern char big_foot_miu64_ce013_label_1[12];
extern char big_foot_miu64_ce014_label_1[12];
extern char big_foot_miu64_ce017_label_1[12];
extern char big_foot_miu64_ce018_label_1[12];
extern char big_foot_miu64_ce019_label_1[12];
extern char big_foot_miu64_ce020_label_1[12];
extern char big_foot_miu64_ce021_label_1[12];
extern char big_foot_miu64_ce022_label_1[12];
extern char big_foot_miu64_ce023_label_1[12];
extern char big_foot_miu64_ce024_label_1[12];
extern char big_foot_miu64_ce025_label_1[12];
extern char big_foot_miu64_ce026_label_1[12];
extern char big_foot_miu64_ce027_label_1[12];
extern char big_foot_miu64_ce028_label_1[12];
extern char big_foot_miu64_ce029_label_1[12];
extern char big_foot_miu64_ce030_label_1[12];
extern char big_foot_miu64_ce031_label_1[12];
extern char big_foot_miu64_ce032_label_1[12];
extern char big_foot_miu64_ce033_label_1[12];
extern char big_foot_miu64_ce034_label_1[12];
extern char big_foot_miu64_ce035_label_1[12];
extern char big_foot_miu64_ce038_label_1[12];
extern char big_foot_miu64_ce039_label_1[12];
extern char big_foot_miu64_ce041_label[12];
extern char big_foot_miu64_ce042_label_1[12];
extern char big_foot_miu64_ce046_label_1[12];
extern char big_foot_miu64_ce050_label_1[12];
extern char big_foot_miu64_ms005_label_1[12];
extern char big_foot_miu64_ms006_label_1[12];
extern char big_foot_miu64_ms007_label_1[12];
extern char big_foot_miu64_ms008_label_1[12];
extern char big_foot_miu64_ms009_label[12];
extern char big_foot_miu64_ms011_label[12];
extern char big_foot_miu64_rh001_label[12];
extern char big_foot_miu64_rh007_label_1[12];
extern char big_foot_miu64_rh009_label[12];
extern char big_foot_miu64_rh011_label[12];
extern char big_foot_scity_kage32_label_1[13];
extern NJS_TEXNAME big_foot_stage_texture_lists_texture_list_3_names[73];
extern NJS_TEXLIST big_foot_stage_texture_lists_texture_list_3;

char big_foot_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char big_foot_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char big_foot_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char big_foot_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char big_foot_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char big_foot_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char big_foot_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char big_foot_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char big_foot_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char big_foot_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char big_foot_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char big_foot_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char big_foot_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char big_foot_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char big_foot_sikake_03_64_label[13] __attribute__((aligned(4))) = "sikake_03_64";

char big_foot_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char big_foot_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char big_foot_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char big_foot_sikake_07_64_label_1[13] __attribute__((aligned(4))) = "sikake_07_64";

char big_foot_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char big_foot_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char big_foot_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char big_foot_sikake_11_64_label[13] __attribute__((aligned(4))) = "sikake_11_64";

char big_foot_sikake_12_64_label[13] __attribute__((aligned(4))) = "sikake_12_64";

char big_foot_sikake_13_64_label[13] __attribute__((aligned(4))) = "sikake_13_64";

char big_foot_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char big_foot_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char big_foot_sikake_16_64_label[13] __attribute__((aligned(4))) = "sikake_16_64";

char big_foot_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char big_foot_sikake_18_128_label[14] __attribute__((aligned(4))) = "sikake_18_128";

char big_foot_sikake_19_128_label[14] __attribute__((aligned(4))) = "sikake_19_128";

char big_foot_sikake_20_128_label[14] __attribute__((aligned(4))) = "sikake_20_128";

char big_foot_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char big_foot_sikake_22_64_label[13] __attribute__((aligned(4))) = "sikake_22_64";

char big_foot_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char big_foot_sikake_24_64_label[13] __attribute__((aligned(4))) = "sikake_24_64";

char big_foot_sikake_25_64_label[13] __attribute__((aligned(4))) = "sikake_25_64";

char big_foot_sikake_26_64_label[13] __attribute__((aligned(4))) = "sikake_26_64";

char big_foot_sikake_27_64_label[13] __attribute__((aligned(4))) = "sikake_27_64";

char big_foot_sikake_28_64_label[13] __attribute__((aligned(4))) = "sikake_28_64";

char big_foot_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char big_foot_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char big_foot_sikake_31_128_label[14] __attribute__((aligned(4))) = "sikake_31_128";

char big_foot_sikake_32_64_label[13] __attribute__((aligned(4))) = "sikake_32_64";

char big_foot_sikake_33_128_label[14] __attribute__((aligned(4))) = "sikake_33_128";

char big_foot_sikake_34_64_label[13] __attribute__((aligned(4))) = "sikake_34_64";

char big_foot_sikake_35_32_label[13] __attribute__((aligned(4))) = "sikake_35_32";

char big_foot_sikake_36_32_label_1[13] __attribute__((aligned(4))) = "sikake_36_32";

char big_foot_sikake_37_32_label[13] __attribute__((aligned(4))) = "sikake_37_32";

char big_foot_sikake_38_128_label[14] __attribute__((aligned(4))) = "sikake_38_128";

char big_foot_sikake_39_128_label[14] __attribute__((aligned(4))) = "sikake_39_128";

char big_foot_sikake_40_64_label_1[13] __attribute__((aligned(4))) = "sikake_40_64";

char big_foot_sikake_41_32_label[13] __attribute__((aligned(4))) = "sikake_41_32";

char big_foot_sikake_42_32_label_1[13] __attribute__((aligned(4))) = "sikake_42_32";

char big_foot_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char big_foot_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char big_foot_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char big_foot_sikake_46_128_label[14] __attribute__((aligned(4))) = "sikake_46_128";

char big_foot_sikake_47_128_label[14] __attribute__((aligned(4))) = "sikake_47_128";

char big_foot_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char big_foot_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char big_foot_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char big_foot_sikake_51_64_label_1[13] __attribute__((aligned(4))) = "sikake_51_64";

char big_foot_sikake_52_32_label_1[13] __attribute__((aligned(4))) = "sikake_52_32";

char big_foot_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char big_foot_thhikari02_label[11] __attribute__((aligned(4))) = "thhikari02";

char big_foot_thhikari03_label[11] __attribute__((aligned(4))) = "thhikari03";

char big_foot_thhikari04_label[11] __attribute__((aligned(4))) = "thhikari04";

char big_foot_thhikari05_label[11] __attribute__((aligned(4))) = "thhikari05";

char big_foot_thhikari06_label[11] __attribute__((aligned(4))) = "thhikari06";

char big_foot_thhikari07_label[11] __attribute__((aligned(4))) = "thhikari07";

char big_foot_thhikari08_label[11] __attribute__((aligned(4))) = "thhikari08";

char big_foot_thtsubu01_label[10] __attribute__((aligned(4))) = "thtsubu01";

char big_foot_thtsubu02_label[10] __attribute__((aligned(4))) = "thtsubu02";

char big_foot_thtsubu03_label[10] __attribute__((aligned(4))) = "thtsubu03";

char big_foot_thtsubu04_label[10] __attribute__((aligned(4))) = "thtsubu04";

char big_foot_thtsubu05_label[10] __attribute__((aligned(4))) = "thtsubu05";

char big_foot_thtsubu06_label[10] __attribute__((aligned(4))) = "thtsubu06";

char big_foot_thtsubu07_label[10] __attribute__((aligned(4))) = "thtsubu07";

char big_foot_thtsubu08_label[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME big_foot_stage_texture_lists_texture_list_1_names[87] = {
#include "assets/boss_bigfootD/big_foot_stage_texture_lists_texture_list_1_names.inc"
    { big_foot_stage_texture_lists_texture_list_1_names_fields_0(big_foot_bombfire_text) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_1(big_foot_itemp_10ring_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_2(big_foot_itemp_1up_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_3(big_foot_itemp_1up2_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_4(big_foot_itemp_1up3_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_5(big_foot_itemp_1up4_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_6(big_foot_itemp_1up5_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_7(big_foot_itemp_1up6_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_8(big_foot_itemp_20ring_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_9(big_foot_itemp_5ring_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_10(big_foot_itemp_barrier_text) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_11(big_foot_itemp_bomb_text) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_12(big_foot_itemp_life_text) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_13(big_foot_itemp_magnet_text) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_14(big_foot_itemp_randomring_text) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_15(big_foot_itemp_speed_text) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_16(big_foot_itemp_super_text) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_17(big_foot_kyotu32_marukage_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_18(big_foot_kyotu64_marukage_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_19(big_foot_sikake_01_128_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_20(big_foot_sikake_02_128_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_21(big_foot_sikake_03_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_22(big_foot_sikake_04_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_23(big_foot_sikake_05_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_24(big_foot_sikake_06_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_25(big_foot_sikake_07_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_26(big_foot_sikake_08_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_27(big_foot_sikake_09_32_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_28(big_foot_sikake_10_128_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_29(big_foot_sikake_11_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_30(big_foot_sikake_12_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_31(big_foot_sikake_13_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_32(big_foot_sikake_14_32_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_33(big_foot_sikake_15_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_34(big_foot_sikake_16_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_35(big_foot_sikake_17_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_36(big_foot_sikake_18_128_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_37(big_foot_sikake_19_128_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_38(big_foot_sikake_20_128_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_39(big_foot_sikake_21_128_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_40(big_foot_sikake_22_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_41(big_foot_sikake_23_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_42(big_foot_sikake_24_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_43(big_foot_sikake_25_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_44(big_foot_sikake_26_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_45(big_foot_sikake_27_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_46(big_foot_sikake_28_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_47(big_foot_sikake_29_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_48(big_foot_sikake_30_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_49(big_foot_sikake_31_128_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_50(big_foot_sikake_32_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_51(big_foot_sikake_33_128_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_52(big_foot_sikake_34_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_53(big_foot_sikake_35_32_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_54(big_foot_sikake_36_32_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_55(big_foot_sikake_37_32_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_56(big_foot_sikake_38_128_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_57(big_foot_sikake_39_128_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_58(big_foot_sikake_40_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_59(big_foot_sikake_41_32_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_60(big_foot_sikake_42_32_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_61(big_foot_sikake_43_32_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_62(big_foot_sikake_44_32_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_63(big_foot_sikake_45_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_64(big_foot_sikake_46_128_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_65(big_foot_sikake_47_128_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_66(big_foot_sikake_48_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_67(big_foot_sikake_49_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_68(big_foot_sikake_50_64_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_69(big_foot_sikake_51_64_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_70(big_foot_sikake_52_32_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_71(big_foot_thhikari01_label_1) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_72(big_foot_thhikari02_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_73(big_foot_thhikari03_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_74(big_foot_thhikari04_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_75(big_foot_thhikari05_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_76(big_foot_thhikari06_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_77(big_foot_thhikari07_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_78(big_foot_thhikari08_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_79(big_foot_thtsubu01_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_80(big_foot_thtsubu02_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_81(big_foot_thtsubu03_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_82(big_foot_thtsubu04_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_83(big_foot_thtsubu05_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_84(big_foot_thtsubu06_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_85(big_foot_thtsubu07_label) },
    { big_foot_stage_texture_lists_texture_list_1_names_fields_86(big_foot_thtsubu08_label) },
};

NJS_TEXLIST big_foot_stage_texture_lists_texture_list_1 = {
#include "assets/boss_bigfootD/big_foot_stage_texture_lists_texture_list_1.inc"
    big_foot_stage_texture_lists_texture_list_1_fields_0(big_foot_stage_texture_lists_texture_list_1_names)
};

char big_foot_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char big_foot_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char big_foot_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char big_foot_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char big_foot_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char big_foot_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char big_foot_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char big_foot_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char big_foot_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char big_foot_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char big_foot_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char big_foot_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char big_foot_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char big_foot_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char big_foot_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char big_foot_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char big_foot_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char big_foot_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char big_foot_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char big_foot_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char big_foot_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char big_foot_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char big_foot_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char big_foot_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char big_foot_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char big_foot_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char big_foot_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char big_foot_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char big_foot_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char big_foot_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char big_foot_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char big_foot_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char big_foot_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char big_foot_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char big_foot_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char big_foot_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char big_foot_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char big_foot_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char big_foot_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char big_foot_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char big_foot_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char big_foot_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char big_foot_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char big_foot_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char big_foot_exp01_label[6] __attribute__((aligned(4))) = "exp01";

char big_foot_exp02_label[6] __attribute__((aligned(4))) = "exp02";

char big_foot_exp03_label[6] __attribute__((aligned(4))) = "exp03";

char big_foot_exp04_label[6] __attribute__((aligned(4))) = "exp04";

char big_foot_exp05_label[6] __attribute__((aligned(4))) = "exp05";

char big_foot_exp06_label[6] __attribute__((aligned(4))) = "exp06";

char big_foot_exp07_label[6] __attribute__((aligned(4))) = "exp07";

char big_foot_exp08_label[6] __attribute__((aligned(4))) = "exp08";

char big_foot_flame01_label[8] __attribute__((aligned(4))) = "flame01";

char big_foot_flame02_label[8] __attribute__((aligned(4))) = "flame02";

char big_foot_flame03_label[8] __attribute__((aligned(4))) = "flame03";

char big_foot_flame04_label[8] __attribute__((aligned(4))) = "flame04";

char big_foot_flame05_label[8] __attribute__((aligned(4))) = "flame05";

char big_foot_flame06_label[8] __attribute__((aligned(4))) = "flame06";

char big_foot_flame07_label[8] __attribute__((aligned(4))) = "flame07";

char big_foot_flame08_label[8] __attribute__((aligned(4))) = "flame08";

char big_foot_flame09_label[8] __attribute__((aligned(4))) = "flame09";

char big_foot_flame10_label[8] __attribute__((aligned(4))) = "flame10";

char big_foot_kiran01_label[8] __attribute__((aligned(4))) = "kiran01";

char big_foot_kiran02_label[8] __attribute__((aligned(4))) = "kiran02";

char big_foot_kiran03_label[8] __attribute__((aligned(4))) = "kiran03";

char big_foot_kiran04_label[8] __attribute__((aligned(4))) = "kiran04";

char big_foot_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char big_foot_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char big_foot_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char big_foot_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char big_foot_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char big_foot_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char big_foot_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char big_foot_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char big_foot_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char big_foot_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char big_foot_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char big_foot_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char big_foot_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char big_foot_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char big_foot_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char big_foot_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char big_foot_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char big_foot_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char big_foot_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char big_foot_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char big_foot_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char big_foot_ring01_label[7] __attribute__((aligned(4))) = "ring01";

char big_foot_ring02_label[7] __attribute__((aligned(4))) = "ring02";

char big_foot_ring03_label[7] __attribute__((aligned(4))) = "ring03";

char big_foot_ring04_label[7] __attribute__((aligned(4))) = "ring04";

char big_foot_ring05_label[7] __attribute__((aligned(4))) = "ring05";

char big_foot_ring06_label[7] __attribute__((aligned(4))) = "ring06";

char big_foot_ring07_label[7] __attribute__((aligned(4))) = "ring07";

char big_foot_ring08_label[7] __attribute__((aligned(4))) = "ring08";

char big_foot_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char big_foot_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char big_foot_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char big_foot_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char big_foot_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char big_foot_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char big_foot_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char big_foot_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char big_foot_snowp01_label_1[8] __attribute__((aligned(4))) = "snowp01";

char big_foot_snowp02_label_1[8] __attribute__((aligned(4))) = "snowp02";

char big_foot_snowp03_label_1[8] __attribute__((aligned(4))) = "snowp03";

char big_foot_snowp04_label_1[8] __attribute__((aligned(4))) = "snowp04";

char big_foot_snowp05_label_1[8] __attribute__((aligned(4))) = "snowp05";

char big_foot_snowp06_label_1[8] __attribute__((aligned(4))) = "snowp06";

char big_foot_snowp07_label_1[8] __attribute__((aligned(4))) = "snowp07";

char big_foot_snowp08_label_1[8] __attribute__((aligned(4))) = "snowp08";

char big_foot_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char big_foot_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char big_foot_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char big_foot_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char big_foot_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char big_foot_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char big_foot_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char big_foot_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char big_foot_tsuchi_yama_text[12] __attribute__((aligned(4))) = "tsuchi_yama";

char big_foot_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME big_foot_stage_texture_lists_texture_list_2_names[121] = {
#include "assets/boss_bigfootD/big_foot_stage_texture_lists_texture_list_2_names.inc"
    { big_foot_stage_texture_lists_texture_list_2_names_fields_0(big_foot_barria_n01_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_1(big_foot_barria_n02_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_2(big_foot_barria_n03_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_3(big_foot_barria_n04_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_4(big_foot_barria_n05_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_5(big_foot_barria_n06_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_6(big_foot_barria_n07_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_7(big_foot_barria_n08_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_8(big_foot_barria_t01_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_9(big_foot_barria_t02_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_10(big_foot_barria_t03_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_11(big_foot_barria_t04_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_12(big_foot_barria_t05_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_13(big_foot_barria_t06_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_14(big_foot_barria_t07_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_15(big_foot_barria_t08_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_16(big_foot_barria_t09_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_17(big_foot_barria_t10_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_18(big_foot_barria_t11_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_19(big_foot_bomb01_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_20(big_foot_bomb02_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_21(big_foot_bomb03_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_22(big_foot_bomb04_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_23(big_foot_bomb05_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_24(big_foot_bomb06_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_25(big_foot_bomb07_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_26(big_foot_bomb08_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_27(big_foot_bomb09_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_28(big_foot_bomb10_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_29(big_foot_bomb11_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_30(big_foot_bomb12_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_31(big_foot_bomb13_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_32(big_foot_bomb14_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_33(big_foot_bomb15_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_34(big_foot_bomb16_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_35(big_foot_bubble_text) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_36(big_foot_dust01_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_37(big_foot_dust02_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_38(big_foot_dust03_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_39(big_foot_dust04_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_40(big_foot_dust05_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_41(big_foot_dust06_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_42(big_foot_dust07_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_43(big_foot_dust08_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_44(big_foot_exp01_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_45(big_foot_exp02_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_46(big_foot_exp03_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_47(big_foot_exp04_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_48(big_foot_exp05_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_49(big_foot_exp06_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_50(big_foot_exp07_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_51(big_foot_exp08_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_52(big_foot_flame01_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_53(big_foot_flame02_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_54(big_foot_flame03_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_55(big_foot_flame04_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_56(big_foot_flame05_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_57(big_foot_flame06_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_58(big_foot_flame07_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_59(big_foot_flame08_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_60(big_foot_flame09_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_61(big_foot_flame10_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_62(big_foot_kiran01_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_63(big_foot_kiran02_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_64(big_foot_kiran03_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_65(big_foot_kiran04_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_66(big_foot_lens01_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_67(big_foot_lens02_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_68(big_foot_lens03_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_69(big_foot_lens04_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_70(big_foot_lens05_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_71(big_foot_lens06_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_72(big_foot_lens07_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_73(big_foot_muteki01_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_74(big_foot_muteki02_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_75(big_foot_muteki03_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_76(big_foot_muteki04_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_77(big_foot_muteki05_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_78(big_foot_muteki06_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_79(big_foot_muteki07_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_80(big_foot_muteki08_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_81(big_foot_mutekiball_text) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_82(big_foot_p_exp_text) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_83(big_foot_pan_jetb01_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_84(big_foot_pan_jetb02_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_85(big_foot_pan_jetb03_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_86(big_foot_panlight_text) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_87(big_foot_ring01_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_88(big_foot_ring02_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_89(big_foot_ring03_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_90(big_foot_ring04_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_91(big_foot_ring05_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_92(big_foot_ring06_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_93(big_foot_ring07_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_94(big_foot_ring08_label) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_95(big_foot_roketthrust01_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_96(big_foot_roketthrust02_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_97(big_foot_roketthrust03_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_98(big_foot_roketthrust04_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_99(big_foot_roketthrust05_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_100(big_foot_roketthrust06_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_101(big_foot_roketthrust07_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_102(big_foot_roketthrust08_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_103(big_foot_snowp01_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_104(big_foot_snowp02_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_105(big_foot_snowp03_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_106(big_foot_snowp04_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_107(big_foot_snowp05_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_108(big_foot_snowp06_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_109(big_foot_snowp07_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_110(big_foot_snowp08_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_111(big_foot_splash_a01_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_112(big_foot_splash_a02_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_113(big_foot_splash_a03_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_114(big_foot_splash_a04_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_115(big_foot_splash_a05_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_116(big_foot_splash_a06_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_117(big_foot_splash_a07_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_118(big_foot_splash_a08_label_1) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_119(big_foot_tsuchi_yama_text) },
    { big_foot_stage_texture_lists_texture_list_2_names_fields_120(big_foot_watercolumn01_label) },
};

NJS_TEXLIST big_foot_stage_texture_lists_texture_list_2 = {
#include "assets/boss_bigfootD/big_foot_stage_texture_lists_texture_list_2.inc"
    big_foot_stage_texture_lists_texture_list_2_fields_0(big_foot_stage_texture_lists_texture_list_2_names)
};

char big_foot_miu128_ce001_label_1[13] __attribute__((aligned(4))) = "MIU128_CE001";

char big_foot_miu128_ce002_label_1[13] __attribute__((aligned(4))) = "MIU128_CE002";

char big_foot_miu128_ce003_label[13] __attribute__((aligned(4))) = "MIU128_CE003";

char big_foot_miu128_ce004_label[13] __attribute__((aligned(4))) = "MIU128_CE004";

char big_foot_miu128_ce007_label_1[13] __attribute__((aligned(4))) = "MIU128_CE007";

char big_foot_miu128_ce008_label[13] __attribute__((aligned(4))) = "MIU128_CE008";

char big_foot_miu128_ce009_label[13] __attribute__((aligned(4))) = "miu128_ce009";

char big_foot_miu128_ce010_label_1[13] __attribute__((aligned(4))) = "MIU128_CE010";

char big_foot_miu128_ms002_label_1[13] __attribute__((aligned(4))) = "MIU128_MS002";

char big_foot_miu128_ms003_label_1[13] __attribute__((aligned(4))) = "MIU128_MS003";

char big_foot_miu128_ms004_label_1[13] __attribute__((aligned(4))) = "MIU128_MS004";

char big_foot_miu128_ms005_label_1[13] __attribute__((aligned(4))) = "MIU128_MS005";

char big_foot_miu128_ms2p_a_label[14] __attribute__((aligned(4))) = "miu128_ms2p_a";

char big_foot_miu128_ms2p_b_label[14] __attribute__((aligned(4))) = "miu128_ms2p_b";

char big_foot_miu128_rh002_label_1[13] __attribute__((aligned(4))) = "MIU128_RH002";

char big_foot_miu128_rh003_label[13] __attribute__((aligned(4))) = "MIU128_RH003";

char big_foot_miu128_rh004_label[13] __attribute__((aligned(4))) = "miu128_rh004";

char big_foot_miu128_rh012_label_1[13] __attribute__((aligned(4))) = "MIU128_RH012";

char big_foot_miu256_ce001_label_1[13] __attribute__((aligned(4))) = "MIU256_CE001";

char big_foot_miu32_ce001_label_1[12] __attribute__((aligned(4))) = "MIU32_CE001";

char big_foot_miu32_ce002_label_1[12] __attribute__((aligned(4))) = "MIU32_CE002";

char big_foot_miu32_ce003_label[12] __attribute__((aligned(4))) = "miu32_ce003";

char big_foot_miu32_ce008_label_1[12] __attribute__((aligned(4))) = "MIU32_CE008";

char big_foot_miu32_ce010_label_1[12] __attribute__((aligned(4))) = "MIU32_CE010";

char big_foot_miu32_ce011_label_1[12] __attribute__((aligned(4))) = "MIU32_CE011";

char big_foot_miu32_ce012_label_1[12] __attribute__((aligned(4))) = "MIU32_CE012";

char big_foot_miu32_ce013_label_1[12] __attribute__((aligned(4))) = "MIU32_CE013";

char big_foot_miu32_ce014_label_1[12] __attribute__((aligned(4))) = "MIU32_CE014";

char big_foot_miu32_ce015_label_1[12] __attribute__((aligned(4))) = "MIU32_CE015";

char big_foot_miu32_ms001_label_1[12] __attribute__((aligned(4))) = "MIU32_MS001";

char big_foot_miu32_rh003_label[12] __attribute__((aligned(4))) = "miu32_rh003";

char big_foot_miu64_ce002_label_1[12] __attribute__((aligned(4))) = "MIU64_CE002";

char big_foot_miu64_ce010_label_1[12] __attribute__((aligned(4))) = "MIU64_CE010";

char big_foot_miu64_ce011_label_1[12] __attribute__((aligned(4))) = "MIU64_CE011";

char big_foot_miu64_ce012_label_1[12] __attribute__((aligned(4))) = "MIU64_CE012";

char big_foot_miu64_ce013_label_1[12] __attribute__((aligned(4))) = "MIU64_CE013";

char big_foot_miu64_ce014_label_1[12] __attribute__((aligned(4))) = "MIU64_CE014";

char big_foot_miu64_ce017_label_1[12] __attribute__((aligned(4))) = "MIU64_CE017";

char big_foot_miu64_ce018_label_1[12] __attribute__((aligned(4))) = "MIU64_CE018";

char big_foot_miu64_ce019_label_1[12] __attribute__((aligned(4))) = "MIU64_CE019";

char big_foot_miu64_ce020_label_1[12] __attribute__((aligned(4))) = "MIU64_CE020";

char big_foot_miu64_ce021_label_1[12] __attribute__((aligned(4))) = "MIU64_CE021";

char big_foot_miu64_ce022_label_1[12] __attribute__((aligned(4))) = "MIU64_CE022";

char big_foot_miu64_ce023_label_1[12] __attribute__((aligned(4))) = "MIU64_CE023";

char big_foot_miu64_ce024_label_1[12] __attribute__((aligned(4))) = "MIU64_CE024";

char big_foot_miu64_ce025_label_1[12] __attribute__((aligned(4))) = "MIU64_CE025";

char big_foot_miu64_ce026_label_1[12] __attribute__((aligned(4))) = "MIU64_CE026";

char big_foot_miu64_ce027_label_1[12] __attribute__((aligned(4))) = "MIU64_CE027";

char big_foot_miu64_ce028_label_1[12] __attribute__((aligned(4))) = "MIU64_CE028";

char big_foot_miu64_ce029_label_1[12] __attribute__((aligned(4))) = "MIU64_CE029";

char big_foot_miu64_ce030_label_1[12] __attribute__((aligned(4))) = "MIU64_CE030";

char big_foot_miu64_ce031_label_1[12] __attribute__((aligned(4))) = "MIU64_CE031";

char big_foot_miu64_ce032_label_1[12] __attribute__((aligned(4))) = "MIU64_CE032";

char big_foot_miu64_ce033_label_1[12] __attribute__((aligned(4))) = "MIU64_CE033";

char big_foot_miu64_ce034_label_1[12] __attribute__((aligned(4))) = "MIU64_CE034";

char big_foot_miu64_ce035_label_1[12] __attribute__((aligned(4))) = "MIU64_CE035";

char big_foot_miu64_ce038_label_1[12] __attribute__((aligned(4))) = "MIU64_CE038";

char big_foot_miu64_ce039_label_1[12] __attribute__((aligned(4))) = "MIU64_CE039";

char big_foot_miu64_ce041_label[12] __attribute__((aligned(4))) = "MIU64_CE041";

char big_foot_miu64_ce042_label_1[12] __attribute__((aligned(4))) = "MIU64_CE042";

char big_foot_miu64_ce046_label_1[12] __attribute__((aligned(4))) = "MIU64_CE046";

char big_foot_miu64_ce050_label_1[12] __attribute__((aligned(4))) = "MIU64_CE050";

char big_foot_miu64_ms005_label_1[12] __attribute__((aligned(4))) = "MIU64_MS005";

char big_foot_miu64_ms006_label_1[12] __attribute__((aligned(4))) = "MIU64_MS006";

char big_foot_miu64_ms007_label_1[12] __attribute__((aligned(4))) = "MIU64_MS007";

char big_foot_miu64_ms008_label_1[12] __attribute__((aligned(4))) = "MIU64_MS008";

char big_foot_miu64_ms009_label[12] __attribute__((aligned(4))) = "miu64_ms009";

char big_foot_miu64_ms011_label[12] __attribute__((aligned(4))) = "MIU64_MS011";

char big_foot_miu64_rh001_label[12] __attribute__((aligned(4))) = "MIU64_RH001";

char big_foot_miu64_rh007_label_1[12] __attribute__((aligned(4))) = "MIU64_RH007";

char big_foot_miu64_rh009_label[12] __attribute__((aligned(4))) = "MIU64_RH009";

char big_foot_miu64_rh011_label[12] __attribute__((aligned(4))) = "MIU64_RH011";

char big_foot_scity_kage32_label_1[13] __attribute__((aligned(4))) = "scity_kage32";

NJS_TEXNAME big_foot_stage_texture_lists_texture_list_3_names[73] = {
#include "assets/boss_bigfootD/big_foot_stage_texture_lists_texture_list_3_names.inc"
    { big_foot_stage_texture_lists_texture_list_3_names_fields_0(big_foot_miu128_ce001_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_1(big_foot_miu128_ce002_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_2(big_foot_miu128_ce003_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_3(big_foot_miu128_ce004_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_4(big_foot_miu128_ce007_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_5(big_foot_miu128_ce008_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_6(big_foot_miu128_ce009_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_7(big_foot_miu128_ce010_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_8(big_foot_miu128_ms002_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_9(big_foot_miu128_ms003_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_10(big_foot_miu128_ms004_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_11(big_foot_miu128_ms005_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_12(big_foot_miu128_ms2p_a_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_13(big_foot_miu128_ms2p_b_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_14(big_foot_miu128_rh002_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_15(big_foot_miu128_rh003_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_16(big_foot_miu128_rh004_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_17(big_foot_miu128_rh012_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_18(big_foot_miu256_ce001_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_19(big_foot_miu32_ce001_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_20(big_foot_miu32_ce002_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_21(big_foot_miu32_ce003_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_22(big_foot_miu32_ce008_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_23(big_foot_miu32_ce010_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_24(big_foot_miu32_ce011_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_25(big_foot_miu32_ce012_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_26(big_foot_miu32_ce013_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_27(big_foot_miu32_ce014_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_28(big_foot_miu32_ce015_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_29(big_foot_miu32_ms001_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_30(big_foot_miu32_rh003_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_31(big_foot_miu64_ce002_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_32(big_foot_miu64_ce010_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_33(big_foot_miu64_ce011_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_34(big_foot_miu64_ce012_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_35(big_foot_miu64_ce013_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_36(big_foot_miu64_ce014_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_37(big_foot_miu64_ce017_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_38(big_foot_miu64_ce018_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_39(big_foot_miu64_ce019_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_40(big_foot_miu64_ce020_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_41(big_foot_miu64_ce021_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_42(big_foot_miu64_ce022_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_43(big_foot_miu64_ce023_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_44(big_foot_miu64_ce024_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_45(big_foot_miu64_ce025_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_46(big_foot_miu64_ce026_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_47(big_foot_miu64_ce027_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_48(big_foot_miu64_ce028_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_49(big_foot_miu64_ce029_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_50(big_foot_miu64_ce030_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_51(big_foot_miu64_ce031_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_52(big_foot_miu64_ce032_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_53(big_foot_miu64_ce033_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_54(big_foot_miu64_ce034_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_55(big_foot_miu64_ce035_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_56(big_foot_miu64_ce038_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_57(big_foot_miu64_ce039_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_58(big_foot_miu64_ce041_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_59(big_foot_miu64_ce042_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_60(big_foot_miu64_ce046_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_61(big_foot_miu64_ce050_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_62(big_foot_miu64_ms005_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_63(big_foot_miu64_ms006_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_64(big_foot_miu64_ms007_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_65(big_foot_miu64_ms008_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_66(big_foot_miu64_ms009_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_67(big_foot_miu64_ms011_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_68(big_foot_miu64_rh001_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_69(big_foot_miu64_rh007_label_1) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_70(big_foot_miu64_rh009_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_71(big_foot_miu64_rh011_label) },
    { big_foot_stage_texture_lists_texture_list_3_names_fields_72(big_foot_scity_kage32_label_1) },
};

NJS_TEXLIST big_foot_stage_texture_lists_texture_list_3 = {
#include "assets/boss_bigfootD/big_foot_stage_texture_lists_texture_list_3.inc"
    big_foot_stage_texture_lists_texture_list_3_fields_0(big_foot_stage_texture_lists_texture_list_3_names)
};

#include "assets/boss_bigfootD/stage_setup.inc"

#include "src/boss/boss_bigfoot/assets/arena_texture_registries.inc"

#include <samt/core.h>
#include <samt/ninja/ninja.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

size_assert(OBJ_ITEMENTRY, 16);

void ObjectSampleS(task *tp);
void ObjectSampleM(task *tp);
void ObjectSampleL(task *tp);
void ObjectSampleSW(task *tp);
void LightVolumeInit(task *tp);
void ChunkPropInitialize(task *tp);
void Ring(task *tp);
void RingPlacementWaveInit(task *tp);
void RingPlacementCircleInit(task *tp);
void ObjectSpring(task *tp);
void ObjectSpringB(task *tp);
void TripleSpring(task *tp);
void DashPadUpdate(task *tp);
void ObjectSavePoint(task *tp);
void BouncingSwitchExec(task *tp);
void GroundMonitorUpdate(task *tp);
void ItemMonitorUpdate(task *tp);
void FloatingRewardUpdate(task *tp);
void RotatingPlatformInitialize(task *tp);
void MobileLandActorUpdate(task *tp);
void ObjectRocketLauncher(task *tp);
void ObjectRocketMissile(task *tp);
void BunchinInitialize(task *tp);
void ObjectChaoPipe(task *tp);
void ObjectOri(task *tp);
void ContainerWood(task *tp);
void ContainerIron(task *tp);
void OpacityChunkInitialize(task *tp);
void ObjectUDReel(task *tp);
void GoalRingGCInitialize(task *tp);
void ObjectEmerald(task *tp);
void PlacementTargetInit(task *tp);
void ObjectLevelUpItem(task *tp);
void EnemyKumi(task *tp);
void ObjectEEmi(task *tp);
void PatrolShooterExecute(task *tp);
void HoverShooterExecute(task *tp);
void CompositeEnemyExecuteParent(task *tp);
void ObjectEShouko(task *tp);
void EnemyShoukoTriggerInit(task *tp);
void ObjectEGhost(task *tp);
void ObjectSoapSw(task *tp);
void StageVolumeCreate(task *tp);
void RangeTaskInitialize(task *tp);
void InitBigFootSB_SProp(task *tp);
void InitBigFootBoxFragmentMode(task *tp);
void TintedFlareCreate(task *tp);
void InitBigFootCatalogTask(task *tp);
void ObjectMessenger(task *tp);
void FlareCreate(task *tp);
void BillboardCreate(task *tp);
void InitBigFootSignboards(task *tp);

extern char big_foot_sample_s_text[];
extern char big_foot_sample_m_text[];
extern char big_foot_sample_l_text[];
extern char big_foot_samplesw_text[];
extern char big_foot_light_sw_text[];
extern char big_foot_modmod_text[];
extern char big_foot_ring_text[];
extern char big_foot_ringline_text[];
extern char big_foot_ringcirc_text[];
extern char big_foot_springa_text[];
extern char big_foot_springb_text[];
extern char big_foot_3_spring_label[];
extern char big_foot_kasoku_text[];
extern char big_foot_savepoint_text[];
extern char big_foot_switch_text[];
extern char big_foot_itembox_text[];
extern char big_foot_itemboxair_text[];
extern char big_foot_balloon_text[];
extern char big_foot_ironball2_label[];
extern char big_foot_bigjump_text[];
extern char big_foot_rocketk_text[];
extern char big_foot_misssile_text[];
extern char big_foot_bunchin_text[];
extern char big_foot_chaopipe_text[];
extern char big_foot_ori_text[];
extern char big_foot_contwood_text[];
extern char big_foot_contiron_text[];
extern char big_foot_skull_text[];
extern char big_foot_udreel_text[];
extern char big_foot_goalring_text[];
extern char big_foot_emerald_text[];
extern char big_foot_dynamite_text[];
extern char big_foot_levupdai_text[];
extern char big_foot_e_kumi_text[];
extern char big_foot_e_emi_text[];
extern char big_foot_e_ai_text[];
extern char big_foot_e_kyoko_text[];
extern char big_foot_e_namie_text[];
extern char big_foot_e_shouko_text[];
extern char big_foot_e_sw_shouko_text[];
extern char big_foot_e_ghost_text[];
extern char big_foot_soap_sw_text[];
extern char big_foot_stoplsd_text[];
extern char big_foot_effobj0_label[];
extern char big_foot_sb_s_text[];
extern char big_foot_carkaz_text[];
extern char big_foot_glight2_label[];
extern char big_foot_robj_text[];
extern char big_foot_msger_text[];
extern char big_foot_glight_text[];
extern char big_foot_treest_text[];
extern char big_foot_signboards_text[];

OBJ_ITEMENTRY big_foot_set_object_catalog_set_objects[52] = {
    { 3, 2, 0, 0.0f, ObjectSampleS, big_foot_sample_s_text },
    { 3, 2, 0, 0.0f, ObjectSampleM, big_foot_sample_m_text },
    { 3, 2, 0, 0.0f, ObjectSampleL, big_foot_sample_l_text },
    { 3, 2, 0, 0.0f, ObjectSampleSW, big_foot_samplesw_text },
    { 2, 2, 0, 0.0f, LightVolumeInit, big_foot_light_sw_text },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, big_foot_modmod_text },
    { 2, 2, 0, 0.0f, Ring, big_foot_ring_text },
    { 2, 2, 0, 0.0f, RingPlacementWaveInit, big_foot_ringline_text },
    { 2, 2, 0, 0.0f, RingPlacementCircleInit, big_foot_ringcirc_text },
    { 2, 2, 0, 0.0f, ObjectSpring, big_foot_springa_text },
    { 2, 2, 0, 0.0f, ObjectSpringB, big_foot_springb_text },
    { 2, 2, 0, 0.0f, TripleSpring, big_foot_3_spring_label },
    { 2, 2, 0, 0.0f, DashPadUpdate, big_foot_kasoku_text },
    { 10, 2, 0, 0.0f, ObjectSavePoint, big_foot_savepoint_text },
    { 2, 2, 0, 0.0f, BouncingSwitchExec, big_foot_switch_text },
    { 2, 2, 0, 0.0f, GroundMonitorUpdate, big_foot_itembox_text },
    { 2, 2, 0, 0.0f, ItemMonitorUpdate, big_foot_itemboxair_text },
    { 2, 2, 0, 0.0f, FloatingRewardUpdate, big_foot_balloon_text },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, big_foot_ironball2_label },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, big_foot_bigjump_text },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, big_foot_rocketk_text },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, big_foot_misssile_text },
    { 6, 2, 0, 0.0f, BunchinInitialize, big_foot_bunchin_text },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, big_foot_chaopipe_text },
    { 2, 2, 0, 0.0f, ObjectOri, big_foot_ori_text },
    { 2, 2, 0, 0.0f, ContainerWood, big_foot_contwood_text },
    { 2, 2, 0, 0.0f, ContainerIron, big_foot_contiron_text },
    { 2, 2, 0, 0.0f, OpacityChunkInitialize, big_foot_skull_text },
    { 2, 2, 0, 0.0f, ObjectUDReel, big_foot_udreel_text },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, big_foot_goalring_text },
    { 2, 2, 0, 0.0f, ObjectEmerald, big_foot_emerald_text },
    { 2, 2, 0, 0.0f, PlacementTargetInit, big_foot_dynamite_text },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, big_foot_levupdai_text },
    { 2, 2, 4, 0.0f, EnemyKumi, big_foot_e_kumi_text },
    { 2, 2, 4, 0.0f, ObjectEEmi, big_foot_e_emi_text },
    { 2, 2, 4, 0.0f, PatrolShooterExecute, big_foot_e_ai_text },
    { 2, 2, 4, 0.0f, HoverShooterExecute, big_foot_e_kyoko_text },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, big_foot_e_namie_text },
    { 2, 2, 1, 4000000.0f, ObjectEShouko, big_foot_e_shouko_text },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, big_foot_e_sw_shouko_text },
    { 2, 2, 4, 0.0f, ObjectEGhost, big_foot_e_ghost_text },
    { 2, 2, 0, 0.0f, ObjectSoapSw, big_foot_soap_sw_text },
    { 2, 2, 0, 0.0f, StageVolumeCreate, big_foot_stoplsd_text },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, big_foot_effobj0_label },
    { 2, 2, 1, 640000.0f, InitBigFootSB_SProp, big_foot_sb_s_text },
    { 2, 2, 1, 1000000.0f, InitBigFootBoxFragmentMode, big_foot_carkaz_text },
    { 2, 2, 1, 640000.0f, TintedFlareCreate, big_foot_glight2_label },
    { 2, 2, 1, 640000.0f, InitBigFootCatalogTask, big_foot_robj_text },
    { 3, 2, 2, 0.0f, ObjectMessenger, big_foot_msger_text },
    { 2, 2, 1, 640000.0f, FlareCreate, big_foot_glight_text },
    { 2, 2, 1, 640000.0f, BillboardCreate, big_foot_treest_text },
    { 2, 2, 1, 1440000.0f, InitBigFootSignboards, big_foot_signboards_text },
};

OBJ_ITEMTABLE big_foot_set_object_catalog_set_object_table = { 52, big_foot_set_object_catalog_set_objects };

#define BIG_FOOT 1
#define GROBO_KIND 0

#include <MAIN/ginja_land_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/land.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <common/trail_buffer_api.h>
#include <OBJECT/fog_data_gc.h>

extern SUBPRG_HEADER big_foot_stage_header;
extern OBJ_LANDTABLE big_foot_arena_land_table;
extern OBJ_ITEMTABLE big_foot_set_object_catalog_set_object_table;
extern OBJ_EDITTABLE *big_foot_stage_edit_table;
extern char big_foot_set_b_bigfoot_s_bin_filename[];
extern char big_foot_set_b_bigfoot_u_bin_filename[];
extern char big_foot_mh0060_label[];
extern LIGHT big_foot_stage_setup_lighting[3];
extern TEX_PVMTABLE big_foot_arena_texture_registries_texture_archive_table[];
extern NJS_TEXLIST **big_foot_arena_texture_registries_texture_lists_2[];
extern char big_foot_stg60_light_bin_filename[];
s32 LoadStageLightFile(const char *);
extern char big_foot_boss_01_adx_filename[];


void DamegeRingScatter(s32);
void LoadGroboTextures(s8);
void ReleaseGroboTextures(s8);
int LoadStageDialogBanks(const char *);
void FreeStageDialogBanks(void);
void LoadTimedBurstTexture(void);
void LoadGroboBossSound(void);

void _prolog(void)
{
    SetActiveSubprogram(&big_foot_stage_header);
}

void _epilog(void)
{
}

void InitBigFootStage(void)
{
    LandInstallGinjaTable(&big_foot_arena_land_table);
    big_foot_stage_edit_table = set_read(big_foot_set_b_bigfoot_s_bin_filename, big_foot_set_b_bigfoot_u_bin_filename, 0x200);
    set_start(&big_foot_set_object_catalog_set_object_table, big_foot_stage_edit_table);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetLightRecord(0, &big_foot_stage_setup_lighting[0]);
    SetLightRecord(1, &big_foot_stage_setup_lighting[1]);
    SetLightRecord(2, &big_foot_stage_setup_lighting[0]);
    SetLightRecord(8, &big_foot_stage_setup_lighting[0]);
    SetLightRecord(4, &big_foot_stage_setup_lighting[2]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(big_foot_stg60_light_bin_filename);
    LoadTextureResourceGroups(big_foot_arena_texture_registries_texture_archive_table, big_foot_arena_texture_registries_texture_lists_2);
    CheckTextureResourceGroupsLoaded(big_foot_arena_texture_registries_texture_archive_table, big_foot_arena_texture_registries_texture_lists_2);
    LoadStageDialogBanks(big_foot_mh0060_label);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    LoadGroboTextures(GROBO_KIND);
    LoadTimedBurstTexture();
    BGM_SetVolume(0);
    StgPlayMusic(big_foot_boss_01_adx_filename);
    LoadGroboBossSound();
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
}

void FreeBigFootStage(void)
{
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    DeleteParticleCoreTask();
    ReleaseGroboTextures(GROBO_KIND);
    ReleaseTextureResourceGroups(big_foot_arena_texture_registries_texture_archive_table, big_foot_arena_texture_registries_texture_lists_2);
    FreeStageDialogBanks();
    set_end();
    if (big_foot_stage_edit_table) {
        FreeResourceBuffer(big_foot_stage_edit_table);
        big_foot_stage_edit_table = NULL;
    }
    DestroyLandManagerTask();
}


struct _OBJ_EDITTABLE;

struct _OBJ_EDITTABLE *big_foot_stage_edit_table;

#include <samt/core.h>
#include <samt/sonic/light.h>

LIGHT big_foot_stage_setup_lighting[3] = {
ASSET_big_foot_stage_setup_lighting
};

#include <samt/sonic/file_ctl.h>

void InitBigFootStage(void);
void FreeBigFootStage(void);
void InitializeArenaBounds(task *);

size_assert(SUBPRG_HEADER, 0x18);

SUBPRG_HEADER big_foot_stage_header = {
    "BIGFOOT ", 0, {InitBigFootStage, FreeBigFootStage, InitializeArenaBounds},
};

char big_foot_set_b_bigfoot_s_bin_filename[20] __attribute__((aligned(4))) = "set_b_bigfoot_s.bin";
char big_foot_set_b_bigfoot_u_bin_filename[20] __attribute__((aligned(4))) = "set_b_bigfoot_u.bin";
char big_foot_stg60_light_bin_filename[16] __attribute__((aligned(4))) = "stg60_light.bin";
char big_foot_mh0060_label[7] __attribute__((aligned(4))) = "mh0060";
char big_foot_boss_01_adx_filename[12] __attribute__((aligned(4))) = "boss_01.adx";
