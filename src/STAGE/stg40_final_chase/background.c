#include "assets/stg40D/background.inc"

#include "samt/core.h"

#include "samt/sonic/sound.h"

const SE_TBL final_chase_stage_sound_effect_bank_se_tbl_values[13] = {
ASSET_final_chase_stage_sound_effect_bank_se_tbl_values
};

const SE_ENTRY final_chase_stage_sound_effect_bank_se_entry = {
#include "assets/stg40D/final_chase_stage_sound_effect_bank_se_entry.inc"
    final_chase_stage_sound_effect_bank_se_entry_fields_0((SE_TBL *)final_chase_stage_sound_effect_bank_se_tbl_values)
};

#include "OBJECT/fog_data_gc.h"

GC_FOG_DATA final_chase_fog_runtime_gc_fog_data;
f32 final_chase_fog_runtime_float_value;


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char kart_objtex_common_bombfire_texture_name[9];
extern char kart_objtex_common_sikake_01_128_texture_name[14];
extern char kart_objtex_common_sikake_02_128_texture_name[14];
extern char kart_objtex_common_sikake_03_64_texture_name[13];
extern NJS_TEXLIST EfftexCommonTextures;
extern char kart_objtex_common_sikake_04_64_texture_name[13];
extern char kart_objtex_common_sikake_05_64_texture_name[13];
extern char kart_objtex_common_sikake_06_64_texture_name[13];
extern char kart_objtex_common_sikake_07_64_texture_name[13];
extern char kart_objtex_common_sikake_08_64_texture_name[13];
extern char kart_objtex_common_sikake_09_32_texture_name[13];
extern char kart_objtex_common_sikake_10_128_texture_name[14];
extern char kart_objtex_common_sikake_11_64_texture_name[13];
extern char kart_objtex_common_sikake_12_64_texture_name[13];
extern char kart_objtex_common_itemp_1up_texture_name[10];
extern char kart_objtex_common_sikake_13_64_texture_name[13];
extern char kart_objtex_common_sikake_14_32_texture_name[13];
extern char kart_objtex_common_sikake_15_64_texture_name[13];
extern char kart_objtex_common_sikake_16_64_texture_name[13];
extern char kart_objtex_common_sikake_17_64_texture_name[13];
extern char kart_objtex_common_sikake_18_128_texture_name[14];
extern char kart_objtex_common_sikake_19_128_texture_name[14];
extern char kart_objtex_common_sikake_20_128_texture_name[14];
extern char kart_objtex_common_sikake_21_128_texture_name[14];
extern char kart_objtex_common_sikake_22_64_texture_name[13];
extern char kart_objtex_common_sikake_23_64_texture_name[13];
extern char kart_objtex_common_sikake_24_64_texture_name[13];
extern char kart_objtex_common_itemp_1up2_texture_name[11];
extern char kart_objtex_common_sikake_25_64_texture_name[13];
extern char kart_objtex_common_sikake_26_64_texture_name[13];
extern char kart_objtex_common_sikake_27_64_texture_name[13];
extern char kart_objtex_common_sikake_28_64_texture_name[13];
extern char kart_objtex_common_sikake_29_64_texture_name[13];
extern char kart_objtex_common_sikake_30_64_texture_name[13];
extern char kart_objtex_common_sikake_31_128_texture_name[14];
extern char kart_objtex_common_sikake_32_64_texture_name[13];
extern char kart_objtex_common_sikake_33_128_texture_name[14];
extern char kart_objtex_common_sikake_34_64_texture_name[13];
extern char kart_objtex_common_sikake_35_32_texture_name[13];
extern char kart_objtex_common_sikake_36_32_texture_name[13];
extern char kart_objtex_common_itemp_1up3_texture_name[11];
extern char kart_objtex_common_sikake_37_32_texture_name[13];
extern char kart_objtex_common_sikake_38_128_texture_name[14];
extern char kart_objtex_common_sikake_39_128_texture_name[14];
extern char kart_objtex_common_sikake_40_64_texture_name[13];
extern char kart_objtex_common_sikake_41_32_texture_name[13];
extern char kart_objtex_common_sikake_42_32_texture_name[13];
extern char kart_objtex_common_sikake_43_32_texture_name[13];
extern char kart_objtex_common_sikake_44_32_texture_name[13];
extern char kart_objtex_common_sikake_45_64_texture_name[13];
extern char kart_objtex_common_sikake_46_128_texture_name[14];
extern char kart_objtex_common_sikake_47_128_texture_name[14];
extern char kart_objtex_common_sikake_48_64_texture_name[13];
extern char kart_objtex_common_itemp_1up4_texture_name[11];
extern char kart_objtex_common_sikake_49_64_texture_name[13];
extern char kart_objtex_common_sikake_50_64_texture_name[13];
extern char kart_objtex_common_sikake_51_64_texture_name[13];
extern char kart_objtex_common_sikake_52_32_texture_name[13];
extern char kart_objtex_common_thhikari01_texture_name[11];
extern char kart_objtex_common_thhikari02_texture_name[11];
extern char kart_objtex_common_thhikari03_texture_name[11];
extern char kart_objtex_common_thhikari04_texture_name[11];
extern char kart_objtex_common_thhikari05_texture_name[11];
extern char kart_objtex_common_thhikari06_texture_name[11];
extern char kart_objtex_common_thhikari07_texture_name[11];
extern char kart_objtex_common_thhikari08_texture_name[11];
extern char kart_objtex_common_thtsubu01_texture_name[10];
extern char kart_objtex_common_thtsubu02_texture_name[10];
extern char kart_objtex_common_itemp_1up5_texture_name[11];
extern char kart_objtex_common_thtsubu03_texture_name[10];
extern char kart_objtex_common_thtsubu04_texture_name[10];
extern char kart_objtex_common_thtsubu05_texture_name[10];
extern char kart_objtex_common_thtsubu06_texture_name[10];
extern char kart_objtex_common_thtsubu07_texture_name[10];
extern char kart_objtex_common_thtsubu08_texture_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern char kart_objtex_common_itemp_1up6_texture_name[11];
extern char kart_objtex_common_itemp_20ring_texture_name[13];
extern char kart_objtex_common_itemp_5ring_texture_name[12];
extern char kart_objtex_common_itemp_barrier_texture_name[14];
extern char kart_objtex_common_itemp_bomb_texture_name[11];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char kart_efftex_common_barria_n01_texture_name[11];
extern char kart_efftex_common_barria_n02_texture_name[11];
extern char kart_efftex_common_barria_n03_texture_name[11];
extern char kart_efftex_common_barria_n04_texture_name[11];
extern char kart_efftex_common_barria_n05_texture_name[11];
extern char kart_efftex_common_barria_n06_texture_name[11];
extern char kart_efftex_common_barria_n07_texture_name[11];
extern char kart_efftex_common_barria_n08_texture_name[11];
extern char kart_efftex_common_barria_t01_texture_name[11];
extern char kart_efftex_common_barria_t02_texture_name[11];
extern char kart_efftex_common_barria_t03_texture_name[11];
extern char kart_efftex_common_barria_t04_texture_name[11];
extern char kart_efftex_common_barria_t05_texture_name[11];
extern char kart_objtex_common_itemp_life_texture_name[11];
extern char kart_efftex_common_barria_t06_texture_name[11];
extern char kart_efftex_common_barria_t07_texture_name[11];
extern char kart_efftex_common_barria_t08_texture_name[11];
extern char kart_efftex_common_barria_t09_texture_name[11];
extern char kart_efftex_common_barria_t10_texture_name[11];
extern char kart_efftex_common_barria_t11_texture_name[11];
extern char kart_efftex_common_bomb01_texture_name[7];
extern char kart_efftex_common_bomb02_texture_name[7];
extern char kart_efftex_common_bomb03_texture_name[7];
extern char kart_efftex_common_bomb04_texture_name[7];
extern char kart_efftex_common_bomb05_texture_name[7];
extern char kart_efftex_common_bomb06_texture_name[7];
extern char kart_efftex_common_bomb07_texture_name[7];
extern char kart_efftex_common_bomb08_texture_name[7];
extern char kart_efftex_common_bomb09_texture_name[7];
extern char kart_efftex_common_bomb10_texture_name[7];
extern char kart_efftex_common_bomb11_texture_name[7];
extern char kart_efftex_common_bomb12_texture_name[7];
extern char kart_efftex_common_bomb13_texture_name[7];
extern char kart_efftex_common_bomb14_texture_name[7];
extern char kart_efftex_common_bomb15_texture_name[7];
extern char kart_objtex_common_itemp_magnet_texture_name[13];
extern char kart_efftex_common_bomb16_texture_name[7];
extern char kart_efftex_common_bubble_texture_name[7];
extern char kart_efftex_common_dust01_texture_name[7];
extern char kart_efftex_common_dust02_texture_name[7];
extern char kart_efftex_common_dust03_texture_name[7];
extern char kart_efftex_common_dust04_texture_name[7];
extern char kart_efftex_common_dust05_texture_name[7];
extern char kart_efftex_common_dust06_texture_name[7];
extern char kart_efftex_common_dust07_texture_name[7];
extern char kart_efftex_common_dust08_texture_name[7];
extern char kart_efftex_common_exp01_texture_name[6];
extern char kart_efftex_common_exp02_texture_name[6];
extern char kart_efftex_common_exp03_texture_name[6];
extern char kart_efftex_common_exp04_texture_name[6];
extern char kart_efftex_common_exp05_texture_name[6];
extern char kart_efftex_common_exp06_texture_name[6];
extern char kart_efftex_common_exp07_texture_name[6];
extern char kart_efftex_common_exp08_texture_name[6];
extern char kart_efftex_common_flame01_texture_name[8];
extern char kart_efftex_common_flame02_texture_name[8];
extern char kart_efftex_common_flame03_texture_name[8];
extern char kart_efftex_common_flame04_texture_name[8];
extern char kart_efftex_common_flame05_texture_name[8];
extern char kart_efftex_common_flame06_texture_name[8];
extern char kart_efftex_common_flame07_texture_name[8];
extern char kart_efftex_common_flame08_texture_name[8];
extern char kart_efftex_common_flame09_texture_name[8];
extern char kart_efftex_common_flame10_texture_name[8];
extern char kart_efftex_common_kiran01_texture_name[8];
extern char kart_efftex_common_kiran02_texture_name[8];
extern char kart_efftex_common_kiran03_texture_name[8];
extern char kart_efftex_common_kiran04_texture_name[8];
extern char kart_objtex_common_itemp_randomring_texture_name[17];
extern char kart_efftex_common_lens01_texture_name[7];
extern char kart_efftex_common_lens02_texture_name[7];
extern char kart_efftex_common_lens03_texture_name[7];
extern char kart_efftex_common_lens04_texture_name[7];
extern char kart_efftex_common_lens05_texture_name[7];
extern char kart_efftex_common_lens06_texture_name[7];
extern char kart_efftex_common_lens07_texture_name[7];
extern char kart_efftex_common_muteki01_texture_name[9];
extern char kart_efftex_common_muteki02_texture_name[9];
extern char kart_efftex_common_muteki03_texture_name[9];
extern char kart_efftex_common_muteki04_texture_name[9];
extern char kart_efftex_common_muteki05_texture_name[9];
extern char kart_efftex_common_muteki06_texture_name[9];
extern char kart_objtex_common_itemp_10ring_texture_name[13];
extern char kart_efftex_common_muteki07_texture_name[9];
extern char kart_efftex_common_muteki08_texture_name[9];
extern char kart_efftex_common_mutekiball_texture_name[11];
extern char kart_efftex_common_p_exp_texture_name[6];
extern char kart_efftex_common_pan_jetb01_texture_name[11];
extern char kart_efftex_common_pan_jetb02_texture_name[11];
extern char kart_efftex_common_pan_jetb03_texture_name[11];
extern char kart_efftex_common_panlight_texture_name[9];
extern char kart_efftex_common_ring01_texture_name[7];
extern char kart_efftex_common_ring02_texture_name[7];
extern char kart_efftex_common_ring03_texture_name[7];
extern char kart_efftex_common_ring04_texture_name[7];
extern char kart_efftex_common_ring05_texture_name[7];
extern char kart_efftex_common_ring06_texture_name[7];
extern char kart_efftex_common_ring07_texture_name[7];
extern char kart_efftex_common_ring08_texture_name[7];
extern char kart_efftex_common_roketthrust01_texture_name[14];
extern char kart_efftex_common_roketthrust02_texture_name[14];
extern char kart_objtex_common_itemp_speed_texture_name[12];
extern char kart_efftex_common_roketthrust03_texture_name[14];
extern char kart_efftex_common_roketthrust04_texture_name[14];
extern char kart_efftex_common_roketthrust05_texture_name[14];
extern char kart_efftex_common_roketthrust06_texture_name[14];
extern char kart_efftex_common_roketthrust07_texture_name[14];
extern char kart_efftex_common_roketthrust08_texture_name[14];
extern char kart_efftex_common_snowp01_texture_name[8];
extern char kart_efftex_common_snowp02_texture_name[8];
extern char kart_efftex_common_snowp03_texture_name[8];
extern char kart_efftex_common_snowp04_texture_name[8];
extern char kart_efftex_common_snowp05_texture_name[8];
extern char kart_efftex_common_snowp06_texture_name[8];
extern char kart_efftex_common_snowp07_texture_name[8];
extern char kart_efftex_common_snowp08_texture_name[8];
extern char kart_efftex_common_splash_a01_texture_name[11];
extern char kart_efftex_common_splash_a02_texture_name[11];
extern char kart_efftex_common_splash_a03_texture_name[11];
extern char kart_objtex_common_itemp_super_texture_name[12];
extern char kart_efftex_common_splash_a04_texture_name[11];
extern char kart_efftex_common_splash_a05_texture_name[11];
extern char kart_efftex_common_splash_a06_texture_name[11];
extern char kart_efftex_common_splash_a07_texture_name[11];
extern char kart_efftex_common_splash_a08_texture_name[11];
extern char kart_efftex_common_tsuchi_yama_texture_name[12];
extern char kart_efftex_common_watercolumn01_texture_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern char kart_objtex_common_kyotu32_marukage_texture_name[17];
extern char kart_objtex_common_kyotu64_marukage_texture_name[17];

