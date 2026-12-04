#include "assets/stg26D/barrier_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[221];
    Uint32 end;
} CnkNormalStream221;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream221[(sizeof(CnkNormalStream221) == 5316) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
extern char egg_quarters_bombfire_text_1[9];
extern char egg_quarters_itemp_10ring_label_1[13];
extern char egg_quarters_itemp_1up_label[10];
extern char egg_quarters_itemp_1up2_label[11];
extern char egg_quarters_itemp_1up3_label[11];
extern char egg_quarters_itemp_1up4_label[11];
extern char egg_quarters_itemp_1up5_label[11];
extern char egg_quarters_itemp_1up6_label[11];
extern char egg_quarters_itemp_20ring_label[13];
extern char egg_quarters_itemp_5ring_label[12];
extern char egg_quarters_itemp_barrier_text[14];
extern char TextureNameItempBomb[11];
extern char TextureNameItempLife[11];
extern char TextureNameItempMagnet[13];
extern char TextureNameItempRandomring[17];
extern char TextureNameItempSpeed[12];
extern char TextureNameItempSuper[12];
extern char TextureNameKyotu32Marukage[17];
extern char TextureNameKyotu64Marukage[17];
extern char egg_quarters_sikake_01_128_label_1[14];
extern char egg_quarters_sikake_02_128_label_1[14];
extern char egg_quarters_sikake_03_64_label_1[13];
extern char egg_quarters_sikake_04_64_label_1[13];
extern char egg_quarters_sikake_05_64_label_1[13];
extern char egg_quarters_sikake_06_64_label_1[13];
extern char TextureNameSikake0764[13];
extern char egg_quarters_sikake_08_64_label_1[13];
extern char egg_quarters_sikake_09_32_label_1[13];
extern char egg_quarters_sikake_10_128_label_1[14];
extern char egg_quarters_sikake_11_64_label_1[13];
extern char egg_quarters_sikake_12_64_label_1[13];
extern char TextureNameSikake1364[13];
extern char egg_quarters_sikake_14_32_label_1[13];
extern char egg_quarters_sikake_15_64_label_1[13];
extern char TextureNameSikake1664[13];
extern char egg_quarters_sikake_17_64_label_1[13];
extern char TextureNameSikake18128[14];
extern char egg_quarters_sikake_19_128_label_1[14];
extern char TextureNameSikake20128[14];
extern char egg_quarters_sikake_21_128_label_1[14];
extern char egg_quarters_sikake_22_64_label_1[13];
extern char egg_quarters_sikake_23_64_label_1[13];
extern char egg_quarters_sikake_24_64_label_1[13];
extern char egg_quarters_sikake_25_64_label_1[13];
extern char egg_quarters_sikake_26_64_label_1[13];
extern char egg_quarters_sikake_27_64_label_1[13];
extern char egg_quarters_sikake_28_64_label_1[13];
extern char TextureNameSikake2964[13];
extern char TextureNameSikake3064[13];
extern char egg_quarters_sikake_31_128_label_1[14];
extern char egg_quarters_sikake_32_64_label_1[13];
extern char TextureNameSikake33128[14];
extern char TextureNameSikake3464[13];
extern char TextureNameSikake3532[13];
extern char egg_quarters_sikake_36_32_label_1[13];
extern char egg_quarters_sikake_37_32_label_1[13];
extern char egg_quarters_sikake_38_128_label_1[14];
extern char egg_quarters_sikake_39_128_label_1[14];
extern char egg_quarters_sikake_40_64_label_1[13];
extern char TextureNameSikake4132[13];
extern char egg_quarters_sikake_42_32_label_1[13];
extern char egg_quarters_sikake_43_32_label_1[13];
extern char egg_quarters_sikake_44_32_label_1[13];
extern char egg_quarters_sikake_45_64_label_1[13];
extern char TextureNameSikake46128[14];
extern char TextureNameSikake47128[14];
extern char egg_quarters_sikake_48_64_label_1[13];
extern char egg_quarters_sikake_49_64_label_1[13];
extern char TextureNameSikake5064[13];
extern char egg_quarters_sikake_51_64_label_1[13];
extern char egg_quarters_sikake_52_32_label_1[13];
extern char egg_quarters_thhikari01_label_1[11];
extern char egg_quarters_thhikari02_label_1[11];
extern char egg_quarters_thhikari03_label_1[11];
extern char egg_quarters_thhikari04_label_1[11];
extern char egg_quarters_thhikari05_label_1[11];
extern char egg_quarters_thhikari06_label_1[11];
extern char egg_quarters_thhikari07_label_1[11];
extern char egg_quarters_thhikari08_label_1[11];
extern char egg_quarters_thtsubu01_label_1[10];
extern char egg_quarters_thtsubu02_label_1[10];
extern char egg_quarters_thtsubu03_label_1[10];
extern char egg_quarters_thtsubu04_label_1[10];
extern char egg_quarters_thtsubu05_label_1[10];
extern char egg_quarters_thtsubu06_label_1[10];
extern char egg_quarters_thtsubu07_label_1[10];
extern char egg_quarters_thtsubu08_label_1[10];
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
extern char egg_quarters_flame01_label_1[8];
extern char egg_quarters_flame02_label_1[8];
extern char egg_quarters_flame03_label_1[8];
extern char egg_quarters_flame04_label_1[8];
extern char egg_quarters_flame05_label_1[8];
extern char egg_quarters_flame06_label_1[8];
extern char egg_quarters_flame07_label_1[8];
extern char egg_quarters_flame08_label_1[8];
extern char egg_quarters_flame09_label_1[8];
extern char egg_quarters_flame10_label_1[8];
extern char TextureNameKiran01[8];
extern char TextureNameKiran02[8];
extern char TextureNameKiran03[8];
extern char TextureNameKiran04[8];
extern char TextureNameLens01[7];
extern char TextureNameLens02[7];
extern char egg_quarters_lens03_label_1[7];
extern char egg_quarters_lens04_label_1[7];
extern char egg_quarters_lens05_label_1[7];
extern char egg_quarters_lens06_label_1[7];
extern char egg_quarters_lens07_label_1[7];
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
extern char egg_quarters_panlight_text_1[9];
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
extern char egg_quarters_splash_a03_label_1[11];
extern char egg_quarters_splash_a04_label_1[11];
extern char egg_quarters_splash_a05_label_1[11];
extern char egg_quarters_splash_a06_label_1[11];
extern char egg_quarters_splash_a07_label_1[11];
extern char egg_quarters_splash_a08_label_1[11];
extern char egg_quarters_tsuchi_yama_text_1[12];
extern char TextureNameWatercolumn01[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char egg_quarters_dz_dc_marukage32_label_2[17];
extern char egg_quarters_dz_dc_torchkage32_label_2[18];
extern char egg_quarters_dz_eq_coffin128_label_2[16];
extern char egg_quarters_dz_eq_coffin_side128_label_2[21];
extern char egg_quarters_dz_eq_coffin_top128_label_4[20];
extern char TextureNameDzEqEggkey64[15];
extern char TextureNameDzEqEggkeyeye16[18];
extern char TextureNameDzEqEggkeyMetal64[21];
extern char egg_quarters_dz_eq_firemouth256_label_2[19];
extern char egg_quarters_dz_eq_firepot128_label_2[17];
extern char egg_quarters_dz_eq_hane_text_3[11];
extern char egg_quarters_dz_eq_lazer32_label_2[14];
extern char egg_quarters_dz_eq_marukage32_label_2[17];
extern char egg_quarters_dz_eq_marukage64_label_4[17];
extern char TextureNameDzEqMechanix128a[19];
extern char TextureNameDzEqMechanix128b[19];
extern char egg_quarters_dz_eq_mechanix64a_label_3[18];
extern char egg_quarters_dz_eq_mechanix64b_label_3[18];
extern char egg_quarters_dz_eq_mechanix64c_label_2[18];
extern char egg_quarters_dz_eq_mechanix64d_label_3[18];
extern char egg_quarters_dz_eq_patbug256_label_2[16];
extern char egg_quarters_dz_eq_patbugcam32_label_2[18];
extern char egg_quarters_dz_eq_patbug_alpha128_label_2[22];
extern char egg_quarters_dz_eq_patbug_burner32_label_2[22];
extern char egg_quarters_dz_eq_patbug_lazer64_label_2[21];
extern char egg_quarters_dz_eq_snake_firepot256_label_2[23];
extern char egg_quarters_dz_eq_snake_firepottop256_label_2[26];
extern char egg_quarters_dz_eq_snake_pot_wall128_label_2[24];
extern char egg_quarters_dz_eq_storebox128_label_2[18];
extern char egg_quarters_dz_eq_storebox_top128_label_2[22];
extern char egg_quarters_dz_eq_takarabako128_label_2[20];
extern char egg_quarters_dz_eq_torch_stick128_label_3[21];
extern char egg_quarters_dz_eq_tri_text_2[10];
extern char egg_quarters_dz_eq_tri_base_text_2[15];
extern char egg_quarters_dz_eq_tubo_small32_label_2[19];
extern char egg_quarters_dz_eq_wallpaint_cobra256_label_2[25];
extern char egg_quarters_dz_eq_wallpaint_fish256_label_2[24];
extern char egg_quarters_dz_eq_wallpaint_scorpion256_label_2[28];
extern char egg_quarters_kd_eq_obj11_label_2[12];
extern char egg_quarters_kd_eq_obj12_label_2[12];
extern char egg_quarters_miu32_mi001_label_2[12];
extern NJS_TEXNAME ObjtexStg26TextureNames[41];
extern NJS_TEXLIST ObjtexStg26Textures;
extern char TextureNameDzEqHiBlue01[16];
extern char TextureNameDzEqHiBlue02[16];
extern char TextureNameDzEqHiBlue03[16];
extern char TextureNameDzEqHiBlue04[16];
extern char TextureNameDzEqHiBlue05[16];
extern char TextureNameDzEqHiBlue06[16];
extern char TextureNameDzEqHiBlue07[16];
extern char TextureNameDzEqHiBlue08[16];
extern char TextureNameDzEqHiBlue09[16];
extern char TextureNameDzEqHiBlue10[16];
extern char TextureNameDzEqHiBlue11[16];
extern char TextureNameDzEqHiBlue12[16];
extern char TextureNameDzEqHiBlue13[16];
extern char TextureNameDzEqHiBlue14[16];
extern char TextureNameDzEqHiBlue15[16];
extern char TextureNameDzEqHiBlue16[16];
extern NJS_TEXNAME Stg26FireBlueTextureNames[16];
extern NJS_TEXLIST Stg26FireBlueTextures;
extern char TextureNameDzEqHiGreen01[17];
extern char TextureNameDzEqHiGreen02[17];
extern char TextureNameDzEqHiGreen03[17];
extern char TextureNameDzEqHiGreen04[17];
extern char TextureNameDzEqHiGreen05[17];
extern char TextureNameDzEqHiGreen06[17];
extern char TextureNameDzEqHiGreen07[17];
extern char TextureNameDzEqHiGreen08[17];
extern char TextureNameDzEqHiGreen09[17];
extern char TextureNameDzEqHiGreen10[17];
extern char TextureNameDzEqHiGreen11[17];
extern char TextureNameDzEqHiGreen12[17];
extern char TextureNameDzEqHiGreen13[17];
extern char TextureNameDzEqHiGreen14[17];
extern char TextureNameDzEqHiGreen15[17];
extern char TextureNameDzEqHiGreen16[17];
extern NJS_TEXNAME Stg26FireGreenTextureNames[16];
extern NJS_TEXLIST Stg26FireGreenTextures;
extern char TextureNameDzEqHiRed01[15];
extern char TextureNameDzEqHiRed02[15];
extern char TextureNameDzEqHiRed03[15];
extern char TextureNameDzEqHiRed04[15];
extern char TextureNameDzEqHiRed05[15];
extern char TextureNameDzEqHiRed06[15];
extern char TextureNameDzEqHiRed07[15];
extern char TextureNameDzEqHiRed08[15];
extern char TextureNameDzEqHiRed09[15];
extern char TextureNameDzEqHiRed10[15];
extern char TextureNameDzEqHiRed11[15];
extern char TextureNameDzEqHiRed12[15];
extern char TextureNameDzEqHiRed13[15];
extern char TextureNameDzEqHiRed14[15];
extern char TextureNameDzEqHiRed15[15];
extern char TextureNameDzEqHiRed16[15];
extern NJS_TEXNAME Stg26FireRedTextureNames[16];
extern NJS_TEXLIST Stg26FireRedTextures;
extern char egg_quarters_sikake_18_128e_label_1[15];
extern char egg_quarters_sikake_20_128e_label_1[15];
extern char egg_quarters_sikake_46_128e_label_1[15];
extern char egg_quarters_sikake_47_128e_label_1[15];
extern NJS_TEXNAME EggconttexTextureNames[4];
extern NJS_TEXLIST EggconttexTextures;
extern NJS_TEXNAME egg_quarters_barrier_models_texture_list_names[3];
extern NJS_TEXLIST egg_quarters_barrier_models_texture_list;
extern Sint16 egg_quarters_barrier_models_chunk_model_1_polygons[672];
extern CnkNormalStream221 egg_quarters_barrier_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_barrier_models_chunk_model_1;
extern Sint16 egg_quarters_barrier_models_chunk_model_2_polygons[66];
extern CnkNormalStream16 egg_quarters_barrier_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_barrier_models_chunk_model_2;

char TextureNameItempBomb[11] __attribute__((aligned(4))) = "itemp_bomb";

char TextureNameItempLife[11] __attribute__((aligned(4))) = "itemp_life";

char TextureNameItempMagnet[13] __attribute__((aligned(4))) = "itemp_magnet";

char TextureNameItempRandomring[17] __attribute__((aligned(4))) = "itemp_randomring";

char TextureNameItempSpeed[12] __attribute__((aligned(4))) = "itemp_speed";

char TextureNameItempSuper[12] __attribute__((aligned(4))) = "itemp_super";

char TextureNameKyotu32Marukage[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char TextureNameKyotu64Marukage[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char egg_quarters_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char egg_quarters_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char egg_quarters_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char egg_quarters_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char egg_quarters_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char egg_quarters_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char TextureNameSikake0764[13] __attribute__((aligned(4))) = "sikake_07_64";

char egg_quarters_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char egg_quarters_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char egg_quarters_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char egg_quarters_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char egg_quarters_sikake_12_64_label_1[13] __attribute__((aligned(4))) = "sikake_12_64";

char TextureNameSikake1364[13] __attribute__((aligned(4))) = "sikake_13_64";

char egg_quarters_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char egg_quarters_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char TextureNameSikake1664[13] __attribute__((aligned(4))) = "sikake_16_64";

char egg_quarters_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char TextureNameSikake18128[14] __attribute__((aligned(4))) = "sikake_18_128";

char egg_quarters_sikake_19_128_label_1[14] __attribute__((aligned(4))) = "sikake_19_128";

char TextureNameSikake20128[14] __attribute__((aligned(4))) = "sikake_20_128";

char egg_quarters_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char egg_quarters_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char egg_quarters_sikake_23_64_label_1[13] __attribute__((aligned(4))) = "sikake_23_64";

char egg_quarters_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char egg_quarters_sikake_25_64_label_1[13] __attribute__((aligned(4))) = "sikake_25_64";

char egg_quarters_sikake_26_64_label_1[13] __attribute__((aligned(4))) = "sikake_26_64";

char egg_quarters_sikake_27_64_label_1[13] __attribute__((aligned(4))) = "sikake_27_64";

char egg_quarters_sikake_28_64_label_1[13] __attribute__((aligned(4))) = "sikake_28_64";

char TextureNameSikake2964[13] __attribute__((aligned(4))) = "sikake_29_64";

char TextureNameSikake3064[13] __attribute__((aligned(4))) = "sikake_30_64";

char egg_quarters_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char egg_quarters_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char TextureNameSikake33128[14] __attribute__((aligned(4))) = "sikake_33_128";

char TextureNameSikake3464[13] __attribute__((aligned(4))) = "sikake_34_64";

char TextureNameSikake3532[13] __attribute__((aligned(4))) = "sikake_35_32";

char egg_quarters_sikake_36_32_label_1[13] __attribute__((aligned(4))) = "sikake_36_32";

char egg_quarters_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

char egg_quarters_sikake_38_128_label_1[14] __attribute__((aligned(4))) = "sikake_38_128";

char egg_quarters_sikake_39_128_label_1[14] __attribute__((aligned(4))) = "sikake_39_128";

char egg_quarters_sikake_40_64_label_1[13] __attribute__((aligned(4))) = "sikake_40_64";

char TextureNameSikake4132[13] __attribute__((aligned(4))) = "sikake_41_32";

char egg_quarters_sikake_42_32_label_1[13] __attribute__((aligned(4))) = "sikake_42_32";

char egg_quarters_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char egg_quarters_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char egg_quarters_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char TextureNameSikake46128[14] __attribute__((aligned(4))) = "sikake_46_128";

char TextureNameSikake47128[14] __attribute__((aligned(4))) = "sikake_47_128";

char egg_quarters_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char egg_quarters_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char TextureNameSikake5064[13] __attribute__((aligned(4))) = "sikake_50_64";

char egg_quarters_sikake_51_64_label_1[13] __attribute__((aligned(4))) = "sikake_51_64";

char egg_quarters_sikake_52_32_label_1[13] __attribute__((aligned(4))) = "sikake_52_32";

char egg_quarters_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char egg_quarters_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char egg_quarters_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char egg_quarters_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char egg_quarters_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char egg_quarters_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char egg_quarters_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char egg_quarters_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char egg_quarters_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char egg_quarters_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char egg_quarters_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char egg_quarters_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char egg_quarters_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char egg_quarters_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char egg_quarters_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char egg_quarters_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg26D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(egg_quarters_bombfire_text_1) },
    { ObjtexCommonTextureNames_fields_1(egg_quarters_itemp_10ring_label_1) },
    { ObjtexCommonTextureNames_fields_2(egg_quarters_itemp_1up_label) },
    { ObjtexCommonTextureNames_fields_3(egg_quarters_itemp_1up2_label) },
    { ObjtexCommonTextureNames_fields_4(egg_quarters_itemp_1up3_label) },
    { ObjtexCommonTextureNames_fields_5(egg_quarters_itemp_1up4_label) },
    { ObjtexCommonTextureNames_fields_6(egg_quarters_itemp_1up5_label) },
    { ObjtexCommonTextureNames_fields_7(egg_quarters_itemp_1up6_label) },
    { ObjtexCommonTextureNames_fields_8(egg_quarters_itemp_20ring_label) },
    { ObjtexCommonTextureNames_fields_9(egg_quarters_itemp_5ring_label) },
    { ObjtexCommonTextureNames_fields_10(egg_quarters_itemp_barrier_text) },
    { ObjtexCommonTextureNames_fields_11(TextureNameItempBomb) },
    { ObjtexCommonTextureNames_fields_12(TextureNameItempLife) },
    { ObjtexCommonTextureNames_fields_13(TextureNameItempMagnet) },
    { ObjtexCommonTextureNames_fields_14(TextureNameItempRandomring) },
    { ObjtexCommonTextureNames_fields_15(TextureNameItempSpeed) },
    { ObjtexCommonTextureNames_fields_16(TextureNameItempSuper) },
    { ObjtexCommonTextureNames_fields_17(TextureNameKyotu32Marukage) },
    { ObjtexCommonTextureNames_fields_18(TextureNameKyotu64Marukage) },
    { ObjtexCommonTextureNames_fields_19(egg_quarters_sikake_01_128_label_1) },
    { ObjtexCommonTextureNames_fields_20(egg_quarters_sikake_02_128_label_1) },
    { ObjtexCommonTextureNames_fields_21(egg_quarters_sikake_03_64_label_1) },
    { ObjtexCommonTextureNames_fields_22(egg_quarters_sikake_04_64_label_1) },
    { ObjtexCommonTextureNames_fields_23(egg_quarters_sikake_05_64_label_1) },
    { ObjtexCommonTextureNames_fields_24(egg_quarters_sikake_06_64_label_1) },
    { ObjtexCommonTextureNames_fields_25(TextureNameSikake0764) },
    { ObjtexCommonTextureNames_fields_26(egg_quarters_sikake_08_64_label_1) },
    { ObjtexCommonTextureNames_fields_27(egg_quarters_sikake_09_32_label_1) },
    { ObjtexCommonTextureNames_fields_28(egg_quarters_sikake_10_128_label_1) },
    { ObjtexCommonTextureNames_fields_29(egg_quarters_sikake_11_64_label_1) },
    { ObjtexCommonTextureNames_fields_30(egg_quarters_sikake_12_64_label_1) },
    { ObjtexCommonTextureNames_fields_31(TextureNameSikake1364) },
    { ObjtexCommonTextureNames_fields_32(egg_quarters_sikake_14_32_label_1) },
    { ObjtexCommonTextureNames_fields_33(egg_quarters_sikake_15_64_label_1) },
    { ObjtexCommonTextureNames_fields_34(TextureNameSikake1664) },
    { ObjtexCommonTextureNames_fields_35(egg_quarters_sikake_17_64_label_1) },
    { ObjtexCommonTextureNames_fields_36(TextureNameSikake18128) },
    { ObjtexCommonTextureNames_fields_37(egg_quarters_sikake_19_128_label_1) },
    { ObjtexCommonTextureNames_fields_38(TextureNameSikake20128) },
    { ObjtexCommonTextureNames_fields_39(egg_quarters_sikake_21_128_label_1) },
    { ObjtexCommonTextureNames_fields_40(egg_quarters_sikake_22_64_label_1) },
    { ObjtexCommonTextureNames_fields_41(egg_quarters_sikake_23_64_label_1) },
    { ObjtexCommonTextureNames_fields_42(egg_quarters_sikake_24_64_label_1) },
    { ObjtexCommonTextureNames_fields_43(egg_quarters_sikake_25_64_label_1) },
    { ObjtexCommonTextureNames_fields_44(egg_quarters_sikake_26_64_label_1) },
    { ObjtexCommonTextureNames_fields_45(egg_quarters_sikake_27_64_label_1) },
    { ObjtexCommonTextureNames_fields_46(egg_quarters_sikake_28_64_label_1) },
    { ObjtexCommonTextureNames_fields_47(TextureNameSikake2964) },
    { ObjtexCommonTextureNames_fields_48(TextureNameSikake3064) },
    { ObjtexCommonTextureNames_fields_49(egg_quarters_sikake_31_128_label_1) },
    { ObjtexCommonTextureNames_fields_50(egg_quarters_sikake_32_64_label_1) },
    { ObjtexCommonTextureNames_fields_51(TextureNameSikake33128) },
    { ObjtexCommonTextureNames_fields_52(TextureNameSikake3464) },
    { ObjtexCommonTextureNames_fields_53(TextureNameSikake3532) },
    { ObjtexCommonTextureNames_fields_54(egg_quarters_sikake_36_32_label_1) },
    { ObjtexCommonTextureNames_fields_55(egg_quarters_sikake_37_32_label_1) },
    { ObjtexCommonTextureNames_fields_56(egg_quarters_sikake_38_128_label_1) },
    { ObjtexCommonTextureNames_fields_57(egg_quarters_sikake_39_128_label_1) },
    { ObjtexCommonTextureNames_fields_58(egg_quarters_sikake_40_64_label_1) },
    { ObjtexCommonTextureNames_fields_59(TextureNameSikake4132) },
    { ObjtexCommonTextureNames_fields_60(egg_quarters_sikake_42_32_label_1) },
    { ObjtexCommonTextureNames_fields_61(egg_quarters_sikake_43_32_label_1) },
    { ObjtexCommonTextureNames_fields_62(egg_quarters_sikake_44_32_label_1) },
    { ObjtexCommonTextureNames_fields_63(egg_quarters_sikake_45_64_label_1) },
    { ObjtexCommonTextureNames_fields_64(TextureNameSikake46128) },
    { ObjtexCommonTextureNames_fields_65(TextureNameSikake47128) },
    { ObjtexCommonTextureNames_fields_66(egg_quarters_sikake_48_64_label_1) },
    { ObjtexCommonTextureNames_fields_67(egg_quarters_sikake_49_64_label_1) },
    { ObjtexCommonTextureNames_fields_68(TextureNameSikake5064) },
    { ObjtexCommonTextureNames_fields_69(egg_quarters_sikake_51_64_label_1) },
    { ObjtexCommonTextureNames_fields_70(egg_quarters_sikake_52_32_label_1) },
    { ObjtexCommonTextureNames_fields_71(egg_quarters_thhikari01_label_1) },
    { ObjtexCommonTextureNames_fields_72(egg_quarters_thhikari02_label_1) },
    { ObjtexCommonTextureNames_fields_73(egg_quarters_thhikari03_label_1) },
    { ObjtexCommonTextureNames_fields_74(egg_quarters_thhikari04_label_1) },
    { ObjtexCommonTextureNames_fields_75(egg_quarters_thhikari05_label_1) },
    { ObjtexCommonTextureNames_fields_76(egg_quarters_thhikari06_label_1) },
    { ObjtexCommonTextureNames_fields_77(egg_quarters_thhikari07_label_1) },
    { ObjtexCommonTextureNames_fields_78(egg_quarters_thhikari08_label_1) },
    { ObjtexCommonTextureNames_fields_79(egg_quarters_thtsubu01_label_1) },
    { ObjtexCommonTextureNames_fields_80(egg_quarters_thtsubu02_label_1) },
    { ObjtexCommonTextureNames_fields_81(egg_quarters_thtsubu03_label_1) },
    { ObjtexCommonTextureNames_fields_82(egg_quarters_thtsubu04_label_1) },
    { ObjtexCommonTextureNames_fields_83(egg_quarters_thtsubu05_label_1) },
    { ObjtexCommonTextureNames_fields_84(egg_quarters_thtsubu06_label_1) },
    { ObjtexCommonTextureNames_fields_85(egg_quarters_thtsubu07_label_1) },
    { ObjtexCommonTextureNames_fields_86(egg_quarters_thtsubu08_label_1) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg26D/ObjtexCommonTextures.inc"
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

char egg_quarters_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char egg_quarters_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char egg_quarters_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char egg_quarters_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char egg_quarters_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char egg_quarters_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char egg_quarters_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char egg_quarters_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char egg_quarters_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char egg_quarters_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char TextureNameKiran01[8] __attribute__((aligned(4))) = "kiran01";

char TextureNameKiran02[8] __attribute__((aligned(4))) = "kiran02";

char TextureNameKiran03[8] __attribute__((aligned(4))) = "kiran03";

char TextureNameKiran04[8] __attribute__((aligned(4))) = "kiran04";

char TextureNameLens01[7] __attribute__((aligned(4))) = "lens01";

char TextureNameLens02[7] __attribute__((aligned(4))) = "lens02";

char egg_quarters_lens03_label_1[7] __attribute__((aligned(4))) = "lens03";

char egg_quarters_lens04_label_1[7] __attribute__((aligned(4))) = "lens04";

char egg_quarters_lens05_label_1[7] __attribute__((aligned(4))) = "lens05";

char egg_quarters_lens06_label_1[7] __attribute__((aligned(4))) = "lens06";

char egg_quarters_lens07_label_1[7] __attribute__((aligned(4))) = "lens07";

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

char egg_quarters_panlight_text_1[9] __attribute__((aligned(4))) = "panlight";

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

char egg_quarters_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char egg_quarters_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char egg_quarters_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char egg_quarters_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char egg_quarters_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char egg_quarters_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char egg_quarters_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char TextureNameWatercolumn01[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg26D/EfftexCommonTextureNames.inc"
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
    { EfftexCommonTextureNames_fields_37(TextureNameDust02) },
    { EfftexCommonTextureNames_fields_38(TextureNameDust03) },
    { EfftexCommonTextureNames_fields_39(TextureNameDust04) },
    { EfftexCommonTextureNames_fields_40(TextureNameDust05) },
    { EfftexCommonTextureNames_fields_41(TextureNameDust06) },
    { EfftexCommonTextureNames_fields_42(TextureNameDust07) },
    { EfftexCommonTextureNames_fields_43(TextureNameDust08) },
    { EfftexCommonTextureNames_fields_44(TextureNameExp01) },
    { EfftexCommonTextureNames_fields_45(TextureNameExp02) },
    { EfftexCommonTextureNames_fields_46(TextureNameExp03) },
    { EfftexCommonTextureNames_fields_47(TextureNameExp04) },
    { EfftexCommonTextureNames_fields_48(TextureNameExp05) },
    { EfftexCommonTextureNames_fields_49(TextureNameExp06) },
    { EfftexCommonTextureNames_fields_50(TextureNameExp07) },
    { EfftexCommonTextureNames_fields_51(TextureNameExp08) },
    { EfftexCommonTextureNames_fields_52(egg_quarters_flame01_label_1) },
    { EfftexCommonTextureNames_fields_53(egg_quarters_flame02_label_1) },
    { EfftexCommonTextureNames_fields_54(egg_quarters_flame03_label_1) },
    { EfftexCommonTextureNames_fields_55(egg_quarters_flame04_label_1) },
    { EfftexCommonTextureNames_fields_56(egg_quarters_flame05_label_1) },
    { EfftexCommonTextureNames_fields_57(egg_quarters_flame06_label_1) },
    { EfftexCommonTextureNames_fields_58(egg_quarters_flame07_label_1) },
    { EfftexCommonTextureNames_fields_59(egg_quarters_flame08_label_1) },
    { EfftexCommonTextureNames_fields_60(egg_quarters_flame09_label_1) },
    { EfftexCommonTextureNames_fields_61(egg_quarters_flame10_label_1) },
    { EfftexCommonTextureNames_fields_62(TextureNameKiran01) },
    { EfftexCommonTextureNames_fields_63(TextureNameKiran02) },
    { EfftexCommonTextureNames_fields_64(TextureNameKiran03) },
    { EfftexCommonTextureNames_fields_65(TextureNameKiran04) },
    { EfftexCommonTextureNames_fields_66(TextureNameLens01) },
    { EfftexCommonTextureNames_fields_67(TextureNameLens02) },
    { EfftexCommonTextureNames_fields_68(egg_quarters_lens03_label_1) },
    { EfftexCommonTextureNames_fields_69(egg_quarters_lens04_label_1) },
    { EfftexCommonTextureNames_fields_70(egg_quarters_lens05_label_1) },
    { EfftexCommonTextureNames_fields_71(egg_quarters_lens06_label_1) },
    { EfftexCommonTextureNames_fields_72(egg_quarters_lens07_label_1) },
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
    { EfftexCommonTextureNames_fields_86(egg_quarters_panlight_text_1) },
    { EfftexCommonTextureNames_fields_87(TextureNameRing01) },
    { EfftexCommonTextureNames_fields_88(TextureNameRing02) },
    { EfftexCommonTextureNames_fields_89(TextureNameRing03) },
    { EfftexCommonTextureNames_fields_90(TextureNameRing04) },
    { EfftexCommonTextureNames_fields_91(TextureNameRing05) },
    { EfftexCommonTextureNames_fields_92(TextureNameRing06) },
    { EfftexCommonTextureNames_fields_93(TextureNameRing07) },
    { EfftexCommonTextureNames_fields_94(TextureNameRing08) },
    { EfftexCommonTextureNames_fields_95(TextureNameRoketthrust01) },
    { EfftexCommonTextureNames_fields_96(TextureNameRoketthrust02) },
    { EfftexCommonTextureNames_fields_97(TextureNameRoketthrust03) },
    { EfftexCommonTextureNames_fields_98(TextureNameRoketthrust04) },
    { EfftexCommonTextureNames_fields_99(TextureNameRoketthrust05) },
    { EfftexCommonTextureNames_fields_100(TextureNameRoketthrust06) },
    { EfftexCommonTextureNames_fields_101(TextureNameRoketthrust07) },
    { EfftexCommonTextureNames_fields_102(TextureNameRoketthrust08) },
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
    { EfftexCommonTextureNames_fields_113(egg_quarters_splash_a03_label_1) },
    { EfftexCommonTextureNames_fields_114(egg_quarters_splash_a04_label_1) },
    { EfftexCommonTextureNames_fields_115(egg_quarters_splash_a05_label_1) },
    { EfftexCommonTextureNames_fields_116(egg_quarters_splash_a06_label_1) },
    { EfftexCommonTextureNames_fields_117(egg_quarters_splash_a07_label_1) },
    { EfftexCommonTextureNames_fields_118(egg_quarters_splash_a08_label_1) },
    { EfftexCommonTextureNames_fields_119(egg_quarters_tsuchi_yama_text_1) },
    { EfftexCommonTextureNames_fields_120(TextureNameWatercolumn01) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg26D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char egg_quarters_dz_dc_marukage32_label_2[17] __attribute__((aligned(4))) = "dz_dc_marukage32";

char egg_quarters_dz_dc_torchkage32_label_2[18] __attribute__((aligned(4))) = "dz_dc_torchkage32";

char egg_quarters_dz_eq_coffin128_label_2[16] __attribute__((aligned(4))) = "dz_eq_coffin128";

char egg_quarters_dz_eq_coffin_side128_label_2[21] __attribute__((aligned(4))) = "dz_eq_coffin_side128";

char egg_quarters_dz_eq_coffin_top128_label_4[20] __attribute__((aligned(4))) = "dz_eq_coffin_top128";

char TextureNameDzEqEggkey64[15] __attribute__((aligned(4))) = "dz_eq_eggkey64";

char TextureNameDzEqEggkeyeye16[18] __attribute__((aligned(4))) = "dz_eq_eggkeyeye16";

char TextureNameDzEqEggkeyMetal64[21] __attribute__((aligned(4))) = "dz_eq_eggkey_metal64";

char egg_quarters_dz_eq_firemouth256_label_2[19] __attribute__((aligned(4))) = "dz_eq_firemouth256";

char egg_quarters_dz_eq_firepot128_label_2[17] __attribute__((aligned(4))) = "dz_eq_firepot128";

char egg_quarters_dz_eq_hane_text_3[11] __attribute__((aligned(4))) = "dz_eq_hane";

char egg_quarters_dz_eq_lazer32_label_2[14] __attribute__((aligned(4))) = "dz_eq_lazer32";

char egg_quarters_dz_eq_marukage32_label_2[17] __attribute__((aligned(4))) = "dz_eq_marukage32";

char egg_quarters_dz_eq_marukage64_label_4[17] __attribute__((aligned(4))) = "dz_eq_marukage64";

char TextureNameDzEqMechanix128a[19] __attribute__((aligned(4))) = "dz_eq_mechanix128a";

char TextureNameDzEqMechanix128b[19] __attribute__((aligned(4))) = "dz_eq_mechanix128b";

char egg_quarters_dz_eq_mechanix64a_label_3[18] __attribute__((aligned(4))) = "dz_eq_mechanix64a";

char egg_quarters_dz_eq_mechanix64b_label_3[18] __attribute__((aligned(4))) = "dz_eq_mechanix64b";

char egg_quarters_dz_eq_mechanix64c_label_2[18] __attribute__((aligned(4))) = "dz_eq_mechanix64c";

char egg_quarters_dz_eq_mechanix64d_label_3[18] __attribute__((aligned(4))) = "dz_eq_mechanix64d";

char egg_quarters_dz_eq_patbug256_label_2[16] __attribute__((aligned(4))) = "dz_eq_patbug256";

char egg_quarters_dz_eq_patbugcam32_label_2[18] __attribute__((aligned(4))) = "dz_eq_patbugcam32";

char egg_quarters_dz_eq_patbug_alpha128_label_2[22] __attribute__((aligned(4))) = "dz_eq_patbug_alpha128";

char egg_quarters_dz_eq_patbug_burner32_label_2[22] __attribute__((aligned(4))) = "dz_eq_patbug_burner32";

char egg_quarters_dz_eq_patbug_lazer64_label_2[21] __attribute__((aligned(4))) = "dz_eq_patbug_lazer64";

char egg_quarters_dz_eq_snake_firepot256_label_2[23] __attribute__((aligned(4))) = "dz_eq_snake_firepot256";

char egg_quarters_dz_eq_snake_firepottop256_label_2[26] __attribute__((aligned(4))) = "dz_eq_snake_firepottop256";

char egg_quarters_dz_eq_snake_pot_wall128_label_2[24] __attribute__((aligned(4))) = "dz_eq_snake_pot_wall128";

char egg_quarters_dz_eq_storebox128_label_2[18] __attribute__((aligned(4))) = "dz_eq_storebox128";

char egg_quarters_dz_eq_storebox_top128_label_2[22] __attribute__((aligned(4))) = "dz_eq_storebox_top128";

char egg_quarters_dz_eq_takarabako128_label_2[20] __attribute__((aligned(4))) = "dz_eq_takarabako128";

char egg_quarters_dz_eq_torch_stick128_label_3[21] __attribute__((aligned(4))) = "dz_eq_torch_stick128";

char egg_quarters_dz_eq_tri_text_2[10] __attribute__((aligned(4))) = "dz_eq_tri";

char egg_quarters_dz_eq_tri_base_text_2[15] __attribute__((aligned(4))) = "dz_eq_tri_base";

char egg_quarters_dz_eq_tubo_small32_label_2[19] __attribute__((aligned(4))) = "dz_eq_tubo_small32";

char egg_quarters_dz_eq_wallpaint_cobra256_label_2[25] __attribute__((aligned(4))) = "dz_eq_wallpaint_cobra256";

char egg_quarters_dz_eq_wallpaint_fish256_label_2[24] __attribute__((aligned(4))) = "dz_eq_wallpaint_fish256";

char egg_quarters_dz_eq_wallpaint_scorpion256_label_2[28] __attribute__((aligned(4))) = "dz_eq_wallpaint_scorpion256";

char egg_quarters_kd_eq_obj11_label_2[12] __attribute__((aligned(4))) = "kd_eq_obj11";

char egg_quarters_kd_eq_obj12_label_2[12] __attribute__((aligned(4))) = "kd_eq_obj12";

char egg_quarters_miu32_mi001_label_2[12] __attribute__((aligned(4))) = "miu32_mi001";

NJS_TEXNAME ObjtexStg26TextureNames[41] = {
#include "assets/stg26D/ObjtexStg26TextureNames.inc"
    { ObjtexStg26TextureNames_fields_0(egg_quarters_dz_dc_marukage32_label_2) },
    { ObjtexStg26TextureNames_fields_1(egg_quarters_dz_dc_torchkage32_label_2) },
    { ObjtexStg26TextureNames_fields_2(egg_quarters_dz_eq_coffin128_label_2) },
    { ObjtexStg26TextureNames_fields_3(egg_quarters_dz_eq_coffin_side128_label_2) },
    { ObjtexStg26TextureNames_fields_4(egg_quarters_dz_eq_coffin_top128_label_4) },
    { ObjtexStg26TextureNames_fields_5(TextureNameDzEqEggkey64) },
    { ObjtexStg26TextureNames_fields_6(TextureNameDzEqEggkeyeye16) },
    { ObjtexStg26TextureNames_fields_7(TextureNameDzEqEggkeyMetal64) },
    { ObjtexStg26TextureNames_fields_8(egg_quarters_dz_eq_firemouth256_label_2) },
    { ObjtexStg26TextureNames_fields_9(egg_quarters_dz_eq_firepot128_label_2) },
    { ObjtexStg26TextureNames_fields_10(egg_quarters_dz_eq_hane_text_3) },
    { ObjtexStg26TextureNames_fields_11(egg_quarters_dz_eq_lazer32_label_2) },
    { ObjtexStg26TextureNames_fields_12(egg_quarters_dz_eq_marukage32_label_2) },
    { ObjtexStg26TextureNames_fields_13(egg_quarters_dz_eq_marukage64_label_4) },
    { ObjtexStg26TextureNames_fields_14(TextureNameDzEqMechanix128a) },
    { ObjtexStg26TextureNames_fields_15(TextureNameDzEqMechanix128b) },
    { ObjtexStg26TextureNames_fields_16(egg_quarters_dz_eq_mechanix64a_label_3) },
    { ObjtexStg26TextureNames_fields_17(egg_quarters_dz_eq_mechanix64b_label_3) },
    { ObjtexStg26TextureNames_fields_18(egg_quarters_dz_eq_mechanix64c_label_2) },
    { ObjtexStg26TextureNames_fields_19(egg_quarters_dz_eq_mechanix64d_label_3) },
    { ObjtexStg26TextureNames_fields_20(egg_quarters_dz_eq_patbug256_label_2) },
    { ObjtexStg26TextureNames_fields_21(egg_quarters_dz_eq_patbugcam32_label_2) },
    { ObjtexStg26TextureNames_fields_22(egg_quarters_dz_eq_patbug_alpha128_label_2) },
    { ObjtexStg26TextureNames_fields_23(egg_quarters_dz_eq_patbug_burner32_label_2) },
    { ObjtexStg26TextureNames_fields_24(egg_quarters_dz_eq_patbug_lazer64_label_2) },
    { ObjtexStg26TextureNames_fields_25(egg_quarters_dz_eq_snake_firepot256_label_2) },
    { ObjtexStg26TextureNames_fields_26(egg_quarters_dz_eq_snake_firepottop256_label_2) },
    { ObjtexStg26TextureNames_fields_27(egg_quarters_dz_eq_snake_pot_wall128_label_2) },
    { ObjtexStg26TextureNames_fields_28(egg_quarters_dz_eq_storebox128_label_2) },
    { ObjtexStg26TextureNames_fields_29(egg_quarters_dz_eq_storebox_top128_label_2) },
    { ObjtexStg26TextureNames_fields_30(egg_quarters_dz_eq_takarabako128_label_2) },
    { ObjtexStg26TextureNames_fields_31(egg_quarters_dz_eq_torch_stick128_label_3) },
    { ObjtexStg26TextureNames_fields_32(egg_quarters_dz_eq_tri_text_2) },
    { ObjtexStg26TextureNames_fields_33(egg_quarters_dz_eq_tri_base_text_2) },
    { ObjtexStg26TextureNames_fields_34(egg_quarters_dz_eq_tubo_small32_label_2) },
    { ObjtexStg26TextureNames_fields_35(egg_quarters_dz_eq_wallpaint_cobra256_label_2) },
    { ObjtexStg26TextureNames_fields_36(egg_quarters_dz_eq_wallpaint_fish256_label_2) },
    { ObjtexStg26TextureNames_fields_37(egg_quarters_dz_eq_wallpaint_scorpion256_label_2) },
    { ObjtexStg26TextureNames_fields_38(egg_quarters_kd_eq_obj11_label_2) },
    { ObjtexStg26TextureNames_fields_39(egg_quarters_kd_eq_obj12_label_2) },
    { ObjtexStg26TextureNames_fields_40(egg_quarters_miu32_mi001_label_2) },
};

NJS_TEXLIST ObjtexStg26Textures = {
#include "assets/stg26D/ObjtexStg26Textures.inc"
    ObjtexStg26Textures_fields_0(ObjtexStg26TextureNames)
};

char TextureNameDzEqHiBlue01[16] __attribute__((aligned(4))) = "dz_eq_hi_blue01";

char TextureNameDzEqHiBlue02[16] __attribute__((aligned(4))) = "dz_eq_hi_blue02";

char TextureNameDzEqHiBlue03[16] __attribute__((aligned(4))) = "dz_eq_hi_blue03";

char TextureNameDzEqHiBlue04[16] __attribute__((aligned(4))) = "dz_eq_hi_blue04";

char TextureNameDzEqHiBlue05[16] __attribute__((aligned(4))) = "dz_eq_hi_blue05";

char TextureNameDzEqHiBlue06[16] __attribute__((aligned(4))) = "dz_eq_hi_blue06";

char TextureNameDzEqHiBlue07[16] __attribute__((aligned(4))) = "dz_eq_hi_blue07";

char TextureNameDzEqHiBlue08[16] __attribute__((aligned(4))) = "dz_eq_hi_blue08";

char TextureNameDzEqHiBlue09[16] __attribute__((aligned(4))) = "dz_eq_hi_blue09";

char TextureNameDzEqHiBlue10[16] __attribute__((aligned(4))) = "dz_eq_hi_blue10";

char TextureNameDzEqHiBlue11[16] __attribute__((aligned(4))) = "dz_eq_hi_blue11";

char TextureNameDzEqHiBlue12[16] __attribute__((aligned(4))) = "dz_eq_hi_blue12";

char TextureNameDzEqHiBlue13[16] __attribute__((aligned(4))) = "dz_eq_hi_blue13";

char TextureNameDzEqHiBlue14[16] __attribute__((aligned(4))) = "dz_eq_hi_blue14";

char TextureNameDzEqHiBlue15[16] __attribute__((aligned(4))) = "dz_eq_hi_blue15";

char TextureNameDzEqHiBlue16[16] __attribute__((aligned(4))) = "dz_eq_hi_blue16";

NJS_TEXNAME Stg26FireBlueTextureNames[16] = {
#include "assets/stg26D/Stg26FireBlueTextureNames.inc"
    { Stg26FireBlueTextureNames_fields_0(TextureNameDzEqHiBlue01) },
    { Stg26FireBlueTextureNames_fields_1(TextureNameDzEqHiBlue02) },
    { Stg26FireBlueTextureNames_fields_2(TextureNameDzEqHiBlue03) },
    { Stg26FireBlueTextureNames_fields_3(TextureNameDzEqHiBlue04) },
    { Stg26FireBlueTextureNames_fields_4(TextureNameDzEqHiBlue05) },
    { Stg26FireBlueTextureNames_fields_5(TextureNameDzEqHiBlue06) },
    { Stg26FireBlueTextureNames_fields_6(TextureNameDzEqHiBlue07) },
    { Stg26FireBlueTextureNames_fields_7(TextureNameDzEqHiBlue08) },
    { Stg26FireBlueTextureNames_fields_8(TextureNameDzEqHiBlue09) },
    { Stg26FireBlueTextureNames_fields_9(TextureNameDzEqHiBlue10) },
    { Stg26FireBlueTextureNames_fields_10(TextureNameDzEqHiBlue11) },
    { Stg26FireBlueTextureNames_fields_11(TextureNameDzEqHiBlue12) },
    { Stg26FireBlueTextureNames_fields_12(TextureNameDzEqHiBlue13) },
    { Stg26FireBlueTextureNames_fields_13(TextureNameDzEqHiBlue14) },
    { Stg26FireBlueTextureNames_fields_14(TextureNameDzEqHiBlue15) },
    { Stg26FireBlueTextureNames_fields_15(TextureNameDzEqHiBlue16) },
};

NJS_TEXLIST Stg26FireBlueTextures = {
#include "assets/stg26D/Stg26FireBlueTextures.inc"
    Stg26FireBlueTextures_fields_0(Stg26FireBlueTextureNames)
};

char TextureNameDzEqHiGreen01[17] __attribute__((aligned(4))) = "dz_eq_hi_green01";

char TextureNameDzEqHiGreen02[17] __attribute__((aligned(4))) = "dz_eq_hi_green02";

char TextureNameDzEqHiGreen03[17] __attribute__((aligned(4))) = "dz_eq_hi_green03";

char TextureNameDzEqHiGreen04[17] __attribute__((aligned(4))) = "dz_eq_hi_green04";

char TextureNameDzEqHiGreen05[17] __attribute__((aligned(4))) = "dz_eq_hi_green05";

char TextureNameDzEqHiGreen06[17] __attribute__((aligned(4))) = "dz_eq_hi_green06";

char TextureNameDzEqHiGreen07[17] __attribute__((aligned(4))) = "dz_eq_hi_green07";

char TextureNameDzEqHiGreen08[17] __attribute__((aligned(4))) = "dz_eq_hi_green08";

char TextureNameDzEqHiGreen09[17] __attribute__((aligned(4))) = "dz_eq_hi_green09";

char TextureNameDzEqHiGreen10[17] __attribute__((aligned(4))) = "dz_eq_hi_green10";

char TextureNameDzEqHiGreen11[17] __attribute__((aligned(4))) = "dz_eq_hi_green11";

char TextureNameDzEqHiGreen12[17] __attribute__((aligned(4))) = "dz_eq_hi_green12";

char TextureNameDzEqHiGreen13[17] __attribute__((aligned(4))) = "dz_eq_hi_green13";

char TextureNameDzEqHiGreen14[17] __attribute__((aligned(4))) = "dz_eq_hi_green14";

char TextureNameDzEqHiGreen15[17] __attribute__((aligned(4))) = "dz_eq_hi_green15";

char TextureNameDzEqHiGreen16[17] __attribute__((aligned(4))) = "dz_eq_hi_green16";

NJS_TEXNAME Stg26FireGreenTextureNames[16] = {
#include "assets/stg26D/Stg26FireGreenTextureNames.inc"
    { Stg26FireGreenTextureNames_fields_0(TextureNameDzEqHiGreen01) },
    { Stg26FireGreenTextureNames_fields_1(TextureNameDzEqHiGreen02) },
    { Stg26FireGreenTextureNames_fields_2(TextureNameDzEqHiGreen03) },
    { Stg26FireGreenTextureNames_fields_3(TextureNameDzEqHiGreen04) },
    { Stg26FireGreenTextureNames_fields_4(TextureNameDzEqHiGreen05) },
    { Stg26FireGreenTextureNames_fields_5(TextureNameDzEqHiGreen06) },
    { Stg26FireGreenTextureNames_fields_6(TextureNameDzEqHiGreen07) },
    { Stg26FireGreenTextureNames_fields_7(TextureNameDzEqHiGreen08) },
    { Stg26FireGreenTextureNames_fields_8(TextureNameDzEqHiGreen09) },
    { Stg26FireGreenTextureNames_fields_9(TextureNameDzEqHiGreen10) },
    { Stg26FireGreenTextureNames_fields_10(TextureNameDzEqHiGreen11) },
    { Stg26FireGreenTextureNames_fields_11(TextureNameDzEqHiGreen12) },
    { Stg26FireGreenTextureNames_fields_12(TextureNameDzEqHiGreen13) },
    { Stg26FireGreenTextureNames_fields_13(TextureNameDzEqHiGreen14) },
    { Stg26FireGreenTextureNames_fields_14(TextureNameDzEqHiGreen15) },
    { Stg26FireGreenTextureNames_fields_15(TextureNameDzEqHiGreen16) },
};

NJS_TEXLIST Stg26FireGreenTextures = {
#include "assets/stg26D/Stg26FireGreenTextures.inc"
    Stg26FireGreenTextures_fields_0(Stg26FireGreenTextureNames)
};

char TextureNameDzEqHiRed01[15] __attribute__((aligned(4))) = "dz_eq_hi_red01";

char TextureNameDzEqHiRed02[15] __attribute__((aligned(4))) = "dz_eq_hi_red02";

char TextureNameDzEqHiRed03[15] __attribute__((aligned(4))) = "dz_eq_hi_red03";

char TextureNameDzEqHiRed04[15] __attribute__((aligned(4))) = "dz_eq_hi_red04";

char TextureNameDzEqHiRed05[15] __attribute__((aligned(4))) = "dz_eq_hi_red05";

char TextureNameDzEqHiRed06[15] __attribute__((aligned(4))) = "dz_eq_hi_red06";

char TextureNameDzEqHiRed07[15] __attribute__((aligned(4))) = "dz_eq_hi_red07";

char TextureNameDzEqHiRed08[15] __attribute__((aligned(4))) = "dz_eq_hi_red08";

char TextureNameDzEqHiRed09[15] __attribute__((aligned(4))) = "dz_eq_hi_red09";

char TextureNameDzEqHiRed10[15] __attribute__((aligned(4))) = "dz_eq_hi_red10";

char TextureNameDzEqHiRed11[15] __attribute__((aligned(4))) = "dz_eq_hi_red11";

char TextureNameDzEqHiRed12[15] __attribute__((aligned(4))) = "dz_eq_hi_red12";

char TextureNameDzEqHiRed13[15] __attribute__((aligned(4))) = "dz_eq_hi_red13";

char TextureNameDzEqHiRed14[15] __attribute__((aligned(4))) = "dz_eq_hi_red14";

char TextureNameDzEqHiRed15[15] __attribute__((aligned(4))) = "dz_eq_hi_red15";

char TextureNameDzEqHiRed16[15] __attribute__((aligned(4))) = "dz_eq_hi_red16";

NJS_TEXNAME Stg26FireRedTextureNames[16] = {
#include "assets/stg26D/Stg26FireRedTextureNames.inc"
    { Stg26FireRedTextureNames_fields_0(TextureNameDzEqHiRed01) },
    { Stg26FireRedTextureNames_fields_1(TextureNameDzEqHiRed02) },
    { Stg26FireRedTextureNames_fields_2(TextureNameDzEqHiRed03) },
    { Stg26FireRedTextureNames_fields_3(TextureNameDzEqHiRed04) },
    { Stg26FireRedTextureNames_fields_4(TextureNameDzEqHiRed05) },
    { Stg26FireRedTextureNames_fields_5(TextureNameDzEqHiRed06) },
    { Stg26FireRedTextureNames_fields_6(TextureNameDzEqHiRed07) },
    { Stg26FireRedTextureNames_fields_7(TextureNameDzEqHiRed08) },
    { Stg26FireRedTextureNames_fields_8(TextureNameDzEqHiRed09) },
    { Stg26FireRedTextureNames_fields_9(TextureNameDzEqHiRed10) },
    { Stg26FireRedTextureNames_fields_10(TextureNameDzEqHiRed11) },
    { Stg26FireRedTextureNames_fields_11(TextureNameDzEqHiRed12) },
    { Stg26FireRedTextureNames_fields_12(TextureNameDzEqHiRed13) },
    { Stg26FireRedTextureNames_fields_13(TextureNameDzEqHiRed14) },
    { Stg26FireRedTextureNames_fields_14(TextureNameDzEqHiRed15) },
    { Stg26FireRedTextureNames_fields_15(TextureNameDzEqHiRed16) },
};

NJS_TEXLIST Stg26FireRedTextures = {
#include "assets/stg26D/Stg26FireRedTextures.inc"
    Stg26FireRedTextures_fields_0(Stg26FireRedTextureNames)
};

char egg_quarters_sikake_18_128e_label_1[15] __attribute__((aligned(4))) = "sikake_18_128e";

char egg_quarters_sikake_20_128e_label_1[15] __attribute__((aligned(4))) = "sikake_20_128e";

char egg_quarters_sikake_46_128e_label_1[15] __attribute__((aligned(4))) = "sikake_46_128e";

char egg_quarters_sikake_47_128e_label_1[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME EggconttexTextureNames[4] = {
#include "assets/stg26D/EggconttexTextureNames.inc"
    { EggconttexTextureNames_fields_0(egg_quarters_sikake_18_128e_label_1) },
    { EggconttexTextureNames_fields_1(egg_quarters_sikake_20_128e_label_1) },
    { EggconttexTextureNames_fields_2(egg_quarters_sikake_46_128e_label_1) },
    { EggconttexTextureNames_fields_3(egg_quarters_sikake_47_128e_label_1) },
};

NJS_TEXLIST EggconttexTextures = {
#include "assets/stg26D/EggconttexTextures.inc"
    EggconttexTextures_fields_0(EggconttexTextureNames)
};

NJS_TEXNAME egg_quarters_barrier_models_texture_list_names[3] = {
#include "assets/stg26D/egg_quarters_barrier_models_texture_list_names.inc"
    { egg_quarters_barrier_models_texture_list_names_fields_0(TextureNameDzEqEggkey64) },
    { egg_quarters_barrier_models_texture_list_names_fields_1(TextureNameDzEqEggkeyMetal64) },
    { egg_quarters_barrier_models_texture_list_names_fields_2(TextureNameDzEqEggkeyeye16) },
};

NJS_TEXLIST egg_quarters_barrier_models_texture_list = {
#include "assets/stg26D/egg_quarters_barrier_models_texture_list.inc"
    egg_quarters_barrier_models_texture_list_fields_0(egg_quarters_barrier_models_texture_list_names)
};

Sint16 egg_quarters_barrier_models_chunk_model_1_polygons[672] = {
ASSET_egg_quarters_barrier_models_chunk_model_1_polygons
};

CnkNormalStream221 egg_quarters_barrier_models_chunk_model_1_vertices = {
ASSET_egg_quarters_barrier_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_barrier_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_barrier_models_chunk_model_1.inc"
    egg_quarters_barrier_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_barrier_models_chunk_model_1_vertices, egg_quarters_barrier_models_chunk_model_1_polygons)
};

Sint16 egg_quarters_barrier_models_chunk_model_2_polygons[66] = {
ASSET_egg_quarters_barrier_models_chunk_model_2_polygons
};

CnkNormalStream16 egg_quarters_barrier_models_chunk_model_2_vertices = {
ASSET_egg_quarters_barrier_models_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_barrier_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_barrier_models_chunk_model_2.inc"
    egg_quarters_barrier_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_barrier_models_chunk_model_2_vertices, egg_quarters_barrier_models_chunk_model_2_polygons)
};

#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST egg_quarters_dust_chunk_model_texture_list;
extern NJS_TEXLIST egg_quarters_sikake_02_06_models_texture_list_1;
extern NJS_TEXLIST egg_quarters_sikake_02_06_models_texture_list_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST egg_quarters_spinning_particle_texture_texture_list;
extern NJS_TEXLIST egg_quarters_lens_texture_names_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST BubbleGCRippleTextures;
#include <common/mizugomi_assets.h>
extern NJS_TEXLIST egg_quarters_barrier_models_texture_list;

NJS_TEXLIST *egg_quarters_barrier_models_texture_lists[19] = {
#include "assets/stg26D/egg_quarters_barrier_models_texture_lists.inc"
    egg_quarters_barrier_models_texture_lists_fields_0(&spring_TexList, &RingChunkTextureList, &egg_quarters_dust_chunk_model_texture_list, &egg_quarters_sikake_02_06_models_texture_list_1, &egg_quarters_sikake_02_06_models_texture_list_2, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &egg_quarters_spinning_particle_texture_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &egg_quarters_lens_texture_names_texture_list, &BubbleGCRippleTextures, &MizugomiTextures, &egg_quarters_barrier_models_texture_list),
};


size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST *egg_quarters_barrier_models_texture_lists[19];
extern NJS_TEXLIST *egg_quarters_sikake_05_10_14_43_44_models_texture_lists[7];
extern NJS_TEXLIST *egg_quarters_sikake_09_models_texture_lists[6];
extern NJS_TEXLIST *egg_quarters_ground_monitor_reward_models_texture_lists[6];
extern NJS_TEXLIST *egg_quarters_item_monitor_models_texture_lists[4];
extern NJS_TEXLIST *sand_ocean_bunchin_models_texture_lists[5];
extern NJS_TEXLIST *city_escape_rotating_platform_texture_lists[4];
extern NJS_TEXLIST *egg_quarters_ginja_sikake_01_15_models_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_placement_target_models_texture_lists[5];
extern NJS_TEXLIST *egg_quarters_spring_platform_runtime_records_texture_lists[2];
extern NJS_TEXLIST *flying_dog_chao_pipe_settings_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_fragment_collapse_resources_texture_lists[5];
extern NJS_TEXLIST *egg_quarters_sikake_18_19_collision_controls_texture_lists[5];
extern NJS_TEXLIST *egg_quarters_sikake_20_21_collision_controls_texture_lists[5];
extern NJS_TEXLIST *egg_quarters_upgrade_item_models_texture_lists[4];
extern NJS_TEXLIST *egg_quarters_movable_switch_settings_texture_lists[7];
extern NJS_TEXLIST *egg_quarters_skull_runtime_resources_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_ginja_scene_assets_texture_lists[5];
extern NJS_TEXLIST *egg_quarters_rotating_pickup_models_texture_lists[3];
extern NJS_TEXLIST *egg_quarters_hint_box_models_texture_lists[3];
extern NJS_TEXLIST *egg_quarters_interaction_task_slots_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_kdasiba_platform_resources_texture_lists_1[3];
extern NJS_TEXLIST *cannons_core_eggman_activation_trail_glow_settings_texture_list_table[4];
extern NJS_TEXLIST *egg_quarters_kdasiba_platform_resources_texture_lists_2[4];
extern NJS_TEXLIST *egg_quarters_chao_key_box_display_resources_texture_lists[6];
extern NJS_TEXLIST *egg_quarters_chao_key_root_settings_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_particle_emitter_texture_lists[13];
extern NJS_TEXLIST *egg_quarters_omochao_display_registry_texture_lists[5];
extern NJS_TEXLIST *egg_quarters_ring_texture_registry_texture_lists[4];
extern NJS_TEXLIST *egg_quarters_sikake_46_47_models_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_animated_model_collision_and_light_texture_lists_1[4];
extern NJS_TEXLIST *egg_quarters_firemouth_models_texture_lists_1[4];
extern NJS_TEXLIST *egg_quarters_scene_clip_model_resources_texture_lists_1[5];
extern NJS_TEXLIST *egg_quarters_torch_shadow_models_texture_lists_1[4];
extern NJS_TEXLIST *egg_quarters_treasure_chest_runtime_data_texture_lists_1[4];
extern NJS_TEXLIST *egg_quarters_treasure_chest_runtime_data_texture_lists_2[4];
extern NJS_TEXLIST *egg_quarters_storage_prop_models_texture_lists[4];
extern NJS_TEXLIST *egg_quarters_wall_paint_models_texture_lists[4];
extern NJS_TEXLIST *egg_quarters_o_coffin_texture_lists_1[4];
extern NJS_TEXLIST *egg_quarters_o_coffin_texture_lists_2[4];
extern NJS_TEXLIST *egg_quarters_snake_firepot_models_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_npc_runtime_resources_texture_lists[5];
extern NJS_TEXLIST *egg_quarters_laser_models_texture_lists[3];
extern NJS_TEXLIST *egg_quarters_mechanical_surface_model_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_mechanical_chunk_models_texture_lists[3];
extern NJS_TEXLIST *egg_quarters_diffuse_models_and_motion_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_mechanical_fixture_models_and_motion_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_o_propeller_texture_lists[4];
extern NJS_TEXLIST *egg_quarters_o_propeller2_texture_lists[4];
extern NJS_TEXLIST *egg_quarters_obj11_12_models_texture_lists[2];
extern NJS_TEXLIST *egg_quarters_triangle_models_texture_lists[11];
extern NJS_TEXLIST *egg_quarters_small_pot_model_texture_lists[2];
extern NJS_TEXLIST ObjtexStg26Textures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST Stg26FireBlueTextures;
extern NJS_TEXLIST Stg26FireGreenTextures;
extern NJS_TEXLIST Stg26FireRedTextures;
extern NJS_TEXLIST Stg26WaterTextures;
extern NJS_TEXLIST EggconttexTextures;
extern NJS_TEXLIST egg_quarters_scene_geometry_texture_list;

NJS_TEXLIST **ObjectTextureGroups[53] = {
    egg_quarters_barrier_models_texture_lists, egg_quarters_sikake_05_10_14_43_44_models_texture_lists, egg_quarters_sikake_09_models_texture_lists,
    egg_quarters_ground_monitor_reward_models_texture_lists, egg_quarters_item_monitor_models_texture_lists, sand_ocean_bunchin_models_texture_lists,
    city_escape_rotating_platform_texture_lists, egg_quarters_ginja_sikake_01_15_models_texture_lists, egg_quarters_placement_target_models_texture_lists,
    egg_quarters_spring_platform_runtime_records_texture_lists, flying_dog_chao_pipe_settings_texture_lists, egg_quarters_fragment_collapse_resources_texture_lists,
    egg_quarters_sikake_18_19_collision_controls_texture_lists, egg_quarters_sikake_20_21_collision_controls_texture_lists, egg_quarters_upgrade_item_models_texture_lists,
    egg_quarters_movable_switch_settings_texture_lists, egg_quarters_skull_runtime_resources_texture_lists, egg_quarters_ginja_scene_assets_texture_lists,
    egg_quarters_rotating_pickup_models_texture_lists, egg_quarters_hint_box_models_texture_lists, egg_quarters_interaction_task_slots_texture_lists,
    egg_quarters_kdasiba_platform_resources_texture_lists_1, cannons_core_eggman_activation_trail_glow_settings_texture_list_table, egg_quarters_kdasiba_platform_resources_texture_lists_2,
    egg_quarters_chao_key_box_display_resources_texture_lists, egg_quarters_chao_key_root_settings_texture_lists, egg_quarters_particle_emitter_texture_lists,
    egg_quarters_omochao_display_registry_texture_lists, egg_quarters_ring_texture_registry_texture_lists, egg_quarters_sikake_46_47_models_texture_lists,
    egg_quarters_animated_model_collision_and_light_texture_lists_1, egg_quarters_firemouth_models_texture_lists_1, egg_quarters_scene_clip_model_resources_texture_lists_1,
    egg_quarters_torch_shadow_models_texture_lists_1, egg_quarters_treasure_chest_runtime_data_texture_lists_1, egg_quarters_treasure_chest_runtime_data_texture_lists_2,
    egg_quarters_storage_prop_models_texture_lists, egg_quarters_wall_paint_models_texture_lists, egg_quarters_o_coffin_texture_lists_1,
    egg_quarters_o_coffin_texture_lists_2, egg_quarters_snake_firepot_models_texture_lists, egg_quarters_npc_runtime_resources_texture_lists,
    egg_quarters_laser_models_texture_lists, egg_quarters_mechanical_surface_model_texture_lists, egg_quarters_mechanical_chunk_models_texture_lists,
    egg_quarters_diffuse_models_and_motion_texture_lists, egg_quarters_mechanical_fixture_models_and_motion_texture_lists, egg_quarters_o_propeller_texture_lists,
    egg_quarters_o_propeller2_texture_lists, egg_quarters_obj11_12_models_texture_lists, egg_quarters_triangle_models_texture_lists,
    egg_quarters_small_pot_model_texture_lists, NULL,
};

char ObjtexStg26ArchiveName[13] __attribute__((aligned(4))) = "objtex_stg26";

char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";

char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";

char Stg26FireBlueArchiveName[16] __attribute__((aligned(4))) = "stg26_fire_blue";

char Stg26FireGreenArchiveName[17] __attribute__((aligned(4))) = "stg26_fire_green";

char Stg26FireRedArchiveName[15] __attribute__((aligned(4))) = "stg26_fire_red";

char Stg26WaterArchiveName[12] __attribute__((aligned(4))) = "stg26_water";

char EggconttexArchiveName[11] __attribute__((aligned(4))) = "eggconttex";

TEX_PVMTABLE ObjectTextureArchives[10] = {
    { ObjtexStg26ArchiveName, &ObjtexStg26Textures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { Stg26FireBlueArchiveName, &Stg26FireBlueTextures },
    { Stg26FireGreenArchiveName, &Stg26FireGreenTextures },
    { Stg26FireRedArchiveName, &Stg26FireRedTextures },
    { Stg26WaterArchiveName, &Stg26WaterTextures },
    { EggconttexArchiveName, &EggconttexTextures },
    { NULL, &egg_quarters_scene_geometry_texture_list },
    { NULL, NULL },
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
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
char egg_quarters_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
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

#include "samt/ninja/ninja.h"
#ifndef __cdecl
#define __cdecl
#endif

size_assert(OBJ_ITEMENTRY, 16);

extern void BunchinInitialize(task *);
extern void ConditionalSpringBCreate(task *);
extern void ConditionalSpringCreate(task *);
extern void ObjectMessenger(task *);
extern void ObjectLevelUpItem(task *);
extern void EnemyKumi(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectUDReel(task *);
extern void HoverShooterExecute(task *);
extern void ObjectEEmi(task *);
extern void RotatingPlatformInitialize(task *);
extern void HintMonitorInitialize(task *);
extern void EnemyGold(task *);
extern void ObjectEGhost(task *);
extern void ObjectOri(task *);
extern void GlobalLightVolumeInit(task *);
extern void GoalRingGCInitialize(task *);
extern void GroundMonitorUpdate(task *);
extern void HintBoxInitialize(task *);
extern void InteractionGCCreate(task *);
extern void ItemMonitorUpdate(task *);
extern void ObjectChaoPipe(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectKDasiba(task *);
extern void ObjectSavePoint(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void PlacementTargetInit(task *);
extern void RangeTaskInitialize(task *);
extern void Ring(task *);
extern void RingPlacementCircleInit(task *);
extern void RingPlacementWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void RingTriggerWaveInit(task *);
extern void RotatingPickupInitializeConfinement(task *);
extern void StageGCResourceTaskInit(task *);
extern void ObjectKDItemBox(task *);
extern void ObjectModmod(task *);
extern void ObjectNocolskull(task *);
extern void ObjectCoffin(task *);
extern void ObjectStopLSD(task *);
extern void Object3Spring(task *);
extern void ObjectKasoku(task *);
extern void MobileLandActorUpdate(task *);
extern void ObjectChaoContainer(task *);
extern void ObjectEmerald(task *);
extern void ObjectFan(task *);
extern void ObjectMouth(task *);
extern void ObjectItemBoxBalloon(task *);
extern void InitializeSolidMotion(task *);
extern void ObjectFirePot(task *);
extern void ActivationGCInitialize(task *);
extern void ObjectLightSw(task *);
extern void ObjectHidecoli(task *);
extern void ObjectHidelight(task *);
extern void ObjectTaimatsu(task *);
extern void ObjectMecha(task *);
extern void ObjectVase(task *);
extern void ObjectSGItemBox(task *);
extern void OscillatingSpringUpdate(task *);
extern void RidingOscillatingSpringUpdate(task *);
extern void MovableObjectStart(task *);
extern void ObjectSkull(task *);
extern void ObjectSwitch(task *);
extern void ObjectSSS(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectNoren(task *);
extern void ObjectPropeller(task *);
extern void ObjectPropeller2(task *);
extern void Enemy1000(task *);
extern void EnemySaru(task *);
extern void ObjectShaft(task *);
extern void ObjectSnakepot(task *);
extern void ObjectSpinner(task *);
extern void ObjectStore(task *);
extern void ObjectTorch2(task *);
extern void ObjectTorch(task *);
extern void ObjectTreasure(task *);
extern void ObjectPainting(task *);
extern void ObjectWarpcoli(task *);
extern void FallingPlacementInitialize(task *);
extern void ObjectIronContainer(task *);
extern void ObjectArrow(task *);
extern void ObjectContwood(task *);
extern void ObjectSoapSw(task *);
extern void Minimal_Init(task *);
extern void o_ring_M1(task *);
extern char setname_ring[8];

char setname_bunchin[8] __attribute__((aligned(4))) = "BUNCHIN";
char setname_ironball2[10] __attribute__((aligned(4))) = "IRONBALL2";
char setname_e_kyoko[8] __attribute__((aligned(4))) = "E KYOKO";
char setname_e_kumi[7] __attribute__((aligned(4))) = "E KUMI";
char setname_e_emi[6] __attribute__((aligned(4))) = "E EMI";
char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";
char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";
char setname_firepot[8] __attribute__((aligned(4))) = "FIREPOT";
char setname_mouth[6] __attribute__((aligned(4))) = "MOUTH";
char setname_torch[6] __attribute__((aligned(4))) = "TORCH";
char setname_torch2[7] __attribute__((aligned(4))) = "TORCH2";
char setname_treasure[9] __attribute__((aligned(4))) = "TREASURE";
char setname_store[6] __attribute__((aligned(4))) = "STORE";
char setname_painting[9] __attribute__((aligned(4))) = "PAINTING";
char setname_coffin[7] __attribute__((aligned(4))) = "COFFIN";
char setname_snakepot[9] __attribute__((aligned(4))) = "SNAKEPOT";
char setname_taimatsu[9] __attribute__((aligned(4))) = "TAIMATSU";
char setname_fan[4] __attribute__((aligned(4))) = "FAN";
char setname_mecha[6] __attribute__((aligned(4))) = "MECHA";
char setname_shaft[6] __attribute__((aligned(4))) = "SHAFT";
char setname_spinner[8] __attribute__((aligned(4))) = "SPINNER";
char setname_hidelight[10] __attribute__((aligned(4))) = "HIDELIGHT";
char setname_hidecoli[9] __attribute__((aligned(4))) = "HIDECOLI";
char setname_propeller[10] __attribute__((aligned(4))) = "PROPELLER";
char setname_noren[6] __attribute__((aligned(4))) = "NOREN";
char setname_e_saru[7] __attribute__((aligned(4))) = "E SARU";
char setname_e_1000[7] __attribute__((aligned(4))) = "E 1000";
char setname_e_ghost[8] __attribute__((aligned(4))) = "E GHOST";
char setname_arrow[6] __attribute__((aligned(4))) = "ARROW";
char setname_sg_itembox[11] __attribute__((aligned(4))) = "SG_ITEMBOX";
char setname_sg_ring[8] __attribute__((aligned(4))) = "SG_RING";
char setname_sg_spra[8] __attribute__((aligned(4))) = "SG_SPRA";
char setname_sg_sprb[8] __attribute__((aligned(4))) = "SG_SPRB";
char setname_sg_searchbox[13] __attribute__((aligned(4))) = "SG_SEARCHBOX";
char setname_propeller2[11] __attribute__((aligned(4))) = "PROPELLER2";
char setname_vase[5] __attribute__((aligned(4))) = "VASE";
char setname_warpcoli[9] __attribute__((aligned(4))) = "WARPCOLI";
char setname_g_light_sw[11] __attribute__((aligned(4))) = "G LIGHT SW";
char setname_nocolskull[11] __attribute__((aligned(4))) = "NOCOLSKULL";

OBJ_ITEMENTRY egg_quarters_stage_set_catalog_set_objects[94] = {
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0, 0.0f, Object3Spring, setname_3spring },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0, 0.0f, ObjectKasoku, setname_kasoku },
    { 14, 2, 0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2, 2, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 48, 0.0f, ObjectItemBoxBalloon, setname_itemboxballoon },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, setname_goalring },
    { 2, 2, 132, 0.0f, ObjectEmerald, setname_emerald },
    { 2, 2, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 1, 202500.0f, ObjectOri, setname_ori },
    { 2, 2, 0, 0.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0, 0.0f, ObjectContwood, setname_contwood },
    { 2, 2, 0, 0.0f, ObjectIronContainer, setname_contiron },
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
    { 3, 2, 0, 0.0f, MovableObjectStart, setname_pskull },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0, 0.0f, Minimal_Init, egg_quarters_minimal_text },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, setname_contchao },
    { 2, 2, 0, 0.0f, ObjectStopLSD, setname_stoplsd },
    { 6, 2, 1, 1000000.0f, InteractionGCCreate, setname_knudai },
    { 6, 2, 0, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, setname_kdwarphole },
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
    { 6, 2, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 4, 0.0f, HoverShooterExecute, setname_e_kyoko },
    { 2, 2, 4, 0.0f, EnemyKumi, setname_e_kumi },
    { 2, 2, 4, 0.0f, ObjectEEmi, setname_e_emi },
    { 2, 2, 0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2, 2, 4, 0.0f, EnemyGold, setname_e_gold },
    { 2, 2, 0, 0.0f, ObjectFirePot, setname_firepot },
    { 2, 2, 0, 0.0f, ObjectMouth, setname_mouth },
    { 2, 2, 0, 0.0f, ObjectTorch, setname_torch },
    { 2, 2, 0, 0.0f, ObjectTorch2, setname_torch2 },
    { 2, 2, 0, 0.0f, ObjectTreasure, setname_treasure },
    { 2, 2, 0, 0.0f, ObjectStore, setname_store },
    { 2, 2, 0, 0.0f, ObjectPainting, setname_painting },
    { 2, 2, 0, 0.0f, ObjectCoffin, setname_coffin },
    { 2, 2, 0, 0.0f, ObjectSnakepot, setname_snakepot },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, ObjectTaimatsu, setname_taimatsu },
    { 2, 2, 0, 0.0f, ObjectFan, setname_fan },
    { 2, 2, 0, 0.0f, ObjectMecha, setname_mecha },
    { 2, 2, 0, 0.0f, ObjectShaft, setname_shaft },
    { 2, 2, 0, 0.0f, ObjectSpinner, setname_spinner },
    { 2, 2, 0, 0.0f, ObjectHidelight, setname_hidelight },
    { 2, 2, 0, 0.0f, ObjectHidecoli, setname_hidecoli },
    { 2, 2, 0, 0.0f, ObjectPropeller, setname_propeller },
    { 2, 2, 0, 0.0f, ObjectNoren, setname_noren },
    { 2, 2, 4, 0.0f, EnemySaru, setname_e_saru },
    { 2, 2, 4, 0.0f, Enemy1000, setname_e_1000 },
    { 2, 2, 4, 0.0f, ObjectEGhost, setname_e_ghost },
    { 2, 2, 0, 0.0f, ObjectArrow, setname_arrow },
    { 2, 2, 49, 90000.0f, ObjectSGItemBox, setname_sg_itembox },
    { 2, 2, 17, 90000.0f, o_ring_M1, setname_sg_ring },
    { 2, 2, 1, 90000.0f, OscillatingSpringUpdate, setname_sg_spra },
    { 2, 2, 1, 90000.0f, RidingOscillatingSpringUpdate, setname_sg_sprb },
    { 2, 2, 1, 90000.0f, RotatingPickupInitializeConfinement, setname_sg_searchbox },
    { 2, 2, 0, 0.0f, ObjectPropeller2, setname_propeller2 },
    { 3, 2, 0, 0.0f, ObjectVase, setname_vase },
    { 2, 2, 0, 0.0f, ObjectWarpcoli, setname_warpcoli },
    { 2, 2, 1, 1000000.0f, GlobalLightVolumeInit, setname_g_light_sw },
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 0, 0.0f, ObjectNocolskull, setname_nocolskull },
};

OBJ_ITEMTABLE egg_quarters_stage_set_catalog_set_object_table = {
#include "assets/stg26D/egg_quarters_stage_set_catalog_set_object_table.inc"
    egg_quarters_stage_set_catalog_set_object_table_fields_0(egg_quarters_stage_set_catalog_set_objects)
};

#include "assets/stg26D/barrier_models_runtime_records.inc"

/* Factored complete typed definitions for stg59D .data 0xa94c8..0xa9970. */
#include "include/STAGE/stg59_death_chamber_2p/environment_private.h"

size_assert(TreasureHintEntry, 8);

TreasureHintEntry egg_quarters_treasure_hint_indices_treasure_hint_entry_records[149] = {
ASSET_egg_quarters_treasure_hint_indices_treasure_hint_entry_records
};

#include "common/emerald_types.h"

#include "src/OBJECT/shared/assets/stage/placement/stage_paths.inc"

static_assert(offsetof(PATH_TAG, pathtype) == offsetof(EmeraldPathDefinition, type));
static_assert(offsetof(PATH_TAG, points) == offsetof(EmeraldPathDefinition, count));
static_assert(offsetof(PATH_TAG, totallen) == offsetof(EmeraldPathDefinition, totalLengthBits));
static_assert(offsetof(PATH_TAG, tblhead) == offsetof(EmeraldPathDefinition, points));
/* The Emerald Path reader uses the common prefix of the format-0 path tag. */
PATH_TAG *egg_quarters_emerald_path_registry_route_table[1] = { NULL };

EmeraldPathDefinition *egg_quarters_emerald_path_registry_emerald_route[17] = {
#include "assets/stg26D/egg_quarters_emerald_path_registry_resource_payload.inc"
    egg_quarters_emerald_path_registry_resource_payload_fields_0((EmeraldPathDefinition *)&egg_quarters_stage_paths_route_1, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_2, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_3, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_4, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_5, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_6, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_7, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_8, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_9, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_10, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_11, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_12, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_13, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_14, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_15, (EmeraldPathDefinition *)&egg_quarters_stage_paths_route_16),
};

#include "assets/stg26D/emerald_path_registry.inc"

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */


typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];

typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];

typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];

typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];

typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];

typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];

typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char TextureNameKdEqHasira92[15];
extern NJS_TEXNAME egg_quarters_stage_texture_names_5[1];
extern NJS_TEXLIST egg_quarters_stage_texture_lists_5;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_4[90];

char TextureNameKdEqHasira92[15] __attribute__((aligned(4))) = "kd_eq_hasira92";

NJS_TEXNAME egg_quarters_stage_texture_names_5[1] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_5.inc"
    { egg_quarters_stage_texture_names_5_fields_0(TextureNameKdEqHasira92) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_5 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_5.inc"
    egg_quarters_stage_texture_lists_5_fields_0(egg_quarters_stage_texture_names_5)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_4[90] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_4
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef char CheckSize_CnkDiffuseStream32[(sizeof(CnkDiffuseStream32) == 524) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[60];
    Uint32 end;
} CnkPositionStream60;
typedef char CheckSize_CnkPositionStream60[(sizeof(CnkPositionStream60) == 732) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
extern CnkDiffuseStream16 egg_quarters_stage_vertex_commands_4;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_4;
extern NJS_TEXNAME egg_quarters_stage_texture_names_6[1];
extern NJS_TEXLIST egg_quarters_stage_texture_lists_6;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_5[130];
extern CnkDiffuseStream32 egg_quarters_stage_vertex_commands_5;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_5;
extern char TextureNameKdEqOther5[13];
extern NJS_TEXNAME egg_quarters_stage_texture_names_7[1];
extern NJS_TEXLIST egg_quarters_stage_texture_lists_7;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_6[56];
extern CnkDiffuseStream12 egg_quarters_stage_vertex_commands_6;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_6;
extern NJS_TEXNAME egg_quarters_stage_texture_names_8[1];
extern NJS_TEXLIST egg_quarters_stage_texture_lists_8;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_7[56];
extern CnkDiffuseStream12 egg_quarters_stage_vertex_commands_7;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_7;
extern NJS_TEXNAME egg_quarters_stage_texture_names_9[1];
extern NJS_TEXLIST egg_quarters_stage_texture_lists_9;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_8[56];
extern CnkDiffuseStream12 egg_quarters_stage_vertex_commands_8;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_8;
extern NJS_TEXNAME egg_quarters_stage_texture_names_10[1];
extern NJS_TEXLIST egg_quarters_stage_texture_lists_10;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_9[56];
extern CnkDiffuseStream12 egg_quarters_stage_vertex_commands_9;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_9;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_10[354];
extern CnkPositionStream60 egg_quarters_stage_vertex_commands_10;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_10;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_4;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_11[354];
extern CnkPositionStream60 egg_quarters_stage_vertex_commands_11;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_11;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_5;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_12[354];
extern CnkPositionStream60 egg_quarters_stage_vertex_commands_12;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_12;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_6;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_13[354];
extern CnkPositionStream60 egg_quarters_stage_vertex_commands_13;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_13;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_7;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_8;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_14[354];
extern CnkPositionStream60 egg_quarters_stage_vertex_commands_14;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_14;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_9;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_15[354];
extern CnkPositionStream60 egg_quarters_stage_vertex_commands_15;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_15;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_10;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_11;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_16[354];
extern CnkPositionStream60 egg_quarters_stage_vertex_commands_16;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_16;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_12;
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_17[354];
extern CnkPositionStream60 egg_quarters_stage_vertex_commands_17;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_17;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_13;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_14;
extern NJS_TEXNAME Bgtex26TextureNames[2];
extern NJS_TEXLIST Bgtex26Textures;
extern char TextureNameKdEqWater01[14];
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_18[26];
extern CnkNormalStream4 egg_quarters_stage_vertex_commands_18;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_18;
extern char TextureNameKdEqWater02[14];
extern char TextureNameKdEqWater03[14];
extern char TextureNameKdEqWater04[14];
extern char TextureNameKdEqWater05[14];
extern char TextureNameKdEqWater06[14];
extern char TextureNameKdEqWater07[14];
extern char TextureNameKdEqWater08[14];
extern char TextureNameKdEqWater09[14];
extern char TextureNameKdEqWater10[14];
extern char TextureNameKdEqWater11[14];
extern char TextureNameKdEqWater12[14];
extern char TextureNameKdEqWater13[14];
extern char TextureNameKdEqWater14[14];
extern NJS_TEXNAME Stg26WaterTextureNames[14];
extern NJS_TEXLIST Stg26WaterTextures;

CnkDiffuseStream16 egg_quarters_stage_vertex_commands_4 = {
ASSET_egg_quarters_stage_vertex_commands_4
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_4 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_4.inc"
    egg_quarters_stage_chunk_models_4_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_4, egg_quarters_stage_resource_signed_halfwords_bank_4)
};

NJS_TEXNAME egg_quarters_stage_texture_names_6[1] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_6.inc"
    { egg_quarters_stage_texture_names_6_fields_0(TextureNameKdEqHasira92) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_6 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_6.inc"
    egg_quarters_stage_texture_lists_6_fields_0(egg_quarters_stage_texture_names_6)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_5[130] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_5
};

CnkDiffuseStream32 egg_quarters_stage_vertex_commands_5 = {
ASSET_egg_quarters_stage_vertex_commands_5
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_5 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_5.inc"
    egg_quarters_stage_chunk_models_5_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_5, egg_quarters_stage_resource_signed_halfwords_bank_5)
};

