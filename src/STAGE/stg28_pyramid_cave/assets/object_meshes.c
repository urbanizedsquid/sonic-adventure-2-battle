#include "assets/stg28D/object_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include <include/STAGE/stg28_pyramid_cave/effects_api.h>

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char pyramid_cave_itemp_1up2_label[11];
extern char pyramid_cave_itemp_1up3_label[11];
extern char pyramid_cave_itemp_1up4_label[11];
extern char pyramid_cave_itemp_1up5_label[11];
extern char pyramid_cave_itemp_1up6_label[11];
extern char pyramid_cave_itemp_20ring_label[13];
extern char pyramid_cave_itemp_5ring_label[12];
extern char pyramid_cave_itemp_barrier_text[14];
extern char pyramid_cave_itemp_bomb_text[11];
extern char pyramid_cave_itemp_life_text[11];
extern char pyramid_cave_itemp_magnet_text[13];
extern char pyramid_cave_itemp_randomring_text[17];
extern char pyramid_cave_itemp_speed_text[12];
extern char pyramid_cave_itemp_super_text[12];
extern char pyramid_cave_kyotu32_marukage_label[17];
extern char pyramid_cave_kyotu64_marukage_label[17];
extern char pyramid_cave_sikake_01_128_label_1[14];
extern char pyramid_cave_sikake_02_128_label_1[14];
extern char pyramid_cave_sikake_03_64_label_1[13];
extern char pyramid_cave_sikake_04_64_label_1[13];
extern char pyramid_cave_sikake_05_64_label_1[13];
extern char pyramid_cave_sikake_06_64_label_1[13];
extern char pyramid_cave_sikake_07_64_label_1[13];
extern char pyramid_cave_sikake_08_64_label_1[13];
extern char pyramid_cave_sikake_09_32_label_1[13];
extern char pyramid_cave_sikake_10_128_label_1[14];
extern char pyramid_cave_sikake_11_64_label_1[13];
extern char pyramid_cave_sikake_12_64_label_1[13];
extern char pyramid_cave_sikake_13_64_label_1[13];
extern char pyramid_cave_sikake_14_32_label_1[13];
extern char pyramid_cave_sikake_15_64_label_1[13];
extern char pyramid_cave_sikake_16_64_label_1[13];
extern char pyramid_cave_sikake_17_64_label_1[13];
extern char pyramid_cave_sikake_18_128_label[14];
extern char pyramid_cave_sikake_19_128_label_2[14];
extern char pyramid_cave_sikake_20_128_label[14];
extern char pyramid_cave_sikake_21_128_label_2[14];
extern char pyramid_cave_sikake_22_64_label_1[13];
extern char pyramid_cave_sikake_23_64_label_1[13];
extern char pyramid_cave_sikake_24_64_label_1[13];
extern char pyramid_cave_sikake_25_64_label_1[13];
extern char pyramid_cave_sikake_26_64_label_1[13];
extern char pyramid_cave_sikake_27_64_label_1[13];
extern char pyramid_cave_sikake_28_64_label_1[13];
extern char pyramid_cave_sikake_29_64_label[13];
extern char pyramid_cave_sikake_30_64_label[13];
extern char pyramid_cave_sikake_31_128_label_1[14];
extern char pyramid_cave_sikake_32_64_label_1[13];
extern char pyramid_cave_sikake_33_128_label_1[14];
extern char pyramid_cave_sikake_34_64_label[13];
extern char pyramid_cave_sikake_35_32_label[13];
extern char pyramid_cave_sikake_36_32_label_1[13];
extern char pyramid_cave_sikake_37_32_label_1[13];
extern char pyramid_cave_sikake_38_128_label_1[14];
extern char pyramid_cave_sikake_39_128_label_1[14];
extern char pyramid_cave_sikake_40_64_label_1[13];
extern char pyramid_cave_sikake_41_32_label[13];
extern char pyramid_cave_sikake_42_32_label_1[13];
extern char pyramid_cave_sikake_43_32_label_1[13];
extern char pyramid_cave_sikake_44_32_label_1[13];
extern char pyramid_cave_sikake_45_64_label_1[13];
extern char pyramid_cave_sikake_46_128_label[14];
extern char pyramid_cave_sikake_47_128_label[14];
extern char pyramid_cave_sikake_48_64_label_1[13];
extern char pyramid_cave_sikake_49_64_label_1[13];
extern char pyramid_cave_sikake_50_64_label[13];
extern char pyramid_cave_sikake_51_64_label_1[13];
extern char pyramid_cave_sikake_52_32_label_1[13];
extern char pyramid_cave_thhikari01_label_1[11];
extern char pyramid_cave_thhikari02_label_1[11];
extern char pyramid_cave_thhikari03_label_1[11];
extern char pyramid_cave_thhikari04_label_1[11];
extern char pyramid_cave_thhikari05_label_1[11];
extern char pyramid_cave_thhikari06_label_1[11];
extern char pyramid_cave_thhikari07_label_1[11];
extern char pyramid_cave_thhikari08_label_1[11];
extern char pyramid_cave_thtsubu01_label_1[10];
extern char pyramid_cave_thtsubu02_label_1[10];
extern char pyramid_cave_thtsubu03_label_1[10];
extern char pyramid_cave_thtsubu04_label_1[10];
extern char pyramid_cave_thtsubu05_label_1[10];
extern char pyramid_cave_thtsubu06_label_1[10];
extern char pyramid_cave_thtsubu07_label_1[10];
extern char pyramid_cave_thtsubu08_label_1[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char pyramid_cave_barria_n01_label[11];
extern char pyramid_cave_barria_n02_label[11];
extern char pyramid_cave_barria_n03_label[11];
extern char pyramid_cave_barria_n04_label[11];
extern char pyramid_cave_barria_n05_label[11];
extern char pyramid_cave_barria_n06_label[11];
extern char pyramid_cave_barria_n07_label[11];
extern char pyramid_cave_barria_n08_label[11];
extern char pyramid_cave_barria_t01_label[11];
extern char pyramid_cave_barria_t02_label[11];
extern char pyramid_cave_barria_t03_label[11];
extern char pyramid_cave_barria_t04_label[11];
extern char pyramid_cave_barria_t05_label[11];
extern char pyramid_cave_barria_t06_label[11];
extern char pyramid_cave_barria_t07_label[11];
extern char pyramid_cave_barria_t08_label[11];
extern char pyramid_cave_barria_t09_label[11];
extern char pyramid_cave_barria_t10_label[11];
extern char pyramid_cave_barria_t11_label[11];
extern char pyramid_cave_bomb01_label[7];
extern char pyramid_cave_bomb02_label[7];
extern char pyramid_cave_bomb03_label[7];
extern char pyramid_cave_bomb04_label[7];
extern char pyramid_cave_bomb05_label[7];
extern char pyramid_cave_bomb06_label[7];
extern char pyramid_cave_bomb07_label[7];
extern char pyramid_cave_bomb08_label[7];
extern char pyramid_cave_bomb09_label[7];
extern char pyramid_cave_bomb10_label[7];
extern char pyramid_cave_bomb11_label[7];
extern char pyramid_cave_bomb12_label[7];
extern char pyramid_cave_bomb13_label[7];
extern char pyramid_cave_bomb14_label[7];
extern char pyramid_cave_bomb15_label[7];
extern char pyramid_cave_bomb16_label[7];
extern char pyramid_cave_bubble_text[7];
extern char pyramid_cave_dust01_label[7];
extern char pyramid_cave_dust02_label[7];
extern char pyramid_cave_dust03_label[7];
extern char pyramid_cave_dust04_label[7];
extern char pyramid_cave_dust05_label[7];
extern char pyramid_cave_dust06_label[7];
extern char pyramid_cave_dust07_label[7];
extern char pyramid_cave_dust08_label[7];
extern char pyramid_cave_exp01_label[6];
extern char pyramid_cave_exp02_label[6];
extern char pyramid_cave_exp03_label[6];
extern char pyramid_cave_exp04_label[6];
extern char pyramid_cave_exp05_label[6];
extern char pyramid_cave_exp06_label[6];
extern char pyramid_cave_exp07_label[6];
extern char pyramid_cave_exp08_label[6];
extern char pyramid_cave_flame01_label_1[8];
extern char pyramid_cave_flame02_label_1[8];
extern char pyramid_cave_flame03_label_1[8];
extern char pyramid_cave_flame04_label_1[8];
extern char pyramid_cave_flame05_label_1[8];
extern char pyramid_cave_flame06_label_1[8];
extern char pyramid_cave_flame07_label_1[8];
extern char pyramid_cave_flame08_label_1[8];
extern char pyramid_cave_flame09_label_1[8];
extern char pyramid_cave_flame10_label_1[8];
extern char pyramid_cave_kiran01_label[8];
extern char pyramid_cave_kiran02_label[8];
extern char pyramid_cave_kiran03_label[8];
extern char pyramid_cave_kiran04_label[8];
extern char pyramid_cave_lens01_label[7];
extern char pyramid_cave_lens02_label[7];
extern char pyramid_cave_lens03_label[7];
extern char pyramid_cave_lens04_label[7];
extern char pyramid_cave_lens05_label[7];
extern char pyramid_cave_lens06_label[7];
extern char pyramid_cave_lens07_label[7];
extern char pyramid_cave_muteki01_label[9];
extern char pyramid_cave_muteki02_label[9];
extern char pyramid_cave_muteki03_label[9];
extern char pyramid_cave_muteki04_label[9];
extern char pyramid_cave_muteki05_label[9];
extern char pyramid_cave_muteki06_label[9];
extern char pyramid_cave_muteki07_label[9];
extern char pyramid_cave_muteki08_label[9];
extern char pyramid_cave_mutekiball_text[11];
extern char pyramid_cave_p_exp_text[6];
extern char pyramid_cave_pan_jetb01_label[11];
extern char pyramid_cave_pan_jetb02_label[11];
extern char pyramid_cave_pan_jetb03_label[11];
extern char pyramid_cave_panlight_text[9];
extern char pyramid_cave_ring01_label_1[7];
extern char pyramid_cave_ring02_label_1[7];
extern char pyramid_cave_ring03_label_1[7];
extern char pyramid_cave_ring04_label_1[7];
extern char pyramid_cave_ring05_label_1[7];
extern char pyramid_cave_ring06_label_1[7];
extern char pyramid_cave_ring07_label_1[7];
extern char pyramid_cave_ring08_label_1[7];
extern char pyramid_cave_roketthrust01_label_1[14];
extern char pyramid_cave_roketthrust02_label_1[14];
extern char pyramid_cave_roketthrust03_label_1[14];
extern char pyramid_cave_roketthrust04_label_1[14];
extern char pyramid_cave_roketthrust05_label_1[14];
extern char pyramid_cave_roketthrust06_label_1[14];
extern char pyramid_cave_roketthrust07_label_1[14];
extern char pyramid_cave_roketthrust08_label_1[14];
extern char pyramid_cave_snowp01_label[8];
extern char pyramid_cave_snowp02_label[8];
extern char pyramid_cave_snowp03_label[8];
extern char pyramid_cave_snowp04_label[8];
extern char pyramid_cave_snowp05_label[8];
extern char pyramid_cave_snowp06_label[8];
extern char pyramid_cave_snowp07_label[8];
extern char pyramid_cave_snowp08_label[8];
extern char pyramid_cave_splash_a01_label[11];
extern char pyramid_cave_splash_a02_label[11];
extern char pyramid_cave_splash_a03_label[11];
extern char pyramid_cave_splash_a04_label[11];
extern char pyramid_cave_splash_a05_label[11];
extern char pyramid_cave_splash_a06_label[11];
extern char pyramid_cave_splash_a07_label[11];
extern char pyramid_cave_splash_a08_label[11];
extern char pyramid_cave_tsuchi_yama_text_1[12];
extern char pyramid_cave_watercolumn01_label[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char pyramid_cave_dc_pc_crouchwall128_label_2[20];
extern char pyramid_cave_dc_pc_crouchwall64_label_3[19];
extern char pyramid_cave_dc_pc_crouchwall_front128_label_2[26];
extern char pyramid_cave_dc_pc_crouchwall_low64_label_2[23];
extern char pyramid_cave_dc_pc_crouchwall_pillar256_label_4[27];
extern char pyramid_cave_dc_pc_eyeball128_label_2[17];
extern char pyramid_cave_dc_pc_eyeballlight64_label_2[21];
extern char pyramid_cave_dc_pc_eyeballrid128_label_2[20];
extern char pyramid_cave_dc_pc_hataa256_label_2[15];
extern char pyramid_cave_dc_pc_hatab256_label_2[15];
extern char pyramid_cave_dc_pc_hatac256_label_2[15];
extern char pyramid_cave_dc_pc_shadow64_label_4[15];
extern char pyramid_cave_dc_pc_torch_burner16_label_2[21];
extern char pyramid_cave_dz_ghostceilingdoor_text_2[20];
extern char pyramid_cave_dz_kankyou128_label_2[14];
extern char pyramid_cave_dz_pc_chain8_label_6[13];
extern char pyramid_cave_dz_pc_doorkey_basein128_label_2[24];
extern char pyramid_cave_dz_pc_doorkey_baseneon32_label_3[25];
extern char pyramid_cave_dz_pc_doorkey_baseneon64_label_2[25];
extern char pyramid_cave_dz_pc_doorkey_baseout128_label_3[25];
extern char pyramid_cave_dz_pc_doorkey_door128_label_2[22];
extern char pyramid_cave_dz_pc_doorkey_kankyou64_label_2[24];
extern char pyramid_cave_dz_pc_doorkey_neon64_label_2[21];
extern char pyramid_cave_dz_pc_doorkey_neonblue32_label_2[25];
extern char pyramid_cave_dz_pc_doorkey_neongreen32_label_2[26];
extern char pyramid_cave_dz_pc_hasira128_label_7[16];
extern char pyramid_cave_dz_pc_ironbar_dish128_label_4[22];
extern char pyramid_cave_dz_pc_marukage64_label_6[17];
extern char pyramid_cave_dz_pc_plant_alpha128_label_3[21];
extern char pyramid_cave_dz_pc_pot_wall128_label_3[18];
extern char pyramid_cave_dz_pc_pyramideye64_label_2[19];
extern char pyramid_cave_dz_pc_ship128_label_2[14];
extern char pyramid_cave_dz_pc_shiprust64_label_2[17];
extern char pyramid_cave_dz_pc_skin64_label_6[13];
extern char pyramid_cave_dz_pc_snakebase64_label_2[18];
extern char pyramid_cave_dz_pc_snake_firepot256_label_3[23];
extern char pyramid_cave_dz_pc_spider128_label_2[16];
extern char pyramid_cave_dz_sandglass_body128_label_2[21];
extern char pyramid_cave_dz_sandglass_buttan128_label_2[23];
extern char pyramid_cave_dz_sandglass_edge32_label_2[20];
extern char pyramid_cave_dz_sandglass_sand64_label_2[20];
extern char pyramid_cave_kd_dc_hasira1_label_2[14];
extern char pyramid_cave_kd_pc_baku1_label_2[12];
extern char pyramid_cave_kd_pc_eggentotu2_label_2[17];
extern char pyramid_cave_kd_pc_neon1_label_2[12];
extern NJS_TEXNAME ObjtexStg28TextureNames[49];
extern NJS_TEXLIST ObjtexStg28Textures;
extern char pyramid_cave_dz_pc_hi_red01_label[15];
extern char pyramid_cave_dz_pc_hi_red02_label[15];
extern char pyramid_cave_dz_pc_hi_red03_label[15];
extern char pyramid_cave_dz_pc_hi_red04_label[15];
extern char pyramid_cave_dz_pc_hi_red05_label[15];
extern char pyramid_cave_dz_pc_hi_red06_label[15];
extern char pyramid_cave_dz_pc_hi_red07_label[15];
extern char pyramid_cave_dz_pc_hi_red08_label[15];
extern char pyramid_cave_dz_pc_hi_red09_label[15];
extern char pyramid_cave_dz_pc_hi_red10_label[15];
extern char pyramid_cave_dz_pc_hi_red11_label[15];
extern char pyramid_cave_dz_pc_hi_red12_label[15];
extern char pyramid_cave_dz_pc_hi_red13_label[15];
extern char pyramid_cave_dz_pc_hi_red14_label[15];
extern char pyramid_cave_dz_pc_hi_red15_label[15];
extern char pyramid_cave_dz_pc_hi_red16_label[15];
extern NJS_TEXNAME Stg28FireRedTextureNames[16];
extern char pyramid_cave_sikake_18_128e_label_2[15];
extern char pyramid_cave_sikake_20_128e_label_2[15];
extern char pyramid_cave_sikake_46_128e_label_2[15];
extern char pyramid_cave_sikake_47_128e_label_2[15];
extern NJS_TEXNAME EggconttexTextureNames[4];
extern NJS_TEXLIST EggconttexTextures;
extern char pyramid_cave_bombfire_text[9];
extern char pyramid_cave_itemp_10ring_label_1[13];
extern char pyramid_cave_itemp_1up_label[10];

char pyramid_cave_itemp_1up2_label[11] __attribute__((aligned(4))) = "itemp_1up2";

char pyramid_cave_itemp_1up3_label[11] __attribute__((aligned(4))) = "itemp_1up3";

char pyramid_cave_itemp_1up4_label[11] __attribute__((aligned(4))) = "itemp_1up4";

char pyramid_cave_itemp_1up5_label[11] __attribute__((aligned(4))) = "itemp_1up5";

char pyramid_cave_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char pyramid_cave_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char pyramid_cave_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char pyramid_cave_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char pyramid_cave_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char pyramid_cave_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char pyramid_cave_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char pyramid_cave_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char pyramid_cave_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char pyramid_cave_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char pyramid_cave_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char pyramid_cave_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char pyramid_cave_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char pyramid_cave_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char pyramid_cave_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char pyramid_cave_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char pyramid_cave_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char pyramid_cave_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char pyramid_cave_sikake_07_64_label_1[13] __attribute__((aligned(4))) = "sikake_07_64";

char pyramid_cave_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char pyramid_cave_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char pyramid_cave_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char pyramid_cave_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char pyramid_cave_sikake_12_64_label_1[13] __attribute__((aligned(4))) = "sikake_12_64";

char pyramid_cave_sikake_13_64_label_1[13] __attribute__((aligned(4))) = "sikake_13_64";

char pyramid_cave_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char pyramid_cave_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char pyramid_cave_sikake_16_64_label_1[13] __attribute__((aligned(4))) = "sikake_16_64";

char pyramid_cave_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char pyramid_cave_sikake_18_128_label[14] __attribute__((aligned(4))) = "sikake_18_128";

char pyramid_cave_sikake_19_128_label_2[14] __attribute__((aligned(4))) = "sikake_19_128";

char pyramid_cave_sikake_20_128_label[14] __attribute__((aligned(4))) = "sikake_20_128";

char pyramid_cave_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

char pyramid_cave_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char pyramid_cave_sikake_23_64_label_1[13] __attribute__((aligned(4))) = "sikake_23_64";

char pyramid_cave_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char pyramid_cave_sikake_25_64_label_1[13] __attribute__((aligned(4))) = "sikake_25_64";

char pyramid_cave_sikake_26_64_label_1[13] __attribute__((aligned(4))) = "sikake_26_64";

char pyramid_cave_sikake_27_64_label_1[13] __attribute__((aligned(4))) = "sikake_27_64";

char pyramid_cave_sikake_28_64_label_1[13] __attribute__((aligned(4))) = "sikake_28_64";

char pyramid_cave_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char pyramid_cave_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char pyramid_cave_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char pyramid_cave_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char pyramid_cave_sikake_33_128_label_1[14] __attribute__((aligned(4))) = "sikake_33_128";

char pyramid_cave_sikake_34_64_label[13] __attribute__((aligned(4))) = "sikake_34_64";

char pyramid_cave_sikake_35_32_label[13] __attribute__((aligned(4))) = "sikake_35_32";

char pyramid_cave_sikake_36_32_label_1[13] __attribute__((aligned(4))) = "sikake_36_32";

char pyramid_cave_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

char pyramid_cave_sikake_38_128_label_1[14] __attribute__((aligned(4))) = "sikake_38_128";

char pyramid_cave_sikake_39_128_label_1[14] __attribute__((aligned(4))) = "sikake_39_128";

char pyramid_cave_sikake_40_64_label_1[13] __attribute__((aligned(4))) = "sikake_40_64";

char pyramid_cave_sikake_41_32_label[13] __attribute__((aligned(4))) = "sikake_41_32";

char pyramid_cave_sikake_42_32_label_1[13] __attribute__((aligned(4))) = "sikake_42_32";

char pyramid_cave_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char pyramid_cave_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char pyramid_cave_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char pyramid_cave_sikake_46_128_label[14] __attribute__((aligned(4))) = "sikake_46_128";

char pyramid_cave_sikake_47_128_label[14] __attribute__((aligned(4))) = "sikake_47_128";

char pyramid_cave_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char pyramid_cave_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char pyramid_cave_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char pyramid_cave_sikake_51_64_label_1[13] __attribute__((aligned(4))) = "sikake_51_64";

char pyramid_cave_sikake_52_32_label_1[13] __attribute__((aligned(4))) = "sikake_52_32";

char pyramid_cave_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char pyramid_cave_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char pyramid_cave_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char pyramid_cave_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char pyramid_cave_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char pyramid_cave_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char pyramid_cave_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char pyramid_cave_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char pyramid_cave_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char pyramid_cave_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char pyramid_cave_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char pyramid_cave_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char pyramid_cave_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char pyramid_cave_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char pyramid_cave_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char pyramid_cave_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg28D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(pyramid_cave_bombfire_text) },
    { ObjtexCommonTextureNames_fields_1(pyramid_cave_itemp_10ring_label_1) },
    { ObjtexCommonTextureNames_fields_2(pyramid_cave_itemp_1up_label) },
    { ObjtexCommonTextureNames_fields_3(pyramid_cave_itemp_1up2_label) },
    { ObjtexCommonTextureNames_fields_4(pyramid_cave_itemp_1up3_label) },
    { ObjtexCommonTextureNames_fields_5(pyramid_cave_itemp_1up4_label) },
    { ObjtexCommonTextureNames_fields_6(pyramid_cave_itemp_1up5_label) },
    { ObjtexCommonTextureNames_fields_7(pyramid_cave_itemp_1up6_label) },
    { ObjtexCommonTextureNames_fields_8(pyramid_cave_itemp_20ring_label) },
    { ObjtexCommonTextureNames_fields_9(pyramid_cave_itemp_5ring_label) },
    { ObjtexCommonTextureNames_fields_10(pyramid_cave_itemp_barrier_text) },
    { ObjtexCommonTextureNames_fields_11(pyramid_cave_itemp_bomb_text) },
    { ObjtexCommonTextureNames_fields_12(pyramid_cave_itemp_life_text) },
    { ObjtexCommonTextureNames_fields_13(pyramid_cave_itemp_magnet_text) },
    { ObjtexCommonTextureNames_fields_14(pyramid_cave_itemp_randomring_text) },
    { ObjtexCommonTextureNames_fields_15(pyramid_cave_itemp_speed_text) },
    { ObjtexCommonTextureNames_fields_16(pyramid_cave_itemp_super_text) },
    { ObjtexCommonTextureNames_fields_17(pyramid_cave_kyotu32_marukage_label) },
    { ObjtexCommonTextureNames_fields_18(pyramid_cave_kyotu64_marukage_label) },
    { ObjtexCommonTextureNames_fields_19(pyramid_cave_sikake_01_128_label_1) },
    { ObjtexCommonTextureNames_fields_20(pyramid_cave_sikake_02_128_label_1) },
    { ObjtexCommonTextureNames_fields_21(pyramid_cave_sikake_03_64_label_1) },
    { ObjtexCommonTextureNames_fields_22(pyramid_cave_sikake_04_64_label_1) },
    { ObjtexCommonTextureNames_fields_23(pyramid_cave_sikake_05_64_label_1) },
    { ObjtexCommonTextureNames_fields_24(pyramid_cave_sikake_06_64_label_1) },
    { ObjtexCommonTextureNames_fields_25(pyramid_cave_sikake_07_64_label_1) },
    { ObjtexCommonTextureNames_fields_26(pyramid_cave_sikake_08_64_label_1) },
    { ObjtexCommonTextureNames_fields_27(pyramid_cave_sikake_09_32_label_1) },
    { ObjtexCommonTextureNames_fields_28(pyramid_cave_sikake_10_128_label_1) },
    { ObjtexCommonTextureNames_fields_29(pyramid_cave_sikake_11_64_label_1) },
    { ObjtexCommonTextureNames_fields_30(pyramid_cave_sikake_12_64_label_1) },
    { ObjtexCommonTextureNames_fields_31(pyramid_cave_sikake_13_64_label_1) },
    { ObjtexCommonTextureNames_fields_32(pyramid_cave_sikake_14_32_label_1) },
    { ObjtexCommonTextureNames_fields_33(pyramid_cave_sikake_15_64_label_1) },
    { ObjtexCommonTextureNames_fields_34(pyramid_cave_sikake_16_64_label_1) },
    { ObjtexCommonTextureNames_fields_35(pyramid_cave_sikake_17_64_label_1) },
    { ObjtexCommonTextureNames_fields_36(pyramid_cave_sikake_18_128_label) },
    { ObjtexCommonTextureNames_fields_37(pyramid_cave_sikake_19_128_label_2) },
    { ObjtexCommonTextureNames_fields_38(pyramid_cave_sikake_20_128_label) },
    { ObjtexCommonTextureNames_fields_39(pyramid_cave_sikake_21_128_label_2) },
    { ObjtexCommonTextureNames_fields_40(pyramid_cave_sikake_22_64_label_1) },
    { ObjtexCommonTextureNames_fields_41(pyramid_cave_sikake_23_64_label_1) },
    { ObjtexCommonTextureNames_fields_42(pyramid_cave_sikake_24_64_label_1) },
    { ObjtexCommonTextureNames_fields_43(pyramid_cave_sikake_25_64_label_1) },
    { ObjtexCommonTextureNames_fields_44(pyramid_cave_sikake_26_64_label_1) },
    { ObjtexCommonTextureNames_fields_45(pyramid_cave_sikake_27_64_label_1) },
    { ObjtexCommonTextureNames_fields_46(pyramid_cave_sikake_28_64_label_1) },
    { ObjtexCommonTextureNames_fields_47(pyramid_cave_sikake_29_64_label) },
    { ObjtexCommonTextureNames_fields_48(pyramid_cave_sikake_30_64_label) },
    { ObjtexCommonTextureNames_fields_49(pyramid_cave_sikake_31_128_label_1) },
    { ObjtexCommonTextureNames_fields_50(pyramid_cave_sikake_32_64_label_1) },
    { ObjtexCommonTextureNames_fields_51(pyramid_cave_sikake_33_128_label_1) },
    { ObjtexCommonTextureNames_fields_52(pyramid_cave_sikake_34_64_label) },
    { ObjtexCommonTextureNames_fields_53(pyramid_cave_sikake_35_32_label) },
    { ObjtexCommonTextureNames_fields_54(pyramid_cave_sikake_36_32_label_1) },
    { ObjtexCommonTextureNames_fields_55(pyramid_cave_sikake_37_32_label_1) },
    { ObjtexCommonTextureNames_fields_56(pyramid_cave_sikake_38_128_label_1) },
    { ObjtexCommonTextureNames_fields_57(pyramid_cave_sikake_39_128_label_1) },
    { ObjtexCommonTextureNames_fields_58(pyramid_cave_sikake_40_64_label_1) },
    { ObjtexCommonTextureNames_fields_59(pyramid_cave_sikake_41_32_label) },
    { ObjtexCommonTextureNames_fields_60(pyramid_cave_sikake_42_32_label_1) },
    { ObjtexCommonTextureNames_fields_61(pyramid_cave_sikake_43_32_label_1) },
    { ObjtexCommonTextureNames_fields_62(pyramid_cave_sikake_44_32_label_1) },
    { ObjtexCommonTextureNames_fields_63(pyramid_cave_sikake_45_64_label_1) },
    { ObjtexCommonTextureNames_fields_64(pyramid_cave_sikake_46_128_label) },
    { ObjtexCommonTextureNames_fields_65(pyramid_cave_sikake_47_128_label) },
    { ObjtexCommonTextureNames_fields_66(pyramid_cave_sikake_48_64_label_1) },
    { ObjtexCommonTextureNames_fields_67(pyramid_cave_sikake_49_64_label_1) },
    { ObjtexCommonTextureNames_fields_68(pyramid_cave_sikake_50_64_label) },
    { ObjtexCommonTextureNames_fields_69(pyramid_cave_sikake_51_64_label_1) },
    { ObjtexCommonTextureNames_fields_70(pyramid_cave_sikake_52_32_label_1) },
    { ObjtexCommonTextureNames_fields_71(pyramid_cave_thhikari01_label_1) },
    { ObjtexCommonTextureNames_fields_72(pyramid_cave_thhikari02_label_1) },
    { ObjtexCommonTextureNames_fields_73(pyramid_cave_thhikari03_label_1) },
    { ObjtexCommonTextureNames_fields_74(pyramid_cave_thhikari04_label_1) },
    { ObjtexCommonTextureNames_fields_75(pyramid_cave_thhikari05_label_1) },
    { ObjtexCommonTextureNames_fields_76(pyramid_cave_thhikari06_label_1) },
    { ObjtexCommonTextureNames_fields_77(pyramid_cave_thhikari07_label_1) },
    { ObjtexCommonTextureNames_fields_78(pyramid_cave_thhikari08_label_1) },
    { ObjtexCommonTextureNames_fields_79(pyramid_cave_thtsubu01_label_1) },
    { ObjtexCommonTextureNames_fields_80(pyramid_cave_thtsubu02_label_1) },
    { ObjtexCommonTextureNames_fields_81(pyramid_cave_thtsubu03_label_1) },
    { ObjtexCommonTextureNames_fields_82(pyramid_cave_thtsubu04_label_1) },
    { ObjtexCommonTextureNames_fields_83(pyramid_cave_thtsubu05_label_1) },
    { ObjtexCommonTextureNames_fields_84(pyramid_cave_thtsubu06_label_1) },
    { ObjtexCommonTextureNames_fields_85(pyramid_cave_thtsubu07_label_1) },
    { ObjtexCommonTextureNames_fields_86(pyramid_cave_thtsubu08_label_1) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg28D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char pyramid_cave_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char pyramid_cave_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char pyramid_cave_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char pyramid_cave_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char pyramid_cave_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char pyramid_cave_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char pyramid_cave_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char pyramid_cave_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char pyramid_cave_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char pyramid_cave_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char pyramid_cave_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char pyramid_cave_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char pyramid_cave_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char pyramid_cave_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char pyramid_cave_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char pyramid_cave_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char pyramid_cave_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char pyramid_cave_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char pyramid_cave_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char pyramid_cave_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char pyramid_cave_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char pyramid_cave_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char pyramid_cave_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char pyramid_cave_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char pyramid_cave_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char pyramid_cave_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char pyramid_cave_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char pyramid_cave_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char pyramid_cave_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char pyramid_cave_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char pyramid_cave_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char pyramid_cave_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char pyramid_cave_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char pyramid_cave_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char pyramid_cave_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char pyramid_cave_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char pyramid_cave_dust01_label[7] __attribute__((aligned(4))) = "dust01";

char pyramid_cave_dust02_label[7] __attribute__((aligned(4))) = "dust02";

char pyramid_cave_dust03_label[7] __attribute__((aligned(4))) = "dust03";

char pyramid_cave_dust04_label[7] __attribute__((aligned(4))) = "dust04";

char pyramid_cave_dust05_label[7] __attribute__((aligned(4))) = "dust05";

char pyramid_cave_dust06_label[7] __attribute__((aligned(4))) = "dust06";

char pyramid_cave_dust07_label[7] __attribute__((aligned(4))) = "dust07";

char pyramid_cave_dust08_label[7] __attribute__((aligned(4))) = "dust08";

char pyramid_cave_exp01_label[6] __attribute__((aligned(4))) = "exp01";

char pyramid_cave_exp02_label[6] __attribute__((aligned(4))) = "exp02";

char pyramid_cave_exp03_label[6] __attribute__((aligned(4))) = "exp03";

char pyramid_cave_exp04_label[6] __attribute__((aligned(4))) = "exp04";

char pyramid_cave_exp05_label[6] __attribute__((aligned(4))) = "exp05";

char pyramid_cave_exp06_label[6] __attribute__((aligned(4))) = "exp06";

char pyramid_cave_exp07_label[6] __attribute__((aligned(4))) = "exp07";

char pyramid_cave_exp08_label[6] __attribute__((aligned(4))) = "exp08";

char pyramid_cave_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char pyramid_cave_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char pyramid_cave_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char pyramid_cave_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char pyramid_cave_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char pyramid_cave_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char pyramid_cave_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char pyramid_cave_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char pyramid_cave_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char pyramid_cave_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char pyramid_cave_kiran01_label[8] __attribute__((aligned(4))) = "kiran01";

char pyramid_cave_kiran02_label[8] __attribute__((aligned(4))) = "kiran02";

char pyramid_cave_kiran03_label[8] __attribute__((aligned(4))) = "kiran03";

char pyramid_cave_kiran04_label[8] __attribute__((aligned(4))) = "kiran04";

char pyramid_cave_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char pyramid_cave_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char pyramid_cave_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char pyramid_cave_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char pyramid_cave_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char pyramid_cave_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char pyramid_cave_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char pyramid_cave_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char pyramid_cave_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char pyramid_cave_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char pyramid_cave_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char pyramid_cave_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char pyramid_cave_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char pyramid_cave_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char pyramid_cave_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char pyramid_cave_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char pyramid_cave_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char pyramid_cave_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char pyramid_cave_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char pyramid_cave_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char pyramid_cave_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char pyramid_cave_ring01_label_1[7] __attribute__((aligned(4))) = "ring01";

char pyramid_cave_ring02_label_1[7] __attribute__((aligned(4))) = "ring02";

char pyramid_cave_ring03_label_1[7] __attribute__((aligned(4))) = "ring03";

char pyramid_cave_ring04_label_1[7] __attribute__((aligned(4))) = "ring04";

char pyramid_cave_ring05_label_1[7] __attribute__((aligned(4))) = "ring05";

char pyramid_cave_ring06_label_1[7] __attribute__((aligned(4))) = "ring06";

char pyramid_cave_ring07_label_1[7] __attribute__((aligned(4))) = "ring07";

char pyramid_cave_ring08_label_1[7] __attribute__((aligned(4))) = "ring08";

char pyramid_cave_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char pyramid_cave_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char pyramid_cave_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char pyramid_cave_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char pyramid_cave_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char pyramid_cave_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char pyramid_cave_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char pyramid_cave_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char pyramid_cave_snowp01_label[8] __attribute__((aligned(4))) = "snowp01";

char pyramid_cave_snowp02_label[8] __attribute__((aligned(4))) = "snowp02";

char pyramid_cave_snowp03_label[8] __attribute__((aligned(4))) = "snowp03";

char pyramid_cave_snowp04_label[8] __attribute__((aligned(4))) = "snowp04";

char pyramid_cave_snowp05_label[8] __attribute__((aligned(4))) = "snowp05";

char pyramid_cave_snowp06_label[8] __attribute__((aligned(4))) = "snowp06";

char pyramid_cave_snowp07_label[8] __attribute__((aligned(4))) = "snowp07";

char pyramid_cave_snowp08_label[8] __attribute__((aligned(4))) = "snowp08";

char pyramid_cave_splash_a01_label[11] __attribute__((aligned(4))) = "splash_a01";

char pyramid_cave_splash_a02_label[11] __attribute__((aligned(4))) = "splash_a02";

char pyramid_cave_splash_a03_label[11] __attribute__((aligned(4))) = "splash_a03";

char pyramid_cave_splash_a04_label[11] __attribute__((aligned(4))) = "splash_a04";

char pyramid_cave_splash_a05_label[11] __attribute__((aligned(4))) = "splash_a05";

char pyramid_cave_splash_a06_label[11] __attribute__((aligned(4))) = "splash_a06";

char pyramid_cave_splash_a07_label[11] __attribute__((aligned(4))) = "splash_a07";

char pyramid_cave_splash_a08_label[11] __attribute__((aligned(4))) = "splash_a08";

char pyramid_cave_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char pyramid_cave_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg28D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(pyramid_cave_barria_n01_label) },
    { EfftexCommonTextureNames_fields_1(pyramid_cave_barria_n02_label) },
    { EfftexCommonTextureNames_fields_2(pyramid_cave_barria_n03_label) },
    { EfftexCommonTextureNames_fields_3(pyramid_cave_barria_n04_label) },
    { EfftexCommonTextureNames_fields_4(pyramid_cave_barria_n05_label) },
    { EfftexCommonTextureNames_fields_5(pyramid_cave_barria_n06_label) },
    { EfftexCommonTextureNames_fields_6(pyramid_cave_barria_n07_label) },
    { EfftexCommonTextureNames_fields_7(pyramid_cave_barria_n08_label) },
    { EfftexCommonTextureNames_fields_8(pyramid_cave_barria_t01_label) },
    { EfftexCommonTextureNames_fields_9(pyramid_cave_barria_t02_label) },
    { EfftexCommonTextureNames_fields_10(pyramid_cave_barria_t03_label) },
    { EfftexCommonTextureNames_fields_11(pyramid_cave_barria_t04_label) },
    { EfftexCommonTextureNames_fields_12(pyramid_cave_barria_t05_label) },
    { EfftexCommonTextureNames_fields_13(pyramid_cave_barria_t06_label) },
    { EfftexCommonTextureNames_fields_14(pyramid_cave_barria_t07_label) },
    { EfftexCommonTextureNames_fields_15(pyramid_cave_barria_t08_label) },
    { EfftexCommonTextureNames_fields_16(pyramid_cave_barria_t09_label) },
    { EfftexCommonTextureNames_fields_17(pyramid_cave_barria_t10_label) },
    { EfftexCommonTextureNames_fields_18(pyramid_cave_barria_t11_label) },
    { EfftexCommonTextureNames_fields_19(pyramid_cave_bomb01_label) },
    { EfftexCommonTextureNames_fields_20(pyramid_cave_bomb02_label) },
    { EfftexCommonTextureNames_fields_21(pyramid_cave_bomb03_label) },
    { EfftexCommonTextureNames_fields_22(pyramid_cave_bomb04_label) },
    { EfftexCommonTextureNames_fields_23(pyramid_cave_bomb05_label) },
    { EfftexCommonTextureNames_fields_24(pyramid_cave_bomb06_label) },
    { EfftexCommonTextureNames_fields_25(pyramid_cave_bomb07_label) },
    { EfftexCommonTextureNames_fields_26(pyramid_cave_bomb08_label) },
    { EfftexCommonTextureNames_fields_27(pyramid_cave_bomb09_label) },
    { EfftexCommonTextureNames_fields_28(pyramid_cave_bomb10_label) },
    { EfftexCommonTextureNames_fields_29(pyramid_cave_bomb11_label) },
    { EfftexCommonTextureNames_fields_30(pyramid_cave_bomb12_label) },
    { EfftexCommonTextureNames_fields_31(pyramid_cave_bomb13_label) },
    { EfftexCommonTextureNames_fields_32(pyramid_cave_bomb14_label) },
    { EfftexCommonTextureNames_fields_33(pyramid_cave_bomb15_label) },
    { EfftexCommonTextureNames_fields_34(pyramid_cave_bomb16_label) },
    { EfftexCommonTextureNames_fields_35(pyramid_cave_bubble_text) },
    { EfftexCommonTextureNames_fields_36(pyramid_cave_dust01_label) },
    { EfftexCommonTextureNames_fields_37(pyramid_cave_dust02_label) },
    { EfftexCommonTextureNames_fields_38(pyramid_cave_dust03_label) },
    { EfftexCommonTextureNames_fields_39(pyramid_cave_dust04_label) },
    { EfftexCommonTextureNames_fields_40(pyramid_cave_dust05_label) },
    { EfftexCommonTextureNames_fields_41(pyramid_cave_dust06_label) },
    { EfftexCommonTextureNames_fields_42(pyramid_cave_dust07_label) },
    { EfftexCommonTextureNames_fields_43(pyramid_cave_dust08_label) },
    { EfftexCommonTextureNames_fields_44(pyramid_cave_exp01_label) },
    { EfftexCommonTextureNames_fields_45(pyramid_cave_exp02_label) },
    { EfftexCommonTextureNames_fields_46(pyramid_cave_exp03_label) },
    { EfftexCommonTextureNames_fields_47(pyramid_cave_exp04_label) },
    { EfftexCommonTextureNames_fields_48(pyramid_cave_exp05_label) },
    { EfftexCommonTextureNames_fields_49(pyramid_cave_exp06_label) },
    { EfftexCommonTextureNames_fields_50(pyramid_cave_exp07_label) },
    { EfftexCommonTextureNames_fields_51(pyramid_cave_exp08_label) },
    { EfftexCommonTextureNames_fields_52(pyramid_cave_flame01_label_1) },
    { EfftexCommonTextureNames_fields_53(pyramid_cave_flame02_label_1) },
    { EfftexCommonTextureNames_fields_54(pyramid_cave_flame03_label_1) },
    { EfftexCommonTextureNames_fields_55(pyramid_cave_flame04_label_1) },
    { EfftexCommonTextureNames_fields_56(pyramid_cave_flame05_label_1) },
    { EfftexCommonTextureNames_fields_57(pyramid_cave_flame06_label_1) },
    { EfftexCommonTextureNames_fields_58(pyramid_cave_flame07_label_1) },
    { EfftexCommonTextureNames_fields_59(pyramid_cave_flame08_label_1) },
    { EfftexCommonTextureNames_fields_60(pyramid_cave_flame09_label_1) },
    { EfftexCommonTextureNames_fields_61(pyramid_cave_flame10_label_1) },
    { EfftexCommonTextureNames_fields_62(pyramid_cave_kiran01_label) },
    { EfftexCommonTextureNames_fields_63(pyramid_cave_kiran02_label) },
    { EfftexCommonTextureNames_fields_64(pyramid_cave_kiran03_label) },
    { EfftexCommonTextureNames_fields_65(pyramid_cave_kiran04_label) },
    { EfftexCommonTextureNames_fields_66(pyramid_cave_lens01_label) },
    { EfftexCommonTextureNames_fields_67(pyramid_cave_lens02_label) },
    { EfftexCommonTextureNames_fields_68(pyramid_cave_lens03_label) },
    { EfftexCommonTextureNames_fields_69(pyramid_cave_lens04_label) },
    { EfftexCommonTextureNames_fields_70(pyramid_cave_lens05_label) },
    { EfftexCommonTextureNames_fields_71(pyramid_cave_lens06_label) },
    { EfftexCommonTextureNames_fields_72(pyramid_cave_lens07_label) },
    { EfftexCommonTextureNames_fields_73(pyramid_cave_muteki01_label) },
    { EfftexCommonTextureNames_fields_74(pyramid_cave_muteki02_label) },
    { EfftexCommonTextureNames_fields_75(pyramid_cave_muteki03_label) },
    { EfftexCommonTextureNames_fields_76(pyramid_cave_muteki04_label) },
    { EfftexCommonTextureNames_fields_77(pyramid_cave_muteki05_label) },
    { EfftexCommonTextureNames_fields_78(pyramid_cave_muteki06_label) },
    { EfftexCommonTextureNames_fields_79(pyramid_cave_muteki07_label) },
    { EfftexCommonTextureNames_fields_80(pyramid_cave_muteki08_label) },
    { EfftexCommonTextureNames_fields_81(pyramid_cave_mutekiball_text) },
    { EfftexCommonTextureNames_fields_82(pyramid_cave_p_exp_text) },
    { EfftexCommonTextureNames_fields_83(pyramid_cave_pan_jetb01_label) },
    { EfftexCommonTextureNames_fields_84(pyramid_cave_pan_jetb02_label) },
    { EfftexCommonTextureNames_fields_85(pyramid_cave_pan_jetb03_label) },
    { EfftexCommonTextureNames_fields_86(pyramid_cave_panlight_text) },
    { EfftexCommonTextureNames_fields_87(pyramid_cave_ring01_label_1) },
    { EfftexCommonTextureNames_fields_88(pyramid_cave_ring02_label_1) },
    { EfftexCommonTextureNames_fields_89(pyramid_cave_ring03_label_1) },
    { EfftexCommonTextureNames_fields_90(pyramid_cave_ring04_label_1) },
    { EfftexCommonTextureNames_fields_91(pyramid_cave_ring05_label_1) },
    { EfftexCommonTextureNames_fields_92(pyramid_cave_ring06_label_1) },
    { EfftexCommonTextureNames_fields_93(pyramid_cave_ring07_label_1) },
    { EfftexCommonTextureNames_fields_94(pyramid_cave_ring08_label_1) },
    { EfftexCommonTextureNames_fields_95(pyramid_cave_roketthrust01_label_1) },
    { EfftexCommonTextureNames_fields_96(pyramid_cave_roketthrust02_label_1) },
    { EfftexCommonTextureNames_fields_97(pyramid_cave_roketthrust03_label_1) },
    { EfftexCommonTextureNames_fields_98(pyramid_cave_roketthrust04_label_1) },
    { EfftexCommonTextureNames_fields_99(pyramid_cave_roketthrust05_label_1) },
    { EfftexCommonTextureNames_fields_100(pyramid_cave_roketthrust06_label_1) },
    { EfftexCommonTextureNames_fields_101(pyramid_cave_roketthrust07_label_1) },
    { EfftexCommonTextureNames_fields_102(pyramid_cave_roketthrust08_label_1) },
    { EfftexCommonTextureNames_fields_103(pyramid_cave_snowp01_label) },
    { EfftexCommonTextureNames_fields_104(pyramid_cave_snowp02_label) },
    { EfftexCommonTextureNames_fields_105(pyramid_cave_snowp03_label) },
    { EfftexCommonTextureNames_fields_106(pyramid_cave_snowp04_label) },
    { EfftexCommonTextureNames_fields_107(pyramid_cave_snowp05_label) },
    { EfftexCommonTextureNames_fields_108(pyramid_cave_snowp06_label) },
    { EfftexCommonTextureNames_fields_109(pyramid_cave_snowp07_label) },
    { EfftexCommonTextureNames_fields_110(pyramid_cave_snowp08_label) },
    { EfftexCommonTextureNames_fields_111(pyramid_cave_splash_a01_label) },
    { EfftexCommonTextureNames_fields_112(pyramid_cave_splash_a02_label) },
    { EfftexCommonTextureNames_fields_113(pyramid_cave_splash_a03_label) },
    { EfftexCommonTextureNames_fields_114(pyramid_cave_splash_a04_label) },
    { EfftexCommonTextureNames_fields_115(pyramid_cave_splash_a05_label) },
    { EfftexCommonTextureNames_fields_116(pyramid_cave_splash_a06_label) },
    { EfftexCommonTextureNames_fields_117(pyramid_cave_splash_a07_label) },
    { EfftexCommonTextureNames_fields_118(pyramid_cave_splash_a08_label) },
    { EfftexCommonTextureNames_fields_119(pyramid_cave_tsuchi_yama_text_1) },
    { EfftexCommonTextureNames_fields_120(pyramid_cave_watercolumn01_label) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg28D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char pyramid_cave_dc_pc_crouchwall128_label_2[20] __attribute__((aligned(4))) = "dc_pc_crouchwall128";

char pyramid_cave_dc_pc_crouchwall64_label_3[19] __attribute__((aligned(4))) = "dc_pc_crouchwall64";

char pyramid_cave_dc_pc_crouchwall_front128_label_2[26] __attribute__((aligned(4))) = "dc_pc_crouchwall_front128";

char pyramid_cave_dc_pc_crouchwall_low64_label_2[23] __attribute__((aligned(4))) = "dc_pc_crouchwall_low64";

char pyramid_cave_dc_pc_crouchwall_pillar256_label_4[27] __attribute__((aligned(4))) = "dc_pc_crouchwall_pillar256";

char pyramid_cave_dc_pc_eyeball128_label_2[17] __attribute__((aligned(4))) = "dc_pc_eyeball128";

char pyramid_cave_dc_pc_eyeballlight64_label_2[21] __attribute__((aligned(4))) = "dc_pc_eyeballlight64";

char pyramid_cave_dc_pc_eyeballrid128_label_2[20] __attribute__((aligned(4))) = "dc_pc_eyeballrid128";

char pyramid_cave_dc_pc_hataa256_label_2[15] __attribute__((aligned(4))) = "dc_pc_hataa256";

char pyramid_cave_dc_pc_hatab256_label_2[15] __attribute__((aligned(4))) = "dc_pc_hatab256";

char pyramid_cave_dc_pc_hatac256_label_2[15] __attribute__((aligned(4))) = "dc_pc_hatac256";

char pyramid_cave_dc_pc_shadow64_label_4[15] __attribute__((aligned(4))) = "dc_pc_shadow64";

char pyramid_cave_dc_pc_torch_burner16_label_2[21] __attribute__((aligned(4))) = "dc_pc_torch_burner16";

char pyramid_cave_dz_ghostceilingdoor_text_2[20] __attribute__((aligned(4))) = "dz_ghostceilingdoor";

char pyramid_cave_dz_kankyou128_label_2[14] __attribute__((aligned(4))) = "dz_kankyou128";

char pyramid_cave_dz_pc_chain8_label_6[13] __attribute__((aligned(4))) = "dz_pc_chain8";

char pyramid_cave_dz_pc_doorkey_basein128_label_2[24] __attribute__((aligned(4))) = "dz_pc_doorkey_basein128";

char pyramid_cave_dz_pc_doorkey_baseneon32_label_3[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseneon32";

char pyramid_cave_dz_pc_doorkey_baseneon64_label_2[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseneon64";

char pyramid_cave_dz_pc_doorkey_baseout128_label_3[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseout128";

char pyramid_cave_dz_pc_doorkey_door128_label_2[22] __attribute__((aligned(4))) = "dz_pc_doorkey_door128";

char pyramid_cave_dz_pc_doorkey_kankyou64_label_2[24] __attribute__((aligned(4))) = "dz_pc_doorkey_kankyou64";

char pyramid_cave_dz_pc_doorkey_neon64_label_2[21] __attribute__((aligned(4))) = "dz_pc_doorkey_neon64";

char pyramid_cave_dz_pc_doorkey_neonblue32_label_2[25] __attribute__((aligned(4))) = "dz_pc_doorkey_neonblue32";

char pyramid_cave_dz_pc_doorkey_neongreen32_label_2[26] __attribute__((aligned(4))) = "dz_pc_doorkey_neongreen32";

char pyramid_cave_dz_pc_hasira128_label_7[16] __attribute__((aligned(4))) = "dz_pc_hasira128";

char pyramid_cave_dz_pc_ironbar_dish128_label_4[22] __attribute__((aligned(4))) = "dz_pc_ironbar_dish128";

char pyramid_cave_dz_pc_marukage64_label_6[17] __attribute__((aligned(4))) = "dz_pc_marukage64";

char pyramid_cave_dz_pc_plant_alpha128_label_3[21] __attribute__((aligned(4))) = "dz_pc_plant_alpha128";

char pyramid_cave_dz_pc_pot_wall128_label_3[18] __attribute__((aligned(4))) = "dz_pc_pot_wall128";

char pyramid_cave_dz_pc_pyramideye64_label_2[19] __attribute__((aligned(4))) = "dz_pc_pyramideye64";

char pyramid_cave_dz_pc_ship128_label_2[14] __attribute__((aligned(4))) = "dz_pc_ship128";

char pyramid_cave_dz_pc_shiprust64_label_2[17] __attribute__((aligned(4))) = "dz_pc_shiprust64";

char pyramid_cave_dz_pc_skin64_label_6[13] __attribute__((aligned(4))) = "dz_pc_skin64";

char pyramid_cave_dz_pc_snakebase64_label_2[18] __attribute__((aligned(4))) = "dz_pc_snakebase64";

char pyramid_cave_dz_pc_snake_firepot256_label_3[23] __attribute__((aligned(4))) = "dz_pc_snake_firepot256";

char pyramid_cave_dz_pc_spider128_label_2[16] __attribute__((aligned(4))) = "dz_pc_spider128";

char pyramid_cave_dz_sandglass_body128_label_2[21] __attribute__((aligned(4))) = "dz_sandglass_body128";

char pyramid_cave_dz_sandglass_buttan128_label_2[23] __attribute__((aligned(4))) = "dz_sandglass_buttan128";

char pyramid_cave_dz_sandglass_edge32_label_2[20] __attribute__((aligned(4))) = "dz_sandglass_edge32";

char pyramid_cave_dz_sandglass_sand64_label_2[20] __attribute__((aligned(4))) = "dz_sandglass_sand64";

char pyramid_cave_kd_dc_hasira1_label_2[14] __attribute__((aligned(4))) = "kd_dc_hasira1";

char pyramid_cave_kd_pc_baku1_label_2[12] __attribute__((aligned(4))) = "kd_pc_baku1";

char pyramid_cave_kd_pc_eggentotu2_label_2[17] __attribute__((aligned(4))) = "kd_pc_eggentotu2";

char pyramid_cave_kd_pc_neon1_label_2[12] __attribute__((aligned(4))) = "kd_pc_neon1";

NJS_TEXNAME ObjtexStg28TextureNames[49] = {
#include "assets/stg28D/ObjtexStg28TextureNames.inc"
    { ObjtexStg28TextureNames_fields_0(pyramid_cave_dc_pc_crouchwall128_label_2) },
    { ObjtexStg28TextureNames_fields_1(pyramid_cave_dc_pc_crouchwall64_label_3) },
    { ObjtexStg28TextureNames_fields_2(pyramid_cave_dc_pc_crouchwall_front128_label_2) },
    { ObjtexStg28TextureNames_fields_3(pyramid_cave_dc_pc_crouchwall_low64_label_2) },
    { ObjtexStg28TextureNames_fields_4(pyramid_cave_dc_pc_crouchwall_pillar256_label_4) },
    { ObjtexStg28TextureNames_fields_5(pyramid_cave_dc_pc_eyeball128_label_2) },
    { ObjtexStg28TextureNames_fields_6(pyramid_cave_dc_pc_eyeballlight64_label_2) },
    { ObjtexStg28TextureNames_fields_7(pyramid_cave_dc_pc_eyeballrid128_label_2) },
    { ObjtexStg28TextureNames_fields_8(pyramid_cave_dc_pc_hataa256_label_2) },
    { ObjtexStg28TextureNames_fields_9(pyramid_cave_dc_pc_hatab256_label_2) },
    { ObjtexStg28TextureNames_fields_10(pyramid_cave_dc_pc_hatac256_label_2) },
    { ObjtexStg28TextureNames_fields_11(pyramid_cave_dc_pc_shadow64_label_4) },
    { ObjtexStg28TextureNames_fields_12(pyramid_cave_dc_pc_torch_burner16_label_2) },
    { ObjtexStg28TextureNames_fields_13(pyramid_cave_dz_ghostceilingdoor_text_2) },
    { ObjtexStg28TextureNames_fields_14(pyramid_cave_dz_kankyou128_label_2) },
    { ObjtexStg28TextureNames_fields_15(pyramid_cave_dz_pc_chain8_label_6) },
    { ObjtexStg28TextureNames_fields_16(pyramid_cave_dz_pc_doorkey_basein128_label_2) },
    { ObjtexStg28TextureNames_fields_17(pyramid_cave_dz_pc_doorkey_baseneon32_label_3) },
    { ObjtexStg28TextureNames_fields_18(pyramid_cave_dz_pc_doorkey_baseneon64_label_2) },
    { ObjtexStg28TextureNames_fields_19(pyramid_cave_dz_pc_doorkey_baseout128_label_3) },
    { ObjtexStg28TextureNames_fields_20(pyramid_cave_dz_pc_doorkey_door128_label_2) },
    { ObjtexStg28TextureNames_fields_21(pyramid_cave_dz_pc_doorkey_kankyou64_label_2) },
    { ObjtexStg28TextureNames_fields_22(pyramid_cave_dz_pc_doorkey_neon64_label_2) },
    { ObjtexStg28TextureNames_fields_23(pyramid_cave_dz_pc_doorkey_neonblue32_label_2) },
    { ObjtexStg28TextureNames_fields_24(pyramid_cave_dz_pc_doorkey_neongreen32_label_2) },
    { ObjtexStg28TextureNames_fields_25(pyramid_cave_dz_pc_hasira128_label_7) },
    { ObjtexStg28TextureNames_fields_26(pyramid_cave_dz_pc_ironbar_dish128_label_4) },
    { ObjtexStg28TextureNames_fields_27(pyramid_cave_dz_pc_marukage64_label_6) },
    { ObjtexStg28TextureNames_fields_28(pyramid_cave_dz_pc_plant_alpha128_label_3) },
    { ObjtexStg28TextureNames_fields_29(pyramid_cave_dz_pc_pot_wall128_label_3) },
    { ObjtexStg28TextureNames_fields_30(pyramid_cave_dz_pc_pyramideye64_label_2) },
    { ObjtexStg28TextureNames_fields_31(pyramid_cave_dz_pc_ship128_label_2) },
    { ObjtexStg28TextureNames_fields_32(pyramid_cave_dz_pc_shiprust64_label_2) },
    { ObjtexStg28TextureNames_fields_33(pyramid_cave_dz_pc_skin64_label_6) },
    { ObjtexStg28TextureNames_fields_34(pyramid_cave_dz_pc_snakebase64_label_2) },
    { ObjtexStg28TextureNames_fields_35(pyramid_cave_dz_pc_snake_firepot256_label_3) },
    { ObjtexStg28TextureNames_fields_36(pyramid_cave_dz_pc_spider128_label_2) },
    { ObjtexStg28TextureNames_fields_37(pyramid_cave_dz_sandglass_body128_label_2) },
    { ObjtexStg28TextureNames_fields_38(pyramid_cave_dz_sandglass_buttan128_label_2) },
    { ObjtexStg28TextureNames_fields_39(pyramid_cave_dz_sandglass_edge32_label_2) },
    { ObjtexStg28TextureNames_fields_40(pyramid_cave_dz_sandglass_sand64_label_2) },
    { ObjtexStg28TextureNames_fields_41(pyramid_cave_kd_dc_hasira1_label_2) },
    { ObjtexStg28TextureNames_fields_42(pyramid_cave_kd_pc_baku1_label_2) },
    { ObjtexStg28TextureNames_fields_43(pyramid_cave_kd_pc_eggentotu2_label_2) },
    { ObjtexStg28TextureNames_fields_44(pyramid_cave_kd_pc_neon1_label_2) },
    { ObjtexStg28TextureNames_fields_45(pyramid_cave_sikake_18_128_label) },
    { ObjtexStg28TextureNames_fields_46(pyramid_cave_sikake_20_128_label) },
    { ObjtexStg28TextureNames_fields_47(pyramid_cave_sikake_46_128_label) },
    { ObjtexStg28TextureNames_fields_48(pyramid_cave_sikake_47_128_label) },
};

NJS_TEXLIST ObjtexStg28Textures = {
#include "assets/stg28D/ObjtexStg28Textures.inc"
    ObjtexStg28Textures_fields_0(ObjtexStg28TextureNames)
};

char pyramid_cave_dz_pc_hi_red01_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red01";

char pyramid_cave_dz_pc_hi_red02_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red02";

char pyramid_cave_dz_pc_hi_red03_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red03";

char pyramid_cave_dz_pc_hi_red04_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red04";

char pyramid_cave_dz_pc_hi_red05_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red05";

char pyramid_cave_dz_pc_hi_red06_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red06";

char pyramid_cave_dz_pc_hi_red07_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red07";

char pyramid_cave_dz_pc_hi_red08_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red08";

char pyramid_cave_dz_pc_hi_red09_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red09";

char pyramid_cave_dz_pc_hi_red10_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red10";

char pyramid_cave_dz_pc_hi_red11_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red11";

char pyramid_cave_dz_pc_hi_red12_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red12";

char pyramid_cave_dz_pc_hi_red13_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red13";

char pyramid_cave_dz_pc_hi_red14_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red14";

char pyramid_cave_dz_pc_hi_red15_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red15";

char pyramid_cave_dz_pc_hi_red16_label[15] __attribute__((aligned(4))) = "dz_pc_hi_red16";

NJS_TEXNAME Stg28FireRedTextureNames[16] = {
#include "assets/stg28D/Stg28FireRedTextureNames.inc"
    { Stg28FireRedTextureNames_fields_0(pyramid_cave_dz_pc_hi_red01_label) },
    { Stg28FireRedTextureNames_fields_1(pyramid_cave_dz_pc_hi_red02_label) },
    { Stg28FireRedTextureNames_fields_2(pyramid_cave_dz_pc_hi_red03_label) },
    { Stg28FireRedTextureNames_fields_3(pyramid_cave_dz_pc_hi_red04_label) },
    { Stg28FireRedTextureNames_fields_4(pyramid_cave_dz_pc_hi_red05_label) },
    { Stg28FireRedTextureNames_fields_5(pyramid_cave_dz_pc_hi_red06_label) },
    { Stg28FireRedTextureNames_fields_6(pyramid_cave_dz_pc_hi_red07_label) },
    { Stg28FireRedTextureNames_fields_7(pyramid_cave_dz_pc_hi_red08_label) },
    { Stg28FireRedTextureNames_fields_8(pyramid_cave_dz_pc_hi_red09_label) },
    { Stg28FireRedTextureNames_fields_9(pyramid_cave_dz_pc_hi_red10_label) },
    { Stg28FireRedTextureNames_fields_10(pyramid_cave_dz_pc_hi_red11_label) },
    { Stg28FireRedTextureNames_fields_11(pyramid_cave_dz_pc_hi_red12_label) },
    { Stg28FireRedTextureNames_fields_12(pyramid_cave_dz_pc_hi_red13_label) },
    { Stg28FireRedTextureNames_fields_13(pyramid_cave_dz_pc_hi_red14_label) },
    { Stg28FireRedTextureNames_fields_14(pyramid_cave_dz_pc_hi_red15_label) },
    { Stg28FireRedTextureNames_fields_15(pyramid_cave_dz_pc_hi_red16_label) },
};

NJS_TEXLIST Stg28FireRedTextures = {
#include "assets/stg28D/Stg28FireRedTextures.inc"
    Stg28FireRedTextures_fields_0(Stg28FireRedTextureNames)
};

char pyramid_cave_sikake_18_128e_label_2[15] __attribute__((aligned(4))) = "sikake_18_128e";

char pyramid_cave_sikake_20_128e_label_2[15] __attribute__((aligned(4))) = "sikake_20_128e";

char pyramid_cave_sikake_46_128e_label_2[15] __attribute__((aligned(4))) = "sikake_46_128e";

char pyramid_cave_sikake_47_128e_label_2[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME EggconttexTextureNames[4] = {
#include "assets/stg28D/EggconttexTextureNames.inc"
    { EggconttexTextureNames_fields_0(pyramid_cave_sikake_18_128e_label_2) },
    { EggconttexTextureNames_fields_1(pyramid_cave_sikake_20_128e_label_2) },
    { EggconttexTextureNames_fields_2(pyramid_cave_sikake_46_128e_label_2) },
    { EggconttexTextureNames_fields_3(pyramid_cave_sikake_47_128e_label_2) },
};

NJS_TEXLIST EggconttexTextures = {
#include "assets/stg28D/EggconttexTextures.inc"
    EggconttexTextures_fields_0(EggconttexTextureNames)
};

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
#include "samt/sonic/task.h"
#include <include/MAIN/set_manager.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "include/MAIN/set_manager.h"
#include <sa2b_types.h>
#include <samt/sonic/set.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>





extern void BunchinInitialize();
extern void ChunkPropInitialize();
extern void ObjectMessenger();
extern void ObjectLevelUpItem();
extern NJS_TEXLIST rotating_platform_texture_list_01;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern void RotatingPlatformInitialize();
extern void ObjectIronContainer();
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern void FloatingRewardUpdate();
extern void ItemMonitorUpdate();
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern void ObjectKDasiba();
extern void RangeTaskInitialize();
extern void RingGroupCircleInit();
extern NJS_TEXLIST RingGroupTextures;
extern void RingGroupWaveInit();
extern void RingTriggerCircleInit();
extern void RingTriggerWaveInit();
extern void StageVolumeCreate();
extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_TEXLIST pyramid_cave_mound_texture_and_model_data_texture_list;

#include <MAIN/hud_textures_api.h>
extern void MovableObjectStart();
extern void OpacityChunkInitialize();
extern void ObjectWSMMLS(task*);
extern void ObjectWall();
extern void ObjectWarp();
extern void ObjectWeed();
extern void ObjectWindmill();
extern void FallingPlacementInitialize();
extern void ObjectGLightSwitch();
extern void ObjectAwning();
extern void ObjectBlock();
extern void ObjectBoard(task*);
extern void TripleSpring();
extern void DashPadUpdate();
extern void MobileLandActorUpdate(task*);
extern void ObjectChimney();
extern void ObjectChaoContainer();
extern void ObjectDoor();
extern void InitializeSolidMotion();
extern void ActivationGCInitialize();
extern void ObjectLightSw(task*);
extern void ObjectLinkLink(task*);
extern void ObjectSwitch();
extern void Enemy1000();
extern void EnemySaru();
extern void ObjectEye(task*);
extern void ObjectFirePot();
extern void ObjectHangring();
extern void ObjectIronBar();
extern void ObjectKey(task*);
extern void ObjectKeydoor();
extern void ObjectContwood();
extern void ObjectKeyhole();
extern void TorchInitialize();
extern void ObjectNeon();
extern void ObjectPyramid();
extern void ObjectSandglass();
extern void ObjectShip();
extern void ObjectSnakedish(task*);
extern void ObjectSnakedish2();
extern void ObjectSneakhead();
extern void ObjectSneakrail();
extern void ObjectSnakestatue();
extern void ObjectSpiderweb(task*);
extern void Minimal_Init();
extern NJS_TEXLIST pyramid_cave_ginja_geometry_texture_list_2;
extern NJS_TEXLIST pyramid_cave_ginja_geometry_texture_list_3;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST *pyramid_cave_trajectory_launcher_models_texture_lists[5];
extern NJS_TEXLIST *pyramid_cave_movable_switch_data_texture_lists[7];
extern NJS_TEXLIST *pyramid_cave_mechanical_object_textures_texture_lists[3];
extern NJS_TEXLIST *pyramid_cave_savepoint_and_spring_model_data_texture_lists[2];
extern NJS_TEXLIST *pyramid_cave_ring_group_stage_textures_texture_lists[4];
extern NJS_TEXLIST *pyramid_cave_spring_platform_runtime_data_texture_lists[2];
extern NJS_TEXLIST pyramid_cave_scene_geometry_texture_list;
extern NJS_TEXLIST *pyramid_cave_container_effect_bindings_texture_lists[5];
extern NJS_TEXLIST *pyramid_cave_iron_container_assets_texture_lists[5];
extern NJS_TEXLIST *pyramid_cave_wall_texture_list_texture_lists[2];
extern NJS_TEXLIST *pyramid_cave_movable_wall_model_variants_texture_lists[3];
extern NJS_TEXLIST *pyramid_cave_movable_model_variants_texture_lists[3];
extern NJS_TEXLIST *pyramid_cave_ninja_vertex_assets_texture_lists_1[7];
extern NJS_TEXLIST *pyramid_cave_ninja_vertex_assets_texture_lists_2[11];
extern NJS_TEXLIST *pyramid_cave_sliding_platform_models_texture_lists_3[21];
extern NJS_TEXLIST *pyramid_cave_sliding_platform_models_texture_lists_4[3];
extern NJS_TEXLIST *pyramid_cave_pot_wall_runtime_data_texture_lists_1[2];
extern NJS_TEXLIST *pyramid_cave_multi_child_collision_data_texture_lists[4];
extern NJS_TEXLIST *pyramid_cave_ninja_meshes_texture_lists[2];
extern NJS_TEXLIST *pyramid_cave_iron_bar_model_variants_texture_lists_1[5];
extern NJS_TEXLIST *pyramid_cave_door_key_geometry_bindings_texture_lists_1[3];
extern NJS_TEXLIST *pyramid_cave_door_key_geometry_bindings_texture_lists_2[3];
extern NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_1[3];
extern NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_2[3];
extern NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_3[4];
extern NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_4[4];
extern NJS_TEXLIST *pyramid_cave_pyramid_eye_textures_and_collision_texture_lists[2];
extern NJS_TEXLIST *pyramid_cave_normal_chunk_object_primary_texture_lists[6];
extern NJS_TEXLIST *pyramid_cave_vertex_resources_texture_lists[3];
extern NJS_TEXLIST *pyramid_cave_render_objects_texture_lists_1[2];
extern NJS_TEXLIST *pyramid_cave_animated_collision_model_data_texture_lists_1[2];
extern NJS_TEXLIST *pyramid_cave_animated_effect_model_data_texture_lists[2];
extern NJS_TEXLIST *pyramid_cave_mobile_land_template_data_texture_lists[3];
extern NJS_TEXLIST *pyramid_cave_moving_object_model_variants_texture_lists_2[4];
extern NJS_TEXLIST *pyramid_cave_torch_cup_data_texture_lists[2];
extern NJS_TEXLIST *pyramid_cave_translucent_barrier_data_texture_lists[3];
extern NJS_TEXLIST *pyramid_cave_weed_texture_lists[];
extern NJS_TEXLIST *pyramid_cave_render_objects_texture_lists_1[];
extern NJS_TEXLIST *pyramid_cave_animated_collision_model_data_texture_lists_1[];
extern NJS_TEXLIST *pyramid_cave_normal_chunk_bank_texture_lists[3];
extern NJS_TEXLIST* pyramid_cave_texture_and_transform_motions_texture_lists[2];
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexStg28Textures;
extern NJS_TEXLIST EggconttexTextures;
extern NJS_TEXLIST pyramid_cave_mound_texture_and_model_data_texture_list;
extern NJS_TEXLIST *pyramid_cave_ginja_geometry_texture_lists[2];
extern NJS_TEXLIST pyramid_cave_ginja_geometry_texture_list_2;
extern NJS_TEXLIST pyramid_cave_ginja_geometry_texture_list_3;
extern NJS_TEXLIST *pyramid_cave_bunchin_shapes_and_effects_texture_lists[5];
extern NJS_TEXLIST *sand_ocean_chao_key_texture_and_angles_texture_lists[2];
extern NJS_TEXLIST *pyramid_cave_chao_pipe_texture_lists[2];
extern NJS_TEXLIST *pyramid_cave_debris_and_model_display_data_texture_lists_1[6];
extern NJS_TEXLIST *pyramid_cave_debris_and_model_display_data_texture_lists_2[5];
extern NJS_TEXLIST *sand_ocean_chao_key_texture_and_angles_texture_lists[];
extern NJS_TEXLIST *pyramid_cave_particle_emitter_texture_lists[];
extern NJS_TEXLIST *short_city_2p_activation_trail_sikake24_texture_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_emitter_textures_and_models_texture_lists[6];
extern NJS_TEXLIST *pyramid_cave_ninja_resources_texture_lists[7];
extern TEX_PVMTABLE pyramid_cave_platform_texture_archive_texture_archive_table[2];
extern NJS_TEXLIST *pyramid_cave_ground_reward_and_monitor_models_texture_lists_2[];
extern NJS_TEXLIST *pyramid_cave_bunchin_shapes_and_effects_texture_lists[];
extern NJS_TEXLIST *pyramid_cave_rotating_platform_texture_lists[];
extern NJS_TEXLIST *pyramid_cave_ground_reward_and_monitor_models_texture_lists_1[6];
extern NJS_TEXLIST *pyramid_cave_ground_reward_and_monitor_models_texture_lists_2[4];
extern NJS_TEXLIST *pyramid_cave_paired_transfer_field_data_texture_lists_1[3];
extern NJS_TEXLIST *pyramid_cave_paired_transfer_field_data_texture_lists_2[4];
extern NJS_TEXLIST *pyramid_cave_paired_transfer_field_data_texture_lists_3[4];
extern NJS_TEXLIST *pyramid_cave_paired_transfer_field_data_texture_lists_4[4];
extern NJS_TEXLIST *pyramid_cave_interaction_task_data_texture_lists[2];
extern NJS_TEXLIST *pyramid_cave_upgrade_particle_settings_texture_list_table[4];
extern NJS_TEXLIST *short_city_2p_activation_trail_sikake24_texture_texture_list_table[5];
extern NJS_TEXLIST *pyramid_cave_fragment_collapse_data_texture_lists[5];

NJS_TEXLIST *pyramid_cave_object_meshes_texture_lists[] = {
#include "assets/stg28D/pyramid_cave_object_meshes_texture_lists.inc"
    pyramid_cave_object_meshes_texture_lists_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &pyramid_cave_ginja_geometry_texture_list_2, &pyramid_cave_ginja_geometry_texture_list_3, &savepoint_body_texture_list, &rotating_platform_texture_list_01, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &pyramid_cave_mound_texture_and_model_data_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

extern NJS_TEXLIST *pyramid_cave_moving_object_model_variants_texture_lists_1[2];

NJS_TEXLIST **ObjectTextureGroups[] = {
    pyramid_cave_object_meshes_texture_lists, pyramid_cave_ninja_resources_texture_lists, pyramid_cave_emitter_textures_and_models_texture_lists,
    pyramid_cave_ground_reward_and_monitor_models_texture_lists_1, pyramid_cave_ground_reward_and_monitor_models_texture_lists_2, pyramid_cave_bunchin_shapes_and_effects_texture_lists,
    pyramid_cave_rotating_platform_texture_lists, pyramid_cave_ginja_geometry_texture_lists, pyramid_cave_debris_and_model_display_data_texture_lists_2,
    pyramid_cave_spring_platform_runtime_data_texture_lists, pyramid_cave_chao_pipe_texture_lists, pyramid_cave_fragment_collapse_data_texture_lists,
    pyramid_cave_iron_container_assets_texture_lists, pyramid_cave_container_effect_bindings_texture_lists, pyramid_cave_upgrade_particle_settings_texture_list_table,
    pyramid_cave_movable_switch_data_texture_lists, pyramid_cave_savepoint_and_spring_model_data_texture_lists, pyramid_cave_trajectory_launcher_models_texture_lists,
    pyramid_cave_mechanical_object_textures_texture_lists, (NJS_TEXLIST **)pyramid_cave_platform_texture_archive_texture_archive_table, pyramid_cave_interaction_task_data_texture_lists,
    pyramid_cave_paired_transfer_field_data_texture_lists_1, pyramid_cave_paired_transfer_field_data_texture_lists_4, pyramid_cave_paired_transfer_field_data_texture_lists_2,
    pyramid_cave_debris_and_model_display_data_texture_lists_1, sand_ocean_chao_key_texture_and_angles_texture_lists, pyramid_cave_particle_emitter_texture_lists,
    short_city_2p_activation_trail_sikake24_texture_texture_list_table, pyramid_cave_paired_transfer_field_data_texture_lists_3, pyramid_cave_ring_group_stage_textures_texture_lists,
    pyramid_cave_texture_and_transform_motions_texture_lists, pyramid_cave_ninja_meshes_texture_lists, pyramid_cave_translucent_barrier_data_texture_lists,
    pyramid_cave_iron_bar_model_variants_texture_lists_1, pyramid_cave_keyhole_model_and_light_data_texture_lists_1, pyramid_cave_keyhole_model_and_light_data_texture_lists_2,
    pyramid_cave_keyhole_model_and_light_data_texture_lists_3, pyramid_cave_door_key_geometry_bindings_texture_lists_1, pyramid_cave_door_key_geometry_bindings_texture_lists_2,
    pyramid_cave_normal_chunk_object_primary_texture_lists, pyramid_cave_sliding_platform_models_texture_lists_3, pyramid_cave_ninja_vertex_assets_texture_lists_1,
    pyramid_cave_ninja_vertex_assets_texture_lists_2, pyramid_cave_keyhole_model_and_light_data_texture_lists_4, pyramid_cave_pot_wall_runtime_data_texture_lists_1,
    pyramid_cave_torch_cup_data_texture_lists, pyramid_cave_animated_effect_model_data_texture_lists, pyramid_cave_mobile_land_template_data_texture_lists,
    pyramid_cave_movable_wall_model_variants_texture_lists, pyramid_cave_wall_texture_list_texture_lists, pyramid_cave_sliding_platform_models_texture_lists_4,
    pyramid_cave_normal_chunk_bank_texture_lists, pyramid_cave_weed_texture_lists, pyramid_cave_render_objects_texture_lists_1,
    pyramid_cave_animated_collision_model_data_texture_lists_1, pyramid_cave_pyramid_eye_textures_and_collision_texture_lists, pyramid_cave_moving_object_model_variants_texture_lists_1,
    pyramid_cave_vertex_resources_texture_lists, pyramid_cave_multi_child_collision_data_texture_lists, pyramid_cave_moving_object_model_variants_texture_lists_2,
    pyramid_cave_movable_model_variants_texture_lists,
    NULL
};

char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";

char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";

char ObjtexStg28ArchiveName[13] __attribute__((aligned(4))) = "objtex_stg28";

char Stg28FireRedArchiveName[15] __attribute__((aligned(4))) = "stg28_fire_red";

char EggconttexArchiveName[11] __attribute__((aligned(4))) = "eggconttex";

TEX_PVMTABLE ObjectTextureArchives[7] = {
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { ObjtexStg28ArchiveName, &ObjtexStg28Textures },
    { Stg28FireRedArchiveName, &Stg28FireRedTextures },
    { EggconttexArchiveName, &EggconttexTextures },
    { NULL, &pyramid_cave_scene_geometry_texture_list },
    { NULL, NULL }
};

char setname_ring[] = {
ASSET_setname_ring
};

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

char setname_contwood[9] __attribute__((aligned(4))) = "CONTWOOD";

char setname_contiron[9] __attribute__((aligned(4))) = "CONTIRON";

char setname_rocket[10] __attribute__((aligned(4))) = "ROCKET   ";

char setname_rocketmisssile[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char setname_msger[6] __attribute__((aligned(4))) = "MSGER";

char setname_solidbox[9] __attribute__((aligned(4))) = "SOLIDBOX";

char setname_dmyobj[7] __attribute__((aligned(4))) = "DMYOBJ";

char setname_soap_sw[8] __attribute__((aligned(4))) = "SOAP SW";

char setname_skull[6] __attribute__((aligned(4))) = "SKULL";

char setname_pskull[7] __attribute__((aligned(4))) = "PSKULL";

char setname_chaopipe[9] __attribute__((aligned(4))) = "CHAOPIPE";

char pyramid_cave_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";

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

char setname_e_ghost[8] __attribute__((aligned(4))) = "E GHOST";

char setname_e_saru[7] __attribute__((aligned(4))) = "E SARU";

char setname_e_1000[7] __attribute__((aligned(4))) = "E 1000";

char setname_e_path[7] __attribute__((aligned(4))) = "E PATH";

char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";

char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";

char setname_swdrngl[8] __attribute__((aligned(4))) = "SWDRNGL";

char setname_swdrngc[8] __attribute__((aligned(4))) = "SWDRNGC";

char setname_ironbar[8] __attribute__((aligned(4))) = "IRONBAR";

char setname_wall[5] __attribute__((aligned(4))) = "WALL";

char setname_key[4] __attribute__((aligned(4))) = "KEY";

char setname_keyhole[8] __attribute__((aligned(4))) = "KEYHOLE";

char setname_keydoor[8] __attribute__((aligned(4))) = "KEYDOOR";

char setname_sandglass[10] __attribute__((aligned(4))) = "SANDGLASS";

char setname_door[5] __attribute__((aligned(4))) = "DOOR";

char setname_chimney[8] __attribute__((aligned(4))) = "CHIMNEY";

char setname_neon[5] __attribute__((aligned(4))) = "NEON";

char setname_firepot[8] __attribute__((aligned(4))) = "FIREPOT";

char setname_torchcup[9] __attribute__((aligned(4))) = "TORCHCUP";

char setname_sneakhead[10] __attribute__((aligned(4))) = "SNEAKHEAD";

char setname_sneakrail[10] __attribute__((aligned(4))) = "SNEAKRAIL";

char setname_block[6] __attribute__((aligned(4))) = "BLOCK";

char setname_awning[7] __attribute__((aligned(4))) = "AWNING";

char setname_eye[4] __attribute__((aligned(4))) = "EYE";

char setname_light[6] __attribute__((aligned(4))) = "LIGHT";

char setname_windmill[9] __attribute__((aligned(4))) = "WINDMILL";

char setname_weed[5] __attribute__((aligned(4))) = "WEED";

char setname_snakedish[10] __attribute__((aligned(4))) = "SNAKEDISH";

char setname_warp[5] __attribute__((aligned(4))) = "WARP";

char setname_pyramid[8] __attribute__((aligned(4))) = "PYRAMID";

char setname_snakestatue[12] __attribute__((aligned(4))) = "SNAKESTATUE";

char setname_ship[5] __attribute__((aligned(4))) = "SHIP";

char setname_hangring[9] __attribute__((aligned(4))) = "HANGRING";

char setname_spiderweb[10] __attribute__((aligned(4))) = "SPIDERWEB";

char setname_board[6] __attribute__((aligned(4))) = "BOARD";

char setname_snakedish2[11] __attribute__((aligned(4))) = "SNAKEDISH2";

char setname_g_light_sw[11] __attribute__((aligned(4))) = "G LIGHT SW";

char setname_linklink[9] __attribute__((aligned(4))) = "LINKLINK";

#include "samt/sonic/set.h"
#include "common/collision_volume.h"
#include "OBJECT/o_spring.h"

extern void Ring(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void ObjectSavePoint(task *);
extern void GroundMonitorUpdate(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectLevelUpItem(task *);
extern void GoalRingGCInitialize(task *);
extern void ObjectUDReel(task *);
extern void ObjectOri(task *);
extern void ObjectIronContainer(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectMessenger(task *);
extern void StageGCResourceTaskInit(task *);
extern void ObjectChaoPipe(task *);
extern void StageVolumeCreate(task *);
extern void InteractionGCCreate(task *);
extern void ObjectKDasiba(task *);
extern void RingTriggerWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void ChunkPropInitialize(task *);
extern void RangeTaskInitialize(task *);
extern void InitializeFogZone(task *);
extern void BunchinInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void ObjectEGhost(task *);
extern void EnemyGold(task *);
extern void RingGroupWaveInit(task *);
extern void RingGroupCircleInit(task *);

extern void ObjectSoapSw(task *);
extern void ObjectKDItemBox(task *);
extern void MovableObjectStart(task *);
extern void OpacityChunkInitialize(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectContwood(task *);
extern void ObjectKeyhole(task *);
extern void ObjectAwning(task *);
extern void ObjectBlock(task *);
extern void ObjectBoard(task *);
extern void ObjectChimney(task *);
extern void ObjectDoor(task *);
extern void ObjectEye(task *);
extern void ObjectFirePot(task *);
extern void ObjectHangring(task *);
extern void ObjectIronBar(task *);
extern void ObjectKey(task *);
extern void ObjectKeydoor(task *);
extern void TorchInitialize(task *);
extern void ObjectNeon(task *);
extern void ObjectPyramid(task *);
extern void ObjectSandglass(task *);
extern void ObjectShip(task *);
extern void ObjectSnakedish(task *);
extern void ObjectSnakedish2(task *);
extern void ObjectSneakhead(task *);
extern void ObjectSneakrail(task *);
extern void ObjectSnakestatue(task *);
extern void ObjectSpiderweb(task *);
extern void ObjectWall(task *);
extern void ObjectWarp(task *);
extern void ObjectWeed(task *);
extern void ObjectWindmill(task *);
extern void FallingPlacementInitialize(task *);
extern void ObjectGLightSwitch(task *);
extern void TripleSpring(task *);
extern void DashPadUpdate(task *);
extern void MobileLandActorUpdate(task *);
extern void ObjectChaoContainer(task *);
extern void InitializeSolidMotion(task *);
extern void ActivationGCInitialize(task *);
extern void ObjectLightSw(task *);
extern void ObjectLinkLink(task *);
extern void ObjectSwitch(task *);
extern void Enemy1000(task *);
extern void EnemySaru(task *);
extern void Minimal_Init(task *);

OBJ_ITEMENTRY pyramid_cave_object_meshes_set_objects[95] = {
    { 2u, 2u, 16, 0.0f, Ring, setname_ring },
    { 2u, 2u, 32, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2u, 2u, 32, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2u, 2u, 0, 0.0f, ObjectSpring, setname_spra },
    { 2u, 2u, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2u, 2u, 0, 0.0f, TripleSpring, setname_3spring },
    { 6u, 2u, 1, 640000.0f, MobileLandActorUpdate, setname_bigjump },
    { 2u, 2u, 1, 640000.0f, DashPadUpdate, setname_kasoku },
    { 14u, 2u, 0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2u, 2u, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2u, 2u, 48, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2u, 2u, 48, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2u, 2u, 48, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2u, 2u, 0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2u, 2u, 0, 0.0f, GoalRingGCInitialize, setname_goalring },
    { 2u, 2u, 16, 0.0f, Ring, setname_ring },
    { 2u, 2u, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2u, 2u, 0, 0.0f, ObjectOri, setname_ori },
    { 2u, 2u, 16, 0.0f, Ring, setname_ring },
    { 2u, 2u, 0, 0.0f, ObjectContwood, setname_contwood },
    { 2u, 2u, 0, 0.0f, ObjectIronContainer, setname_contiron },
    { 6u, 2u, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6u, 2u, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2u, 2u, 16, 0.0f, Ring, setname_ring },
    { 2u, 2u, 16, 0.0f, Ring, setname_ring },
    { 3u, 2u, 0, 0.0f, ObjectMessenger, setname_msger },
    { 2u, 2u, 16, 0.0f, Ring, setname_ring },
    { 2u, 2u, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2u, 2u, 2, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2u, 2u, 0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2u, 2u, 0, 0.0f, OpacityChunkInitialize, setname_skull },
    { 3u, 2u, 0, 0.0f, MovableObjectStart, setname_pskull },
    { 2u, 2u, 0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2u, 2u, 0, 0.0f, Minimal_Init, pyramid_cave_minimal_text },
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
    { 2u, 2u, 4, 0.0f, ObjectEGhost, setname_e_ghost },
    { 2u, 2u, 4, 0.0f, EnemySaru, setname_e_saru },
    { 2u, 2u, 5, 640000.0f, Enemy1000, setname_e_1000 },
    { 2u, 2u, 5, 1000000.0f, Ring, setname_e_path },
    { 2u, 2u, 4, 0.0f, EnemyGold, setname_e_gold },
    { 2u, 2u, 16, 0.0f, Ring, setname_ring },
    { 2u, 2u, 0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2u, 2u, 0, 0.0f, RingGroupWaveInit, setname_swdrngl },
    { 2u, 2u, 0, 0.0f, RingGroupCircleInit, setname_swdrngc },
    { 2u, 2u, 1, 1000000.0f, ObjectIronBar, setname_ironbar },
    { 2u, 2u, 1, 1000000.0f, ObjectWall, setname_wall },
    { 3u, 2u, 4, 0.0f, ObjectKey, setname_key },
    { 6u, 2u, 1, 1000000.0f, ObjectKeyhole, setname_keyhole },
    { 7u, 2u, 1, 1000000.0f, ObjectKeydoor, setname_keydoor },
    { 7u, 2u, 1, 99980000.0f, ObjectSandglass, setname_sandglass },
    { 7u, 2u, 1, 99980000.0f, ObjectDoor, setname_door },
    { 2u, 2u, 1, 25000000.0f, ObjectChimney, setname_chimney },
    { 2u, 2u, 1, 1000000.0f, ObjectNeon, setname_neon },
    { 2u, 2u, 1, 1000000.0f, ObjectFirePot, setname_firepot },
    { 2u, 2u, 1, 1000000.0f, ObjectTorchcup, setname_torchcup },
    { 2u, 2u, 1, 1000000.0f, ObjectSneakhead, setname_sneakhead },
    { 2u, 2u, 1, 1000000.0f, ObjectSneakrail, setname_sneakrail },
    { 2u, 2u, 1, 1000000.0f, ObjectBlock, setname_block },
    { 2u, 2u, 1, 1000000.0f, ObjectAwning, setname_awning },
    { 2u, 2u, 1, 2250000.0f, ObjectEye, setname_eye },
    { 2u, 2u, 0, 0.0f, TorchInitialize, setname_light },
    { 2u, 2u, 1, 1000000.0f, ObjectWindmill, setname_windmill },
    { 2u, 2u, 1, 1000000.0f, ObjectWeed, setname_weed },
    { 2u, 2u, 1, 1000000.0f, ObjectSnakedish, setname_snakedish },
    { 2u, 2u, 0, 0.0f, ObjectWarp, setname_warp },
    { 3u, 2u, 0, 0.0f, ObjectPyramid, setname_pyramid },
    { 2u, 2u, 1, 2250000.0f, ObjectSnakestatue, setname_snakestatue },
    { 2u, 2u, 1, 25000000.0f, ObjectShip, setname_ship },
    { 2u, 2u, 1, 1000000.0f, ObjectHangring, setname_hangring },
    { 2u, 2u, 1, 1000000.0f, ObjectSpiderweb, setname_spiderweb },
    { 2u, 2u, 1, 1000000.0f, ObjectBoard, setname_board },
    { 2u, 2u, 1, 1000000.0f, ObjectSnakedish2, setname_snakedish2 },
    { 2u, 2u, 1, 1000000.0f, ObjectGLightSwitch, setname_g_light_sw },
    { 2u, 2u, 0, 0.0f, ObjectLinkLink, setname_linklink },
};

OBJ_ITEMTABLE pyramid_cave_object_meshes_set_object_table = {
#include "assets/stg28D/pyramid_cave_object_meshes_set_object_table.inc"
    pyramid_cave_object_meshes_set_object_table_fields_0(pyramid_cave_object_meshes_set_objects)
};