char kart_objtex_common_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

char kart_objtex_common_itemp_10ring_texture_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char kart_objtex_common_itemp_1up_texture_name[10] __attribute__((aligned(4))) = "itemp_1up";

char kart_objtex_common_itemp_1up2_texture_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char kart_objtex_common_itemp_1up3_texture_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char kart_objtex_common_itemp_1up4_texture_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char kart_objtex_common_itemp_1up5_texture_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char kart_objtex_common_itemp_1up6_texture_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char kart_objtex_common_itemp_20ring_texture_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char kart_objtex_common_itemp_5ring_texture_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char kart_objtex_common_itemp_barrier_texture_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char kart_objtex_common_itemp_bomb_texture_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char kart_objtex_common_itemp_life_texture_name[11] __attribute__((aligned(4))) = "itemp_life";

char kart_objtex_common_itemp_magnet_texture_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char kart_objtex_common_itemp_randomring_texture_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char kart_objtex_common_itemp_speed_texture_name[12] __attribute__((aligned(4))) = "itemp_speed";

char kart_objtex_common_itemp_super_texture_name[12] __attribute__((aligned(4))) = "itemp_super";

char kart_objtex_common_kyotu32_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char kart_objtex_common_kyotu64_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char kart_objtex_common_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char kart_objtex_common_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char kart_objtex_common_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char kart_objtex_common_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char kart_objtex_common_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char kart_objtex_common_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char kart_objtex_common_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char kart_objtex_common_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char kart_objtex_common_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char kart_objtex_common_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char kart_objtex_common_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char kart_objtex_common_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char kart_objtex_common_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char kart_objtex_common_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char kart_objtex_common_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char kart_objtex_common_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char kart_objtex_common_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char kart_objtex_common_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char kart_objtex_common_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char kart_objtex_common_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char kart_objtex_common_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char kart_objtex_common_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char kart_objtex_common_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char kart_objtex_common_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char kart_objtex_common_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char kart_objtex_common_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char kart_objtex_common_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char kart_objtex_common_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char kart_objtex_common_sikake_29_64_texture_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char kart_objtex_common_sikake_30_64_texture_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char kart_objtex_common_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char kart_objtex_common_sikake_32_64_texture_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char kart_objtex_common_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char kart_objtex_common_sikake_34_64_texture_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char kart_objtex_common_sikake_35_32_texture_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char kart_objtex_common_sikake_36_32_texture_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char kart_objtex_common_sikake_37_32_texture_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char kart_objtex_common_sikake_38_128_texture_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char kart_objtex_common_sikake_39_128_texture_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char kart_objtex_common_sikake_40_64_texture_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char kart_objtex_common_sikake_41_32_texture_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char kart_objtex_common_sikake_42_32_texture_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char kart_objtex_common_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char kart_objtex_common_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char kart_objtex_common_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char kart_objtex_common_sikake_46_128_texture_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char kart_objtex_common_sikake_47_128_texture_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char kart_objtex_common_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char kart_objtex_common_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char kart_objtex_common_sikake_50_64_texture_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char kart_objtex_common_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char kart_objtex_common_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char kart_objtex_common_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char kart_objtex_common_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char kart_objtex_common_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char kart_objtex_common_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char kart_objtex_common_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char kart_objtex_common_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char kart_objtex_common_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char kart_objtex_common_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char kart_objtex_common_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char kart_objtex_common_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char kart_objtex_common_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char kart_objtex_common_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char kart_objtex_common_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char kart_objtex_common_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char kart_objtex_common_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char kart_objtex_common_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/boss_bigbogyD/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(kart_objtex_common_bombfire_texture_name) },
    { ObjtexCommonTextureNames_fields_1(kart_objtex_common_itemp_10ring_texture_name) },
    { ObjtexCommonTextureNames_fields_2(kart_objtex_common_itemp_1up_texture_name) },
    { ObjtexCommonTextureNames_fields_3(kart_objtex_common_itemp_1up2_texture_name) },
    { ObjtexCommonTextureNames_fields_4(kart_objtex_common_itemp_1up3_texture_name) },
    { ObjtexCommonTextureNames_fields_5(kart_objtex_common_itemp_1up4_texture_name) },
    { ObjtexCommonTextureNames_fields_6(kart_objtex_common_itemp_1up5_texture_name) },
    { ObjtexCommonTextureNames_fields_7(kart_objtex_common_itemp_1up6_texture_name) },
    { ObjtexCommonTextureNames_fields_8(kart_objtex_common_itemp_20ring_texture_name) },
    { ObjtexCommonTextureNames_fields_9(kart_objtex_common_itemp_5ring_texture_name) },
    { ObjtexCommonTextureNames_fields_10(kart_objtex_common_itemp_barrier_texture_name) },
    { ObjtexCommonTextureNames_fields_11(kart_objtex_common_itemp_bomb_texture_name) },
    { ObjtexCommonTextureNames_fields_12(kart_objtex_common_itemp_life_texture_name) },
    { ObjtexCommonTextureNames_fields_13(kart_objtex_common_itemp_magnet_texture_name) },
    { ObjtexCommonTextureNames_fields_14(kart_objtex_common_itemp_randomring_texture_name) },
    { ObjtexCommonTextureNames_fields_15(kart_objtex_common_itemp_speed_texture_name) },
    { ObjtexCommonTextureNames_fields_16(kart_objtex_common_itemp_super_texture_name) },
    { ObjtexCommonTextureNames_fields_17(kart_objtex_common_kyotu32_marukage_texture_name) },
    { ObjtexCommonTextureNames_fields_18(kart_objtex_common_kyotu64_marukage_texture_name) },
    { ObjtexCommonTextureNames_fields_19(kart_objtex_common_sikake_01_128_texture_name) },
    { ObjtexCommonTextureNames_fields_20(kart_objtex_common_sikake_02_128_texture_name) },
    { ObjtexCommonTextureNames_fields_21(kart_objtex_common_sikake_03_64_texture_name) },
    { ObjtexCommonTextureNames_fields_22(kart_objtex_common_sikake_04_64_texture_name) },
    { ObjtexCommonTextureNames_fields_23(kart_objtex_common_sikake_05_64_texture_name) },
    { ObjtexCommonTextureNames_fields_24(kart_objtex_common_sikake_06_64_texture_name) },
    { ObjtexCommonTextureNames_fields_25(kart_objtex_common_sikake_07_64_texture_name) },
    { ObjtexCommonTextureNames_fields_26(kart_objtex_common_sikake_08_64_texture_name) },
    { ObjtexCommonTextureNames_fields_27(kart_objtex_common_sikake_09_32_texture_name) },
    { ObjtexCommonTextureNames_fields_28(kart_objtex_common_sikake_10_128_texture_name) },
    { ObjtexCommonTextureNames_fields_29(kart_objtex_common_sikake_11_64_texture_name) },
    { ObjtexCommonTextureNames_fields_30(kart_objtex_common_sikake_12_64_texture_name) },
    { ObjtexCommonTextureNames_fields_31(kart_objtex_common_sikake_13_64_texture_name) },
    { ObjtexCommonTextureNames_fields_32(kart_objtex_common_sikake_14_32_texture_name) },
    { ObjtexCommonTextureNames_fields_33(kart_objtex_common_sikake_15_64_texture_name) },
    { ObjtexCommonTextureNames_fields_34(kart_objtex_common_sikake_16_64_texture_name) },
    { ObjtexCommonTextureNames_fields_35(kart_objtex_common_sikake_17_64_texture_name) },
    { ObjtexCommonTextureNames_fields_36(kart_objtex_common_sikake_18_128_texture_name) },
    { ObjtexCommonTextureNames_fields_37(kart_objtex_common_sikake_19_128_texture_name) },
    { ObjtexCommonTextureNames_fields_38(kart_objtex_common_sikake_20_128_texture_name) },
    { ObjtexCommonTextureNames_fields_39(kart_objtex_common_sikake_21_128_texture_name) },
    { ObjtexCommonTextureNames_fields_40(kart_objtex_common_sikake_22_64_texture_name) },
    { ObjtexCommonTextureNames_fields_41(kart_objtex_common_sikake_23_64_texture_name) },
    { ObjtexCommonTextureNames_fields_42(kart_objtex_common_sikake_24_64_texture_name) },
    { ObjtexCommonTextureNames_fields_43(kart_objtex_common_sikake_25_64_texture_name) },
    { ObjtexCommonTextureNames_fields_44(kart_objtex_common_sikake_26_64_texture_name) },
    { ObjtexCommonTextureNames_fields_45(kart_objtex_common_sikake_27_64_texture_name) },
    { ObjtexCommonTextureNames_fields_46(kart_objtex_common_sikake_28_64_texture_name) },
    { ObjtexCommonTextureNames_fields_47(kart_objtex_common_sikake_29_64_texture_name) },
    { ObjtexCommonTextureNames_fields_48(kart_objtex_common_sikake_30_64_texture_name) },
    { ObjtexCommonTextureNames_fields_49(kart_objtex_common_sikake_31_128_texture_name) },
    { ObjtexCommonTextureNames_fields_50(kart_objtex_common_sikake_32_64_texture_name) },
    { ObjtexCommonTextureNames_fields_51(kart_objtex_common_sikake_33_128_texture_name) },
    { ObjtexCommonTextureNames_fields_52(kart_objtex_common_sikake_34_64_texture_name) },
    { ObjtexCommonTextureNames_fields_53(kart_objtex_common_sikake_35_32_texture_name) },
    { ObjtexCommonTextureNames_fields_54(kart_objtex_common_sikake_36_32_texture_name) },
    { ObjtexCommonTextureNames_fields_55(kart_objtex_common_sikake_37_32_texture_name) },
    { ObjtexCommonTextureNames_fields_56(kart_objtex_common_sikake_38_128_texture_name) },
    { ObjtexCommonTextureNames_fields_57(kart_objtex_common_sikake_39_128_texture_name) },
    { ObjtexCommonTextureNames_fields_58(kart_objtex_common_sikake_40_64_texture_name) },
    { ObjtexCommonTextureNames_fields_59(kart_objtex_common_sikake_41_32_texture_name) },
    { ObjtexCommonTextureNames_fields_60(kart_objtex_common_sikake_42_32_texture_name) },
    { ObjtexCommonTextureNames_fields_61(kart_objtex_common_sikake_43_32_texture_name) },
    { ObjtexCommonTextureNames_fields_62(kart_objtex_common_sikake_44_32_texture_name) },
    { ObjtexCommonTextureNames_fields_63(kart_objtex_common_sikake_45_64_texture_name) },
    { ObjtexCommonTextureNames_fields_64(kart_objtex_common_sikake_46_128_texture_name) },
    { ObjtexCommonTextureNames_fields_65(kart_objtex_common_sikake_47_128_texture_name) },
    { ObjtexCommonTextureNames_fields_66(kart_objtex_common_sikake_48_64_texture_name) },
    { ObjtexCommonTextureNames_fields_67(kart_objtex_common_sikake_49_64_texture_name) },
    { ObjtexCommonTextureNames_fields_68(kart_objtex_common_sikake_50_64_texture_name) },
    { ObjtexCommonTextureNames_fields_69(kart_objtex_common_sikake_51_64_texture_name) },
    { ObjtexCommonTextureNames_fields_70(kart_objtex_common_sikake_52_32_texture_name) },
    { ObjtexCommonTextureNames_fields_71(kart_objtex_common_thhikari01_texture_name) },
    { ObjtexCommonTextureNames_fields_72(kart_objtex_common_thhikari02_texture_name) },
    { ObjtexCommonTextureNames_fields_73(kart_objtex_common_thhikari03_texture_name) },
    { ObjtexCommonTextureNames_fields_74(kart_objtex_common_thhikari04_texture_name) },
    { ObjtexCommonTextureNames_fields_75(kart_objtex_common_thhikari05_texture_name) },
    { ObjtexCommonTextureNames_fields_76(kart_objtex_common_thhikari06_texture_name) },
    { ObjtexCommonTextureNames_fields_77(kart_objtex_common_thhikari07_texture_name) },
    { ObjtexCommonTextureNames_fields_78(kart_objtex_common_thhikari08_texture_name) },
    { ObjtexCommonTextureNames_fields_79(kart_objtex_common_thtsubu01_texture_name) },
    { ObjtexCommonTextureNames_fields_80(kart_objtex_common_thtsubu02_texture_name) },
    { ObjtexCommonTextureNames_fields_81(kart_objtex_common_thtsubu03_texture_name) },
    { ObjtexCommonTextureNames_fields_82(kart_objtex_common_thtsubu04_texture_name) },
    { ObjtexCommonTextureNames_fields_83(kart_objtex_common_thtsubu05_texture_name) },
    { ObjtexCommonTextureNames_fields_84(kart_objtex_common_thtsubu06_texture_name) },
    { ObjtexCommonTextureNames_fields_85(kart_objtex_common_thtsubu07_texture_name) },
    { ObjtexCommonTextureNames_fields_86(kart_objtex_common_thtsubu08_texture_name) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/boss_bigbogyD/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char kart_efftex_common_barria_n01_texture_name[11] __attribute__((aligned(4))) = "barria_n01";

char kart_efftex_common_barria_n02_texture_name[11] __attribute__((aligned(4))) = "barria_n02";

char kart_efftex_common_barria_n03_texture_name[11] __attribute__((aligned(4))) = "barria_n03";

char kart_efftex_common_barria_n04_texture_name[11] __attribute__((aligned(4))) = "barria_n04";

char kart_efftex_common_barria_n05_texture_name[11] __attribute__((aligned(4))) = "barria_n05";

char kart_efftex_common_barria_n06_texture_name[11] __attribute__((aligned(4))) = "barria_n06";

char kart_efftex_common_barria_n07_texture_name[11] __attribute__((aligned(4))) = "barria_n07";

char kart_efftex_common_barria_n08_texture_name[11] __attribute__((aligned(4))) = "barria_n08";

char kart_efftex_common_barria_t01_texture_name[11] __attribute__((aligned(4))) = "barria_t01";

char kart_efftex_common_barria_t02_texture_name[11] __attribute__((aligned(4))) = "barria_t02";

char kart_efftex_common_barria_t03_texture_name[11] __attribute__((aligned(4))) = "barria_t03";

char kart_efftex_common_barria_t04_texture_name[11] __attribute__((aligned(4))) = "barria_t04";

char kart_efftex_common_barria_t05_texture_name[11] __attribute__((aligned(4))) = "barria_t05";

char kart_efftex_common_barria_t06_texture_name[11] __attribute__((aligned(4))) = "barria_t06";

char kart_efftex_common_barria_t07_texture_name[11] __attribute__((aligned(4))) = "barria_t07";

char kart_efftex_common_barria_t08_texture_name[11] __attribute__((aligned(4))) = "barria_t08";

char kart_efftex_common_barria_t09_texture_name[11] __attribute__((aligned(4))) = "barria_t09";

char kart_efftex_common_barria_t10_texture_name[11] __attribute__((aligned(4))) = "barria_t10";

char kart_efftex_common_barria_t11_texture_name[11] __attribute__((aligned(4))) = "barria_t11";

char kart_efftex_common_bomb01_texture_name[7] __attribute__((aligned(4))) = "bomb01";

char kart_efftex_common_bomb02_texture_name[7] __attribute__((aligned(4))) = "bomb02";

char kart_efftex_common_bomb03_texture_name[7] __attribute__((aligned(4))) = "bomb03";

char kart_efftex_common_bomb04_texture_name[7] __attribute__((aligned(4))) = "bomb04";

char kart_efftex_common_bomb05_texture_name[7] __attribute__((aligned(4))) = "bomb05";

char kart_efftex_common_bomb06_texture_name[7] __attribute__((aligned(4))) = "bomb06";

char kart_efftex_common_bomb07_texture_name[7] __attribute__((aligned(4))) = "bomb07";

char kart_efftex_common_bomb08_texture_name[7] __attribute__((aligned(4))) = "bomb08";

char kart_efftex_common_bomb09_texture_name[7] __attribute__((aligned(4))) = "bomb09";

char kart_efftex_common_bomb10_texture_name[7] __attribute__((aligned(4))) = "bomb10";

char kart_efftex_common_bomb11_texture_name[7] __attribute__((aligned(4))) = "bomb11";

char kart_efftex_common_bomb12_texture_name[7] __attribute__((aligned(4))) = "bomb12";

char kart_efftex_common_bomb13_texture_name[7] __attribute__((aligned(4))) = "bomb13";

char kart_efftex_common_bomb14_texture_name[7] __attribute__((aligned(4))) = "bomb14";

char kart_efftex_common_bomb15_texture_name[7] __attribute__((aligned(4))) = "bomb15";

char kart_efftex_common_bomb16_texture_name[7] __attribute__((aligned(4))) = "bomb16";

char kart_efftex_common_bubble_texture_name[7] __attribute__((aligned(4))) = "bubble";

char kart_efftex_common_dust01_texture_name[7] __attribute__((aligned(4))) = "dust01";

char kart_efftex_common_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char kart_efftex_common_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char kart_efftex_common_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char kart_efftex_common_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char kart_efftex_common_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char kart_efftex_common_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char kart_efftex_common_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

char kart_efftex_common_exp01_texture_name[6] __attribute__((aligned(4))) = "exp01";

char kart_efftex_common_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";

char kart_efftex_common_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

char kart_efftex_common_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char kart_efftex_common_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char kart_efftex_common_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char kart_efftex_common_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char kart_efftex_common_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

char kart_efftex_common_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char kart_efftex_common_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char kart_efftex_common_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char kart_efftex_common_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char kart_efftex_common_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char kart_efftex_common_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char kart_efftex_common_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char kart_efftex_common_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char kart_efftex_common_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char kart_efftex_common_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

char kart_efftex_common_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char kart_efftex_common_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

char kart_efftex_common_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char kart_efftex_common_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

char kart_efftex_common_lens01_texture_name[7] __attribute__((aligned(4))) = "lens01";

char kart_efftex_common_lens02_texture_name[7] __attribute__((aligned(4))) = "lens02";

char kart_efftex_common_lens03_texture_name[7] __attribute__((aligned(4))) = "lens03";

char kart_efftex_common_lens04_texture_name[7] __attribute__((aligned(4))) = "lens04";

char kart_efftex_common_lens05_texture_name[7] __attribute__((aligned(4))) = "lens05";

char kart_efftex_common_lens06_texture_name[7] __attribute__((aligned(4))) = "lens06";

char kart_efftex_common_lens07_texture_name[7] __attribute__((aligned(4))) = "lens07";

char kart_efftex_common_muteki01_texture_name[9] __attribute__((aligned(4))) = "muteki01";

char kart_efftex_common_muteki02_texture_name[9] __attribute__((aligned(4))) = "muteki02";

char kart_efftex_common_muteki03_texture_name[9] __attribute__((aligned(4))) = "muteki03";

char kart_efftex_common_muteki04_texture_name[9] __attribute__((aligned(4))) = "muteki04";

char kart_efftex_common_muteki05_texture_name[9] __attribute__((aligned(4))) = "muteki05";

char kart_efftex_common_muteki06_texture_name[9] __attribute__((aligned(4))) = "muteki06";

char kart_efftex_common_muteki07_texture_name[9] __attribute__((aligned(4))) = "muteki07";

char kart_efftex_common_muteki08_texture_name[9] __attribute__((aligned(4))) = "muteki08";

char kart_efftex_common_mutekiball_texture_name[11] __attribute__((aligned(4))) = "mutekiball";

char kart_efftex_common_p_exp_texture_name[6] __attribute__((aligned(4))) = "p_exp";

char kart_efftex_common_pan_jetb01_texture_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char kart_efftex_common_pan_jetb02_texture_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char kart_efftex_common_pan_jetb03_texture_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char kart_efftex_common_panlight_texture_name[9] __attribute__((aligned(4))) = "panlight";

char kart_efftex_common_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char kart_efftex_common_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char kart_efftex_common_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char kart_efftex_common_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char kart_efftex_common_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char kart_efftex_common_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char kart_efftex_common_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char kart_efftex_common_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

char kart_efftex_common_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";

char kart_efftex_common_roketthrust02_texture_name[14] __attribute__((aligned(4))) = "roketthrust02";

char kart_efftex_common_roketthrust03_texture_name[14] __attribute__((aligned(4))) = "roketthrust03";

char kart_efftex_common_roketthrust04_texture_name[14] __attribute__((aligned(4))) = "roketthrust04";

char kart_efftex_common_roketthrust05_texture_name[14] __attribute__((aligned(4))) = "roketthrust05";

char kart_efftex_common_roketthrust06_texture_name[14] __attribute__((aligned(4))) = "roketthrust06";

char kart_efftex_common_roketthrust07_texture_name[14] __attribute__((aligned(4))) = "roketthrust07";

char kart_efftex_common_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

char kart_efftex_common_snowp01_texture_name[8] __attribute__((aligned(4))) = "snowp01";

char kart_efftex_common_snowp02_texture_name[8] __attribute__((aligned(4))) = "snowp02";

char kart_efftex_common_snowp03_texture_name[8] __attribute__((aligned(4))) = "snowp03";

char kart_efftex_common_snowp04_texture_name[8] __attribute__((aligned(4))) = "snowp04";

char kart_efftex_common_snowp05_texture_name[8] __attribute__((aligned(4))) = "snowp05";

char kart_efftex_common_snowp06_texture_name[8] __attribute__((aligned(4))) = "snowp06";

char kart_efftex_common_snowp07_texture_name[8] __attribute__((aligned(4))) = "snowp07";

char kart_efftex_common_snowp08_texture_name[8] __attribute__((aligned(4))) = "snowp08";

char kart_efftex_common_splash_a01_texture_name[11] __attribute__((aligned(4))) = "splash_a01";

char kart_efftex_common_splash_a02_texture_name[11] __attribute__((aligned(4))) = "splash_a02";

char kart_efftex_common_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char kart_efftex_common_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char kart_efftex_common_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char kart_efftex_common_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char kart_efftex_common_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char kart_efftex_common_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

char kart_efftex_common_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char kart_efftex_common_watercolumn01_texture_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/boss_bigbogyD/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(kart_efftex_common_barria_n01_texture_name) },
    { EfftexCommonTextureNames_fields_1(kart_efftex_common_barria_n02_texture_name) },
    { EfftexCommonTextureNames_fields_2(kart_efftex_common_barria_n03_texture_name) },
    { EfftexCommonTextureNames_fields_3(kart_efftex_common_barria_n04_texture_name) },
    { EfftexCommonTextureNames_fields_4(kart_efftex_common_barria_n05_texture_name) },
    { EfftexCommonTextureNames_fields_5(kart_efftex_common_barria_n06_texture_name) },
    { EfftexCommonTextureNames_fields_6(kart_efftex_common_barria_n07_texture_name) },
    { EfftexCommonTextureNames_fields_7(kart_efftex_common_barria_n08_texture_name) },
    { EfftexCommonTextureNames_fields_8(kart_efftex_common_barria_t01_texture_name) },
    { EfftexCommonTextureNames_fields_9(kart_efftex_common_barria_t02_texture_name) },
    { EfftexCommonTextureNames_fields_10(kart_efftex_common_barria_t03_texture_name) },
    { EfftexCommonTextureNames_fields_11(kart_efftex_common_barria_t04_texture_name) },
    { EfftexCommonTextureNames_fields_12(kart_efftex_common_barria_t05_texture_name) },
    { EfftexCommonTextureNames_fields_13(kart_efftex_common_barria_t06_texture_name) },
    { EfftexCommonTextureNames_fields_14(kart_efftex_common_barria_t07_texture_name) },
    { EfftexCommonTextureNames_fields_15(kart_efftex_common_barria_t08_texture_name) },
    { EfftexCommonTextureNames_fields_16(kart_efftex_common_barria_t09_texture_name) },
    { EfftexCommonTextureNames_fields_17(kart_efftex_common_barria_t10_texture_name) },
    { EfftexCommonTextureNames_fields_18(kart_efftex_common_barria_t11_texture_name) },
    { EfftexCommonTextureNames_fields_19(kart_efftex_common_bomb01_texture_name) },
    { EfftexCommonTextureNames_fields_20(kart_efftex_common_bomb02_texture_name) },
    { EfftexCommonTextureNames_fields_21(kart_efftex_common_bomb03_texture_name) },
    { EfftexCommonTextureNames_fields_22(kart_efftex_common_bomb04_texture_name) },
    { EfftexCommonTextureNames_fields_23(kart_efftex_common_bomb05_texture_name) },
    { EfftexCommonTextureNames_fields_24(kart_efftex_common_bomb06_texture_name) },
    { EfftexCommonTextureNames_fields_25(kart_efftex_common_bomb07_texture_name) },
    { EfftexCommonTextureNames_fields_26(kart_efftex_common_bomb08_texture_name) },
    { EfftexCommonTextureNames_fields_27(kart_efftex_common_bomb09_texture_name) },
    { EfftexCommonTextureNames_fields_28(kart_efftex_common_bomb10_texture_name) },
    { EfftexCommonTextureNames_fields_29(kart_efftex_common_bomb11_texture_name) },
    { EfftexCommonTextureNames_fields_30(kart_efftex_common_bomb12_texture_name) },
    { EfftexCommonTextureNames_fields_31(kart_efftex_common_bomb13_texture_name) },
    { EfftexCommonTextureNames_fields_32(kart_efftex_common_bomb14_texture_name) },
    { EfftexCommonTextureNames_fields_33(kart_efftex_common_bomb15_texture_name) },
    { EfftexCommonTextureNames_fields_34(kart_efftex_common_bomb16_texture_name) },
    { EfftexCommonTextureNames_fields_35(kart_efftex_common_bubble_texture_name) },
    { EfftexCommonTextureNames_fields_36(kart_efftex_common_dust01_texture_name) },
    { EfftexCommonTextureNames_fields_37(kart_efftex_common_dust02_texture_name) },
    { EfftexCommonTextureNames_fields_38(kart_efftex_common_dust03_texture_name) },
    { EfftexCommonTextureNames_fields_39(kart_efftex_common_dust04_texture_name) },
    { EfftexCommonTextureNames_fields_40(kart_efftex_common_dust05_texture_name) },
    { EfftexCommonTextureNames_fields_41(kart_efftex_common_dust06_texture_name) },
    { EfftexCommonTextureNames_fields_42(kart_efftex_common_dust07_texture_name) },
    { EfftexCommonTextureNames_fields_43(kart_efftex_common_dust08_texture_name) },
    { EfftexCommonTextureNames_fields_44(kart_efftex_common_exp01_texture_name) },
    { EfftexCommonTextureNames_fields_45(kart_efftex_common_exp02_texture_name) },
    { EfftexCommonTextureNames_fields_46(kart_efftex_common_exp03_texture_name) },
    { EfftexCommonTextureNames_fields_47(kart_efftex_common_exp04_texture_name) },
    { EfftexCommonTextureNames_fields_48(kart_efftex_common_exp05_texture_name) },
    { EfftexCommonTextureNames_fields_49(kart_efftex_common_exp06_texture_name) },
    { EfftexCommonTextureNames_fields_50(kart_efftex_common_exp07_texture_name) },
    { EfftexCommonTextureNames_fields_51(kart_efftex_common_exp08_texture_name) },
    { EfftexCommonTextureNames_fields_52(kart_efftex_common_flame01_texture_name) },
    { EfftexCommonTextureNames_fields_53(kart_efftex_common_flame02_texture_name) },
    { EfftexCommonTextureNames_fields_54(kart_efftex_common_flame03_texture_name) },
    { EfftexCommonTextureNames_fields_55(kart_efftex_common_flame04_texture_name) },
    { EfftexCommonTextureNames_fields_56(kart_efftex_common_flame05_texture_name) },
    { EfftexCommonTextureNames_fields_57(kart_efftex_common_flame06_texture_name) },
    { EfftexCommonTextureNames_fields_58(kart_efftex_common_flame07_texture_name) },
    { EfftexCommonTextureNames_fields_59(kart_efftex_common_flame08_texture_name) },
    { EfftexCommonTextureNames_fields_60(kart_efftex_common_flame09_texture_name) },
    { EfftexCommonTextureNames_fields_61(kart_efftex_common_flame10_texture_name) },
    { EfftexCommonTextureNames_fields_62(kart_efftex_common_kiran01_texture_name) },
    { EfftexCommonTextureNames_fields_63(kart_efftex_common_kiran02_texture_name) },
    { EfftexCommonTextureNames_fields_64(kart_efftex_common_kiran03_texture_name) },
    { EfftexCommonTextureNames_fields_65(kart_efftex_common_kiran04_texture_name) },
    { EfftexCommonTextureNames_fields_66(kart_efftex_common_lens01_texture_name) },
    { EfftexCommonTextureNames_fields_67(kart_efftex_common_lens02_texture_name) },
    { EfftexCommonTextureNames_fields_68(kart_efftex_common_lens03_texture_name) },
    { EfftexCommonTextureNames_fields_69(kart_efftex_common_lens04_texture_name) },
    { EfftexCommonTextureNames_fields_70(kart_efftex_common_lens05_texture_name) },
    { EfftexCommonTextureNames_fields_71(kart_efftex_common_lens06_texture_name) },
    { EfftexCommonTextureNames_fields_72(kart_efftex_common_lens07_texture_name) },
    { EfftexCommonTextureNames_fields_73(kart_efftex_common_muteki01_texture_name) },
    { EfftexCommonTextureNames_fields_74(kart_efftex_common_muteki02_texture_name) },
    { EfftexCommonTextureNames_fields_75(kart_efftex_common_muteki03_texture_name) },
    { EfftexCommonTextureNames_fields_76(kart_efftex_common_muteki04_texture_name) },
    { EfftexCommonTextureNames_fields_77(kart_efftex_common_muteki05_texture_name) },
    { EfftexCommonTextureNames_fields_78(kart_efftex_common_muteki06_texture_name) },
    { EfftexCommonTextureNames_fields_79(kart_efftex_common_muteki07_texture_name) },
    { EfftexCommonTextureNames_fields_80(kart_efftex_common_muteki08_texture_name) },
    { EfftexCommonTextureNames_fields_81(kart_efftex_common_mutekiball_texture_name) },
    { EfftexCommonTextureNames_fields_82(kart_efftex_common_p_exp_texture_name) },
    { EfftexCommonTextureNames_fields_83(kart_efftex_common_pan_jetb01_texture_name) },
    { EfftexCommonTextureNames_fields_84(kart_efftex_common_pan_jetb02_texture_name) },
    { EfftexCommonTextureNames_fields_85(kart_efftex_common_pan_jetb03_texture_name) },
    { EfftexCommonTextureNames_fields_86(kart_efftex_common_panlight_texture_name) },
    { EfftexCommonTextureNames_fields_87(kart_efftex_common_ring01_texture_name) },
    { EfftexCommonTextureNames_fields_88(kart_efftex_common_ring02_texture_name) },
    { EfftexCommonTextureNames_fields_89(kart_efftex_common_ring03_texture_name) },
    { EfftexCommonTextureNames_fields_90(kart_efftex_common_ring04_texture_name) },
    { EfftexCommonTextureNames_fields_91(kart_efftex_common_ring05_texture_name) },
    { EfftexCommonTextureNames_fields_92(kart_efftex_common_ring06_texture_name) },
    { EfftexCommonTextureNames_fields_93(kart_efftex_common_ring07_texture_name) },
    { EfftexCommonTextureNames_fields_94(kart_efftex_common_ring08_texture_name) },
    { EfftexCommonTextureNames_fields_95(kart_efftex_common_roketthrust01_texture_name) },
    { EfftexCommonTextureNames_fields_96(kart_efftex_common_roketthrust02_texture_name) },
    { EfftexCommonTextureNames_fields_97(kart_efftex_common_roketthrust03_texture_name) },
    { EfftexCommonTextureNames_fields_98(kart_efftex_common_roketthrust04_texture_name) },
    { EfftexCommonTextureNames_fields_99(kart_efftex_common_roketthrust05_texture_name) },
    { EfftexCommonTextureNames_fields_100(kart_efftex_common_roketthrust06_texture_name) },
    { EfftexCommonTextureNames_fields_101(kart_efftex_common_roketthrust07_texture_name) },
    { EfftexCommonTextureNames_fields_102(kart_efftex_common_roketthrust08_texture_name) },
    { EfftexCommonTextureNames_fields_103(kart_efftex_common_snowp01_texture_name) },
    { EfftexCommonTextureNames_fields_104(kart_efftex_common_snowp02_texture_name) },
    { EfftexCommonTextureNames_fields_105(kart_efftex_common_snowp03_texture_name) },
    { EfftexCommonTextureNames_fields_106(kart_efftex_common_snowp04_texture_name) },
    { EfftexCommonTextureNames_fields_107(kart_efftex_common_snowp05_texture_name) },
    { EfftexCommonTextureNames_fields_108(kart_efftex_common_snowp06_texture_name) },
    { EfftexCommonTextureNames_fields_109(kart_efftex_common_snowp07_texture_name) },
    { EfftexCommonTextureNames_fields_110(kart_efftex_common_snowp08_texture_name) },
    { EfftexCommonTextureNames_fields_111(kart_efftex_common_splash_a01_texture_name) },
    { EfftexCommonTextureNames_fields_112(kart_efftex_common_splash_a02_texture_name) },
    { EfftexCommonTextureNames_fields_113(kart_efftex_common_splash_a03_texture_name) },
    { EfftexCommonTextureNames_fields_114(kart_efftex_common_splash_a04_texture_name) },
    { EfftexCommonTextureNames_fields_115(kart_efftex_common_splash_a05_texture_name) },
    { EfftexCommonTextureNames_fields_116(kart_efftex_common_splash_a06_texture_name) },
    { EfftexCommonTextureNames_fields_117(kart_efftex_common_splash_a07_texture_name) },
    { EfftexCommonTextureNames_fields_118(kart_efftex_common_splash_a08_texture_name) },
    { EfftexCommonTextureNames_fields_119(kart_efftex_common_tsuchi_yama_texture_name) },
    { EfftexCommonTextureNames_fields_120(kart_efftex_common_watercolumn01_texture_name) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/boss_bigbogyD/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

/* Final Chase stage setup and background effects. */
#include <sa2b_types.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callbacks.h>
#include <MAIN/player_scene_api.h>
#include <MAIN/particle_emitters_local.h>
#include <MAIN/clipped_model_api.h>
#include <common/trail_buffer_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/ef_crash3d_flags.h>
#include <common/bunchin.h>
#include <STAGE/background_resources.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <stdlib.h>

size_assert(BunchinModelBinding, 16);

f32 fabsf(f32 value);
void late_InitLandDraw(int, OBJ_LANDTABLE *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void RegisterStagePlayerMotions(void);
void UnregisterStagePlayerMotions(void);
void FinalChaseSceneInitHook(void);
void FinalChaseSceneExitHook(void);
void ObjectMeteoFall(task *);
void BgExec(task *);
void BgExec_Destroy(task *);
void BgExecDisp(task *);
void BgExec_DisplaySorted(task *);
int LoadStageLightFile(const char *);
int LoadStageDialogBanks(const char *);
int LoadCachedStageMessageFile(const char *);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
s32 SetChunkVertexColors(u32 *, u32);
void gjDrawObject(const GJS_OBJECT *);
#include <MAIN/camera_position_api.h>
extern const camposwk *pCameraLocations[4];
extern OBJ_LANDTABLE final_chase_scene_land_table;
extern NJS_TEXLIST **FinalChaseStageTextureAndArchiveRegistryTextureListPointers_02[];
extern NJS_TEXLIST **final_chase_vertex_texture_list_table_02[];
extern TEX_PVMTABLE FinalChaseStageTextureAndArchiveRegistryTextureArchives[];
extern TEX_PVMTABLE final_chase_background_texture_archives_texture_archives[];
extern OBJ_ITEMTABLE FinalChaseStagePlacementCatalogPlacementCatalog;
extern PATH_TAG *final_chase_stage_angle_paths_path_pointers[];
extern PL_KILLCOLLI final_chase_scene_pl_killcolli_values[];
extern LIGHT final_chase_scene_lighting_values[2];
extern NJS_POINT3 final_chase_scene_positions_01_01;
extern NJS_POINT3 final_chase_scene_positions_02_01;
extern char final_chase_finalchase_bmp_name[];
extern char final_chase_stg40_light_bin_name[];
extern char final_chase_f_chase_adx_name[];
extern char final_chase_bgexec_name[];
extern char final_chase_mh0040_name[];
extern char final_chase_bh0040_name[];
extern char final_chase_stg40_fog_bin_name[];
extern char final_chase_se_ac_fc_mlt_name[];
extern char final_chase_objectmeteofall_name[];
extern const SE_ENTRY final_chase_stage_sound_effect_bank_se_entry;
extern GC_FOG_DATA final_chase_fog_runtime_gc_fog_data;
extern f32 final_chase_fog_runtime_float_value;

f32 FinalChaseBackgroundFloatValue;
task *FinalChaseBackgroundTaskPointer;
OBJ_EDITTABLE *background_word_state;
s32 background_signed_word_state;
extern u32 final_chase_bg_exec_blend_start_color;
extern u32 final_chase_bg_exec_blend_end_color;
extern s32 finalchase_vertex_word_values;
extern s32 finalchase_vertex_word_values_2;
extern f32 finalchase_vertex_float_value;
extern f32 final_chase_bg_exec_twp_scl_y;
extern f32 finalchase_vertex_float_value_2;
extern f32 finalchase_vertex_float_value_3;
extern f32 finalchase_vertex_float_value_4;
extern f32 final_chase_bg_exec_y;
extern f32 finalchase_vertex_float_value_5;
extern f32 finalchase_vertex_float_value_6;
extern f32 finalchase_vertex_float_value_7;
extern s32 finalchase_vertex_word_values_3;
extern s32 finalchase_vertex_word_values_4;
extern s32 finalchase_vertex_word_values_5;
extern s32 finalchase_vertex_word_values_6;
extern f32 final_chase_scene_float_value_10;
extern f32 final_chase_scene_float_value_11;
extern f32 final_chase_scene_float_value_12;
extern f32 final_chase_scene_float_value_13;
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_03;
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_02;
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_04;
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_05;
extern GJS_OBJECT final_chase_vertex_object_02;
extern GJS_OBJECT final_chase_vertex_object_01;
extern GJS_OBJECT final_chase_vertex_object_03;
extern GJS_OBJECT final_chase_vertex_object_04;
extern NJS_CNK_OBJECT final_chase_ninja_vertex_object_02;
extern NJS_CNK_OBJECT final_chase_ninja_vertex_object_01;
extern BunchinModelBinding final_chase_vertex_bunchin_model_binding_values[4];

// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void FinalChaseInit(void)
{
    task *background;

    late_InitLandDraw(0x80, &final_chase_scene_land_table);
    if (sa2GameState.TWO_PLAYER != 0) {
        final_chase_scene_land_table.fFarClipping = (f32)3000.0f;
    }
    LoadLandMaskBitmap(final_chase_finalchase_bmp_name, final_chase_scene_land_palette_row_values, &final_chase_scene_positions_01_01, &final_chase_scene_positions_02_01);
    LoadTextureResourceGroups(FinalChaseStageTextureAndArchiveRegistryTextureArchives, FinalChaseStageTextureAndArchiveRegistryTextureListPointers_02);
    CheckTextureResourceGroupsLoaded( FinalChaseStageTextureAndArchiveRegistryTextureArchives, FinalChaseStageTextureAndArchiveRegistryTextureListPointers_02);
    LoadTextureResourceGroups(final_chase_background_texture_archives_texture_archives, final_chase_vertex_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(final_chase_background_texture_archives_texture_archives, final_chase_vertex_texture_list_table_02);
    background_word_state = set_read_stage(NULL, 0x800);
    set_start(&FinalChaseStagePlacementCatalogPlacementCatalog, background_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &final_chase_scene_lighting_values[0]);
    SetLightRecord(1, &final_chase_scene_lighting_values[1]);
    SetLightRecord(2, &final_chase_scene_lighting_values[0]);
    SetLightRecord(3, &final_chase_scene_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(final_chase_stg40_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(final_chase_f_chase_adx_name);
    path_create_manager(final_chase_stage_angle_paths_path_pointers);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, final_chase_bgexec_name);
    if (background != NULL) {
        FinalChaseBackgroundTaskPointer = background;
        background->disp = BgExecDisp;
        background->disp_sort = BgExec_DisplaySorted;
        background->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(final_chase_scene_pl_killcolli_values);
    RegisterStagePlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == 0) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback00 == 0) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback08 == 0) {
        stagePlayerEffectCallbacks.callback08 = &HUDItemIconAdd;
    }
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(final_chase_mh0040_name);
    LoadCachedStageMessageFile(final_chase_bh0040_name);
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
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
    CreateFogManager(final_chase_stg40_fog_bin_name, &final_chase_fog_runtime_gc_fog_data);
    SoundLoadMenuBank(final_chase_se_ac_fc_mlt_name, &final_chase_stage_sound_effect_bank_se_entry);
    FinalChaseSceneInitHook();
    debrisFragmentDrag = 0.99f;
    debrisFragmentGravity = 0.03f;
    debrisFragmentBaseLifetime = 0x5A;
    debrisFragmentLifetimeVariation = 30.0f;
}
// Shut down placed objects, particles and land management, and release the stage textures.
void FinalChaseExit(void)
{
    FinalChaseSceneExitHook();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(FinalChaseStageTextureAndArchiveRegistryTextureArchives, FinalChaseStageTextureAndArchiveRegistryTextureListPointers_02);
    ReleaseTextureResourceGroups(final_chase_background_texture_archives_texture_archives, final_chase_vertex_texture_list_table_02);
    set_end();
    if (background_word_state) {
        FreeResourceBuffer(background_word_state);
        background_word_state = 0;
    }
    DestroyLandManagerTask();
    UnregisterStagePlayerMotions();
}

void FinalChaseExec(task *tp)
{
    taskwk *work = tp->twp;
    switch ((s8)work->mode) {
    case 0:
        break;
    default:
        break;
    }
}

/** Animates the stage materials and sends scenic meteors past the active cameras. */
void BgExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 spawnPoint;
    BackgroundMaterial *entry;
    u32 color;
    s32 player;
    task *particle;
    u32 i;
    u32 phase;

    if ((pCameraLocations[0] != 0) && ((0.000030517578f * (f32)rand()) < finalchase_vertex_float_value) &&
        (!sa2GameState.timeStopMask)) {
        spawnPoint.x = finalchase_vertex_float_value_3 + (finalchase_vertex_float_value_4 * (0.000030517578f * (f32)rand()));
        spawnPoint.y = final_chase_bg_exec_y;
        spawnPoint.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        if ((pCameraLocations[1] != 0) && ((0.000030517578f * (f32)rand()) > 0.5f)) {
            njTranslateEx(&pCameraLocations[1]->pos);
        } else {
            njTranslateEx(&pCameraLocations[0]->pos);
        }
        njRotateY(NULL, (s32)(182.04445f * (2.0f * (360.0f * (0.000030517578f * (f32)rand())))));
        njCalcPoint(NULL, &spawnPoint, &spawnPoint);
        njPopMatrixEx();
        particle = CreateElementalTask(IM_TWK, LEV_2, ObjectMeteoFall, final_chase_objectmeteofall_name);
        if (particle != 0) {
            particle->twp->pos = spawnPoint;
            particle->twp->scl.y = final_chase_bg_exec_twp_scl_y;
            particle->twp->scl.z =
                finalchase_vertex_float_value_2 * ((2.0f * (0.000030517578f * (f32)rand())) - 1.0f);
            particle->twp->scl.x =
                finalchase_vertex_float_value_2 * ((2.0f * (0.000030517578f * (f32)rand())) - 1.0f);
            particle->twp->ang.z = (s32)fabsf(finalchase_vertex_float_value_5 / final_chase_bg_exec_twp_scl_y);
        }
    }
    phase = (u16)(sa2GameState.stageFrameCount * finalchase_vertex_word_values_2);
    entry = final_chase_scene_background_material_values;
    color = InterpolatePackedColors( final_chase_bg_exec_blend_start_color, final_chase_bg_exec_blend_end_color,
        0.5f + (0.5f * njSin(sa2GameState.stageFrameCount * finalchase_vertex_word_values)));
    for (i = 0U; i < 28; ++i, ++entry) {
        if (entry->animation != 0) {
            OffsetChunkUVKeys(entry->object->model, entry->animation, (entry->uRate * phase) & 0x1FF,
                        (entry->vRate * phase) & 0x1FF);
        } else {
            SetChunkVertexColors((u32 *)entry->object->model->vlist, color);
        }
    }
    if (playerMissedTaskParent && playerMissedTaskParent->ctp) {
        for (player = 0; (player < 2) && (playertwp[player] != 0); ++player) {
            if (*(s8 *)playerMissedTaskParent->ctp->awp == player ||
                *(s8 *)playerMissedTaskParent->ctp->next->awp == player) {
                CreateAnimatedEnemyParticle( &playertwp[player]->pos, &playermwp[player]->spd,
                    finalchase_vertex_float_value_6 +
                        (finalchase_vertex_float_value_7 * (0.000030517578f * (f32)rand())));
            }
        }
    }
}

void BgExec_Destroy(task *tp)
{
    taskwk *work = tp->twp;
    if (FinalChaseBackgroundTaskPointer == tp) {
        FinalChaseBackgroundTaskPointer = NULL;
    }
}

void DrawFinalChaseBackground(task *tp)
{
    taskwk *work = tp->twp;

    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
    njTranslate(NULL, 0.0f, final_chase_fog_runtime_float_value, 0.0f);
    njPushMatrixEx();
    njSetTexture(&final_chase_ninja_vertex_texture_list_03);
    njTranslateEx(&final_chase_ninja_vertex_object_02.pos);
    njTranslate(NULL, final_chase_ninja_vertex_object_02.model->center.x, final_chase_ninja_vertex_object_02.model->center.y,
                final_chase_ninja_vertex_object_02.model->center.z);
    njRotateX(NULL, (finalchase_vertex_word_values_3 * sa2GameState.stageFrameCount) + 0x3000);
    njRotateY(NULL, finalchase_vertex_word_values_4 * sa2GameState.stageFrameCount);
    njTranslate(NULL, -final_chase_ninja_vertex_object_02.model->center.x, -final_chase_ninja_vertex_object_02.model->center.y,
                -final_chase_ninja_vertex_object_02.model->center.z);
    njScale(NULL, final_chase_scene_float_value_13, final_chase_scene_float_value_13, final_chase_scene_float_value_13);
    if ((s32)background_signed_word_state != 0) {
        ds_DrawModelClip(final_chase_vertex_bunchin_model_binding_values[2].compiledModel);
    } else {
        gjDrawModel(final_chase_vertex_object_02.model);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&final_chase_ninja_vertex_texture_list_02);
    njTranslateEx(&final_chase_ninja_vertex_object_01.pos);
    njTranslate(NULL, final_chase_ninja_vertex_object_01.model->center.x, final_chase_ninja_vertex_object_01.model->center.y,
                final_chase_ninja_vertex_object_01.model->center.z);
    njRotateX(NULL, (finalchase_vertex_word_values_5 * sa2GameState.stageFrameCount) + 0x3000);
    njRotateY(NULL, finalchase_vertex_word_values_6 * sa2GameState.stageFrameCount);
    njScale(NULL, final_chase_scene_float_value_13, final_chase_scene_float_value_13, final_chase_scene_float_value_13);
    njTranslate(NULL, -final_chase_ninja_vertex_object_01.model->center.x, -final_chase_ninja_vertex_object_01.model->center.y,
                -final_chase_ninja_vertex_object_01.model->center.z);
    if ((s32)background_signed_word_state != 0) {
        ds_DrawModelClip(final_chase_vertex_bunchin_model_binding_values[3].compiledModel);
    } else {
        gjDrawModel(final_chase_vertex_object_01.model);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&final_chase_ninja_vertex_texture_list_04);
    njTranslate(NULL, 0.0f, final_chase_scene_float_value_10, 0.0f);
    njScale(NULL, final_chase_scene_float_value_11, 1.0f, final_chase_scene_float_value_11);
    if ((s32)background_signed_word_state != 0) {
        ds_DrawModelClip(final_chase_vertex_bunchin_model_binding_values[0].compiledModel);
    } else {
        gjDrawObject(&final_chase_vertex_object_03);
    }
    njPopMatrixEx();
    njSetTexture(&final_chase_ninja_vertex_texture_list_05);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, FinalChaseBackgroundFloatValue, 0.0f);
    njScale(NULL, final_chase_scene_float_value_12, 1.0f, final_chase_scene_float_value_12);
    if ((s32)background_signed_word_state != 0) {
        ds_DrawModelClip(final_chase_vertex_bunchin_model_binding_values[1].compiledModel);
    } else {
        gjDrawObject(&final_chase_vertex_object_04);
    }
    njPopMatrix(2U);
    njEnableFog();
    gjSetFog();
}

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/texture.h"

extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST EfftexCommonTextures;
extern char final_chase_stage_texture_and_archive_registry_miu128_fc001_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu128_fc002_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu128_fc003_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu128_fc004_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu128_fr001_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu128_fr002_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu128_fr004_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu128_fr008_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu128_fr009_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu128_meh001_texture_name[14];
extern char final_chase_stage_texture_and_archive_registry_miu256_fc001_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu256_fc002_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu256_fc003_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu256_fr001_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu32_fc001_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu32_fc002_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu32_fr001_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu32_fr002_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu32_fr004_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu32_fr005_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu32_fr006_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu32_fr007_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu32_meh001_texture_name[13];
extern char final_chase_stage_texture_and_archive_registry_miu64_ee002_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fc001_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fc002_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fc003_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fc004_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fc005_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fc006_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fcanime00_texture_name[16];
extern char final_chase_stage_texture_and_archive_registry_miu64_fcanime01_texture_name[16];
extern char final_chase_stage_texture_and_archive_registry_miu64_fcanime02_texture_name[16];
extern char final_chase_stage_texture_and_archive_registry_miu64_fcanime03_texture_name[16];
extern char final_chase_stage_texture_and_archive_registry_miu64_fcanime04_texture_name[16];
extern char final_chase_stage_texture_and_archive_registry_miu64_fcanime05_texture_name[16];
extern char final_chase_stage_texture_and_archive_registry_miu64_fcanime06_texture_name[16];
extern char final_chase_stage_texture_and_archive_registry_miu64_fcanime07_texture_name[16];
extern char final_chase_stage_texture_and_archive_registry_miu64_fcanime08_texture_name[16];
extern char final_chase_stage_texture_and_archive_registry_miu64_fr001_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fr004_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fr005_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fr006_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fr007_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fr008_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fr009_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fr011_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_fr012_texture_name[12];
extern char final_chase_stage_texture_and_archive_registry_miu64_meh001_texture_name[13];
extern NJS_TEXNAME final_chase_stage_texture_and_archive_registry_texture_descriptors[49];
extern NJS_TEXLIST FinalChaseStageTextureAndArchiveRegistryTextureList;
extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST final_chase_phase_particle_and_sikake_models_texture_list;
extern NJS_TEXLIST final_chase_spring_sikake_models_texture_list_01;
extern NJS_TEXLIST final_chase_spring_sikake_models_texture_list_02;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST final_chase_spinning_particle_and_activation_trail_texture_list;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST *final_chase_ninja_texture_list_table[];
extern NJS_TEXLIST *FinalChaseEmeraldModelsTextureListPointers[];
extern NJS_TEXLIST *FinalChaseGroundMonitorRuntimeTextureListPointers[];
extern NJS_TEXLIST *final_chase_item_monitor_models_texture_list_table[];
extern NJS_TEXLIST *final_chase_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *final_chase_rotating_platform_texture_list_table[];
extern NJS_TEXLIST *final_chase_spring_sikake_models_texture_list_reference[];
extern NJS_TEXLIST *final_chase_ring_target_models_texture_list_table[];
extern NJS_TEXLIST *springPlayerPlatformTextureGroups[];
extern NJS_TEXLIST *weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists[];
extern NJS_TEXLIST *FinalChaseFragmentCollapseRuntimeTextureListPointers[];
extern NJS_TEXLIST *FinalChaseBreakableContainerRuntimeTextureListPointers[];
extern NJS_TEXLIST *final_chase_iron_container_render_records_texture_list_table[];
extern NJS_TEXLIST *final_chase_normal_chunk_bank_texture_list_table[];
extern NJS_TEXLIST *final_chase_switch_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *final_chase_chunk_display_records_texture_list_table_01[];
extern NJS_TEXLIST *final_chase_texture_list[];
extern NJS_TEXLIST *final_chase_rotating_pickup_models_texture_list_table[];
extern NJS_TEXLIST *final_chase_hint_box_overlay_models_texture_list_table[];
extern NJS_TEXLIST *final_chase_interaction_messages_texture_list_table[];
extern NJS_TEXLIST *final_chase_kdasiba_texture_and_bob_texture_list_table[];
extern NJS_TEXLIST *FinalChaseSolidMotionModelTextureListPointers_03[];
extern NJS_TEXLIST *FinalChaseSolidMotionModelTextureListPointers_01[];
extern NJS_TEXLIST *FinalChaseContainerModelDisplayCacheTextureListPointers[];
extern NJS_TEXLIST *final_chase_chao_key_model_record_texture_list_table[];
extern NJS_TEXLIST *FinalChaseParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *final_chase_omochao_models_texture_list_table[];
extern NJS_TEXLIST *FinalChaseSolidMotionModelTextureListPointers_02[];
extern NJS_TEXLIST *final_chase_sibling_glow_models_texture_list_table[];
extern NJS_TEXLIST *final_chase_ginja_geometry_texture_list_table[];
extern NJS_TEXLIST *final_chase_model_texture_list_table[];
extern NJS_TEXLIST *final_chase_ginja_scenery_texture_list_table_02[];
extern NJS_TEXLIST *final_chase_chunk_display_records_texture_list_table_02[];
extern NJS_TEXLIST *final_chase_surface_uv_models_texture_list_table[];
extern NJS_TEXLIST *FinalRushRenderObjectsTextureListPointers[];
extern NJS_TEXLIST *final_chase_ginja_scenery_texture_list_table_03[];
extern NJS_TEXLIST *final_chase_chunk_models_texture_list_table[];
extern NJS_TEXLIST *final_chase_chunk_scene_texture_list_table[];
extern NJS_TEXLIST *final_chase_ginja_scenery_texture_list_table_01[];
extern NJS_TEXLIST *final_chase_color_scroll_models_texture_list_table[];
extern NJS_TEXLIST final_chase_scene_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST final_chase_sdk_scene_texture_list;