char TextureNameKdEqOther5[13] __attribute__((aligned(4))) = "kd_eq_other5";

NJS_TEXNAME egg_quarters_stage_texture_names_7[1] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_7.inc"
    { egg_quarters_stage_texture_names_7_fields_0(TextureNameKdEqOther5) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_7 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_7.inc"
    egg_quarters_stage_texture_lists_7_fields_0(egg_quarters_stage_texture_names_7)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_6[56] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_6
};

CnkDiffuseStream12 egg_quarters_stage_vertex_commands_6 = {
ASSET_egg_quarters_stage_vertex_commands_6
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_6 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_6.inc"
    egg_quarters_stage_chunk_models_6_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_6, egg_quarters_stage_resource_signed_halfwords_bank_6)
};

NJS_TEXNAME egg_quarters_stage_texture_names_8[1] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_8.inc"
    { egg_quarters_stage_texture_names_8_fields_0(TextureNameKdEqOther5) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_8 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_8.inc"
    egg_quarters_stage_texture_lists_8_fields_0(egg_quarters_stage_texture_names_8)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_7[56] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_7
};

CnkDiffuseStream12 egg_quarters_stage_vertex_commands_7 = {
ASSET_egg_quarters_stage_vertex_commands_7
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_7 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_7.inc"
    egg_quarters_stage_chunk_models_7_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_7, egg_quarters_stage_resource_signed_halfwords_bank_7)
};

