#include "src/boss/boss_golemeggman/assets/item_pickup_texture_names.inc"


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

extern char egg_golem_eggman_bombfire_text_1[9];
extern char egg_golem_eggman_itemp_10ring_label_1[13];
extern char egg_golem_eggman_itemp_1up_label[10];
extern char egg_golem_eggman_itemp_1up2_label[11];
extern char egg_golem_eggman_itemp_1up3_label[11];
extern char egg_golem_eggman_itemp_1up4_label[11];
extern char egg_golem_eggman_itemp_1up5_label[11];
extern char egg_golem_eggman_itemp_1up6_label[11];
extern char egg_golem_eggman_itemp_20ring_label[13];
extern char egg_golem_eggman_itemp_5ring_label[12];
extern char egg_golem_eggman_itemp_barrier_text[14];
extern char ItempBombTextureName[11];
extern char ItempLifeTextureName[11];
extern char ItempMagnetTextureName[13];
extern char ItempRandomringTextureName[17];
extern char ItempSpeedTextureName[12];
extern char ItempSuperTextureName[12];
extern char Kyotu32MarukageTextureName[17];
extern char Kyotu64MarukageTextureName[17];
extern char egg_golem_eggman_sikake_01_128_label_1[14];
extern char egg_golem_eggman_sikake_02_128_label_2[14];
extern char egg_golem_eggman_sikake_03_64_label_2[13];
extern char egg_golem_eggman_sikake_04_64_label_1[13];
extern char egg_golem_eggman_sikake_05_64_label_1[13];
extern char egg_golem_eggman_sikake_06_64_label_2[13];
extern char Sikake0764TextureName[13];
extern char Sikake0864TextureName[13];
extern char Sikake0932TextureName[13];
extern char egg_golem_eggman_sikake_10_128_label_1[14];
extern char egg_golem_eggman_sikake_11_64_label_2[13];
extern char Sikake1264TextureName[13];
extern char Sikake1364TextureName[13];
extern char Sikake1432TextureName[13];
extern char Sikake1564TextureName[13];
extern char Sikake1664TextureName[13];
extern char egg_golem_eggman_sikake_17_64_label_2[13];
extern char Sikake18128TextureName[14];
extern char Sikake19128TextureName[14];
extern char Sikake20128TextureName[14];
extern char egg_golem_eggman_sikake_21_128_label_2[14];
extern char Sikake2264TextureName[13];
extern char egg_golem_eggman_sikake_23_64_label_1[13];
extern char egg_golem_eggman_sikake_24_64_label_1[13];
extern char egg_golem_eggman_sikake_25_64_label_1[13];
extern char Sikake2664TextureName[13];
extern char Sikake2764TextureName[13];
extern char Sikake2864TextureName[13];
extern char Sikake2964TextureName[13];
extern char Sikake3064TextureName[13];
extern char Sikake31128TextureName[14];
extern char Sikake3264TextureName[13];
extern char Sikake33128TextureName[14];
extern char Sikake3464TextureName[13];
extern char Sikake3532TextureName[13];
extern char Sikake3632TextureName[13];
extern char egg_golem_eggman_sikake_37_32_label_1[13];
extern char egg_golem_eggman_sikake_38_128_label_1[14];
extern char egg_golem_eggman_sikake_39_128_label_1[14];
extern char Sikake4064TextureName[13];
extern char Sikake4132TextureName[13];
extern char Sikake4232TextureName[13];
extern char egg_golem_eggman_sikake_43_32_label_1[13];
extern char egg_golem_eggman_sikake_44_32_label_1[13];
extern char egg_golem_eggman_sikake_45_64_label_1[13];
extern char Sikake46128TextureName[14];
extern char Sikake47128TextureName[14];
extern char egg_golem_eggman_sikake_48_64_label_1[13];
extern char egg_golem_eggman_sikake_49_64_label_1[13];
extern char Sikake5064TextureName[13];
extern char Sikake5164TextureName[13];
extern char Sikake5232TextureName[13];
extern char egg_golem_eggman_thhikari01_label_1[11];
extern char egg_golem_eggman_thhikari02_label_1[11];
extern char egg_golem_eggman_thhikari03_label_1[11];
extern char egg_golem_eggman_thhikari04_label_1[11];
extern char egg_golem_eggman_thhikari05_label_1[11];
extern char egg_golem_eggman_thhikari06_label_1[11];
extern char egg_golem_eggman_thhikari07_label_1[11];
extern char egg_golem_eggman_thhikari08_label_1[11];
extern char egg_golem_eggman_thtsubu01_label_1[10];
extern char egg_golem_eggman_thtsubu02_label_1[10];
extern char egg_golem_eggman_thtsubu03_label_1[10];
extern char egg_golem_eggman_thtsubu04_label_1[10];
extern char egg_golem_eggman_thtsubu05_label_1[10];
extern char egg_golem_eggman_thtsubu06_label_1[10];
extern char egg_golem_eggman_thtsubu07_label_1[10];
extern char egg_golem_eggman_thtsubu08_label_1[10];
extern NJS_TEXNAME egg_golem_eggman_barrier_textures_texture_list_1_names[87];
extern NJS_TEXLIST egg_golem_eggman_barrier_textures_texture_list_1;
extern char BarriaN01TextureName[11];
extern char BarriaN02TextureName[11];
extern char BarriaN03TextureName[11];
extern char BarriaN04TextureName[11];
extern char BarriaN05TextureName[11];
extern char BarriaN06TextureName[11];
extern char BarriaN07TextureName[11];
extern char BarriaN08TextureName[11];
extern char BarriaT01TextureName[11];
extern char BarriaT02TextureName[11];
extern char BarriaT03TextureName[11];
extern char BarriaT04TextureName[11];
extern char BarriaT05TextureName[11];
extern char BarriaT06TextureName[11];
extern char BarriaT07TextureName[11];
extern char BarriaT08TextureName[11];
extern char BarriaT09TextureName[11];
extern char BarriaT10TextureName[11];
extern char BarriaT11TextureName[11];
extern char Bomb01TextureName[7];
extern char Bomb02TextureName[7];
extern char Bomb03TextureName[7];
extern char Bomb04TextureName[7];
extern char Bomb05TextureName[7];
extern char Bomb06TextureName[7];
extern char Bomb07TextureName[7];
extern char Bomb08TextureName[7];
extern char Bomb09TextureName[7];
extern char Bomb10TextureName[7];
extern char Bomb11TextureName[7];
extern char Bomb12TextureName[7];
extern char Bomb13TextureName[7];
extern char Bomb14TextureName[7];
extern char Bomb15TextureName[7];
extern char Bomb16TextureName[7];
extern char BubbleTextureName[7];
extern char egg_golem_eggman_dust01_label_1[7];
extern char egg_golem_eggman_dust02_label_1[7];
extern char egg_golem_eggman_dust03_label_1[7];
extern char egg_golem_eggman_dust04_label_1[7];
extern char egg_golem_eggman_dust05_label_1[7];
extern char egg_golem_eggman_dust06_label_1[7];
extern char egg_golem_eggman_dust07_label_1[7];
extern char egg_golem_eggman_dust08_label_1[7];
extern char egg_golem_eggman_exp01_label_1[6];
extern char egg_golem_eggman_exp02_label_1[6];
extern char egg_golem_eggman_exp03_label_1[6];
extern char egg_golem_eggman_exp04_label_1[6];
extern char egg_golem_eggman_exp05_label_1[6];
extern char egg_golem_eggman_exp06_label_1[6];
extern char egg_golem_eggman_exp07_label_1[6];
extern char egg_golem_eggman_exp08_label_1[6];
extern char Flame01TextureName[8];
extern char Flame02TextureName[8];
extern char Flame03TextureName[8];
extern char Flame04TextureName[8];
extern char Flame05TextureName[8];
extern char Flame06TextureName[8];
extern char Flame07TextureName[8];
extern char Flame08TextureName[8];
extern char Flame09TextureName[8];
extern char Flame10TextureName[8];
extern char Kiran01TextureName[8];
extern char Kiran02TextureName[8];
extern char Kiran03TextureName[8];
extern char Kiran04TextureName[8];
extern char Lens01TextureName[7];
extern char Lens02TextureName[7];
extern char Lens03TextureName[7];
extern char Lens04TextureName[7];
extern char Lens05TextureName[7];
extern char Lens06TextureName[7];
extern char Lens07TextureName[7];
extern char Muteki01TextureName[9];
extern char Muteki02TextureName[9];
extern char Muteki03TextureName[9];
extern char Muteki04TextureName[9];
extern char Muteki05TextureName[9];
extern char Muteki06TextureName[9];
extern char Muteki07TextureName[9];
extern char Muteki08TextureName[9];
extern char MutekiballTextureName[11];
extern char PExpTextureName[6];
extern char PanJetb01TextureName[11];
extern char PanJetb02TextureName[11];
extern char PanJetb03TextureName[11];
extern char PanlightTextureName[9];
extern char Ring01TextureName[7];
extern char Ring02TextureName[7];
extern char Ring03TextureName[7];
extern char egg_golem_eggman_ring04_label_1[7];
extern char egg_golem_eggman_ring05_label_1[7];
extern char egg_golem_eggman_ring06_label_1[7];
extern char egg_golem_eggman_ring07_label_1[7];
extern char egg_golem_eggman_ring08_label_1[7];
extern char Roketthrust01TextureName[14];
extern char Roketthrust02TextureName[14];
extern char Roketthrust03TextureName[14];
extern char Roketthrust04TextureName[14];
extern char Roketthrust05TextureName[14];
extern char Roketthrust06TextureName[14];
extern char Roketthrust07TextureName[14];
extern char Roketthrust08TextureName[14];
extern char Snowp01TextureName[8];
extern char Snowp02TextureName[8];
extern char Snowp03TextureName[8];
extern char Snowp04TextureName[8];
extern char Snowp05TextureName[8];
extern char Snowp06TextureName[8];
extern char Snowp07TextureName[8];
extern char Snowp08TextureName[8];
extern char egg_golem_eggman_splash_a01_label_1[11];
extern char egg_golem_eggman_splash_a02_label_1[11];
extern char egg_golem_eggman_splash_a03_label_1[11];
extern char egg_golem_eggman_splash_a04_label_1[11];
extern char egg_golem_eggman_splash_a05_label_1[11];
extern char egg_golem_eggman_splash_a06_label_1[11];
extern char egg_golem_eggman_splash_a07_label_1[11];
extern char egg_golem_eggman_splash_a08_label_1[11];
extern char TsuchiYamaTextureName[12];
extern char Watercolumn01TextureName[14];
extern NJS_TEXNAME egg_golem_eggman_barrier_textures_texture_list_2_names[121];
extern NJS_TEXLIST egg_golem_eggman_barrier_textures_texture_list_2;

