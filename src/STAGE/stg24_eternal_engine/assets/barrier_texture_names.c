#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

char eternal_engine_bombfire_text_1[9] __attribute__((aligned(4))) = "bombfire";

char eternal_engine_itemp_10ring_label[13] __attribute__((aligned(4))) = "itemp_10ring";

char eternal_engine_itemp_1up_label[10] __attribute__((aligned(4))) = "itemp_1up";

extern char TextureNameItemp1up2[11];
extern char TextureNameItemp1up3[11];
extern char TextureNameItemp1up4[11];
extern char TextureNameItemp1up5[11];
extern char TextureNameItemp1up6[11];
extern char TextureNameItemp20ring[13];
extern char TextureNameItemp5ring[12];
extern char TextureNameItempBarrier[14];
extern char TextureNameItempBomb[11];
extern char TextureNameItempLife[11];
extern char TextureNameItempMagnet[13];
extern char TextureNameItempRandomring[17];
extern char TextureNameItempSpeed[12];
extern char TextureNameItempSuper[12];
extern char TextureNameKyotu32Marukage[17];
extern char TextureNameKyotu64Marukage[17];
extern char eternal_engine_sikake_01_128_label_1[14];
extern char eternal_engine_sikake_02_128_label_1[14];
extern char eternal_engine_sikake_03_64_label_1[13];
extern char eternal_engine_sikake_04_64_label_1[13];
extern char eternal_engine_sikake_05_64_label_1[13];
extern char eternal_engine_sikake_06_64_label_1[13];
extern char TextureNameSikake0764[13];
extern char eternal_engine_sikake_08_64_label_1[13];
extern char TextureNameSikake0932[13];
extern char eternal_engine_sikake_10_128_label_1[14];
extern char eternal_engine_sikake_11_64_label_1[13];
extern char eternal_engine_sikake_12_64_label_1[13];
extern char eternal_engine_sikake_13_64_label_1[13];
extern char TextureNameSikake1432[13];
extern char eternal_engine_sikake_15_64_label_1[13];
extern char eternal_engine_sikake_16_64_label_1[13];
extern char eternal_engine_sikake_17_64_label_1[13];
extern char eternal_engine_sikake_18_128_label_1[14];
extern char eternal_engine_sikake_19_128_label_1[14];
extern char eternal_engine_sikake_20_128_label_1[14];
extern char eternal_engine_sikake_21_128_label_1[14];
extern char eternal_engine_sikake_22_64_label_1[13];
extern char eternal_engine_sikake_23_64_label_1[13];
extern char eternal_engine_sikake_24_64_label_1[13];
extern char TextureNameSikake2564[13];
extern char eternal_engine_sikake_26_64_label_1[13];
extern char eternal_engine_sikake_27_64_label_1[13];
extern char eternal_engine_sikake_28_64_label_1[13];
extern char TextureNameSikake2964[13];
extern char TextureNameSikake3064[13];
extern char eternal_engine_sikake_31_128_label_1[14];
extern char eternal_engine_sikake_32_64_label_1[13];
extern char eternal_engine_sikake_33_128_label_1[14];
extern char TextureNameSikake3464[13];
extern char TextureNameSikake3532[13];
extern char TextureNameSikake3632[13];
extern char eternal_engine_sikake_37_32_label_2[13];
extern char TextureNameSikake38128[14];
extern char TextureNameSikake39128[14];
extern char TextureNameSikake4064[13];
extern char TextureNameSikake4132[13];
extern char TextureNameSikake4232[13];
extern char eternal_engine_sikake_43_32_label_1[13];
extern char eternal_engine_sikake_44_32_label_1[13];
extern char eternal_engine_sikake_45_64_label_1[13];
extern char TextureNameSikake46128[14];
extern char TextureNameSikake47128[14];
extern char eternal_engine_sikake_48_64_label_1[13];
extern char eternal_engine_sikake_49_64_label_1[13];
extern char TextureNameSikake5064[13];
extern char eternal_engine_sikake_51_64_label_1[13];
extern char eternal_engine_sikake_52_32_label_1[13];
extern char eternal_engine_thhikari01_label_1[11];
extern char eternal_engine_thhikari02_label_1[11];
extern char eternal_engine_thhikari03_label_1[11];
extern char eternal_engine_thhikari04_label_1[11];
extern char eternal_engine_thhikari05_label_1[11];
extern char eternal_engine_thhikari06_label_1[11];
extern char eternal_engine_thhikari07_label_1[11];
extern char eternal_engine_thhikari08_label_1[11];
extern char eternal_engine_thtsubu01_label_1[10];
extern char eternal_engine_thtsubu02_label_1[10];
extern char eternal_engine_thtsubu03_label_1[10];
extern char eternal_engine_thtsubu04_label_1[10];
extern char eternal_engine_thtsubu05_label_1[10];
extern char eternal_engine_thtsubu06_label_1[10];
extern char eternal_engine_thtsubu07_label_1[10];
extern char eternal_engine_thtsubu08_label_1[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char TextureNameBarriaN01[11];
extern char TextureNameBarriaN02[11];
extern char TextureNameBarriaN03[11];
extern char TextureNameBarriaN04[11];
extern char TextureNameBarriaN05[11];
extern char TextureNameBarriaN06[11];
extern char TextureNameBarriaN07[11];
extern char TextureNameBarriaN08[11];
extern char TextureNameBarriaT01[11];
extern char TextureNameBarriaT02[11];
extern char TextureNameBarriaT03[11];
extern char TextureNameBarriaT04[11];
extern char TextureNameBarriaT05[11];
extern char TextureNameBarriaT06[11];
extern char TextureNameBarriaT07[11];
extern char TextureNameBarriaT08[11];
extern char TextureNameBarriaT09[11];
extern char TextureNameBarriaT10[11];
extern char TextureNameBarriaT11[11];
extern char TextureNameBomb01[7];
extern char TextureNameBomb02[7];
extern char TextureNameBomb03[7];
extern char TextureNameBomb04[7];
extern char TextureNameBomb05[7];
extern char TextureNameBomb06[7];
extern char TextureNameBomb07[7];
extern char TextureNameBomb08[7];
extern char TextureNameBomb09[7];
extern char TextureNameBomb10[7];
extern char TextureNameBomb11[7];
extern char TextureNameBomb12[7];
extern char TextureNameBomb13[7];
extern char TextureNameBomb14[7];
extern char TextureNameBomb15[7];
extern char TextureNameBomb16[7];
extern char TextureNameBubble[7];
extern char TextureNameDust01[7];
extern char eternal_engine_dust02_label_1[7];
extern char eternal_engine_dust03_label_1[7];
extern char eternal_engine_dust04_label_1[7];
extern char eternal_engine_dust05_label_1[7];
extern char eternal_engine_dust06_label_1[7];
extern char eternal_engine_dust07_label_1[7];
extern char eternal_engine_dust08_label_1[7];
extern char TextureNameExp01[6];
extern char eternal_engine_exp02_label_1[6];
extern char eternal_engine_exp03_label_1[6];
extern char eternal_engine_exp04_label_1[6];
extern char eternal_engine_exp05_label_1[6];
extern char eternal_engine_exp06_label_1[6];
extern char eternal_engine_exp07_label_1[6];
extern char eternal_engine_exp08_label_1[6];
extern char eternal_engine_flame01_label_2[8];
extern char eternal_engine_flame02_label_2[8];
extern char eternal_engine_flame03_label_2[8];
extern char eternal_engine_flame04_label_2[8];
extern char eternal_engine_flame05_label_2[8];
extern char eternal_engine_flame06_label_2[8];
extern char eternal_engine_flame07_label_2[8];
extern char eternal_engine_flame08_label_2[8];
extern char eternal_engine_flame09_label_2[8];
extern char eternal_engine_flame10_label_2[8];
extern char eternal_engine_kiran01_label[8];
extern char eternal_engine_kiran02_label[8];
extern char eternal_engine_kiran03_label[8];
extern char eternal_engine_kiran04_label[8];
extern char TextureNameLens01[7];
extern char TextureNameLens02[7];
extern char TextureNameLens03[7];
extern char TextureNameLens04[7];
extern char TextureNameLens05[7];
extern char TextureNameLens06[7];
extern char TextureNameLens07[7];
extern char TextureNameMuteki01[9];
extern char TextureNameMuteki02[9];
extern char TextureNameMuteki03[9];
extern char TextureNameMuteki04[9];
extern char TextureNameMuteki05[9];
extern char TextureNameMuteki06[9];
extern char TextureNameMuteki07[9];
extern char TextureNameMuteki08[9];
extern char TextureNameMutekiball[11];
extern char TextureNamePExp[6];
extern char TextureNamePanJetb01[11];
extern char TextureNamePanJetb02[11];
extern char TextureNamePanJetb03[11];
extern char TextureNamePanlight[9];
extern char TextureNameRing01[7];
extern char TextureNameRing02[7];
extern char TextureNameRing03[7];
extern char TextureNameRing04[7];
extern char TextureNameRing05[7];
extern char TextureNameRing06[7];
extern char TextureNameRing07[7];
extern char TextureNameRing08[7];
extern char TextureNameRoketthrust01[14];
extern char eternal_engine_roketthrust02_label[14];
extern char eternal_engine_roketthrust03_label[14];
extern char eternal_engine_roketthrust04_label[14];
extern char eternal_engine_roketthrust05_label[14];
extern char eternal_engine_roketthrust06_label[14];
extern char eternal_engine_roketthrust07_label[14];
extern char eternal_engine_roketthrust08_label[14];
extern char TextureNameSnowp01[8];
extern char TextureNameSnowp02[8];
extern char TextureNameSnowp03[8];
extern char TextureNameSnowp04[8];
extern char TextureNameSnowp05[8];
extern char TextureNameSnowp06[8];
extern char TextureNameSnowp07[8];
extern char TextureNameSnowp08[8];
extern char TextureNameSplashA01[11];
extern char TextureNameSplashA02[11];
extern char TextureNameSplashA03[11];
extern char TextureNameSplashA04[11];
extern char eternal_engine_splash_a05_label_1[11];
extern char eternal_engine_splash_a06_label_1[11];
extern char eternal_engine_splash_a07_label_1[11];
extern char eternal_engine_splash_a08_label_1[11];
extern char eternal_engine_tsuchi_yama_text_1[12];
extern char TextureNameWatercolumn01[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char eternal_engine_eye_right_text_2[10];
extern char eternal_engine_eye_right2_label_2[11];
extern char eternal_engine_ltam_text_2[5];
extern char eternal_engine_miu128_cg003_label_2[13];
extern char eternal_engine_miu128_ee001_label_2[13];
extern char eternal_engine_miu128_ee002_label_2[13];
extern char eternal_engine_miu128_ee003_label_2[13];
extern char eternal_engine_miu256_cg005_label_2[13];
extern char eternal_engine_miu256_cg006_label_3[13];
extern char eternal_engine_miu32_cg001_label_2[12];
extern char eternal_engine_miu32_ee001_label_5[12];
extern char eternal_engine_miu64_cg005_label_4[12];
extern char eternal_engine_miu64_cg006_label_4[12];
extern char eternal_engine_miu64_cg014_label_3[12];
extern char eternal_engine_miu64_cg019_label_2[12];
extern char eternal_engine_miu64_cg020_label_5[12];
extern char eternal_engine_miu64_cg021_label_4[12];
extern char eternal_engine_miu64_ee001_label_3[12];
extern char eternal_engine_miu64_ee002_label_2[12];
extern char eternal_engine_miu64_ee003_label_2[12];
extern char eternal_engine_miu64_ee004_label_3[12];
extern char eternal_engine_p_shadow_text_2[9];
extern char eternal_engine_tama_text_2[5];
extern char eternal_engine_tama1_label_2[6];
extern NJS_TEXNAME ObjtexStg24TextureNames[24];
extern NJS_TEXLIST ObjtexStg24Textures;

char TextureNameItemp1up2[11] __attribute__((aligned(4))) = "itemp_1up2";

char TextureNameItemp1up3[11] __attribute__((aligned(4))) = "itemp_1up3";

char TextureNameItemp1up4[11] __attribute__((aligned(4))) = "itemp_1up4";

char TextureNameItemp1up5[11] __attribute__((aligned(4))) = "itemp_1up5";

char TextureNameItemp1up6[11] __attribute__((aligned(4))) = "itemp_1up6";

char TextureNameItemp20ring[13] __attribute__((aligned(4))) = "itemp_20ring";

char TextureNameItemp5ring[12] __attribute__((aligned(4))) = "itemp_5ring";

char TextureNameItempBarrier[14] __attribute__((aligned(4))) = "itemp_barrier";

char TextureNameItempBomb[11] __attribute__((aligned(4))) = "itemp_bomb";

char TextureNameItempLife[11] __attribute__((aligned(4))) = "itemp_life";

char TextureNameItempMagnet[13] __attribute__((aligned(4))) = "itemp_magnet";

char TextureNameItempRandomring[17] __attribute__((aligned(4))) = "itemp_randomring";

char TextureNameItempSpeed[12] __attribute__((aligned(4))) = "itemp_speed";

char TextureNameItempSuper[12] __attribute__((aligned(4))) = "itemp_super";

char TextureNameKyotu32Marukage[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char TextureNameKyotu64Marukage[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char eternal_engine_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char eternal_engine_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char eternal_engine_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char eternal_engine_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char eternal_engine_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char eternal_engine_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char TextureNameSikake0764[13] __attribute__((aligned(4))) = "sikake_07_64";

char eternal_engine_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char TextureNameSikake0932[13] __attribute__((aligned(4))) = "sikake_09_32";

char eternal_engine_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char eternal_engine_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char eternal_engine_sikake_12_64_label_1[13] __attribute__((aligned(4))) = "sikake_12_64";

char eternal_engine_sikake_13_64_label_1[13] __attribute__((aligned(4))) = "sikake_13_64";

char TextureNameSikake1432[13] __attribute__((aligned(4))) = "sikake_14_32";

char eternal_engine_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char eternal_engine_sikake_16_64_label_1[13] __attribute__((aligned(4))) = "sikake_16_64";

char eternal_engine_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char eternal_engine_sikake_18_128_label_1[14] __attribute__((aligned(4))) = "sikake_18_128";

char eternal_engine_sikake_19_128_label_1[14] __attribute__((aligned(4))) = "sikake_19_128";

char eternal_engine_sikake_20_128_label_1[14] __attribute__((aligned(4))) = "sikake_20_128";

char eternal_engine_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char eternal_engine_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char eternal_engine_sikake_23_64_label_1[13] __attribute__((aligned(4))) = "sikake_23_64";

char eternal_engine_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char TextureNameSikake2564[13] __attribute__((aligned(4))) = "sikake_25_64";

char eternal_engine_sikake_26_64_label_1[13] __attribute__((aligned(4))) = "sikake_26_64";

char eternal_engine_sikake_27_64_label_1[13] __attribute__((aligned(4))) = "sikake_27_64";

char eternal_engine_sikake_28_64_label_1[13] __attribute__((aligned(4))) = "sikake_28_64";

char TextureNameSikake2964[13] __attribute__((aligned(4))) = "sikake_29_64";

char TextureNameSikake3064[13] __attribute__((aligned(4))) = "sikake_30_64";

char eternal_engine_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char eternal_engine_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char eternal_engine_sikake_33_128_label_1[14] __attribute__((aligned(4))) = "sikake_33_128";

char TextureNameSikake3464[13] __attribute__((aligned(4))) = "sikake_34_64";

char TextureNameSikake3532[13] __attribute__((aligned(4))) = "sikake_35_32";

char TextureNameSikake3632[13] __attribute__((aligned(4))) = "sikake_36_32";

char eternal_engine_sikake_37_32_label_2[13] __attribute__((aligned(4))) = "sikake_37_32";

char TextureNameSikake38128[14] __attribute__((aligned(4))) = "sikake_38_128";

char TextureNameSikake39128[14] __attribute__((aligned(4))) = "sikake_39_128";

char TextureNameSikake4064[13] __attribute__((aligned(4))) = "sikake_40_64";

char TextureNameSikake4132[13] __attribute__((aligned(4))) = "sikake_41_32";

char TextureNameSikake4232[13] __attribute__((aligned(4))) = "sikake_42_32";

char eternal_engine_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char eternal_engine_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char eternal_engine_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char TextureNameSikake46128[14] __attribute__((aligned(4))) = "sikake_46_128";

char TextureNameSikake47128[14] __attribute__((aligned(4))) = "sikake_47_128";

char eternal_engine_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char eternal_engine_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char TextureNameSikake5064[13] __attribute__((aligned(4))) = "sikake_50_64";

char eternal_engine_sikake_51_64_label_1[13] __attribute__((aligned(4))) = "sikake_51_64";

char eternal_engine_sikake_52_32_label_1[13] __attribute__((aligned(4))) = "sikake_52_32";

char eternal_engine_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char eternal_engine_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char eternal_engine_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char eternal_engine_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char eternal_engine_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char eternal_engine_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char eternal_engine_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char eternal_engine_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char eternal_engine_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char eternal_engine_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char eternal_engine_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char eternal_engine_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char eternal_engine_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char eternal_engine_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char eternal_engine_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char eternal_engine_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg24D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(eternal_engine_bombfire_text_1) },
    { ObjtexCommonTextureNames_fields_1(eternal_engine_itemp_10ring_label) },
    { ObjtexCommonTextureNames_fields_2(eternal_engine_itemp_1up_label) },
    { ObjtexCommonTextureNames_fields_3(TextureNameItemp1up2) },
    { ObjtexCommonTextureNames_fields_4(TextureNameItemp1up3) },
    { ObjtexCommonTextureNames_fields_5(TextureNameItemp1up4) },
    { ObjtexCommonTextureNames_fields_6(TextureNameItemp1up5) },
    { ObjtexCommonTextureNames_fields_7(TextureNameItemp1up6) },
    { ObjtexCommonTextureNames_fields_8(TextureNameItemp20ring) },
    { ObjtexCommonTextureNames_fields_9(TextureNameItemp5ring) },
    { ObjtexCommonTextureNames_fields_10(TextureNameItempBarrier) },
    { ObjtexCommonTextureNames_fields_11(TextureNameItempBomb) },
    { ObjtexCommonTextureNames_fields_12(TextureNameItempLife) },
    { ObjtexCommonTextureNames_fields_13(TextureNameItempMagnet) },
    { ObjtexCommonTextureNames_fields_14(TextureNameItempRandomring) },
    { ObjtexCommonTextureNames_fields_15(TextureNameItempSpeed) },
    { ObjtexCommonTextureNames_fields_16(TextureNameItempSuper) },
    { ObjtexCommonTextureNames_fields_17(TextureNameKyotu32Marukage) },
    { ObjtexCommonTextureNames_fields_18(TextureNameKyotu64Marukage) },
    { ObjtexCommonTextureNames_fields_19(eternal_engine_sikake_01_128_label_1) },
    { ObjtexCommonTextureNames_fields_20(eternal_engine_sikake_02_128_label_1) },
    { ObjtexCommonTextureNames_fields_21(eternal_engine_sikake_03_64_label_1) },
    { ObjtexCommonTextureNames_fields_22(eternal_engine_sikake_04_64_label_1) },
    { ObjtexCommonTextureNames_fields_23(eternal_engine_sikake_05_64_label_1) },
    { ObjtexCommonTextureNames_fields_24(eternal_engine_sikake_06_64_label_1) },
    { ObjtexCommonTextureNames_fields_25(TextureNameSikake0764) },
    { ObjtexCommonTextureNames_fields_26(eternal_engine_sikake_08_64_label_1) },
    { ObjtexCommonTextureNames_fields_27(TextureNameSikake0932) },
    { ObjtexCommonTextureNames_fields_28(eternal_engine_sikake_10_128_label_1) },
    { ObjtexCommonTextureNames_fields_29(eternal_engine_sikake_11_64_label_1) },
    { ObjtexCommonTextureNames_fields_30(eternal_engine_sikake_12_64_label_1) },
    { ObjtexCommonTextureNames_fields_31(eternal_engine_sikake_13_64_label_1) },
    { ObjtexCommonTextureNames_fields_32(TextureNameSikake1432) },
    { ObjtexCommonTextureNames_fields_33(eternal_engine_sikake_15_64_label_1) },
    { ObjtexCommonTextureNames_fields_34(eternal_engine_sikake_16_64_label_1) },
    { ObjtexCommonTextureNames_fields_35(eternal_engine_sikake_17_64_label_1) },
    { ObjtexCommonTextureNames_fields_36(eternal_engine_sikake_18_128_label_1) },
    { ObjtexCommonTextureNames_fields_37(eternal_engine_sikake_19_128_label_1) },
    { ObjtexCommonTextureNames_fields_38(eternal_engine_sikake_20_128_label_1) },
    { ObjtexCommonTextureNames_fields_39(eternal_engine_sikake_21_128_label_1) },
    { ObjtexCommonTextureNames_fields_40(eternal_engine_sikake_22_64_label_1) },
    { ObjtexCommonTextureNames_fields_41(eternal_engine_sikake_23_64_label_1) },
    { ObjtexCommonTextureNames_fields_42(eternal_engine_sikake_24_64_label_1) },
    { ObjtexCommonTextureNames_fields_43(TextureNameSikake2564) },
    { ObjtexCommonTextureNames_fields_44(eternal_engine_sikake_26_64_label_1) },
    { ObjtexCommonTextureNames_fields_45(eternal_engine_sikake_27_64_label_1) },
    { ObjtexCommonTextureNames_fields_46(eternal_engine_sikake_28_64_label_1) },
    { ObjtexCommonTextureNames_fields_47(TextureNameSikake2964) },
    { ObjtexCommonTextureNames_fields_48(TextureNameSikake3064) },
    { ObjtexCommonTextureNames_fields_49(eternal_engine_sikake_31_128_label_1) },
    { ObjtexCommonTextureNames_fields_50(eternal_engine_sikake_32_64_label_1) },
    { ObjtexCommonTextureNames_fields_51(eternal_engine_sikake_33_128_label_1) },
    { ObjtexCommonTextureNames_fields_52(TextureNameSikake3464) },
    { ObjtexCommonTextureNames_fields_53(TextureNameSikake3532) },
    { ObjtexCommonTextureNames_fields_54(TextureNameSikake3632) },
    { ObjtexCommonTextureNames_fields_55(eternal_engine_sikake_37_32_label_2) },
    { ObjtexCommonTextureNames_fields_56(TextureNameSikake38128) },
    { ObjtexCommonTextureNames_fields_57(TextureNameSikake39128) },
    { ObjtexCommonTextureNames_fields_58(TextureNameSikake4064) },
    { ObjtexCommonTextureNames_fields_59(TextureNameSikake4132) },
    { ObjtexCommonTextureNames_fields_60(TextureNameSikake4232) },
    { ObjtexCommonTextureNames_fields_61(eternal_engine_sikake_43_32_label_1) },
    { ObjtexCommonTextureNames_fields_62(eternal_engine_sikake_44_32_label_1) },
    { ObjtexCommonTextureNames_fields_63(eternal_engine_sikake_45_64_label_1) },
    { ObjtexCommonTextureNames_fields_64(TextureNameSikake46128) },
    { ObjtexCommonTextureNames_fields_65(TextureNameSikake47128) },
    { ObjtexCommonTextureNames_fields_66(eternal_engine_sikake_48_64_label_1) },
    { ObjtexCommonTextureNames_fields_67(eternal_engine_sikake_49_64_label_1) },
    { ObjtexCommonTextureNames_fields_68(TextureNameSikake5064) },
    { ObjtexCommonTextureNames_fields_69(eternal_engine_sikake_51_64_label_1) },
    { ObjtexCommonTextureNames_fields_70(eternal_engine_sikake_52_32_label_1) },
    { ObjtexCommonTextureNames_fields_71(eternal_engine_thhikari01_label_1) },
    { ObjtexCommonTextureNames_fields_72(eternal_engine_thhikari02_label_1) },
    { ObjtexCommonTextureNames_fields_73(eternal_engine_thhikari03_label_1) },
    { ObjtexCommonTextureNames_fields_74(eternal_engine_thhikari04_label_1) },
    { ObjtexCommonTextureNames_fields_75(eternal_engine_thhikari05_label_1) },
    { ObjtexCommonTextureNames_fields_76(eternal_engine_thhikari06_label_1) },
    { ObjtexCommonTextureNames_fields_77(eternal_engine_thhikari07_label_1) },
    { ObjtexCommonTextureNames_fields_78(eternal_engine_thhikari08_label_1) },
    { ObjtexCommonTextureNames_fields_79(eternal_engine_thtsubu01_label_1) },
    { ObjtexCommonTextureNames_fields_80(eternal_engine_thtsubu02_label_1) },
    { ObjtexCommonTextureNames_fields_81(eternal_engine_thtsubu03_label_1) },
    { ObjtexCommonTextureNames_fields_82(eternal_engine_thtsubu04_label_1) },
    { ObjtexCommonTextureNames_fields_83(eternal_engine_thtsubu05_label_1) },
    { ObjtexCommonTextureNames_fields_84(eternal_engine_thtsubu06_label_1) },
    { ObjtexCommonTextureNames_fields_85(eternal_engine_thtsubu07_label_1) },
    { ObjtexCommonTextureNames_fields_86(eternal_engine_thtsubu08_label_1) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg24D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char TextureNameBarriaN01[11] __attribute__((aligned(4))) = "barria_n01";

char TextureNameBarriaN02[11] __attribute__((aligned(4))) = "barria_n02";

char TextureNameBarriaN03[11] __attribute__((aligned(4))) = "barria_n03";

char TextureNameBarriaN04[11] __attribute__((aligned(4))) = "barria_n04";

char TextureNameBarriaN05[11] __attribute__((aligned(4))) = "barria_n05";

char TextureNameBarriaN06[11] __attribute__((aligned(4))) = "barria_n06";

char TextureNameBarriaN07[11] __attribute__((aligned(4))) = "barria_n07";

char TextureNameBarriaN08[11] __attribute__((aligned(4))) = "barria_n08";

char TextureNameBarriaT01[11] __attribute__((aligned(4))) = "barria_t01";

char TextureNameBarriaT02[11] __attribute__((aligned(4))) = "barria_t02";

char TextureNameBarriaT03[11] __attribute__((aligned(4))) = "barria_t03";

char TextureNameBarriaT04[11] __attribute__((aligned(4))) = "barria_t04";

char TextureNameBarriaT05[11] __attribute__((aligned(4))) = "barria_t05";

char TextureNameBarriaT06[11] __attribute__((aligned(4))) = "barria_t06";

char TextureNameBarriaT07[11] __attribute__((aligned(4))) = "barria_t07";

char TextureNameBarriaT08[11] __attribute__((aligned(4))) = "barria_t08";

char TextureNameBarriaT09[11] __attribute__((aligned(4))) = "barria_t09";

char TextureNameBarriaT10[11] __attribute__((aligned(4))) = "barria_t10";

char TextureNameBarriaT11[11] __attribute__((aligned(4))) = "barria_t11";

char TextureNameBomb01[7] __attribute__((aligned(4))) = "bomb01";

char TextureNameBomb02[7] __attribute__((aligned(4))) = "bomb02";

char TextureNameBomb03[7] __attribute__((aligned(4))) = "bomb03";

char TextureNameBomb04[7] __attribute__((aligned(4))) = "bomb04";

char TextureNameBomb05[7] __attribute__((aligned(4))) = "bomb05";

char TextureNameBomb06[7] __attribute__((aligned(4))) = "bomb06";

char TextureNameBomb07[7] __attribute__((aligned(4))) = "bomb07";

char TextureNameBomb08[7] __attribute__((aligned(4))) = "bomb08";

char TextureNameBomb09[7] __attribute__((aligned(4))) = "bomb09";

char TextureNameBomb10[7] __attribute__((aligned(4))) = "bomb10";

char TextureNameBomb11[7] __attribute__((aligned(4))) = "bomb11";

char TextureNameBomb12[7] __attribute__((aligned(4))) = "bomb12";

char TextureNameBomb13[7] __attribute__((aligned(4))) = "bomb13";

char TextureNameBomb14[7] __attribute__((aligned(4))) = "bomb14";

char TextureNameBomb15[7] __attribute__((aligned(4))) = "bomb15";

char TextureNameBomb16[7] __attribute__((aligned(4))) = "bomb16";

char TextureNameBubble[7] __attribute__((aligned(4))) = "bubble";

char TextureNameDust01[7] __attribute__((aligned(4))) = "dust01";

char eternal_engine_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char eternal_engine_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char eternal_engine_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char eternal_engine_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char eternal_engine_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char eternal_engine_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char eternal_engine_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char TextureNameExp01[6] __attribute__((aligned(4))) = "exp01";

char eternal_engine_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char eternal_engine_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char eternal_engine_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char eternal_engine_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char eternal_engine_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char eternal_engine_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char eternal_engine_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char eternal_engine_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

char eternal_engine_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

char eternal_engine_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";

char eternal_engine_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";

char eternal_engine_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";

char eternal_engine_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";

char eternal_engine_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";

char eternal_engine_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";

char eternal_engine_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";

char eternal_engine_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

char eternal_engine_kiran01_label[8] __attribute__((aligned(4))) = "kiran01";

char eternal_engine_kiran02_label[8] __attribute__((aligned(4))) = "kiran02";

char eternal_engine_kiran03_label[8] __attribute__((aligned(4))) = "kiran03";

char eternal_engine_kiran04_label[8] __attribute__((aligned(4))) = "kiran04";

char TextureNameLens01[7] __attribute__((aligned(4))) = "lens01";

char TextureNameLens02[7] __attribute__((aligned(4))) = "lens02";

char TextureNameLens03[7] __attribute__((aligned(4))) = "lens03";

char TextureNameLens04[7] __attribute__((aligned(4))) = "lens04";

char TextureNameLens05[7] __attribute__((aligned(4))) = "lens05";

char TextureNameLens06[7] __attribute__((aligned(4))) = "lens06";

char TextureNameLens07[7] __attribute__((aligned(4))) = "lens07";

char TextureNameMuteki01[9] __attribute__((aligned(4))) = "muteki01";

char TextureNameMuteki02[9] __attribute__((aligned(4))) = "muteki02";

char TextureNameMuteki03[9] __attribute__((aligned(4))) = "muteki03";

char TextureNameMuteki04[9] __attribute__((aligned(4))) = "muteki04";

char TextureNameMuteki05[9] __attribute__((aligned(4))) = "muteki05";

char TextureNameMuteki06[9] __attribute__((aligned(4))) = "muteki06";

char TextureNameMuteki07[9] __attribute__((aligned(4))) = "muteki07";

char TextureNameMuteki08[9] __attribute__((aligned(4))) = "muteki08";

char TextureNameMutekiball[11] __attribute__((aligned(4))) = "mutekiball";

char TextureNamePExp[6] __attribute__((aligned(4))) = "p_exp";

char TextureNamePanJetb01[11] __attribute__((aligned(4))) = "pan_jetb01";

char TextureNamePanJetb02[11] __attribute__((aligned(4))) = "pan_jetb02";

char TextureNamePanJetb03[11] __attribute__((aligned(4))) = "pan_jetb03";

char TextureNamePanlight[9] __attribute__((aligned(4))) = "panlight";

char TextureNameRing01[7] __attribute__((aligned(4))) = "ring01";

char TextureNameRing02[7] __attribute__((aligned(4))) = "ring02";

char TextureNameRing03[7] __attribute__((aligned(4))) = "ring03";

char TextureNameRing04[7] __attribute__((aligned(4))) = "ring04";

char TextureNameRing05[7] __attribute__((aligned(4))) = "ring05";

char TextureNameRing06[7] __attribute__((aligned(4))) = "ring06";

char TextureNameRing07[7] __attribute__((aligned(4))) = "ring07";

char TextureNameRing08[7] __attribute__((aligned(4))) = "ring08";

char TextureNameRoketthrust01[14] __attribute__((aligned(4))) = "roketthrust01";

char eternal_engine_roketthrust02_label[14] __attribute__((aligned(4))) = "roketthrust02";

char eternal_engine_roketthrust03_label[14] __attribute__((aligned(4))) = "roketthrust03";

char eternal_engine_roketthrust04_label[14] __attribute__((aligned(4))) = "roketthrust04";

char eternal_engine_roketthrust05_label[14] __attribute__((aligned(4))) = "roketthrust05";

char eternal_engine_roketthrust06_label[14] __attribute__((aligned(4))) = "roketthrust06";

char eternal_engine_roketthrust07_label[14] __attribute__((aligned(4))) = "roketthrust07";

char eternal_engine_roketthrust08_label[14] __attribute__((aligned(4))) = "roketthrust08";

char TextureNameSnowp01[8] __attribute__((aligned(4))) = "snowp01";

char TextureNameSnowp02[8] __attribute__((aligned(4))) = "snowp02";

char TextureNameSnowp03[8] __attribute__((aligned(4))) = "snowp03";

char TextureNameSnowp04[8] __attribute__((aligned(4))) = "snowp04";

char TextureNameSnowp05[8] __attribute__((aligned(4))) = "snowp05";

char TextureNameSnowp06[8] __attribute__((aligned(4))) = "snowp06";

char TextureNameSnowp07[8] __attribute__((aligned(4))) = "snowp07";

char TextureNameSnowp08[8] __attribute__((aligned(4))) = "snowp08";

char TextureNameSplashA01[11] __attribute__((aligned(4))) = "splash_a01";

char TextureNameSplashA02[11] __attribute__((aligned(4))) = "splash_a02";

char TextureNameSplashA03[11] __attribute__((aligned(4))) = "splash_a03";

char TextureNameSplashA04[11] __attribute__((aligned(4))) = "splash_a04";

char eternal_engine_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char eternal_engine_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char eternal_engine_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char eternal_engine_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char eternal_engine_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char TextureNameWatercolumn01[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg24D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(TextureNameBarriaN01) },
    { EfftexCommonTextureNames_fields_1(TextureNameBarriaN02) },
    { EfftexCommonTextureNames_fields_2(TextureNameBarriaN03) },
    { EfftexCommonTextureNames_fields_3(TextureNameBarriaN04) },
    { EfftexCommonTextureNames_fields_4(TextureNameBarriaN05) },
    { EfftexCommonTextureNames_fields_5(TextureNameBarriaN06) },
    { EfftexCommonTextureNames_fields_6(TextureNameBarriaN07) },
    { EfftexCommonTextureNames_fields_7(TextureNameBarriaN08) },
    { EfftexCommonTextureNames_fields_8(TextureNameBarriaT01) },
    { EfftexCommonTextureNames_fields_9(TextureNameBarriaT02) },
    { EfftexCommonTextureNames_fields_10(TextureNameBarriaT03) },
    { EfftexCommonTextureNames_fields_11(TextureNameBarriaT04) },
    { EfftexCommonTextureNames_fields_12(TextureNameBarriaT05) },
    { EfftexCommonTextureNames_fields_13(TextureNameBarriaT06) },
    { EfftexCommonTextureNames_fields_14(TextureNameBarriaT07) },
    { EfftexCommonTextureNames_fields_15(TextureNameBarriaT08) },
    { EfftexCommonTextureNames_fields_16(TextureNameBarriaT09) },
    { EfftexCommonTextureNames_fields_17(TextureNameBarriaT10) },
    { EfftexCommonTextureNames_fields_18(TextureNameBarriaT11) },
    { EfftexCommonTextureNames_fields_19(TextureNameBomb01) },
    { EfftexCommonTextureNames_fields_20(TextureNameBomb02) },
    { EfftexCommonTextureNames_fields_21(TextureNameBomb03) },
    { EfftexCommonTextureNames_fields_22(TextureNameBomb04) },
    { EfftexCommonTextureNames_fields_23(TextureNameBomb05) },
    { EfftexCommonTextureNames_fields_24(TextureNameBomb06) },
    { EfftexCommonTextureNames_fields_25(TextureNameBomb07) },
    { EfftexCommonTextureNames_fields_26(TextureNameBomb08) },
    { EfftexCommonTextureNames_fields_27(TextureNameBomb09) },
    { EfftexCommonTextureNames_fields_28(TextureNameBomb10) },
    { EfftexCommonTextureNames_fields_29(TextureNameBomb11) },
    { EfftexCommonTextureNames_fields_30(TextureNameBomb12) },
    { EfftexCommonTextureNames_fields_31(TextureNameBomb13) },
    { EfftexCommonTextureNames_fields_32(TextureNameBomb14) },
    { EfftexCommonTextureNames_fields_33(TextureNameBomb15) },
    { EfftexCommonTextureNames_fields_34(TextureNameBomb16) },
    { EfftexCommonTextureNames_fields_35(TextureNameBubble) },
    { EfftexCommonTextureNames_fields_36(TextureNameDust01) },
    { EfftexCommonTextureNames_fields_37(eternal_engine_dust02_label_1) },
    { EfftexCommonTextureNames_fields_38(eternal_engine_dust03_label_1) },
    { EfftexCommonTextureNames_fields_39(eternal_engine_dust04_label_1) },
    { EfftexCommonTextureNames_fields_40(eternal_engine_dust05_label_1) },
    { EfftexCommonTextureNames_fields_41(eternal_engine_dust06_label_1) },
    { EfftexCommonTextureNames_fields_42(eternal_engine_dust07_label_1) },
    { EfftexCommonTextureNames_fields_43(eternal_engine_dust08_label_1) },
    { EfftexCommonTextureNames_fields_44(TextureNameExp01) },
    { EfftexCommonTextureNames_fields_45(eternal_engine_exp02_label_1) },
    { EfftexCommonTextureNames_fields_46(eternal_engine_exp03_label_1) },
    { EfftexCommonTextureNames_fields_47(eternal_engine_exp04_label_1) },
    { EfftexCommonTextureNames_fields_48(eternal_engine_exp05_label_1) },
    { EfftexCommonTextureNames_fields_49(eternal_engine_exp06_label_1) },
    { EfftexCommonTextureNames_fields_50(eternal_engine_exp07_label_1) },
    { EfftexCommonTextureNames_fields_51(eternal_engine_exp08_label_1) },
    { EfftexCommonTextureNames_fields_52(eternal_engine_flame01_label_2) },
    { EfftexCommonTextureNames_fields_53(eternal_engine_flame02_label_2) },
    { EfftexCommonTextureNames_fields_54(eternal_engine_flame03_label_2) },
    { EfftexCommonTextureNames_fields_55(eternal_engine_flame04_label_2) },
    { EfftexCommonTextureNames_fields_56(eternal_engine_flame05_label_2) },
    { EfftexCommonTextureNames_fields_57(eternal_engine_flame06_label_2) },
    { EfftexCommonTextureNames_fields_58(eternal_engine_flame07_label_2) },
    { EfftexCommonTextureNames_fields_59(eternal_engine_flame08_label_2) },
    { EfftexCommonTextureNames_fields_60(eternal_engine_flame09_label_2) },
    { EfftexCommonTextureNames_fields_61(eternal_engine_flame10_label_2) },
    { EfftexCommonTextureNames_fields_62(eternal_engine_kiran01_label) },
    { EfftexCommonTextureNames_fields_63(eternal_engine_kiran02_label) },
    { EfftexCommonTextureNames_fields_64(eternal_engine_kiran03_label) },
    { EfftexCommonTextureNames_fields_65(eternal_engine_kiran04_label) },
    { EfftexCommonTextureNames_fields_66(TextureNameLens01) },
    { EfftexCommonTextureNames_fields_67(TextureNameLens02) },
    { EfftexCommonTextureNames_fields_68(TextureNameLens03) },
    { EfftexCommonTextureNames_fields_69(TextureNameLens04) },
    { EfftexCommonTextureNames_fields_70(TextureNameLens05) },
    { EfftexCommonTextureNames_fields_71(TextureNameLens06) },
    { EfftexCommonTextureNames_fields_72(TextureNameLens07) },
    { EfftexCommonTextureNames_fields_73(TextureNameMuteki01) },
    { EfftexCommonTextureNames_fields_74(TextureNameMuteki02) },
    { EfftexCommonTextureNames_fields_75(TextureNameMuteki03) },
    { EfftexCommonTextureNames_fields_76(TextureNameMuteki04) },
    { EfftexCommonTextureNames_fields_77(TextureNameMuteki05) },
    { EfftexCommonTextureNames_fields_78(TextureNameMuteki06) },
    { EfftexCommonTextureNames_fields_79(TextureNameMuteki07) },
    { EfftexCommonTextureNames_fields_80(TextureNameMuteki08) },
    { EfftexCommonTextureNames_fields_81(TextureNameMutekiball) },
    { EfftexCommonTextureNames_fields_82(TextureNamePExp) },
    { EfftexCommonTextureNames_fields_83(TextureNamePanJetb01) },
    { EfftexCommonTextureNames_fields_84(TextureNamePanJetb02) },
    { EfftexCommonTextureNames_fields_85(TextureNamePanJetb03) },
    { EfftexCommonTextureNames_fields_86(TextureNamePanlight) },
    { EfftexCommonTextureNames_fields_87(TextureNameRing01) },
    { EfftexCommonTextureNames_fields_88(TextureNameRing02) },
    { EfftexCommonTextureNames_fields_89(TextureNameRing03) },
    { EfftexCommonTextureNames_fields_90(TextureNameRing04) },
    { EfftexCommonTextureNames_fields_91(TextureNameRing05) },
    { EfftexCommonTextureNames_fields_92(TextureNameRing06) },
    { EfftexCommonTextureNames_fields_93(TextureNameRing07) },
    { EfftexCommonTextureNames_fields_94(TextureNameRing08) },
    { EfftexCommonTextureNames_fields_95(TextureNameRoketthrust01) },
    { EfftexCommonTextureNames_fields_96(eternal_engine_roketthrust02_label) },
    { EfftexCommonTextureNames_fields_97(eternal_engine_roketthrust03_label) },
    { EfftexCommonTextureNames_fields_98(eternal_engine_roketthrust04_label) },
    { EfftexCommonTextureNames_fields_99(eternal_engine_roketthrust05_label) },
    { EfftexCommonTextureNames_fields_100(eternal_engine_roketthrust06_label) },
    { EfftexCommonTextureNames_fields_101(eternal_engine_roketthrust07_label) },
    { EfftexCommonTextureNames_fields_102(eternal_engine_roketthrust08_label) },
    { EfftexCommonTextureNames_fields_103(TextureNameSnowp01) },
    { EfftexCommonTextureNames_fields_104(TextureNameSnowp02) },
    { EfftexCommonTextureNames_fields_105(TextureNameSnowp03) },
    { EfftexCommonTextureNames_fields_106(TextureNameSnowp04) },
    { EfftexCommonTextureNames_fields_107(TextureNameSnowp05) },
    { EfftexCommonTextureNames_fields_108(TextureNameSnowp06) },
    { EfftexCommonTextureNames_fields_109(TextureNameSnowp07) },
    { EfftexCommonTextureNames_fields_110(TextureNameSnowp08) },
    { EfftexCommonTextureNames_fields_111(TextureNameSplashA01) },
    { EfftexCommonTextureNames_fields_112(TextureNameSplashA02) },
    { EfftexCommonTextureNames_fields_113(TextureNameSplashA03) },
    { EfftexCommonTextureNames_fields_114(TextureNameSplashA04) },
    { EfftexCommonTextureNames_fields_115(eternal_engine_splash_a05_label_1) },
    { EfftexCommonTextureNames_fields_116(eternal_engine_splash_a06_label_1) },
    { EfftexCommonTextureNames_fields_117(eternal_engine_splash_a07_label_1) },
    { EfftexCommonTextureNames_fields_118(eternal_engine_splash_a08_label_1) },
    { EfftexCommonTextureNames_fields_119(eternal_engine_tsuchi_yama_text_1) },
    { EfftexCommonTextureNames_fields_120(TextureNameWatercolumn01) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg24D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char eternal_engine_eye_right_text_2[10] __attribute__((aligned(4))) = "eye_right";

char eternal_engine_eye_right2_label_2[11] __attribute__((aligned(4))) = "eye_right2";

char eternal_engine_ltam_text_2[5] __attribute__((aligned(4))) = "ltam";

char eternal_engine_miu128_cg003_label_2[13] __attribute__((aligned(4))) = "miu128_cg003";

char eternal_engine_miu128_ee001_label_2[13] __attribute__((aligned(4))) = "miu128_ee001";

char eternal_engine_miu128_ee002_label_2[13] __attribute__((aligned(4))) = "miu128_ee002";

char eternal_engine_miu128_ee003_label_2[13] __attribute__((aligned(4))) = "miu128_ee003";

char eternal_engine_miu256_cg005_label_2[13] __attribute__((aligned(4))) = "miu256_cg005";

char eternal_engine_miu256_cg006_label_3[13] __attribute__((aligned(4))) = "miu256_cg006";

char eternal_engine_miu32_cg001_label_2[12] __attribute__((aligned(4))) = "miu32_cg001";

char eternal_engine_miu32_ee001_label_5[12] __attribute__((aligned(4))) = "miu32_ee001";

char eternal_engine_miu64_cg005_label_4[12] __attribute__((aligned(4))) = "miu64_cg005";

char eternal_engine_miu64_cg006_label_4[12] __attribute__((aligned(4))) = "miu64_cg006";

char eternal_engine_miu64_cg014_label_3[12] __attribute__((aligned(4))) = "miu64_cg014";

char eternal_engine_miu64_cg019_label_2[12] __attribute__((aligned(4))) = "miu64_cg019";

char eternal_engine_miu64_cg020_label_5[12] __attribute__((aligned(4))) = "miu64_cg020";

char eternal_engine_miu64_cg021_label_4[12] __attribute__((aligned(4))) = "miu64_cg021";

char eternal_engine_miu64_ee001_label_3[12] __attribute__((aligned(4))) = "miu64_ee001";

char eternal_engine_miu64_ee002_label_2[12] __attribute__((aligned(4))) = "miu64_ee002";

char eternal_engine_miu64_ee003_label_2[12] __attribute__((aligned(4))) = "miu64_ee003";

char eternal_engine_miu64_ee004_label_3[12] __attribute__((aligned(4))) = "miu64_ee004";

char eternal_engine_p_shadow_text_2[9] __attribute__((aligned(4))) = "p_shadow";

char eternal_engine_tama_text_2[5] __attribute__((aligned(4))) = "tama";

char eternal_engine_tama1_label_2[6] __attribute__((aligned(4))) = "tama1";

NJS_TEXNAME ObjtexStg24TextureNames[24] = {
#include "assets/stg24D/ObjtexStg24TextureNames.inc"
    { ObjtexStg24TextureNames_fields_0(eternal_engine_eye_right_text_2) },
    { ObjtexStg24TextureNames_fields_1(eternal_engine_eye_right2_label_2) },
    { ObjtexStg24TextureNames_fields_2(eternal_engine_ltam_text_2) },
    { ObjtexStg24TextureNames_fields_3(eternal_engine_miu128_cg003_label_2) },
    { ObjtexStg24TextureNames_fields_4(eternal_engine_miu128_ee001_label_2) },
    { ObjtexStg24TextureNames_fields_5(eternal_engine_miu128_ee002_label_2) },
    { ObjtexStg24TextureNames_fields_6(eternal_engine_miu128_ee003_label_2) },
    { ObjtexStg24TextureNames_fields_7(eternal_engine_miu256_cg005_label_2) },
    { ObjtexStg24TextureNames_fields_8(eternal_engine_miu256_cg006_label_3) },
    { ObjtexStg24TextureNames_fields_9(eternal_engine_miu32_cg001_label_2) },
    { ObjtexStg24TextureNames_fields_10(eternal_engine_miu32_ee001_label_5) },
    { ObjtexStg24TextureNames_fields_11(eternal_engine_miu64_cg005_label_4) },
    { ObjtexStg24TextureNames_fields_12(eternal_engine_miu64_cg006_label_4) },
    { ObjtexStg24TextureNames_fields_13(eternal_engine_miu64_cg014_label_3) },
    { ObjtexStg24TextureNames_fields_14(eternal_engine_miu64_cg019_label_2) },
    { ObjtexStg24TextureNames_fields_15(eternal_engine_miu64_cg020_label_5) },
    { ObjtexStg24TextureNames_fields_16(eternal_engine_miu64_cg021_label_4) },
    { ObjtexStg24TextureNames_fields_17(eternal_engine_miu64_ee001_label_3) },
    { ObjtexStg24TextureNames_fields_18(eternal_engine_miu64_ee002_label_2) },
    { ObjtexStg24TextureNames_fields_19(eternal_engine_miu64_ee003_label_2) },
    { ObjtexStg24TextureNames_fields_20(eternal_engine_miu64_ee004_label_3) },
    { ObjtexStg24TextureNames_fields_21(eternal_engine_p_shadow_text_2) },
    { ObjtexStg24TextureNames_fields_22(eternal_engine_tama_text_2) },
    { ObjtexStg24TextureNames_fields_23(eternal_engine_tama1_label_2) },
};

NJS_TEXLIST ObjtexStg24Textures = {
#include "assets/stg24D/ObjtexStg24Textures.inc"
    ObjtexStg24Textures_fields_0(ObjtexStg24TextureNames)
};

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

extern NJS_TEXLIST *eternal_engine_sikake_mixed_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_collectible_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_ground_monitor_runtime_assets_texture_lists[];
extern NJS_TEXLIST *eternal_engine_item_monitor_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_bunchin_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_rotating_platform_texture_lists[];
extern NJS_TEXLIST *eternal_engine_ginja_sikake_01_15_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_placement_target_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_spring_platform_runtime_records_texture_lists[];
extern NJS_TEXLIST *eternal_engine_chao_pipe_collision_and_flags_texture_lists[];
extern NJS_TEXLIST *eternal_engine_fragment_collapse_texture_lists[];
extern NJS_TEXLIST *eternal_engine_breakable_container_resource_data_texture_lists[];
extern NJS_TEXLIST *eternal_engine_container_fragment_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_upgrade_item_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_switch_control_data_texture_lists[];
extern NJS_TEXLIST *eternal_engine_sikake_25_collision_and_textures_texture_lists[];
extern NJS_TEXLIST *eternal_engine_model_resources_texture_lists[];
extern NJS_TEXLIST *eternal_engine_render_objects_texture_lists[];
extern NJS_TEXLIST *eternal_engine_hint_box_overlay_models_texture_lists[];
extern NJS_TEXLIST *shared_interaction_messages_texture_lists[];
extern NJS_TEXLIST *eternal_engine_kdasiba_runtime_data_texture_lists[];
extern NJS_TEXLIST *eternal_engine_activation_trail_settings_texture_lists[];
extern NJS_TEXLIST *eternal_engine_solid_motion_model_texture_lists_1[];
extern NJS_TEXLIST *eternal_engine_container_resource_bindings_texture_lists[];
extern NJS_TEXLIST *eternal_engine_chao_key_texture_and_angles_texture_lists[];
extern NJS_TEXLIST *eternal_engine_particle_emitter_texture_lists[];
extern NJS_TEXLIST *eternal_engine_actor_clip_texture_tables_texture_lists[];
extern NJS_TEXLIST *eternal_engine_solid_motion_model_texture_lists_2[];
extern NJS_TEXLIST *eternal_engine_sikake_47_model_texture_lists[];
extern NJS_TEXLIST *eternal_engine_miu_mixed_models_texture_lists_2[];
extern NJS_TEXLIST *eternal_engine_miu_chunk_basic_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_miu_mixed_models_texture_lists_1[];
extern NJS_TEXLIST *eternal_engine_bridge_runtime_data_texture_lists[];
extern NJS_TEXLIST *eternal_engine_eye_flame_models_texture_lists_1[];
extern NJS_TEXLIST *eternal_engine_miu_scene_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_miu_model_group_texture_lists[];
extern NJS_TEXLIST *eternal_engine_miu_basic_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_miu_surface_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_miu_scene_models_secondary_texture_lists[];
extern NJS_TEXLIST *eternal_engine_miu_diffuse_model_pair_texture_lists[];
extern NJS_TEXLIST *eternal_engine_ginja_geometry_texture_lists[];
extern NJS_TEXLIST *eternal_engine_scene_planar_geometry_texture_lists[];
extern NJS_TEXLIST *eternal_engine_miu_object_models_texture_lists[];
extern NJS_TEXLIST *eternal_engine_scene_ginja_and_miu_resources_texture_lists[];
extern NJS_TEXLIST *eternal_engine_miu_model_set_texture_lists[];

NJS_TEXLIST *eternal_engine_barrier_texture_names_texture_lists[16] = {
#include "assets/stg24D/eternal_engine_barrier_texture_names_texture_lists.inc"
    eternal_engine_barrier_texture_names_texture_lists_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &dash_pad_base_texture_list, &dash_pad_animated_texture_list, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &eternal_engine_tsuchi_yama_texture_names_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **ObjectTextureGroups[47] = {
    eternal_engine_barrier_texture_names_texture_lists, eternal_engine_sikake_mixed_models_texture_lists, eternal_engine_collectible_models_texture_lists, eternal_engine_ground_monitor_runtime_assets_texture_lists,
    eternal_engine_item_monitor_models_texture_lists, eternal_engine_bunchin_models_texture_lists, eternal_engine_rotating_platform_texture_lists, eternal_engine_ginja_sikake_01_15_models_texture_lists,
    eternal_engine_placement_target_models_texture_lists, eternal_engine_spring_platform_runtime_records_texture_lists, eternal_engine_chao_pipe_collision_and_flags_texture_lists, eternal_engine_fragment_collapse_texture_lists,
    eternal_engine_breakable_container_resource_data_texture_lists, eternal_engine_container_fragment_models_texture_lists, eternal_engine_upgrade_item_models_texture_lists, eternal_engine_switch_control_data_texture_lists,
    eternal_engine_sikake_25_collision_and_textures_texture_lists, eternal_engine_model_resources_texture_lists, eternal_engine_render_objects_texture_lists, eternal_engine_hint_box_overlay_models_texture_lists,
    shared_interaction_messages_texture_lists, eternal_engine_kdasiba_runtime_data_texture_lists, eternal_engine_activation_trail_settings_texture_lists, eternal_engine_solid_motion_model_texture_lists_1,
    eternal_engine_container_resource_bindings_texture_lists, eternal_engine_chao_key_texture_and_angles_texture_lists, eternal_engine_particle_emitter_texture_lists, eternal_engine_actor_clip_texture_tables_texture_lists,
    eternal_engine_solid_motion_model_texture_lists_2, eternal_engine_sikake_47_model_texture_lists, eternal_engine_miu_mixed_models_texture_lists_2, eternal_engine_miu_chunk_basic_models_texture_lists,
    eternal_engine_miu_mixed_models_texture_lists_1, eternal_engine_bridge_runtime_data_texture_lists, eternal_engine_eye_flame_models_texture_lists_1, eternal_engine_miu_scene_models_texture_lists,
    eternal_engine_miu_model_group_texture_lists, eternal_engine_miu_basic_models_texture_lists, eternal_engine_miu_surface_models_texture_lists, eternal_engine_miu_scene_models_secondary_texture_lists,
    eternal_engine_miu_diffuse_model_pair_texture_lists, eternal_engine_ginja_geometry_texture_lists, eternal_engine_scene_planar_geometry_texture_lists, eternal_engine_miu_object_models_texture_lists,
    eternal_engine_scene_ginja_and_miu_resources_texture_lists, eternal_engine_miu_model_set_texture_lists, NULL,
};

char ObjtexStg24ArchiveName[] __attribute__((aligned(4))) = "objtex_stg24";