NJS_TEXNAME egg_quarters_stage_texture_names_9[1] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_9.inc"
    { egg_quarters_stage_texture_names_9_fields_0(TextureNameKdEqOther5) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_9 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_9.inc"
    egg_quarters_stage_texture_lists_9_fields_0(egg_quarters_stage_texture_names_9)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_8[56] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_8
};

CnkDiffuseStream12 egg_quarters_stage_vertex_commands_8 = {
ASSET_egg_quarters_stage_vertex_commands_8
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_8 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_8.inc"
    egg_quarters_stage_chunk_models_8_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_8, egg_quarters_stage_resource_signed_halfwords_bank_8)
};

NJS_TEXNAME egg_quarters_stage_texture_names_10[1] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_10.inc"
    { egg_quarters_stage_texture_names_10_fields_0(TextureNameKdEqOther5) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_10 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_10.inc"
    egg_quarters_stage_texture_lists_10_fields_0(egg_quarters_stage_texture_names_10)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_9[56] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_9
};

CnkDiffuseStream12 egg_quarters_stage_vertex_commands_9 = {
ASSET_egg_quarters_stage_vertex_commands_9
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_9 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_9.inc"
    egg_quarters_stage_chunk_models_9_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_9, egg_quarters_stage_resource_signed_halfwords_bank_9)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_10[354] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_10
};

