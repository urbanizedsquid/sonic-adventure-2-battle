/** Security Hall setup, floor visibility, safe-bank switches, and the timed mission controller. */
#include "assets/stg08D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[124];
    Uint32 end;
} CnkNormalStream124;
size_assert(CnkNormalStream124,2988);
extern char security_hall_bombfire_text[9];
extern char security_hall_itemp_10ring_label_1[13];
extern char security_hall_itemp_1up_label[10];
extern char security_hall_itemp_1up2_label[11];
extern char security_hall_itemp_1up3_label[11];
extern char security_hall_itemp_1up4_label[11];
extern char security_hall_itemp_1up5_label[11];
extern char security_hall_itemp_1up6_label[11];
extern char security_hall_itemp_20ring_label[13];
extern char security_hall_itemp_5ring_label[12];
extern char security_hall_itemp_barrier_text[14];
extern char security_hall_itemp_bomb_text[11];
extern char security_hall_itemp_life_text[11];
extern char security_hall_itemp_magnet_text[13];
extern char security_hall_itemp_randomring_text[17];
extern char security_hall_itemp_speed_text[12];
extern char security_hall_itemp_super_text[12];
extern char security_hall_kyotu32_marukage_label[17];
extern char security_hall_kyotu64_marukage_label[17];
extern char security_hall_sikake_01_128_label_1[14];
extern char security_hall_sikake_02_128_label_1[14];
extern char security_hall_sikake_03_64_label_1[13];
extern char security_hall_sikake_04_64_label_1[13];
extern char security_hall_sikake_05_64_label_1[13];
extern char security_hall_sikake_06_64_label_1[13];
extern char security_hall_sikake_07_64_label[13];
extern char security_hall_sikake_08_64_label_1[13];
extern char security_hall_sikake_09_32_label_1[13];
extern char security_hall_sikake_10_128_label_1[14];
extern char security_hall_sikake_11_64_label[13];
extern char security_hall_sikake_12_64_label[13];
extern char security_hall_sikake_13_64_label[13];
extern char security_hall_sikake_14_32_label_1[13];
extern char security_hall_sikake_15_64_label_1[13];
extern char security_hall_sikake_16_64_label[13];
extern char security_hall_sikake_17_64_label_1[13];
extern char security_hall_sikake_18_128_label[14];
extern char security_hall_sikake_19_128_label[14];
extern char security_hall_sikake_20_128_label_1[14];
extern char security_hall_sikake_21_128_label_1[14];
extern char security_hall_sikake_22_64_label_1[13];
extern char security_hall_sikake_23_64_label[13];
extern char security_hall_sikake_24_64_label_1[13];
extern char security_hall_sikake_25_64_label[13];
extern char security_hall_sikake_26_64_label[13];
extern char security_hall_sikake_27_64_label[13];
extern char security_hall_sikake_28_64_label[13];
extern char security_hall_sikake_29_64_label[13];
extern char security_hall_sikake_30_64_label[13];
extern char security_hall_sikake_31_128_label_1[14];
extern char security_hall_sikake_32_64_label_1[13];
extern char security_hall_sikake_33_128_label_1[14];
extern char security_hall_sikake_34_64_label_1[13];
extern char security_hall_sikake_35_32_label_1[13];
extern char security_hall_sikake_36_32_label[13];
extern char security_hall_sikake_37_32_label_1[13];
extern char security_hall_sikake_38_128_label_1[14];
extern char security_hall_sikake_39_128_label_1[14];
extern char security_hall_sikake_40_64_label[13];
extern char security_hall_sikake_41_32_label_1[13];
extern char security_hall_sikake_42_32_label[13];
extern char security_hall_sikake_43_32_label_1[13];
extern char security_hall_sikake_44_32_label_1[13];
extern char security_hall_sikake_45_64_label_1[13];
extern char security_hall_sikake_46_128_label_1[14];
extern char security_hall_sikake_47_128_label_1[14];
extern char security_hall_sikake_48_64_label_1[13];
extern char security_hall_sikake_49_64_label_1[13];
extern char security_hall_sikake_50_64_label[13];
extern char security_hall_sikake_51_64_label[13];
extern char security_hall_sikake_52_32_label[13];
extern char security_hall_thhikari01_label_1[11];
extern char security_hall_thhikari02_label_1[11];
extern char security_hall_thhikari03_label_1[11];
extern char security_hall_thhikari04_label_1[11];
extern char security_hall_thhikari05_label_1[11];
extern char security_hall_thhikari06_label_1[11];
extern char security_hall_thhikari07_label_1[11];
extern char security_hall_thhikari08_label_1[11];
extern char security_hall_thtsubu01_label_1[10];
extern char security_hall_thtsubu02_label_1[10];
extern char security_hall_thtsubu03_label_1[10];
extern char security_hall_thtsubu04_label_1[10];
extern char security_hall_thtsubu05_label_1[10];
extern char security_hall_thtsubu06_label_1[10];
extern char security_hall_thtsubu07_label_1[10];
extern char security_hall_thtsubu08_label_1[10];
extern NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_1_names[87];
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_1;
extern char security_hall_barria_n01_label[11];
extern char security_hall_barria_n02_label[11];
extern char security_hall_barria_n03_label[11];
extern char security_hall_barria_n04_label[11];
extern char security_hall_barria_n05_label[11];
extern char security_hall_barria_n06_label[11];
extern char security_hall_barria_n07_label[11];
extern char security_hall_barria_n08_label[11];
extern char security_hall_barria_t01_label[11];
extern char security_hall_barria_t02_label[11];
extern char security_hall_barria_t03_label[11];
extern char security_hall_barria_t04_label[11];
extern char security_hall_barria_t05_label[11];
extern char security_hall_barria_t06_label[11];
extern char security_hall_barria_t07_label[11];
extern char security_hall_barria_t08_label[11];
extern char security_hall_barria_t09_label[11];
extern char security_hall_barria_t10_label[11];
extern char security_hall_barria_t11_label[11];
extern char security_hall_bomb01_label[7];
extern char security_hall_bomb02_label[7];
extern char security_hall_bomb03_label[7];
extern char security_hall_bomb04_label[7];
extern char security_hall_bomb05_label[7];
extern char security_hall_bomb06_label[7];
extern char security_hall_bomb07_label[7];
extern char security_hall_bomb08_label[7];
extern char security_hall_bomb09_label[7];
extern char security_hall_bomb10_label[7];
extern char security_hall_bomb11_label[7];
extern char security_hall_bomb12_label[7];
extern char security_hall_bomb13_label[7];
extern char security_hall_bomb14_label[7];
extern char security_hall_bomb15_label[7];
extern char security_hall_bomb16_label[7];
extern char security_hall_bubble_text[7];
extern char security_hall_dust01_label_1[7];
extern char security_hall_dust02_label_1[7];
extern char security_hall_dust03_label_1[7];
extern char security_hall_dust04_label_1[7];
extern char security_hall_dust05_label_1[7];
extern char security_hall_dust06_label_1[7];
extern char security_hall_dust07_label_1[7];
extern char security_hall_dust08_label_1[7];
extern char security_hall_exp01_label_1[6];
extern char security_hall_exp02_label_1[6];
extern char security_hall_exp03_label_1[6];
extern char security_hall_exp04_label_1[6];
extern char security_hall_exp05_label_1[6];
extern char security_hall_exp06_label_1[6];
extern char security_hall_exp07_label_1[6];
extern char security_hall_exp08_label_1[6];
extern char security_hall_flame01_label_1[8];
extern char security_hall_flame02_label_1[8];
extern char security_hall_flame03_label_1[8];
extern char security_hall_flame04_label_1[8];
extern char security_hall_flame05_label_1[8];
extern char security_hall_flame06_label_1[8];
extern char security_hall_flame07_label_1[8];
extern char security_hall_flame08_label_1[8];
extern char security_hall_flame09_label_1[8];
extern char security_hall_flame10_label_1[8];
extern char security_hall_kiran01_label_1[8];
extern char security_hall_kiran02_label_1[8];
extern char security_hall_kiran03_label_1[8];
extern char security_hall_kiran04_label_1[8];
extern char security_hall_lens01_label[7];
extern char security_hall_lens02_label[7];
extern char security_hall_lens03_label[7];
extern char security_hall_lens04_label[7];
extern char security_hall_lens05_label[7];
extern char security_hall_lens06_label[7];
extern char security_hall_lens07_label[7];
extern char security_hall_muteki01_label[9];
extern char security_hall_muteki02_label[9];
extern char security_hall_muteki03_label[9];
extern char security_hall_muteki04_label[9];
extern char security_hall_muteki05_label[9];
extern char security_hall_muteki06_label[9];
extern char security_hall_muteki07_label[9];
extern char security_hall_muteki08_label[9];
extern char security_hall_mutekiball_text[11];
extern char security_hall_p_exp_text[6];
extern char security_hall_pan_jetb01_label[11];
extern char security_hall_pan_jetb02_label[11];
extern char security_hall_pan_jetb03_label[11];
extern char security_hall_panlight_text[9];
extern char security_hall_ring01_label[7];
extern char security_hall_ring02_label[7];
extern char security_hall_ring03_label[7];
extern char security_hall_ring04_label[7];
extern char security_hall_ring05_label[7];
extern char security_hall_ring06_label[7];
extern char security_hall_ring07_label[7];
extern char security_hall_ring08_label[7];
extern char security_hall_roketthrust01_label_1[14];
extern char security_hall_roketthrust02_label_1[14];
extern char security_hall_roketthrust03_label_1[14];
extern char security_hall_roketthrust04_label_1[14];
extern char security_hall_roketthrust05_label_1[14];
extern char security_hall_roketthrust06_label_1[14];
extern char security_hall_roketthrust07_label_1[14];
extern char security_hall_roketthrust08_label_1[14];
extern char security_hall_snowp01_label_1[8];
extern char security_hall_snowp02_label_1[8];
extern char security_hall_snowp03_label_1[8];
extern char security_hall_snowp04_label_1[8];
extern char security_hall_snowp05_label_1[8];
extern char security_hall_snowp06_label_1[8];
extern char security_hall_snowp07_label_1[8];
extern char security_hall_snowp08_label_1[8];
extern char security_hall_splash_a01_label_1[11];
extern char security_hall_splash_a02_label_1[11];
extern char security_hall_splash_a03_label_1[11];
extern char security_hall_splash_a04_label_1[11];
extern char security_hall_splash_a05_label_1[11];
extern char security_hall_splash_a06_label_1[11];
extern char security_hall_splash_a07_label_1[11];
extern char security_hall_splash_a08_label_1[11];
extern char security_hall_tsuchi_yama_text_1[12];
extern char security_hall_watercolumn01_label[14];
extern NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_2_names[121];
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_2;
extern char security_hall_enemy2_label_2[7];
extern char security_hall_enemy_01_label_2[9];
extern char security_hall_gun01_label_2[6];
extern char security_hall_gun_logo001_label_2[12];
extern char security_hall_miu128_ig009_label_4[13];
extern char security_hall_miu128_pl001_label_5[13];
extern char security_hall_miu128_sh001_label_4[13];
extern char security_hall_miu128_sh002_label_3[13];
extern char security_hall_miu128_sh003_label_2[13];
extern char security_hall_miu128_sh004_label_2[13];
extern char security_hall_miu128_sh005_label_2[13];
extern char security_hall_miu128_sh006_label_2[13];
extern char security_hall_miu128_sh007_label_2[13];
extern char security_hall_miu128_sh008_label_3[13];
extern char security_hall_miu128_sh010_label_2[13];
extern char security_hall_miu128_sh012_label_2[13];
extern char security_hall_miu256_sh001_label_2[13];
extern char security_hall_miu32_ig002_label_2[12];
extern char security_hall_miu32_sh001_label_2[12];
extern char security_hall_miu32_sh002_label_2[12];
extern char security_hall_miu64_ig008_label_3[12];
extern char security_hall_miu64_ig011_label_3[12];
extern char security_hall_miu64_ig015_label_5[12];
extern char security_hall_miu64_ig017_label_2[12];
extern char security_hall_miu64_ig019_label_2[12];
extern char security_hall_miu64_sh001_label_4[12];
extern char security_hall_miu64_sh002_label_2[12];
extern char security_hall_miu64_sh003_label_2[12];
extern char security_hall_miu64_sh004_label_2[12];
extern char security_hall_miu64_sh005_label_2[12];
extern char security_hall_miu64_sh006_label_2[12];
extern char security_hall_miu64_sh007_label_2[12];
extern char security_hall_miu64_sh008_label_2[12];
extern char security_hall_miu64_sh010_label_2[12];
extern char security_hall_miu64_sh011_label_3[12];
extern char security_hall_miu64_sh012_label_2[12];
extern char security_hall_miu64_sh013_label[12];
extern char security_hall_miu64_sh014_label[12];
extern char security_hall_miu64_sh015_label[12];
extern char security_hall_pr64_6_label[7];
extern char security_hall_pr_kage32_label[10];
extern NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_3_names[41];
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_3;
extern NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_4_names[1];
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_4;
extern NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_5_names[1];
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_5;
extern NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_6_names[1];
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_6;
extern Sint16 security_hall_chunk_scene_assets_chunk_model_polygon_list[294];
extern CnkNormalStream124 security_hall_chunk_scene_assets_vertex_list;
extern NJS_CNK_MODEL security_hall_chunk_scene_assets_chunk_model;