char ItempBombTextureName[11] __attribute__((aligned(4))) = "itemp_bomb";

char ItempLifeTextureName[11] __attribute__((aligned(4))) = "itemp_life";

char ItempMagnetTextureName[13] __attribute__((aligned(4))) = "itemp_magnet";

char ItempRandomringTextureName[17] __attribute__((aligned(4))) = "itemp_randomring";

char ItempSpeedTextureName[12] __attribute__((aligned(4))) = "itemp_speed";

char ItempSuperTextureName[12] __attribute__((aligned(4))) = "itemp_super";

char Kyotu32MarukageTextureName[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char Kyotu64MarukageTextureName[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char egg_golem_eggman_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char egg_golem_eggman_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char egg_golem_eggman_sikake_03_64_label_2[13] __attribute__((aligned(4))) = "sikake_03_64";

char egg_golem_eggman_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char egg_golem_eggman_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char egg_golem_eggman_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

char Sikake0764TextureName[13] __attribute__((aligned(4))) = "sikake_07_64";

char Sikake0864TextureName[13] __attribute__((aligned(4))) = "sikake_08_64";

char Sikake0932TextureName[13] __attribute__((aligned(4))) = "sikake_09_32";

char egg_golem_eggman_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char egg_golem_eggman_sikake_11_64_label_2[13] __attribute__((aligned(4))) = "sikake_11_64";

char Sikake1264TextureName[13] __attribute__((aligned(4))) = "sikake_12_64";

char Sikake1364TextureName[13] __attribute__((aligned(4))) = "sikake_13_64";

char Sikake1432TextureName[13] __attribute__((aligned(4))) = "sikake_14_32";

char Sikake1564TextureName[13] __attribute__((aligned(4))) = "sikake_15_64";

char Sikake1664TextureName[13] __attribute__((aligned(4))) = "sikake_16_64";

char egg_golem_eggman_sikake_17_64_label_2[13] __attribute__((aligned(4))) = "sikake_17_64";

char Sikake18128TextureName[14] __attribute__((aligned(4))) = "sikake_18_128";

char Sikake19128TextureName[14] __attribute__((aligned(4))) = "sikake_19_128";

char Sikake20128TextureName[14] __attribute__((aligned(4))) = "sikake_20_128";

char egg_golem_eggman_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

char Sikake2264TextureName[13] __attribute__((aligned(4))) = "sikake_22_64";

char egg_golem_eggman_sikake_23_64_label_1[13] __attribute__((aligned(4))) = "sikake_23_64";

char egg_golem_eggman_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char egg_golem_eggman_sikake_25_64_label_1[13] __attribute__((aligned(4))) = "sikake_25_64";

char Sikake2664TextureName[13] __attribute__((aligned(4))) = "sikake_26_64";

char Sikake2764TextureName[13] __attribute__((aligned(4))) = "sikake_27_64";

char Sikake2864TextureName[13] __attribute__((aligned(4))) = "sikake_28_64";

char Sikake2964TextureName[13] __attribute__((aligned(4))) = "sikake_29_64";

char Sikake3064TextureName[13] __attribute__((aligned(4))) = "sikake_30_64";

char Sikake31128TextureName[14] __attribute__((aligned(4))) = "sikake_31_128";

char Sikake3264TextureName[13] __attribute__((aligned(4))) = "sikake_32_64";

char Sikake33128TextureName[14] __attribute__((aligned(4))) = "sikake_33_128";

char Sikake3464TextureName[13] __attribute__((aligned(4))) = "sikake_34_64";

char Sikake3532TextureName[13] __attribute__((aligned(4))) = "sikake_35_32";

char Sikake3632TextureName[13] __attribute__((aligned(4))) = "sikake_36_32";

char egg_golem_eggman_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

char egg_golem_eggman_sikake_38_128_label_1[14] __attribute__((aligned(4))) = "sikake_38_128";

char egg_golem_eggman_sikake_39_128_label_1[14] __attribute__((aligned(4))) = "sikake_39_128";

char Sikake4064TextureName[13] __attribute__((aligned(4))) = "sikake_40_64";

char Sikake4132TextureName[13] __attribute__((aligned(4))) = "sikake_41_32";

char Sikake4232TextureName[13] __attribute__((aligned(4))) = "sikake_42_32";

char egg_golem_eggman_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char egg_golem_eggman_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char egg_golem_eggman_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char Sikake46128TextureName[14] __attribute__((aligned(4))) = "sikake_46_128";

char Sikake47128TextureName[14] __attribute__((aligned(4))) = "sikake_47_128";

char egg_golem_eggman_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char egg_golem_eggman_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char Sikake5064TextureName[13] __attribute__((aligned(4))) = "sikake_50_64";

char Sikake5164TextureName[13] __attribute__((aligned(4))) = "sikake_51_64";

char Sikake5232TextureName[13] __attribute__((aligned(4))) = "sikake_52_32";

char egg_golem_eggman_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char egg_golem_eggman_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char egg_golem_eggman_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char egg_golem_eggman_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char egg_golem_eggman_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char egg_golem_eggman_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char egg_golem_eggman_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char egg_golem_eggman_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char egg_golem_eggman_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char egg_golem_eggman_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char egg_golem_eggman_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char egg_golem_eggman_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char egg_golem_eggman_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char egg_golem_eggman_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char egg_golem_eggman_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char egg_golem_eggman_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME egg_golem_eggman_barrier_textures_texture_list_1_names[87] = {
#include "assets/Boss_GolemED/egg_golem_eggman_barrier_textures_texture_list_1_names.inc"
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_0(egg_golem_eggman_bombfire_text_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_1(egg_golem_eggman_itemp_10ring_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_2(egg_golem_eggman_itemp_1up_label) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_3(egg_golem_eggman_itemp_1up2_label) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_4(egg_golem_eggman_itemp_1up3_label) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_5(egg_golem_eggman_itemp_1up4_label) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_6(egg_golem_eggman_itemp_1up5_label) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_7(egg_golem_eggman_itemp_1up6_label) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_8(egg_golem_eggman_itemp_20ring_label) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_9(egg_golem_eggman_itemp_5ring_label) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_10(egg_golem_eggman_itemp_barrier_text) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_11(ItempBombTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_12(ItempLifeTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_13(ItempMagnetTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_14(ItempRandomringTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_15(ItempSpeedTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_16(ItempSuperTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_17(Kyotu32MarukageTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_18(Kyotu64MarukageTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_19(egg_golem_eggman_sikake_01_128_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_20(egg_golem_eggman_sikake_02_128_label_2) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_21(egg_golem_eggman_sikake_03_64_label_2) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_22(egg_golem_eggman_sikake_04_64_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_23(egg_golem_eggman_sikake_05_64_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_24(egg_golem_eggman_sikake_06_64_label_2) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_25(Sikake0764TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_26(Sikake0864TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_27(Sikake0932TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_28(egg_golem_eggman_sikake_10_128_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_29(egg_golem_eggman_sikake_11_64_label_2) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_30(Sikake1264TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_31(Sikake1364TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_32(Sikake1432TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_33(Sikake1564TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_34(Sikake1664TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_35(egg_golem_eggman_sikake_17_64_label_2) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_36(Sikake18128TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_37(Sikake19128TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_38(Sikake20128TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_39(egg_golem_eggman_sikake_21_128_label_2) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_40(Sikake2264TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_41(egg_golem_eggman_sikake_23_64_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_42(egg_golem_eggman_sikake_24_64_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_43(egg_golem_eggman_sikake_25_64_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_44(Sikake2664TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_45(Sikake2764TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_46(Sikake2864TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_47(Sikake2964TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_48(Sikake3064TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_49(Sikake31128TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_50(Sikake3264TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_51(Sikake33128TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_52(Sikake3464TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_53(Sikake3532TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_54(Sikake3632TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_55(egg_golem_eggman_sikake_37_32_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_56(egg_golem_eggman_sikake_38_128_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_57(egg_golem_eggman_sikake_39_128_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_58(Sikake4064TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_59(Sikake4132TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_60(Sikake4232TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_61(egg_golem_eggman_sikake_43_32_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_62(egg_golem_eggman_sikake_44_32_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_63(egg_golem_eggman_sikake_45_64_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_64(Sikake46128TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_65(Sikake47128TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_66(egg_golem_eggman_sikake_48_64_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_67(egg_golem_eggman_sikake_49_64_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_68(Sikake5064TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_69(Sikake5164TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_70(Sikake5232TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_71(egg_golem_eggman_thhikari01_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_72(egg_golem_eggman_thhikari02_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_73(egg_golem_eggman_thhikari03_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_74(egg_golem_eggman_thhikari04_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_75(egg_golem_eggman_thhikari05_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_76(egg_golem_eggman_thhikari06_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_77(egg_golem_eggman_thhikari07_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_78(egg_golem_eggman_thhikari08_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_79(egg_golem_eggman_thtsubu01_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_80(egg_golem_eggman_thtsubu02_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_81(egg_golem_eggman_thtsubu03_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_82(egg_golem_eggman_thtsubu04_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_83(egg_golem_eggman_thtsubu05_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_84(egg_golem_eggman_thtsubu06_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_85(egg_golem_eggman_thtsubu07_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_1_names_fields_86(egg_golem_eggman_thtsubu08_label_1) },
};

NJS_TEXLIST egg_golem_eggman_barrier_textures_texture_list_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_barrier_textures_texture_list_1.inc"
    egg_golem_eggman_barrier_textures_texture_list_1_fields_0(egg_golem_eggman_barrier_textures_texture_list_1_names)
};

char BarriaN01TextureName[11] __attribute__((aligned(4))) = "barria_n01";

char BarriaN02TextureName[11] __attribute__((aligned(4))) = "barria_n02";

char BarriaN03TextureName[11] __attribute__((aligned(4))) = "barria_n03";

char BarriaN04TextureName[11] __attribute__((aligned(4))) = "barria_n04";

char BarriaN05TextureName[11] __attribute__((aligned(4))) = "barria_n05";

char BarriaN06TextureName[11] __attribute__((aligned(4))) = "barria_n06";

char BarriaN07TextureName[11] __attribute__((aligned(4))) = "barria_n07";

char BarriaN08TextureName[11] __attribute__((aligned(4))) = "barria_n08";

char BarriaT01TextureName[11] __attribute__((aligned(4))) = "barria_t01";

char BarriaT02TextureName[11] __attribute__((aligned(4))) = "barria_t02";

char BarriaT03TextureName[11] __attribute__((aligned(4))) = "barria_t03";

char BarriaT04TextureName[11] __attribute__((aligned(4))) = "barria_t04";

char BarriaT05TextureName[11] __attribute__((aligned(4))) = "barria_t05";

char BarriaT06TextureName[11] __attribute__((aligned(4))) = "barria_t06";

char BarriaT07TextureName[11] __attribute__((aligned(4))) = "barria_t07";

char BarriaT08TextureName[11] __attribute__((aligned(4))) = "barria_t08";

char BarriaT09TextureName[11] __attribute__((aligned(4))) = "barria_t09";

char BarriaT10TextureName[11] __attribute__((aligned(4))) = "barria_t10";

char BarriaT11TextureName[11] __attribute__((aligned(4))) = "barria_t11";

char Bomb01TextureName[7] __attribute__((aligned(4))) = "bomb01";

char Bomb02TextureName[7] __attribute__((aligned(4))) = "bomb02";

char Bomb03TextureName[7] __attribute__((aligned(4))) = "bomb03";

char Bomb04TextureName[7] __attribute__((aligned(4))) = "bomb04";

char Bomb05TextureName[7] __attribute__((aligned(4))) = "bomb05";

char Bomb06TextureName[7] __attribute__((aligned(4))) = "bomb06";

char Bomb07TextureName[7] __attribute__((aligned(4))) = "bomb07";

char Bomb08TextureName[7] __attribute__((aligned(4))) = "bomb08";

char Bomb09TextureName[7] __attribute__((aligned(4))) = "bomb09";

char Bomb10TextureName[7] __attribute__((aligned(4))) = "bomb10";

char Bomb11TextureName[7] __attribute__((aligned(4))) = "bomb11";

char Bomb12TextureName[7] __attribute__((aligned(4))) = "bomb12";

char Bomb13TextureName[7] __attribute__((aligned(4))) = "bomb13";

char Bomb14TextureName[7] __attribute__((aligned(4))) = "bomb14";

char Bomb15TextureName[7] __attribute__((aligned(4))) = "bomb15";

char Bomb16TextureName[7] __attribute__((aligned(4))) = "bomb16";

char BubbleTextureName[7] __attribute__((aligned(4))) = "bubble";

char egg_golem_eggman_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char egg_golem_eggman_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char egg_golem_eggman_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char egg_golem_eggman_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char egg_golem_eggman_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char egg_golem_eggman_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char egg_golem_eggman_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char egg_golem_eggman_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char egg_golem_eggman_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char egg_golem_eggman_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char egg_golem_eggman_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char egg_golem_eggman_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char egg_golem_eggman_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char egg_golem_eggman_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char egg_golem_eggman_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char egg_golem_eggman_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char Flame01TextureName[8] __attribute__((aligned(4))) = "flame01";

char Flame02TextureName[8] __attribute__((aligned(4))) = "flame02";

char Flame03TextureName[8] __attribute__((aligned(4))) = "flame03";

char Flame04TextureName[8] __attribute__((aligned(4))) = "flame04";

char Flame05TextureName[8] __attribute__((aligned(4))) = "flame05";

char Flame06TextureName[8] __attribute__((aligned(4))) = "flame06";

char Flame07TextureName[8] __attribute__((aligned(4))) = "flame07";

char Flame08TextureName[8] __attribute__((aligned(4))) = "flame08";

char Flame09TextureName[8] __attribute__((aligned(4))) = "flame09";

char Flame10TextureName[8] __attribute__((aligned(4))) = "flame10";

char Kiran01TextureName[8] __attribute__((aligned(4))) = "kiran01";

char Kiran02TextureName[8] __attribute__((aligned(4))) = "kiran02";

char Kiran03TextureName[8] __attribute__((aligned(4))) = "kiran03";

char Kiran04TextureName[8] __attribute__((aligned(4))) = "kiran04";

char Lens01TextureName[7] __attribute__((aligned(4))) = "lens01";

char Lens02TextureName[7] __attribute__((aligned(4))) = "lens02";

char Lens03TextureName[7] __attribute__((aligned(4))) = "lens03";

char Lens04TextureName[7] __attribute__((aligned(4))) = "lens04";

char Lens05TextureName[7] __attribute__((aligned(4))) = "lens05";

char Lens06TextureName[7] __attribute__((aligned(4))) = "lens06";

char Lens07TextureName[7] __attribute__((aligned(4))) = "lens07";

char Muteki01TextureName[9] __attribute__((aligned(4))) = "muteki01";

char Muteki02TextureName[9] __attribute__((aligned(4))) = "muteki02";

char Muteki03TextureName[9] __attribute__((aligned(4))) = "muteki03";

char Muteki04TextureName[9] __attribute__((aligned(4))) = "muteki04";

char Muteki05TextureName[9] __attribute__((aligned(4))) = "muteki05";

char Muteki06TextureName[9] __attribute__((aligned(4))) = "muteki06";

char Muteki07TextureName[9] __attribute__((aligned(4))) = "muteki07";

char Muteki08TextureName[9] __attribute__((aligned(4))) = "muteki08";

char MutekiballTextureName[11] __attribute__((aligned(4))) = "mutekiball";

char PExpTextureName[6] __attribute__((aligned(4))) = "p_exp";

char PanJetb01TextureName[11] __attribute__((aligned(4))) = "pan_jetb01";

char PanJetb02TextureName[11] __attribute__((aligned(4))) = "pan_jetb02";

char PanJetb03TextureName[11] __attribute__((aligned(4))) = "pan_jetb03";

char PanlightTextureName[9] __attribute__((aligned(4))) = "panlight";

char Ring01TextureName[7] __attribute__((aligned(4))) = "ring01";

char Ring02TextureName[7] __attribute__((aligned(4))) = "ring02";

char Ring03TextureName[7] __attribute__((aligned(4))) = "ring03";

char egg_golem_eggman_ring04_label_1[7] __attribute__((aligned(4))) = "ring04";

char egg_golem_eggman_ring05_label_1[7] __attribute__((aligned(4))) = "ring05";

char egg_golem_eggman_ring06_label_1[7] __attribute__((aligned(4))) = "ring06";

char egg_golem_eggman_ring07_label_1[7] __attribute__((aligned(4))) = "ring07";

char egg_golem_eggman_ring08_label_1[7] __attribute__((aligned(4))) = "ring08";

char Roketthrust01TextureName[14] __attribute__((aligned(4))) = "roketthrust01";

char Roketthrust02TextureName[14] __attribute__((aligned(4))) = "roketthrust02";

char Roketthrust03TextureName[14] __attribute__((aligned(4))) = "roketthrust03";

char Roketthrust04TextureName[14] __attribute__((aligned(4))) = "roketthrust04";

char Roketthrust05TextureName[14] __attribute__((aligned(4))) = "roketthrust05";

char Roketthrust06TextureName[14] __attribute__((aligned(4))) = "roketthrust06";

char Roketthrust07TextureName[14] __attribute__((aligned(4))) = "roketthrust07";

char Roketthrust08TextureName[14] __attribute__((aligned(4))) = "roketthrust08";

char Snowp01TextureName[8] __attribute__((aligned(4))) = "snowp01";

char Snowp02TextureName[8] __attribute__((aligned(4))) = "snowp02";

char Snowp03TextureName[8] __attribute__((aligned(4))) = "snowp03";

char Snowp04TextureName[8] __attribute__((aligned(4))) = "snowp04";

char Snowp05TextureName[8] __attribute__((aligned(4))) = "snowp05";

char Snowp06TextureName[8] __attribute__((aligned(4))) = "snowp06";

char Snowp07TextureName[8] __attribute__((aligned(4))) = "snowp07";

char Snowp08TextureName[8] __attribute__((aligned(4))) = "snowp08";

char egg_golem_eggman_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char egg_golem_eggman_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char egg_golem_eggman_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char egg_golem_eggman_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char egg_golem_eggman_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char egg_golem_eggman_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char egg_golem_eggman_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char egg_golem_eggman_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char TsuchiYamaTextureName[12] __attribute__((aligned(4))) = "tsuchi_yama";

char Watercolumn01TextureName[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME egg_golem_eggman_barrier_textures_texture_list_2_names[121] = {
#include "assets/Boss_GolemED/egg_golem_eggman_barrier_textures_texture_list_2_names.inc"
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_0(BarriaN01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_1(BarriaN02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_2(BarriaN03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_3(BarriaN04TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_4(BarriaN05TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_5(BarriaN06TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_6(BarriaN07TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_7(BarriaN08TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_8(BarriaT01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_9(BarriaT02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_10(BarriaT03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_11(BarriaT04TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_12(BarriaT05TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_13(BarriaT06TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_14(BarriaT07TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_15(BarriaT08TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_16(BarriaT09TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_17(BarriaT10TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_18(BarriaT11TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_19(Bomb01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_20(Bomb02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_21(Bomb03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_22(Bomb04TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_23(Bomb05TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_24(Bomb06TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_25(Bomb07TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_26(Bomb08TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_27(Bomb09TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_28(Bomb10TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_29(Bomb11TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_30(Bomb12TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_31(Bomb13TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_32(Bomb14TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_33(Bomb15TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_34(Bomb16TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_35(BubbleTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_36(egg_golem_eggman_dust01_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_37(egg_golem_eggman_dust02_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_38(egg_golem_eggman_dust03_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_39(egg_golem_eggman_dust04_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_40(egg_golem_eggman_dust05_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_41(egg_golem_eggman_dust06_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_42(egg_golem_eggman_dust07_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_43(egg_golem_eggman_dust08_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_44(egg_golem_eggman_exp01_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_45(egg_golem_eggman_exp02_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_46(egg_golem_eggman_exp03_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_47(egg_golem_eggman_exp04_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_48(egg_golem_eggman_exp05_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_49(egg_golem_eggman_exp06_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_50(egg_golem_eggman_exp07_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_51(egg_golem_eggman_exp08_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_52(Flame01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_53(Flame02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_54(Flame03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_55(Flame04TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_56(Flame05TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_57(Flame06TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_58(Flame07TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_59(Flame08TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_60(Flame09TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_61(Flame10TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_62(Kiran01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_63(Kiran02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_64(Kiran03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_65(Kiran04TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_66(Lens01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_67(Lens02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_68(Lens03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_69(Lens04TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_70(Lens05TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_71(Lens06TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_72(Lens07TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_73(Muteki01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_74(Muteki02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_75(Muteki03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_76(Muteki04TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_77(Muteki05TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_78(Muteki06TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_79(Muteki07TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_80(Muteki08TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_81(MutekiballTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_82(PExpTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_83(PanJetb01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_84(PanJetb02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_85(PanJetb03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_86(PanlightTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_87(Ring01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_88(Ring02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_89(Ring03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_90(egg_golem_eggman_ring04_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_91(egg_golem_eggman_ring05_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_92(egg_golem_eggman_ring06_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_93(egg_golem_eggman_ring07_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_94(egg_golem_eggman_ring08_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_95(Roketthrust01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_96(Roketthrust02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_97(Roketthrust03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_98(Roketthrust04TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_99(Roketthrust05TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_100(Roketthrust06TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_101(Roketthrust07TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_102(Roketthrust08TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_103(Snowp01TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_104(Snowp02TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_105(Snowp03TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_106(Snowp04TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_107(Snowp05TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_108(Snowp06TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_109(Snowp07TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_110(Snowp08TextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_111(egg_golem_eggman_splash_a01_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_112(egg_golem_eggman_splash_a02_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_113(egg_golem_eggman_splash_a03_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_114(egg_golem_eggman_splash_a04_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_115(egg_golem_eggman_splash_a05_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_116(egg_golem_eggman_splash_a06_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_117(egg_golem_eggman_splash_a07_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_118(egg_golem_eggman_splash_a08_label_1) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_119(TsuchiYamaTextureName) },
    { egg_golem_eggman_barrier_textures_texture_list_2_names_fields_120(Watercolumn01TextureName) },
};

NJS_TEXLIST egg_golem_eggman_barrier_textures_texture_list_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_barrier_textures_texture_list_2.inc"
    egg_golem_eggman_barrier_textures_texture_list_2_fields_0(egg_golem_eggman_barrier_textures_texture_list_2_names)
};

#include <samt/core.h>
#include <samt/sonic/texture.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST RingChunkTextureList;
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_TEXLIST DashPadBaseTexture;
extern NJS_TEXLIST DashPadAnimatedTexture;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST mobileLandDiffuseTextureList;
extern NJS_TEXLIST mobileLandStaticAnimationTextureList;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST shared_earth_textures_texture_list;
extern NJS_TEXLIST RingGinjaTextureList;
extern NJS_TEXLIST hudEffectTextureList;
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST al_fast_animated_particle_textures;
extern NJS_TEXLIST egg_golem_eggman_barrier_textures_texture_list_2;
extern NJS_TEXLIST egg_golem_eggman_barrier_textures_texture_list_1;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_1;
extern NJS_TEXLIST BossGaugeGCTextureList;
extern NJS_TEXLIST egg_golem_eggman_kd_bs1_gjs_scene_objects_texture_list;

extern NJS_TEXLIST *egg_golem_eggman_ninja_resources_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_emerald_models_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_ground_monitor_runtime_data_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_item_monitor_runtime_data_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_bunchin_models_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_rotating_platform_texture_entries_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_spring_base_and_fixture_models_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *egg_golem_eggman_vertex_models_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_chao_pipe_settings_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_fragment_collapse_resources_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_wood_fragment_resources_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_iron_container_fragment_settings_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_sdk_scene_assets_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_movable_switch_settings_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_opacity_texture_and_collision_settings_texture_lists[];
extern NJS_TEXLIST *particleEmitterTextureLists[];
extern NJS_TEXLIST *egg_golem_eggman_golem_title_and_model_settings_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_ashiba_breakable_platform_settings_texture_lists[];
extern NJS_TEXLIST *PlatformTextures[];
extern NJS_TEXLIST *egg_golem_eggman_omochao_render_resources_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_chao_pipe_texture_lists[];

NJS_TEXLIST *egg_golem_eggman_arena_texture_registries_texture_lists_1[] = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_texture_registries_texture_lists_1.inc"
    egg_golem_eggman_arena_texture_registries_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &DashPadBaseTexture, &DashPadAnimatedTexture, &savepoint_body_texture_list, &mobileLandDiffuseTextureList, &mobileLandStaticAnimationTextureList, &family_texture_list_02, &family_texture_list_01, &shared_earth_textures_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &al_fast_animated_particle_textures),
};

NJS_TEXLIST **egg_golem_eggman_arena_texture_registries_texture_lists_2[] = {
    egg_golem_eggman_arena_texture_registries_texture_lists_1, egg_golem_eggman_ninja_resources_texture_lists, egg_golem_eggman_emerald_models_texture_lists, egg_golem_eggman_ground_monitor_runtime_data_texture_lists,
    egg_golem_eggman_item_monitor_runtime_data_texture_lists, egg_golem_eggman_bunchin_models_texture_lists, egg_golem_eggman_rotating_platform_texture_entries_texture_lists, egg_golem_eggman_spring_base_and_fixture_models_texture_lists,
    egg_golem_eggman_placement_target_models_texture_list_table, egg_golem_eggman_vertex_models_texture_lists, egg_golem_eggman_chao_pipe_settings_texture_lists, egg_golem_eggman_fragment_collapse_resources_texture_lists,
    egg_golem_eggman_wood_fragment_resources_texture_lists, egg_golem_eggman_iron_container_fragment_settings_texture_lists, egg_golem_eggman_sdk_scene_assets_texture_lists, egg_golem_eggman_movable_switch_settings_texture_lists,
    egg_golem_eggman_opacity_texture_and_collision_settings_texture_lists, particleEmitterTextureLists, egg_golem_eggman_golem_title_and_model_settings_texture_lists, egg_golem_eggman_ashiba_breakable_platform_settings_texture_lists,
    PlatformTextures, egg_golem_eggman_omochao_render_resources_texture_lists, egg_golem_eggman_chao_pipe_texture_lists, NULL,
};

char egg_golem_eggman_efftex_common_texture_name[] __attribute__((aligned(4))) = "efftex_common";
char egg_golem_eggman_objtex_common_texture_name[] __attribute__((aligned(4))) = "objtex_common";
char egg_golem_eggman_objtex_golem_e_texture_name[] __attribute__((aligned(4))) = "objtex_golem_e";
char egg_golem_eggman_boss_pwguage_tex_texture_name[] __attribute__((aligned(4))) = "boss_pwguage_tex";

TEX_PVMTABLE egg_golem_eggman_arena_texture_registries_texture_archive_table[] = {
    { egg_golem_eggman_efftex_common_texture_name, &egg_golem_eggman_barrier_textures_texture_list_2 },
    { egg_golem_eggman_objtex_common_texture_name, &egg_golem_eggman_barrier_textures_texture_list_1 },
    { egg_golem_eggman_objtex_golem_e_texture_name, &egg_golem_eggman_scene_resources_texture_list_1 },
    { egg_golem_eggman_boss_pwguage_tex_texture_name, &BossGaugeGCTextureList },
    { NULL, &egg_golem_eggman_kd_bs1_gjs_scene_objects_texture_list },
    { NULL, NULL },
};

char egg_golem_eggman_sample_s_text[9] __attribute__((aligned(4))) = "SAMPLE S";