CnkPositionStream60 egg_quarters_stage_vertex_commands_10 = {
ASSET_egg_quarters_stage_vertex_commands_10
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_10 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_10.inc"
    egg_quarters_stage_chunk_models_10_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_10, egg_quarters_stage_resource_signed_halfwords_bank_10)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_4 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_4.inc"
    egg_quarters_stage_chunk_objects_4_fields_0(&egg_quarters_stage_chunk_models_10, NULL, NULL)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_11[354] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_11
};

CnkPositionStream60 egg_quarters_stage_vertex_commands_11 = {
ASSET_egg_quarters_stage_vertex_commands_11
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_11 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_11.inc"
    egg_quarters_stage_chunk_models_11_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_11, egg_quarters_stage_resource_signed_halfwords_bank_11)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_5 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_5.inc"
    egg_quarters_stage_chunk_objects_5_fields_0(&egg_quarters_stage_chunk_models_11, NULL, &egg_quarters_stage_chunk_objects_4)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_12[354] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_12
};

CnkPositionStream60 egg_quarters_stage_vertex_commands_12 = {
ASSET_egg_quarters_stage_vertex_commands_12
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_12 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_12.inc"
    egg_quarters_stage_chunk_models_12_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_12, egg_quarters_stage_resource_signed_halfwords_bank_12)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_6 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_6.inc"
    egg_quarters_stage_chunk_objects_6_fields_0(&egg_quarters_stage_chunk_models_12, NULL, &egg_quarters_stage_chunk_objects_5)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_13[354] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_13
};

