#include "assets/stg22D/stage_object_names.inc"

#include "samt/core.h"

char crazy_gadget_bombfire_text_1[] = {
ASSET_crazy_gadget_bombfire_text_1
};
char crazy_gadget_itemp_10ring_label_1[] = {
ASSET_crazy_gadget_itemp_10ring_label_1
};
char crazy_gadget_itemp_1up_label[] = {
ASSET_crazy_gadget_itemp_1up_label
};
char crazy_gadget_itemp_1up2_label[] = {
ASSET_crazy_gadget_itemp_1up2_label
};
char crazy_gadget_itemp_1up3_label[] = {
ASSET_crazy_gadget_itemp_1up3_label
};
char crazy_gadget_itemp_1up4_label[] = {
ASSET_crazy_gadget_itemp_1up4_label
};
char crazy_gadget_itemp_1up5_label[] = {
ASSET_crazy_gadget_itemp_1up5_label
};
char crazy_gadget_itemp_1up6_label[] = {
ASSET_crazy_gadget_itemp_1up6_label
};
char crazy_gadget_itemp_20ring_label[] = {
ASSET_crazy_gadget_itemp_20ring_label
};
char crazy_gadget_itemp_5ring_label[] = {
ASSET_crazy_gadget_itemp_5ring_label
};
char crazy_gadget_itemp_barrier_text[] = {
ASSET_crazy_gadget_itemp_barrier_text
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char crazy_gadget_bombfire_text_1[9];
extern char crazy_gadget_itemp_10ring_label_1[13];
extern char crazy_gadget_itemp_1up_label[10];
extern char crazy_gadget_itemp_1up2_label[11];
extern char crazy_gadget_itemp_1up3_label[11];
extern char crazy_gadget_itemp_1up4_label[11];
extern char crazy_gadget_itemp_1up5_label[11];
extern char crazy_gadget_itemp_1up6_label[11];
extern char crazy_gadget_itemp_20ring_label[13];
extern char crazy_gadget_itemp_5ring_label[12];
extern char crazy_gadget_itemp_barrier_text[14];
extern char crazy_gadget_itemp_bomb_text[11];
extern char crazy_gadget_itemp_life_text[11];
extern char crazy_gadget_itemp_magnet_text[13];
extern char crazy_gadget_itemp_randomring_text[17];
extern char crazy_gadget_itemp_speed_text[12];
extern char crazy_gadget_itemp_super_text[12];
extern char crazy_gadget_kyotu32_marukage_label[17];
extern char crazy_gadget_kyotu64_marukage_label[17];
extern char crazy_gadget_sikake_01_128_label_1[14];
extern char crazy_gadget_sikake_02_128_label_1[14];
extern char crazy_gadget_sikake_03_64_label_1[13];
extern char crazy_gadget_sikake_04_64_label_1[13];
extern char crazy_gadget_sikake_05_64_label_1[13];
extern char crazy_gadget_sikake_06_64_label_1[13];
extern char crazy_gadget_sikake_07_64_label_1[13];
extern char crazy_gadget_sikake_08_64_label_1[13];
extern char crazy_gadget_sikake_09_32_label_1[13];
extern char crazy_gadget_sikake_10_128_label_1[14];
extern char crazy_gadget_sikake_11_64_label_1[13];
extern char crazy_gadget_sikake_12_64_label_1[13];
extern char crazy_gadget_sikake_13_64_label_1[13];
extern char crazy_gadget_sikake_14_32_label_1[13];
extern char crazy_gadget_sikake_15_64_label_1[13];
extern char crazy_gadget_sikake_16_64_label_1[13];
extern char crazy_gadget_sikake_17_64_label_1[13];
extern char crazy_gadget_sikake_18_128_label_2[14];
extern char crazy_gadget_sikake_19_128_label_2[14];
extern char crazy_gadget_sikake_20_128_label_2[14];
extern char crazy_gadget_sikake_21_128_label_2[14];
extern char crazy_gadget_sikake_22_64_label_1[13];
extern char crazy_gadget_sikake_23_64_label_1[13];
extern char crazy_gadget_sikake_24_64_label_1[13];
extern char crazy_gadget_sikake_25_64_label_1[13];
extern char crazy_gadget_sikake_26_64_label[13];
extern char crazy_gadget_sikake_27_64_label[13];
extern char crazy_gadget_sikake_28_64_label[13];
extern char crazy_gadget_sikake_29_64_label[13];
extern char crazy_gadget_sikake_30_64_label[13];
extern char crazy_gadget_sikake_31_128_label_1[14];
extern char crazy_gadget_sikake_32_64_label_1[13];
extern char crazy_gadget_sikake_33_128_label_1[14];
extern char crazy_gadget_sikake_34_64_label_1[13];
extern char crazy_gadget_sikake_35_32_label_1[13];
extern char crazy_gadget_sikake_36_32_label_1[13];
extern char crazy_gadget_sikake_37_32_label[13];
extern char crazy_gadget_sikake_38_128_label[14];
extern char crazy_gadget_sikake_39_128_label[14];
extern char crazy_gadget_sikake_40_64_label_1[13];
extern char crazy_gadget_sikake_41_32_label_1[13];
extern char crazy_gadget_sikake_42_32_label_1[13];
extern char crazy_gadget_sikake_43_32_label_1[13];
extern char crazy_gadget_sikake_44_32_label_1[13];
extern char crazy_gadget_sikake_45_64_label_1[13];
extern char crazy_gadget_sikake_46_128_label_2[14];
extern char crazy_gadget_sikake_47_128_label_2[14];
extern char crazy_gadget_sikake_48_64_label_1[13];
extern char crazy_gadget_sikake_49_64_label_1[13];
extern char crazy_gadget_sikake_50_64_label[13];
extern char crazy_gadget_sikake_51_64_label[13];
extern char crazy_gadget_sikake_52_32_label[13];
extern char crazy_gadget_thhikari01_label_1[11];
extern char crazy_gadget_thhikari02_label[11];
extern char crazy_gadget_thhikari03_label[11];
extern char crazy_gadget_thhikari04_label[11];
extern char crazy_gadget_thhikari05_label[11];
extern char crazy_gadget_thhikari06_label[11];
extern char crazy_gadget_thhikari07_label[11];
extern char crazy_gadget_thhikari08_label[11];
extern char crazy_gadget_thtsubu01_label[10];
extern char crazy_gadget_thtsubu02_label[10];
extern char crazy_gadget_thtsubu03_label[10];
extern char crazy_gadget_thtsubu04_label[10];
extern char crazy_gadget_thtsubu05_label[10];
extern char crazy_gadget_thtsubu06_label[10];
extern char crazy_gadget_thtsubu07_label[10];
extern char crazy_gadget_thtsubu08_label[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char crazy_gadget_barria_n01_label[11];
extern char crazy_gadget_barria_n02_label[11];
extern char crazy_gadget_barria_n03_label[11];
extern char crazy_gadget_barria_n04_label[11];
extern char crazy_gadget_barria_n05_label[11];
extern char crazy_gadget_barria_n06_label[11];
extern char crazy_gadget_barria_n07_label[11];
extern char crazy_gadget_barria_n08_label[11];
extern char crazy_gadget_barria_t01_label[11];
extern char crazy_gadget_barria_t02_label[11];
extern char crazy_gadget_barria_t03_label[11];
extern char crazy_gadget_barria_t04_label[11];
extern char crazy_gadget_barria_t05_label[11];
extern char crazy_gadget_barria_t06_label[11];
extern char crazy_gadget_barria_t07_label[11];
extern char crazy_gadget_barria_t08_label[11];
extern char crazy_gadget_barria_t09_label[11];
extern char crazy_gadget_barria_t10_label[11];
extern char crazy_gadget_barria_t11_label[11];
extern char crazy_gadget_bomb01_label[7];
extern char crazy_gadget_bomb02_label[7];
extern char crazy_gadget_bomb03_label[7];
extern char crazy_gadget_bomb04_label[7];
extern char crazy_gadget_bomb05_label[7];
extern char crazy_gadget_bomb06_label[7];
extern char crazy_gadget_bomb07_label[7];
extern char crazy_gadget_bomb08_label[7];
extern char crazy_gadget_bomb09_label[7];
extern char crazy_gadget_bomb10_label[7];
extern char crazy_gadget_bomb11_label[7];
extern char crazy_gadget_bomb12_label[7];
extern char crazy_gadget_bomb13_label[7];
extern char crazy_gadget_bomb14_label[7];
extern char crazy_gadget_bomb15_label[7];
extern char crazy_gadget_bomb16_label[7];
extern char crazy_gadget_bubble_text[7];
extern char crazy_gadget_dust01_label_1[7];
extern char crazy_gadget_dust02_label_1[7];
extern char crazy_gadget_dust03_label_1[7];
extern char crazy_gadget_dust04_label_1[7];
extern char crazy_gadget_dust05_label_1[7];
extern char crazy_gadget_dust06_label_1[7];
extern char crazy_gadget_dust07_label_1[7];
extern char crazy_gadget_dust08_label_1[7];
extern char crazy_gadget_exp01_label_1[6];
extern char crazy_gadget_exp02_label_1[6];
extern char crazy_gadget_exp03_label_1[6];
extern char crazy_gadget_exp04_label_1[6];
extern char crazy_gadget_exp05_label_1[6];
extern char crazy_gadget_exp06_label_1[6];
extern char crazy_gadget_exp07_label_1[6];
extern char crazy_gadget_exp08_label_1[6];
extern char crazy_gadget_flame01_label_1[8];
extern char crazy_gadget_flame02_label_1[8];
extern char crazy_gadget_flame03_label_1[8];
extern char crazy_gadget_flame04_label_1[8];
extern char crazy_gadget_flame05_label_1[8];
extern char crazy_gadget_flame06_label_1[8];
extern char crazy_gadget_flame07_label_1[8];
extern char crazy_gadget_flame08_label_1[8];
extern char crazy_gadget_flame09_label_1[8];
extern char crazy_gadget_flame10_label_1[8];
extern char crazy_gadget_kiran01_label_1[8];
extern char crazy_gadget_kiran02_label_1[8];
extern char crazy_gadget_kiran03_label_1[8];
extern char crazy_gadget_kiran04_label_1[8];
extern char crazy_gadget_lens01_label_1[7];
extern char crazy_gadget_lens02_label_1[7];
extern char crazy_gadget_lens03_label_1[7];
extern char crazy_gadget_lens04_label_1[7];
extern char crazy_gadget_lens05_label_1[7];
extern char crazy_gadget_lens06_label_1[7];
extern char crazy_gadget_lens07_label_1[7];
extern char crazy_gadget_muteki01_label[9];
extern char crazy_gadget_muteki02_label[9];
extern char crazy_gadget_muteki03_label[9];
extern char crazy_gadget_muteki04_label[9];
extern char crazy_gadget_muteki05_label[9];
extern char crazy_gadget_muteki06_label[9];
extern char crazy_gadget_muteki07_label[9];
extern char crazy_gadget_muteki08_label[9];
extern char crazy_gadget_mutekiball_text[11];
extern char crazy_gadget_p_exp_text[6];
extern char crazy_gadget_pan_jetb01_label[11];
extern char crazy_gadget_pan_jetb02_label[11];
extern char crazy_gadget_pan_jetb03_label[11];
extern char crazy_gadget_panlight_text_1[9];
extern char crazy_gadget_ring01_label_1[7];
extern char crazy_gadget_ring02_label_1[7];
extern char crazy_gadget_ring03_label_1[7];
extern char crazy_gadget_ring04_label_1[7];
extern char crazy_gadget_ring05_label_1[7];
extern char crazy_gadget_ring06_label_1[7];
extern char crazy_gadget_ring07_label_1[7];
extern char crazy_gadget_ring08_label_1[7];
extern char crazy_gadget_roketthrust01_label_1[14];
extern char crazy_gadget_roketthrust02_label_1[14];
extern char crazy_gadget_roketthrust03_label_1[14];
extern char crazy_gadget_roketthrust04_label_1[14];
extern char crazy_gadget_roketthrust05_label_1[14];
extern char crazy_gadget_roketthrust06_label_1[14];
extern char crazy_gadget_roketthrust07_label_1[14];
extern char crazy_gadget_roketthrust08_label_1[14];
extern char crazy_gadget_snowp01_label_1[8];
extern char crazy_gadget_snowp02_label_1[8];
extern char crazy_gadget_snowp03_label_1[8];
extern char crazy_gadget_snowp04_label_1[8];
extern char crazy_gadget_snowp05_label_1[8];
extern char crazy_gadget_snowp06_label_1[8];
extern char crazy_gadget_snowp07_label_1[8];
extern char crazy_gadget_snowp08_label_1[8];
extern char crazy_gadget_splash_a01_label_1[11];
extern char crazy_gadget_splash_a02_label_1[11];
extern char crazy_gadget_splash_a03_label_1[11];
extern char crazy_gadget_splash_a04_label_1[11];
extern char crazy_gadget_splash_a05_label_1[11];
extern char crazy_gadget_splash_a06_label_1[11];
extern char crazy_gadget_splash_a07_label_1[11];
extern char crazy_gadget_splash_a08_label_1[11];
extern char crazy_gadget_tsuchi_yama_text[12];
extern char crazy_gadget_watercolumn01_label[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char crazy_gadget_miu128_fr002_label[13];
extern char crazy_gadget_miu256_cg005_label_2[13];
extern char crazy_gadget_miu256_cg006_label_2[13];
extern char crazy_gadget_miu256_fr001_label[13];
extern char crazy_gadget_miu32_cg001_label_3[12];
extern char crazy_gadget_miu32_cg006_label_2[12];
extern char crazy_gadget_miu32_cg008_label_1[12];
extern char crazy_gadget_miu32_cg009_label_1[12];
extern char crazy_gadget_miu64_cg006_label_4[12];
extern char crazy_gadget_miu64_cg013_label_3[12];
extern char crazy_gadget_miu64_cg014_label_4[12];
extern char crazy_gadget_miu64_cg015_label_3[12];
extern char crazy_gadget_miu64_cg018_label_3[12];
extern char crazy_gadget_miu64_cg019_label_5[12];
extern char crazy_gadget_miu64_cg020_label_2[12];
extern char crazy_gadget_miu64_cg021_label_6[12];
extern char crazy_gadget_miu64_cg022_label_3[12];
extern char crazy_gadget_miu64_cg023_label_3[12];
extern char crazy_gadget_miu64_cg024_label_3[12];
extern char crazy_gadget_miu64_ee001_label_2[12];
extern char crazy_gadget_miu64_ee002_label_3[12];
extern NJS_TEXNAME ObjtexStg22TextureNames[21];
extern NJS_TEXLIST ObjtexStg22Textures;

char crazy_gadget_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char crazy_gadget_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char crazy_gadget_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char crazy_gadget_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char crazy_gadget_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char crazy_gadget_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char crazy_gadget_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char crazy_gadget_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char crazy_gadget_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char crazy_gadget_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char crazy_gadget_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char crazy_gadget_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char crazy_gadget_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char crazy_gadget_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char crazy_gadget_sikake_07_64_label_1[13] __attribute__((aligned(4))) = "sikake_07_64";

char crazy_gadget_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char crazy_gadget_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char crazy_gadget_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char crazy_gadget_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char crazy_gadget_sikake_12_64_label_1[13] __attribute__((aligned(4))) = "sikake_12_64";

char crazy_gadget_sikake_13_64_label_1[13] __attribute__((aligned(4))) = "sikake_13_64";

char crazy_gadget_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char crazy_gadget_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char crazy_gadget_sikake_16_64_label_1[13] __attribute__((aligned(4))) = "sikake_16_64";

char crazy_gadget_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char crazy_gadget_sikake_18_128_label_2[14] __attribute__((aligned(4))) = "sikake_18_128";

char crazy_gadget_sikake_19_128_label_2[14] __attribute__((aligned(4))) = "sikake_19_128";

char crazy_gadget_sikake_20_128_label_2[14] __attribute__((aligned(4))) = "sikake_20_128";

char crazy_gadget_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

char crazy_gadget_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char crazy_gadget_sikake_23_64_label_1[13] __attribute__((aligned(4))) = "sikake_23_64";

char crazy_gadget_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char crazy_gadget_sikake_25_64_label_1[13] __attribute__((aligned(4))) = "sikake_25_64";

char crazy_gadget_sikake_26_64_label[13] __attribute__((aligned(4))) = "sikake_26_64";

char crazy_gadget_sikake_27_64_label[13] __attribute__((aligned(4))) = "sikake_27_64";

char crazy_gadget_sikake_28_64_label[13] __attribute__((aligned(4))) = "sikake_28_64";

char crazy_gadget_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char crazy_gadget_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char crazy_gadget_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char crazy_gadget_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char crazy_gadget_sikake_33_128_label_1[14] __attribute__((aligned(4))) = "sikake_33_128";

char crazy_gadget_sikake_34_64_label_1[13] __attribute__((aligned(4))) = "sikake_34_64";

char crazy_gadget_sikake_35_32_label_1[13] __attribute__((aligned(4))) = "sikake_35_32";

char crazy_gadget_sikake_36_32_label_1[13] __attribute__((aligned(4))) = "sikake_36_32";

char crazy_gadget_sikake_37_32_label[13] __attribute__((aligned(4))) = "sikake_37_32";

char crazy_gadget_sikake_38_128_label[14] __attribute__((aligned(4))) = "sikake_38_128";

char crazy_gadget_sikake_39_128_label[14] __attribute__((aligned(4))) = "sikake_39_128";

char crazy_gadget_sikake_40_64_label_1[13] __attribute__((aligned(4))) = "sikake_40_64";

char crazy_gadget_sikake_41_32_label_1[13] __attribute__((aligned(4))) = "sikake_41_32";

char crazy_gadget_sikake_42_32_label_1[13] __attribute__((aligned(4))) = "sikake_42_32";

char crazy_gadget_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char crazy_gadget_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char crazy_gadget_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char crazy_gadget_sikake_46_128_label_2[14] __attribute__((aligned(4))) = "sikake_46_128";

char crazy_gadget_sikake_47_128_label_2[14] __attribute__((aligned(4))) = "sikake_47_128";

char crazy_gadget_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char crazy_gadget_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char crazy_gadget_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char crazy_gadget_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char crazy_gadget_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char crazy_gadget_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char crazy_gadget_thhikari02_label[11] __attribute__((aligned(4))) = "thhikari02";

char crazy_gadget_thhikari03_label[11] __attribute__((aligned(4))) = "thhikari03";

char crazy_gadget_thhikari04_label[11] __attribute__((aligned(4))) = "thhikari04";

char crazy_gadget_thhikari05_label[11] __attribute__((aligned(4))) = "thhikari05";

char crazy_gadget_thhikari06_label[11] __attribute__((aligned(4))) = "thhikari06";

char crazy_gadget_thhikari07_label[11] __attribute__((aligned(4))) = "thhikari07";

char crazy_gadget_thhikari08_label[11] __attribute__((aligned(4))) = "thhikari08";

char crazy_gadget_thtsubu01_label[10] __attribute__((aligned(4))) = "thtsubu01";

char crazy_gadget_thtsubu02_label[10] __attribute__((aligned(4))) = "thtsubu02";

char crazy_gadget_thtsubu03_label[10] __attribute__((aligned(4))) = "thtsubu03";

char crazy_gadget_thtsubu04_label[10] __attribute__((aligned(4))) = "thtsubu04";

char crazy_gadget_thtsubu05_label[10] __attribute__((aligned(4))) = "thtsubu05";

char crazy_gadget_thtsubu06_label[10] __attribute__((aligned(4))) = "thtsubu06";

char crazy_gadget_thtsubu07_label[10] __attribute__((aligned(4))) = "thtsubu07";

char crazy_gadget_thtsubu08_label[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg22D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(crazy_gadget_bombfire_text_1) },
    { ObjtexCommonTextureNames_fields_1(crazy_gadget_itemp_10ring_label_1) },
    { ObjtexCommonTextureNames_fields_2(crazy_gadget_itemp_1up_label) },
    { ObjtexCommonTextureNames_fields_3(crazy_gadget_itemp_1up2_label) },
    { ObjtexCommonTextureNames_fields_4(crazy_gadget_itemp_1up3_label) },
    { ObjtexCommonTextureNames_fields_5(crazy_gadget_itemp_1up4_label) },
    { ObjtexCommonTextureNames_fields_6(crazy_gadget_itemp_1up5_label) },
    { ObjtexCommonTextureNames_fields_7(crazy_gadget_itemp_1up6_label) },
    { ObjtexCommonTextureNames_fields_8(crazy_gadget_itemp_20ring_label) },
    { ObjtexCommonTextureNames_fields_9(crazy_gadget_itemp_5ring_label) },
    { ObjtexCommonTextureNames_fields_10(crazy_gadget_itemp_barrier_text) },
    { ObjtexCommonTextureNames_fields_11(crazy_gadget_itemp_bomb_text) },
    { ObjtexCommonTextureNames_fields_12(crazy_gadget_itemp_life_text) },
    { ObjtexCommonTextureNames_fields_13(crazy_gadget_itemp_magnet_text) },
    { ObjtexCommonTextureNames_fields_14(crazy_gadget_itemp_randomring_text) },
    { ObjtexCommonTextureNames_fields_15(crazy_gadget_itemp_speed_text) },
    { ObjtexCommonTextureNames_fields_16(crazy_gadget_itemp_super_text) },
    { ObjtexCommonTextureNames_fields_17(crazy_gadget_kyotu32_marukage_label) },
    { ObjtexCommonTextureNames_fields_18(crazy_gadget_kyotu64_marukage_label) },
    { ObjtexCommonTextureNames_fields_19(crazy_gadget_sikake_01_128_label_1) },
    { ObjtexCommonTextureNames_fields_20(crazy_gadget_sikake_02_128_label_1) },
    { ObjtexCommonTextureNames_fields_21(crazy_gadget_sikake_03_64_label_1) },
    { ObjtexCommonTextureNames_fields_22(crazy_gadget_sikake_04_64_label_1) },
    { ObjtexCommonTextureNames_fields_23(crazy_gadget_sikake_05_64_label_1) },
    { ObjtexCommonTextureNames_fields_24(crazy_gadget_sikake_06_64_label_1) },
    { ObjtexCommonTextureNames_fields_25(crazy_gadget_sikake_07_64_label_1) },
    { ObjtexCommonTextureNames_fields_26(crazy_gadget_sikake_08_64_label_1) },
    { ObjtexCommonTextureNames_fields_27(crazy_gadget_sikake_09_32_label_1) },
    { ObjtexCommonTextureNames_fields_28(crazy_gadget_sikake_10_128_label_1) },
    { ObjtexCommonTextureNames_fields_29(crazy_gadget_sikake_11_64_label_1) },
    { ObjtexCommonTextureNames_fields_30(crazy_gadget_sikake_12_64_label_1) },
    { ObjtexCommonTextureNames_fields_31(crazy_gadget_sikake_13_64_label_1) },
    { ObjtexCommonTextureNames_fields_32(crazy_gadget_sikake_14_32_label_1) },
    { ObjtexCommonTextureNames_fields_33(crazy_gadget_sikake_15_64_label_1) },
    { ObjtexCommonTextureNames_fields_34(crazy_gadget_sikake_16_64_label_1) },
    { ObjtexCommonTextureNames_fields_35(crazy_gadget_sikake_17_64_label_1) },
    { ObjtexCommonTextureNames_fields_36(crazy_gadget_sikake_18_128_label_2) },
    { ObjtexCommonTextureNames_fields_37(crazy_gadget_sikake_19_128_label_2) },
    { ObjtexCommonTextureNames_fields_38(crazy_gadget_sikake_20_128_label_2) },
    { ObjtexCommonTextureNames_fields_39(crazy_gadget_sikake_21_128_label_2) },
    { ObjtexCommonTextureNames_fields_40(crazy_gadget_sikake_22_64_label_1) },
    { ObjtexCommonTextureNames_fields_41(crazy_gadget_sikake_23_64_label_1) },
    { ObjtexCommonTextureNames_fields_42(crazy_gadget_sikake_24_64_label_1) },
    { ObjtexCommonTextureNames_fields_43(crazy_gadget_sikake_25_64_label_1) },
    { ObjtexCommonTextureNames_fields_44(crazy_gadget_sikake_26_64_label) },
    { ObjtexCommonTextureNames_fields_45(crazy_gadget_sikake_27_64_label) },
    { ObjtexCommonTextureNames_fields_46(crazy_gadget_sikake_28_64_label) },
    { ObjtexCommonTextureNames_fields_47(crazy_gadget_sikake_29_64_label) },
    { ObjtexCommonTextureNames_fields_48(crazy_gadget_sikake_30_64_label) },
    { ObjtexCommonTextureNames_fields_49(crazy_gadget_sikake_31_128_label_1) },
    { ObjtexCommonTextureNames_fields_50(crazy_gadget_sikake_32_64_label_1) },
    { ObjtexCommonTextureNames_fields_51(crazy_gadget_sikake_33_128_label_1) },
    { ObjtexCommonTextureNames_fields_52(crazy_gadget_sikake_34_64_label_1) },
    { ObjtexCommonTextureNames_fields_53(crazy_gadget_sikake_35_32_label_1) },
    { ObjtexCommonTextureNames_fields_54(crazy_gadget_sikake_36_32_label_1) },
    { ObjtexCommonTextureNames_fields_55(crazy_gadget_sikake_37_32_label) },
    { ObjtexCommonTextureNames_fields_56(crazy_gadget_sikake_38_128_label) },
    { ObjtexCommonTextureNames_fields_57(crazy_gadget_sikake_39_128_label) },
    { ObjtexCommonTextureNames_fields_58(crazy_gadget_sikake_40_64_label_1) },
    { ObjtexCommonTextureNames_fields_59(crazy_gadget_sikake_41_32_label_1) },
    { ObjtexCommonTextureNames_fields_60(crazy_gadget_sikake_42_32_label_1) },
    { ObjtexCommonTextureNames_fields_61(crazy_gadget_sikake_43_32_label_1) },
    { ObjtexCommonTextureNames_fields_62(crazy_gadget_sikake_44_32_label_1) },
    { ObjtexCommonTextureNames_fields_63(crazy_gadget_sikake_45_64_label_1) },
    { ObjtexCommonTextureNames_fields_64(crazy_gadget_sikake_46_128_label_2) },
    { ObjtexCommonTextureNames_fields_65(crazy_gadget_sikake_47_128_label_2) },
    { ObjtexCommonTextureNames_fields_66(crazy_gadget_sikake_48_64_label_1) },
    { ObjtexCommonTextureNames_fields_67(crazy_gadget_sikake_49_64_label_1) },
    { ObjtexCommonTextureNames_fields_68(crazy_gadget_sikake_50_64_label) },
    { ObjtexCommonTextureNames_fields_69(crazy_gadget_sikake_51_64_label) },
    { ObjtexCommonTextureNames_fields_70(crazy_gadget_sikake_52_32_label) },
    { ObjtexCommonTextureNames_fields_71(crazy_gadget_thhikari01_label_1) },
    { ObjtexCommonTextureNames_fields_72(crazy_gadget_thhikari02_label) },
    { ObjtexCommonTextureNames_fields_73(crazy_gadget_thhikari03_label) },
    { ObjtexCommonTextureNames_fields_74(crazy_gadget_thhikari04_label) },
    { ObjtexCommonTextureNames_fields_75(crazy_gadget_thhikari05_label) },
    { ObjtexCommonTextureNames_fields_76(crazy_gadget_thhikari06_label) },
    { ObjtexCommonTextureNames_fields_77(crazy_gadget_thhikari07_label) },
    { ObjtexCommonTextureNames_fields_78(crazy_gadget_thhikari08_label) },
    { ObjtexCommonTextureNames_fields_79(crazy_gadget_thtsubu01_label) },
    { ObjtexCommonTextureNames_fields_80(crazy_gadget_thtsubu02_label) },
    { ObjtexCommonTextureNames_fields_81(crazy_gadget_thtsubu03_label) },
    { ObjtexCommonTextureNames_fields_82(crazy_gadget_thtsubu04_label) },
    { ObjtexCommonTextureNames_fields_83(crazy_gadget_thtsubu05_label) },
    { ObjtexCommonTextureNames_fields_84(crazy_gadget_thtsubu06_label) },
    { ObjtexCommonTextureNames_fields_85(crazy_gadget_thtsubu07_label) },
    { ObjtexCommonTextureNames_fields_86(crazy_gadget_thtsubu08_label) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg22D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char crazy_gadget_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char crazy_gadget_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char crazy_gadget_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char crazy_gadget_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char crazy_gadget_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char crazy_gadget_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char crazy_gadget_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char crazy_gadget_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char crazy_gadget_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char crazy_gadget_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char crazy_gadget_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char crazy_gadget_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char crazy_gadget_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char crazy_gadget_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char crazy_gadget_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char crazy_gadget_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char crazy_gadget_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char crazy_gadget_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char crazy_gadget_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char crazy_gadget_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char crazy_gadget_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char crazy_gadget_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char crazy_gadget_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char crazy_gadget_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char crazy_gadget_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char crazy_gadget_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char crazy_gadget_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char crazy_gadget_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char crazy_gadget_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char crazy_gadget_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char crazy_gadget_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char crazy_gadget_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char crazy_gadget_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char crazy_gadget_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char crazy_gadget_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char crazy_gadget_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char crazy_gadget_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char crazy_gadget_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char crazy_gadget_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char crazy_gadget_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char crazy_gadget_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char crazy_gadget_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char crazy_gadget_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char crazy_gadget_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char crazy_gadget_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char crazy_gadget_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char crazy_gadget_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char crazy_gadget_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char crazy_gadget_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char crazy_gadget_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char crazy_gadget_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char crazy_gadget_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char crazy_gadget_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char crazy_gadget_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char crazy_gadget_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char crazy_gadget_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char crazy_gadget_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char crazy_gadget_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char crazy_gadget_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char crazy_gadget_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char crazy_gadget_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char crazy_gadget_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char crazy_gadget_kiran01_label_1[8] __attribute__((aligned(4))) = "kiran01";

char crazy_gadget_kiran02_label_1[8] __attribute__((aligned(4))) = "kiran02";

char crazy_gadget_kiran03_label_1[8] __attribute__((aligned(4))) = "kiran03";

char crazy_gadget_kiran04_label_1[8] __attribute__((aligned(4))) = "kiran04";

char crazy_gadget_lens01_label_1[7] __attribute__((aligned(4))) = "lens01";

char crazy_gadget_lens02_label_1[7] __attribute__((aligned(4))) = "lens02";

char crazy_gadget_lens03_label_1[7] __attribute__((aligned(4))) = "lens03";

char crazy_gadget_lens04_label_1[7] __attribute__((aligned(4))) = "lens04";

char crazy_gadget_lens05_label_1[7] __attribute__((aligned(4))) = "lens05";

char crazy_gadget_lens06_label_1[7] __attribute__((aligned(4))) = "lens06";

char crazy_gadget_lens07_label_1[7] __attribute__((aligned(4))) = "lens07";

char crazy_gadget_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char crazy_gadget_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char crazy_gadget_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char crazy_gadget_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char crazy_gadget_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char crazy_gadget_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char crazy_gadget_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char crazy_gadget_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char crazy_gadget_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char crazy_gadget_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char crazy_gadget_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char crazy_gadget_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char crazy_gadget_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char crazy_gadget_panlight_text_1[9] __attribute__((aligned(4))) = "panlight";

char crazy_gadget_ring01_label_1[7] __attribute__((aligned(4))) = "ring01";

char crazy_gadget_ring02_label_1[7] __attribute__((aligned(4))) = "ring02";

char crazy_gadget_ring03_label_1[7] __attribute__((aligned(4))) = "ring03";

char crazy_gadget_ring04_label_1[7] __attribute__((aligned(4))) = "ring04";

char crazy_gadget_ring05_label_1[7] __attribute__((aligned(4))) = "ring05";

char crazy_gadget_ring06_label_1[7] __attribute__((aligned(4))) = "ring06";

char crazy_gadget_ring07_label_1[7] __attribute__((aligned(4))) = "ring07";

char crazy_gadget_ring08_label_1[7] __attribute__((aligned(4))) = "ring08";

char crazy_gadget_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char crazy_gadget_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char crazy_gadget_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char crazy_gadget_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char crazy_gadget_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char crazy_gadget_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char crazy_gadget_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char crazy_gadget_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char crazy_gadget_snowp01_label_1[8] __attribute__((aligned(4))) = "snowp01";

char crazy_gadget_snowp02_label_1[8] __attribute__((aligned(4))) = "snowp02";

char crazy_gadget_snowp03_label_1[8] __attribute__((aligned(4))) = "snowp03";

char crazy_gadget_snowp04_label_1[8] __attribute__((aligned(4))) = "snowp04";

char crazy_gadget_snowp05_label_1[8] __attribute__((aligned(4))) = "snowp05";

char crazy_gadget_snowp06_label_1[8] __attribute__((aligned(4))) = "snowp06";

char crazy_gadget_snowp07_label_1[8] __attribute__((aligned(4))) = "snowp07";

char crazy_gadget_snowp08_label_1[8] __attribute__((aligned(4))) = "snowp08";

char crazy_gadget_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char crazy_gadget_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char crazy_gadget_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char crazy_gadget_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char crazy_gadget_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char crazy_gadget_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char crazy_gadget_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char crazy_gadget_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char crazy_gadget_tsuchi_yama_text[12] __attribute__((aligned(4))) = "tsuchi_yama";

char crazy_gadget_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg22D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(crazy_gadget_barria_n01_label) },
    { EfftexCommonTextureNames_fields_1(crazy_gadget_barria_n02_label) },
    { EfftexCommonTextureNames_fields_2(crazy_gadget_barria_n03_label) },
    { EfftexCommonTextureNames_fields_3(crazy_gadget_barria_n04_label) },
    { EfftexCommonTextureNames_fields_4(crazy_gadget_barria_n05_label) },
    { EfftexCommonTextureNames_fields_5(crazy_gadget_barria_n06_label) },
    { EfftexCommonTextureNames_fields_6(crazy_gadget_barria_n07_label) },
    { EfftexCommonTextureNames_fields_7(crazy_gadget_barria_n08_label) },
    { EfftexCommonTextureNames_fields_8(crazy_gadget_barria_t01_label) },
    { EfftexCommonTextureNames_fields_9(crazy_gadget_barria_t02_label) },
    { EfftexCommonTextureNames_fields_10(crazy_gadget_barria_t03_label) },
    { EfftexCommonTextureNames_fields_11(crazy_gadget_barria_t04_label) },
    { EfftexCommonTextureNames_fields_12(crazy_gadget_barria_t05_label) },
    { EfftexCommonTextureNames_fields_13(crazy_gadget_barria_t06_label) },
    { EfftexCommonTextureNames_fields_14(crazy_gadget_barria_t07_label) },
    { EfftexCommonTextureNames_fields_15(crazy_gadget_barria_t08_label) },
    { EfftexCommonTextureNames_fields_16(crazy_gadget_barria_t09_label) },
    { EfftexCommonTextureNames_fields_17(crazy_gadget_barria_t10_label) },
    { EfftexCommonTextureNames_fields_18(crazy_gadget_barria_t11_label) },
    { EfftexCommonTextureNames_fields_19(crazy_gadget_bomb01_label) },
    { EfftexCommonTextureNames_fields_20(crazy_gadget_bomb02_label) },
    { EfftexCommonTextureNames_fields_21(crazy_gadget_bomb03_label) },
    { EfftexCommonTextureNames_fields_22(crazy_gadget_bomb04_label) },
    { EfftexCommonTextureNames_fields_23(crazy_gadget_bomb05_label) },
    { EfftexCommonTextureNames_fields_24(crazy_gadget_bomb06_label) },
    { EfftexCommonTextureNames_fields_25(crazy_gadget_bomb07_label) },
    { EfftexCommonTextureNames_fields_26(crazy_gadget_bomb08_label) },
    { EfftexCommonTextureNames_fields_27(crazy_gadget_bomb09_label) },
    { EfftexCommonTextureNames_fields_28(crazy_gadget_bomb10_label) },
    { EfftexCommonTextureNames_fields_29(crazy_gadget_bomb11_label) },
    { EfftexCommonTextureNames_fields_30(crazy_gadget_bomb12_label) },
    { EfftexCommonTextureNames_fields_31(crazy_gadget_bomb13_label) },
    { EfftexCommonTextureNames_fields_32(crazy_gadget_bomb14_label) },
    { EfftexCommonTextureNames_fields_33(crazy_gadget_bomb15_label) },
    { EfftexCommonTextureNames_fields_34(crazy_gadget_bomb16_label) },
    { EfftexCommonTextureNames_fields_35(crazy_gadget_bubble_text) },
    { EfftexCommonTextureNames_fields_36(crazy_gadget_dust01_label_1) },
    { EfftexCommonTextureNames_fields_37(crazy_gadget_dust02_label_1) },
    { EfftexCommonTextureNames_fields_38(crazy_gadget_dust03_label_1) },
    { EfftexCommonTextureNames_fields_39(crazy_gadget_dust04_label_1) },
    { EfftexCommonTextureNames_fields_40(crazy_gadget_dust05_label_1) },
    { EfftexCommonTextureNames_fields_41(crazy_gadget_dust06_label_1) },
    { EfftexCommonTextureNames_fields_42(crazy_gadget_dust07_label_1) },
    { EfftexCommonTextureNames_fields_43(crazy_gadget_dust08_label_1) },
    { EfftexCommonTextureNames_fields_44(crazy_gadget_exp01_label_1) },
    { EfftexCommonTextureNames_fields_45(crazy_gadget_exp02_label_1) },
    { EfftexCommonTextureNames_fields_46(crazy_gadget_exp03_label_1) },
    { EfftexCommonTextureNames_fields_47(crazy_gadget_exp04_label_1) },
    { EfftexCommonTextureNames_fields_48(crazy_gadget_exp05_label_1) },
    { EfftexCommonTextureNames_fields_49(crazy_gadget_exp06_label_1) },
    { EfftexCommonTextureNames_fields_50(crazy_gadget_exp07_label_1) },
    { EfftexCommonTextureNames_fields_51(crazy_gadget_exp08_label_1) },
    { EfftexCommonTextureNames_fields_52(crazy_gadget_flame01_label_1) },
    { EfftexCommonTextureNames_fields_53(crazy_gadget_flame02_label_1) },
    { EfftexCommonTextureNames_fields_54(crazy_gadget_flame03_label_1) },
    { EfftexCommonTextureNames_fields_55(crazy_gadget_flame04_label_1) },
    { EfftexCommonTextureNames_fields_56(crazy_gadget_flame05_label_1) },
    { EfftexCommonTextureNames_fields_57(crazy_gadget_flame06_label_1) },
    { EfftexCommonTextureNames_fields_58(crazy_gadget_flame07_label_1) },
    { EfftexCommonTextureNames_fields_59(crazy_gadget_flame08_label_1) },
    { EfftexCommonTextureNames_fields_60(crazy_gadget_flame09_label_1) },
    { EfftexCommonTextureNames_fields_61(crazy_gadget_flame10_label_1) },
    { EfftexCommonTextureNames_fields_62(crazy_gadget_kiran01_label_1) },
    { EfftexCommonTextureNames_fields_63(crazy_gadget_kiran02_label_1) },
    { EfftexCommonTextureNames_fields_64(crazy_gadget_kiran03_label_1) },
    { EfftexCommonTextureNames_fields_65(crazy_gadget_kiran04_label_1) },
    { EfftexCommonTextureNames_fields_66(crazy_gadget_lens01_label_1) },
    { EfftexCommonTextureNames_fields_67(crazy_gadget_lens02_label_1) },
    { EfftexCommonTextureNames_fields_68(crazy_gadget_lens03_label_1) },
    { EfftexCommonTextureNames_fields_69(crazy_gadget_lens04_label_1) },
    { EfftexCommonTextureNames_fields_70(crazy_gadget_lens05_label_1) },
    { EfftexCommonTextureNames_fields_71(crazy_gadget_lens06_label_1) },
    { EfftexCommonTextureNames_fields_72(crazy_gadget_lens07_label_1) },
    { EfftexCommonTextureNames_fields_73(crazy_gadget_muteki01_label) },
    { EfftexCommonTextureNames_fields_74(crazy_gadget_muteki02_label) },
    { EfftexCommonTextureNames_fields_75(crazy_gadget_muteki03_label) },
    { EfftexCommonTextureNames_fields_76(crazy_gadget_muteki04_label) },
    { EfftexCommonTextureNames_fields_77(crazy_gadget_muteki05_label) },
    { EfftexCommonTextureNames_fields_78(crazy_gadget_muteki06_label) },
    { EfftexCommonTextureNames_fields_79(crazy_gadget_muteki07_label) },
    { EfftexCommonTextureNames_fields_80(crazy_gadget_muteki08_label) },
    { EfftexCommonTextureNames_fields_81(crazy_gadget_mutekiball_text) },
    { EfftexCommonTextureNames_fields_82(crazy_gadget_p_exp_text) },
    { EfftexCommonTextureNames_fields_83(crazy_gadget_pan_jetb01_label) },
    { EfftexCommonTextureNames_fields_84(crazy_gadget_pan_jetb02_label) },
    { EfftexCommonTextureNames_fields_85(crazy_gadget_pan_jetb03_label) },
    { EfftexCommonTextureNames_fields_86(crazy_gadget_panlight_text_1) },
    { EfftexCommonTextureNames_fields_87(crazy_gadget_ring01_label_1) },
    { EfftexCommonTextureNames_fields_88(crazy_gadget_ring02_label_1) },
    { EfftexCommonTextureNames_fields_89(crazy_gadget_ring03_label_1) },
    { EfftexCommonTextureNames_fields_90(crazy_gadget_ring04_label_1) },
    { EfftexCommonTextureNames_fields_91(crazy_gadget_ring05_label_1) },
    { EfftexCommonTextureNames_fields_92(crazy_gadget_ring06_label_1) },
    { EfftexCommonTextureNames_fields_93(crazy_gadget_ring07_label_1) },
    { EfftexCommonTextureNames_fields_94(crazy_gadget_ring08_label_1) },
    { EfftexCommonTextureNames_fields_95(crazy_gadget_roketthrust01_label_1) },
    { EfftexCommonTextureNames_fields_96(crazy_gadget_roketthrust02_label_1) },
    { EfftexCommonTextureNames_fields_97(crazy_gadget_roketthrust03_label_1) },
    { EfftexCommonTextureNames_fields_98(crazy_gadget_roketthrust04_label_1) },
    { EfftexCommonTextureNames_fields_99(crazy_gadget_roketthrust05_label_1) },
    { EfftexCommonTextureNames_fields_100(crazy_gadget_roketthrust06_label_1) },
    { EfftexCommonTextureNames_fields_101(crazy_gadget_roketthrust07_label_1) },
    { EfftexCommonTextureNames_fields_102(crazy_gadget_roketthrust08_label_1) },
    { EfftexCommonTextureNames_fields_103(crazy_gadget_snowp01_label_1) },
    { EfftexCommonTextureNames_fields_104(crazy_gadget_snowp02_label_1) },
    { EfftexCommonTextureNames_fields_105(crazy_gadget_snowp03_label_1) },
    { EfftexCommonTextureNames_fields_106(crazy_gadget_snowp04_label_1) },
    { EfftexCommonTextureNames_fields_107(crazy_gadget_snowp05_label_1) },
    { EfftexCommonTextureNames_fields_108(crazy_gadget_snowp06_label_1) },
    { EfftexCommonTextureNames_fields_109(crazy_gadget_snowp07_label_1) },
    { EfftexCommonTextureNames_fields_110(crazy_gadget_snowp08_label_1) },
    { EfftexCommonTextureNames_fields_111(crazy_gadget_splash_a01_label_1) },
    { EfftexCommonTextureNames_fields_112(crazy_gadget_splash_a02_label_1) },
    { EfftexCommonTextureNames_fields_113(crazy_gadget_splash_a03_label_1) },
    { EfftexCommonTextureNames_fields_114(crazy_gadget_splash_a04_label_1) },
    { EfftexCommonTextureNames_fields_115(crazy_gadget_splash_a05_label_1) },
    { EfftexCommonTextureNames_fields_116(crazy_gadget_splash_a06_label_1) },
    { EfftexCommonTextureNames_fields_117(crazy_gadget_splash_a07_label_1) },
    { EfftexCommonTextureNames_fields_118(crazy_gadget_splash_a08_label_1) },
    { EfftexCommonTextureNames_fields_119(crazy_gadget_tsuchi_yama_text) },
    { EfftexCommonTextureNames_fields_120(crazy_gadget_watercolumn01_label) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg22D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char crazy_gadget_miu128_fr002_label[13] __attribute__((aligned(4))) = "miu128_fr002";

char crazy_gadget_miu256_cg005_label_2[13] __attribute__((aligned(4))) = "miu256_cg005";

char crazy_gadget_miu256_cg006_label_2[13] __attribute__((aligned(4))) = "miu256_cg006";

char crazy_gadget_miu256_fr001_label[13] __attribute__((aligned(4))) = "miu256_fr001";

char crazy_gadget_miu32_cg001_label_3[12] __attribute__((aligned(4))) = "miu32_cg001";

char crazy_gadget_miu32_cg006_label_2[12] __attribute__((aligned(4))) = "miu32_cg006";

char crazy_gadget_miu32_cg008_label_1[12] __attribute__((aligned(4))) = "miu32_cg008";

char crazy_gadget_miu32_cg009_label_1[12] __attribute__((aligned(4))) = "miu32_cg009";

char crazy_gadget_miu64_cg006_label_4[12] __attribute__((aligned(4))) = "miu64_cg006";

char crazy_gadget_miu64_cg013_label_3[12] __attribute__((aligned(4))) = "miu64_cg013";

char crazy_gadget_miu64_cg014_label_4[12] __attribute__((aligned(4))) = "miu64_cg014";

char crazy_gadget_miu64_cg015_label_3[12] __attribute__((aligned(4))) = "miu64_cg015";

char crazy_gadget_miu64_cg018_label_3[12] __attribute__((aligned(4))) = "miu64_cg018";

char crazy_gadget_miu64_cg019_label_5[12] __attribute__((aligned(4))) = "miu64_cg019";

char crazy_gadget_miu64_cg020_label_2[12] __attribute__((aligned(4))) = "miu64_cg020";

char crazy_gadget_miu64_cg021_label_6[12] __attribute__((aligned(4))) = "miu64_cg021";

char crazy_gadget_miu64_cg022_label_3[12] __attribute__((aligned(4))) = "miu64_cg022";

char crazy_gadget_miu64_cg023_label_3[12] __attribute__((aligned(4))) = "miu64_cg023";

char crazy_gadget_miu64_cg024_label_3[12] __attribute__((aligned(4))) = "miu64_cg024";

char crazy_gadget_miu64_ee001_label_2[12] __attribute__((aligned(4))) = "miu64_ee001";

char crazy_gadget_miu64_ee002_label_3[12] __attribute__((aligned(4))) = "miu64_ee002";

NJS_TEXNAME ObjtexStg22TextureNames[21] = {
#include "assets/stg22D/ObjtexStg22TextureNames.inc"
    { ObjtexStg22TextureNames_fields_0(crazy_gadget_miu128_fr002_label) },
    { ObjtexStg22TextureNames_fields_1(crazy_gadget_miu256_cg005_label_2) },
    { ObjtexStg22TextureNames_fields_2(crazy_gadget_miu256_cg006_label_2) },
    { ObjtexStg22TextureNames_fields_3(crazy_gadget_miu256_fr001_label) },
    { ObjtexStg22TextureNames_fields_4(crazy_gadget_miu32_cg001_label_3) },
    { ObjtexStg22TextureNames_fields_5(crazy_gadget_miu32_cg006_label_2) },
    { ObjtexStg22TextureNames_fields_6(crazy_gadget_miu32_cg008_label_1) },
    { ObjtexStg22TextureNames_fields_7(crazy_gadget_miu32_cg009_label_1) },
    { ObjtexStg22TextureNames_fields_8(crazy_gadget_miu64_cg006_label_4) },
    { ObjtexStg22TextureNames_fields_9(crazy_gadget_miu64_cg013_label_3) },
    { ObjtexStg22TextureNames_fields_10(crazy_gadget_miu64_cg014_label_4) },
    { ObjtexStg22TextureNames_fields_11(crazy_gadget_miu64_cg015_label_3) },
    { ObjtexStg22TextureNames_fields_12(crazy_gadget_miu64_cg018_label_3) },
    { ObjtexStg22TextureNames_fields_13(crazy_gadget_miu64_cg019_label_5) },
    { ObjtexStg22TextureNames_fields_14(crazy_gadget_miu64_cg020_label_2) },
    { ObjtexStg22TextureNames_fields_15(crazy_gadget_miu64_cg021_label_6) },
    { ObjtexStg22TextureNames_fields_16(crazy_gadget_miu64_cg022_label_3) },
    { ObjtexStg22TextureNames_fields_17(crazy_gadget_miu64_cg023_label_3) },
    { ObjtexStg22TextureNames_fields_18(crazy_gadget_miu64_cg024_label_3) },
    { ObjtexStg22TextureNames_fields_19(crazy_gadget_miu64_ee001_label_2) },
    { ObjtexStg22TextureNames_fields_20(crazy_gadget_miu64_ee002_label_3) },
};

NJS_TEXLIST ObjtexStg22Textures = {
#include "assets/stg22D/ObjtexStg22Textures.inc"
    ObjtexStg22Textures_fields_0(ObjtexStg22TextureNames)
};

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
#include <common/bouncing_switch.h>
extern NJS_TEXLIST crazy_gadget_sikake_02_06_models_texture_list_1;
extern NJS_TEXLIST crazy_gadget_sikake_02_06_models_texture_list_2;
extern NJS_TEXLIST savepoint_body_texture_list;
#include <common/rotating_platform.h>
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST SpinningParticleTextureList;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST crazy_gadget_ginja_scene_assets_texture_list;
extern NJS_TEXLIST Bgtex22Textures;

extern NJS_TEXLIST *crazy_gadget_ninja_resources_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_collectible_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_ground_monitor_collision_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_sikake_01_04_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_bunchin_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_rotating_platform_texture_lists[];
extern NJS_TEXLIST *sky_rail_ginja_sikake_01_15_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_placement_target_models_texture_lists[];
extern NJS_TEXLIST *springPlayerPlatformTextureGroups[];
extern NJS_TEXLIST *cosmic_wall_chao_pipe_models_texture_list_table[];
extern NJS_TEXLIST *crazy_gadget_sikake_17_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_sikake_18_19_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_sikake_20_21_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_f002_texture_list_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_movable_switch_settings_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_sikake_25_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_f004_basic_model_and_motions_texture_lists[];
extern NJS_TEXLIST *pyramid_cave_mechanical_object_textures_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_hint_box_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_interaction_messages_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_solid_motion_render_settings_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_solid_motion_model_texture_lists_3[];
extern NJS_TEXLIST *crazy_gadget_solid_motion_model_texture_lists_1[];
extern NJS_TEXLIST *crazy_gadget_model_display_texture_lists[];
extern NJS_TEXLIST *cosmic_wall_chao_key_models_texture_list_table[];
extern NJS_TEXLIST *crazy_gadget_particle_emitter_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_omochao_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_solid_motion_model_texture_lists_2[];
extern NJS_TEXLIST *crazy_gadget_dust_textures_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_miu_prop_assets_texture_lists_2[];
extern NJS_TEXLIST *crazy_gadget_crazy_gadget_prop_geometry_texture_lists_4[];
extern NJS_TEXLIST *crazy_gadget_scene_texture_binding_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_crazy_gadget_prop_geometry_texture_lists_3[];
extern NJS_TEXLIST *crazy_gadget_normal_ginja_model_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_render_objects_texture_lists_2[];
extern NJS_TEXLIST *crazy_gadget_stage_texture_list_table_2[];
extern NJS_TEXLIST *crazy_gadget_model_resources_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_miu_prop_assets_texture_lists_1[];
extern NJS_TEXLIST *crazy_gadget_miu_cg004_cg007_model_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_miu_and_poison_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_stage_texture_list_table_1[];
extern NJS_TEXLIST *crazy_gadget_animated_light_models_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_crazy_gadget_prop_geometry_texture_lists_5[];
extern NJS_TEXLIST *crazy_gadget_render_objects_texture_lists_1[];
extern NJS_TEXLIST *crazy_gadget_crazy_gadget_prop_geometry_texture_lists_2[];
extern NJS_TEXLIST *crazy_gadget_miu_prop_assets_texture_lists_3[];
extern NJS_TEXLIST *crazy_gadget_colored_ginja_model_texture_lists[];
extern NJS_TEXLIST *crazy_gadget_crazy_gadget_prop_geometry_texture_lists_1[];
extern NJS_TEXLIST *crazy_gadget_miu_ginja_models_texture_lists[];

NJS_TEXLIST *crazy_gadget_item_texture_lists[17] = {
#include "assets/stg22D/crazy_gadget_item_texture_lists.inc"
    crazy_gadget_item_texture_lists_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &crazy_gadget_sikake_02_06_models_texture_list_1, &crazy_gadget_sikake_02_06_models_texture_list_2, &savepoint_body_texture_list, &rotating_platform_texture_list_01, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &SpinningParticleTextureList, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **ObjectTextureGroups[51] = {
    crazy_gadget_item_texture_lists,
    crazy_gadget_ninja_resources_texture_lists,
    crazy_gadget_collectible_models_texture_lists,
    crazy_gadget_ground_monitor_collision_texture_lists,
    crazy_gadget_sikake_01_04_models_texture_lists,
    crazy_gadget_bunchin_models_texture_lists,
    crazy_gadget_rotating_platform_texture_lists,
    sky_rail_ginja_sikake_01_15_models_texture_lists,
    crazy_gadget_placement_target_models_texture_lists,
    springPlayerPlatformTextureGroups,
    cosmic_wall_chao_pipe_models_texture_list_table,
    crazy_gadget_sikake_17_models_texture_lists,
    crazy_gadget_sikake_18_19_models_texture_lists,
    crazy_gadget_sikake_20_21_models_texture_lists,
    crazy_gadget_f002_texture_list_texture_lists,
    crazy_gadget_movable_switch_settings_texture_lists,
    crazy_gadget_sikake_25_texture_lists,
    crazy_gadget_f004_basic_model_and_motions_texture_lists,
    pyramid_cave_mechanical_object_textures_texture_lists,
    crazy_gadget_hint_box_models_texture_lists,
    crazy_gadget_interaction_messages_texture_lists,
    crazy_gadget_solid_motion_render_settings_texture_lists,
    crazy_gadget_solid_motion_model_texture_lists_3,
    crazy_gadget_solid_motion_model_texture_lists_1,
    crazy_gadget_model_display_texture_lists,
    cosmic_wall_chao_key_models_texture_list_table,
    crazy_gadget_particle_emitter_texture_lists,
    crazy_gadget_omochao_models_texture_lists,
    crazy_gadget_solid_motion_model_texture_lists_2,
    crazy_gadget_dust_textures_texture_lists,
    crazy_gadget_miu_prop_assets_texture_lists_2,
    crazy_gadget_crazy_gadget_prop_geometry_texture_lists_4,
    crazy_gadget_scene_texture_binding_texture_lists,
    crazy_gadget_crazy_gadget_prop_geometry_texture_lists_3,
    crazy_gadget_normal_ginja_model_texture_lists,
    crazy_gadget_render_objects_texture_lists_2,
    crazy_gadget_stage_texture_list_table_2,
    crazy_gadget_model_resources_texture_lists,
    crazy_gadget_miu_prop_assets_texture_lists_1,
    crazy_gadget_miu_cg004_cg007_model_texture_lists,
    crazy_gadget_miu_and_poison_models_texture_lists,
    crazy_gadget_stage_texture_list_table_1,
    crazy_gadget_animated_light_models_texture_lists,
    crazy_gadget_crazy_gadget_prop_geometry_texture_lists_5,
    crazy_gadget_render_objects_texture_lists_1,
    crazy_gadget_crazy_gadget_prop_geometry_texture_lists_2,
    crazy_gadget_miu_prop_assets_texture_lists_3,
    crazy_gadget_colored_ginja_model_texture_lists,
    crazy_gadget_crazy_gadget_prop_geometry_texture_lists_1,
    crazy_gadget_miu_ginja_models_texture_lists,
    NULL
};

char ObjtexStg22ArchiveName[] __attribute__((aligned(4))) = "objtex_stg22";
char EfftexCommonArchiveName[] __attribute__((aligned(4))) = "efftex_common";
char ObjtexCommonArchiveName[] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE ObjectTextureArchives[6] = {
    { ObjtexStg22ArchiveName, &ObjtexStg22Textures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { NULL, &crazy_gadget_ginja_scene_assets_texture_list },
    { NULL, &Bgtex22Textures },
    { NULL, NULL }
};

#include "samt/core.h"
#include "sa2b_types.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 16);
extern void Ring(task *tp);
extern void RingPlacementWaveInit(task *tp);
extern void RingPlacementCircleInit(task *tp);
extern void ObjectSpring(task *tp);
extern void ObjectSpringB(task *tp);
extern void Object3Spring(task *tp);
extern void MobileLandActorUpdate(task *tp);
extern void ObjectKasoku(task *tp);
extern void ObjectSavePoint(task *tp);
extern void ObjectSwitch(task *tp);
extern void GroundMonitorUpdate(task *tp);
extern void ItemMonitorUpdate(task *tp);
extern void FloatingRewardUpdate(task *tp);
extern void ObjectLevelUpItem(task *tp);
extern void GoalRingGCInitialize(task *tp);
extern void ObjectEmerald(task *tp);
extern void ObjectUDReel(task *tp);
extern void ObjectOri(task *tp);
extern void PlacementTargetInit(task *tp);
extern void ObjectCgwood(task *tp);
extern void ObjectCgiron(task *tp);
extern void ObjectRocketLauncher(task *tp);
extern void ObjectRocketMissile(task *tp);
extern void HintBoxInitialize(task *tp);
extern void ObjectMessenger(task *tp);
extern void ObjectSgolid(task *tp);
extern void StageGCResourceTaskInit(task *tp);
extern void ObjectSoapSw(task *tp);
extern void ObjectSkull(task *tp);
extern void ObjectPSkull(task *tp);
extern void ObjectChaoPipe(task *tp);
extern void Minimal_Init(task *tp);
extern void ObjectWSMMLS(task *tp);
extern void ObjectChaoContainer(task *tp);
extern void StageVolumeCreate(task *tp);
extern void InteractionGCCreate(task *tp);
extern void ObjectKDasiba(task *tp);
extern void ActivationGCInitialize(task *tp);
extern void InitializeSolidMotion(task *tp);
extern void ObjectKDItemBox(task *tp);
extern void RingTriggerWaveInit(task *tp);
extern void RingTriggerCircleInit(task *tp);
extern void ConditionalSpringCreate(task *tp);
extern void ConditionalSpringBCreate(task *tp);
extern void ObjectCollisionSphere(task *tp);
extern void ObjectCollisionCylinder(task *tp);
extern void ObjectCollisionRectangle(task *tp);
extern void ObjectCollisionWall(task *tp);
extern void ObjectCollisionWallCircle(task *tp);
extern void ChunkPropInitialize(task *tp);
extern void RangeTaskInitialize(task *tp);
extern void InitializeFogZone(task *tp);
extern void BunchinInitialize(task *tp);
extern void RotatingPlatformInitialize(task *tp);
extern void EnemyKumi(task *tp);
extern void PatrolShooterExecute(task *tp);
extern void ObjectLightSw(task *tp);
extern void RingGroupWaveInit(task *tp);
extern void RingGroupCircleInit(task *tp);
extern void ObjectSwdrngc(task *tp);
extern void ObjectLinkLink(task *tp);
extern void StageObjectRangeExec(task *tp);
extern void PathEnemyUpdate(task *tp);
extern void EnemyGold(task *tp);
extern void ObjectEChaos(task *tp);
extern void SlidingPanelInitialize(task *tp);
extern void ObjectGlind(task *tp);
extern void ObjectKaz3(task *tp);
extern void ObjectGswitch2(task *tp);
extern void ObjectPoison(task *tp);
extern void ObjectLightA(task *tp);
extern void ObjectLightBcde(task *tp);
extern void ObjectDitch(task *tp);
extern void ObjectMecha(task *tp);
extern void ObjectCapsule(task *tp);
extern void ObjectLazer(task *tp);
extern void ObjectPic(task *tp);
extern void ScrollingPropInitialize(task *tp);
extern void ObjectEecont(task *tp);

/* SET object catalog names. Each char array includes exactly its NUL terminator. */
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
char setname_emerald[8] __attribute__((aligned(4))) = "EMERALD";
char setname_udreel[7] __attribute__((aligned(4))) = "UDREEL";
char setname_ori[4] __attribute__((aligned(4))) = "ORI";
char setname_dynamite[9] __attribute__((aligned(4))) = "DYNAMITE";
char setname_cgwood[7] __attribute__((aligned(4))) = "CGWOOD";
char setname_cgiron[7] __attribute__((aligned(4))) = "CGIRON";
char setname_rocket[10] __attribute__((aligned(4))) = "ROCKET   ";
char setname_rocketmisssile[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char setname_hintbox[8] __attribute__((aligned(4))) = "HINTBOX";
char setname_msger[6] __attribute__((aligned(4))) = "MSGER";
char setname_sgolid[7] __attribute__((aligned(4))) = "SGOLID";
char setname_dmyobj[7] __attribute__((aligned(4))) = "DMYOBJ";
char setname_soap_sw[8] __attribute__((aligned(4))) = "SOAP SW";
char setname_skull[6] __attribute__((aligned(4))) = "SKULL";
char setname_pskull[7] __attribute__((aligned(4))) = "PSKULL";
char setname_chaopipe[9] __attribute__((aligned(4))) = "CHAOPIPE";
char crazy_gadget_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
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
char setname_e_ai[5] __attribute__((aligned(4))) = "E AI";
char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";
char setname_swdrngl[8] __attribute__((aligned(4))) = "SWDRNGL";
char setname_swdrngc[8] __attribute__((aligned(4))) = "SWDRNGC";
char setname_linklink[9] __attribute__((aligned(4))) = "LINKLINK";
char setname_big_the_cat[12] __attribute__((aligned(4))) = "BIG THE CAT";
char setname_e_path[7] __attribute__((aligned(4))) = "E PATH";
char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";
char setname_e_chaos[8] __attribute__((aligned(4))) = "E CHAOS";
char setname_shutter[8] __attribute__((aligned(4))) = "SHUTTER";
char setname_glind[6] __attribute__((aligned(4))) = "GLIND";
char setname_kaz3[5] __attribute__((aligned(4))) = "KAZ3";
char setname_gswitch2[9] __attribute__((aligned(4))) = "GSWITCH2";
char setname_poison[7] __attribute__((aligned(4))) = "POISON";
char setname_light_a[8] __attribute__((aligned(4))) = "LIGHT_A";
char setname_light_bcde[11] __attribute__((aligned(4))) = "LIGHT_BCDE";
char setname_ditch[6] __attribute__((aligned(4))) = "DITCH";
char setname_mecha[6] __attribute__((aligned(4))) = "MECHA";
char setname_capsule[8] __attribute__((aligned(4))) = "CAPSULE";
char setname_lazer[6] __attribute__((aligned(4))) = "LAZER";
char setname_pic[4] __attribute__((aligned(4))) = "PIC";
char setname_arrow[6] __attribute__((aligned(4))) = "ARROW";
char setname_eecont[7] __attribute__((aligned(4))) = "EECONT";

OBJ_ITEMENTRY crazy_gadget_stage_object_registry_set_objects[79] = {
    { 2u, 2u, 16, 0.0f, Ring, setname_ring },
    { 2u, 2u, 32, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2u, 2u, 32, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2u, 2u, 0, 0.0f, ObjectSpring, setname_spra },
    { 2u, 2u, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2u, 2u, 0, 0.0f, Object3Spring, setname_3spring },
    { 6u, 2u, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2u, 2u, 0, 0.0f, ObjectKasoku, setname_kasoku },
    { 14u, 2u, 0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2u, 2u, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2u, 2u, 48, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2u, 2u, 48, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2u, 2u, 48, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2u, 2u, 0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2u, 2u, 0, 0.0f, GoalRingGCInitialize, setname_goalring },
    { 2u, 2u, 4, 0.0f, ObjectEmerald, setname_emerald },
    { 2u, 2u, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2u, 2u, 1, 1000000.0f, ObjectOri, setname_ori },
    { 2u, 2u, 0, 0.0f, PlacementTargetInit, setname_dynamite },
    { 2u, 2u, 1, 4000000.0f, ObjectCgwood, setname_cgwood },
    { 2u, 2u, 1, 4000000.0f, ObjectCgiron, setname_cgiron },
    { 6u, 2u, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6u, 2u, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2u, 2u, 0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3u, 2u, 0, 0.0f, ObjectMessenger, setname_msger },
    { 2u, 2u, 1, 4000000.0f, ObjectSgolid, setname_sgolid },
    { 2u, 2u, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2u, 2u, 0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2u, 2u, 0, 0.0f, ObjectSkull, setname_skull },
    { 3u, 2u, 0, 0.0f, ObjectPSkull, setname_pskull },
    { 2u, 2u, 0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2u, 2u, 0, 0.0f, Minimal_Init, crazy_gadget_minimal_text },
    { 2u, 2u, 0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2u, 2u, 0, 0.0f, ObjectChaoContainer, setname_contchao },
    { 2u, 2u, 0, 0.0f, StageVolumeCreate, setname_stoplsd },
    { 6u, 2u, 1, 1000000.0f, InteractionGCCreate, setname_knudai },
    { 6u, 2u, 0, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2u, 2u, 4, 0.0f, ActivationGCInitialize, setname_kdwarphole },
    { 6u, 2u, 0, 0.0f, InitializeSolidMotion, setname_kddoor },
    { 2u, 2u, 48, 0.0f, ObjectKDItemBox, setname_kditembox },
    { 2u, 2u, 32, 0.0f, RingTriggerWaveInit, setname_kddrngl },
    { 2u, 2u, 32, 0.0f, RingTriggerCircleInit, setname_kddrngc },
    { 2u, 2u, 0, 0.0f, ConditionalSpringCreate, setname_kdspring },
    { 2u, 2u, 0, 0.0f, ConditionalSpringBCreate, setname_kdspringb },
    { 2u, 2u, 0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2u, 2u, 0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2u, 2u, 0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2u, 2u, 0, 0.0f, ChunkPropInitialize, setname_modmod },
    { 2u, 2u, 0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2u, 2u, 2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 6u, 2u, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2u, 2u, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2u, 2u, 4, 0.0f, EnemyKumi, setname_e_kumi },
    { 2u, 2u, 4, 0.0f, PatrolShooterExecute, setname_e_ai },
    { 2u, 2u, 0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2u, 2u, 0, 0.0f, RingGroupWaveInit, setname_swdrngl },
    { 2u, 2u, 0, 0.0f, RingGroupCircleInit, setname_swdrngc },
    { 2u, 2u, 0, 0.0f, ObjectSwdrngc, setname_swdrngc },
    { 2u, 2u, 0, 0.0f, ObjectLinkLink, setname_linklink },
    { 2u, 2u, 4, 0.0f, StageObjectRangeExec, setname_big_the_cat },
    { 2u, 2u, 5, 1000000.0f, PathEnemyUpdate, setname_e_path },
    { 2u, 2u, 4, 0.0f, EnemyGold, setname_e_gold },
    { 2u, 2u, 4, 0.0f, ObjectEChaos, setname_e_chaos },
    { 2u, 2u, 1, 1000000.0f, SlidingPanelInitialize, setname_shutter },
    { 2u, 2u, 0, 0.0f, ObjectGlind, setname_glind },
    { 2u, 2u, 1, 1000000.0f, ObjectKaz3, setname_kaz3 },
    { 6u, 2u, 0, 0.0f, ObjectGswitch2, setname_gswitch2 },
    { 2u, 2u, 1, 1000000.0f, ObjectPoison, setname_poison },
    { 2u, 2u, 0, 0.0f, ObjectLightA, setname_light_a },
    { 2u, 2u, 0, 0.0f, ObjectLightBcde, setname_light_bcde },
    { 2u, 2u, 0, 0.0f, ObjectDitch, setname_ditch },
    { 2u, 2u, 0, 0.0f, ObjectMecha, setname_mecha },
    { 2u, 2u, 0, 0.0f, ObjectCapsule, setname_capsule },
    { 6u, 2u, 0, 0.0f, ObjectLazer, setname_lazer },
    { 3u, 2u, 0, 0.0f, ObjectPic, setname_pic },
    { 2u, 2u, 0, 0.0f, ScrollingPropInitialize, setname_arrow },
    { 2u, 2u, 1, 1000000.0f, ObjectEecont, setname_eecont },
};

OBJ_ITEMTABLE crazy_gadget_stage_object_registry_set_object_table = {
#include "assets/stg22D/crazy_gadget_stage_object_registry_set_object_table.inc"
    crazy_gadget_stage_object_registry_set_object_table_fields_0(crazy_gadget_stage_object_registry_set_objects)
};
