/** Arena setup, camera and floor effects for the first Tails and Eggman duel. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char eggman_tails_bombfire_text_1[9];
extern char eggman_tails_itemp_10ring_label_1[13];
extern char eggman_tails_itemp_1up_label_1[10];
extern char eggman_tails_itemp_1up2_label_1[11];
extern char eggman_tails_itemp_1up3_label_1[11];
extern char eggman_tails_itemp_1up4_label_1[11];
extern char eggman_tails_itemp_1up5_label_1[11];
extern char eggman_tails_itemp_1up6_label_1[11];
extern char eggman_tails_itemp_20ring_label_1[13];
extern char eggman_tails_itemp_5ring_label_1[12];
extern char eggman_tails_itemp_barrier_text_1[14];
extern char eggman_tails_itemp_bomb_text_1[11];
extern char eggman_tails_itemp_life_text_1[11];
extern char eggman_tails_itemp_magnet_text_1[13];
extern char eggman_tails_itemp_randomring_text_1[17];
extern char eggman_tails_itemp_speed_text_1[12];
extern char eggman_tails_itemp_super_text_1[12];
extern char TextureNameKyotu32Marukage[17];
extern char TextureNameKyotu64Marukage[17];
extern char eggman_tails_sikake_01_128_label_1[14];
extern char eggman_tails_sikake_02_128_label_1[14];
extern char TextureNameSikake0364[13];
extern char eggman_tails_sikake_04_64_label_1[13];
extern char TextureNameSikake0564[13];
extern char eggman_tails_sikake_06_64_label_1[13];
extern char eggman_tails_sikake_07_64_label_1[13];
extern char eggman_tails_sikake_08_64_label_1[13];
extern char TextureNameSikake0932[13];
extern char TextureNameSikake10128[14];
extern char eggman_tails_sikake_11_64_label_1[13];
extern char TextureNameSikake1264[13];
extern char TextureNameSikake1364[13];
extern char TextureNameSikake1432[13];
extern char eggman_tails_sikake_15_64_label_1[13];
extern char TextureNameSikake1664[13];
extern char TextureNameSikake1764[13];
extern char TextureNameSikake18128[14];
extern char TextureNameSikake19128[14];
extern char eggman_tails_sikake_20_128_label_1[14];
extern char eggman_tails_sikake_21_128_label_1[14];
extern char TextureNameSikake2264[13];
extern char TextureNameSikake2364[13];
extern char eggman_tails_sikake_24_64_label_1[13];
extern char eggman_tails_sikake_25_64_label_1[13];
extern char TextureNameSikake2664[13];
extern char TextureNameSikake2764[13];
extern char TextureNameSikake2864[13];
extern char TextureNameSikake2964[13];
extern char TextureNameSikake3064[13];
extern char TextureNameSikake31128[14];
extern char TextureNameSikake3264[13];
extern char TextureNameSikake33128[14];
extern char eggman_tails_sikake_34_64_label_1[13];
extern char eggman_tails_sikake_35_32_label_1[13];
extern char TextureNameSikake3632[13];
extern char eggman_tails_sikake_37_32_label_1[13];
extern char TextureNameSikake38128[14];
extern char TextureNameSikake39128[14];
extern char TextureNameSikake4064[13];
extern char eggman_tails_sikake_41_32_label_1[13];
extern char TextureNameSikake4232[13];
extern char TextureNameSikake4332[13];
extern char TextureNameSikake4432[13];
extern char TextureNameSikake4564[13];
extern char eggman_tails_sikake_46_128_label_1[14];
extern char eggman_tails_sikake_47_128_label_1[14];
extern char TextureNameSikake4864[13];
extern char TextureNameSikake4964[13];
extern char TextureNameSikake5064[13];
extern char eggman_tails_sikake_51_64_label_1[13];
extern char eggman_tails_sikake_52_32_label_1[13];
extern char TextureNameThhikari01[11];
extern char TextureNameThhikari02[11];
extern char TextureNameThhikari03[11];
extern char TextureNameThhikari04[11];
extern char TextureNameThhikari05[11];
extern char TextureNameThhikari06[11];
extern char TextureNameThhikari07[11];
extern char TextureNameThhikari08[11];
extern char TextureNameThtsubu01[10];
extern char TextureNameThtsubu02[10];
extern char TextureNameThtsubu03[10];
extern char TextureNameThtsubu04[10];
extern char TextureNameThtsubu05[10];
extern char TextureNameThtsubu06[10];
extern char TextureNameThtsubu07[10];
extern char TextureNameThtsubu08[10];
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
extern char eggman_tails_dust01_label_1[7];
extern char eggman_tails_dust02_label_1[7];
extern char eggman_tails_dust03_label_1[7];
extern char eggman_tails_dust04_label_1[7];
extern char eggman_tails_dust05_label_1[7];
extern char eggman_tails_dust06_label_1[7];
extern char eggman_tails_dust07_label_1[7];
extern char eggman_tails_dust08_label_1[7];
extern char eggman_tails_exp01_label_1[6];
extern char eggman_tails_exp02_label_1[6];
extern char eggman_tails_exp03_label_1[6];
extern char eggman_tails_exp04_label_1[6];
extern char eggman_tails_exp05_label_1[6];
extern char eggman_tails_exp06_label_1[6];
extern char eggman_tails_exp07_label_1[6];
extern char eggman_tails_exp08_label_1[6];
extern char eggman_tails_flame01_label_1[8];
extern char eggman_tails_flame02_label_1[8];
extern char eggman_tails_flame03_label_1[8];
extern char eggman_tails_flame04_label_1[8];
extern char eggman_tails_flame05_label_1[8];
extern char eggman_tails_flame06_label_1[8];
extern char eggman_tails_flame07_label_1[8];
extern char eggman_tails_flame08_label_1[8];
extern char eggman_tails_flame09_label_1[8];
extern char eggman_tails_flame10_label_1[8];
extern char eggman_tails_kiran01_label_1[8];
extern char eggman_tails_kiran02_label_1[8];
extern char eggman_tails_kiran03_label_1[8];
extern char eggman_tails_kiran04_label_1[8];
extern char eggman_tails_lens01_label_1[7];
extern char eggman_tails_lens02_label_1[7];
extern char eggman_tails_lens03_label_1[7];
extern char eggman_tails_lens04_label_1[7];
extern char eggman_tails_lens05_label_1[7];
extern char eggman_tails_lens06_label_1[7];
extern char eggman_tails_lens07_label_1[7];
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
extern char eggman_tails_panlight_text_1[9];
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
extern char eggman_tails_tsuchi_yama_text[12];
extern char eggman_tails_watercolumn01_label_1[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char eggman_tails_airforce_text_1[9];
extern char eggman_tails_enemy2_label_1[7];
extern char eggman_tails_enemy_01_label_1[9];
extern char eggman_tails_gun01_label_1[6];
extern char eggman_tails_gun_logo001_label_1[12];
extern char eggman_tails_gun_num02_label_1[10];
extern char eggman_tails_logo_text_1[5];
extern char eggman_tails_miu128_mh001_label_1[13];
extern char TextureNameMiu128Wb001[13];
extern char eggman_tails_miu128_wb002_label_1[13];
extern char eggman_tails_miu128_wb003_label_1[13];
extern char eggman_tails_miu128_wb004_label_1[13];
extern char eggman_tails_miu128_wb005_label_1[13];
extern char eggman_tails_miu128_wb006_label_1[13];
extern char eggman_tails_miu32_mh006_label_1[12];
extern char TextureNameMiu32Wb001[12];
extern char eggman_tails_miu32_wb002_label_1[12];
extern char eggman_tails_miu32_wb003_label_1[12];
extern char eggman_tails_miu32_wb004_label_1[12];
extern char eggman_tails_miu64_ig017_label_1[12];
extern char eggman_tails_miu64_ig018_label_1[12];
extern char eggman_tails_miu64_mh001_label_1[12];
extern char eggman_tails_miu64_mh004_label_1[12];
extern char eggman_tails_miu64_mh005_label_1[12];
extern char eggman_tails_miu64_mh008_label_1[12];
extern char TextureNameMiu64Wb001[12];
extern char eggman_tails_miu64_wb002_label_1[12];
extern char eggman_tails_miu64_wb003_label_1[12];
extern char eggman_tails_miu64_wb004_label_1[12];
extern char eggman_tails_miu64_wb005_label_1[12];
extern char eggman_tails_miu64_wb006_label_1[12];
extern char eggman_tails_miu64_wb007_label_1[12];
extern char eggman_tails_miu64_wb008_label_1[12];
extern char eggman_tails_miu64_wb009_label_1[12];
extern char TextureNameMiu64Wb010[12];
extern char eggman_tails_miu64_wb011_label_1[12];
extern char eggman_tails_pr128_12_label_2[9];
extern char eggman_tails_pr128_14_label_2[9];
extern char eggman_tails_pr128_15_label_2[9];
extern char eggman_tails_pr128_16_label_2[9];
extern char eggman_tails_pr128_17_label_2[9];
extern char eggman_tails_pr128_20_label_2[9];
extern char eggman_tails_pr128_21_label_2[9];
extern char eggman_tails_pr128_22_label_2[9];
extern char eggman_tails_pr128_24_label_2[9];
extern char eggman_tails_pr128_25_label_2[9];
extern char eggman_tails_pr128_26_label_2[9];
extern char eggman_tails_pr128_27_label_2[9];
extern char eggman_tails_pr128_28_label_2[9];
extern char eggman_tails_pr128_29_label_2[9];
extern char eggman_tails_pr128_32_label_2[9];
extern char eggman_tails_pr128_33_label_2[9];
extern char eggman_tails_pr128_34_label_2[9];
extern char eggman_tails_pr128_35_label_2[9];
extern char eggman_tails_pr128_5_label_1[8];
extern char eggman_tails_pr128_6_label_2[8];
extern char eggman_tails_pr128_7_label_2[8];
extern char TextureNamePr1288[8];
extern char eggman_tails_pr256_2_label_2[8];
extern char eggman_tails_pr256_7_label_2[8];
extern char eggman_tails_pr32_1_label_2[7];
extern char eggman_tails_pr32_2_label_2[7];
extern char eggman_tails_pr32_4_label_2[7];
extern char eggman_tails_pr64_1_label_2[7];
extern char eggman_tails_pr64_11_label_2[8];
extern char eggman_tails_pr64_12_label_2[8];
extern char eggman_tails_pr64_15_label_1[8];
extern char eggman_tails_pr64_17_label_1[8];
extern char eggman_tails_pr64_18_label_2[8];
extern char eggman_tails_pr64_19_label_2[8];
extern char eggman_tails_pr64_20_label_2[8];
extern char eggman_tails_pr64_21_label_2[8];
extern char eggman_tails_pr64_23_label_1[8];
extern char eggman_tails_pr64_3_label_2[7];
extern char eggman_tails_pr_2kage32_label_2[11];
extern char eggman_tails_pr_3kage32_label_2[11];
extern char eggman_tails_pr_kage32_label_2[10];
extern NJS_TEXNAME ObjtexStg15pTextureNames[77];
extern NJS_TEXLIST ObjtexStg15pTextures;

char eggman_tails_bombfire_text_1[9] __attribute__((aligned(4))) = "bombfire";

char eggman_tails_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";

char eggman_tails_itemp_1up_label_1[10] __attribute__((aligned(4))) = "itemp_1up";

char eggman_tails_itemp_1up2_label_1[11] __attribute__((aligned(4))) = "itemp_1up2";

char eggman_tails_itemp_1up3_label_1[11] __attribute__((aligned(4))) = "itemp_1up3";

char eggman_tails_itemp_1up4_label_1[11] __attribute__((aligned(4))) = "itemp_1up4";

char eggman_tails_itemp_1up5_label_1[11] __attribute__((aligned(4))) = "itemp_1up5";

char eggman_tails_itemp_1up6_label_1[11] __attribute__((aligned(4))) = "itemp_1up6";

char eggman_tails_itemp_20ring_label_1[13] __attribute__((aligned(4))) = "itemp_20ring";

char eggman_tails_itemp_5ring_label_1[12] __attribute__((aligned(4))) = "itemp_5ring";

char eggman_tails_itemp_barrier_text_1[14] __attribute__((aligned(4))) = "itemp_barrier";

char eggman_tails_itemp_bomb_text_1[11] __attribute__((aligned(4))) = "itemp_bomb";

char eggman_tails_itemp_life_text_1[11] __attribute__((aligned(4))) = "itemp_life";

char eggman_tails_itemp_magnet_text_1[13] __attribute__((aligned(4))) = "itemp_magnet";

char eggman_tails_itemp_randomring_text_1[17] __attribute__((aligned(4))) = "itemp_randomring";

char eggman_tails_itemp_speed_text_1[12] __attribute__((aligned(4))) = "itemp_speed";

char eggman_tails_itemp_super_text_1[12] __attribute__((aligned(4))) = "itemp_super";

char TextureNameKyotu32Marukage[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char TextureNameKyotu64Marukage[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char eggman_tails_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char TextureNameSikake0364[13] __attribute__((aligned(4))) = "sikake_03_64";

char eggman_tails_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char TextureNameSikake0564[13] __attribute__((aligned(4))) = "sikake_05_64";

char eggman_tails_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char eggman_tails_sikake_07_64_label_1[13] __attribute__((aligned(4))) = "sikake_07_64";

char eggman_tails_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char TextureNameSikake0932[13] __attribute__((aligned(4))) = "sikake_09_32";

char TextureNameSikake10128[14] __attribute__((aligned(4))) = "sikake_10_128";

char eggman_tails_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char TextureNameSikake1264[13] __attribute__((aligned(4))) = "sikake_12_64";

char TextureNameSikake1364[13] __attribute__((aligned(4))) = "sikake_13_64";

char TextureNameSikake1432[13] __attribute__((aligned(4))) = "sikake_14_32";

char eggman_tails_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char TextureNameSikake1664[13] __attribute__((aligned(4))) = "sikake_16_64";

char TextureNameSikake1764[13] __attribute__((aligned(4))) = "sikake_17_64";

char TextureNameSikake18128[14] __attribute__((aligned(4))) = "sikake_18_128";

char TextureNameSikake19128[14] __attribute__((aligned(4))) = "sikake_19_128";

char eggman_tails_sikake_20_128_label_1[14] __attribute__((aligned(4))) = "sikake_20_128";

char eggman_tails_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char TextureNameSikake2264[13] __attribute__((aligned(4))) = "sikake_22_64";

char TextureNameSikake2364[13] __attribute__((aligned(4))) = "sikake_23_64";

char eggman_tails_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char eggman_tails_sikake_25_64_label_1[13] __attribute__((aligned(4))) = "sikake_25_64";

char TextureNameSikake2664[13] __attribute__((aligned(4))) = "sikake_26_64";

char TextureNameSikake2764[13] __attribute__((aligned(4))) = "sikake_27_64";

char TextureNameSikake2864[13] __attribute__((aligned(4))) = "sikake_28_64";

char TextureNameSikake2964[13] __attribute__((aligned(4))) = "sikake_29_64";

char TextureNameSikake3064[13] __attribute__((aligned(4))) = "sikake_30_64";

char TextureNameSikake31128[14] __attribute__((aligned(4))) = "sikake_31_128";

char TextureNameSikake3264[13] __attribute__((aligned(4))) = "sikake_32_64";

char TextureNameSikake33128[14] __attribute__((aligned(4))) = "sikake_33_128";

char eggman_tails_sikake_34_64_label_1[13] __attribute__((aligned(4))) = "sikake_34_64";

char eggman_tails_sikake_35_32_label_1[13] __attribute__((aligned(4))) = "sikake_35_32";

char TextureNameSikake3632[13] __attribute__((aligned(4))) = "sikake_36_32";

char eggman_tails_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

char TextureNameSikake38128[14] __attribute__((aligned(4))) = "sikake_38_128";

char TextureNameSikake39128[14] __attribute__((aligned(4))) = "sikake_39_128";

char TextureNameSikake4064[13] __attribute__((aligned(4))) = "sikake_40_64";

char eggman_tails_sikake_41_32_label_1[13] __attribute__((aligned(4))) = "sikake_41_32";

char TextureNameSikake4232[13] __attribute__((aligned(4))) = "sikake_42_32";

char TextureNameSikake4332[13] __attribute__((aligned(4))) = "sikake_43_32";

char TextureNameSikake4432[13] __attribute__((aligned(4))) = "sikake_44_32";

char TextureNameSikake4564[13] __attribute__((aligned(4))) = "sikake_45_64";

char eggman_tails_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char eggman_tails_sikake_47_128_label_1[14] __attribute__((aligned(4))) = "sikake_47_128";

char TextureNameSikake4864[13] __attribute__((aligned(4))) = "sikake_48_64";

char TextureNameSikake4964[13] __attribute__((aligned(4))) = "sikake_49_64";

char TextureNameSikake5064[13] __attribute__((aligned(4))) = "sikake_50_64";

char eggman_tails_sikake_51_64_label_1[13] __attribute__((aligned(4))) = "sikake_51_64";

char eggman_tails_sikake_52_32_label_1[13] __attribute__((aligned(4))) = "sikake_52_32";

char TextureNameThhikari01[11] __attribute__((aligned(4))) = "thhikari01";

char TextureNameThhikari02[11] __attribute__((aligned(4))) = "thhikari02";

char TextureNameThhikari03[11] __attribute__((aligned(4))) = "thhikari03";

char TextureNameThhikari04[11] __attribute__((aligned(4))) = "thhikari04";

char TextureNameThhikari05[11] __attribute__((aligned(4))) = "thhikari05";

char TextureNameThhikari06[11] __attribute__((aligned(4))) = "thhikari06";

char TextureNameThhikari07[11] __attribute__((aligned(4))) = "thhikari07";

char TextureNameThhikari08[11] __attribute__((aligned(4))) = "thhikari08";

char TextureNameThtsubu01[10] __attribute__((aligned(4))) = "thtsubu01";

char TextureNameThtsubu02[10] __attribute__((aligned(4))) = "thtsubu02";

char TextureNameThtsubu03[10] __attribute__((aligned(4))) = "thtsubu03";

char TextureNameThtsubu04[10] __attribute__((aligned(4))) = "thtsubu04";

char TextureNameThtsubu05[10] __attribute__((aligned(4))) = "thtsubu05";

char TextureNameThtsubu06[10] __attribute__((aligned(4))) = "thtsubu06";

char TextureNameThtsubu07[10] __attribute__((aligned(4))) = "thtsubu07";

char TextureNameThtsubu08[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg20D/ObjtexCommonTextureNames.inc"
    {ObjtexCommonTextureNames_fields_0(eggman_tails_bombfire_text_1)},
    {ObjtexCommonTextureNames_fields_1(eggman_tails_itemp_10ring_label_1)},
    {ObjtexCommonTextureNames_fields_2(eggman_tails_itemp_1up_label_1)},
    {ObjtexCommonTextureNames_fields_3(eggman_tails_itemp_1up2_label_1)},
    {ObjtexCommonTextureNames_fields_4(eggman_tails_itemp_1up3_label_1)},
    {ObjtexCommonTextureNames_fields_5(eggman_tails_itemp_1up4_label_1)},
    {ObjtexCommonTextureNames_fields_6(eggman_tails_itemp_1up5_label_1)},
    {ObjtexCommonTextureNames_fields_7(eggman_tails_itemp_1up6_label_1)},
    {ObjtexCommonTextureNames_fields_8(eggman_tails_itemp_20ring_label_1)},
    {ObjtexCommonTextureNames_fields_9(eggman_tails_itemp_5ring_label_1)},
    {ObjtexCommonTextureNames_fields_10(eggman_tails_itemp_barrier_text_1)},
    {ObjtexCommonTextureNames_fields_11(eggman_tails_itemp_bomb_text_1)},
    {ObjtexCommonTextureNames_fields_12(eggman_tails_itemp_life_text_1)},
    {ObjtexCommonTextureNames_fields_13(eggman_tails_itemp_magnet_text_1)},
    {ObjtexCommonTextureNames_fields_14(eggman_tails_itemp_randomring_text_1)},
    {ObjtexCommonTextureNames_fields_15(eggman_tails_itemp_speed_text_1)},
    {ObjtexCommonTextureNames_fields_16(eggman_tails_itemp_super_text_1)},
    {ObjtexCommonTextureNames_fields_17(TextureNameKyotu32Marukage)},
    {ObjtexCommonTextureNames_fields_18(TextureNameKyotu64Marukage)},
    {ObjtexCommonTextureNames_fields_19(eggman_tails_sikake_01_128_label_1)},
    {ObjtexCommonTextureNames_fields_20(eggman_tails_sikake_02_128_label_1)},
    {ObjtexCommonTextureNames_fields_21(TextureNameSikake0364)},
    {ObjtexCommonTextureNames_fields_22(eggman_tails_sikake_04_64_label_1)},
    {ObjtexCommonTextureNames_fields_23(TextureNameSikake0564)},
    {ObjtexCommonTextureNames_fields_24(eggman_tails_sikake_06_64_label_1)},
    {ObjtexCommonTextureNames_fields_25(eggman_tails_sikake_07_64_label_1)},
    {ObjtexCommonTextureNames_fields_26(eggman_tails_sikake_08_64_label_1)},
    {ObjtexCommonTextureNames_fields_27(TextureNameSikake0932)},
    {ObjtexCommonTextureNames_fields_28(TextureNameSikake10128)},
    {ObjtexCommonTextureNames_fields_29(eggman_tails_sikake_11_64_label_1)},
    {ObjtexCommonTextureNames_fields_30(TextureNameSikake1264)},
    {ObjtexCommonTextureNames_fields_31(TextureNameSikake1364)},
    {ObjtexCommonTextureNames_fields_32(TextureNameSikake1432)},
    {ObjtexCommonTextureNames_fields_33(eggman_tails_sikake_15_64_label_1)},
    {ObjtexCommonTextureNames_fields_34(TextureNameSikake1664)},
    {ObjtexCommonTextureNames_fields_35(TextureNameSikake1764)},
    {ObjtexCommonTextureNames_fields_36(TextureNameSikake18128)},
    {ObjtexCommonTextureNames_fields_37(TextureNameSikake19128)},
    {ObjtexCommonTextureNames_fields_38(eggman_tails_sikake_20_128_label_1)},
    {ObjtexCommonTextureNames_fields_39(eggman_tails_sikake_21_128_label_1)},
    {ObjtexCommonTextureNames_fields_40(TextureNameSikake2264)},
    {ObjtexCommonTextureNames_fields_41(TextureNameSikake2364)},
    {ObjtexCommonTextureNames_fields_42(eggman_tails_sikake_24_64_label_1)},
    {ObjtexCommonTextureNames_fields_43(eggman_tails_sikake_25_64_label_1)},
    {ObjtexCommonTextureNames_fields_44(TextureNameSikake2664)},
    {ObjtexCommonTextureNames_fields_45(TextureNameSikake2764)},
    {ObjtexCommonTextureNames_fields_46(TextureNameSikake2864)},
    {ObjtexCommonTextureNames_fields_47(TextureNameSikake2964)},
    {ObjtexCommonTextureNames_fields_48(TextureNameSikake3064)},
    {ObjtexCommonTextureNames_fields_49(TextureNameSikake31128)},
    {ObjtexCommonTextureNames_fields_50(TextureNameSikake3264)},
    {ObjtexCommonTextureNames_fields_51(TextureNameSikake33128)},
    {ObjtexCommonTextureNames_fields_52(eggman_tails_sikake_34_64_label_1)},
    {ObjtexCommonTextureNames_fields_53(eggman_tails_sikake_35_32_label_1)},
    {ObjtexCommonTextureNames_fields_54(TextureNameSikake3632)},
    {ObjtexCommonTextureNames_fields_55(eggman_tails_sikake_37_32_label_1)},
    {ObjtexCommonTextureNames_fields_56(TextureNameSikake38128)},
    {ObjtexCommonTextureNames_fields_57(TextureNameSikake39128)},
    {ObjtexCommonTextureNames_fields_58(TextureNameSikake4064)},
    {ObjtexCommonTextureNames_fields_59(eggman_tails_sikake_41_32_label_1)},
    {ObjtexCommonTextureNames_fields_60(TextureNameSikake4232)},
    {ObjtexCommonTextureNames_fields_61(TextureNameSikake4332)},
    {ObjtexCommonTextureNames_fields_62(TextureNameSikake4432)},
    {ObjtexCommonTextureNames_fields_63(TextureNameSikake4564)},
    {ObjtexCommonTextureNames_fields_64(eggman_tails_sikake_46_128_label_1)},
    {ObjtexCommonTextureNames_fields_65(eggman_tails_sikake_47_128_label_1)},
    {ObjtexCommonTextureNames_fields_66(TextureNameSikake4864)},
    {ObjtexCommonTextureNames_fields_67(TextureNameSikake4964)},
    {ObjtexCommonTextureNames_fields_68(TextureNameSikake5064)},
    {ObjtexCommonTextureNames_fields_69(eggman_tails_sikake_51_64_label_1)},
    {ObjtexCommonTextureNames_fields_70(eggman_tails_sikake_52_32_label_1)},
    {ObjtexCommonTextureNames_fields_71(TextureNameThhikari01)},
    {ObjtexCommonTextureNames_fields_72(TextureNameThhikari02)},
    {ObjtexCommonTextureNames_fields_73(TextureNameThhikari03)},
    {ObjtexCommonTextureNames_fields_74(TextureNameThhikari04)},
    {ObjtexCommonTextureNames_fields_75(TextureNameThhikari05)},
    {ObjtexCommonTextureNames_fields_76(TextureNameThhikari06)},
    {ObjtexCommonTextureNames_fields_77(TextureNameThhikari07)},
    {ObjtexCommonTextureNames_fields_78(TextureNameThhikari08)},
    {ObjtexCommonTextureNames_fields_79(TextureNameThtsubu01)},
    {ObjtexCommonTextureNames_fields_80(TextureNameThtsubu02)},
    {ObjtexCommonTextureNames_fields_81(TextureNameThtsubu03)},
    {ObjtexCommonTextureNames_fields_82(TextureNameThtsubu04)},
    {ObjtexCommonTextureNames_fields_83(TextureNameThtsubu05)},
    {ObjtexCommonTextureNames_fields_84(TextureNameThtsubu06)},
    {ObjtexCommonTextureNames_fields_85(TextureNameThtsubu07)},
    {ObjtexCommonTextureNames_fields_86(TextureNameThtsubu08)},
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg20D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)};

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

char eggman_tails_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char eggman_tails_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char eggman_tails_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char eggman_tails_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char eggman_tails_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char eggman_tails_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char eggman_tails_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char eggman_tails_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char eggman_tails_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char eggman_tails_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char eggman_tails_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char eggman_tails_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char eggman_tails_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char eggman_tails_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char eggman_tails_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char eggman_tails_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char eggman_tails_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char eggman_tails_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char eggman_tails_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char eggman_tails_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char eggman_tails_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char eggman_tails_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char eggman_tails_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char eggman_tails_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char eggman_tails_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char eggman_tails_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char eggman_tails_kiran01_label_1[8] __attribute__((aligned(4))) = "kiran01";

char eggman_tails_kiran02_label_1[8] __attribute__((aligned(4))) = "kiran02";

char eggman_tails_kiran03_label_1[8] __attribute__((aligned(4))) = "kiran03";

char eggman_tails_kiran04_label_1[8] __attribute__((aligned(4))) = "kiran04";

char eggman_tails_lens01_label_1[7] __attribute__((aligned(4))) = "lens01";

char eggman_tails_lens02_label_1[7] __attribute__((aligned(4))) = "lens02";

char eggman_tails_lens03_label_1[7] __attribute__((aligned(4))) = "lens03";

char eggman_tails_lens04_label_1[7] __attribute__((aligned(4))) = "lens04";

char eggman_tails_lens05_label_1[7] __attribute__((aligned(4))) = "lens05";

char eggman_tails_lens06_label_1[7] __attribute__((aligned(4))) = "lens06";

char eggman_tails_lens07_label_1[7] __attribute__((aligned(4))) = "lens07";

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

char eggman_tails_panlight_text_1[9] __attribute__((aligned(4))) = "panlight";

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

char eggman_tails_tsuchi_yama_text[12] __attribute__((aligned(4))) = "tsuchi_yama";

char eggman_tails_watercolumn01_label_1[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg20D/EfftexCommonTextureNames.inc"
    {EfftexCommonTextureNames_fields_0(TextureNameBarriaN01)},
    {EfftexCommonTextureNames_fields_1(TextureNameBarriaN02)},
    {EfftexCommonTextureNames_fields_2(TextureNameBarriaN03)},
    {EfftexCommonTextureNames_fields_3(TextureNameBarriaN04)},
    {EfftexCommonTextureNames_fields_4(TextureNameBarriaN05)},
    {EfftexCommonTextureNames_fields_5(TextureNameBarriaN06)},
    {EfftexCommonTextureNames_fields_6(TextureNameBarriaN07)},
    {EfftexCommonTextureNames_fields_7(TextureNameBarriaN08)},
    {EfftexCommonTextureNames_fields_8(TextureNameBarriaT01)},
    {EfftexCommonTextureNames_fields_9(TextureNameBarriaT02)},
    {EfftexCommonTextureNames_fields_10(TextureNameBarriaT03)},
    {EfftexCommonTextureNames_fields_11(TextureNameBarriaT04)},
    {EfftexCommonTextureNames_fields_12(TextureNameBarriaT05)},
    {EfftexCommonTextureNames_fields_13(TextureNameBarriaT06)},
    {EfftexCommonTextureNames_fields_14(TextureNameBarriaT07)},
    {EfftexCommonTextureNames_fields_15(TextureNameBarriaT08)},
    {EfftexCommonTextureNames_fields_16(TextureNameBarriaT09)},
    {EfftexCommonTextureNames_fields_17(TextureNameBarriaT10)},
    {EfftexCommonTextureNames_fields_18(TextureNameBarriaT11)},
    {EfftexCommonTextureNames_fields_19(TextureNameBomb01)},
    {EfftexCommonTextureNames_fields_20(TextureNameBomb02)},
    {EfftexCommonTextureNames_fields_21(TextureNameBomb03)},
    {EfftexCommonTextureNames_fields_22(TextureNameBomb04)},
    {EfftexCommonTextureNames_fields_23(TextureNameBomb05)},
    {EfftexCommonTextureNames_fields_24(TextureNameBomb06)},
    {EfftexCommonTextureNames_fields_25(TextureNameBomb07)},
    {EfftexCommonTextureNames_fields_26(TextureNameBomb08)},
    {EfftexCommonTextureNames_fields_27(TextureNameBomb09)},
    {EfftexCommonTextureNames_fields_28(TextureNameBomb10)},
    {EfftexCommonTextureNames_fields_29(TextureNameBomb11)},
    {EfftexCommonTextureNames_fields_30(TextureNameBomb12)},
    {EfftexCommonTextureNames_fields_31(TextureNameBomb13)},
    {EfftexCommonTextureNames_fields_32(TextureNameBomb14)},
    {EfftexCommonTextureNames_fields_33(TextureNameBomb15)},
    {EfftexCommonTextureNames_fields_34(TextureNameBomb16)},
    {EfftexCommonTextureNames_fields_35(TextureNameBubble)},
    {EfftexCommonTextureNames_fields_36(eggman_tails_dust01_label_1)},
    {EfftexCommonTextureNames_fields_37(eggman_tails_dust02_label_1)},
    {EfftexCommonTextureNames_fields_38(eggman_tails_dust03_label_1)},
    {EfftexCommonTextureNames_fields_39(eggman_tails_dust04_label_1)},
    {EfftexCommonTextureNames_fields_40(eggman_tails_dust05_label_1)},
    {EfftexCommonTextureNames_fields_41(eggman_tails_dust06_label_1)},
    {EfftexCommonTextureNames_fields_42(eggman_tails_dust07_label_1)},
    {EfftexCommonTextureNames_fields_43(eggman_tails_dust08_label_1)},
    {EfftexCommonTextureNames_fields_44(eggman_tails_exp01_label_1)},
    {EfftexCommonTextureNames_fields_45(eggman_tails_exp02_label_1)},
    {EfftexCommonTextureNames_fields_46(eggman_tails_exp03_label_1)},
    {EfftexCommonTextureNames_fields_47(eggman_tails_exp04_label_1)},
    {EfftexCommonTextureNames_fields_48(eggman_tails_exp05_label_1)},
    {EfftexCommonTextureNames_fields_49(eggman_tails_exp06_label_1)},
    {EfftexCommonTextureNames_fields_50(eggman_tails_exp07_label_1)},
    {EfftexCommonTextureNames_fields_51(eggman_tails_exp08_label_1)},
    {EfftexCommonTextureNames_fields_52(eggman_tails_flame01_label_1)},
    {EfftexCommonTextureNames_fields_53(eggman_tails_flame02_label_1)},
    {EfftexCommonTextureNames_fields_54(eggman_tails_flame03_label_1)},
    {EfftexCommonTextureNames_fields_55(eggman_tails_flame04_label_1)},
    {EfftexCommonTextureNames_fields_56(eggman_tails_flame05_label_1)},
    {EfftexCommonTextureNames_fields_57(eggman_tails_flame06_label_1)},
    {EfftexCommonTextureNames_fields_58(eggman_tails_flame07_label_1)},
    {EfftexCommonTextureNames_fields_59(eggman_tails_flame08_label_1)},
    {EfftexCommonTextureNames_fields_60(eggman_tails_flame09_label_1)},
    {EfftexCommonTextureNames_fields_61(eggman_tails_flame10_label_1)},
    {EfftexCommonTextureNames_fields_62(eggman_tails_kiran01_label_1)},
    {EfftexCommonTextureNames_fields_63(eggman_tails_kiran02_label_1)},
    {EfftexCommonTextureNames_fields_64(eggman_tails_kiran03_label_1)},
    {EfftexCommonTextureNames_fields_65(eggman_tails_kiran04_label_1)},
    {EfftexCommonTextureNames_fields_66(eggman_tails_lens01_label_1)},
    {EfftexCommonTextureNames_fields_67(eggman_tails_lens02_label_1)},
    {EfftexCommonTextureNames_fields_68(eggman_tails_lens03_label_1)},
    {EfftexCommonTextureNames_fields_69(eggman_tails_lens04_label_1)},
    {EfftexCommonTextureNames_fields_70(eggman_tails_lens05_label_1)},
    {EfftexCommonTextureNames_fields_71(eggman_tails_lens06_label_1)},
    {EfftexCommonTextureNames_fields_72(eggman_tails_lens07_label_1)},
    {EfftexCommonTextureNames_fields_73(TextureNameMuteki01)},
    {EfftexCommonTextureNames_fields_74(TextureNameMuteki02)},
    {EfftexCommonTextureNames_fields_75(TextureNameMuteki03)},
    {EfftexCommonTextureNames_fields_76(TextureNameMuteki04)},
    {EfftexCommonTextureNames_fields_77(TextureNameMuteki05)},
    {EfftexCommonTextureNames_fields_78(TextureNameMuteki06)},
    {EfftexCommonTextureNames_fields_79(TextureNameMuteki07)},
    {EfftexCommonTextureNames_fields_80(TextureNameMuteki08)},
    {EfftexCommonTextureNames_fields_81(TextureNameMutekiball)},
    {EfftexCommonTextureNames_fields_82(TextureNamePExp)},
    {EfftexCommonTextureNames_fields_83(TextureNamePanJetb01)},
    {EfftexCommonTextureNames_fields_84(TextureNamePanJetb02)},
    {EfftexCommonTextureNames_fields_85(TextureNamePanJetb03)},
    {EfftexCommonTextureNames_fields_86(eggman_tails_panlight_text_1)},
    {EfftexCommonTextureNames_fields_87(TextureNameRing01)},
    {EfftexCommonTextureNames_fields_88(TextureNameRing02)},
    {EfftexCommonTextureNames_fields_89(TextureNameRing03)},
    {EfftexCommonTextureNames_fields_90(TextureNameRing04)},
    {EfftexCommonTextureNames_fields_91(TextureNameRing05)},
    {EfftexCommonTextureNames_fields_92(TextureNameRing06)},
    {EfftexCommonTextureNames_fields_93(TextureNameRing07)},
    {EfftexCommonTextureNames_fields_94(TextureNameRing08)},
    {EfftexCommonTextureNames_fields_95(TextureNameRoketthrust01)},
    {EfftexCommonTextureNames_fields_96(TextureNameRoketthrust02)},
    {EfftexCommonTextureNames_fields_97(TextureNameRoketthrust03)},
    {EfftexCommonTextureNames_fields_98(TextureNameRoketthrust04)},
    {EfftexCommonTextureNames_fields_99(TextureNameRoketthrust05)},
    {EfftexCommonTextureNames_fields_100(TextureNameRoketthrust06)},
    {EfftexCommonTextureNames_fields_101(TextureNameRoketthrust07)},
    {EfftexCommonTextureNames_fields_102(TextureNameRoketthrust08)},
    {EfftexCommonTextureNames_fields_103(TextureNameSnowp01)},
    {EfftexCommonTextureNames_fields_104(TextureNameSnowp02)},
    {EfftexCommonTextureNames_fields_105(TextureNameSnowp03)},
    {EfftexCommonTextureNames_fields_106(TextureNameSnowp04)},
    {EfftexCommonTextureNames_fields_107(TextureNameSnowp05)},
    {EfftexCommonTextureNames_fields_108(TextureNameSnowp06)},
    {EfftexCommonTextureNames_fields_109(TextureNameSnowp07)},
    {EfftexCommonTextureNames_fields_110(TextureNameSnowp08)},
    {EfftexCommonTextureNames_fields_111(TextureNameSplashA01)},
    {EfftexCommonTextureNames_fields_112(TextureNameSplashA02)},
    {EfftexCommonTextureNames_fields_113(TextureNameSplashA03)},
    {EfftexCommonTextureNames_fields_114(TextureNameSplashA04)},
    {EfftexCommonTextureNames_fields_115(TextureNameSplashA05)},
    {EfftexCommonTextureNames_fields_116(TextureNameSplashA06)},
    {EfftexCommonTextureNames_fields_117(TextureNameSplashA07)},
    {EfftexCommonTextureNames_fields_118(TextureNameSplashA08)},
    {EfftexCommonTextureNames_fields_119(eggman_tails_tsuchi_yama_text)},
    {EfftexCommonTextureNames_fields_120(eggman_tails_watercolumn01_label_1)},
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg20D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)};

char eggman_tails_airforce_text_1[9] __attribute__((aligned(4))) = "airforce";

char eggman_tails_enemy2_label_1[7] __attribute__((aligned(4))) = "enemy2";

char eggman_tails_enemy_01_label_1[9] __attribute__((aligned(4))) = "enemy_01";

char eggman_tails_gun01_label_1[6] __attribute__((aligned(4))) = "gun01";

char eggman_tails_gun_logo001_label_1[12] __attribute__((aligned(4))) = "gun_logo001";

char eggman_tails_gun_num02_label_1[10] __attribute__((aligned(4))) = "gun_num02";

char eggman_tails_logo_text_1[5] __attribute__((aligned(4))) = "logo";

char eggman_tails_miu128_mh001_label_1[13] __attribute__((aligned(4))) = "miu128_mh001";

char TextureNameMiu128Wb001[13] __attribute__((aligned(4))) = "miu128_wb001";

char eggman_tails_miu128_wb002_label_1[13] __attribute__((aligned(4))) = "miu128_wb002";

char eggman_tails_miu128_wb003_label_1[13] __attribute__((aligned(4))) = "miu128_wb003";

char eggman_tails_miu128_wb004_label_1[13] __attribute__((aligned(4))) = "miu128_wb004";

char eggman_tails_miu128_wb005_label_1[13] __attribute__((aligned(4))) = "miu128_wb005";

char eggman_tails_miu128_wb006_label_1[13] __attribute__((aligned(4))) = "miu128_wb006";

char eggman_tails_miu32_mh006_label_1[12] __attribute__((aligned(4))) = "miu32_mh006";

char TextureNameMiu32Wb001[12] __attribute__((aligned(4))) = "miu32_wb001";

char eggman_tails_miu32_wb002_label_1[12] __attribute__((aligned(4))) = "miu32_wb002";

char eggman_tails_miu32_wb003_label_1[12] __attribute__((aligned(4))) = "miu32_wb003";

char eggman_tails_miu32_wb004_label_1[12] __attribute__((aligned(4))) = "miu32_wb004";

char eggman_tails_miu64_ig017_label_1[12] __attribute__((aligned(4))) = "miu64_ig017";

char eggman_tails_miu64_ig018_label_1[12] __attribute__((aligned(4))) = "miu64_ig018";

char eggman_tails_miu64_mh001_label_1[12] __attribute__((aligned(4))) = "miu64_mh001";

char eggman_tails_miu64_mh004_label_1[12] __attribute__((aligned(4))) = "miu64_mh004";

char eggman_tails_miu64_mh005_label_1[12] __attribute__((aligned(4))) = "miu64_mh005";

char eggman_tails_miu64_mh008_label_1[12] __attribute__((aligned(4))) = "miu64_mh008";

char TextureNameMiu64Wb001[12] __attribute__((aligned(4))) = "miu64_wb001";

char eggman_tails_miu64_wb002_label_1[12] __attribute__((aligned(4))) = "miu64_wb002";

char eggman_tails_miu64_wb003_label_1[12] __attribute__((aligned(4))) = "miu64_wb003";

char eggman_tails_miu64_wb004_label_1[12] __attribute__((aligned(4))) = "miu64_wb004";

char eggman_tails_miu64_wb005_label_1[12] __attribute__((aligned(4))) = "miu64_wb005";

char eggman_tails_miu64_wb006_label_1[12] __attribute__((aligned(4))) = "miu64_wb006";

char eggman_tails_miu64_wb007_label_1[12] __attribute__((aligned(4))) = "miu64_wb007";

char eggman_tails_miu64_wb008_label_1[12] __attribute__((aligned(4))) = "miu64_wb008";

char eggman_tails_miu64_wb009_label_1[12] __attribute__((aligned(4))) = "miu64_wb009";

char TextureNameMiu64Wb010[12] __attribute__((aligned(4))) = "miu64_wb010";

char eggman_tails_miu64_wb011_label_1[12] __attribute__((aligned(4))) = "miu64_wb011";

char eggman_tails_pr128_12_label_2[9] __attribute__((aligned(4))) = "pr128_12";

char eggman_tails_pr128_14_label_2[9] __attribute__((aligned(4))) = "pr128_14";

char eggman_tails_pr128_15_label_2[9] __attribute__((aligned(4))) = "pr128_15";

char eggman_tails_pr128_16_label_2[9] __attribute__((aligned(4))) = "pr128_16";

char eggman_tails_pr128_17_label_2[9] __attribute__((aligned(4))) = "pr128_17";

char eggman_tails_pr128_20_label_2[9] __attribute__((aligned(4))) = "pr128_20";

char eggman_tails_pr128_21_label_2[9] __attribute__((aligned(4))) = "pr128_21";

char eggman_tails_pr128_22_label_2[9] __attribute__((aligned(4))) = "pr128_22";

char eggman_tails_pr128_24_label_2[9] __attribute__((aligned(4))) = "pr128_24";

char eggman_tails_pr128_25_label_2[9] __attribute__((aligned(4))) = "pr128_25";

char eggman_tails_pr128_26_label_2[9] __attribute__((aligned(4))) = "pr128_26";

char eggman_tails_pr128_27_label_2[9] __attribute__((aligned(4))) = "pr128_27";

char eggman_tails_pr128_28_label_2[9] __attribute__((aligned(4))) = "pr128_28";

char eggman_tails_pr128_29_label_2[9] __attribute__((aligned(4))) = "pr128_29";

char eggman_tails_pr128_32_label_2[9] __attribute__((aligned(4))) = "pr128_32";

char eggman_tails_pr128_33_label_2[9] __attribute__((aligned(4))) = "pr128_33";

char eggman_tails_pr128_34_label_2[9] __attribute__((aligned(4))) = "pr128_34";

char eggman_tails_pr128_35_label_2[9] __attribute__((aligned(4))) = "pr128_35";

char eggman_tails_pr128_5_label_1[8] __attribute__((aligned(4))) = "pr128_5";

char eggman_tails_pr128_6_label_2[8] __attribute__((aligned(4))) = "pr128_6";

char eggman_tails_pr128_7_label_2[8] __attribute__((aligned(4))) = "pr128_7";

char TextureNamePr1288[8] __attribute__((aligned(4))) = "pr128_8";

char eggman_tails_pr256_2_label_2[8] __attribute__((aligned(4))) = "pr256_2";

char eggman_tails_pr256_7_label_2[8] __attribute__((aligned(4))) = "pr256_7";

char eggman_tails_pr32_1_label_2[7] __attribute__((aligned(4))) = "pr32_1";

char eggman_tails_pr32_2_label_2[7] __attribute__((aligned(4))) = "pr32_2";

char eggman_tails_pr32_4_label_2[7] __attribute__((aligned(4))) = "pr32_4";

char eggman_tails_pr64_1_label_2[7] __attribute__((aligned(4))) = "pr64_1";

char eggman_tails_pr64_11_label_2[8] __attribute__((aligned(4))) = "pr64_11";

char eggman_tails_pr64_12_label_2[8] __attribute__((aligned(4))) = "pr64_12";

char eggman_tails_pr64_15_label_1[8] __attribute__((aligned(4))) = "pr64_15";

char eggman_tails_pr64_17_label_1[8] __attribute__((aligned(4))) = "pr64_17";

char eggman_tails_pr64_18_label_2[8] __attribute__((aligned(4))) = "pr64_18";

char eggman_tails_pr64_19_label_2[8] __attribute__((aligned(4))) = "pr64_19";

char eggman_tails_pr64_20_label_2[8] __attribute__((aligned(4))) = "pr64_20";

char eggman_tails_pr64_21_label_2[8] __attribute__((aligned(4))) = "pr64_21";

char eggman_tails_pr64_23_label_1[8] __attribute__((aligned(4))) = "pr64_23";

char eggman_tails_pr64_3_label_2[7] __attribute__((aligned(4))) = "pr64_3";

char eggman_tails_pr_2kage32_label_2[11] __attribute__((aligned(4))) = "pr_2kage32";

char eggman_tails_pr_3kage32_label_2[11] __attribute__((aligned(4))) = "pr_3kage32";

char eggman_tails_pr_kage32_label_2[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME ObjtexStg15pTextureNames[77] = {
#include "assets/stg20D/ObjtexStg15pTextureNames.inc"
    {ObjtexStg15pTextureNames_fields_0(eggman_tails_airforce_text_1)},
    {ObjtexStg15pTextureNames_fields_1(eggman_tails_enemy2_label_1)},
    {ObjtexStg15pTextureNames_fields_2(eggman_tails_enemy_01_label_1)},
    {ObjtexStg15pTextureNames_fields_3(eggman_tails_gun01_label_1)},
    {ObjtexStg15pTextureNames_fields_4(eggman_tails_gun_logo001_label_1)},
    {ObjtexStg15pTextureNames_fields_5(eggman_tails_gun_num02_label_1)},
    {ObjtexStg15pTextureNames_fields_6(eggman_tails_logo_text_1)},
    {ObjtexStg15pTextureNames_fields_7(eggman_tails_miu128_mh001_label_1)},
    {ObjtexStg15pTextureNames_fields_8(TextureNameMiu128Wb001)},
    {ObjtexStg15pTextureNames_fields_9(eggman_tails_miu128_wb002_label_1)},
    {ObjtexStg15pTextureNames_fields_10(eggman_tails_miu128_wb003_label_1)},
    {ObjtexStg15pTextureNames_fields_11(eggman_tails_miu128_wb004_label_1)},
    {ObjtexStg15pTextureNames_fields_12(eggman_tails_miu128_wb005_label_1)},
    {ObjtexStg15pTextureNames_fields_13(eggman_tails_miu128_wb006_label_1)},
    {ObjtexStg15pTextureNames_fields_14(eggman_tails_miu32_mh006_label_1)},
    {ObjtexStg15pTextureNames_fields_15(TextureNameMiu32Wb001)},
    {ObjtexStg15pTextureNames_fields_16(eggman_tails_miu32_wb002_label_1)},
    {ObjtexStg15pTextureNames_fields_17(eggman_tails_miu32_wb003_label_1)},
    {ObjtexStg15pTextureNames_fields_18(eggman_tails_miu32_wb004_label_1)},
    {ObjtexStg15pTextureNames_fields_19(eggman_tails_miu64_ig017_label_1)},
    {ObjtexStg15pTextureNames_fields_20(eggman_tails_miu64_ig018_label_1)},
    {ObjtexStg15pTextureNames_fields_21(eggman_tails_miu64_mh001_label_1)},
    {ObjtexStg15pTextureNames_fields_22(eggman_tails_miu64_mh004_label_1)},
    {ObjtexStg15pTextureNames_fields_23(eggman_tails_miu64_mh005_label_1)},
    {ObjtexStg15pTextureNames_fields_24(eggman_tails_miu64_mh008_label_1)},
    {ObjtexStg15pTextureNames_fields_25(TextureNameMiu64Wb001)},
    {ObjtexStg15pTextureNames_fields_26(eggman_tails_miu64_wb002_label_1)},
    {ObjtexStg15pTextureNames_fields_27(eggman_tails_miu64_wb003_label_1)},
    {ObjtexStg15pTextureNames_fields_28(eggman_tails_miu64_wb004_label_1)},
    {ObjtexStg15pTextureNames_fields_29(eggman_tails_miu64_wb005_label_1)},
    {ObjtexStg15pTextureNames_fields_30(eggman_tails_miu64_wb006_label_1)},
    {ObjtexStg15pTextureNames_fields_31(eggman_tails_miu64_wb007_label_1)},
    {ObjtexStg15pTextureNames_fields_32(eggman_tails_miu64_wb008_label_1)},
    {ObjtexStg15pTextureNames_fields_33(eggman_tails_miu64_wb009_label_1)},
    {ObjtexStg15pTextureNames_fields_34(TextureNameMiu64Wb010)},
    {ObjtexStg15pTextureNames_fields_35(eggman_tails_miu64_wb011_label_1)},
    {ObjtexStg15pTextureNames_fields_36(eggman_tails_pr128_12_label_2)},
    {ObjtexStg15pTextureNames_fields_37(eggman_tails_pr128_14_label_2)},
    {ObjtexStg15pTextureNames_fields_38(eggman_tails_pr128_15_label_2)},
    {ObjtexStg15pTextureNames_fields_39(eggman_tails_pr128_16_label_2)},
    {ObjtexStg15pTextureNames_fields_40(eggman_tails_pr128_17_label_2)},
    {ObjtexStg15pTextureNames_fields_41(eggman_tails_pr128_20_label_2)},
    {ObjtexStg15pTextureNames_fields_42(eggman_tails_pr128_21_label_2)},
    {ObjtexStg15pTextureNames_fields_43(eggman_tails_pr128_22_label_2)},
    {ObjtexStg15pTextureNames_fields_44(eggman_tails_pr128_24_label_2)},
    {ObjtexStg15pTextureNames_fields_45(eggman_tails_pr128_25_label_2)},
    {ObjtexStg15pTextureNames_fields_46(eggman_tails_pr128_26_label_2)},
    {ObjtexStg15pTextureNames_fields_47(eggman_tails_pr128_27_label_2)},
    {ObjtexStg15pTextureNames_fields_48(eggman_tails_pr128_28_label_2)},
    {ObjtexStg15pTextureNames_fields_49(eggman_tails_pr128_29_label_2)},
    {ObjtexStg15pTextureNames_fields_50(eggman_tails_pr128_32_label_2)},
    {ObjtexStg15pTextureNames_fields_51(eggman_tails_pr128_33_label_2)},
    {ObjtexStg15pTextureNames_fields_52(eggman_tails_pr128_34_label_2)},
    {ObjtexStg15pTextureNames_fields_53(eggman_tails_pr128_35_label_2)},
    {ObjtexStg15pTextureNames_fields_54(eggman_tails_pr128_5_label_1)},
    {ObjtexStg15pTextureNames_fields_55(eggman_tails_pr128_6_label_2)},
    {ObjtexStg15pTextureNames_fields_56(eggman_tails_pr128_7_label_2)},
    {ObjtexStg15pTextureNames_fields_57(TextureNamePr1288)},
    {ObjtexStg15pTextureNames_fields_58(eggman_tails_pr256_2_label_2)},
    {ObjtexStg15pTextureNames_fields_59(eggman_tails_pr256_7_label_2)},
    {ObjtexStg15pTextureNames_fields_60(eggman_tails_pr32_1_label_2)},
    {ObjtexStg15pTextureNames_fields_61(eggman_tails_pr32_2_label_2)},
    {ObjtexStg15pTextureNames_fields_62(eggman_tails_pr32_4_label_2)},
    {ObjtexStg15pTextureNames_fields_63(eggman_tails_pr64_1_label_2)},
    {ObjtexStg15pTextureNames_fields_64(eggman_tails_pr64_11_label_2)},
    {ObjtexStg15pTextureNames_fields_65(eggman_tails_pr64_12_label_2)},
    {ObjtexStg15pTextureNames_fields_66(eggman_tails_pr64_15_label_1)},
    {ObjtexStg15pTextureNames_fields_67(eggman_tails_pr64_17_label_1)},
    {ObjtexStg15pTextureNames_fields_68(eggman_tails_pr64_18_label_2)},
    {ObjtexStg15pTextureNames_fields_69(eggman_tails_pr64_19_label_2)},
    {ObjtexStg15pTextureNames_fields_70(eggman_tails_pr64_20_label_2)},
    {ObjtexStg15pTextureNames_fields_71(eggman_tails_pr64_21_label_2)},
    {ObjtexStg15pTextureNames_fields_72(eggman_tails_pr64_23_label_1)},
    {ObjtexStg15pTextureNames_fields_73(eggman_tails_pr64_3_label_2)},
    {ObjtexStg15pTextureNames_fields_74(eggman_tails_pr_2kage32_label_2)},
    {ObjtexStg15pTextureNames_fields_75(eggman_tails_pr_3kage32_label_2)},
    {ObjtexStg15pTextureNames_fields_76(eggman_tails_pr_kage32_label_2)},
};

NJS_TEXLIST ObjtexStg15pTextures = {
#include "assets/stg20D/ObjtexStg15pTextures.inc"
    ObjtexStg15pTextures_fields_0(ObjtexStg15pTextureNames)};

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/texture.h>
#include <MAIN/camera_request_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>

extern const camposwk *pCameraLocations[4];
#include <MAIN/camera_position_api.h>
extern OBJ_EDITTABLE *eggman_tails_stage_lifecycle_word_state;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern NJS_CNK_OBJECT eggman_tails_chunk_models_chunk_object_2;
extern NJS_CNK_OBJECT eggman_tails_chunk_models_chunk_object_1;
extern NJS_TEXLIST eggman_tails_chunk_models_texture_list_1;
extern NJS_TEXLIST eggman_tails_chunk_models_texture_list_2;

void RivalWalkerCameraExec(task *);
void BgExec(task *);
void WalkerRivalStageDest(task *);
void BgExec_DisplaySorted(task *);
void BgExec_Display(task *);
void UpdateStageGridWaves(f32, f32);
void DrawStageGridWaves(void);
void FreeStageDialogBanks(void);
void FreeResourceBuffer(void *);
s32 DestroyLandManagerTask(void);
void DeleteParticleCoreTask(void);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void HUDItemIconAdd(s32, s32);
void DamegeRingScatter(s32);
void FogGCManagerFree(void);
void BigSplashReleaseTextures(void);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
void BlendedRadiusChunkDraw(f32, f32);

extern OBJ_LANDTABLE eggman_tails_gpu_geometry_land_table;
extern OBJ_ITEMTABLE eggman_tails_stage_lifecycle_set_object_table;
extern PL_KILLCOLLI eggman_tails_stage_startup_and_scene_bindings_kill_collision_regions[];
extern LIGHT eggman_tails_stage_startup_and_scene_bindings_lights[2];
extern char eggman_tails_set0020_s_bin_filename[];
extern char eggman_tails_set0020_u_bin_filename[];
extern char eggman_tails_stg20_light_bin_filename[];
extern char BgExecTaskName[];
extern char eggman_tails_stg20_fog_bin_filename[];
extern char eggman_tails_mh0020_label[];
extern char eggman_tails_boss_03_adx_filename[];
extern char eggman_tails_se_ac_wb_mlt_text[];
extern const SE_ENTRY eggman_tails_stage_sound_bank_sound_entry;
extern GC_FOG_DATA eggman_tails_stage_lifecycle_fog_data;

s32 GetStagePlayerCharacter(s32 player);
void RestorePlayerCheckpoint(s32 player);
void DisablePlayerPadRead(s32 player);
void walker_create_tails(s32 player);
void walker_create_eggman(s32 player);
void late_InitLandDraw(s32 count, OBJ_LANDTABLE *land);
void CreateControlTWalker(void);
int LoadStageLightFile(const char *filename);
void BigSplashLoadTextures(void);
void CreateFogManager(const char *filename, GC_FOG_DATA *fog);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
int LoadStageDialogBanks(const char *filename);
/** Spawns the opposing walker and hands its controls to the rival AI when both walkers are ready. */
void InitWalkerRivalStage(void)
{
    task *environment;

    if (GetStagePlayerCharacter(0) == 7)
        walker_create_tails(1);
    else if (GetStagePlayerCharacter(0) == 6)
        walker_create_eggman(1);

    if (playertp[1] != NULL) {
        RestorePlayerCheckpoint(1);
        playertwp[1]->id = 3;
        DisablePlayerPadRead(1);
        CreateControlTWalker();
        CreateBrokenDownSmoke(0, NULL);
        CreateBrokenDownSmoke(1, NULL);
    }

    late_InitLandDraw(128, &eggman_tails_gpu_geometry_land_table);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    eggman_tails_stage_lifecycle_word_state =
        set_read(eggman_tails_set0020_s_bin_filename, eggman_tails_set0020_u_bin_filename, 1024);
    set_start(&eggman_tails_stage_lifecycle_set_object_table,
              eggman_tails_stage_lifecycle_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();

    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &eggman_tails_stage_startup_and_scene_bindings_lights[0]);
    SetLightRecord(1, &eggman_tails_stage_startup_and_scene_bindings_lights[1]);
    SetLightRecord(2, &eggman_tails_stage_startup_and_scene_bindings_lights[0]);
    SetLightRecord(3, &eggman_tails_stage_startup_and_scene_bindings_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(eggman_tails_stg20_light_bin_filename);

    environment = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (environment != NULL) {
        environment->disp = BgExec_Display;
        environment->disp_sort = BgExec_DisplaySorted;
        environment->dest = WalkerRivalStageDest;
    }
    CreatePlayerFallDeathTask(eggman_tails_stage_startup_and_scene_bindings_kill_collision_regions);

    if (stagePlayerEffectCallbacks.callback00 == NULL)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (stagePlayerEffectCallbacks.callback08 == NULL)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (stagePlayerEffectCallbacks.callback24 == NULL)
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    if (stagePlayerEffectCallbacks.callback28 == NULL)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    CreateFogManager(eggman_tails_stg20_fog_bin_filename, &eggman_tails_stage_lifecycle_fog_data);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(eggman_tails_mh0020_label);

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
    chaos_drive_provider.moviePause = NULL;
    chaos_drive_provider.reset = NULL;

    BGM_SetVolume(0);
    StgPlayMusic(eggman_tails_boss_03_adx_filename);
    SoundLoadMenuBank(eggman_tails_se_ac_wb_mlt_text, &eggman_tails_stage_sound_bank_sound_entry);
}

void CloseWalkerBattleEnvironment(void)
{
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = 0;
    BigSplashReleaseTextures();
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (eggman_tails_stage_lifecycle_word_state) {
        FreeResourceBuffer(eggman_tails_stage_lifecycle_word_state);
        eggman_tails_stage_lifecycle_word_state = 0;
    }
    DestroyLandManagerTask();
}

void RivalWalkerCameraExec(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0: {
        CameraFollowRequest camera;
        /* Only these Native fields are initialized; the provider replaces desired
   * values/counter before use. Unknown flag bytes retain their unspecified state. */
        camera.target = &work->pos;
        camera.distance = 50.0f;
        camera.height = 50.0f;
        camera.blend = 0.5f;
        camera.adjust = 10;
        camera.flags.bytes.collision = 1;
        camera.flags.bytes.timer = 0;
        camera.offset = 20.0f;
        camera.mode = 0;
        StartCameraFollow(0, &camera);
        work->mode = 1;
    }
    case 1:
        if (playertwp[1]) {
            work->pos = playertwp[1]->pos;
            work->pos.y += 18.0f;
        }
        break;
    }
}