CnkPositionStream60 egg_quarters_stage_vertex_commands_13 = {
ASSET_egg_quarters_stage_vertex_commands_13
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_13 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_13.inc"
    egg_quarters_stage_chunk_models_13_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_13, egg_quarters_stage_resource_signed_halfwords_bank_13)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_7 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_7.inc"
    egg_quarters_stage_chunk_objects_7_fields_0(&egg_quarters_stage_chunk_models_13, NULL, &egg_quarters_stage_chunk_objects_6)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_8 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_8.inc"
    egg_quarters_stage_chunk_objects_8_fields_0(NULL, &egg_quarters_stage_chunk_objects_7, NULL)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_14[354] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_14
};

CnkPositionStream60 egg_quarters_stage_vertex_commands_14 = {
ASSET_egg_quarters_stage_vertex_commands_14
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_14 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_14.inc"
    egg_quarters_stage_chunk_models_14_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_14, egg_quarters_stage_resource_signed_halfwords_bank_14)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_9 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_9.inc"
    egg_quarters_stage_chunk_objects_9_fields_0(&egg_quarters_stage_chunk_models_14, NULL, NULL)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_15[354] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_15
};

CnkPositionStream60 egg_quarters_stage_vertex_commands_15 = {
ASSET_egg_quarters_stage_vertex_commands_15
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_15 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_15.inc"
    egg_quarters_stage_chunk_models_15_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_15, egg_quarters_stage_resource_signed_halfwords_bank_15)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_10 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_10.inc"
    egg_quarters_stage_chunk_objects_10_fields_0(&egg_quarters_stage_chunk_models_15, NULL, &egg_quarters_stage_chunk_objects_9)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_11 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_11.inc"
    egg_quarters_stage_chunk_objects_11_fields_0(NULL, &egg_quarters_stage_chunk_objects_10, NULL)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_16[354] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_16
};