char security_hall_bombfire_text[9] __attribute__((aligned(4))) = "bombfire";

char security_hall_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";

char security_hall_itemp_1up_label[10] __attribute__((aligned(4))) = "itemp_1up";

char security_hall_itemp_1up2_label[11] __attribute__((aligned(4))) = "itemp_1up2";

char security_hall_itemp_1up3_label[11] __attribute__((aligned(4))) = "itemp_1up3";

char security_hall_itemp_1up4_label[11] __attribute__((aligned(4))) = "itemp_1up4";

char security_hall_itemp_1up5_label[11] __attribute__((aligned(4))) = "itemp_1up5";

char security_hall_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char security_hall_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char security_hall_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char security_hall_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char security_hall_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char security_hall_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char security_hall_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char security_hall_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char security_hall_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char security_hall_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char security_hall_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char security_hall_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char security_hall_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char security_hall_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char security_hall_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char security_hall_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char security_hall_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char security_hall_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char security_hall_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

char security_hall_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char security_hall_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char security_hall_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char security_hall_sikake_11_64_label[13] __attribute__((aligned(4))) = "sikake_11_64";

char security_hall_sikake_12_64_label[13] __attribute__((aligned(4))) = "sikake_12_64";

char security_hall_sikake_13_64_label[13] __attribute__((aligned(4))) = "sikake_13_64";

char security_hall_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char security_hall_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char security_hall_sikake_16_64_label[13] __attribute__((aligned(4))) = "sikake_16_64";

char security_hall_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char security_hall_sikake_18_128_label[14] __attribute__((aligned(4))) = "sikake_18_128";

char security_hall_sikake_19_128_label[14] __attribute__((aligned(4))) = "sikake_19_128";

char security_hall_sikake_20_128_label_1[14] __attribute__((aligned(4))) = "sikake_20_128";

char security_hall_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char security_hall_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char security_hall_sikake_23_64_label[13] __attribute__((aligned(4))) = "sikake_23_64";

char security_hall_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char security_hall_sikake_25_64_label[13] __attribute__((aligned(4))) = "sikake_25_64";

char security_hall_sikake_26_64_label[13] __attribute__((aligned(4))) = "sikake_26_64";

char security_hall_sikake_27_64_label[13] __attribute__((aligned(4))) = "sikake_27_64";

char security_hall_sikake_28_64_label[13] __attribute__((aligned(4))) = "sikake_28_64";

char security_hall_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char security_hall_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char security_hall_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char security_hall_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char security_hall_sikake_33_128_label_1[14] __attribute__((aligned(4))) = "sikake_33_128";

char security_hall_sikake_34_64_label_1[13] __attribute__((aligned(4))) = "sikake_34_64";

char security_hall_sikake_35_32_label_1[13] __attribute__((aligned(4))) = "sikake_35_32";

char security_hall_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char security_hall_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

char security_hall_sikake_38_128_label_1[14] __attribute__((aligned(4))) = "sikake_38_128";

char security_hall_sikake_39_128_label_1[14] __attribute__((aligned(4))) = "sikake_39_128";

char security_hall_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char security_hall_sikake_41_32_label_1[13] __attribute__((aligned(4))) = "sikake_41_32";

char security_hall_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char security_hall_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char security_hall_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char security_hall_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char security_hall_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char security_hall_sikake_47_128_label_1[14] __attribute__((aligned(4))) = "sikake_47_128";