char final_chase_stage_texture_and_archive_registry_miu128_fc001_texture_name[13] __attribute__((aligned(4))) = "miu128_fc001";

char final_chase_stage_texture_and_archive_registry_miu128_fc002_texture_name[13] __attribute__((aligned(4))) = "miu128_fc002";

char final_chase_stage_texture_and_archive_registry_miu128_fc003_texture_name[13] __attribute__((aligned(4))) = "miu128_fc003";

char final_chase_stage_texture_and_archive_registry_miu128_fc004_texture_name[13] __attribute__((aligned(4))) = "miu128_fc004";

char final_chase_stage_texture_and_archive_registry_miu128_fr001_texture_name[13] __attribute__((aligned(4))) = "miu128_fr001";

char final_chase_stage_texture_and_archive_registry_miu128_fr002_texture_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char final_chase_stage_texture_and_archive_registry_miu128_fr004_texture_name[13] __attribute__((aligned(4))) = "miu128_fr004";

char final_chase_stage_texture_and_archive_registry_miu128_fr008_texture_name[13] __attribute__((aligned(4))) = "miu128_fr008";

char final_chase_stage_texture_and_archive_registry_miu128_fr009_texture_name[13] __attribute__((aligned(4))) = "miu128_fr009";

char final_chase_stage_texture_and_archive_registry_miu128_meh001_texture_name[14] __attribute__((aligned(4))) = "miu128_meh001";

