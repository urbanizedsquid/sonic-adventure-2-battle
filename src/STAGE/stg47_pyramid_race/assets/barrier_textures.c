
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

extern char short_pyramid_2p_barrier_textures_bombfire_texture_name[9];
extern char short_pyramid_2p_barrier_textures_itemp_10ring_texture_name[13];
extern char short_pyramid_2p_barrier_textures_itemp_1up_texture_name[10];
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
extern char TextureNameSikake01128[14];
extern char short_pyramid_2p_barrier_textures_sikake_02_128_name[14];
extern char short_pyramid_2p_barrier_textures_sikake_03_64_name[13];
extern char TextureNameSikake0464[13];
extern char TextureNameSikake0564[13];
extern char short_pyramid_2p_barrier_textures_sikake_06_64_name[13];
extern char TextureNameSikake0764[13];
extern char TextureNameSikake0864[13];
extern char TextureNameSikake0932[13];
extern char TextureNameSikake10128[14];
extern char short_pyramid_2p_barrier_textures_sikake_11_64_name[13];
extern char TextureNameSikake1264[13];
extern char TextureNameSikake1364[13];
extern char TextureNameSikake1432[13];
extern char TextureNameSikake1564[13];
extern char TextureNameSikake1664[13];
extern char short_pyramid_2p_barrier_textures_sikake_17_64_name[13];
extern char TextureNameSikake18128[14];
extern char TextureNameSikake19128[14];
extern char TextureNameSikake20128[14];
extern char short_pyramid_2p_barrier_textures_sikake_21_128_name[14];
extern char TextureNameSikake2264[13];
extern char TextureNameSikake2364[13];
extern char TextureNameSikake2464[13];
extern char TextureNameSikake2564[13];
extern char TextureNameSikake2664[13];
extern char TextureNameSikake2764[13];
extern char TextureNameSikake2864[13];
extern char TextureNameSikake2964[13];
extern char TextureNameSikake3064[13];
extern char TextureNameSikake31128[14];
extern char TextureNameSikake3264[13];
extern char TextureNameSikake33128[14];
extern char TextureNameSikake3464[13];
extern char TextureNameSikake3532[13];
extern char TextureNameSikake3632[13];
extern char TextureNameSikake3732[13];
extern char TextureNameSikake38128[14];
extern char TextureNameSikake39128[14];
extern char TextureNameSikake4064[13];
extern char TextureNameSikake4132[13];
extern char TextureNameSikake4232[13];
extern char TextureNameSikake4332[13];
extern char TextureNameSikake4432[13];
extern char TextureNameSikake4564[13];
extern char TextureNameSikake46128[14];
extern char TextureNameSikake47128[14];
extern char TextureNameSikake4864[13];
extern char TextureNameSikake4964[13];
extern char TextureNameSikake5064[13];
extern char TextureNameSikake5164[13];
extern char TextureNameSikake5232[13];
extern char short_pyramid_2p_barrier_textures_thhikari01_name[11];
extern char short_pyramid_2p_barrier_textures_thhikari02_name[11];
extern char short_pyramid_2p_barrier_textures_thhikari03_name[11];
extern char short_pyramid_2p_barrier_textures_thhikari04_name[11];
extern char short_pyramid_2p_barrier_textures_thhikari05_name[11];
extern char short_pyramid_2p_barrier_textures_thhikari06_name[11];
extern char short_pyramid_2p_barrier_textures_thhikari07_name[11];
extern char short_pyramid_2p_barrier_textures_thhikari08_name[11];
extern char short_pyramid_2p_barrier_textures_thtsubu01_name[10];
extern char short_pyramid_2p_barrier_textures_thtsubu02_name[10];
extern char short_pyramid_2p_barrier_textures_thtsubu03_name[10];
extern char short_pyramid_2p_barrier_textures_thtsubu04_name[10];
extern char short_pyramid_2p_barrier_textures_thtsubu05_name[10];
extern char short_pyramid_2p_barrier_textures_thtsubu06_name[10];
extern char short_pyramid_2p_barrier_textures_thtsubu07_name[10];
extern char short_pyramid_2p_barrier_textures_thtsubu08_name[10];
extern NJS_TEXNAME short_pyramid_2p_barrier_textures_01_texture_names[87];
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_01;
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
extern char TextureNameDust02[7];
extern char TextureNameDust03[7];
extern char TextureNameDust04[7];
extern char TextureNameDust05[7];
extern char TextureNameDust06[7];
extern char TextureNameDust07[7];
extern char TextureNameDust08[7];
extern char TextureNameExp01[6];
extern char TextureNameExp02[6];
extern char TextureNameExp03[6];
extern char TextureNameExp04[6];
extern char TextureNameExp05[6];
extern char TextureNameExp06[6];
extern char TextureNameExp07[6];
extern char TextureNameExp08[6];
extern char TextureNameFlame01[8];
extern char TextureNameFlame02[8];
extern char TextureNameFlame03[8];
extern char TextureNameFlame04[8];
extern char TextureNameFlame05[8];
extern char TextureNameFlame06[8];
extern char TextureNameFlame07[8];
extern char TextureNameFlame08[8];
extern char TextureNameFlame09[8];
extern char TextureNameFlame10[8];
extern char TextureNameKiran01[8];
extern char TextureNameKiran02[8];
extern char TextureNameKiran03[8];
extern char TextureNameKiran04[8];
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
extern char TextureNameRoketthrust02[14];
extern char TextureNameRoketthrust03[14];
extern char TextureNameRoketthrust04[14];
extern char TextureNameRoketthrust05[14];
extern char TextureNameRoketthrust06[14];
extern char TextureNameRoketthrust07[14];
extern char TextureNameRoketthrust08[14];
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
extern char TextureNameSplashA05[11];
extern char TextureNameSplashA06[11];
extern char TextureNameSplashA07[11];
extern char TextureNameSplashA08[11];
extern char short_pyramid_2p_barrier_textures_tsuchi_yama_name[12];
extern char TextureNameWatercolumn01[14];
extern NJS_TEXNAME short_pyramid_2p_barrier_textures_02_texture_names[121];
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_02;
extern char short_pyramid_2p_barrier_textures_dz_hb_ahata128_name[15];
extern char TextureNameDzHbAsiba128[15];
extern char TextureNameDzHbAsiba32[14];
extern char TextureNameDzHbEggbox256[16];
extern char TextureNameDzHbEggboxAa256[19];
extern char TextureNameDzHbEggboxAaa256[20];
extern char TextureNameDzHbEggboxBase256[21];
extern char TextureNameDzHbEggboxDanmen128[23];
extern char TextureNameDzHbEggboxUp256[19];
extern char TextureNameDzHbEggboxUpaa256[21];
extern char TextureNameDzHbEggboxUpaaa256[22];
extern char TextureNameDzHbEgghasiraSita128[24];
extern char TextureNameDzHbEgghasiraUe128[22];
extern char TextureNameDzHbEggwall256[17];
extern char TextureNameDzHbEggwallDanmen128[24];
extern char TextureNameDzHbEggwallKowareAaa256[28];
extern char TextureNameDzHbEggwallKowareBbb256[28];
extern char TextureNameDzHbOilderrickArm256[24];
extern char TextureNameDzHbOilderrickLeg64[23];
extern char TextureNameDzHbOilderrickRid64[23];
extern char short_pyramid_2p_barrier_textures_dz_hb_oilderrick_tank128_name[25];
extern char short_pyramid_2p_barrier_textures_dz_hb_oilderrick_weight128_name[27];
extern char short_pyramid_2p_barrier_textures_dz_hb_oilderrick_wire8_name[23];
extern char TextureNameDzHbPlantAlpha128[21];
extern char TextureNameDzHbSarumat128[17];
extern char TextureNameDzHbTubo128[14];
extern char TextureNameDzHbTuboKage32[18];
extern char TextureNameKdHbAsiba4[13];
extern char TextureNameKdHbGckemuri01[17];
extern char TextureNameKdHbKage3[12];
extern char TextureNameKdSoSaku1[12];
extern NJS_TEXNAME short_pyramid_2p_barrier_textures_03_texture_names[35];
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_03;
extern char TextureNameKdHbAmi2[11];
extern char TextureNameKdHbHasira3[14];
extern char TextureNameKdHbHasira4[14];
extern char TextureNameKdHbHasira5[14];
extern char TextureNameKdHbKabe1[12];
extern char TextureNameKdHbKabe2[12];
extern char TextureNameKdHbKage1[12];
extern char TextureNameKdHbSaku1[12];
extern char TextureNameKdHbSekihi1[14];
extern char TextureNameKdHbSekihi3[14];
extern char TextureNameKdHbSekihi5[14];
extern NJS_TEXNAME short_pyramid_2p_barrier_textures_04_texture_names[11];
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_04;
extern char TextureNameDzSoRyuusa0001[18];
extern char TextureNameDzSoRyuusa0002[18];
extern char TextureNameDzSoRyuusa0003[18];
extern char TextureNameDzSoRyuusa0004[18];
extern char TextureNameDzSoRyuusa0005[18];
extern char TextureNameDzSoRyuusa0006[18];
extern char TextureNameDzSoRyuusa0007[18];
extern char TextureNameDzSoRyuusa0008[18];
extern char TextureNameDzSoRyuusa0009[18];
extern char TextureNameDzSoRyuusa0010[18];
extern char TextureNameDzSoRyuusa0011[18];
extern char TextureNameDzSoRyuusa0012[18];
extern char TextureNameDzSoRyuusa0013[18];
extern char TextureNameDzSoRyuusa0014[18];
extern char TextureNameDzSoRyuusa0015[18];
extern char TextureNameDzSoRyuusa0016[18];
extern char TextureNameDzSoRyuusa0017[18];
extern char TextureNameDzSoRyuusa0018[18];
extern char TextureNameDzSoRyuusa0019[18];
extern char TextureNameDzSoRyuusa0020[18];
extern char TextureNameDzSoRyuusa0021[18];
extern char TextureNameDzSoRyuusa0022[18];
extern char TextureNameDzSoRyuusa0023[18];
extern char TextureNameDzSoRyuusa0024[18];
extern char TextureNameDzSoRyuusa0025[18];
extern char TextureNameDzSoRyuusa0026[18];
extern char TextureNameDzSoRyuusa0027[18];
extern char TextureNameDzSoRyuusa0028[18];
extern char TextureNameDzSoRyuusa0029[18];
extern char TextureNameDzSoRyuusa0030[18];
extern char TextureNameDzSoRyuusa0031[18];
extern char TextureNameDzSoRyuusa0032[18];
extern char TextureNameKdSoYuka1[12];
extern NJS_TEXNAME short_pyramid_2p_barrier_textures_05_texture_names[33];
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_05;
extern char short_pyramid_2p_barrier_textures_sikake_18_128e_name[15];
extern char short_pyramid_2p_barrier_textures_sikake_20_128e_name[15];
extern char short_pyramid_2p_barrier_textures_sikake_46_128e_name[15];
extern char short_pyramid_2p_barrier_textures_sikake_47_128e_name[15];
extern NJS_TEXNAME short_pyramid_2p_barrier_textures_06_texture_names[4];
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_06;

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