void BgExec(task *tp)
{
    UpdateStageGridWaves(0.0f, 0.0f);
}



void WalkerRivalStageDest(task *tp)
{
}


void BgExec_DisplaySorted(task *tp)
{
    const camposwk *view[1];
    NJS_POINT3 offset;
    view[0] = pCameraLocations[CurrentCameraNumber];
    offset.x = view[0]->pos.x;
    offset.y = 0.0f;
    offset.z = view[0]->pos.z;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(0, &offset);
    njSetTexture(&eggman_tails_chunk_models_texture_list_2);
    njTranslateV(0, &eggman_tails_chunk_models_chunk_object_2.pos);
    DrawStageGridWaves();
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

void BgExec_Display(task *tp)
{
    const camposwk *view[1];
    NJS_POINT3 offset;
    view[0] = pCameraLocations[CurrentCameraNumber];
    offset.x = view[0]->pos.x;
    offset.y = 0.0f;
    offset.z = view[0]->pos.z;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(0, &offset);
    njSetTexture(&eggman_tails_chunk_models_texture_list_1);
    njCnkDrawCachedObject(&eggman_tails_chunk_models_chunk_object_1);
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"

typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;

extern NJS_TEXLIST BossGaugeGCTextureList;
extern void BunchinInitialize(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectMessenger(task *);
extern void ObjectUDReel(task *);
extern void ContainerWood(task *);
extern void RotatingPlatformInitialize(task *);
extern void ContainerIron(task *);
extern void ObjectOri(task *);
extern NJS_TEXLIST FloatingRewardTextures;
extern void FloatingRewardUpdate(task *);
extern void HintBoxInitialize(task *);
extern void InitializeFogZone(task *);
extern void ItemMonitorUpdate(task *);
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void OpacityChunkInitialize(task *);
extern void PlacementTargetInit(task *);
extern void RangeTaskInitialize(task *);
extern void Ring(task *);
extern void RingPlacementCircleInit(task *);
extern void RingPlacementWaveInit(task *);
extern void StageGCResourceTaskInit(task *);
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern void Object3Spring(task *);
extern void ObjectKasoku(task *);
extern void MobileLandActorUpdate(task *);
extern void ObjectItemBox(task *);
extern void ObjectItemBoxBalloonGenerator(task *);
extern void ObjectLightSw(task *);
extern void ObjectWall(task *);
extern void ObjectConta(task *);
extern void FallingPlacementInitialize(task *);
extern void ObjectContb(task *);
extern void ObjectSwitch(task *);
extern void ObjectModmod(task *);
extern void ObjectContc(task *);
extern void ObjectFigAi(task *);
extern void ObjectFigEne(task *);
extern void ObjectLight(task *);
extern void ObjectLightw(task *);
extern void ObjectRader(task *);
extern void ObjectRaders(task *);
extern void ObjectShut(task *);
extern void ObjectShuts(task *);
extern void BlinkingGateInit(task *);
extern void ObjectSignal(task *);
extern void AnimatedFixtureInit(task *);
extern void StageModelCreate(task *);
extern void ObjectTruck(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectStopLockOn(task *);
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexStg15pTextures;
extern NJS_TEXLIST *eggman_tails_platform_collision_mesh_texture_lists[2];
extern NJS_TEXLIST *eggman_tails_vertical_platform_geometry_texture_lists[5];
extern NJS_TEXLIST *eggman_tails_axis_platform_and_scenery_geometry_texture_lists_1[2];
extern NJS_TEXLIST *eggman_tails_axis_platform_and_scenery_geometry_texture_lists_2[5];
extern NJS_TEXLIST *eggman_tails_stage_prop_texture_and_shapes_texture_lists[5];
extern NJS_TEXLIST *eggman_tails_arena_breakable_geometry_texture_lists[];
extern NJS_TEXLIST *eggman_tails_breakable_column_texture_lists_1[];
extern NJS_TEXLIST *eggman_tails_breakable_column_texture_lists_2[];
extern NJS_TEXLIST *eggman_tails_service_panel_geometry_texture_lists[3];
extern NJS_TEXLIST *eggman_tails_arena_wall_polygon_streams_texture_lists_1[4];
extern NJS_TEXLIST *eggman_tails_arena_wall_polygon_streams_texture_lists_2[];
extern NJS_TEXLIST *eggman_tails_arena_scenery_geometry_and_models_texture_lists_1[2];
extern NJS_TEXLIST *eggman_tails_arena_scenery_geometry_and_models_texture_lists_2[];
extern NJS_TEXLIST *eggman_tails_arena_scenery_geometry_and_models_texture_lists[2];
extern NJS_TEXLIST *eggman_tails_render_objects_texture_lists[6];
extern NJS_TEXLIST eggman_tails_flutter_particle_texture_list_1;
extern TextureListReference eggman_tails_stage_sliding_platform_geometry_texture_list_references;
extern NJS_TEXLIST eggman_tails_stage_sliding_platform_geometry_texture_list_1;
extern NJS_TEXLIST eggman_tails_stage_sliding_platform_geometry_texture_list_2;
extern NJS_TEXLIST *eggman_tails_bunchin_models_texture_lists[5];
extern NJS_TEXLIST *eggman_tails_bunchin_neighbor_models_texture_lists[5];
extern NJS_TEXLIST *shared_wood_container_models_texture_lists[5];
extern NJS_TEXLIST *pumpkin_hill_placement_target_models_texture_lists[5];
extern NJS_TEXLIST *eggman_tails_particle_emitter_texture_lists[13];
extern NJS_TEXLIST *eggman_tails_hint_box_texture_list[3];
extern NJS_TEXLIST *eggman_tails_rotating_platform_resources_texture_lists[4];
extern NJS_TEXLIST *eggman_tails_item_monitor_and_fixture_models_texture_lists_1[6];
extern NJS_TEXLIST *eggman_tails_item_monitor_and_fixture_models_texture_lists_2[4];
extern NJS_TEXLIST *eggman_tails_omochao_models_texture_lists[5];
extern NJS_TEXLIST *eggman_tails_fragment_collapse_texture_lists[5];
extern NJS_TEXLIST *eggman_tails_launcher_geometry_and_motions_texture_lists[5];
extern NJS_TEXLIST *eggman_tails_switch_model_and_scene_resources_texture_lists[7];
extern NJS_TEXLIST *ewvstw_switch_model_and_scene_texture_list_pointers[2];
extern NJS_TEXLIST *ewvstw_switch_model_and_scene_texture_list_pointers_2[2];
extern NJS_TEXLIST *eggman_tails_sikake_and_spring_settings_texture_lists[2];
extern NJS_TEXLIST eggman_tails_gpu_geometry_texture_list;
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *eggman_tails_stage_lifecycle_texture_lists[14] = {
#include "assets/stg20D/eggman_tails_stage_lifecycle_resource_payload.inc"
    eggman_tails_stage_lifecycle_resource_payload_fields_0(
        &spring_TexList, &RingChunkTextureList,
        &bouncingSwitchDrawTextureList,
        &eggman_tails_stage_sliding_platform_geometry_texture_list_1,
        &eggman_tails_stage_sliding_platform_geometry_texture_list_2,
        &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &RingGinjaTextureList,
        &hudEffectTextureList, &FloatingRewardTextures,
        &eggman_tails_flutter_particle_texture_list_1, &al_fast_animated_particle_textures,
        &gLensTextureList),
};

NJS_TEXLIST **ObjectTextureGroups[34] = {
    eggman_tails_stage_lifecycle_texture_lists,
    eggman_tails_item_monitor_and_fixture_models_texture_lists_1,
    eggman_tails_item_monitor_and_fixture_models_texture_lists_2,
    eggman_tails_bunchin_models_texture_lists,
    eggman_tails_rotating_platform_resources_texture_lists,
    &eggman_tails_stage_sliding_platform_geometry_texture_list_references.list,
    pumpkin_hill_placement_target_models_texture_lists,
    eggman_tails_sikake_and_spring_settings_texture_lists,
    eggman_tails_fragment_collapse_texture_lists,
    shared_wood_container_models_texture_lists,
    eggman_tails_bunchin_neighbor_models_texture_lists,
    eggman_tails_switch_model_and_scene_resources_texture_lists,
    ewvstw_switch_model_and_scene_texture_list_pointers,
    eggman_tails_launcher_geometry_and_motions_texture_lists,
    eggman_tails_hint_box_texture_list,
    eggman_tails_particle_emitter_texture_lists,
    eggman_tails_omochao_models_texture_lists,
    eggman_tails_stage_prop_texture_and_shapes_texture_lists,
    eggman_tails_service_panel_geometry_texture_lists,
    eggman_tails_arena_scenery_geometry_and_models_texture_lists,
    eggman_tails_arena_scenery_geometry_and_models_texture_lists_1,
    eggman_tails_breakable_column_texture_lists_1,
    eggman_tails_arena_wall_polygon_streams_texture_lists_1,
    eggman_tails_vertical_platform_geometry_texture_lists,
    eggman_tails_axis_platform_and_scenery_geometry_texture_lists_1,
    eggman_tails_axis_platform_and_scenery_geometry_texture_lists_2,
    eggman_tails_render_objects_texture_lists,
    eggman_tails_platform_collision_mesh_texture_lists,
    eggman_tails_arena_breakable_geometry_texture_lists,
    eggman_tails_arena_wall_polygon_streams_texture_lists_2,
    eggman_tails_breakable_column_texture_lists_2,
    eggman_tails_arena_scenery_geometry_and_models_texture_lists_2,
    ewvstw_switch_model_and_scene_texture_list_pointers_2,
    NULL};

char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";

char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";

char ObjtexStg15pArchiveName[14] __attribute__((aligned(4))) = "objtex_stg15p";

char BossPwguageTexArchiveName[17] __attribute__((aligned(4))) = "boss_pwguage_tex";

TEX_PVMTABLE ObjectTextureArchives[6] = {{EfftexCommonArchiveName, &EfftexCommonTextures},
                                         {ObjtexCommonArchiveName, &ObjtexCommonTextures},
                                         {ObjtexStg15pArchiveName, &ObjtexStg15pTextures},
                                         {BossPwguageTexArchiveName, &BossGaugeGCTextureList},
                                         {NULL, &eggman_tails_gpu_geometry_texture_list},
                                         {NULL, NULL}};

char setname_ring[5] __attribute__((aligned(4))) = "RING";

char setname_ring_linear[12] __attribute__((aligned(4))) = "RING_LINEAR";

char setname_ring_circle[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char setname_spra[5] __attribute__((aligned(4))) = "SPRA";

char setname_sprb[5] __attribute__((aligned(4))) = "SPRB";

char setname_3spring[8] __attribute__((aligned(4))) = "3SPRING";

char setname_bigjump[8] __attribute__((aligned(4))) = "BIGJUMP";

char setname_kasoku[7] __attribute__((aligned(4))) = "KASOKU";

char setname_bunchin[8] __attribute__((aligned(4))) = "BUNCHIN";

char setname_ironball2[10] __attribute__((aligned(4))) = "IRONBALL2";

char setname_switch[7] __attribute__((aligned(4))) = "SWITCH";

char setname_itembox[8] __attribute__((aligned(4))) = "ITEMBOX";

char setname_itemboxair[11] __attribute__((aligned(4))) = "ITEMBOXAIR";

char setname_itemboxballoon[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char setname_itemboxbal_gen[15] __attribute__((aligned(4))) = "ITEMBOXBAL GEN";

char setname_udreel[7] __attribute__((aligned(4))) = "UDREEL";

char setname_ori[4] __attribute__((aligned(4))) = "ORI";

char setname_dynamite[9] __attribute__((aligned(4))) = "DYNAMITE";

char setname_contwood[9] __attribute__((aligned(4))) = "CONTWOOD";

char setname_contiron[9] __attribute__((aligned(4))) = "CONTIRON";

char setname_solidbox[9] __attribute__((aligned(4))) = "SOLIDBOX";

char setname_rocket[7] __attribute__((aligned(4))) = "ROCKET";

char setname_rocketmisssile[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char setname_hintbox[8] __attribute__((aligned(4))) = "HINTBOX";

char setname_msger[6] __attribute__((aligned(4))) = "MSGER";

char setname_skull[6] __attribute__((aligned(4))) = "SKULL";

char setname_sphere[7] __attribute__((aligned(4))) = "SPHERE";

char setname_ccyl[5] __attribute__((aligned(4))) = "CCYL";

char setname_ccube[6] __attribute__((aligned(4))) = "CCUBE";

char setname_cwall[6] __attribute__((aligned(4))) = "CWALL";

char setname_ccircle[8] __attribute__((aligned(4))) = "CCIRCLE";

char setname_modmod[8] __attribute__((aligned(4))) = "MODMOD ";

char setname_dmyobj[7] __attribute__((aligned(4))) = "DMYOBJ";

char setname_effobj0[8] __attribute__((aligned(4))) = "EFFOBJ0";

char setname_eflensf0[9] __attribute__((aligned(4))) = "EFLENSF0";

char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";

char setname_fig_ai[7] __attribute__((aligned(4))) = "FIG_AI";

char setname_fig_ene[8] __attribute__((aligned(4))) = "FIG_ENE";

char setname_shut[5] __attribute__((aligned(4))) = "SHUT";

char setname_stopper[8] __attribute__((aligned(4))) = "STOPPER";

char setname_signal[7] __attribute__((aligned(4))) = "SIGNAL";

char setname_rader[6] __attribute__((aligned(4))) = "RADER";

char setname_shuts[6] __attribute__((aligned(4))) = "SHUTS";

char setname_conta[6] __attribute__((aligned(4))) = "CONTA";

char setname_contb[6] __attribute__((aligned(4))) = "CONTB";

char setname_contc[6] __attribute__((aligned(4))) = "CONTC";

char setname_truck[6] __attribute__((aligned(4))) = "TRUCK";

char setname_wall[5] __attribute__((aligned(4))) = "WALL";

char setname_light[6] __attribute__((aligned(4))) = "LIGHT";

char setname_dummy[6] __attribute__((aligned(4))) = "DUMMY";

char setname_sign[5] __attribute__((aligned(4))) = "SIGN";

char setname_raders[7] __attribute__((aligned(4))) = "RADERS";

char setname_signl[6] __attribute__((aligned(4))) = "SIGNL";

char setname_lightw[7] __attribute__((aligned(4))) = "LIGHTW";

char setname_big_the_cat[12] __attribute__((aligned(4))) = "BIG THE CAT";

char setname_stoplockon[11] __attribute__((aligned(4))) = "STOPLOCKON";

OBJ_ITEMENTRY eggman_tails_stage_lifecycle_set_objects[56] = {
    {2u, 2u, 0, 0.0f, Ring, setname_ring},
    {2u, 2u, 0, 0.0f, RingPlacementWaveInit, setname_ring_linear},
    {2u, 2u, 0, 0.0f, RingPlacementCircleInit, setname_ring_circle},
    {2u, 2u, 0, 0.0f, ObjectSpring, setname_spra},
    {2u, 2u, 0, 0.0f, ObjectSpringB, setname_sprb},
    {2u, 2u, 0, 0.0f, Object3Spring, setname_3spring},
    {6u, 2u, 0, 0.0f, MobileLandActorUpdate, setname_bigjump},
    {2u, 2u, 0, 0.0f, ObjectKasoku, setname_kasoku},
    {6u, 2u, 0, 0.0f, BunchinInitialize, setname_bunchin},
    {2u, 2u, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2},
    {2u, 2u, 0, 0.0f, ObjectSwitch, setname_switch},
    {2u, 2u, 0, 0.0f, ObjectItemBox, setname_itembox},
    {2u, 2u, 0, 0.0f, ItemMonitorUpdate, setname_itemboxair},
    {2u, 2u, 0, 0.0f, FloatingRewardUpdate, setname_itemboxballoon},
    {2u, 2u, 0, 0.0f, ObjectItemBoxBalloonGenerator, setname_itemboxbal_gen},
    {2u, 2u, 0, 0.0f, ObjectUDReel, setname_udreel},
    {2u, 2u, 0, 0.0f, ObjectOri, setname_ori},
    {2u, 2u, 0, 0.0f, PlacementTargetInit, setname_dynamite},
    {2u, 2u, 0, 0.0f, ContainerWood, setname_contwood},
    {2u, 2u, 0, 0.0f, ContainerIron, setname_contiron},
    {2u, 2u, 0, 0.0f, FallingPlacementInitialize, setname_solidbox},
    {6u, 2u, 0, 0.0f, ObjectRocketLauncher, setname_rocket},
    {6u, 2u, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile},
    {2u, 2u, 0, 0.0f, HintBoxInitialize, setname_hintbox},
    {3u, 2u, 0, 0.0f, ObjectMessenger, setname_msger},
    {2u, 2u, 0, 0.0f, OpacityChunkInitialize, setname_skull},
    {2u, 2u, 0, 0.0f, ObjectCollisionSphere, setname_sphere},
    {2u, 2u, 0, 0.0f, ObjectCollisionCylinder, setname_ccyl},
    {2u, 2u, 0, 0.0f, ObjectCollisionRectangle, setname_ccube},
    {2u, 2u, 0, 0.0f, ObjectCollisionWall, setname_cwall},
    {2u, 2u, 0, 0.0f, ObjectCollisionWallCircle, setname_ccircle},
    {2u, 2u, 0, 0.0f, ObjectModmod, setname_modmod},
    {2u, 2u, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj},
    {2u, 2u, 0, 0.0f, RangeTaskInitialize, setname_effobj0},
    {2u, 2u, 2, 0.0f, InitializeFogZone, setname_eflensf0},
    {2u, 2u, 0, 0.0f, ObjectLightSw, setname_light_sw},
    {2u, 2u, 1, 4000000.0f, ObjectFigAi, setname_fig_ai},
    {2u, 2u, 1, 4000000.0f, ObjectFigEne, setname_fig_ene},
    {2u, 2u, 1, 1000000.0f, ObjectShut, setname_shut},
    {6u, 2u, 1, 640000.0f, StageModelCreate, setname_stopper},
    {2u, 2u, 1, 640000.0f, ObjectSignal, setname_signal},
    {2u, 2u, 1, 4000000.0f, ObjectRader, setname_rader},
    {2u, 2u, 1, 1000000.0f, ObjectShuts, setname_shuts},
    {6u, 2u, 1, 640000.0f, ObjectConta, setname_conta},
    {6u, 2u, 1, 640000.0f, ObjectContb, setname_contb},
    {6u, 2u, 1, 640000.0f, ObjectContc, setname_contc},
    {6u, 2u, 1, 640000.0f, ObjectTruck, setname_truck},
    {2u, 2u, 1, 2560000.0f, ObjectWall, setname_wall},
    {2u, 2u, 0, 0.0f, ObjectLight, setname_light},
    {2u, 2u, 1, 9000000.0f, BlinkingGateInit, setname_dummy},
    {2u, 2u, 0, 0.0f, BlinkingGateInit, setname_sign},
    {2u, 2u, 1, 1000000.0f, ObjectRaders, setname_raders},
    {2u, 2u, 1, 640000.0f, AnimatedFixtureInit, setname_signl},
    {2u, 2u, 0, 0.0f, ObjectLightw, setname_lightw},
    {2u, 2u, 4, 0.0f, StageObjectRangeExec, setname_big_the_cat},
    {2u, 2u, 1, 640000.0f, ObjectStopLockOn, setname_stoplockon}};

OBJ_ITEMTABLE eggman_tails_stage_lifecycle_set_object_table = {
#include "assets/stg20D/eggman_tails_stage_lifecycle_set_object_table.inc"
    eggman_tails_stage_lifecycle_set_object_table_fields_0(
        eggman_tails_stage_lifecycle_set_objects)};

#include "OBJECT/fog_data_gc.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

GC_FOG_DATA eggman_tails_stage_lifecycle_fog_data;
OBJ_EDITTABLE *eggman_tails_stage_lifecycle_word_state;

#include "assets/stg20D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
size_assert(CnkDiffuseStream114, 1836);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[121];
    Uint32 end;
} CnkDiffuseStream121;
size_assert(CnkDiffuseStream121, 1948);
extern char TextureNameNeoweponnbg[12];
extern char TextureNameNeoweponnbg2[13];
extern char TextureNamePrnbg81[9];
extern NJS_TEXNAME eggman_tails_chunk_models_texture_list_1_names[3];
extern NJS_TEXLIST eggman_tails_chunk_models_texture_list_1;
extern Sint16 eggman_tails_chunk_models_chunk_object_1_model_polygon_list[845];
extern CnkDiffuseStream114 eggman_tails_chunk_models_vertex_list_1;
extern NJS_CNK_MODEL eggman_tails_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT eggman_tails_chunk_models_chunk_object_1;
extern char TextureNameTxSea001[10];
extern char TextureNameTxSea002[10];
extern char TextureNameTxSea003[10];
extern char TextureNameTxSea004[10];
extern char TextureNameTxSea005[10];
extern char TextureNameTxSea006[10];
extern char TextureNameTxSea007[10];
extern char TextureNameTxSea008[10];
extern char TextureNameTxSea009[10];
extern char TextureNameTxSea010[10];
extern char TextureNameTxSea011[10];
extern char TextureNameTxSea012[10];
extern char TextureNameTxSea013[10];
extern char TextureNameTxSea014[10];
extern char TextureNameTxSea015[10];
extern char TextureNameTxSea016[10];
extern char TextureNameTxSea017[10];
extern char TextureNameTxSea018[10];
extern char TextureNameTxSea019[10];
extern char TextureNameTxSea020[10];
extern NJS_TEXNAME eggman_tails_chunk_models_texture_list_2_names[20];
extern NJS_TEXLIST eggman_tails_chunk_models_texture_list_2;
extern Sint16 eggman_tails_chunk_models_chunk_object_2_model_polygon_list[683];
extern CnkDiffuseStream121 eggman_tails_chunk_models_vertex_list_2;
extern NJS_CNK_MODEL eggman_tails_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT eggman_tails_chunk_models_chunk_object_2;
extern char TextureNamePrnbg2[8];
extern NJS_TEXNAME Bgtex12TextureNames[24];
extern NJS_TEXLIST Bgtex12Textures;

char TextureNameNeoweponnbg[12] __attribute__((aligned(4))) = "neoweponnbg";

char TextureNameNeoweponnbg2[13] __attribute__((aligned(4))) = "neoweponnbg2";

char TextureNamePrnbg81[9] __attribute__((aligned(4))) = "prnbg8_1";

NJS_TEXNAME eggman_tails_chunk_models_texture_list_1_names[3] = {
#include "assets/stg20D/eggman_tails_chunk_models_texture_list_1_names.inc"
    {eggman_tails_chunk_models_texture_list_1_names_fields_0(TextureNameNeoweponnbg)},
    {eggman_tails_chunk_models_texture_list_1_names_fields_1(TextureNameNeoweponnbg2)},
    {eggman_tails_chunk_models_texture_list_1_names_fields_2(TextureNamePrnbg81)},
};

NJS_TEXLIST eggman_tails_chunk_models_texture_list_1 = {
#include "assets/stg20D/eggman_tails_chunk_models_texture_list_1.inc"
    eggman_tails_chunk_models_texture_list_1_fields_0(
        eggman_tails_chunk_models_texture_list_1_names)};

Sint16 eggman_tails_chunk_models_chunk_object_1_model_polygon_list[845] = {
    ASSET_eggman_tails_chunk_models_chunk_object_1_model_polygon_list};

CnkDiffuseStream114 eggman_tails_chunk_models_vertex_list_1 = {
    ASSET_eggman_tails_chunk_models_vertex_list_1};

NJS_CNK_MODEL eggman_tails_chunk_models_chunk_object_1_model = {
#include "assets/stg20D/eggman_tails_chunk_models_chunk_object_1_model.inc"
    eggman_tails_chunk_models_chunk_object_1_model_fields_0(
        (Sint32 *)&eggman_tails_chunk_models_vertex_list_1,
        eggman_tails_chunk_models_chunk_object_1_model_polygon_list)};

NJS_CNK_OBJECT eggman_tails_chunk_models_chunk_object_1 = {
#include "assets/stg20D/eggman_tails_chunk_models_chunk_object_1.inc"
    eggman_tails_chunk_models_chunk_object_1_fields_0(
        &eggman_tails_chunk_models_chunk_object_1_model, NULL, NULL)};

char TextureNameTxSea001[10] __attribute__((aligned(4))) = "tx_sea001";

char TextureNameTxSea002[10] __attribute__((aligned(4))) = "tx_sea002";

char TextureNameTxSea003[10] __attribute__((aligned(4))) = "tx_sea003";

char TextureNameTxSea004[10] __attribute__((aligned(4))) = "tx_sea004";

char TextureNameTxSea005[10] __attribute__((aligned(4))) = "tx_sea005";

char TextureNameTxSea006[10] __attribute__((aligned(4))) = "tx_sea006";

char TextureNameTxSea007[10] __attribute__((aligned(4))) = "tx_sea007";

char TextureNameTxSea008[10] __attribute__((aligned(4))) = "tx_sea008";

char TextureNameTxSea009[10] __attribute__((aligned(4))) = "tx_sea009";

char TextureNameTxSea010[10] __attribute__((aligned(4))) = "tx_sea010";

char TextureNameTxSea011[10] __attribute__((aligned(4))) = "tx_sea011";

char TextureNameTxSea012[10] __attribute__((aligned(4))) = "tx_sea012";

char TextureNameTxSea013[10] __attribute__((aligned(4))) = "tx_sea013";

char TextureNameTxSea014[10] __attribute__((aligned(4))) = "tx_sea014";

char TextureNameTxSea015[10] __attribute__((aligned(4))) = "tx_sea015";

char TextureNameTxSea016[10] __attribute__((aligned(4))) = "tx_sea016";

char TextureNameTxSea017[10] __attribute__((aligned(4))) = "tx_sea017";

char TextureNameTxSea018[10] __attribute__((aligned(4))) = "tx_sea018";

char TextureNameTxSea019[10] __attribute__((aligned(4))) = "tx_sea019";

char TextureNameTxSea020[10] __attribute__((aligned(4))) = "tx_sea020";

NJS_TEXNAME eggman_tails_chunk_models_texture_list_2_names[20] = {
#include "assets/stg20D/eggman_tails_chunk_models_texture_list_2_names.inc"
    {eggman_tails_chunk_models_texture_list_2_names_fields_0(TextureNameTxSea001)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_1(TextureNameTxSea002)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_2(TextureNameTxSea003)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_3(TextureNameTxSea004)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_4(TextureNameTxSea005)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_5(TextureNameTxSea006)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_6(TextureNameTxSea007)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_7(TextureNameTxSea008)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_8(TextureNameTxSea009)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_9(TextureNameTxSea010)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_10(TextureNameTxSea011)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_11(TextureNameTxSea012)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_12(TextureNameTxSea013)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_13(TextureNameTxSea014)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_14(TextureNameTxSea015)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_15(TextureNameTxSea016)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_16(TextureNameTxSea017)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_17(TextureNameTxSea018)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_18(TextureNameTxSea019)},
    {eggman_tails_chunk_models_texture_list_2_names_fields_19(TextureNameTxSea020)},
};

NJS_TEXLIST eggman_tails_chunk_models_texture_list_2 = {
#include "assets/stg20D/eggman_tails_chunk_models_texture_list_2.inc"
    eggman_tails_chunk_models_texture_list_2_fields_0(
        eggman_tails_chunk_models_texture_list_2_names)};

Sint16 eggman_tails_chunk_models_chunk_object_2_model_polygon_list[683] = {
    ASSET_eggman_tails_chunk_models_chunk_object_2_model_polygon_list};

CnkDiffuseStream121 eggman_tails_chunk_models_vertex_list_2 = {
    ASSET_eggman_tails_chunk_models_vertex_list_2};

NJS_CNK_MODEL eggman_tails_chunk_models_chunk_object_2_model = {
#include "assets/stg20D/eggman_tails_chunk_models_chunk_object_2_model.inc"
    eggman_tails_chunk_models_chunk_object_2_model_fields_0(
        (Sint32 *)&eggman_tails_chunk_models_vertex_list_2,
        eggman_tails_chunk_models_chunk_object_2_model_polygon_list)};

NJS_CNK_OBJECT eggman_tails_chunk_models_chunk_object_2 = {
#include "assets/stg20D/eggman_tails_chunk_models_chunk_object_2.inc"
    eggman_tails_chunk_models_chunk_object_2_fields_0(
        &eggman_tails_chunk_models_chunk_object_2_model, NULL, NULL)};

char TextureNamePrnbg2[8] __attribute__((aligned(4))) = "prnbg_2";

NJS_TEXNAME Bgtex12TextureNames[24] = {
#include "assets/stg20D/Bgtex12TextureNames.inc"
    {Bgtex12TextureNames_fields_0(TextureNameNeoweponnbg)},
    {Bgtex12TextureNames_fields_1(TextureNameNeoweponnbg2)},
    {Bgtex12TextureNames_fields_2(TextureNamePrnbg81)},
    {Bgtex12TextureNames_fields_3(TextureNamePrnbg2)},
    {Bgtex12TextureNames_fields_4(TextureNameTxSea001)},
    {Bgtex12TextureNames_fields_5(TextureNameTxSea002)},
    {Bgtex12TextureNames_fields_6(TextureNameTxSea003)},
    {Bgtex12TextureNames_fields_7(TextureNameTxSea004)},
    {Bgtex12TextureNames_fields_8(TextureNameTxSea005)},
    {Bgtex12TextureNames_fields_9(TextureNameTxSea006)},
    {Bgtex12TextureNames_fields_10(TextureNameTxSea007)},
    {Bgtex12TextureNames_fields_11(TextureNameTxSea008)},
    {Bgtex12TextureNames_fields_12(TextureNameTxSea009)},
    {Bgtex12TextureNames_fields_13(TextureNameTxSea010)},
    {Bgtex12TextureNames_fields_14(TextureNameTxSea011)},
    {Bgtex12TextureNames_fields_15(TextureNameTxSea012)},
    {Bgtex12TextureNames_fields_16(TextureNameTxSea013)},
    {Bgtex12TextureNames_fields_17(TextureNameTxSea014)},
    {Bgtex12TextureNames_fields_18(TextureNameTxSea015)},
    {Bgtex12TextureNames_fields_19(TextureNameTxSea016)},
    {Bgtex12TextureNames_fields_20(TextureNameTxSea017)},
    {Bgtex12TextureNames_fields_21(TextureNameTxSea018)},
    {Bgtex12TextureNames_fields_22(TextureNameTxSea019)},
    {Bgtex12TextureNames_fields_23(TextureNameTxSea020)},
};

NJS_TEXLIST Bgtex12Textures = {
#include "assets/stg20D/Bgtex12Textures.inc"
    Bgtex12Textures_fields_0(Bgtex12TextureNames)};

#include "assets/stg20D/stage_lifecycle.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/player.h"
#include "samt/ninja/njtexture.h"

extern void InitWalkerRivalStage(void);
extern void CloseWalkerBattleEnvironment(void);
extern void RivalWalkerCameraExec(task *);
extern NJS_TEXLIST eggman_tails_chunk_models_texture_list_1;
extern NJS_TEXLIST eggman_tails_chunk_models_texture_list_2;
extern NJS_TEXLIST Bgtex12Textures;

NJS_TEXLIST *eggman_tails_stage_startup_and_scene_bindings_texture_lists[3] = {
    &eggman_tails_chunk_models_texture_list_2, &eggman_tails_chunk_models_texture_list_1, NULL};

NJS_TEXLIST **BackgroundTextureGroups[2] = {
    eggman_tails_stage_startup_and_scene_bindings_texture_lists, NULL};

char Bgtex12ArchiveName[8] __attribute__((aligned(4))) = "bgtex12";

TEX_PVMTABLE BackgroundTextureArchives[2] = {
    {Bgtex12ArchiveName, &Bgtex12Textures},
    {NULL, NULL},
};

NJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_materials[1] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_materials};

Sint16 eggman_tails_stage_startup_and_scene_bindings_object_model_meshes_indices[6] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_object_model_meshes_indices};

NJS_MESHSET_GC24 eggman_tails_stage_startup_and_scene_bindings_object_model_meshes = {
#include "assets/stg20D/eggman_tails_stage_startup_and_scene_binding_t_model_meshes.inc"
    eggman_tails_stage_startup_and_scene_binding_t_model_meshes_fields_0(
        eggman_tails_stage_startup_and_scene_bindings_object_model_meshes_indices)};

NJS_POINT3 eggman_tails_stage_startup_and_scene_bindings_points_1[4] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_points_1};

NJS_VECTOR eggman_tails_stage_startup_and_scene_bindings_vectors[4] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_vectors};

NJS_MODEL eggman_tails_stage_startup_and_scene_bindings_object_model = {
#include "assets/stg20D/eggman_tails_stage_startup_and_scene_bindings_object_model.inc"
    eggman_tails_stage_startup_and_scene_bindings_object_model_fields_0(
        eggman_tails_stage_startup_and_scene_bindings_points_1,
        eggman_tails_stage_startup_and_scene_bindings_vectors,
        (NJS_MESHSET *)&eggman_tails_stage_startup_and_scene_bindings_object_model_meshes,
        eggman_tails_stage_startup_and_scene_bindings_materials)};

NJS_OBJECT eggman_tails_stage_startup_and_scene_bindings_object = {
#include "assets/stg20D/eggman_tails_stage_startup_and_scene_bindings_object.inc"
    eggman_tails_stage_startup_and_scene_bindings_object_fields_0(
        &eggman_tails_stage_startup_and_scene_bindings_object_model)};

PL_KILLCOLLI eggman_tails_stage_startup_and_scene_bindings_kill_collision_regions[2] = {
    {0x0203FFFFu, &eggman_tails_stage_startup_and_scene_bindings_object},
    {0, NULL},
};

LIGHT eggman_tails_stage_startup_and_scene_bindings_lights[2] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_lights};

SUBPRG_HEADER eggman_tails_stage_startup_and_scene_bindings_subprogram_entries = {
    "STG20   ", 0, {InitWalkerRivalStage, CloseWalkerBattleEnvironment, RivalWalkerCameraExec}};

char eggman_tails_set0020_s_bin_filename[14] __attribute__((aligned(4))) = "set0020_s.bin";

char eggman_tails_set0020_u_bin_filename[14] __attribute__((aligned(4))) = "set0020_u.bin";

char eggman_tails_stg20_light_bin_filename[16] __attribute__((aligned(4))) = "stg20_light.bin";

char BgExecTaskName[7] __attribute__((aligned(4))) = "BgExec";

char eggman_tails_stg20_fog_bin_filename[14] __attribute__((aligned(4))) = "stg20_fog.bin";

char eggman_tails_mh0020_label[7] __attribute__((aligned(4))) = "mh0020";

char eggman_tails_boss_03_adx_filename[12] __attribute__((aligned(4))) = "BOSS_03.ADX";

char eggman_tails_se_ac_wb_mlt_text[13] __attribute__((aligned(4))) = "se_ac_wb.mlt";

Float tails_vs_eggman_1_wave_travel_time_scale =
    ASSET_lbl_20_data_15BE8;

Float tails_vs_eggman_1_grid_wave_distance_attenuation =
    ASSET_lbl_20_data_15BEC;

s32 eggman_tails_stage_startup_and_scene_bindings_signed_words =
    ASSET_eggman_tails_stage_startup_and_scene_bindings_signed_words;

NJS_POINT3 eggman_tails_stage_startup_and_scene_bindings_points_2 = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_points_2};