char final_chase_stage_texture_and_archive_registry_miu256_fc001_texture_name[13] __attribute__((aligned(4))) = "miu256_fc001";

char final_chase_stage_texture_and_archive_registry_miu256_fc002_texture_name[13] __attribute__((aligned(4))) = "miu256_fc002";

char final_chase_stage_texture_and_archive_registry_miu256_fc003_texture_name[13] __attribute__((aligned(4))) = "miu256_fc003";

char final_chase_stage_texture_and_archive_registry_miu256_fr001_texture_name[13] __attribute__((aligned(4))) = "miu256_fr001";

char final_chase_stage_texture_and_archive_registry_miu32_fc001_texture_name[12] __attribute__((aligned(4))) = "miu32_fc001";

char final_chase_stage_texture_and_archive_registry_miu32_fc002_texture_name[12] __attribute__((aligned(4))) = "miu32_fc002";

char final_chase_stage_texture_and_archive_registry_miu32_fr001_texture_name[12] __attribute__((aligned(4))) = "miu32_fr001";

char final_chase_stage_texture_and_archive_registry_miu32_fr002_texture_name[12] __attribute__((aligned(4))) = "miu32_fr002";

char final_chase_stage_texture_and_archive_registry_miu32_fr004_texture_name[12] __attribute__((aligned(4))) = "miu32_fr004";