char TextureNameSikake01128[14] __attribute__((aligned(4))) = "sikake_01_128";

char short_pyramid_2p_barrier_textures_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char short_pyramid_2p_barrier_textures_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char TextureNameSikake0464[13] __attribute__((aligned(4))) = "sikake_04_64";

char TextureNameSikake0564[13] __attribute__((aligned(4))) = "sikake_05_64";

char short_pyramid_2p_barrier_textures_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char TextureNameSikake0764[13] __attribute__((aligned(4))) = "sikake_07_64";

char TextureNameSikake0864[13] __attribute__((aligned(4))) = "sikake_08_64";

char TextureNameSikake0932[13] __attribute__((aligned(4))) = "sikake_09_32";

char TextureNameSikake10128[14] __attribute__((aligned(4))) = "sikake_10_128";

char short_pyramid_2p_barrier_textures_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char TextureNameSikake1264[13] __attribute__((aligned(4))) = "sikake_12_64";

char TextureNameSikake1364[13] __attribute__((aligned(4))) = "sikake_13_64";

char TextureNameSikake1432[13] __attribute__((aligned(4))) = "sikake_14_32";

char TextureNameSikake1564[13] __attribute__((aligned(4))) = "sikake_15_64";

char TextureNameSikake1664[13] __attribute__((aligned(4))) = "sikake_16_64";

char short_pyramid_2p_barrier_textures_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char TextureNameSikake18128[14] __attribute__((aligned(4))) = "sikake_18_128";

char TextureNameSikake19128[14] __attribute__((aligned(4))) = "sikake_19_128";

char TextureNameSikake20128[14] __attribute__((aligned(4))) = "sikake_20_128";

char short_pyramid_2p_barrier_textures_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char TextureNameSikake2264[13] __attribute__((aligned(4))) = "sikake_22_64";

char TextureNameSikake2364[13] __attribute__((aligned(4))) = "sikake_23_64";

char TextureNameSikake2464[13] __attribute__((aligned(4))) = "sikake_24_64";

char TextureNameSikake2564[13] __attribute__((aligned(4))) = "sikake_25_64";

char TextureNameSikake2664[13] __attribute__((aligned(4))) = "sikake_26_64";

char TextureNameSikake2764[13] __attribute__((aligned(4))) = "sikake_27_64";

char TextureNameSikake2864[13] __attribute__((aligned(4))) = "sikake_28_64";

char TextureNameSikake2964[13] __attribute__((aligned(4))) = "sikake_29_64";

char TextureNameSikake3064[13] __attribute__((aligned(4))) = "sikake_30_64";

char TextureNameSikake31128[14] __attribute__((aligned(4))) = "sikake_31_128";

char TextureNameSikake3264[13] __attribute__((aligned(4))) = "sikake_32_64";

char TextureNameSikake33128[14] __attribute__((aligned(4))) = "sikake_33_128";

char TextureNameSikake3464[13] __attribute__((aligned(4))) = "sikake_34_64";

char TextureNameSikake3532[13] __attribute__((aligned(4))) = "sikake_35_32";

char TextureNameSikake3632[13] __attribute__((aligned(4))) = "sikake_36_32";

char TextureNameSikake3732[13] __attribute__((aligned(4))) = "sikake_37_32";

char TextureNameSikake38128[14] __attribute__((aligned(4))) = "sikake_38_128";

char TextureNameSikake39128[14] __attribute__((aligned(4))) = "sikake_39_128";

char TextureNameSikake4064[13] __attribute__((aligned(4))) = "sikake_40_64";

char TextureNameSikake4132[13] __attribute__((aligned(4))) = "sikake_41_32";

char TextureNameSikake4232[13] __attribute__((aligned(4))) = "sikake_42_32";

char TextureNameSikake4332[13] __attribute__((aligned(4))) = "sikake_43_32";

char TextureNameSikake4432[13] __attribute__((aligned(4))) = "sikake_44_32";

char TextureNameSikake4564[13] __attribute__((aligned(4))) = "sikake_45_64";

char TextureNameSikake46128[14] __attribute__((aligned(4))) = "sikake_46_128";

char TextureNameSikake47128[14] __attribute__((aligned(4))) = "sikake_47_128";

char TextureNameSikake4864[13] __attribute__((aligned(4))) = "sikake_48_64";

char TextureNameSikake4964[13] __attribute__((aligned(4))) = "sikake_49_64";

char TextureNameSikake5064[13] __attribute__((aligned(4))) = "sikake_50_64";

char TextureNameSikake5164[13] __attribute__((aligned(4))) = "sikake_51_64";

char TextureNameSikake5232[13] __attribute__((aligned(4))) = "sikake_52_32";