CnkPositionStream60 egg_quarters_stage_vertex_commands_16 = {
ASSET_egg_quarters_stage_vertex_commands_16
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_16 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_16.inc"
    egg_quarters_stage_chunk_models_16_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_16, egg_quarters_stage_resource_signed_halfwords_bank_16)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_12 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_12.inc"
    egg_quarters_stage_chunk_objects_12_fields_0(&egg_quarters_stage_chunk_models_16, NULL, NULL)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_17[354] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_17
};

CnkPositionStream60 egg_quarters_stage_vertex_commands_17 = {
ASSET_egg_quarters_stage_vertex_commands_17
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_17 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_17.inc"
    egg_quarters_stage_chunk_models_17_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_17, egg_quarters_stage_resource_signed_halfwords_bank_17)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_13 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_13.inc"
    egg_quarters_stage_chunk_objects_13_fields_0(&egg_quarters_stage_chunk_models_17, NULL, &egg_quarters_stage_chunk_objects_12)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_14 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_14.inc"
    egg_quarters_stage_chunk_objects_14_fields_0(NULL, &egg_quarters_stage_chunk_objects_13, NULL)
};

NJS_TEXNAME Bgtex26TextureNames[2] = {
#include "assets/stg26D/Bgtex26TextureNames.inc"
    { Bgtex26TextureNames_fields_0(TextureNameKdEqHasira92) },
    { Bgtex26TextureNames_fields_1(TextureNameKdEqOther5) },
};