char final_chase_stage_texture_and_archive_registry_miu32_fr005_texture_name[12] __attribute__((aligned(4))) = "miu32_fr005";

char final_chase_stage_texture_and_archive_registry_miu32_fr006_texture_name[12] __attribute__((aligned(4))) = "miu32_fr006";

char final_chase_stage_texture_and_archive_registry_miu32_fr007_texture_name[12] __attribute__((aligned(4))) = "miu32_fr007";

char final_chase_stage_texture_and_archive_registry_miu32_meh001_texture_name[13] __attribute__((aligned(4))) = "miu32_meh001";

char final_chase_stage_texture_and_archive_registry_miu64_ee002_texture_name[12] __attribute__((aligned(4))) = "miu64_ee002";

char final_chase_stage_texture_and_archive_registry_miu64_fc001_texture_name[12] __attribute__((aligned(4))) = "miu64_fc001";

char final_chase_stage_texture_and_archive_registry_miu64_fc002_texture_name[12] __attribute__((aligned(4))) = "miu64_fc002";

char final_chase_stage_texture_and_archive_registry_miu64_fc003_texture_name[12] __attribute__((aligned(4))) = "miu64_fc003";

char final_chase_stage_texture_and_archive_registry_miu64_fc004_texture_name[12] __attribute__((aligned(4))) = "miu64_fc004";