char short_pyramid_2p_barrier_textures_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char short_pyramid_2p_barrier_textures_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char short_pyramid_2p_barrier_textures_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char short_pyramid_2p_barrier_textures_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char short_pyramid_2p_barrier_textures_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char short_pyramid_2p_barrier_textures_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char short_pyramid_2p_barrier_textures_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char short_pyramid_2p_barrier_textures_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char short_pyramid_2p_barrier_textures_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char short_pyramid_2p_barrier_textures_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char short_pyramid_2p_barrier_textures_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char short_pyramid_2p_barrier_textures_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char short_pyramid_2p_barrier_textures_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char short_pyramid_2p_barrier_textures_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char short_pyramid_2p_barrier_textures_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char short_pyramid_2p_barrier_textures_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME short_pyramid_2p_barrier_textures_01_texture_names[87] = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_01_texture_names.inc"
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_0(short_pyramid_2p_barrier_textures_bombfire_texture_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_1(short_pyramid_2p_barrier_textures_itemp_10ring_texture_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_2(short_pyramid_2p_barrier_textures_itemp_1up_texture_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_3(TextureNameItemp1up2) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_4(TextureNameItemp1up3) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_5(TextureNameItemp1up4) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_6(TextureNameItemp1up5) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_7(TextureNameItemp1up6) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_8(TextureNameItemp20ring) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_9(TextureNameItemp5ring) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_10(TextureNameItempBarrier) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_11(TextureNameItempBomb) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_12(TextureNameItempLife) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_13(TextureNameItempMagnet) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_14(TextureNameItempRandomring) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_15(TextureNameItempSpeed) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_16(TextureNameItempSuper) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_17(TextureNameKyotu32Marukage) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_18(TextureNameKyotu64Marukage) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_19(TextureNameSikake01128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_20(short_pyramid_2p_barrier_textures_sikake_02_128_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_21(short_pyramid_2p_barrier_textures_sikake_03_64_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_22(TextureNameSikake0464) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_23(TextureNameSikake0564) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_24(short_pyramid_2p_barrier_textures_sikake_06_64_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_25(TextureNameSikake0764) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_26(TextureNameSikake0864) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_27(TextureNameSikake0932) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_28(TextureNameSikake10128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_29(short_pyramid_2p_barrier_textures_sikake_11_64_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_30(TextureNameSikake1264) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_31(TextureNameSikake1364) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_32(TextureNameSikake1432) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_33(TextureNameSikake1564) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_34(TextureNameSikake1664) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_35(short_pyramid_2p_barrier_textures_sikake_17_64_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_36(TextureNameSikake18128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_37(TextureNameSikake19128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_38(TextureNameSikake20128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_39(short_pyramid_2p_barrier_textures_sikake_21_128_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_40(TextureNameSikake2264) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_41(TextureNameSikake2364) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_42(TextureNameSikake2464) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_43(TextureNameSikake2564) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_44(TextureNameSikake2664) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_45(TextureNameSikake2764) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_46(TextureNameSikake2864) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_47(TextureNameSikake2964) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_48(TextureNameSikake3064) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_49(TextureNameSikake31128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_50(TextureNameSikake3264) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_51(TextureNameSikake33128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_52(TextureNameSikake3464) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_53(TextureNameSikake3532) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_54(TextureNameSikake3632) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_55(TextureNameSikake3732) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_56(TextureNameSikake38128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_57(TextureNameSikake39128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_58(TextureNameSikake4064) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_59(TextureNameSikake4132) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_60(TextureNameSikake4232) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_61(TextureNameSikake4332) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_62(TextureNameSikake4432) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_63(TextureNameSikake4564) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_64(TextureNameSikake46128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_65(TextureNameSikake47128) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_66(TextureNameSikake4864) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_67(TextureNameSikake4964) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_68(TextureNameSikake5064) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_69(TextureNameSikake5164) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_70(TextureNameSikake5232) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_71(short_pyramid_2p_barrier_textures_thhikari01_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_72(short_pyramid_2p_barrier_textures_thhikari02_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_73(short_pyramid_2p_barrier_textures_thhikari03_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_74(short_pyramid_2p_barrier_textures_thhikari04_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_75(short_pyramid_2p_barrier_textures_thhikari05_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_76(short_pyramid_2p_barrier_textures_thhikari06_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_77(short_pyramid_2p_barrier_textures_thhikari07_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_78(short_pyramid_2p_barrier_textures_thhikari08_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_79(short_pyramid_2p_barrier_textures_thtsubu01_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_80(short_pyramid_2p_barrier_textures_thtsubu02_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_81(short_pyramid_2p_barrier_textures_thtsubu03_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_82(short_pyramid_2p_barrier_textures_thtsubu04_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_83(short_pyramid_2p_barrier_textures_thtsubu05_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_84(short_pyramid_2p_barrier_textures_thtsubu06_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_85(short_pyramid_2p_barrier_textures_thtsubu07_name) },
    { short_pyramid_2p_barrier_textures_01_texture_names_fields_86(short_pyramid_2p_barrier_textures_thtsubu08_name) },
};

NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_texture_list_01.inc"
    short_pyramid_2p_barrier_textures_texture_list_01_fields_0(short_pyramid_2p_barrier_textures_01_texture_names)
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

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

char TextureNameExp01[6] __attribute__((aligned(4))) = "exp01";

char TextureNameExp02[6] __attribute__((aligned(4))) = "exp02";

char TextureNameExp03[6] __attribute__((aligned(4))) = "exp03";

char TextureNameExp04[6] __attribute__((aligned(4))) = "exp04";

char TextureNameExp05[6] __attribute__((aligned(4))) = "exp05";

char TextureNameExp06[6] __attribute__((aligned(4))) = "exp06";

char TextureNameExp07[6] __attribute__((aligned(4))) = "exp07";

char TextureNameExp08[6] __attribute__((aligned(4))) = "exp08";

char TextureNameFlame01[8] __attribute__((aligned(4))) = "flame01";

char TextureNameFlame02[8] __attribute__((aligned(4))) = "flame02";

char TextureNameFlame03[8] __attribute__((aligned(4))) = "flame03";

char TextureNameFlame04[8] __attribute__((aligned(4))) = "flame04";

char TextureNameFlame05[8] __attribute__((aligned(4))) = "flame05";

char TextureNameFlame06[8] __attribute__((aligned(4))) = "flame06";

char TextureNameFlame07[8] __attribute__((aligned(4))) = "flame07";

char TextureNameFlame08[8] __attribute__((aligned(4))) = "flame08";

char TextureNameFlame09[8] __attribute__((aligned(4))) = "flame09";

char TextureNameFlame10[8] __attribute__((aligned(4))) = "flame10";

char TextureNameKiran01[8] __attribute__((aligned(4))) = "kiran01";

char TextureNameKiran02[8] __attribute__((aligned(4))) = "kiran02";

char TextureNameKiran03[8] __attribute__((aligned(4))) = "kiran03";

char TextureNameKiran04[8] __attribute__((aligned(4))) = "kiran04";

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

char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";

char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";

char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";

char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";

char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";

char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";

char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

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

char TextureNameSplashA05[11] __attribute__((aligned(4))) = "splash_a05";

char TextureNameSplashA06[11] __attribute__((aligned(4))) = "splash_a06";

char TextureNameSplashA07[11] __attribute__((aligned(4))) = "splash_a07";

char TextureNameSplashA08[11] __attribute__((aligned(4))) = "splash_a08";

char short_pyramid_2p_barrier_textures_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char TextureNameWatercolumn01[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME short_pyramid_2p_barrier_textures_02_texture_names[121] = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_02_texture_names.inc"
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_0(TextureNameBarriaN01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_1(TextureNameBarriaN02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_2(TextureNameBarriaN03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_3(TextureNameBarriaN04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_4(TextureNameBarriaN05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_5(TextureNameBarriaN06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_6(TextureNameBarriaN07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_7(TextureNameBarriaN08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_8(TextureNameBarriaT01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_9(TextureNameBarriaT02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_10(TextureNameBarriaT03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_11(TextureNameBarriaT04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_12(TextureNameBarriaT05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_13(TextureNameBarriaT06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_14(TextureNameBarriaT07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_15(TextureNameBarriaT08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_16(TextureNameBarriaT09) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_17(TextureNameBarriaT10) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_18(TextureNameBarriaT11) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_19(TextureNameBomb01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_20(TextureNameBomb02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_21(TextureNameBomb03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_22(TextureNameBomb04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_23(TextureNameBomb05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_24(TextureNameBomb06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_25(TextureNameBomb07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_26(TextureNameBomb08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_27(TextureNameBomb09) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_28(TextureNameBomb10) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_29(TextureNameBomb11) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_30(TextureNameBomb12) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_31(TextureNameBomb13) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_32(TextureNameBomb14) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_33(TextureNameBomb15) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_34(TextureNameBomb16) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_35(TextureNameBubble) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_36(TextureNameDust01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_37(TextureNameDust02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_38(TextureNameDust03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_39(TextureNameDust04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_40(TextureNameDust05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_41(TextureNameDust06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_42(TextureNameDust07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_43(TextureNameDust08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_44(TextureNameExp01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_45(TextureNameExp02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_46(TextureNameExp03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_47(TextureNameExp04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_48(TextureNameExp05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_49(TextureNameExp06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_50(TextureNameExp07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_51(TextureNameExp08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_52(TextureNameFlame01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_53(TextureNameFlame02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_54(TextureNameFlame03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_55(TextureNameFlame04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_56(TextureNameFlame05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_57(TextureNameFlame06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_58(TextureNameFlame07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_59(TextureNameFlame08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_60(TextureNameFlame09) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_61(TextureNameFlame10) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_62(TextureNameKiran01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_63(TextureNameKiran02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_64(TextureNameKiran03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_65(TextureNameKiran04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_66(TextureNameLens01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_67(TextureNameLens02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_68(TextureNameLens03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_69(TextureNameLens04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_70(TextureNameLens05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_71(TextureNameLens06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_72(TextureNameLens07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_73(TextureNameMuteki01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_74(TextureNameMuteki02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_75(TextureNameMuteki03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_76(TextureNameMuteki04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_77(TextureNameMuteki05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_78(TextureNameMuteki06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_79(TextureNameMuteki07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_80(TextureNameMuteki08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_81(TextureNameMutekiball) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_82(TextureNamePExp) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_83(TextureNamePanJetb01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_84(TextureNamePanJetb02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_85(TextureNamePanJetb03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_86(TextureNamePanlight) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_87(TextureNameRing01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_88(TextureNameRing02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_89(TextureNameRing03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_90(TextureNameRing04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_91(TextureNameRing05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_92(TextureNameRing06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_93(TextureNameRing07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_94(TextureNameRing08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_95(TextureNameRoketthrust01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_96(TextureNameRoketthrust02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_97(TextureNameRoketthrust03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_98(TextureNameRoketthrust04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_99(TextureNameRoketthrust05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_100(TextureNameRoketthrust06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_101(TextureNameRoketthrust07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_102(TextureNameRoketthrust08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_103(TextureNameSnowp01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_104(TextureNameSnowp02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_105(TextureNameSnowp03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_106(TextureNameSnowp04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_107(TextureNameSnowp05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_108(TextureNameSnowp06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_109(TextureNameSnowp07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_110(TextureNameSnowp08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_111(TextureNameSplashA01) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_112(TextureNameSplashA02) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_113(TextureNameSplashA03) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_114(TextureNameSplashA04) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_115(TextureNameSplashA05) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_116(TextureNameSplashA06) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_117(TextureNameSplashA07) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_118(TextureNameSplashA08) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_119(short_pyramid_2p_barrier_textures_tsuchi_yama_name) },
    { short_pyramid_2p_barrier_textures_02_texture_names_fields_120(TextureNameWatercolumn01) },
};

NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_texture_list_02.inc"
    short_pyramid_2p_barrier_textures_texture_list_02_fields_0(short_pyramid_2p_barrier_textures_02_texture_names)
};

char short_pyramid_2p_barrier_textures_dz_hb_ahata128_name[15] __attribute__((aligned(4))) = "dz_hb_ahata128";

char TextureNameDzHbAsiba128[15] __attribute__((aligned(4))) = "dz_hb_asiba128";

char TextureNameDzHbAsiba32[14] __attribute__((aligned(4))) = "dz_hb_asiba32";

char TextureNameDzHbEggbox256[16] __attribute__((aligned(4))) = "dz_hb_eggbox256";

char TextureNameDzHbEggboxAa256[19] __attribute__((aligned(4))) = "dz_hb_eggbox_aa256";

char TextureNameDzHbEggboxAaa256[20] __attribute__((aligned(4))) = "dz_hb_eggbox_aaa256";

char TextureNameDzHbEggboxBase256[21] __attribute__((aligned(4))) = "dz_hb_eggbox_base256";

char TextureNameDzHbEggboxDanmen128[23] __attribute__((aligned(4))) = "dz_hb_eggbox_danmen128";

char TextureNameDzHbEggboxUp256[19] __attribute__((aligned(4))) = "dz_hb_eggbox_up256";

char TextureNameDzHbEggboxUpaa256[21] __attribute__((aligned(4))) = "dz_hb_eggbox_upaa256";

char TextureNameDzHbEggboxUpaaa256[22] __attribute__((aligned(4))) = "dz_hb_eggbox_upaaa256";

char TextureNameDzHbEgghasiraSita128[24] __attribute__((aligned(4))) = "dz_hb_egghasira_sita128";

char TextureNameDzHbEgghasiraUe128[22] __attribute__((aligned(4))) = "dz_hb_egghasira_ue128";

char TextureNameDzHbEggwall256[17] __attribute__((aligned(4))) = "dz_hb_eggwall256";

char TextureNameDzHbEggwallDanmen128[24] __attribute__((aligned(4))) = "dz_hb_eggwall_danmen128";

char TextureNameDzHbEggwallKowareAaa256[28] __attribute__((aligned(4))) = "dz_hb_eggwall_koware_aaa256";

char TextureNameDzHbEggwallKowareBbb256[28] __attribute__((aligned(4))) = "dz_hb_eggwall_koware_bbb256";

char TextureNameDzHbOilderrickArm256[24] __attribute__((aligned(4))) = "dz_hb_oilderrick_arm256";

char TextureNameDzHbOilderrickLeg64[23] __attribute__((aligned(4))) = "dz_hb_oilderrick_leg64";

char TextureNameDzHbOilderrickRid64[23] __attribute__((aligned(4))) = "dz_hb_oilderrick_rid64";

char short_pyramid_2p_barrier_textures_dz_hb_oilderrick_tank128_name[25] __attribute__((aligned(4))) = "dz_hb_oilderrick_tank128";

char short_pyramid_2p_barrier_textures_dz_hb_oilderrick_weight128_name[27] __attribute__((aligned(4))) = "dz_hb_oilderrick_weight128";

char short_pyramid_2p_barrier_textures_dz_hb_oilderrick_wire8_name[23] __attribute__((aligned(4))) = "dz_hb_oilderrick_wire8";

char TextureNameDzHbPlantAlpha128[21] __attribute__((aligned(4))) = "dz_hb_plant_alpha128";

char TextureNameDzHbSarumat128[17] __attribute__((aligned(4))) = "dz_hb_sarumat128";

char TextureNameDzHbTubo128[14] __attribute__((aligned(4))) = "dz_hb_tubo128";

char TextureNameDzHbTuboKage32[18] __attribute__((aligned(4))) = "dz_hb_tubo_kage32";

char TextureNameKdHbAsiba4[13] __attribute__((aligned(4))) = "kd_hb_asiba4";

char TextureNameKdHbGckemuri01[17] __attribute__((aligned(4))) = "kd_hb_gckemuri01";

char TextureNameKdHbKage3[12] __attribute__((aligned(4))) = "kd_hb_kage3";

char TextureNameKdSoSaku1[12] __attribute__((aligned(4))) = "kd_so_saku1";

NJS_TEXNAME short_pyramid_2p_barrier_textures_03_texture_names[35] = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_03_texture_names.inc"
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_0(short_pyramid_2p_barrier_textures_dz_hb_ahata128_name) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_1(TextureNameDzHbAsiba128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_2(TextureNameDzHbAsiba32) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_3(TextureNameDzHbEggbox256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_4(TextureNameDzHbEggboxAa256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_5(TextureNameDzHbEggboxAaa256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_6(TextureNameDzHbEggboxBase256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_7(TextureNameDzHbEggboxDanmen128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_8(TextureNameDzHbEggboxUp256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_9(TextureNameDzHbEggboxUpaa256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_10(TextureNameDzHbEggboxUpaaa256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_11(TextureNameDzHbEgghasiraSita128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_12(TextureNameDzHbEgghasiraUe128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_13(TextureNameDzHbEggwall256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_14(TextureNameDzHbEggwallDanmen128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_15(TextureNameDzHbEggwallKowareAaa256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_16(TextureNameDzHbEggwallKowareBbb256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_17(TextureNameDzHbOilderrickArm256) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_18(TextureNameDzHbOilderrickLeg64) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_19(TextureNameDzHbOilderrickRid64) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_20(short_pyramid_2p_barrier_textures_dz_hb_oilderrick_tank128_name) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_21(short_pyramid_2p_barrier_textures_dz_hb_oilderrick_weight128_name) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_22(short_pyramid_2p_barrier_textures_dz_hb_oilderrick_wire8_name) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_23(TextureNameDzHbPlantAlpha128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_24(TextureNameDzHbSarumat128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_25(TextureNameDzHbTubo128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_26(TextureNameDzHbTuboKage32) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_27(TextureNameKdHbAsiba4) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_28(TextureNameKdHbGckemuri01) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_29(TextureNameKdHbKage3) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_30(TextureNameKdSoSaku1) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_31(TextureNameSikake18128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_32(TextureNameSikake20128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_33(TextureNameSikake46128) },
    { short_pyramid_2p_barrier_textures_03_texture_names_fields_34(TextureNameSikake47128) },
};

NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_texture_list_03.inc"
    short_pyramid_2p_barrier_textures_texture_list_03_fields_0(short_pyramid_2p_barrier_textures_03_texture_names)
};

char TextureNameKdHbAmi2[11] __attribute__((aligned(4))) = "kd_hb_ami2";

char TextureNameKdHbHasira3[14] __attribute__((aligned(4))) = "kd_hb_hasira3";

char TextureNameKdHbHasira4[14] __attribute__((aligned(4))) = "kd_hb_hasira4";

char TextureNameKdHbHasira5[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char TextureNameKdHbKabe1[12] __attribute__((aligned(4))) = "kd_hb_kabe1";

char TextureNameKdHbKabe2[12] __attribute__((aligned(4))) = "kd_hb_kabe2";

char TextureNameKdHbKage1[12] __attribute__((aligned(4))) = "kd_hb_kage1";

char TextureNameKdHbSaku1[12] __attribute__((aligned(4))) = "kd_hb_saku1";

char TextureNameKdHbSekihi1[14] __attribute__((aligned(4))) = "kd_hb_sekihi1";

char TextureNameKdHbSekihi3[14] __attribute__((aligned(4))) = "kd_hb_sekihi3";

char TextureNameKdHbSekihi5[14] __attribute__((aligned(4))) = "kd_hb_sekihi5";

NJS_TEXNAME short_pyramid_2p_barrier_textures_04_texture_names[11] = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_04_texture_names.inc"
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_0(TextureNameKdHbAmi2) },
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_1(TextureNameKdHbHasira3) },
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_2(TextureNameKdHbHasira4) },
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_3(TextureNameKdHbHasira5) },
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_4(TextureNameKdHbKabe1) },
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_5(TextureNameKdHbKabe2) },
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_6(TextureNameKdHbKage1) },
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_7(TextureNameKdHbSaku1) },
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_8(TextureNameKdHbSekihi1) },
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_9(TextureNameKdHbSekihi3) },
    { short_pyramid_2p_barrier_textures_04_texture_names_fields_10(TextureNameKdHbSekihi5) },
};

NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_04 = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_texture_list_04.inc"
    short_pyramid_2p_barrier_textures_texture_list_04_fields_0(short_pyramid_2p_barrier_textures_04_texture_names)
};

char TextureNameDzSoRyuusa0001[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0001";

char TextureNameDzSoRyuusa0002[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0002";

char TextureNameDzSoRyuusa0003[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0003";

char TextureNameDzSoRyuusa0004[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0004";

char TextureNameDzSoRyuusa0005[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0005";

char TextureNameDzSoRyuusa0006[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0006";

char TextureNameDzSoRyuusa0007[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0007";

char TextureNameDzSoRyuusa0008[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0008";

char TextureNameDzSoRyuusa0009[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0009";

char TextureNameDzSoRyuusa0010[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0010";

char TextureNameDzSoRyuusa0011[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0011";

char TextureNameDzSoRyuusa0012[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0012";

char TextureNameDzSoRyuusa0013[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0013";

char TextureNameDzSoRyuusa0014[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0014";

char TextureNameDzSoRyuusa0015[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0015";

char TextureNameDzSoRyuusa0016[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0016";

char TextureNameDzSoRyuusa0017[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0017";

char TextureNameDzSoRyuusa0018[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0018";

char TextureNameDzSoRyuusa0019[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0019";

char TextureNameDzSoRyuusa0020[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0020";

char TextureNameDzSoRyuusa0021[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0021";

char TextureNameDzSoRyuusa0022[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0022";

char TextureNameDzSoRyuusa0023[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0023";

char TextureNameDzSoRyuusa0024[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0024";

char TextureNameDzSoRyuusa0025[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0025";

char TextureNameDzSoRyuusa0026[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0026";

char TextureNameDzSoRyuusa0027[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0027";

char TextureNameDzSoRyuusa0028[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0028";

char TextureNameDzSoRyuusa0029[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0029";

char TextureNameDzSoRyuusa0030[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0030";

char TextureNameDzSoRyuusa0031[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0031";

char TextureNameDzSoRyuusa0032[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0032";

char TextureNameKdSoYuka1[12] __attribute__((aligned(4))) = "kd_so_yuka1";

NJS_TEXNAME short_pyramid_2p_barrier_textures_05_texture_names[33] = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_05_texture_names.inc"
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_0(TextureNameDzSoRyuusa0001) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_1(TextureNameDzSoRyuusa0002) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_2(TextureNameDzSoRyuusa0003) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_3(TextureNameDzSoRyuusa0004) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_4(TextureNameDzSoRyuusa0005) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_5(TextureNameDzSoRyuusa0006) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_6(TextureNameDzSoRyuusa0007) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_7(TextureNameDzSoRyuusa0008) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_8(TextureNameDzSoRyuusa0009) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_9(TextureNameDzSoRyuusa0010) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_10(TextureNameDzSoRyuusa0011) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_11(TextureNameDzSoRyuusa0012) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_12(TextureNameDzSoRyuusa0013) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_13(TextureNameDzSoRyuusa0014) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_14(TextureNameDzSoRyuusa0015) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_15(TextureNameDzSoRyuusa0016) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_16(TextureNameDzSoRyuusa0017) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_17(TextureNameDzSoRyuusa0018) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_18(TextureNameDzSoRyuusa0019) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_19(TextureNameDzSoRyuusa0020) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_20(TextureNameDzSoRyuusa0021) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_21(TextureNameDzSoRyuusa0022) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_22(TextureNameDzSoRyuusa0023) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_23(TextureNameDzSoRyuusa0024) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_24(TextureNameDzSoRyuusa0025) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_25(TextureNameDzSoRyuusa0026) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_26(TextureNameDzSoRyuusa0027) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_27(TextureNameDzSoRyuusa0028) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_28(TextureNameDzSoRyuusa0029) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_29(TextureNameDzSoRyuusa0030) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_30(TextureNameDzSoRyuusa0031) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_31(TextureNameDzSoRyuusa0032) },
    { short_pyramid_2p_barrier_textures_05_texture_names_fields_32(TextureNameKdSoYuka1) },
};

NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_05 = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_texture_list_05.inc"
    short_pyramid_2p_barrier_textures_texture_list_05_fields_0(short_pyramid_2p_barrier_textures_05_texture_names)
};

char short_pyramid_2p_barrier_textures_sikake_18_128e_name[15] __attribute__((aligned(4))) = "sikake_18_128e";

char short_pyramid_2p_barrier_textures_sikake_20_128e_name[15] __attribute__((aligned(4))) = "sikake_20_128e";

char short_pyramid_2p_barrier_textures_sikake_46_128e_name[15] __attribute__((aligned(4))) = "sikake_46_128e";

char short_pyramid_2p_barrier_textures_sikake_47_128e_name[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME short_pyramid_2p_barrier_textures_06_texture_names[4] = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_06_texture_names.inc"
    { short_pyramid_2p_barrier_textures_06_texture_names_fields_0(short_pyramid_2p_barrier_textures_sikake_18_128e_name) },
    { short_pyramid_2p_barrier_textures_06_texture_names_fields_1(short_pyramid_2p_barrier_textures_sikake_20_128e_name) },
    { short_pyramid_2p_barrier_textures_06_texture_names_fields_2(short_pyramid_2p_barrier_textures_sikake_46_128e_name) },
    { short_pyramid_2p_barrier_textures_06_texture_names_fields_3(short_pyramid_2p_barrier_textures_sikake_47_128e_name) },
};

NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_06 = {
#include "assets/stg47D/short_pyramid_2p_barrier_textures_texture_list_06.inc"
    short_pyramid_2p_barrier_textures_texture_list_06_fields_0(short_pyramid_2p_barrier_textures_06_texture_names)
};

#include <samt/core.h>
#include <samt/sonic/texture.h>

size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST short_pyramid_2p_pressure_switch_texture_and_dust_texture_list;
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST short_pyramid_2p_spinning_particle_texture_list;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_03;
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_04;
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_02;
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_01;
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_05;
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_06;
extern NJS_TEXLIST short_pyramid_2p_hb_scene_models_texture_list;

extern NJS_TEXLIST *short_pyramid_2p_sikake_mixed_models_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_collectible_models_texture_list_table[];
extern NJS_TEXLIST *stg47_short_pyramid_2p_stage_texture_distribution_texture_list_table_02_pointer_table[];
extern NJS_TEXLIST *short_pyramid_2p_item_monitor_reward_settings_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_rotating_platform_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_ginja_sikake_01_15_models_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_sonic_spring_platform_models_texture_list_table[];
extern NJS_TEXLIST *lost_colony_chao_pipe_origin_and_textures_texture_lists[];
extern NJS_TEXLIST *short_pyramid_2p_fragment_collapse_texture_list_table[];
extern NJS_TEXLIST *white_jungle_breakable_container_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_sikake_20_21_models_texture_lists[];
extern NJS_TEXLIST *short_pyramid_2p_upgrade_item_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_sonic_movable_switch_models_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_short_pyramid_scene_texture_binding_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_f004_motion_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_rotating_pickup_models_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_f033_overlay_models_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_stage_texture_distribution_texture_list_values_pointer_02[];
extern NJS_TEXLIST *white_jungle_sikake_22_31_32_models_texture_lists[];
extern NJS_TEXLIST *short_pyramid_2p_solid_motion_model_texture_list_table_03[];
extern NJS_TEXLIST *short_pyramid_2p_solid_motion_model_texture_list_table_01[];
extern NJS_TEXLIST *shared_chao_key_box_display_resources_texture_lists[];
extern NJS_TEXLIST *sand_ocean_chao_key_texture_and_angles_texture_lists[];
extern NJS_TEXLIST *ShortPyramid2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *short_pyramid_2p_sikake_24_texture_names_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_solid_motion_model_texture_list_table_02[];
extern NJS_TEXLIST *short_pyramid_2p_sikake_47_model_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_breakable_prop_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_saku_chunk_models_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_saku_shadow_models_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_asiba_runtime_texture_list_table_03[];
extern NJS_TEXLIST *short_pyramid_2p_egg_box_base_motion_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_pillar_model_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_packed_smoke_debris_texture_list_table[];
extern NJS_TEXLIST *PlatformTextures[];
extern NJS_TEXLIST *short_pyramid_2p_hasira_mixed_models_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_hasira_scene_models_texture_list_table[];
extern NJS_TEXLIST *ScaledVariantChunkTextures[];
extern NJS_TEXLIST *short_pyramid_2p_egg_wall_debris_texture_list_table_04[];
extern NJS_TEXLIST *short_pyramid_2p_egg_box_models_texture_list_table[];
extern NJS_TEXLIST *OilTextures[];
extern NJS_TEXLIST *shared_saku_chunk_model_pair_runtime_pointer_2[];
extern NJS_TEXLIST *short_pyramid_2p_saku_diffuse_model_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_oil_derrick_texture_bindings_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_sikake_18_19_controls_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_sikake_20_21_e_controls_texture_list_table[];
extern NJS_TEXLIST *short_pyramid_2p_sikake_46_47_e_model_texture_list_table[];

NJS_TEXLIST *short_pyramid_2p_stage_texture_distribution_texture_list_table_01[] = {
    &spring_TexList,
    &RingChunkTextureList,
    &short_pyramid_2p_pressure_switch_texture_and_dust_texture_list,
    &dash_pad_base_texture_list,
    &dash_pad_animated_texture_list,
    &savepoint_body_texture_list,
    &aquatic_mine_model_animation_animated_textures,
    &aquatic_mine_model_animation_static_textures,
    &short_pyramid_2p_spinning_particle_texture_list,
    &RingGinjaTextureList,
    &hudEffectTextureList,
    &FloatingRewardTextures,
    &RingGroupTextures,
    &al_fast_animated_particle_textures,
    &gLensTextureList,
    NULL,
};

NJS_TEXLIST **short_pyramid_2p_stage_texture_distribution_texture_list_table_02[] = {
    short_pyramid_2p_stage_texture_distribution_texture_list_table_01,
    short_pyramid_2p_sikake_mixed_models_texture_list_table,
    short_pyramid_2p_collectible_models_texture_list_table,
    stg47_short_pyramid_2p_stage_texture_distribution_texture_list_table_02_pointer_table,
    short_pyramid_2p_item_monitor_reward_settings_texture_list_table,
    short_pyramid_2p_bunchin_models_texture_list_table,
    short_pyramid_2p_rotating_platform_texture_list_table,
    short_pyramid_2p_ginja_sikake_01_15_models_texture_list_table,
    short_pyramid_2p_placement_target_models_texture_list_table,
    cannons_core_sonic_spring_platform_models_texture_list_table,
    lost_colony_chao_pipe_origin_and_textures_texture_lists,
    short_pyramid_2p_fragment_collapse_texture_list_table,
    white_jungle_breakable_container_models_texture_lists,
    white_jungle_sikake_20_21_models_texture_lists,
    short_pyramid_2p_upgrade_item_models_texture_list_table,
    cannons_core_sonic_movable_switch_models_texture_list_table,
    short_pyramid_2p_short_pyramid_scene_texture_binding_texture_list_table,
    short_pyramid_2p_f004_motion_texture_list_table,
    short_pyramid_2p_rotating_pickup_models_texture_list_table,
    short_pyramid_2p_f033_overlay_models_texture_list_table,
    short_pyramid_2p_stage_texture_distribution_texture_list_values_pointer_02,
    white_jungle_sikake_22_31_32_models_texture_lists,
    short_pyramid_2p_solid_motion_model_texture_list_table_03,
    short_pyramid_2p_solid_motion_model_texture_list_table_01,
    shared_chao_key_box_display_resources_texture_lists,
    sand_ocean_chao_key_texture_and_angles_texture_lists,
    ShortPyramid2pParticleEmitterTextureListPointers,
    short_pyramid_2p_sikake_24_texture_names_texture_list_table,
    short_pyramid_2p_solid_motion_model_texture_list_table_02,
    short_pyramid_2p_sikake_47_model_texture_list_table,
    short_pyramid_2p_breakable_prop_texture_list_table,
    short_pyramid_2p_saku_chunk_models_texture_list_table,
    short_pyramid_2p_saku_shadow_models_texture_list_table,
    short_pyramid_2p_asiba_runtime_texture_list_table_03,
    short_pyramid_2p_egg_box_base_motion_texture_list_table,
    short_pyramid_2p_pillar_model_texture_list_table,
    short_pyramid_2p_packed_smoke_debris_texture_list_table,
    PlatformTextures,
    short_pyramid_2p_hasira_mixed_models_texture_list_table,
    short_pyramid_2p_hasira_scene_models_texture_list_table,
    ScaledVariantChunkTextures,
    short_pyramid_2p_egg_wall_debris_texture_list_table_04,
    short_pyramid_2p_egg_box_models_texture_list_table,
    OilTextures,
    shared_saku_chunk_model_pair_runtime_pointer_2,
    short_pyramid_2p_saku_diffuse_model_texture_list_table,
    short_pyramid_2p_oil_derrick_texture_bindings_texture_list_table,
    short_pyramid_2p_sikake_18_19_controls_texture_list_table,
    short_pyramid_2p_sikake_20_21_e_controls_texture_list_table,
    short_pyramid_2p_sikake_46_47_e_model_texture_list_table,
    NULL,
};

char short_pyramid_2p_stage_texture_distribution_levupdai_tmtex_name[] __attribute__((aligned(4))) = "levupdai_tmtex";
char short_pyramid_2p_stage_texture_distribution_objtex_stg23_name[] __attribute__((aligned(4))) = "objtex_stg23";
char short_pyramid_2p_stage_texture_distribution_objtex_stg47_name[] __attribute__((aligned(4))) = "objtex_stg47";
char short_pyramid_2p_stage_texture_distribution_efftex_common_name[] __attribute__((aligned(4))) = "efftex_common";
char short_pyramid_2p_stage_texture_distribution_objtex_common_name[] __attribute__((aligned(4))) = "objtex_common";
char short_pyramid_2p_stage_texture_distribution_stg21_ryuusa_name[] __attribute__((aligned(4))) = "stg21_ryuusa";
char short_pyramid_2p_stage_texture_distribution_eggconttex_name[] __attribute__((aligned(4))) = "eggconttex";

TEX_PVMTABLE short_pyramid_2p_stage_texture_distribution_texture_archives[] = {
    { short_pyramid_2p_stage_texture_distribution_levupdai_tmtex_name, &upgrade_item_texture_list_04 },
    { short_pyramid_2p_stage_texture_distribution_objtex_stg23_name, &short_pyramid_2p_barrier_textures_texture_list_03 },
    { short_pyramid_2p_stage_texture_distribution_objtex_stg47_name, &short_pyramid_2p_barrier_textures_texture_list_04 },
    { short_pyramid_2p_stage_texture_distribution_efftex_common_name, &short_pyramid_2p_barrier_textures_texture_list_02 },
    { short_pyramid_2p_stage_texture_distribution_objtex_common_name, &short_pyramid_2p_barrier_textures_texture_list_01 },
    { short_pyramid_2p_stage_texture_distribution_stg21_ryuusa_name, &short_pyramid_2p_barrier_textures_texture_list_05 },
    { short_pyramid_2p_stage_texture_distribution_eggconttex_name, &short_pyramid_2p_barrier_textures_texture_list_06 },
    { NULL, &short_pyramid_2p_hb_scene_models_texture_list },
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
#include "OBJECT/chunk_geometry.h"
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
extern char stg47_ring_name[8];
extern char short_pyramid_2p_ring_linear_name[12];
extern char short_pyramid_2p_ring_circle_name[12];
extern char stg47_spra_name[8];
extern char stg47_sprb_name[8];
extern char short_pyramid_2p_3spring_name[8];

char stg47_ring_name[8] __attribute__((aligned(4))) = "RING   ";

char short_pyramid_2p_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";

char short_pyramid_2p_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char stg47_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";

char stg47_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";

char short_pyramid_2p_3spring_name[8] __attribute__((aligned(4))) = "3SPRING";

/* SET object catalog names. Each char array includes exactly its NUL terminator. */
char stg47_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char stg47_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";
char short_pyramid_2p_set_object_names_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";
char stg47_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";
char stg47_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char stg47_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char short_pyramid_2p_set_object_names_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char short_pyramid_2p_set_object_names_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";
char short_pyramid_2p_set_object_names_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";
char short_pyramid_2p_set_object_names_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";
char short_pyramid_2p_set_object_names_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";
char short_pyramid_2p_set_object_names_ori_name[4] __attribute__((aligned(4))) = "ORI";
char short_pyramid_2p_set_object_names_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";
char short_pyramid_2p_set_object_names_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";
char short_pyramid_2p_set_object_names_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";
char stg47_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";
char short_pyramid_2p_set_object_names_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char short_pyramid_2p_set_object_names_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";
char short_pyramid_2p_set_object_names_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";
char short_pyramid_2p_set_object_names_msger_name[6] __attribute__((aligned(4))) = "MSGER";
char short_pyramid_2p_set_object_names_sss_name[4] __attribute__((aligned(4))) = "SSS";
char short_pyramid_2p_set_object_names_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";
char short_pyramid_2p_set_object_names_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";
char stg47_soap_sw_name[8] __attribute__((aligned(4))) = "SOAP SW";
char short_pyramid_2p_set_object_names_skull_name[6] __attribute__((aligned(4))) = "SKULL";
char short_pyramid_2p_set_object_names_pskull_name[7] __attribute__((aligned(4))) = "PSKULL";
char short_pyramid_2p_set_object_names_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";
char short_pyramid_2p_set_object_names_contchao_name[9] __attribute__((aligned(4))) = "CONTCHAO";
char short_pyramid_2p_set_object_names_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";
char short_pyramid_2p_set_object_names_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";
char short_pyramid_2p_set_object_names_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";
char short_pyramid_2p_set_object_names_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char short_pyramid_2p_set_object_names_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";
char short_pyramid_2p_set_object_names_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";
char short_pyramid_2p_set_object_names_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";
char short_pyramid_2p_set_object_names_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";
char short_pyramid_2p_set_object_names_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";
char short_pyramid_2p_set_object_names_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";
char short_pyramid_2p_set_object_names_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";
char short_pyramid_2p_set_object_names_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";
char short_pyramid_2p_set_object_names_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";
char short_pyramid_2p_set_object_names_cwall_name[6] __attribute__((aligned(4))) = "CWALL";
char short_pyramid_2p_set_object_names_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";
char stg47_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";
char short_pyramid_2p_set_object_names_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";
char short_pyramid_2p_set_object_names_eflensf0_name[9] __attribute__((aligned(4))) = "EFLENSF0";
char short_pyramid_2p_set_object_names_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";
char short_pyramid_2p_set_object_names_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";
char stg47_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";
char stg47_e_uni_name[6] __attribute__((aligned(4))) = "E UNI";
char stg47_e_saru_name[7] __attribute__((aligned(4))) = "E SARU";
char stg47_e_1000_name[7] __attribute__((aligned(4))) = "E 1000";
char stg47_e_shouko_name[9] __attribute__((aligned(4))) = "E SHOUKO";
char stg47_e_sw_shouko_name[12] __attribute__((aligned(4))) = "E SW SHOUKO";
char stg47_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";
char short_pyramid_2p_set_object_names_tsubo_name[6] __attribute__((aligned(4))) = "TSUBO";
char short_pyramid_2p_set_object_names_hata_name[5] __attribute__((aligned(4))) = "HATA";
char short_pyramid_2p_set_object_names_hata2_name[6] __attribute__((aligned(4))) = "HATA2";
char short_pyramid_2p_set_object_names_dai_name[4] __attribute__((aligned(4))) = "DAI";
char short_pyramid_2p_set_object_names_staff_name[6] __attribute__((aligned(4))) = "STAFF";
char short_pyramid_2p_set_object_names_pillar_name[7] __attribute__((aligned(4))) = "PILLAR";
char short_pyramid_2p_set_object_names_hashira_name[8] __attribute__((aligned(4))) = "HASHIRA";
char short_pyramid_2p_set_object_names_koteidai_name[9] __attribute__((aligned(4))) = "KOTEIDAI";
char short_pyramid_2p_set_object_names_ugokidai_name[9] __attribute__((aligned(4))) = "UGOKIDAI";
char short_pyramid_2p_set_object_names_kaiten_name[7] __attribute__((aligned(4))) = "KAITEN";
char short_pyramid_2p_set_object_names_weed_name[5] __attribute__((aligned(4))) = "WEED";
char short_pyramid_2p_set_object_names_wall_name[5] __attribute__((aligned(4))) = "WALL";
char short_pyramid_2p_set_object_names_block_name[6] __attribute__((aligned(4))) = "BLOCK";
char short_pyramid_2p_set_object_names_oil_name[4] __attribute__((aligned(4))) = "OIL";
char stg47_e_kyoko_name[8] __attribute__((aligned(4))) = "E KYOKO";
char stg47_e_path_name[7] __attribute__((aligned(4))) = "E PATH";
char short_pyramid_2p_set_object_names_stoplockon_name[11] __attribute__((aligned(4))) = "STOPLOCKON";
char short_pyramid_2p_set_object_names_fence_name[6] __attribute__((aligned(4))) = "FENCE";
char short_pyramid_2p_set_object_names_corner_name[7] __attribute__((aligned(4))) = "CORNER";
char stg47_e_gold_name[7] __attribute__((aligned(4))) = "E GOLD";
char short_pyramid_2p_set_object_names_mat_name[4] __attribute__((aligned(4))) = "MAT";
char stg47_g_light_sw_name[11] __attribute__((aligned(4))) = "G LIGHT SW";

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/path.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);

extern char stg47_ring_name[];
extern char short_pyramid_2p_ring_linear_name[];
extern char short_pyramid_2p_ring_circle_name[];
extern char stg47_spra_name[];
extern char stg47_sprb_name[];
extern char short_pyramid_2p_3spring_name[];

void Ring(task *);
void RingPlacementWaveInit(task *);
void RingPlacementCircleInit(task *);
void ObjectSpring(task *);
void ObjectSpringB(task *);
void TripleSpring(task *);
void MobileLandActorUpdate(task *);
void DashPadUpdate(task *);
void ObjectSavePoint(task *);
void ObjectSwitch(task *);
void GroundMonitorUpdate(task *);
void ItemMonitorUpdate(task *);
void FloatingRewardUpdate(task *);
void ObjectLevelUpItem(task *);
void ObjectGoalring(task *);
void ObjectEmerald(task *);
void ObjectUDReel(task *);
void ObjectOri(task *);
void PlacementTargetInit(task *);
void ContainerWood(task *);
void ContainerIron(task *);
void ObjectRocketLauncher(task *);
void ObjectRocketMissile(task *);
void HintMonitorInitialize(task *);
void HintBoxInitialize(task *);
void ObjectMessenger(task *);
void ObjectSSS(task *);
void ObjectSolidBoxChunk(task *);
void StageGCResourceTaskInit(task *);
void ObjectSoapSw(task *);
void ObjectSkull(task *);
void ObjectPSkull(task *);
void ObjectChaoPipe(task *);
void ObjectChaoContainer(task *);
void ObjectStopLSD(task *);
void InteractionGCCreate(task *);
void ObjectKDasiba(task *);
void ObjectKdwarphole(task *);
void InitializeSolidMotion(task *);
void ObjectKDItemBox(task *);
void RingTriggerWaveInit(task *);
void RingTriggerCircleInit(task *);
void ConditionalSpringCreate(task *);
void ConditionalSpringBCreate(task *);
void ObjectCollisionSphere(task *);
void ObjectCollisionCylinder(task *);
void ObjectCollisionRectangle(task *);
void ObjectCollisionWall(task *);
void ObjectCollisionWallCircle(task *);
void ChunkPropInitialize(task *);
void RangeTaskInitialize(task *);
void InitializeFogZone(task *);
void BunchinInitialize(task *);
void RotatingPlatformInitialize(task *);
void EnemyKumi(task *);
void EnemyUni(task *);
void EnemySaru(task *);
void Enemy1000(task *);
void ObjectEShouko(task *);
void EnemyShoukoTriggerInit(task *);
void ObjectLightSwitch(task *);
void ObjectTsubo(task *);
void ObjectHata(task *);
void ObjectHata2(task *);
void ObjectDai(task *);
void ObjectStaff(task *);
void CreatePillar(task *);
void ObjectHashira(task *);
void CreatePlatform(task *);
void ObjectUgokidai(task *);
void ObjectKaiten(task *);
void ObjectWeed(task *);
void ObjectWall(task *);
void CollisionModeInit(task *);
void CreateOil(task *);
void HoverShooterExecute(task *);
void PathEnemyUpdate(task *);
void ObjectStopLockOn(task *);
void ObjectFence(task *);
void LitChunkCreate(task *);
void EnemyGold(task *);
void ObjectMat(task *);
void GlobalLightVolumeInit(task *);
void ObjectContwood(task *);
void ObjectIronContainer(task *);
void ObjectSolidBoxGinja(task *);

OBJ_ITEMENTRY short_pyramid_2p_set_object_names_placement_entries[] = {
    { 2, 2, 16, 0.0f, Ring, stg47_ring_name },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, short_pyramid_2p_ring_linear_name },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, short_pyramid_2p_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, stg47_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, stg47_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, short_pyramid_2p_3spring_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, stg47_bigjump_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, stg47_kasoku_name },
    { 14, 2, 0, 0.0f, ObjectSavePoint, short_pyramid_2p_set_object_names_savepoint_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, stg47_switch_name },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, stg47_itembox_name },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, stg47_itemboxair_name },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, short_pyramid_2p_set_object_names_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, short_pyramid_2p_set_object_names_levupdai_name },
    { 2, 2, 0, 0.0f, ObjectGoalring, short_pyramid_2p_set_object_names_goalring_name },
    { 2, 2, 4, 0.0f, ObjectEmerald, short_pyramid_2p_set_object_names_emerald_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, short_pyramid_2p_set_object_names_udreel_name },
    { 2, 2, 0, 0.0f, ObjectOri, short_pyramid_2p_set_object_names_ori_name },
    { 2, 2, 1, 4410000.0f, PlacementTargetInit, short_pyramid_2p_set_object_names_dynamite_name },
    { 2, 2, 0, 0.0f, ContainerWood, short_pyramid_2p_set_object_names_contwood_name },
    { 2, 2, 0, 0.0f, ContainerIron, short_pyramid_2p_set_object_names_contiron_name },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, stg47_rocket_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, short_pyramid_2p_set_object_names_rocketmisssile_name },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, short_pyramid_2p_set_object_names_schbox_name },
    { 2, 2, 0, 0.0f, HintBoxInitialize, short_pyramid_2p_set_object_names_hintbox_name },
    { 3, 2, 0, 0.0f, ObjectMessenger, short_pyramid_2p_set_object_names_msger_name },
    { 3, 2, 0, 0.0f, ObjectSSS, short_pyramid_2p_set_object_names_sss_name },
    { 2, 2, 0, 0.0f, ObjectSolidBoxChunk, short_pyramid_2p_set_object_names_solidbox_name },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, short_pyramid_2p_set_object_names_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectSoapSw, stg47_soap_sw_name },
    { 2, 2, 0, 0.0f, ObjectSkull, short_pyramid_2p_set_object_names_skull_name },
    { 3, 2, 0, 0.0f, ObjectPSkull, short_pyramid_2p_set_object_names_pskull_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, short_pyramid_2p_set_object_names_chaopipe_name },
    { 2, 2, 16, 0.0f, Ring, stg47_ring_name },
    { 2, 2, 16, 0.0f, Ring, stg47_ring_name },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, short_pyramid_2p_set_object_names_contchao_name },
    { 2, 2, 0, 0.0f, ObjectStopLSD, short_pyramid_2p_set_object_names_stoplsd_name },
    { 6, 2, 1, 1440000.0f, InteractionGCCreate, short_pyramid_2p_set_object_names_knudai_name },
    { 6, 2, 0, 0.0f, ObjectKDasiba, short_pyramid_2p_set_object_names_kdasiba_name },
    { 2, 2, 4, 0.0f, ObjectKdwarphole, short_pyramid_2p_set_object_names_kdwarphole_name },
    { 6, 2, 1, 1000000.0f, InitializeSolidMotion, short_pyramid_2p_set_object_names_kddoor_name },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, short_pyramid_2p_set_object_names_kditembox_name },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, short_pyramid_2p_set_object_names_kddrngl_name },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, short_pyramid_2p_set_object_names_kddrngc_name },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, short_pyramid_2p_set_object_names_kdspring_name },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, short_pyramid_2p_set_object_names_kdspringb_name },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, short_pyramid_2p_set_object_names_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, short_pyramid_2p_set_object_names_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, short_pyramid_2p_set_object_names_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, short_pyramid_2p_set_object_names_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, short_pyramid_2p_set_object_names_ccircle_name },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, stg47_modmod_name },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, short_pyramid_2p_set_object_names_effobj0_name },
    { 2, 2, 2, 0.0f, InitializeFogZone, short_pyramid_2p_set_object_names_eflensf0_name },
    { 6, 2, 0, 0.0f, BunchinInitialize, short_pyramid_2p_set_object_names_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, short_pyramid_2p_set_object_names_ironball2_name },
    { 2, 2, 4, 0.0f, EnemyKumi, stg47_e_kumi_name },
    { 2, 2, 4, 0.0f, EnemyUni, stg47_e_uni_name },
    { 2, 2, 4, 0.0f, EnemySaru, stg47_e_saru_name },
    { 2, 2, 4, 0.0f, Enemy1000, stg47_e_1000_name },
    { 2, 2, 5, 4000000.0f, ObjectEShouko, stg47_e_shouko_name },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, stg47_e_sw_shouko_name },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, stg47_light_sw_name },
    { 2, 2, 0, 0.0f, ObjectTsubo, short_pyramid_2p_set_object_names_tsubo_name },
    { 2, 2, 1, 640000.0f, ObjectHata, short_pyramid_2p_set_object_names_hata_name },
    { 2, 2, 1, 640000.0f, ObjectHata2, short_pyramid_2p_set_object_names_hata2_name },
    { 2, 2, 1, 640000.0f, ObjectDai, short_pyramid_2p_set_object_names_dai_name },
    { 2, 2, 1, 640000.0f, ObjectStaff, short_pyramid_2p_set_object_names_staff_name },
    { 2, 2, 1, 1000000.0f, CreatePillar, short_pyramid_2p_set_object_names_pillar_name },
    { 2, 2, 1, 1000000.0f, ObjectHashira, short_pyramid_2p_set_object_names_hashira_name },
    { 2, 2, 1, 1000000.0f, CreatePlatform, short_pyramid_2p_set_object_names_koteidai_name },
    { 14, 2, 1, 1000000.0f, ObjectUgokidai, short_pyramid_2p_set_object_names_ugokidai_name },
    { 14, 2, 1, 1000000.0f, ObjectKaiten, short_pyramid_2p_set_object_names_kaiten_name },
    { 2, 2, 0, 0.0f, ObjectWeed, short_pyramid_2p_set_object_names_weed_name },
    { 2, 2, 1, 640000.0f, ObjectWall, short_pyramid_2p_set_object_names_wall_name },
    { 2, 2, 1, 640000.0f, CollisionModeInit, short_pyramid_2p_set_object_names_block_name },
    { 2, 2, 1, 9000000.0f, CreateOil, short_pyramid_2p_set_object_names_oil_name },
    { 2, 2, 4, 0.0f, HoverShooterExecute, stg47_e_kyoko_name },
    { 2, 2, 4, 0.0f, PathEnemyUpdate, stg47_e_path_name },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, short_pyramid_2p_set_object_names_stoplockon_name },
    { 2, 2, 1, 360000.0f, ObjectFence, short_pyramid_2p_set_object_names_fence_name },
    { 2, 2, 1, 360000.0f, LitChunkCreate, short_pyramid_2p_set_object_names_corner_name },
    { 2, 2, 4, 0.0f, EnemyGold, stg47_e_gold_name },
    { 2, 2, 1, 360000.0f, ObjectMat, short_pyramid_2p_set_object_names_mat_name },
    { 2, 2, 1, 1000000.0f, GlobalLightVolumeInit, stg47_g_light_sw_name },
    { 2, 2, 16, 0.0f, Ring, stg47_ring_name },
    { 2, 2, 0, 0.0f, ObjectContwood, short_pyramid_2p_set_object_names_contwood_name },
    { 2, 2, 0, 0.0f, ObjectIronContainer, short_pyramid_2p_set_object_names_contiron_name },
    { 2, 2, 0, 0.0f, ObjectSolidBoxGinja, short_pyramid_2p_set_object_names_solidbox_name },
};

OBJ_ITEMTABLE short_pyramid_2p_set_object_names_placement_catalog = {
#include "assets/stg47D/short_pyramid_2p_set_object_names_placement_catalog.inc"
    short_pyramid_2p_set_object_names_placement_catalog_fields_0(short_pyramid_2p_set_object_names_placement_entries)
};

PATH_TAG *short_pyramid_2p_set_object_names_path_pointers[] __attribute__((aligned(8))) = { NULL };

char short_pyramid_2p_set_object_names_kd_hb_2gc27_name[12] __attribute__((aligned(4))) = "kd_hb_2gc27";

#include "assets/stg47D/backdrop_chunk_geomet.inc"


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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[59];
    Uint32 end;
} CnkDiffuseStream59;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream59[(sizeof(CnkDiffuseStream59) == 956) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream40[(sizeof(CnkDiffuseStream40) == 652) ? 1 : -1];
extern char short_pyramid_2p_set_object_names_kd_hb_2gc27_name[12];
extern char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_back2_name[12];
extern char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_pyramid3_name[15];
extern NJS_TEXNAME short_pyramid_2p_backdrop_chunk_geometry_01_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_backdrop_chunk_geometry_texture_list_01;
extern Sint16 short_pyramid_2p_backdrop_chunk_geometry_model_01_polygon_commands[422];
extern CnkDiffuseStream59 short_pyramid_2p_backdrop_chunk_geometry_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_backdrop_chunk_geometry_model_01;
extern Sint16 short_pyramid_2p_backdrop_chunk_geometry_model_02_polygon_commands[252];
extern CnkDiffuseStream40 short_pyramid_2p_backdrop_chunk_geometry_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_backdrop_chunk_geometry_model_02;

char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_back2_name[12] __attribute__((aligned(4))) = "kd_hb_back2";

char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_pyramid3_name[15] __attribute__((aligned(4))) = "kd_hb_pyramid3";

NJS_TEXNAME short_pyramid_2p_backdrop_chunk_geometry_01_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_backdrop_chunk_geometry_01_texture_names.inc"
    { short_pyramid_2p_backdrop_chunk_geometry_01_texture_names_fields_0(short_pyramid_2p_set_object_names_kd_hb_2gc27_name) },
    { short_pyramid_2p_backdrop_chunk_geometry_01_texture_names_fields_1(short_pyramid_2p_backdrop_chunk_geometry_kd_hb_back2_name) },
    { short_pyramid_2p_backdrop_chunk_geometry_01_texture_names_fields_2(short_pyramid_2p_backdrop_chunk_geometry_kd_hb_pyramid3_name) },
};

NJS_TEXLIST short_pyramid_2p_backdrop_chunk_geometry_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_backdrop_chunk_geometry_texture_list_01.inc"
    short_pyramid_2p_backdrop_chunk_geometry_texture_list_01_fields_0(short_pyramid_2p_backdrop_chunk_geometry_01_texture_names)
};

Sint16 short_pyramid_2p_backdrop_chunk_geometry_model_01_polygon_commands[422] = {
ASSET_short_pyramid_2p_backdrop_chunk_geometry_model_01_polygon_commands
};

CnkDiffuseStream59 short_pyramid_2p_backdrop_chunk_geometry_vertex_commands_01 = {
ASSET_short_pyramid_2p_backdrop_chunk_geometry_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_backdrop_chunk_geometry_model_01 = {
#include "assets/stg47D/short_pyramid_2p_backdrop_chunk_geometry_model_01.inc"
    short_pyramid_2p_backdrop_chunk_geometry_model_01_fields_0((Sint32*)&short_pyramid_2p_backdrop_chunk_geometry_vertex_commands_01, short_pyramid_2p_backdrop_chunk_geometry_model_01_polygon_commands)
};

Sint16 short_pyramid_2p_backdrop_chunk_geometry_model_02_polygon_commands[252] = {
ASSET_short_pyramid_2p_backdrop_chunk_geometry_model_02_polygon_commands
};

CnkDiffuseStream40 short_pyramid_2p_backdrop_chunk_geometry_vertex_commands_02 = {
ASSET_short_pyramid_2p_backdrop_chunk_geometry_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_backdrop_chunk_geometry_model_02 = {
#include "assets/stg47D/short_pyramid_2p_backdrop_chunk_geometry_model_02.inc"
    short_pyramid_2p_backdrop_chunk_geometry_model_02_fields_0((Sint32*)&short_pyramid_2p_backdrop_chunk_geometry_vertex_commands_02, short_pyramid_2p_backdrop_chunk_geometry_model_02_polygon_commands)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20, 332);
size_assert(UVCHANGEINFO, 36);

#define UV_PATTERN_HEADER(strips,frames) (strips), (frames)
#define UV_STRIP_HEADER(offset,count) (offset), (count)
#define UV_COORD(u,v) (u), (v)

Sint16 pyramid_race_barrier_textures_halfwords[174] = {
ASSET_lbl_47_data_85744
};

UVCHANGEINFO short_pyramid_2p_backdrop_chunk_geometry_uv_change_info = {
#include "assets/stg47D/short_pyramid_2p_backdrop_chunk_geometry_uv_change_info.inc"
    short_pyramid_2p_backdrop_chunk_geometry_uv_change_info_fields_0(NULL, pyramid_race_barrier_textures_halfwords, NULL, NULL, NULL)
};

char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_2gc28_name[12] = {
ASSET_short_pyramid_2p_backdrop_chunk_geometry_kd_hb_2gc28_name
};
NJS_TEXNAME short_pyramid_2p_backdrop_chunk_geometry_02_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_backdrop_chunk_geometry_02_texture_names.inc"
    { short_pyramid_2p_backdrop_chunk_geometry_02_texture_names_fields_0(short_pyramid_2p_backdrop_chunk_geometry_kd_hb_2gc28_name) },
};
NJS_TEXLIST short_pyramid_2p_backdrop_chunk_geometry_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_backdrop_chunk_geometry_texture_list_02.inc"
    short_pyramid_2p_backdrop_chunk_geometry_texture_list_02_fields_0(short_pyramid_2p_backdrop_chunk_geometry_02_texture_names)
};

/* Material channels use the SDK schema. The Original GC handler reconstructs
 * diffuse RGBA from GB/AR halfwords and passes it to GXSetChanMatColor.
 * This handler ignores ambient/specular; their RGB/exponent roles follow the
 * SDK's NRGB/ERGB schema. Format-alignment halfwords remain uncredited. */
#define CNK_MATERIAL_DAS(blend,dr,dg,db,da,ar,ag,ab,power,sr,sg,sb) \
    (Sint16)(NJD_CM_DAS | (blend)), 6, \
    (Sint16)(((dg)<<8)|(db)), (Sint16)(((da)<<8)|(dr)), \
    (Sint16)(((ag)<<8)|(ab)), (Sint16)((255<<8)|(ar)), \
    (Sint16)(((sg)<<8)|(sb)), (Sint16)(((power)<<8)|(sr))
#define CNK_MATERIAL_DA(blend,dr,dg,db,da,ar,ag,ab) \
    (Sint16)(NJD_CM_DA | (blend)), 4, \
    (Sint16)(((dg)<<8)|(db)), (Sint16)(((da)<<8)|(dr)), \
    (Sint16)(((ag)<<8)|(ab)), (Sint16)((255<<8)|(ar))
#define CNK_TEXTURE(flags,filter,id) (Sint16)(NJD_CT_TID | (flags)), (Sint16)((filter) | (id))
#define CNK_STRIPS_UVN(flags,size,count) (Sint16)(NJD_CS_UVN | (flags)), (size), (count)
#define CNK_STRIP_FORWARD(count) (count)
#define CNK_STRIP_REVERSE(count) (-(count))
#define CNK_UV(index,u,v) (index), (u), (v)

/* Model vertex limit 20. */
Sint16 short_pyramid_2p_backdrop_chunk_model_model_polygons[88] = {
ASSET_short_pyramid_2p_backdrop_chunk_model_model_polygons
};


CnkDiffuseStream20 short_pyramid_2p_backdrop_chunk_model_vertices = {
ASSET_short_pyramid_2p_backdrop_chunk_model_vertices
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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream20[(sizeof(CnkDiffuseStream20) == 332) ? 1 : -1];
extern Sint16 short_pyramid_2p_backdrop_chunk_model_model_polygons[88];
extern CnkDiffuseStream20 short_pyramid_2p_backdrop_chunk_model_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_backdrop_chunk_model_model;

NJS_CNK_MODEL short_pyramid_2p_backdrop_chunk_model_model = {
#include "assets/stg47D/short_pyramid_2p_backdrop_chunk_model_model.inc"
    short_pyramid_2p_backdrop_chunk_model_model_fields_0((Sint32*)&short_pyramid_2p_backdrop_chunk_model_vertices, short_pyramid_2p_backdrop_chunk_model_model_polygons)
};

#include "assets/stg47D/backdrop_uv_program.inc"

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/uvcng.h>

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX coordinates[11];
    } first;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX coordinates[13];
    } second;
} BackdropUVProgram;

size_assert(BackdropUVProgram, 108);

BackdropUVProgram short_pyramid_2p_backdrop_uv_program_backdrop_uvprogram = {
ASSET_short_pyramid_2p_backdrop_uv_program_backdrop_uvprogram
};

UVCHANGEINFO short_pyramid_2p_backdrop_uv_program_uv_change_info = {
#include "assets/stg47D/short_pyramid_2p_backdrop_uv_program_uv_change_info.inc"
    short_pyramid_2p_backdrop_uv_program_uv_change_info_fields_0(NULL, (Sint16 *)&short_pyramid_2p_backdrop_uv_program_backdrop_uvprogram, NULL, NULL, NULL)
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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char short_pyramid_2p_set_object_names_kd_hb_2gc27_name[];
extern char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_back2_name[];
extern char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_pyramid3_name[];
extern char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_2gc28_name[];
extern NJS_TEXNAME shared_iron_gate_scenery_textures_texture_names_copy[4];
extern NJS_TEXLIST short_pyramid_2p_backdrop_texture_list_texture_list;

NJS_TEXNAME shared_iron_gate_scenery_textures_texture_names_copy[4] = {
#include "assets/stg47D/shared_iron_gate_scenery_textures_texture_names_copy.inc"
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_0(short_pyramid_2p_set_object_names_kd_hb_2gc27_name) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_1(short_pyramid_2p_backdrop_chunk_geometry_kd_hb_2gc28_name) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_2(short_pyramid_2p_backdrop_chunk_geometry_kd_hb_back2_name) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_3(short_pyramid_2p_backdrop_chunk_geometry_kd_hb_pyramid3_name) },
};

NJS_TEXLIST short_pyramid_2p_backdrop_texture_list_texture_list = {
#include "assets/stg47D/short_pyramid_2p_backdrop_texture_list_texture_list.inc"
    short_pyramid_2p_backdrop_texture_list_texture_list_fields_0(shared_iron_gate_scenery_textures_texture_names_copy)
};

#include "assets/stg47D/stage_background_setu.inc"

#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/light.h>
#include <samt/sonic/texture.h>

size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);
size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST short_pyramid_2p_backdrop_chunk_geometry_texture_list_01;
extern NJS_TEXLIST short_pyramid_2p_backdrop_chunk_geometry_texture_list_02;
extern NJS_TEXLIST short_pyramid_2p_backdrop_texture_list_texture_list;

NJS_TEXLIST *short_pyramid_2p_stage_background_setup_texture_list_table_01[] = {
    &short_pyramid_2p_backdrop_chunk_geometry_texture_list_01, &short_pyramid_2p_backdrop_chunk_geometry_texture_list_02, NULL,
};

NJS_TEXLIST **short_pyramid_2p_stage_background_setup_texture_list_table_02[] = { short_pyramid_2p_stage_background_setup_texture_list_table_01, NULL };
char short_pyramid_2p_stage_background_setup_bgtex47_name[] __attribute__((aligned(4))) = "bgtex47";

TEX_PVMTABLE short_pyramid_2p_stage_background_setup_texture_archives[] = {
    { short_pyramid_2p_stage_background_setup_bgtex47_name, &short_pyramid_2p_backdrop_texture_list_texture_list },
    { NULL, NULL },
};

LIGHT short_pyramid_2p_stage_background_setup_lighting_values[2] = {
ASSET_short_pyramid_2p_stage_background_setup_lighting_values
};

void ShortPyramid2PInit(void);
void ShortPyramid2PShutdown(void);
void ShortPyramid2PUpdate(task *);

SUBPRG_HEADER short_pyramid_2p_stage_background_setup_subprg_header = {
    "STG47   ",
    0,
    { ShortPyramid2PInit, ShortPyramid2PShutdown, ShortPyramid2PUpdate },
};

char short_pyramid_2p_stage_background_setup_bgmstart_name[] __attribute__((aligned(4))) = "BgmStart";
char short_pyramid_2p_stage_background_setup_stg47_light_bin_name[] __attribute__((aligned(4))) = "stg47_light.bin";
char short_pyramid_2p_stage_background_setup_bgexec_name[] __attribute__((aligned(4))) = "BgExec";
char short_pyramid_2p_stage_background_setup_stg23_fog_bin_name[] __attribute__((aligned(4))) = "stg23_fog.bin";
char short_pyramid_2p_stage_background_setup_se_ac_hb_mlt_name[] __attribute__((aligned(4))) = "se_ac_hb.mlt";
char short_pyramid_2p_stage_background_setup_btl_hb_adx_name[] __attribute__((aligned(4))) = "btl_hb.adx";