NJS_TEXLIST Bgtex26Textures = {
#include "assets/stg26D/Bgtex26Textures.inc"
    Bgtex26Textures_fields_0(Bgtex26TextureNames)
};

char TextureNameKdEqWater01[14] __attribute__((aligned(4))) = "kd_eq_water01";

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_18[26] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_18
};

CnkNormalStream4 egg_quarters_stage_vertex_commands_18 = {
ASSET_egg_quarters_stage_vertex_commands_18
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_18 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_18.inc"
    egg_quarters_stage_chunk_models_18_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_18, egg_quarters_stage_resource_signed_halfwords_bank_18)
};

char TextureNameKdEqWater02[14] __attribute__((aligned(4))) = "kd_eq_water02";

char TextureNameKdEqWater03[14] __attribute__((aligned(4))) = "kd_eq_water03";

char TextureNameKdEqWater04[14] __attribute__((aligned(4))) = "kd_eq_water04";

char TextureNameKdEqWater05[14] __attribute__((aligned(4))) = "kd_eq_water05";

char TextureNameKdEqWater06[14] __attribute__((aligned(4))) = "kd_eq_water06";

char TextureNameKdEqWater07[14] __attribute__((aligned(4))) = "kd_eq_water07";

char TextureNameKdEqWater08[14] __attribute__((aligned(4))) = "kd_eq_water08";

char TextureNameKdEqWater09[14] __attribute__((aligned(4))) = "kd_eq_water09";

char TextureNameKdEqWater10[14] __attribute__((aligned(4))) = "kd_eq_water10";

char TextureNameKdEqWater11[14] __attribute__((aligned(4))) = "kd_eq_water11";

char TextureNameKdEqWater12[14] __attribute__((aligned(4))) = "kd_eq_water12";

char TextureNameKdEqWater13[14] __attribute__((aligned(4))) = "kd_eq_water13";

char TextureNameKdEqWater14[14] __attribute__((aligned(4))) = "kd_eq_water14";

NJS_TEXNAME Stg26WaterTextureNames[14] = {
#include "assets/stg26D/Stg26WaterTextureNames.inc"
    { Stg26WaterTextureNames_fields_0(TextureNameKdEqWater01) },
    { Stg26WaterTextureNames_fields_1(TextureNameKdEqWater02) },
    { Stg26WaterTextureNames_fields_2(TextureNameKdEqWater03) },
    { Stg26WaterTextureNames_fields_3(TextureNameKdEqWater04) },
    { Stg26WaterTextureNames_fields_4(TextureNameKdEqWater05) },
    { Stg26WaterTextureNames_fields_5(TextureNameKdEqWater06) },
    { Stg26WaterTextureNames_fields_6(TextureNameKdEqWater07) },
    { Stg26WaterTextureNames_fields_7(TextureNameKdEqWater08) },
    { Stg26WaterTextureNames_fields_8(TextureNameKdEqWater09) },
    { Stg26WaterTextureNames_fields_9(TextureNameKdEqWater10) },
    { Stg26WaterTextureNames_fields_10(TextureNameKdEqWater11) },
    { Stg26WaterTextureNames_fields_11(TextureNameKdEqWater12) },
    { Stg26WaterTextureNames_fields_12(TextureNameKdEqWater13) },
    { Stg26WaterTextureNames_fields_13(TextureNameKdEqWater14) },
};

NJS_TEXLIST Stg26WaterTextures = {
#include "assets/stg26D/Stg26WaterTextures.inc"
    Stg26WaterTextures_fields_0(Stg26WaterTextureNames)
};

#include "assets/stg26D/emerald_path_registry_vertex_streams.inc"

#include "samt/sonic/file_ctl.h"
#include "samt/sonic/player.h"

size_assert(NJS_MESHSET_GC24, 24);
size_assert(SUBPRG_HEADER, 24);

extern NJS_TEXLIST egg_quarters_stage_texture_lists_5;
extern NJS_TEXLIST egg_quarters_stage_texture_lists_6;
extern NJS_TEXLIST egg_quarters_stage_texture_lists_7;
extern NJS_TEXLIST egg_quarters_stage_texture_lists_8;
extern NJS_TEXLIST egg_quarters_stage_texture_lists_9;
extern NJS_TEXLIST egg_quarters_stage_texture_lists_10;
extern NJS_TEXLIST Bgtex26Textures;
extern NJS_TEXLIST egg_quarters_scene_geometry_texture_list;
extern void LoadEggQuartersStage(void);
extern void CloseEggQuartersEnvironment(void);
extern void EggQuartersStageInit(task *);

NJS_TEXLIST *egg_quarters_background_and_subprogram_resources_texture_lists[7] = {
    &egg_quarters_stage_texture_lists_5,
    &egg_quarters_stage_texture_lists_6,
    &egg_quarters_stage_texture_lists_7,
    &egg_quarters_stage_texture_lists_8,
    &egg_quarters_stage_texture_lists_9,
    &egg_quarters_stage_texture_lists_10,
    NULL,
};

NJS_TEXLIST **BackgroundTextureGroups[2] = { egg_quarters_background_and_subprogram_resources_texture_lists, NULL };

char Bgtex26ArchiveName[8] = {
ASSET_Bgtex26ArchiveName
};

TEX_PVMTABLE BackgroundTextureArchives[3] = {
    { Bgtex26ArchiveName, &Bgtex26Textures },
    { NULL, &egg_quarters_scene_geometry_texture_list },
    { NULL, NULL },
};

NJS_MATERIAL egg_quarters_background_and_subprogram_resources_ninja_materials[1] = {
ASSET_egg_quarters_background_and_subprogram_resources_ninja_materials
};

Sint16 egg_quarters_background_and_subprogram_resources_object_model_meshes_indices[6] = {
ASSET_egg_quarters_background_and_subprogram_resources_object_model_meshes_indices
};

NJS_MESHSET_GC24 egg_quarters_background_and_subprogram_resources_object_model_meshes = {
#include "assets/stg26D/egg_quarters_background_and_subprogram_resou_t_model_meshes.inc"
egg_quarters_background_and_subprogram_resou_t_model_meshes_fields_0(egg_quarters_background_and_subprogram_resources_object_model_meshes_indices)
};

NJS_POINT3 egg_quarters_background_and_subprogram_resources_object_model_points[4] = {
ASSET_egg_quarters_background_and_subprogram_resources_object_model_points
};

NJS_VECTOR egg_quarters_background_and_subprogram_resources_object_model_normals[4] = {
ASSET_egg_quarters_background_and_subprogram_resources_object_model_normals
};

NJS_MODEL egg_quarters_background_and_subprogram_resources_object_model = {
#include "assets/stg26D/egg/quarters_background_and_subprogram_resources_object_model.inc"
    quarters_background_and_subprogram_resources_object_model_fields_0(egg_quarters_background_and_subprogram_resources_object_model_points, egg_quarters_background_and_subprogram_resources_object_model_normals, (NJS_MESHSET *)&egg_quarters_background_and_subprogram_resources_object_model_meshes, egg_quarters_background_and_subprogram_resources_ninja_materials)
};

NJS_OBJECT egg_quarters_background_and_subprogram_resources_object = {
#include "assets/stg26D/egg_quarters_background_and_subprogram_resources_object.inc"
    egg_quarters_background_and_subprogram_resources_object_fields_0(&egg_quarters_background_and_subprogram_resources_object_model)
};

PL_KILLCOLLI egg_quarters_background_and_subprogram_resources_kill_collision_regions[2] = {
    { 0x3FFFFu, &egg_quarters_background_and_subprogram_resources_object },
    { 0x0u, NULL },
};

LIGHT egg_quarters_background_and_subprogram_resources_lights[2] = {
ASSET_egg_quarters_background_and_subprogram_resources_lights
};

s32 egg_quarters_background_and_subprogram_resources_signed_words_1 = 256;

s32 egg_quarters_background_and_subprogram_resources_signed_words_2 = 896;

s32 egg_quarters_background_and_subprogram_resources_signed_words_3 = 384;

s32 egg_quarters_background_and_subprogram_resources_signed_words_4 = 768;

s32 egg_quarters_background_and_subprogram_resources_signed_words_5 = 128;

s32 egg_quarters_background_and_subprogram_resources_signed_words_6 = 960;

s32 egg_quarters_background_and_subprogram_resources_signed_words_7 = 192;

s32 egg_quarters_background_and_subprogram_resources_signed_words_8 = 832;

f32 egg_quarters_bg_exec_float_one =
ASSET_egg_quarters_bg_exec_float_one
;

f32 eggquater_barrier_and_emerald_float_value =
ASSET_lbl_26_data_97BB0
;

f32 eggquater_barrier_and_emerald_float_value_2 =
ASSET_lbl_26_data_97BB4
;

f32 eggquater_barrier_and_emerald_float_value_3 =
ASSET_lbl_26_data_97BB8
;

SUBPRG_HEADER StageSubprogram = {
    "STG26   ", 0, { LoadEggQuartersStage, CloseEggQuartersEnvironment, EggQuartersStageInit },
};

char BgClipTaskName[] __attribute__((aligned(4))) = "BgClip";
char egg_quarters_stg26_light_bin_filename[] __attribute__((aligned(4))) = "stg26_light.bin";
char egg_quarters_e_quart_adx_filename[] __attribute__((aligned(4))) = "e_quart.adx";
char FogExecTaskName[] __attribute__((aligned(4))) = "FogExec";
char BgExecTaskName[] __attribute__((aligned(4))) = "BgExec";
char egg_quarters_stg26_fog_bin_filename[] __attribute__((aligned(4))) = "stg26_fog.bin";
char egg_quarters_eh0026_label[] __attribute__((aligned(4))) = "eh0026";
char egg_quarters_mh0026_label[] __attribute__((aligned(4))) = "mh0026";
char egg_quarters_bh0026_label[] __attribute__((aligned(4))) = "bh0026";
char egg_quarters_se_ac_eq_mlt_text[] __attribute__((aligned(4))) = "se_ac_eq.mlt";
char ObjectHideLightManagerTaskName[] __attribute__((aligned(4))) = "ObjectHideLightManager";
char ObjectHideColiManagerTaskName[] __attribute__((aligned(4))) = "ObjectHideColiManager";