char final_chase_stage_texture_and_archive_registry_miu64_fc005_texture_name[12] __attribute__((aligned(4))) = "miu64_fc005";

char final_chase_stage_texture_and_archive_registry_miu64_fc006_texture_name[12] __attribute__((aligned(4))) = "miu64_fc006";

char final_chase_stage_texture_and_archive_registry_miu64_fcanime00_texture_name[16] __attribute__((aligned(4))) = "miu64_fcanime00";

char final_chase_stage_texture_and_archive_registry_miu64_fcanime01_texture_name[16] __attribute__((aligned(4))) = "miu64_fcanime01";

char final_chase_stage_texture_and_archive_registry_miu64_fcanime02_texture_name[16] __attribute__((aligned(4))) = "miu64_fcanime02";

char final_chase_stage_texture_and_archive_registry_miu64_fcanime03_texture_name[16] __attribute__((aligned(4))) = "miu64_fcanime03";

char final_chase_stage_texture_and_archive_registry_miu64_fcanime04_texture_name[16] __attribute__((aligned(4))) = "miu64_fcanime04";

char final_chase_stage_texture_and_archive_registry_miu64_fcanime05_texture_name[16] __attribute__((aligned(4))) = "miu64_fcanime05";

char final_chase_stage_texture_and_archive_registry_miu64_fcanime06_texture_name[16] __attribute__((aligned(4))) = "miu64_fcanime06";