char eggman_tails_miu128_wb004_label_2[13] __attribute__((aligned(4))) = "miu128_wb004";

char eggman_tails_miu128_wb005_label_2[13] __attribute__((aligned(4))) = "miu128_wb005";

char eggman_tails_miu64_wb006_label_2[12] __attribute__((aligned(4))) = "miu64_wb006";

char eggman_tails_pr128_12_label_3[9] __attribute__((aligned(4))) = "pr128_12";

char eggman_tails_pr64_23_label_2[8] __attribute__((aligned(4))) = "pr64_23";

char eggman_tails_pr_kage32_label_3[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME eggman_tails_stage_startup_and_scene_bindings_texture_list_names[6] = {
    {eggman_tails_miu128_wb004_label_2, NJD_TEXATTR_TYPE_FILE, 0},
    {eggman_tails_miu128_wb005_label_2, NJD_TEXATTR_TYPE_FILE, 0},
    {eggman_tails_miu64_wb006_label_2, NJD_TEXATTR_TYPE_FILE, 0},
    {eggman_tails_pr128_12_label_3, NJD_TEXATTR_TYPE_FILE, 0},
    {eggman_tails_pr64_23_label_2, NJD_TEXATTR_TYPE_FILE, 0},
    {eggman_tails_pr_kage32_label_3, NJD_TEXATTR_TYPE_FILE, 0},
};

NJS_TEXLIST eggman_tails_stage_startup_and_scene_bindings_texture_list = {
#include "assets/stg20D/eggman_tails_stage_startup_and_scene_bindings_texture_list.inc"
    eggman_tails_stage_startup_and_scene_bindings_texture_list_fields_0(
        eggman_tails_stage_startup_and_scene_bindings_texture_list_names)};

NJS_POINT3 eggman_tails_stage_startup_and_scene_bindings_points_3[133] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_points_3};