char security_hall_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char security_hall_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char security_hall_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char security_hall_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char security_hall_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char security_hall_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char security_hall_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char security_hall_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char security_hall_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char security_hall_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char security_hall_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char security_hall_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char security_hall_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char security_hall_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char security_hall_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char security_hall_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char security_hall_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char security_hall_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char security_hall_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char security_hall_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char security_hall_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_1_names[87] = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_1_names.inc"
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_0(security_hall_bombfire_text) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_1(security_hall_itemp_10ring_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_2(security_hall_itemp_1up_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_3(security_hall_itemp_1up2_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_4(security_hall_itemp_1up3_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_5(security_hall_itemp_1up4_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_6(security_hall_itemp_1up5_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_7(security_hall_itemp_1up6_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_8(security_hall_itemp_20ring_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_9(security_hall_itemp_5ring_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_10(security_hall_itemp_barrier_text) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_11(security_hall_itemp_bomb_text) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_12(security_hall_itemp_life_text) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_13(security_hall_itemp_magnet_text) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_14(security_hall_itemp_randomring_text) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_15(security_hall_itemp_speed_text) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_16(security_hall_itemp_super_text) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_17(security_hall_kyotu32_marukage_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_18(security_hall_kyotu64_marukage_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_19(security_hall_sikake_01_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_20(security_hall_sikake_02_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_21(security_hall_sikake_03_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_22(security_hall_sikake_04_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_23(security_hall_sikake_05_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_24(security_hall_sikake_06_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_25(security_hall_sikake_07_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_26(security_hall_sikake_08_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_27(security_hall_sikake_09_32_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_28(security_hall_sikake_10_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_29(security_hall_sikake_11_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_30(security_hall_sikake_12_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_31(security_hall_sikake_13_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_32(security_hall_sikake_14_32_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_33(security_hall_sikake_15_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_34(security_hall_sikake_16_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_35(security_hall_sikake_17_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_36(security_hall_sikake_18_128_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_37(security_hall_sikake_19_128_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_38(security_hall_sikake_20_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_39(security_hall_sikake_21_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_40(security_hall_sikake_22_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_41(security_hall_sikake_23_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_42(security_hall_sikake_24_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_43(security_hall_sikake_25_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_44(security_hall_sikake_26_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_45(security_hall_sikake_27_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_46(security_hall_sikake_28_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_47(security_hall_sikake_29_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_48(security_hall_sikake_30_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_49(security_hall_sikake_31_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_50(security_hall_sikake_32_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_51(security_hall_sikake_33_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_52(security_hall_sikake_34_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_53(security_hall_sikake_35_32_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_54(security_hall_sikake_36_32_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_55(security_hall_sikake_37_32_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_56(security_hall_sikake_38_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_57(security_hall_sikake_39_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_58(security_hall_sikake_40_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_59(security_hall_sikake_41_32_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_60(security_hall_sikake_42_32_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_61(security_hall_sikake_43_32_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_62(security_hall_sikake_44_32_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_63(security_hall_sikake_45_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_64(security_hall_sikake_46_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_65(security_hall_sikake_47_128_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_66(security_hall_sikake_48_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_67(security_hall_sikake_49_64_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_68(security_hall_sikake_50_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_69(security_hall_sikake_51_64_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_70(security_hall_sikake_52_32_label) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_71(security_hall_thhikari01_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_72(security_hall_thhikari02_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_73(security_hall_thhikari03_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_74(security_hall_thhikari04_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_75(security_hall_thhikari05_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_76(security_hall_thhikari06_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_77(security_hall_thhikari07_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_78(security_hall_thhikari08_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_79(security_hall_thtsubu01_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_80(security_hall_thtsubu02_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_81(security_hall_thtsubu03_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_82(security_hall_thtsubu04_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_83(security_hall_thtsubu05_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_84(security_hall_thtsubu06_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_85(security_hall_thtsubu07_label_1) },
    { security_hall_chunk_scene_assets_texture_list_1_names_fields_86(security_hall_thtsubu08_label_1) },
};

NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_1 = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_1.inc"
    security_hall_chunk_scene_assets_texture_list_1_fields_0(security_hall_chunk_scene_assets_texture_list_1_names)
};

char security_hall_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char security_hall_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char security_hall_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char security_hall_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char security_hall_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char security_hall_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char security_hall_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char security_hall_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char security_hall_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char security_hall_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char security_hall_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char security_hall_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char security_hall_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char security_hall_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char security_hall_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char security_hall_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char security_hall_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char security_hall_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char security_hall_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char security_hall_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char security_hall_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char security_hall_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char security_hall_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char security_hall_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char security_hall_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char security_hall_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char security_hall_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char security_hall_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char security_hall_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char security_hall_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char security_hall_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char security_hall_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char security_hall_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char security_hall_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char security_hall_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char security_hall_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char security_hall_dust01_label_1[7] __attribute__((aligned(4))) = "dust01";

char security_hall_dust02_label_1[7] __attribute__((aligned(4))) = "dust02";

char security_hall_dust03_label_1[7] __attribute__((aligned(4))) = "dust03";

char security_hall_dust04_label_1[7] __attribute__((aligned(4))) = "dust04";

char security_hall_dust05_label_1[7] __attribute__((aligned(4))) = "dust05";

char security_hall_dust06_label_1[7] __attribute__((aligned(4))) = "dust06";

char security_hall_dust07_label_1[7] __attribute__((aligned(4))) = "dust07";

char security_hall_dust08_label_1[7] __attribute__((aligned(4))) = "dust08";

char security_hall_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char security_hall_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char security_hall_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char security_hall_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char security_hall_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char security_hall_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char security_hall_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char security_hall_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char security_hall_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char security_hall_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char security_hall_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char security_hall_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char security_hall_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char security_hall_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char security_hall_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char security_hall_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char security_hall_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char security_hall_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char security_hall_kiran01_label_1[8] __attribute__((aligned(4))) = "kiran01";

char security_hall_kiran02_label_1[8] __attribute__((aligned(4))) = "kiran02";

char security_hall_kiran03_label_1[8] __attribute__((aligned(4))) = "kiran03";

char security_hall_kiran04_label_1[8] __attribute__((aligned(4))) = "kiran04";

char security_hall_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char security_hall_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char security_hall_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char security_hall_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char security_hall_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char security_hall_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char security_hall_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char security_hall_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char security_hall_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char security_hall_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char security_hall_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char security_hall_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char security_hall_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char security_hall_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char security_hall_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char security_hall_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char security_hall_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char security_hall_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char security_hall_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char security_hall_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char security_hall_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char security_hall_ring01_label[7] __attribute__((aligned(4))) = "ring01";

char security_hall_ring02_label[7] __attribute__((aligned(4))) = "ring02";

char security_hall_ring03_label[7] __attribute__((aligned(4))) = "ring03";

char security_hall_ring04_label[7] __attribute__((aligned(4))) = "ring04";

char security_hall_ring05_label[7] __attribute__((aligned(4))) = "ring05";

char security_hall_ring06_label[7] __attribute__((aligned(4))) = "ring06";

char security_hall_ring07_label[7] __attribute__((aligned(4))) = "ring07";

char security_hall_ring08_label[7] __attribute__((aligned(4))) = "ring08";

char security_hall_roketthrust01_label_1[14] __attribute__((aligned(4))) = "roketthrust01";

char security_hall_roketthrust02_label_1[14] __attribute__((aligned(4))) = "roketthrust02";

char security_hall_roketthrust03_label_1[14] __attribute__((aligned(4))) = "roketthrust03";

char security_hall_roketthrust04_label_1[14] __attribute__((aligned(4))) = "roketthrust04";

char security_hall_roketthrust05_label_1[14] __attribute__((aligned(4))) = "roketthrust05";

char security_hall_roketthrust06_label_1[14] __attribute__((aligned(4))) = "roketthrust06";

char security_hall_roketthrust07_label_1[14] __attribute__((aligned(4))) = "roketthrust07";

char security_hall_roketthrust08_label_1[14] __attribute__((aligned(4))) = "roketthrust08";

char security_hall_snowp01_label_1[8] __attribute__((aligned(4))) = "snowp01";

char security_hall_snowp02_label_1[8] __attribute__((aligned(4))) = "snowp02";

char security_hall_snowp03_label_1[8] __attribute__((aligned(4))) = "snowp03";

char security_hall_snowp04_label_1[8] __attribute__((aligned(4))) = "snowp04";

char security_hall_snowp05_label_1[8] __attribute__((aligned(4))) = "snowp05";

char security_hall_snowp06_label_1[8] __attribute__((aligned(4))) = "snowp06";

char security_hall_snowp07_label_1[8] __attribute__((aligned(4))) = "snowp07";

char security_hall_snowp08_label_1[8] __attribute__((aligned(4))) = "snowp08";

char security_hall_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char security_hall_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char security_hall_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char security_hall_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char security_hall_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char security_hall_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char security_hall_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char security_hall_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char security_hall_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char security_hall_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_2_names[121] = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_2_names.inc"
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_0(security_hall_barria_n01_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_1(security_hall_barria_n02_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_2(security_hall_barria_n03_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_3(security_hall_barria_n04_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_4(security_hall_barria_n05_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_5(security_hall_barria_n06_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_6(security_hall_barria_n07_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_7(security_hall_barria_n08_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_8(security_hall_barria_t01_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_9(security_hall_barria_t02_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_10(security_hall_barria_t03_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_11(security_hall_barria_t04_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_12(security_hall_barria_t05_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_13(security_hall_barria_t06_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_14(security_hall_barria_t07_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_15(security_hall_barria_t08_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_16(security_hall_barria_t09_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_17(security_hall_barria_t10_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_18(security_hall_barria_t11_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_19(security_hall_bomb01_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_20(security_hall_bomb02_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_21(security_hall_bomb03_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_22(security_hall_bomb04_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_23(security_hall_bomb05_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_24(security_hall_bomb06_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_25(security_hall_bomb07_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_26(security_hall_bomb08_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_27(security_hall_bomb09_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_28(security_hall_bomb10_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_29(security_hall_bomb11_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_30(security_hall_bomb12_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_31(security_hall_bomb13_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_32(security_hall_bomb14_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_33(security_hall_bomb15_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_34(security_hall_bomb16_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_35(security_hall_bubble_text) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_36(security_hall_dust01_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_37(security_hall_dust02_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_38(security_hall_dust03_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_39(security_hall_dust04_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_40(security_hall_dust05_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_41(security_hall_dust06_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_42(security_hall_dust07_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_43(security_hall_dust08_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_44(security_hall_exp01_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_45(security_hall_exp02_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_46(security_hall_exp03_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_47(security_hall_exp04_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_48(security_hall_exp05_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_49(security_hall_exp06_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_50(security_hall_exp07_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_51(security_hall_exp08_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_52(security_hall_flame01_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_53(security_hall_flame02_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_54(security_hall_flame03_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_55(security_hall_flame04_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_56(security_hall_flame05_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_57(security_hall_flame06_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_58(security_hall_flame07_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_59(security_hall_flame08_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_60(security_hall_flame09_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_61(security_hall_flame10_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_62(security_hall_kiran01_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_63(security_hall_kiran02_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_64(security_hall_kiran03_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_65(security_hall_kiran04_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_66(security_hall_lens01_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_67(security_hall_lens02_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_68(security_hall_lens03_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_69(security_hall_lens04_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_70(security_hall_lens05_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_71(security_hall_lens06_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_72(security_hall_lens07_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_73(security_hall_muteki01_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_74(security_hall_muteki02_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_75(security_hall_muteki03_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_76(security_hall_muteki04_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_77(security_hall_muteki05_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_78(security_hall_muteki06_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_79(security_hall_muteki07_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_80(security_hall_muteki08_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_81(security_hall_mutekiball_text) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_82(security_hall_p_exp_text) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_83(security_hall_pan_jetb01_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_84(security_hall_pan_jetb02_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_85(security_hall_pan_jetb03_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_86(security_hall_panlight_text) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_87(security_hall_ring01_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_88(security_hall_ring02_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_89(security_hall_ring03_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_90(security_hall_ring04_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_91(security_hall_ring05_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_92(security_hall_ring06_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_93(security_hall_ring07_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_94(security_hall_ring08_label) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_95(security_hall_roketthrust01_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_96(security_hall_roketthrust02_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_97(security_hall_roketthrust03_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_98(security_hall_roketthrust04_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_99(security_hall_roketthrust05_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_100(security_hall_roketthrust06_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_101(security_hall_roketthrust07_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_102(security_hall_roketthrust08_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_103(security_hall_snowp01_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_104(security_hall_snowp02_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_105(security_hall_snowp03_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_106(security_hall_snowp04_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_107(security_hall_snowp05_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_108(security_hall_snowp06_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_109(security_hall_snowp07_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_110(security_hall_snowp08_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_111(security_hall_splash_a01_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_112(security_hall_splash_a02_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_113(security_hall_splash_a03_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_114(security_hall_splash_a04_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_115(security_hall_splash_a05_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_116(security_hall_splash_a06_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_117(security_hall_splash_a07_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_118(security_hall_splash_a08_label_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_119(security_hall_tsuchi_yama_text_1) },
    { security_hall_chunk_scene_assets_texture_list_2_names_fields_120(security_hall_watercolumn01_label) },
};

NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_2 = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_2.inc"
    security_hall_chunk_scene_assets_texture_list_2_fields_0(security_hall_chunk_scene_assets_texture_list_2_names)
};

char security_hall_enemy2_label_2[7] __attribute__((aligned(4))) = "enemy2";

char security_hall_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";

char security_hall_gun01_label_2[6] __attribute__((aligned(4))) = "gun01";

char security_hall_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";

char security_hall_miu128_ig009_label_4[13] __attribute__((aligned(4))) = "miu128_ig009";

char security_hall_miu128_pl001_label_5[13] __attribute__((aligned(4))) = "miu128_pl001";

char security_hall_miu128_sh001_label_4[13] __attribute__((aligned(4))) = "miu128_sh001";

char security_hall_miu128_sh002_label_3[13] __attribute__((aligned(4))) = "miu128_sh002";

char security_hall_miu128_sh003_label_2[13] __attribute__((aligned(4))) = "miu128_sh003";

char security_hall_miu128_sh004_label_2[13] __attribute__((aligned(4))) = "miu128_sh004";

char security_hall_miu128_sh005_label_2[13] __attribute__((aligned(4))) = "miu128_sh005";

char security_hall_miu128_sh006_label_2[13] __attribute__((aligned(4))) = "miu128_sh006";

char security_hall_miu128_sh007_label_2[13] __attribute__((aligned(4))) = "miu128_sh007";

char security_hall_miu128_sh008_label_3[13] __attribute__((aligned(4))) = "miu128_sh008";

char security_hall_miu128_sh010_label_2[13] __attribute__((aligned(4))) = "miu128_sh010";

char security_hall_miu128_sh012_label_2[13] __attribute__((aligned(4))) = "miu128_sh012";

char security_hall_miu256_sh001_label_2[13] __attribute__((aligned(4))) = "miu256_sh001";

char security_hall_miu32_ig002_label_2[12] __attribute__((aligned(4))) = "miu32_ig002";

char security_hall_miu32_sh001_label_2[12] __attribute__((aligned(4))) = "miu32_sh001";

char security_hall_miu32_sh002_label_2[12] __attribute__((aligned(4))) = "miu32_sh002";

char security_hall_miu64_ig008_label_3[12] __attribute__((aligned(4))) = "miu64_ig008";

char security_hall_miu64_ig011_label_3[12] __attribute__((aligned(4))) = "miu64_ig011";

char security_hall_miu64_ig015_label_5[12] __attribute__((aligned(4))) = "miu64_ig015";

char security_hall_miu64_ig017_label_2[12] __attribute__((aligned(4))) = "miu64_ig017";

char security_hall_miu64_ig019_label_2[12] __attribute__((aligned(4))) = "miu64_ig019";

char security_hall_miu64_sh001_label_4[12] __attribute__((aligned(4))) = "miu64_sh001";

char security_hall_miu64_sh002_label_2[12] __attribute__((aligned(4))) = "miu64_sh002";

char security_hall_miu64_sh003_label_2[12] __attribute__((aligned(4))) = "miu64_sh003";

char security_hall_miu64_sh004_label_2[12] __attribute__((aligned(4))) = "miu64_sh004";

char security_hall_miu64_sh005_label_2[12] __attribute__((aligned(4))) = "miu64_sh005";

char security_hall_miu64_sh006_label_2[12] __attribute__((aligned(4))) = "miu64_sh006";

char security_hall_miu64_sh007_label_2[12] __attribute__((aligned(4))) = "miu64_sh007";

char security_hall_miu64_sh008_label_2[12] __attribute__((aligned(4))) = "miu64_sh008";

char security_hall_miu64_sh010_label_2[12] __attribute__((aligned(4))) = "miu64_sh010";

char security_hall_miu64_sh011_label_3[12] __attribute__((aligned(4))) = "miu64_sh011";

char security_hall_miu64_sh012_label_2[12] __attribute__((aligned(4))) = "miu64_sh012";

char security_hall_miu64_sh013_label[12] __attribute__((aligned(4))) = "miu64_sh013";

char security_hall_miu64_sh014_label[12] __attribute__((aligned(4))) = "miu64_sh014";

char security_hall_miu64_sh015_label[12] __attribute__((aligned(4))) = "miu64_sh015";

char security_hall_pr64_6_label[7] __attribute__((aligned(4))) = "pr64_6";

char security_hall_pr_kage32_label[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_3_names[41] = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_3_names.inc"
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_0(security_hall_enemy2_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_1(security_hall_enemy_01_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_2(security_hall_gun01_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_3(security_hall_gun_logo001_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_4(security_hall_miu128_ig009_label_4) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_5(security_hall_miu128_pl001_label_5) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_6(security_hall_miu128_sh001_label_4) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_7(security_hall_miu128_sh002_label_3) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_8(security_hall_miu128_sh003_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_9(security_hall_miu128_sh004_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_10(security_hall_miu128_sh005_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_11(security_hall_miu128_sh006_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_12(security_hall_miu128_sh007_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_13(security_hall_miu128_sh008_label_3) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_14(security_hall_miu128_sh010_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_15(security_hall_miu128_sh012_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_16(security_hall_miu256_sh001_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_17(security_hall_miu32_ig002_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_18(security_hall_miu32_sh001_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_19(security_hall_miu32_sh002_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_20(security_hall_miu64_ig008_label_3) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_21(security_hall_miu64_ig011_label_3) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_22(security_hall_miu64_ig015_label_5) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_23(security_hall_miu64_ig017_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_24(security_hall_miu64_ig019_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_25(security_hall_miu64_sh001_label_4) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_26(security_hall_miu64_sh002_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_27(security_hall_miu64_sh003_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_28(security_hall_miu64_sh004_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_29(security_hall_miu64_sh005_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_30(security_hall_miu64_sh006_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_31(security_hall_miu64_sh007_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_32(security_hall_miu64_sh008_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_33(security_hall_miu64_sh010_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_34(security_hall_miu64_sh011_label_3) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_35(security_hall_miu64_sh012_label_2) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_36(security_hall_miu64_sh013_label) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_37(security_hall_miu64_sh014_label) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_38(security_hall_miu64_sh015_label) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_39(security_hall_pr64_6_label) },
    { security_hall_chunk_scene_assets_texture_list_3_names_fields_40(security_hall_pr_kage32_label) },
};

NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_3 = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_3.inc"
    security_hall_chunk_scene_assets_texture_list_3_fields_0(security_hall_chunk_scene_assets_texture_list_3_names)
};

NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_4_names[1] = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_4_names.inc"
    { security_hall_chunk_scene_assets_texture_list_4_names_fields_0(security_hall_miu64_sh013_label) },
};

NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_4 = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_4.inc"
    security_hall_chunk_scene_assets_texture_list_4_fields_0(security_hall_chunk_scene_assets_texture_list_4_names)
};

NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_5_names[1] = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_5_names.inc"
    { security_hall_chunk_scene_assets_texture_list_5_names_fields_0(security_hall_miu64_sh014_label) },
};

NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_5 = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_5.inc"
    security_hall_chunk_scene_assets_texture_list_5_fields_0(security_hall_chunk_scene_assets_texture_list_5_names)
};

NJS_TEXNAME security_hall_chunk_scene_assets_texture_list_6_names[1] = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_6_names.inc"
    { security_hall_chunk_scene_assets_texture_list_6_names_fields_0(security_hall_miu64_sh015_label) },
};

NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_6 = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_list_6.inc"
    security_hall_chunk_scene_assets_texture_list_6_fields_0(security_hall_chunk_scene_assets_texture_list_6_names)
};

Sint16 security_hall_chunk_scene_assets_chunk_model_polygon_list[294] = {
ASSET_security_hall_chunk_scene_assets_chunk_model_polygon_list
};

CnkNormalStream124 security_hall_chunk_scene_assets_vertex_list = {
ASSET_security_hall_chunk_scene_assets_vertex_list
};

NJS_CNK_MODEL security_hall_chunk_scene_assets_chunk_model = {
#include "assets/stg08D/security_hall_chunk_scene_assets_chunk_model.inc"
    security_hall_chunk_scene_assets_chunk_model_fields_0((Sint32*)&security_hall_chunk_scene_assets_vertex_list, security_hall_chunk_scene_assets_chunk_model_polygon_list)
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
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/set.h"





extern void BunchinInitialize(task *);
extern void CheckStageTaskRange(task *);
extern void ChunkPropInitialize(task *);
extern void ConditionalSpringBCreate(task *);
extern void ConditionalSpringCreate(task *);
extern void ObjectMessenger(task *);
extern void ObjectLevelUpItem(task *);
extern void EnemyKumi(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectUDReel(task *);
extern void PatrolShooterExecute(task *);
extern void HoverShooterExecute(task *);
extern void ObjectEEmi(task *);
extern void ContainerWood(task *);
extern void RotatingPlatformInitialize(task *);
extern void HintMonitorInitialize(task *);
extern void EnemyGold(task *);
extern void ContainerIron(task *);
extern void ObjectOri(task *);
extern NJS_TEXLIST FloatingRewardTextures;
extern void FloatingRewardUpdate(task *);
extern void GoalRingGCInitialize(task *);
extern void GroundMonitorUpdate(task *);
extern void HintBoxInitialize(task *);
extern void InitializeFogZone(task *);
extern void InteractionGCCreate(task *);
extern void ItemMonitorUpdate(task *);
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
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
extern void PathEnemyUpdate(task *);
extern void PlacementTargetInit(task *);
extern void RangeTaskInitialize(task *);
extern void Ring(task *);
extern NJS_TEXLIST RingGroupTextures;
extern void RingPlacementCircleInit(task *);
extern void RingPlacementWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void RingTriggerWaveInit(task *);
extern void RotatingPickupInitializeConfinement(task *);
extern void StageGCResourceTaskInit(task *);
extern void StageVolumeCreate(task *);
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern void ObjectWSMMLS(task *);
extern void ObjectSoapSw(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectPSkull(task *);
extern void ObjectSkull(task *);
extern void Minimal_Init(task *);
extern void ObjectCashbox(task *);
extern void Object3Spring(task *);
extern void ObjectKasoku(task *);
extern void ObjectBigjump(task *);
extern void ObjectChaoContainer(task *);
extern void ObjectEmerald(task *);
extern void ObjectCont(task *);
extern void ObjectKddoor(task *);
extern void ObjectKditembox(task *);
extern void ObjectKdwarphole(task *);
extern void ObjectLinklink(task *);
extern void ObjectDobjf(task *);
extern void ObjectFogsw(task *);
extern void ObjectFun(task *);
extern void ObjectLazer(task *);
extern void ObjectSGItemBox(task *);
extern void OscillatingSpringUpdate(task *);
extern void RidingOscillatingSpringUpdate(task *);
extern void ObjectSolidbox(task *);
extern void ObjectSwitch(task *);
extern void ObjectSSS(task *);
extern void ObjectLight(task *);
extern void ObjectMoney(task *);
extern void ObjectPanelarea(task *);
extern void ObjectPic(task *);
extern void ObjectStage(task *);
extern void ObjectTank(task *);
extern void ObjectWind(task *);
extern void ObjectWind2(task *);
extern void ObjectBombe(task *);
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST savepoint_body_texture_list;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST security_hall_scenery_texture_list;
extern NJS_TEXLIST *security_hall_security_hall_scenery_texture_lists[8];
extern NJS_TEXLIST *security_hall_ginja_scene_assets_texture_lists_1[14];
extern NJS_TEXLIST *security_hall_ginja_scene_assets_texture_lists_6[2];
extern NJS_TEXLIST *security_hall_ginja_scene_assets_texture_lists_7[2];
extern NJS_TEXLIST *security_hall_ginja_geometry_texture_lists_1[6];
extern NJS_TEXLIST *security_hall_ginja_geometry_texture_lists_2[2];
extern NJS_TEXLIST *security_hall_ginja_scene_props_texture_lists_1[4];
extern NJS_TEXLIST *security_hall_ginja_scene_props_texture_lists_2[2];
extern NJS_TEXLIST *security_hall_ginja_scene_props_texture_lists_3[2];
extern NJS_TEXLIST *security_hall_ginja_scene_models_texture_lists_1[4];
extern NJS_TEXLIST *security_hall_ginja_scene_models_texture_lists_3[2];
extern NJS_TEXLIST *security_hall_ginja_scene_models_texture_lists_4[4];
extern NJS_TEXLIST *security_hall_ginja_scene_models_texture_lists_5[9];
extern NJS_TEXLIST *security_hall_ginja_scene_descriptors_texture_lists[6];
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_1;
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_2;
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_3;
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_4;
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_5;
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_6;
extern NJS_TEXLIST pumpkin_hill_activation_particle_data_texture_list;
extern NJS_TEXLIST *security_hall_stage_prop_ginja_models_texture_lists[2];
extern NJS_TEXLIST security_hall_stage_prop_ginja_models_texture_list_2;
extern NJS_TEXLIST security_hall_stage_prop_ginja_models_texture_list_3;
extern NJS_TEXLIST *security_hall_bunchin_models_texture_lists[5];
extern NJS_TEXLIST *pumpkin_hill_chao_key_texture_links_texture_lists[2];
extern NJS_TEXLIST *security_hall_pipe_and_container_models_texture_lists_1[];
extern NJS_TEXLIST *security_hall_pipe_and_container_models_texture_lists_2[];
extern NJS_TEXLIST *security_hall_pipe_and_container_models_texture_lists_3[];
extern NJS_TEXLIST *pumpkin_hill_container_collision_and_breakage_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_placement_target_models_texture_lists[];
extern NJS_TEXLIST *particleEmitterTextureLists[];
extern NJS_TEXLIST *security_hall_emerald_models_texture_lists[];
extern NJS_TEXLIST *security_hall_sdk_scene_assets_texture_lists[];
extern NJS_TEXLIST *security_hall_hint_box_overlay_and_message_texture_lists[];
extern NJS_TEXLIST *security_hall_rotating_platform_texture_entries_texture_lists[];
extern NJS_TEXLIST *security_hall_ground_monitor_reward_models_texture_lists[];
extern NJS_TEXLIST *security_hall_item_monitor_geometry_and_actions_texture_lists[];
extern NJS_TEXLIST *security_hall_kdasiba_solids_and_effects_texture_lists_1[];
extern NJS_TEXLIST *security_hall_kdasiba_solids_and_effects_texture_lists_2[];
extern NJS_TEXLIST *security_hall_kdasiba_solids_and_effects_texture_lists_3[];
extern NJS_TEXLIST *security_hall_kdasiba_solids_and_effects_texture_lists_4[];
extern NJS_TEXLIST *security_hall_interaction_messages_texture_lists[];
extern NJS_TEXLIST *security_hall_normal_chunk_bank_texture_lists[];
extern NJS_TEXLIST *security_hall_omochao_models_texture_lists[];
extern NJS_TEXLIST *security_hall_fragment_collapse_resources_texture_lists[];
extern NJS_TEXLIST *securityhall_trajectory_launcher_and_motion_texture_list_pointers[];
extern NJS_TEXLIST *security_hall_switch_launcher_runtime_texture_lists[];
extern NJS_TEXLIST *security_hall_sikake_12_13_16_models_texture_lists[];
extern NJS_TEXLIST *security_hall_sikake_25_collision_and_models_texture_lists_1[];
extern NJS_TEXLIST *security_hall_sikake_25_collision_and_models_texture_lists_2[];
extern NJS_TEXLIST security_hall_model_resources_texture_list_2;
extern NJS_TEXLIST *security_hall_spring_platform_runtime_texture_lists[];
extern void o_ring_M1(task *);

NJS_TEXLIST *security_hall_chunk_scene_assets_texture_lists_1[19] = {
#include "assets/stg08D/security_hall_chunk_scene_assets_texture_lists_1.inc"
    security_hall_chunk_scene_assets_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &security_hall_model_resources_texture_list_2, &security_hall_stage_prop_ginja_models_texture_list_2, &security_hall_stage_prop_ginja_models_texture_list_3, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &pumpkin_hill_activation_particle_data_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList, &security_hall_chunk_scene_assets_texture_list_4, &security_hall_chunk_scene_assets_texture_list_5, &security_hall_chunk_scene_assets_texture_list_6),
};

NJS_TEXLIST **security_hall_chunk_scene_assets_texture_lists_2[45] = {
    security_hall_chunk_scene_assets_texture_lists_1, security_hall_sdk_scene_assets_texture_lists,
    security_hall_emerald_models_texture_lists, security_hall_ground_monitor_reward_models_texture_lists,
    security_hall_item_monitor_geometry_and_actions_texture_lists,
    security_hall_bunchin_models_texture_lists,
    security_hall_rotating_platform_texture_entries_texture_lists,
    security_hall_stage_prop_ginja_models_texture_lists, pumpkin_hill_placement_target_models_texture_lists,
    security_hall_spring_platform_runtime_texture_lists,
    security_hall_pipe_and_container_models_texture_lists_1,
    security_hall_fragment_collapse_resources_texture_lists,
    pumpkin_hill_container_collision_and_breakage_texture_lists,
    security_hall_pipe_and_container_models_texture_lists_3, security_hall_normal_chunk_bank_texture_lists,
    security_hall_switch_launcher_runtime_texture_lists,
    security_hall_sikake_25_collision_and_models_texture_lists_1,
    securityhall_trajectory_launcher_and_motion_texture_list_pointers,
    security_hall_sikake_12_13_16_models_texture_lists,
    security_hall_hint_box_overlay_and_message_texture_lists,
    security_hall_interaction_messages_texture_lists,
    security_hall_kdasiba_solids_and_effects_texture_lists_1,
    security_hall_kdasiba_solids_and_effects_texture_lists_4,
    security_hall_kdasiba_solids_and_effects_texture_lists_2,
    security_hall_pipe_and_container_models_texture_lists_2,
    pumpkin_hill_chao_key_texture_links_texture_lists, particleEmitterTextureLists,
    security_hall_omochao_models_texture_lists, security_hall_kdasiba_solids_and_effects_texture_lists_3,
    security_hall_ginja_scene_assets_texture_lists_6, security_hall_ginja_scene_props_texture_lists_1,
    security_hall_ginja_scene_descriptors_texture_lists, security_hall_security_hall_scenery_texture_lists,
    security_hall_ginja_scene_assets_texture_lists_1, security_hall_ginja_geometry_texture_lists_2,
    security_hall_ginja_scene_models_texture_lists_1, security_hall_ginja_scene_models_texture_lists_4,
    security_hall_ginja_scene_props_texture_lists_2, security_hall_ginja_scene_assets_texture_lists_7,
    security_hall_ginja_scene_models_texture_lists_3, security_hall_ginja_scene_props_texture_lists_3,
    security_hall_sikake_25_collision_and_models_texture_lists_2,
    security_hall_ginja_geometry_texture_lists_1, security_hall_ginja_scene_models_texture_lists_5, NULL
};

char security_hall_objtex_stg08_texture_name[13] __attribute__((aligned(4))) = "objtex_stg08";

char security_hall_efftex_common_texture_name[14] __attribute__((aligned(4))) = "efftex_common";

char security_hall_objtex_common_texture_name[14] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE security_hall_chunk_scene_assets_texture_archive_table[5] = {
    { security_hall_objtex_stg08_texture_name, &security_hall_chunk_scene_assets_texture_list_3 },
    { security_hall_efftex_common_texture_name, &security_hall_chunk_scene_assets_texture_list_2 },
    { security_hall_objtex_common_texture_name, &security_hall_chunk_scene_assets_texture_list_1 },
    { NULL, &security_hall_scenery_texture_list },
    { NULL, NULL },
};

char security_hall_ring_text[8] __attribute__((aligned(4))) = "RING   ";

char security_hall_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";

char security_hall_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char security_hall_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";

char security_hall_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";

char security_hall_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";

char security_hall_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char security_hall_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";

char security_hall_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";

char security_hall_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";

char security_hall_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char security_hall_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char security_hall_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char security_hall_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";

char security_hall_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";

char security_hall_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";

char security_hall_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";

char security_hall_ori_text[4] __attribute__((aligned(4))) = "ORI";

char security_hall_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";

char security_hall_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";

char security_hall_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";

char security_hall_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";

char security_hall_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char security_hall_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";

char security_hall_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";

char security_hall_msger_text[6] __attribute__((aligned(4))) = "MSGER";

char security_hall_sss_text[4] __attribute__((aligned(4))) = "SSS";

char security_hall_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";

char security_hall_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";

char security_hall_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";

char security_hall_skull_text[6] __attribute__((aligned(4))) = "SKULL";

char security_hall_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";

char security_hall_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";

char security_hall_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";

char security_hall_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";

char security_hall_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";

char security_hall_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";

char security_hall_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";

char security_hall_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";

char security_hall_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char security_hall_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";

char security_hall_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";

char security_hall_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";

char security_hall_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";

char security_hall_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";

char security_hall_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";

char security_hall_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";

char security_hall_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";

char security_hall_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";

char security_hall_cwall_text[6] __attribute__((aligned(4))) = "CWALL";

char security_hall_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";

char security_hall_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";

char security_hall_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";

char security_hall_eflensf0_label[9] __attribute__((aligned(4))) = "EFLENSF0";

char security_hall_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";

char security_hall_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";

char security_hall_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";

char security_hall_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";

char security_hall_e_ai_text[5] __attribute__((aligned(4))) = "E AI";

char security_hall_e_kyoko_text[8] __attribute__((aligned(4))) = "E KYOKO";

char security_hall_panelarea_text[10] __attribute__((aligned(4))) = "PANELAREA";

char security_hall_lazer_text[6] __attribute__((aligned(4))) = "LAZER";

char security_hall_tank_text[5] __attribute__((aligned(4))) = "TANK";

char security_hall_bombe_text[6] __attribute__((aligned(4))) = "BOMBE";

char security_hall_cashbox_text[8] __attribute__((aligned(4))) = "CASHBOX";

char security_hall_fun_text[4] __attribute__((aligned(4))) = "FUN";

char security_hall_wind_text[5] __attribute__((aligned(4))) = "WIND";

char security_hall_redlamp_text[8] __attribute__((aligned(4))) = "REDLAMP";

char security_hall_light_text[6] __attribute__((aligned(4))) = "LIGHT";

char security_hall_cont_text[5] __attribute__((aligned(4))) = "CONT";

char security_hall_pic_text[4] __attribute__((aligned(4))) = "PIC";

char security_hall_fogsw_text[6] __attribute__((aligned(4))) = "FOGSW";

char security_hall_money_text[6] __attribute__((aligned(4))) = "MONEY";

char security_hall_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";

char security_hall_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";

char security_hall_e_path_text[7] __attribute__((aligned(4))) = "E PATH";

char security_hall_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";

char security_hall_dobjf_text[6] __attribute__((aligned(4))) = "DOBJF";

char security_hall_wind2_label[6] __attribute__((aligned(4))) = "WIND2";

char security_hall_sg_itembox_text[11] __attribute__((aligned(4))) = "SG_ITEMBOX";

char security_hall_sg_ring_text[8] __attribute__((aligned(4))) = "SG_RING";

char security_hall_sg_spra_text[8] __attribute__((aligned(4))) = "SG_SPRA";

char security_hall_sg_sprb_text[8] __attribute__((aligned(4))) = "SG_SPRB";

char security_hall_sg_searchbox_text[13] __attribute__((aligned(4))) = "SG_SEARCHBOX";

char security_hall_stage_text[6] __attribute__((aligned(4))) = "STAGE";

OBJ_ITEMENTRY security_hall_chunk_scene_assets_set_objects[85] = {
    { 2, 2, 0x0001, 90000.0f, Ring, security_hall_ring_text },
    { 2, 2, 0x0021, 90000.0f, RingPlacementWaveInit, security_hall_ring_linear_text },
    { 2, 2, 0x0021, 90000.0f, RingPlacementCircleInit, security_hall_ring_circle_text },
    { 2, 2, 0x0001, 90000.0f, ObjectSpring, security_hall_spra_text },
    { 2, 2, 0x0001, 90000.0f, ObjectSpringB, security_hall_sprb_text },
    { 2, 2, 0x0001, 90000.0f, Object3Spring, security_hall_3_spring_label },
    { 6, 2, 0x0001, 90000.0f, ObjectBigjump, security_hall_bigjump_text },
    { 2, 2, 0x0001, 90000.0f, ObjectKasoku, security_hall_kasoku_text },
    { 14, 2, 0x0001, 90000.0f, ObjectSavePoint, security_hall_savepoint_text },
    { 2, 2, 0x0001, 90000.0f, ObjectSwitch, security_hall_switch_text },
    { 2, 2, 0x0031, 90000.0f, GroundMonitorUpdate, security_hall_itembox_text },
    { 2, 2, 0x0031, 90000.0f, ItemMonitorUpdate, security_hall_itemboxair_text },
    { 2, 2, 0x0031, 90000.0f, FloatingRewardUpdate, security_hall_itemboxballoon_text },
    { 2, 2, 0x0001, 90000.0f, ObjectLevelUpItem, security_hall_levupdai_text },
    { 2, 2, 0x0001, 90000.0f, GoalRingGCInitialize, security_hall_goalring_text },
    { 2, 2, 0x0085, 90000.0f, ObjectEmerald, security_hall_emerald_text },
    { 2, 2, 0x0001, 360000.0f, ObjectUDReel, security_hall_udreel_text },
    { 2, 2, 0x0001, 250000.0f, ObjectOri, security_hall_ori_text },
    { 2, 2, 0x0001, 90000.0f, PlacementTargetInit, security_hall_dynamite_text },
    { 2, 2, 0x0001, 360000.0f, ContainerWood, security_hall_contwood_text },
    { 2, 2, 0x0001, 360000.0f, ContainerIron, security_hall_contiron_text },
    { 6, 2, 0x0001, 90000.0f, ObjectRocketLauncher, security_hall_rocket_text },
    { 6, 2, 0x0001, 90000.0f, ObjectRocketMissile, security_hall_rocketmisssile_text },
    { 2, 2, 0x0001, 250000.0f, HintMonitorInitialize, security_hall_schbox_text },
    { 2, 2, 0x0001, 90000.0f, HintBoxInitialize, security_hall_hintbox_text },
    { 3, 2, 0x0001, 62500.0f, ObjectMessenger, security_hall_msger_text },
    { 3, 2, 0x0001, 90000.0f, ObjectSSS, security_hall_sss_text },
    { 2, 2, 0x0001, 360000.0f, ObjectSolidbox, security_hall_solidbox_text },
    { 2, 2, 0x0001, 90000.0f, StageGCResourceTaskInit, security_hall_dmyobj_text },
    { 2, 2, 0x0001, 90000.0f, ObjectSoapSw, security_hall_soap_sw_text },
    { 2, 2, 0x0001, 90000.0f, ObjectSkull, security_hall_skull_text },
    { 3, 2, 0x0001, 40000.0f, ObjectPSkull, security_hall_pskull_text },
    { 2, 2, 0x0001, 90000.0f, ObjectChaoPipe, security_hall_chaopipe_text },
    { 2, 2, 0x0001, 90000.0f, Minimal_Init, security_hall_minimal_text },
    { 2, 2, 0x0001, 90000.0f, ObjectWSMMLS, security_hall_wsmmls_text },
    { 2, 2, 0x0001, 360000.0f, ObjectChaoContainer, security_hall_contchao_text },
    { 2, 2, 0x0001, 90000.0f, StageVolumeCreate, security_hall_stoplsd_text },
    { 6, 2, 0x0001, 640000.0f, InteractionGCCreate, security_hall_knudai_text },
    { 6, 2, 0x0001, 90000.0f, ObjectKDasiba, security_hall_kdasiba_text },
    { 2, 2, 0x0005, 90000.0f, ObjectKdwarphole, security_hall_kdwarphole_text },
    { 6, 2, 0x0001, 90000.0f, ObjectKddoor, security_hall_kddoor_text },
    { 2, 2, 0x0031, 90000.0f, ObjectKditembox, security_hall_kditembox_text },
    { 2, 2, 0x0021, 90000.0f, RingTriggerWaveInit, security_hall_kddrngl_text },
    { 2, 2, 0x0021, 90000.0f, RingTriggerCircleInit, security_hall_kddrngc_text },
    { 2, 2, 0x0001, 90000.0f, ConditionalSpringCreate, security_hall_kdspring_text },
    { 2, 2, 0x0001, 90000.0f, ConditionalSpringBCreate, security_hall_kdspringb_text },
    { 2, 2, 0x0001, 90000.0f, ObjectCollisionSphere, security_hall_sphere_text },
    { 2, 2, 0x0001, 90000.0f, ObjectCollisionCylinder, security_hall_ccyl_text },
    { 2, 2, 0x0001, 90000.0f, ObjectCollisionRectangle, security_hall_ccube_text },
    { 2, 2, 0x0001, 90000.0f, ObjectCollisionWall, security_hall_cwall_text },
    { 2, 2, 0x0001, 90000.0f, ObjectCollisionWallCircle, security_hall_ccircle_text },
    { 2, 2, 0x0001, 90000.0f, ChunkPropInitialize, security_hall_modmod_text },
    { 2, 2, 0x0001, 90000.0f, RangeTaskInitialize, security_hall_effobj0_label },
    { 2, 2, 0x0002, 90000.0f, InitializeFogZone, security_hall_eflensf0_label },
    { 6, 2, 0x0001, 360000.0f, BunchinInitialize, security_hall_bunchin_text },
    { 2, 2, 0x0001, 90000.0f, RotatingPlatformInitialize, security_hall_ironball2_label },
    { 2, 2, 0x0005, 90000.0f, EnemyKumi, security_hall_e_kumi_text },
    { 2, 2, 0x0005, 90000.0f, ObjectEEmi, security_hall_e_emi_text },
    { 2, 2, 0x0005, 90000.0f, PatrolShooterExecute, security_hall_e_ai_text },
    { 2, 2, 0x0005, 90000.0f, HoverShooterExecute, security_hall_e_kyoko_text },
    { 2, 2, 0x0001, 1000000.0f, ObjectPanelarea, security_hall_panelarea_text },
    { 2, 2, 0x0001, 1440000.0f, ObjectLazer, security_hall_lazer_text },
    { 2, 2, 0x0001, 640000.0f, ObjectTank, security_hall_tank_text },
    { 2, 2, 0x0001, 90000.0f, ObjectBombe, security_hall_bombe_text },
    { 6, 2, 0x0005, 90000.0f, ObjectCashbox, security_hall_cashbox_text },
    { 2, 2, 0x0001, 250000.0f, ObjectFun, security_hall_fun_text },
    { 2, 2, 0x0001, 1000000.0f, ObjectWind, security_hall_wind_text },
    { 2, 2, 0x0001, 40000.0f, CheckStageTaskRange, security_hall_redlamp_text },
    { 2, 2, 0x0001, 40000.0f, ObjectLight, security_hall_light_text },
    { 6, 2, 0x0001, 640000.0f, ObjectCont, security_hall_cont_text },
    { 3, 2, 0x0001, 90000.0f, ObjectPic, security_hall_pic_text },
    { 2, 2, 0x0001, 360000.0f, ObjectFogsw, security_hall_fogsw_text },
    { 2, 2, 0x0001, 90000.0f, ObjectMoney, security_hall_money_text },
    { 2, 2, 0x0005, 90000.0f, StageObjectRangeExec, security_hall_big_the_cat_text },
    { 2, 2, 0x0001, 90000.0f, ObjectLinklink, security_hall_linklink_text },
    { 2, 2, 0x0005, 1000000.0f, PathEnemyUpdate, security_hall_e_path_text },
    { 2, 2, 0x0005, 40000.0f, EnemyGold, security_hall_e_gold_text },
    { 6, 2, 0x0001, 1000000.0f, ObjectDobjf, security_hall_dobjf_text },
    { 2, 2, 0x0001, 1000000.0f, ObjectWind2, security_hall_wind2_label },
    { 2, 2, 0x0001, 90000.0f, ObjectSGItemBox, security_hall_sg_itembox_text },
    { 2, 2, 0x0001, 90000.0f, o_ring_M1, security_hall_sg_ring_text },
    { 2, 2, 0x0001, 90000.0f, OscillatingSpringUpdate, security_hall_sg_spra_text },
    { 2, 2, 0x0001, 90000.0f, RidingOscillatingSpringUpdate, security_hall_sg_sprb_text },
    { 2, 2, 0x0001, 90000.0f, RotatingPickupInitializeConfinement, security_hall_sg_searchbox_text },
    { 6, 2, 0x0001, 1000000.0f, ObjectStage, security_hall_stage_text },
};

OBJ_ITEMTABLE security_hall_chunk_scene_assets_set_object_table = {
#include "assets/stg08D/security_hall_chunk_scene_assets_set_object_table.inc"
    security_hall_chunk_scene_assets_set_object_table_fields_0(security_hall_chunk_scene_assets_set_objects)
};
#include "src/OBJECT/shared/assets/scene/models/chunk_scene_models.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <MAIN/stage_setup_api.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/land.h>
#include <samt/sonic/player.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <OBJECT/fog_data_gc.h>
#include <MAIN/bgm_control_api.h>
#include <MAIN/player_scene_api.h>
#include <samt/sonic/fog.h>
#include <samt/shinobi/sg_maloc.h>


#include <common/emerald_types.h>
#include <MAIN/knuckles_control_local.h>

extern OBJ_LANDTABLE security_hall_security_hall_land_land_table;
extern TEX_PVMTABLE security_hall_chunk_scene_assets_texture_archive_table[];
extern NJS_TEXLIST **security_hall_chunk_scene_assets_texture_lists_2[];
extern OBJ_ITEMTABLE security_hall_chunk_scene_assets_set_object_table;
extern LIGHT security_hall_security_hall_setup_tables_lights[];
extern PL_KILLCOLLI security_hall_stage_setup_kill_collision_regions[];
extern PATH_TAG *security_hall_security_hall_setup_tables_route_table_2[];

GC_FOG_DATA security_hall_stage_setup_fog_data_2;
GC_FOG_DATA security_hall_stage_setup_fog_data_1;
s32 security_hall_stage_setup_signed_words;
OBJ_EDITTABLE *security_hall_stage_setup_word_state;
task *security_hall_stage_setup_task;
void *security_hall_stage_setup_runtime_pointer;

extern char security_hall_stg08_light_bin_filename[];
extern char security_hall_s_hall_adx_filename[];
extern char security_hall_bg_exec_text[];
extern char security_hall_stg08_fog_bin_filename[];
extern char security_hall_stg08_fog_b_bin_filename[];
extern char security_hall_mh0008_label[];
extern char security_hall_bh0008_label[];
extern char security_hall_eh0008_label[];
extern char security_hall_se_ac_sh_mlt_text[];
extern TreasureHintEntry security_hall_stage_setup_treasure_hint_entry_records[];
extern PATH_TAG *security_hall_security_hall_setup_tables_route_table_1[8];
extern EmeraldRenderStyle EmeraldStyle;
extern NJS_CNK_MODEL security_hall_chunk_scene_assets_chunk_model;
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_5;
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_6;
extern NJS_TEXLIST security_hall_chunk_scene_assets_texture_list_4;
extern f32 security_hall_floor_visibility_boundary_y;
extern f32 landShadowSelectionTopMargin;
void late_InitLandDraw(s32, OBJ_LANDTABLE *);
void BgExec(task *);
void BgExec_Display(task *);
void BgExec_Destroy(task *);
void PlayerMotionRegister(void);
void SecurityHallInitDrawHooks(void);
s32 LoadStageLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void FlashTaskCreateWithCount(f32, f32, f32, f32, u8, f32);
task *CreateObjectEmerald(NJS_POINT3 *, s8, s8);
task *CreateEmeraldGetSign(s32, s32);
task *CreatePlayerSnowTracker(s32, task *);
void EmeraldSetPaths(EmeraldPathDefinition **, s32);
extern const SE_TBL security_hall_security_hall_sound_bank_sound_table[7];

#include "samt/core.h"
#include "samt/sonic/sound.h"

size_assert(SE_TBL, 8);

const SE_TBL security_hall_security_hall_sound_bank_sound_table[7] = {
    { 5, 0, 0, 8, 0, 0 },
    { 5, 1, 0, 0, 0, 0 },
    { 5, 2, 0, 0, 0, 0 },
    { 5, 3, 0, 0, 0, 0 },
    { 5, 51, 0, 0, 0, 0 },
    { 6, 0, 0, 8, 0, 0 },
    { 6, 1, 0, 0, 0, 0 },
};

const SE_ENTRY security_hall_stage_setup_sound_entry = {
#include "assets/stg08D/security_hall_stage_setup_sound_entry.inc"
    security_hall_stage_setup_sound_entry_fields_0((SE_TBL *)security_hall_security_hall_sound_bank_sound_table)
};

static inline void SetSecurityHallLandVisibility(OBJ_LANDTABLE *table)
{
    OBJ_LANDENTRY *entry;
    s32 flags;
    s32 count;

    count = table->ssCount;
    entry = table->pLandEntry;
    while (count--) {
        flags = entry->slAttribute;
        if (flags & 0x60000000) {
            if (entry->yCenter > security_hall_floor_visibility_boundary_y)
                entry->slAttribute = flags & ~1;
            else
                entry->slAttribute = flags | 1;
        } else if (!(flags & 0x200)) {
            if (entry->yCenter > security_hall_floor_visibility_boundary_y)
                entry->slAttribute = flags & ~0x80000000;
            else
                entry->slAttribute = flags | 0x80000000;
        }
        ++entry;
    }
}
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void SecurityHallInit(void)
{
    task *background;

    late_InitLandDraw(128, &security_hall_security_hall_land_land_table);
    LoadTextureResourceGroups(security_hall_chunk_scene_assets_texture_archive_table, security_hall_chunk_scene_assets_texture_lists_2);
    CheckTextureResourceGroupsLoaded(security_hall_chunk_scene_assets_texture_archive_table, security_hall_chunk_scene_assets_texture_lists_2);

    security_hall_stage_setup_word_state = set_read_stage(0, 2048);
    set_start(&security_hall_chunk_scene_assets_set_object_table, security_hall_stage_setup_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);

    SetLightRecord(0, &security_hall_security_hall_setup_tables_lights[0]);
    SetLightRecord(1, &security_hall_security_hall_setup_tables_lights[1]);
    SetLightRecord(2, &security_hall_security_hall_setup_tables_lights[0]);
    SetLightRecord(3, &security_hall_security_hall_setup_tables_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);

    LoadStageLightFile(security_hall_stg08_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(security_hall_s_hall_adx_filename);
    path_create_manager(security_hall_security_hall_setup_tables_route_table_2);

    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, security_hall_bg_exec_text);
    if (background) {
        if (!security_hall_stage_setup_task)
            security_hall_stage_setup_task = background;
        background->disp = BgExec_Display;
        background->dest = BgExec_Destroy;
    }

    CreatePlayerFallDeathTask(security_hall_stage_setup_kill_collision_regions);
    PlayerMotionRegister();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback0C)
        stagePlayerEffectCallbacks.callback0C = CreateObjectEmerald;
    if (!stagePlayerEffectCallbacks.callback10)
        stagePlayerEffectCallbacks.callback10 = CreateEmeraldGetSign;
    if (!stagePlayerEffectCallbacks.flash_with_count)
        stagePlayerEffectCallbacks.flash_with_count = FlashTaskCreateWithCount;

    FogGCDataLoad(security_hall_stg08_fog_bin_filename, &security_hall_stage_setup_fog_data_2);
    FogGCDataLoad(security_hall_stg08_fog_b_bin_filename, &security_hall_stage_setup_fog_data_1);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(security_hall_mh0008_label);
    LoadCachedStageMessageFile(security_hall_bh0008_label);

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

    hunt_set_hints(security_hall_stage_setup_treasure_hint_entry_records);
    security_hall_stage_setup_runtime_pointer = hunt_load_hint_file(security_hall_eh0008_label);
    /* The emerald controller reads the leading fields of these PATH_TAG records. */
    EmeraldSetPaths((EmeraldPathDefinition **)security_hall_security_hall_setup_tables_route_table_1, 8);

    EmeraldStyle.flags = 0;
    EmeraldStyle.bobAmplitude = 1.0f;
    EmeraldStyle.bobSpeed = 0x180;
    EmeraldStyle.models[0] = EmeraldStyle.models[1] = EmeraldStyle.models[2] = &security_hall_chunk_scene_assets_chunk_model;
    EmeraldStyle.textures[0] = &security_hall_chunk_scene_assets_texture_list_5;
    EmeraldStyle.textures[1] = &security_hall_chunk_scene_assets_texture_list_6;
    EmeraldStyle.textures[2] = &security_hall_chunk_scene_assets_texture_list_4;
    EmeraldStyle.angularVelocity = 0xC0;

    SoundLoadMenuBank(security_hall_se_ac_sh_mlt_text, &security_hall_stage_setup_sound_entry);
    SecurityHallInitDrawHooks();
    CreatePlayerSnowTracker(0, NULL);
    if (sa2GameState.TWO_PLAYER)
        CreatePlayerSnowTracker(1, NULL);

    if (sa2GameState.TWO_PLAYER)
        SetSecurityHallLandVisibility(&security_hall_security_hall_land_land_table);

    landShadowSelectionTopMargin = 50.0f;
}

void SecurityHallFreeDrawHooks(void);
void EmeraldResetStyle(void);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void EmeraldClearPaths(void);
void PlayerMotionShutdown(void);
void GetStageTimer(u8 *minutes, u8 *seconds, u8 *frames);
void CreatePlayerMissedTask(s32 player);
s32 GetStageSwitchState(s32 track);
void SetStageSwitchState(s32 track, s32 enabled);

// Shut down placed objects, particles and land management, and release the stage textures.
void SecurityHallExit(void)
{
    landShadowSelectionTopMargin = 150.0f;
    SecurityHallFreeDrawHooks();
    EmeraldResetStyle();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    EmeraldClearPaths();
    syFree(security_hall_stage_setup_runtime_pointer);
    security_hall_stage_setup_runtime_pointer = NULL;

    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount)
        stagePlayerEffectCallbacks.flash_with_count = NULL;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    if (stagePlayerEffectCallbacks.callback0C == CreateObjectEmerald)
        stagePlayerEffectCallbacks.callback0C = NULL;
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign)
        stagePlayerEffectCallbacks.callback10 = NULL;

    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(security_hall_chunk_scene_assets_texture_archive_table, security_hall_chunk_scene_assets_texture_lists_2);
    set_end();
    if (security_hall_stage_setup_word_state) {
        FreeResourceBuffer(security_hall_stage_setup_word_state);
        security_hall_stage_setup_word_state = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

/** Tracks the active safe bank and issues the mission's timer warnings and timeout. */
void SecurityHallUpdateTimerAndPlayers(task *tp)
{
    taskwk *work = tp->twp;
    s32 selected;
    s32 candidate;
    s32 track;
    s32 player;
    s8 minutes;
    s8 seconds;
    s8 frames;

    CreateFogManager();
    switch (work->mode) {
    case 0:
        selected = -1;
        for (candidate = 0; candidate < 3; candidate++) {
            if (security_hall_stage_setup_signed_words != candidate && GetStageSwitchState(candidate + 1))
                selected = candidate;
        }
        if (selected >= 0 && security_hall_stage_setup_signed_words != selected)
            security_hall_stage_setup_signed_words = selected;
        for (track = 0; track < 3; track++)
            SetStageSwitchState(track + 1, security_hall_stage_setup_signed_words == track ? 1 : 0);
        break;
    }

    if (!sa2GameState.TWO_PLAYER) {
        GetStageTimer((u8 *)&minutes, (u8 *)&seconds, (u8 *)&frames);
        if (!sa2GameState.missionIndex && !sa2GameState.stopped39Signed) {
            if (minutes == 0 && seconds == 0 && frames == 10)
                voice_play(2019, 0);
            if (!*(const s8 *)&sa2GameState.titleStateBytes[4]) {
                if (minutes == 1 && seconds == 0 && frames == 0)
                    voice_play(2020, 0);
                if (minutes == 2 && seconds == 0 && frames == 0)
                    voice_play(2021, 0);
                if (minutes == 3 && seconds == 0 && frames == 0)
                    voice_play(2022, 0);
                if (minutes == 4 && seconds == 0 && frames == 0)
                    voice_play(2023, 0);
                if (minutes == 4 && seconds == 55 && frames == 0)
                    voice_play(2024, 0);
            }
        }
    }

    if (playerMissedTaskParent && !playerMissedTaskParent->ctp) {
        for (player = 0; player < 2; player++) {
            if (playertwp[player] && !(playerpwp[player]->item & 0x4000) &&
                playertwp[player]->pos.y < -1100.0f)
                CreatePlayerMissedTask(player);
        }
    }
}

#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>


void gjSetClearColorRGB(u8 red, u8 green, u8 blue);
void SelectFogManagerData(GC_FOG_DATA *fog);
void DrawCashboxPlacements(void);

void BgExec(task *tp)
{
    u8 framePad[16]; // stack padding
    taskwk *work = tp->twp;
    s32 count;
    OBJ_LANDENTRY *entry;
    s32 flags;

    gjSetClearColorRGB(0x5A, 0x82, 0x82);
    if (sa2GameState.stageFrameCount < 5U)
        work->smode = 0;

    if (work->smode & 1)
        SelectFogManagerData(&security_hall_stage_setup_fog_data_1);
    else
        SelectFogManagerData(&security_hall_stage_setup_fog_data_2);

    if (!sa2GameState.TWO_PLAYER) {
        count = security_hall_security_hall_land_land_table.ssCount;
        entry = security_hall_security_hall_land_land_table.pLandEntry;
        njPushMatrixEx();
        if (pCameraLocations[0]->pos.y > security_hall_floor_visibility_boundary_y) {
            while (count--) {
                flags = entry->slAttribute;
                if (flags & (LANDCOLL_SMALLRAD | LANDCOLL_TINYRAD)) {
                    if (entry->yCenter <= security_hall_floor_visibility_boundary_y)
                        entry->slAttribute = flags & ~LANDCOLL_GROUND;
                    else
                        entry->slAttribute = flags | LANDCOLL_GROUND;
                } else if (!(flags & LANDCOLL_UNK_09)) {
                    if (entry->yCenter <= security_hall_floor_visibility_boundary_y)
                        entry->slAttribute = flags & ~LANDDRAW_DRAW;
                    else
                        entry->slAttribute = flags | LANDDRAW_DRAW;
                }
                ++entry;
            }
        } else {
            while (count--) {
                flags = entry->slAttribute;
                if (flags & (LANDCOLL_SMALLRAD | LANDCOLL_TINYRAD)) {
                    if (entry->yCenter > security_hall_floor_visibility_boundary_y)
                        entry->slAttribute = flags & ~LANDCOLL_GROUND;
                    else
                        entry->slAttribute = flags | LANDCOLL_GROUND;
                } else if (!(flags & LANDCOLL_UNK_09)) {
                    if (entry->yCenter > security_hall_floor_visibility_boundary_y)
                        entry->slAttribute = flags & ~LANDDRAW_DRAW;
                    else
                        entry->slAttribute = flags | LANDDRAW_DRAW;
                }
                ++entry;
            }
        }
        njPopMatrixEx();
    }
}

void BgExec_Display(task *tp)
{
    if (pCameraLocations[0]->pos.y <= security_hall_floor_visibility_boundary_y)
        DrawCashboxPlacements();
}

void BgExec_Destroy(task *tp)
{
    if (security_hall_stage_setup_task == tp)
        security_hall_stage_setup_task = NULL;
}

#include "assets/stg08D/stage_setup.inc"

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
#include "samt/ninja/njcommon.h"
#include "MAIN/knuckles_control_local.h"
#include "samt/ninja/njbasic.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/set.h"
#include "samt/sonic/player.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/file_ctl.h"
#include "samt/ninja/njtexture.h"
#include "samt/shinobi/sg_maloc.h"
#include "samt/sonic/task.h"





extern void SecurityHallInit(void);
extern void SecurityHallExit(void);
extern void SecurityHallUpdateTimerAndPlayers(task *);
extern PATH_TAG shared_chunk_scene_models_route_1;
extern PATH_TAG shared_chunk_scene_models_route_2;
extern PATH_TAG shared_chunk_scene_models_route_3;
extern PATH_TAG shared_chunk_scene_models_route_4;
extern PATH_TAG shared_chunk_scene_models_route_5;
extern PATH_TAG shared_chunk_scene_models_route_6;
extern PATH_TAG shared_chunk_scene_models_route_7;
extern PATH_TAG shared_chunk_scene_models_route_8;

PATH_TAG *security_hall_security_hall_setup_tables_route_table_1[8] = {
    &shared_chunk_scene_models_route_1,
    &shared_chunk_scene_models_route_2,
    &shared_chunk_scene_models_route_3,
    &shared_chunk_scene_models_route_4,
    &shared_chunk_scene_models_route_5,
    &shared_chunk_scene_models_route_6,
    &shared_chunk_scene_models_route_7,
    &shared_chunk_scene_models_route_8
};

TreasureHintEntry security_hall_stage_setup_treasure_hint_entry_records[149] = {
    { 0, 0, { 0, 1, 2 } },
    { 0, 1, { 3, 4, 5 } },
    { 0, 2, { 6, 7, 8 } },
    { 0, 3, { 9, 10, 11 } },
    { 0, 4, { 12, 13, 14 } },
    { 0, 5, { 15, 16, 17 } },
    { 0, 6, { 18, 19, 20 } },
    { 0, 7, { 21, 22, 23 } },
    { 1, 0, { 24, 25, 26 } },
    { 1, 1, { 27, 28, 29 } },
    { 1, 2, { 30, 31, 32 } },
    { 1, 3, { 33, 34, 35 } },
    { 1, 4, { 36, 37, 38 } },
    { 1, 5, { 39, 40, 41 } },
    { 1, 6, { 42, 43, 44 } },
    { 1, 7, { 45, 46, 47 } },
    { 1, 8, { 48, 49, 50 } },
    { 1, 9, { 51, 52, 53 } },
    { 1, 10, { 54, 55, 56 } },
    { 1, 11, { 57, 58, 59 } },
    { 1, 12, { 60, 61, 62 } },
    { 1, 13, { 63, 64, 65 } },
    { 1, 14, { 66, 67, 68 } },
    { 1, 15, { 69, 70, 71 } },
    { 1, 16, { 72, 73, 74 } },
    { 1, 17, { 75, 76, 77 } },
    { 1, 18, { 78, 79, 80 } },
    { 1, 19, { 81, 82, 83 } },
    { 1, 20, { 84, 85, 86 } },
    { 1, 21, { 87, 88, 89 } },
    { 1, 22, { 90, 91, 92 } },
    { 1, 23, { 93, 94, 95 } },
    { 2, 0, { 96, 97, 98 } },
    { 2, 1, { 99, 100, 101 } },
    { 2, 2, { 102, 103, 104 } },
    { 2, 3, { 105, 106, 107 } },
    { 2, 4, { 108, 109, 110 } },
    { 2, 5, { 111, 112, 113 } },
    { 2, 6, { 114, 115, 116 } },
    { 2, 7, { 117, 118, 119 } },
    { 3, 0, { 120, 121, 122 } },
    { 3, 1, { 123, 124, 125 } },
    { 3, 2, { 126, 127, 128 } },
    { 3, 3, { 129, 130, 131 } },
    { 3, 4, { 132, 133, 134 } },
    { 3, 5, { 135, 136, 137 } },
    { 3, 6, { 138, 139, 140 } },
    { 3, 7, { 141, 142, 143 } },
    { 4, 0, { 144, 145, 146 } },
    { 4, 1, { 147, 148, 149 } },
    { 4, 2, { 150, 151, 152 } },
    { 4, 3, { 153, 154, 155 } },
    { 4, 4, { 156, 157, 158 } },
    { 4, 5, { 159, 160, 161 } },
    { 4, 6, { 162, 163, 164 } },
    { 4, 7, { 165, 166, 167 } },
    { 4, 8, { 168, 169, 170 } },
    { 4, 9, { 171, 172, 173 } },
    { 4, 10, { 174, 175, 176 } },
    { 4, 11, { 177, 178, 179 } },
    { 4, 12, { 180, 181, 182 } },
    { 4, 13, { 183, 184, 185 } },
    { 4, 14, { 186, 187, 188 } },
    { 4, 15, { 189, 190, 191 } },
    { 5, 0, { 192, 193, 194 } },
    { 5, 1, { 195, 196, 197 } },
    { 5, 2, { 198, 199, 200 } },
    { 5, 3, { 201, 202, 203 } },
    { 5, 4, { 204, 205, 206 } },
    { 5, 5, { 207, 208, 209 } },
    { 5, 6, { 210, 211, 212 } },
    { 5, 7, { 213, 214, 215 } },
    { 5, 8, { 216, 217, 218 } },
    { 5, 9, { 219, 220, 221 } },
    { 5, 10, { 222, 223, 224 } },
    { 5, 11, { 225, 226, 227 } },
    { 5, 12, { 228, 229, 230 } },
    { 5, 13, { 231, 232, 233 } },
    { 5, 14, { 234, 235, 236 } },
    { 5, 15, { 237, 238, 239 } },
    { 6, 0, { 240, 241, 242 } },
    { 6, 1, { 243, 244, 245 } },
    { 6, 2, { 246, 247, 248 } },
    { 6, 3, { 249, 250, 251 } },
    { 6, 4, { 252, 253, 254 } },
    { 6, 5, { 255, 256, 257 } },
    { 6, 6, { 258, 259, 260 } },
    { 6, 7, { 261, 262, 263 } },
    { 7, 0, { 264, 265, 266 } },
    { 7, 1, { 267, 268, 269 } },
    { 7, 2, { 270, 271, 272 } },
    { 7, 3, { 273, 274, 275 } },
    { 7, 4, { 276, 277, 278 } },
    { 7, 5, { 279, 280, 281 } },
    { 7, 6, { 282, 283, 284 } },
    { 7, 7, { 285, 286, 287 } },
    { 8, 0, { 288, 289, 290 } },
    { 8, 1, { 291, 292, 293 } },
    { 8, 2, { 294, 295, 296 } },
    { 8, 3, { 297, 298, 299 } },
    { 8, 4, { 300, 301, 302 } },
    { 8, 5, { 303, 304, 305 } },
    { 8, 6, { 306, 307, 308 } },
    { 8, 7, { 309, 310, 311 } },
    { 9, 0, { 312, 313, 314 } },
    { 9, 1, { 315, 316, 317 } },
    { 9, 2, { 318, 319, 320 } },
    { 10, 0, { 321, 322, 323 } },
    { 10, 1, { 324, 325, 326 } },
    { 10, 2, { 327, 328, 329 } },
    { 10, 3, { 330, 331, 332 } },
    { 10, 4, { 333, 334, 335 } },
    { 10, 5, { 336, 337, 338 } },
    { 10, 6, { 339, 340, 341 } },
    { 10, 7, { 342, 343, 344 } },
    { 10, 8, { 345, 346, 347 } },
    { 10, 9, { 348, 349, 350 } },
    { 10, 10, { 351, 352, 353 } },
    { 10, 11, { 354, 355, 356 } },
    { 10, 12, { 357, 358, 359 } },
    { 10, 13, { 360, 361, 362 } },
    { 10, 14, { 363, 364, 365 } },
    { 10, 15, { 366, 367, 368 } },
    { 10, 16, { 369, 370, 371 } },
    { 10, 17, { 372, 373, 374 } },
    { 10, 18, { 375, 376, 377 } },
    { 10, 19, { 378, 379, 380 } },
    { 10, 20, { 381, 382, 383 } },
    { 10, 21, { 384, 385, 386 } },
    { 10, 22, { 387, 388, 389 } },
    { 10, 23, { 390, 391, 392 } },
    { 10, 24, { 393, 394, 395 } },
    { 10, 25, { 396, 397, 398 } },
    { 10, 26, { 399, 400, 401 } },
    { 10, 27, { 402, 403, 404 } },
    { 10, 28, { 405, 406, 407 } },
    { 10, 29, { 408, 409, 410 } },
    { 10, 30, { 411, 412, 413 } },
    { 10, 31, { 414, 415, 416 } },
    { 10, 32, { 417, 418, 419 } },
    { 10, 33, { 420, 421, 422 } },
    { 10, 34, { 423, 424, 425 } },
    { 10, 35, { 426, 427, 428 } },
    { 10, 36, { 429, 430, 431 } },
    { 10, 37, { 432, 433, 434 } },
    { 10, 38, { 435, 436, 437 } },
    { 10, 39, { 438, 439, 440 } },
    { 10, 40, { 441, 442, 443 } },
    { -1, 0, { 0, 0, 0 } }
};

PATH_TAG * security_hall_security_hall_setup_tables_route_table_2[1] = {
    NULL,
};

NJS_MATERIAL security_hall_security_hall_setup_tables_materials[1] = {
ASSET_security_hall_security_hall_setup_tables_materials
};

Sint16 security_hall_security_hall_setup_tables_object_model_meshes_1_indices[6] = { 4, 3, 2, 1, 0, 0 };

NJS_MESHSET_GC24 security_hall_security_hall_setup_tables_object_model_meshes[1] = {
#include "assets/stg08D/security_setup_tables_object_model_meshes.inc"
    { security_setup_tables_object_model_meshes_fields_0(security_hall_security_hall_setup_tables_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 security_hall_security_hall_setup_tables_points[4] = {
ASSET_security_hall_security_hall_setup_tables_points
};

NJS_VECTOR security_hall_security_hall_setup_tables_vectors[4] = {
ASSET_security_hall_security_hall_setup_tables_vectors
};

NJS_MODEL security_hall_security_hall_setup_tables_object_model = {
#include "assets/stg08D/hall_security_hall_setup_tables_object_model.inc"
    hall_security_hall_setup_tables_object_model_fields_0(security_hall_security_hall_setup_tables_points, security_hall_security_hall_setup_tables_vectors, (NJS_MESHSET*)&security_hall_security_hall_setup_tables_object_model_meshes, security_hall_security_hall_setup_tables_materials)
};

NJS_OBJECT security_hall_security_hall_setup_tables_object = {
#include "assets/stg08D/hall_security_hall_setup_tables_object.inc"
    hall_security_hall_setup_tables_object_fields_0(&security_hall_security_hall_setup_tables_object_model, NULL, NULL)
};

PL_KILLCOLLI security_hall_stage_setup_kill_collision_regions[2] = {
    { 0x03FFFF, &security_hall_security_hall_setup_tables_object },
    { 0, NULL },
};

LIGHT security_hall_security_hall_setup_tables_lights[2] = { { 0.300000012f, 0.100000001f, 1.0f, 1.0f, 0.449999988f, 1.0f, 1.0f, 1.0f }, { 0.300000012f, 0.100000001f, 1.0f, 0.5f, 0.430000007f, 1.0f, 1.0f, 1.0f } };

SUBPRG_HEADER StageSubprogram = {
    "STG08   ", 0, { SecurityHallInit, SecurityHallExit, SecurityHallUpdateTimerAndPlayers },
};

f32 security_hall_floor_visibility_boundary_y = -210.0f;

char security_hall_stg08_light_bin_filename[16] __attribute__((aligned(4))) = "stg08_light.bin";

char security_hall_s_hall_adx_filename[11] __attribute__((aligned(4))) = "s_hall.adx";

char security_hall_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";

char security_hall_stg08_fog_bin_filename[14] __attribute__((aligned(4))) = "stg08_fog.bin";

char security_hall_stg08_fog_b_bin_filename[15] __attribute__((aligned(4))) = "stg08_fogB.bin";

char security_hall_mh0008_label[7] __attribute__((aligned(4))) = "mh0008";

char security_hall_bh0008_label[7] __attribute__((aligned(4))) = "bh0008";

char security_hall_eh0008_label[7] __attribute__((aligned(4))) = "eh0008";

char security_hall_se_ac_sh_mlt_text[13] __attribute__((aligned(4))) = "se_ac_sh.mlt";