char final_chase_stage_texture_and_archive_registry_miu64_fcanime07_texture_name[16] __attribute__((aligned(4))) = "miu64_fcanime07";

char final_chase_stage_texture_and_archive_registry_miu64_fcanime08_texture_name[16] __attribute__((aligned(4))) = "miu64_fcanime08";

char final_chase_stage_texture_and_archive_registry_miu64_fr001_texture_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char final_chase_stage_texture_and_archive_registry_miu64_fr004_texture_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_chase_stage_texture_and_archive_registry_miu64_fr005_texture_name[12] __attribute__((aligned(4))) = "miu64_fr005";

char final_chase_stage_texture_and_archive_registry_miu64_fr006_texture_name[12] __attribute__((aligned(4))) = "miu64_fr006";

char final_chase_stage_texture_and_archive_registry_miu64_fr007_texture_name[12] __attribute__((aligned(4))) = "miu64_fr007";

char final_chase_stage_texture_and_archive_registry_miu64_fr008_texture_name[12] __attribute__((aligned(4))) = "miu64_fr008";

char final_chase_stage_texture_and_archive_registry_miu64_fr009_texture_name[12] __attribute__((aligned(4))) = "miu64_fr009";

char final_chase_stage_texture_and_archive_registry_miu64_fr011_texture_name[12] __attribute__((aligned(4))) = "miu64_fr011";

char final_chase_stage_texture_and_archive_registry_miu64_fr012_texture_name[12] __attribute__((aligned(4))) = "miu64_fr012";

char final_chase_stage_texture_and_archive_registry_miu64_meh001_texture_name[13] __attribute__((aligned(4))) = "miu64_meh001";

NJS_TEXNAME final_chase_stage_texture_and_archive_registry_texture_descriptors[49] = {
    { final_chase_stage_texture_and_archive_registry_miu128_fc001_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu128_fc002_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu128_fc003_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu128_fc004_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu128_fr001_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu128_fr002_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu128_fr004_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu128_fr008_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu128_fr009_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu128_meh001_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu256_fc001_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu256_fc002_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu256_fc003_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu256_fr001_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu32_fc001_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu32_fc002_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu32_fr001_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu32_fr002_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu32_fr004_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu32_fr005_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu32_fr006_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu32_fr007_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu32_meh001_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_ee002_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fc001_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fc002_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fc003_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fc004_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fc005_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fc006_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fcanime00_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fcanime01_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fcanime02_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fcanime03_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fcanime04_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fcanime05_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fcanime06_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fcanime07_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fcanime08_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fr001_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fr004_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fr005_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fr006_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fr007_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fr008_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fr009_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fr011_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_fr012_texture_name, 0x0u, 0x0u },
    { final_chase_stage_texture_and_archive_registry_miu64_meh001_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST FinalChaseStageTextureAndArchiveRegistryTextureList = {
#include "assets/stg40D/FinalChaseStageTextureAndArchiveRegistryTextureList.inc"
    FinalChaseStageTextureAndArchiveRegistryTextureList_fields_0(final_chase_stage_texture_and_archive_registry_texture_descriptors)
};

NJS_TEXLIST *FinalChaseStageTextureAndArchiveRegistryTextureListPointers_01[16] = {
    &spring_TexList, &RingChunkTextureList, &final_chase_phase_particle_and_sikake_models_texture_list,
    &final_chase_spring_sikake_models_texture_list_01, &final_chase_spring_sikake_models_texture_list_02,
    &savepoint_body_texture_list,
    &aquatic_mine_model_animation_animated_textures,
    &aquatic_mine_model_animation_static_textures,
    &final_chase_spinning_particle_and_activation_trail_texture_list, &RingGinjaTextureList,
    &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures,
    &gLensTextureList, NULL
};

NJS_TEXLIST ** FinalChaseStageTextureAndArchiveRegistryTextureListPointers_02[42] = {
    FinalChaseStageTextureAndArchiveRegistryTextureListPointers_01,
    final_chase_ninja_texture_list_table,
    FinalChaseEmeraldModelsTextureListPointers,
    FinalChaseGroundMonitorRuntimeTextureListPointers,
    final_chase_item_monitor_models_texture_list_table,
    final_chase_bunchin_models_texture_list_table,
    final_chase_rotating_platform_texture_list_table,
    final_chase_spring_sikake_models_texture_list_reference,
    final_chase_ring_target_models_texture_list_table,
    springPlayerPlatformTextureGroups,
    weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists,
    FinalChaseFragmentCollapseRuntimeTextureListPointers,
    FinalChaseBreakableContainerRuntimeTextureListPointers,
    final_chase_iron_container_render_records_texture_list_table,
    final_chase_normal_chunk_bank_texture_list_table,
    final_chase_switch_runtime_controls_texture_list_table,
    final_chase_chunk_display_records_texture_list_table_01,
    final_chase_texture_list,
    final_chase_rotating_pickup_models_texture_list_table,
    final_chase_hint_box_overlay_models_texture_list_table,
    final_chase_interaction_messages_texture_list_table,
    final_chase_kdasiba_texture_and_bob_texture_list_table,
    FinalChaseSolidMotionModelTextureListPointers_03,
    FinalChaseSolidMotionModelTextureListPointers_01,
    FinalChaseContainerModelDisplayCacheTextureListPointers,
    final_chase_chao_key_model_record_texture_list_table,
    FinalChaseParticleEmitterTextureListPointers,
    final_chase_omochao_models_texture_list_table,
    FinalChaseSolidMotionModelTextureListPointers_02,
    final_chase_sibling_glow_models_texture_list_table,
    final_chase_ginja_geometry_texture_list_table,
    final_chase_model_texture_list_table,
    final_chase_ginja_scenery_texture_list_table_02,
    final_chase_chunk_display_records_texture_list_table_02,
    final_chase_surface_uv_models_texture_list_table,
    FinalRushRenderObjectsTextureListPointers,
    final_chase_ginja_scenery_texture_list_table_03,
    final_chase_chunk_models_texture_list_table,
    final_chase_chunk_scene_texture_list_table,
    final_chase_ginja_scenery_texture_list_table_01,
    final_chase_color_scroll_models_texture_list_table,
    NULL,
};

char stg40_objtex_stg40_name[13] __attribute__((aligned(4))) = "objtex_stg40";

char stg40_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";

char stg40_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";

char stg40_landtx40_uv_name[12] __attribute__((aligned(4))) = "landtx40_uv";

char stg40_levupdai_tmtex_name[15] __attribute__((aligned(4))) = "levupdai_tmtex";

TEX_PVMTABLE FinalChaseStageTextureAndArchiveRegistryTextureArchives[7] = {
    { stg40_objtex_stg40_name, &FinalChaseStageTextureAndArchiveRegistryTextureList },
    { stg40_efftex_common_name, &EfftexCommonTextures },
    { stg40_objtex_common_name, &ObjtexCommonTextures },
    { stg40_landtx40_uv_name, &final_chase_scene_texture_list_01 },
    { stg40_levupdai_tmtex_name, &upgrade_item_texture_list_04 },
    { NULL, &final_chase_sdk_scene_texture_list },
    { NULL, NULL },
};

#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
#include <samt/sonic/land.h>
#include <samt/sonic/task.h>

extern OBJ_LANDTABLE final_chase_land_display_entries_land_table;

void DrawFinalChaseBackground(task *tp);
void DrawVisibleChunkLand(OBJ_LANDTABLE *land);
void gjSetModelDrawPass(s32 mode);

void BgExecDisp(task *tp)
{
    taskwk *work = tp->twp;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        return;
    } else {
        gjSetModelDrawPass(1);
        DrawFinalChaseBackground(tp);
        gjSetModelDrawPass(3);
        DrawVisibleChunkLand(&final_chase_land_display_entries_land_table);
    }
}

void BgExec_DisplaySorted(task *tp)
{
    taskwk *work = tp->twp;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        return;
    } else {
        DrawFinalChaseBackground(tp);
    }
}