Uint32 eggman_tails_platform_collision_mesh_geometry_object_model_vertex_arrays_2_components[133] =
    {ASSET_eggman_tails_platform_collision_mesh_geometry_object_model_vertex_arrays_2_components};

NJS_TEX eggman_tails_stage_startup_and_scene_bindings_textures[152] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_textures};

GJS_ARRAY eggman_tails_platform_collision_mesh_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails/platform_collision_mesh_geometry_object_model_vertex_arrays.inc"
    platform_collision_mesh_geometry_object_model_vertex_arrays_fields_0(
        eggman_tails_stage_startup_and_scene_bindings_points_3,
        eggman_tails_platform_collision_mesh_geometry_object_model_vertex_arrays_2_components,
        eggman_tails_stage_startup_and_scene_bindings_textures),
};

GJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_geometry_materials_1[10] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_geometry_materials_1};

GJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_geometry_materials_2[1] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_geometry_materials_2};

GJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_geometry_materials_3[1] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_geometry_materials_3};

GJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_geometry_materials_4[1] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_geometry_materials_4};

GJS_MATERIAL eggman_tails_stage_startup_and_scene_bindings_geometry_materials_5[1] = {
    ASSET_eggman_tails_stage_startup_and_scene_bindings_geometry_materials_5};
