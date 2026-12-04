#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"

extern GJS_OBJECT cosmic_wall_2p_cosmic_scenery_models_object_01;
extern NJS_OBJECT cosmic_wall_2p_cosmic_scenery_models_object_02;
extern NJS_OBJECT cosmic_wall_2p_cosmic_scenery_models_object_03;
extern NJS_TEXLIST cosmic_wall_2p_cosmic_scenery_models_texture_list;

OBJ_LANDENTRY cosmic_wall_2p_cosmic_scenery_lands_land_entries[3] __attribute__((aligned(8))) = {
#include "assets/stg53D/cosmic_wall_2p_cosmic_scenery_lands_land_entries.inc"
    { cosmic_wall_2p_cosmic_scenery_lands_land_entries_fields_0((ANY_OBJECT *)&cosmic_wall_2p_cosmic_scenery_models_object_01, NULL) },
    { cosmic_wall_2p_cosmic_scenery_lands_land_entries_fields_1((ANY_OBJECT *)&cosmic_wall_2p_cosmic_scenery_models_object_02, NULL) },
    { cosmic_wall_2p_cosmic_scenery_lands_land_entries_fields_2((ANY_OBJECT *)&cosmic_wall_2p_cosmic_scenery_models_object_03, NULL) },
};

OBJ_LANDTABLE cosmic_wall_2p_cosmic_scenery_lands_land_table = {
#include "assets/stg53D/cosmic_wall_2p_cosmic_scenery_lands_land_table.inc"
    cosmic_wall_2p_cosmic_scenery_lands_land_table_fields_0(cosmic_wall_2p_cosmic_scenery_lands_land_entries, NULL, NULL, &cosmic_wall_2p_cosmic_scenery_models_texture_list)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char cosmic_wall_2p_ninja_meshes_bombfire_name[9];
extern char cosmic_wall_2p_ninja_meshes_itemp_10ring_name[13];
extern char cosmic_wall_2p_ninja_meshes_itemp_1up_name[10];
extern char cosmic_wall_2p_ninja_meshes_itemp_1up2_name[11];
extern char cosmic_wall_2p_ninja_meshes_itemp_1up3_name[11];
extern char cosmic_wall_2p_ninja_meshes_itemp_1up4_name[11];
extern char cosmic_wall_2p_ninja_meshes_itemp_1up5_name[11];
extern char cosmic_wall_2p_ninja_meshes_itemp_1up6_name[11];
extern char cosmic_wall_2p_ninja_meshes_itemp_20ring_name[13];
extern char cosmic_wall_2p_ninja_meshes_itemp_5ring_name[12];
extern char cosmic_wall_2p_ninja_meshes_itemp_barrier_name[14];
extern char cosmic_wall_2p_ninja_meshes_itemp_bomb_name[11];
extern char cosmic_wall_2p_ninja_meshes_itemp_life_name[11];
extern char cosmic_wall_2p_ninja_meshes_itemp_magnet_name[13];
extern char cosmic_wall_2p_ninja_meshes_itemp_randomring_name[17];
extern char cosmic_wall_2p_ninja_meshes_itemp_speed_name[12];
extern char cosmic_wall_2p_ninja_meshes_itemp_super_name[12];
extern char cosmic_wall_2p_ninja_meshes_kyotu32_marukage_name[17];
extern char cosmic_wall_2p_ninja_meshes_kyotu64_marukage_name[17];
extern char cosmic_wall_2p_ninja_meshes_sikake_01_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_02_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_03_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_04_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_05_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_06_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_07_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_08_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_09_32_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_10_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_11_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_12_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_13_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_14_32_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_15_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_16_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_17_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_18_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_19_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_20_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_21_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_22_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_23_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_24_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_25_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_26_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_27_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_28_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_29_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_30_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_31_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_32_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_33_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_34_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_35_32_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_36_32_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_37_32_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_38_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_39_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_40_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_41_32_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_42_32_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_43_32_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_44_32_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_45_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_46_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_47_128_name[14];
extern char cosmic_wall_2p_ninja_meshes_sikake_48_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_49_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_50_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_51_64_name[13];
extern char cosmic_wall_2p_ninja_meshes_sikake_52_32_name[13];
extern char cosmic_wall_2p_ninja_meshes_thhikari01_name[11];
extern char cosmic_wall_2p_ninja_meshes_thhikari02_name[11];
extern char cosmic_wall_2p_ninja_meshes_thhikari03_name[11];
extern char cosmic_wall_2p_ninja_meshes_thhikari04_name[11];
extern char cosmic_wall_2p_ninja_meshes_thhikari05_name[11];
extern char cosmic_wall_2p_ninja_meshes_thhikari06_name[11];
extern char cosmic_wall_2p_ninja_meshes_thhikari07_name[11];
extern char cosmic_wall_2p_ninja_meshes_thhikari08_name[11];
extern char cosmic_wall_2p_ninja_meshes_thtsubu01_name[10];
extern char cosmic_wall_2p_ninja_meshes_thtsubu02_name[10];
extern char cosmic_wall_2p_ninja_meshes_thtsubu03_name[10];
extern char cosmic_wall_2p_ninja_meshes_thtsubu04_name[10];
extern char cosmic_wall_2p_ninja_meshes_thtsubu05_name[10];
extern char cosmic_wall_2p_ninja_meshes_thtsubu06_name[10];
extern char cosmic_wall_2p_ninja_meshes_thtsubu07_name[10];
extern char cosmic_wall_2p_ninja_meshes_thtsubu08_name[10];
extern NJS_TEXNAME cosmic_wall_2p_ninja_meshes_01_texture_names[87];
extern NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_01;
extern char cosmic_wall_2p_ninja_meshes_barria_n01_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_n02_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_n03_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_n04_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_n05_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_n06_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_n07_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_n08_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t01_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t02_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t03_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t04_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t05_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t06_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t07_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t08_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t09_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t10_name[11];
extern char cosmic_wall_2p_ninja_meshes_barria_t11_name[11];
extern char cosmic_wall_2p_ninja_meshes_bomb01_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb02_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb03_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb04_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb05_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb06_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb07_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb08_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb09_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb10_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb11_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb12_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb13_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb14_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb15_name[7];
extern char cosmic_wall_2p_ninja_meshes_bomb16_name[7];
extern char cosmic_wall_2p_ninja_meshes_bubble_name[7];
extern char cosmic_wall_2p_ninja_meshes_dust01_name[7];
extern char cosmic_wall_2p_ninja_meshes_dust02_name[7];
extern char cosmic_wall_2p_ninja_meshes_dust03_name[7];
extern char cosmic_wall_2p_ninja_meshes_dust04_name[7];
extern char cosmic_wall_2p_ninja_meshes_dust05_name[7];
extern char cosmic_wall_2p_ninja_meshes_dust06_name[7];
extern char cosmic_wall_2p_ninja_meshes_dust07_name[7];
extern char cosmic_wall_2p_ninja_meshes_dust08_name[7];
extern char cosmic_wall_2p_ninja_meshes_exp01_name[6];
extern char cosmic_wall_2p_ninja_meshes_exp02_name[6];
extern char cosmic_wall_2p_ninja_meshes_exp03_name[6];
extern char cosmic_wall_2p_ninja_meshes_exp04_name[6];
extern char cosmic_wall_2p_ninja_meshes_exp05_name[6];
extern char cosmic_wall_2p_ninja_meshes_exp06_name[6];
extern char cosmic_wall_2p_ninja_meshes_exp07_name[6];
extern char cosmic_wall_2p_ninja_meshes_exp08_name[6];
extern char cosmic_wall_2p_ninja_meshes_flame01_name[8];
extern char cosmic_wall_2p_ninja_meshes_flame02_name[8];
extern char cosmic_wall_2p_ninja_meshes_flame03_name[8];
extern char cosmic_wall_2p_ninja_meshes_flame04_name[8];
extern char cosmic_wall_2p_ninja_meshes_flame05_name[8];
extern char cosmic_wall_2p_ninja_meshes_flame06_name[8];
extern char cosmic_wall_2p_ninja_meshes_flame07_name[8];
extern char cosmic_wall_2p_ninja_meshes_flame08_name[8];
extern char cosmic_wall_2p_ninja_meshes_flame09_name[8];
extern char cosmic_wall_2p_ninja_meshes_flame10_name[8];
extern char cosmic_wall_2p_ninja_meshes_kiran01_name[8];
extern char cosmic_wall_2p_ninja_meshes_kiran02_name[8];
extern char cosmic_wall_2p_ninja_meshes_kiran03_name[8];
extern char cosmic_wall_2p_ninja_meshes_kiran04_name[8];
extern char cosmic_wall_2p_ninja_meshes_lens01_name[7];
extern char cosmic_wall_2p_ninja_meshes_lens02_name[7];
extern char cosmic_wall_2p_ninja_meshes_lens03_name[7];
extern char cosmic_wall_2p_ninja_meshes_lens04_name[7];
extern char cosmic_wall_2p_ninja_meshes_lens05_name[7];
extern char cosmic_wall_2p_ninja_meshes_lens06_name[7];
extern char cosmic_wall_2p_ninja_meshes_lens07_name[7];
extern char cosmic_wall_2p_ninja_meshes_muteki01_name[9];
extern char cosmic_wall_2p_ninja_meshes_muteki02_name[9];
extern char cosmic_wall_2p_ninja_meshes_muteki03_name[9];
extern char cosmic_wall_2p_ninja_meshes_muteki04_name[9];
extern char cosmic_wall_2p_ninja_meshes_muteki05_name[9];
extern char cosmic_wall_2p_ninja_meshes_muteki06_name[9];
extern char cosmic_wall_2p_ninja_meshes_muteki07_name[9];
extern char cosmic_wall_2p_ninja_meshes_muteki08_name[9];
extern char cosmic_wall_2p_ninja_meshes_mutekiball_name[11];
extern char cosmic_wall_2p_ninja_meshes_p_exp_name[6];
extern char cosmic_wall_2p_ninja_meshes_pan_jetb01_name[11];
extern char cosmic_wall_2p_ninja_meshes_pan_jetb02_name[11];
extern char cosmic_wall_2p_ninja_meshes_pan_jetb03_name[11];
extern char cosmic_wall_2p_ninja_meshes_panlight_name[9];
extern char cosmic_wall_2p_ninja_meshes_ring01_name[7];
extern char cosmic_wall_2p_ninja_meshes_ring02_name[7];
extern char cosmic_wall_2p_ninja_meshes_ring03_name[7];
extern char cosmic_wall_2p_ninja_meshes_ring04_name[7];
extern char cosmic_wall_2p_ninja_meshes_ring05_name[7];
extern char cosmic_wall_2p_ninja_meshes_ring06_name[7];
extern char cosmic_wall_2p_ninja_meshes_ring07_name[7];
extern char cosmic_wall_2p_ninja_meshes_ring08_name[7];
extern char cosmic_wall_2p_ninja_meshes_roketthrust01_name[14];
extern char cosmic_wall_2p_ninja_meshes_roketthrust02_name[14];
extern char cosmic_wall_2p_ninja_meshes_roketthrust03_name[14];
extern char cosmic_wall_2p_ninja_meshes_roketthrust04_name[14];
extern char cosmic_wall_2p_ninja_meshes_roketthrust05_name[14];
extern char cosmic_wall_2p_ninja_meshes_roketthrust06_name[14];
extern char cosmic_wall_2p_ninja_meshes_roketthrust07_name[14];
extern char cosmic_wall_2p_ninja_meshes_roketthrust08_name[14];
extern char cosmic_wall_2p_ninja_meshes_snowp01_name[8];
extern char cosmic_wall_2p_ninja_meshes_snowp02_name[8];
extern char cosmic_wall_2p_ninja_meshes_snowp03_name[8];
extern char cosmic_wall_2p_ninja_meshes_snowp04_name[8];
extern char cosmic_wall_2p_ninja_meshes_snowp05_name[8];
extern char cosmic_wall_2p_ninja_meshes_snowp06_name[8];
extern char cosmic_wall_2p_ninja_meshes_snowp07_name[8];
extern char cosmic_wall_2p_ninja_meshes_snowp08_name[8];
extern char cosmic_wall_2p_ninja_meshes_splash_a01_name[11];
extern char cosmic_wall_2p_ninja_meshes_splash_a02_name[11];
extern char cosmic_wall_2p_ninja_meshes_splash_a03_name[11];
extern char cosmic_wall_2p_ninja_meshes_splash_a04_name[11];
extern char cosmic_wall_2p_ninja_meshes_splash_a05_name[11];
extern char cosmic_wall_2p_ninja_meshes_splash_a06_name[11];
extern char cosmic_wall_2p_ninja_meshes_splash_a07_name[11];
extern char cosmic_wall_2p_ninja_meshes_splash_a08_name[11];
extern char cosmic_wall_2p_ninja_meshes_tsuchi_yama_name[12];
extern char cosmic_wall_2p_ninja_meshes_watercolumn01_name[14];
extern NJS_TEXNAME cosmic_wall_2p_ninja_meshes_02_texture_names[121];
extern NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_02;
extern char cosmic_wall_2p_ninja_meshes_miu128_cg005_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu128_cg009_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu128_cg016_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu128_cg017_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu128_cw001_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu128_cw002_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu128_cw003_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu128_cw004_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu128_cw005_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu128_fr002_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu128_meh001_name[14];
extern char cosmic_wall_2p_ninja_meshes_miu256_cw001_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu256_cw002_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu256_fr001_name[13];
extern char cosmic_wall_2p_ninja_meshes_miu32_cw001_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu32_cw002_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu32_cw003_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu32_cw004_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu32_cw005_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cg003_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cg005_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cg006_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cg009_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cg020_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cg021_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cw001_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cw002_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cw003_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cw004_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cw005_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cw006_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cw007_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cw008_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cw009_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_cw010_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_ee001_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_ee002_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_fc003_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_fr001_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_fr004_name[12];
extern char cosmic_wall_2p_ninja_meshes_miu64_meh001_name[13];
extern NJS_TEXNAME cosmic_wall_2p_ninja_meshes_03_texture_names[41];
extern NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_03;
extern char cosmic_wall_2p_ninja_meshes_cosmic128_1_name[12];
extern char cosmic_wall_2p_ninja_meshes_cosmic128_2_name[12];
extern char cosmic_wall_2p_ninja_meshes_cosmic128_3_name[12];
extern char cosmic_wall_2p_ninja_meshes_cosmic256_1_name[12];
extern char cosmic_wall_2p_ninja_meshes_cosmic256_2_name[12];
extern char cosmic_wall_2p_ninja_meshes_cosmic32_1_name[11];
extern char cosmic_wall_2p_ninja_meshes_cosmic64_1_name[11];
extern char cosmic_wall_2p_ninja_meshes_cosmic64_2_name[11];
extern char cosmic_wall_2p_ninja_meshes_cosmic64_3_name[11];
extern char cosmic_wall_2p_ninja_meshes_cosmic64_5_name[11];
extern char cosmic_wall_2p_ninja_meshes_cosmic64_6_name[11];
extern char cosmic_wall_2p_ninja_meshes_et64_3_name[7];
extern char cosmic_wall_2p_ninja_meshes_mad256_3_name[9];
extern char cosmic_wall_2p_ninja_meshes_mad64_1_name[8];
extern char cosmic_wall_2p_ninja_meshes_mad64_2_name[8];
extern char cosmic_wall_2p_ninja_meshes_meteo128_13_name[12];
extern char cosmic_wall_2p_ninja_meshes_meteo128_5_name[11];
extern char cosmic_wall_2p_ninja_meshes_meteo256_6_name[11];
extern char cosmic_wall_2p_ninja_meshes_meteo64_9_name[10];
extern char cosmic_wall_2p_ninja_meshes_space128_12_name[12];
extern char cosmic_wall_2p_ninja_meshes_space128_17_name[12];
extern char cosmic_wall_2p_ninja_meshes_space128_2_name[11];
extern char cosmic_wall_2p_ninja_meshes_space128_3_name[11];
extern char cosmic_wall_2p_ninja_meshes_space128_4_name[11];
extern char cosmic_wall_2p_ninja_meshes_space128_5_name[11];
extern char cosmic_wall_2p_ninja_meshes_space128_7_name[11];
extern char cosmic_wall_2p_ninja_meshes_space128_8_name[11];
extern char cosmic_wall_2p_ninja_meshes_space128_9_name[11];
extern char cosmic_wall_2p_ninja_meshes_space256_2_name[11];
extern char cosmic_wall_2p_ninja_meshes_space256_3_name[11];
extern char cosmic_wall_2p_ninja_meshes_space256_5_name[11];
extern char cosmic_wall_2p_ninja_meshes_space256_7_name[11];
extern char cosmic_wall_2p_ninja_meshes_space32_2_name[10];
extern char cosmic_wall_2p_ninja_meshes_space32_3_name[10];
extern char cosmic_wall_2p_ninja_meshes_space32_5_name[10];
extern char cosmic_wall_2p_ninja_meshes_space32_6_name[10];
extern char cosmic_wall_2p_ninja_meshes_space32_7_name[10];
extern char cosmic_wall_2p_ninja_meshes_space512_1_name[11];
extern char cosmic_wall_2p_ninja_meshes_space512_2_name[11];
extern char cosmic_wall_2p_ninja_meshes_space64_1_name[10];
extern char cosmic_wall_2p_ninja_meshes_space64_14_name[11];
extern char cosmic_wall_2p_ninja_meshes_space64_18_name[11];
extern char cosmic_wall_2p_ninja_meshes_space64_19_name[11];
extern char cosmic_wall_2p_ninja_meshes_space64_4_name[10];
extern char cosmic_wall_2p_ninja_meshes_space64_8_name[10];
extern char cosmic_wall_2p_ninja_meshes_space64_9_name[10];
extern NJS_TEXNAME cosmic_wall_2p_ninja_meshes_04_texture_names[46];
extern NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_04;

char cosmic_wall_2p_ninja_meshes_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

char cosmic_wall_2p_ninja_meshes_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char cosmic_wall_2p_ninja_meshes_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

char cosmic_wall_2p_ninja_meshes_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char cosmic_wall_2p_ninja_meshes_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char cosmic_wall_2p_ninja_meshes_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char cosmic_wall_2p_ninja_meshes_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char cosmic_wall_2p_ninja_meshes_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char cosmic_wall_2p_ninja_meshes_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char cosmic_wall_2p_ninja_meshes_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char cosmic_wall_2p_ninja_meshes_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char cosmic_wall_2p_ninja_meshes_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char cosmic_wall_2p_ninja_meshes_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char cosmic_wall_2p_ninja_meshes_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char cosmic_wall_2p_ninja_meshes_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char cosmic_wall_2p_ninja_meshes_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char cosmic_wall_2p_ninja_meshes_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char cosmic_wall_2p_ninja_meshes_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char cosmic_wall_2p_ninja_meshes_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char cosmic_wall_2p_ninja_meshes_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cosmic_wall_2p_ninja_meshes_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cosmic_wall_2p_ninja_meshes_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char cosmic_wall_2p_ninja_meshes_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char cosmic_wall_2p_ninja_meshes_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char cosmic_wall_2p_ninja_meshes_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char cosmic_wall_2p_ninja_meshes_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char cosmic_wall_2p_ninja_meshes_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char cosmic_wall_2p_ninja_meshes_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char cosmic_wall_2p_ninja_meshes_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char cosmic_wall_2p_ninja_meshes_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char cosmic_wall_2p_ninja_meshes_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char cosmic_wall_2p_ninja_meshes_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char cosmic_wall_2p_ninja_meshes_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char cosmic_wall_2p_ninja_meshes_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char cosmic_wall_2p_ninja_meshes_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char cosmic_wall_2p_ninja_meshes_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char cosmic_wall_2p_ninja_meshes_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char cosmic_wall_2p_ninja_meshes_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char cosmic_wall_2p_ninja_meshes_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char cosmic_wall_2p_ninja_meshes_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char cosmic_wall_2p_ninja_meshes_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cosmic_wall_2p_ninja_meshes_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char cosmic_wall_2p_ninja_meshes_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char cosmic_wall_2p_ninja_meshes_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char cosmic_wall_2p_ninja_meshes_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char cosmic_wall_2p_ninja_meshes_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char cosmic_wall_2p_ninja_meshes_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char cosmic_wall_2p_ninja_meshes_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char cosmic_wall_2p_ninja_meshes_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char cosmic_wall_2p_ninja_meshes_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char cosmic_wall_2p_ninja_meshes_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char cosmic_wall_2p_ninja_meshes_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char cosmic_wall_2p_ninja_meshes_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char cosmic_wall_2p_ninja_meshes_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char cosmic_wall_2p_ninja_meshes_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char cosmic_wall_2p_ninja_meshes_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char cosmic_wall_2p_ninja_meshes_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char cosmic_wall_2p_ninja_meshes_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char cosmic_wall_2p_ninja_meshes_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char cosmic_wall_2p_ninja_meshes_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char cosmic_wall_2p_ninja_meshes_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char cosmic_wall_2p_ninja_meshes_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char cosmic_wall_2p_ninja_meshes_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char cosmic_wall_2p_ninja_meshes_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char cosmic_wall_2p_ninja_meshes_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char cosmic_wall_2p_ninja_meshes_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char cosmic_wall_2p_ninja_meshes_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char cosmic_wall_2p_ninja_meshes_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char cosmic_wall_2p_ninja_meshes_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char cosmic_wall_2p_ninja_meshes_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char cosmic_wall_2p_ninja_meshes_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char cosmic_wall_2p_ninja_meshes_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char cosmic_wall_2p_ninja_meshes_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char cosmic_wall_2p_ninja_meshes_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char cosmic_wall_2p_ninja_meshes_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char cosmic_wall_2p_ninja_meshes_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char cosmic_wall_2p_ninja_meshes_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char cosmic_wall_2p_ninja_meshes_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char cosmic_wall_2p_ninja_meshes_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char cosmic_wall_2p_ninja_meshes_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char cosmic_wall_2p_ninja_meshes_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char cosmic_wall_2p_ninja_meshes_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char cosmic_wall_2p_ninja_meshes_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char cosmic_wall_2p_ninja_meshes_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char cosmic_wall_2p_ninja_meshes_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char cosmic_wall_2p_ninja_meshes_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char cosmic_wall_2p_ninja_meshes_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME cosmic_wall_2p_ninja_meshes_01_texture_names[87] = {
#include "assets/stg53D/cosmic_wall_2p_ninja_meshes_01_texture_names.inc"
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_0(cosmic_wall_2p_ninja_meshes_bombfire_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_1(cosmic_wall_2p_ninja_meshes_itemp_10ring_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_2(cosmic_wall_2p_ninja_meshes_itemp_1up_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_3(cosmic_wall_2p_ninja_meshes_itemp_1up2_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_4(cosmic_wall_2p_ninja_meshes_itemp_1up3_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_5(cosmic_wall_2p_ninja_meshes_itemp_1up4_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_6(cosmic_wall_2p_ninja_meshes_itemp_1up5_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_7(cosmic_wall_2p_ninja_meshes_itemp_1up6_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_8(cosmic_wall_2p_ninja_meshes_itemp_20ring_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_9(cosmic_wall_2p_ninja_meshes_itemp_5ring_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_10(cosmic_wall_2p_ninja_meshes_itemp_barrier_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_11(cosmic_wall_2p_ninja_meshes_itemp_bomb_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_12(cosmic_wall_2p_ninja_meshes_itemp_life_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_13(cosmic_wall_2p_ninja_meshes_itemp_magnet_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_14(cosmic_wall_2p_ninja_meshes_itemp_randomring_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_15(cosmic_wall_2p_ninja_meshes_itemp_speed_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_16(cosmic_wall_2p_ninja_meshes_itemp_super_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_17(cosmic_wall_2p_ninja_meshes_kyotu32_marukage_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_18(cosmic_wall_2p_ninja_meshes_kyotu64_marukage_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_19(cosmic_wall_2p_ninja_meshes_sikake_01_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_20(cosmic_wall_2p_ninja_meshes_sikake_02_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_21(cosmic_wall_2p_ninja_meshes_sikake_03_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_22(cosmic_wall_2p_ninja_meshes_sikake_04_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_23(cosmic_wall_2p_ninja_meshes_sikake_05_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_24(cosmic_wall_2p_ninja_meshes_sikake_06_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_25(cosmic_wall_2p_ninja_meshes_sikake_07_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_26(cosmic_wall_2p_ninja_meshes_sikake_08_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_27(cosmic_wall_2p_ninja_meshes_sikake_09_32_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_28(cosmic_wall_2p_ninja_meshes_sikake_10_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_29(cosmic_wall_2p_ninja_meshes_sikake_11_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_30(cosmic_wall_2p_ninja_meshes_sikake_12_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_31(cosmic_wall_2p_ninja_meshes_sikake_13_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_32(cosmic_wall_2p_ninja_meshes_sikake_14_32_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_33(cosmic_wall_2p_ninja_meshes_sikake_15_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_34(cosmic_wall_2p_ninja_meshes_sikake_16_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_35(cosmic_wall_2p_ninja_meshes_sikake_17_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_36(cosmic_wall_2p_ninja_meshes_sikake_18_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_37(cosmic_wall_2p_ninja_meshes_sikake_19_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_38(cosmic_wall_2p_ninja_meshes_sikake_20_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_39(cosmic_wall_2p_ninja_meshes_sikake_21_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_40(cosmic_wall_2p_ninja_meshes_sikake_22_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_41(cosmic_wall_2p_ninja_meshes_sikake_23_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_42(cosmic_wall_2p_ninja_meshes_sikake_24_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_43(cosmic_wall_2p_ninja_meshes_sikake_25_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_44(cosmic_wall_2p_ninja_meshes_sikake_26_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_45(cosmic_wall_2p_ninja_meshes_sikake_27_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_46(cosmic_wall_2p_ninja_meshes_sikake_28_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_47(cosmic_wall_2p_ninja_meshes_sikake_29_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_48(cosmic_wall_2p_ninja_meshes_sikake_30_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_49(cosmic_wall_2p_ninja_meshes_sikake_31_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_50(cosmic_wall_2p_ninja_meshes_sikake_32_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_51(cosmic_wall_2p_ninja_meshes_sikake_33_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_52(cosmic_wall_2p_ninja_meshes_sikake_34_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_53(cosmic_wall_2p_ninja_meshes_sikake_35_32_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_54(cosmic_wall_2p_ninja_meshes_sikake_36_32_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_55(cosmic_wall_2p_ninja_meshes_sikake_37_32_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_56(cosmic_wall_2p_ninja_meshes_sikake_38_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_57(cosmic_wall_2p_ninja_meshes_sikake_39_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_58(cosmic_wall_2p_ninja_meshes_sikake_40_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_59(cosmic_wall_2p_ninja_meshes_sikake_41_32_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_60(cosmic_wall_2p_ninja_meshes_sikake_42_32_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_61(cosmic_wall_2p_ninja_meshes_sikake_43_32_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_62(cosmic_wall_2p_ninja_meshes_sikake_44_32_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_63(cosmic_wall_2p_ninja_meshes_sikake_45_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_64(cosmic_wall_2p_ninja_meshes_sikake_46_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_65(cosmic_wall_2p_ninja_meshes_sikake_47_128_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_66(cosmic_wall_2p_ninja_meshes_sikake_48_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_67(cosmic_wall_2p_ninja_meshes_sikake_49_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_68(cosmic_wall_2p_ninja_meshes_sikake_50_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_69(cosmic_wall_2p_ninja_meshes_sikake_51_64_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_70(cosmic_wall_2p_ninja_meshes_sikake_52_32_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_71(cosmic_wall_2p_ninja_meshes_thhikari01_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_72(cosmic_wall_2p_ninja_meshes_thhikari02_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_73(cosmic_wall_2p_ninja_meshes_thhikari03_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_74(cosmic_wall_2p_ninja_meshes_thhikari04_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_75(cosmic_wall_2p_ninja_meshes_thhikari05_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_76(cosmic_wall_2p_ninja_meshes_thhikari06_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_77(cosmic_wall_2p_ninja_meshes_thhikari07_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_78(cosmic_wall_2p_ninja_meshes_thhikari08_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_79(cosmic_wall_2p_ninja_meshes_thtsubu01_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_80(cosmic_wall_2p_ninja_meshes_thtsubu02_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_81(cosmic_wall_2p_ninja_meshes_thtsubu03_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_82(cosmic_wall_2p_ninja_meshes_thtsubu04_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_83(cosmic_wall_2p_ninja_meshes_thtsubu05_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_84(cosmic_wall_2p_ninja_meshes_thtsubu06_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_85(cosmic_wall_2p_ninja_meshes_thtsubu07_name) },
    { cosmic_wall_2p_ninja_meshes_01_texture_names_fields_86(cosmic_wall_2p_ninja_meshes_thtsubu08_name) },
};

NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_ninja_meshes_texture_list_01.inc"
    cosmic_wall_2p_ninja_meshes_texture_list_01_fields_0(cosmic_wall_2p_ninja_meshes_01_texture_names)
};

char cosmic_wall_2p_ninja_meshes_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char cosmic_wall_2p_ninja_meshes_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char cosmic_wall_2p_ninja_meshes_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char cosmic_wall_2p_ninja_meshes_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char cosmic_wall_2p_ninja_meshes_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char cosmic_wall_2p_ninja_meshes_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char cosmic_wall_2p_ninja_meshes_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char cosmic_wall_2p_ninja_meshes_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char cosmic_wall_2p_ninja_meshes_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char cosmic_wall_2p_ninja_meshes_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char cosmic_wall_2p_ninja_meshes_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char cosmic_wall_2p_ninja_meshes_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char cosmic_wall_2p_ninja_meshes_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char cosmic_wall_2p_ninja_meshes_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char cosmic_wall_2p_ninja_meshes_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char cosmic_wall_2p_ninja_meshes_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char cosmic_wall_2p_ninja_meshes_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char cosmic_wall_2p_ninja_meshes_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char cosmic_wall_2p_ninja_meshes_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char cosmic_wall_2p_ninja_meshes_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char cosmic_wall_2p_ninja_meshes_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char cosmic_wall_2p_ninja_meshes_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char cosmic_wall_2p_ninja_meshes_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char cosmic_wall_2p_ninja_meshes_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char cosmic_wall_2p_ninja_meshes_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char cosmic_wall_2p_ninja_meshes_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char cosmic_wall_2p_ninja_meshes_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char cosmic_wall_2p_ninja_meshes_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char cosmic_wall_2p_ninja_meshes_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char cosmic_wall_2p_ninja_meshes_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char cosmic_wall_2p_ninja_meshes_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char cosmic_wall_2p_ninja_meshes_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char cosmic_wall_2p_ninja_meshes_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char cosmic_wall_2p_ninja_meshes_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char cosmic_wall_2p_ninja_meshes_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char cosmic_wall_2p_ninja_meshes_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char cosmic_wall_2p_ninja_meshes_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char cosmic_wall_2p_ninja_meshes_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char cosmic_wall_2p_ninja_meshes_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char cosmic_wall_2p_ninja_meshes_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char cosmic_wall_2p_ninja_meshes_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char cosmic_wall_2p_ninja_meshes_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char cosmic_wall_2p_ninja_meshes_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char cosmic_wall_2p_ninja_meshes_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char cosmic_wall_2p_ninja_meshes_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char cosmic_wall_2p_ninja_meshes_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char cosmic_wall_2p_ninja_meshes_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char cosmic_wall_2p_ninja_meshes_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char cosmic_wall_2p_ninja_meshes_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char cosmic_wall_2p_ninja_meshes_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char cosmic_wall_2p_ninja_meshes_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char cosmic_wall_2p_ninja_meshes_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char cosmic_wall_2p_ninja_meshes_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char cosmic_wall_2p_ninja_meshes_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char cosmic_wall_2p_ninja_meshes_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char cosmic_wall_2p_ninja_meshes_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char cosmic_wall_2p_ninja_meshes_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char cosmic_wall_2p_ninja_meshes_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char cosmic_wall_2p_ninja_meshes_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char cosmic_wall_2p_ninja_meshes_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char cosmic_wall_2p_ninja_meshes_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char cosmic_wall_2p_ninja_meshes_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char cosmic_wall_2p_ninja_meshes_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char cosmic_wall_2p_ninja_meshes_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char cosmic_wall_2p_ninja_meshes_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char cosmic_wall_2p_ninja_meshes_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char cosmic_wall_2p_ninja_meshes_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char cosmic_wall_2p_ninja_meshes_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char cosmic_wall_2p_ninja_meshes_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char cosmic_wall_2p_ninja_meshes_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char cosmic_wall_2p_ninja_meshes_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char cosmic_wall_2p_ninja_meshes_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char cosmic_wall_2p_ninja_meshes_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char cosmic_wall_2p_ninja_meshes_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char cosmic_wall_2p_ninja_meshes_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char cosmic_wall_2p_ninja_meshes_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char cosmic_wall_2p_ninja_meshes_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char cosmic_wall_2p_ninja_meshes_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char cosmic_wall_2p_ninja_meshes_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char cosmic_wall_2p_ninja_meshes_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char cosmic_wall_2p_ninja_meshes_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char cosmic_wall_2p_ninja_meshes_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char cosmic_wall_2p_ninja_meshes_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char cosmic_wall_2p_ninja_meshes_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char cosmic_wall_2p_ninja_meshes_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char cosmic_wall_2p_ninja_meshes_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char cosmic_wall_2p_ninja_meshes_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char cosmic_wall_2p_ninja_meshes_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char cosmic_wall_2p_ninja_meshes_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char cosmic_wall_2p_ninja_meshes_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char cosmic_wall_2p_ninja_meshes_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char cosmic_wall_2p_ninja_meshes_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char cosmic_wall_2p_ninja_meshes_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char cosmic_wall_2p_ninja_meshes_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char cosmic_wall_2p_ninja_meshes_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char cosmic_wall_2p_ninja_meshes_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char cosmic_wall_2p_ninja_meshes_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char cosmic_wall_2p_ninja_meshes_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char cosmic_wall_2p_ninja_meshes_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char cosmic_wall_2p_ninja_meshes_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char cosmic_wall_2p_ninja_meshes_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char cosmic_wall_2p_ninja_meshes_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char cosmic_wall_2p_ninja_meshes_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char cosmic_wall_2p_ninja_meshes_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char cosmic_wall_2p_ninja_meshes_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char cosmic_wall_2p_ninja_meshes_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char cosmic_wall_2p_ninja_meshes_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char cosmic_wall_2p_ninja_meshes_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char cosmic_wall_2p_ninja_meshes_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char cosmic_wall_2p_ninja_meshes_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char cosmic_wall_2p_ninja_meshes_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char cosmic_wall_2p_ninja_meshes_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char cosmic_wall_2p_ninja_meshes_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char cosmic_wall_2p_ninja_meshes_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char cosmic_wall_2p_ninja_meshes_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char cosmic_wall_2p_ninja_meshes_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char cosmic_wall_2p_ninja_meshes_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char cosmic_wall_2p_ninja_meshes_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char cosmic_wall_2p_ninja_meshes_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char cosmic_wall_2p_ninja_meshes_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char cosmic_wall_2p_ninja_meshes_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME cosmic_wall_2p_ninja_meshes_02_texture_names[121] = {
#include "assets/stg53D/cosmic_wall_2p_ninja_meshes_02_texture_names.inc"
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_0(cosmic_wall_2p_ninja_meshes_barria_n01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_1(cosmic_wall_2p_ninja_meshes_barria_n02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_2(cosmic_wall_2p_ninja_meshes_barria_n03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_3(cosmic_wall_2p_ninja_meshes_barria_n04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_4(cosmic_wall_2p_ninja_meshes_barria_n05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_5(cosmic_wall_2p_ninja_meshes_barria_n06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_6(cosmic_wall_2p_ninja_meshes_barria_n07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_7(cosmic_wall_2p_ninja_meshes_barria_n08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_8(cosmic_wall_2p_ninja_meshes_barria_t01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_9(cosmic_wall_2p_ninja_meshes_barria_t02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_10(cosmic_wall_2p_ninja_meshes_barria_t03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_11(cosmic_wall_2p_ninja_meshes_barria_t04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_12(cosmic_wall_2p_ninja_meshes_barria_t05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_13(cosmic_wall_2p_ninja_meshes_barria_t06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_14(cosmic_wall_2p_ninja_meshes_barria_t07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_15(cosmic_wall_2p_ninja_meshes_barria_t08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_16(cosmic_wall_2p_ninja_meshes_barria_t09_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_17(cosmic_wall_2p_ninja_meshes_barria_t10_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_18(cosmic_wall_2p_ninja_meshes_barria_t11_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_19(cosmic_wall_2p_ninja_meshes_bomb01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_20(cosmic_wall_2p_ninja_meshes_bomb02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_21(cosmic_wall_2p_ninja_meshes_bomb03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_22(cosmic_wall_2p_ninja_meshes_bomb04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_23(cosmic_wall_2p_ninja_meshes_bomb05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_24(cosmic_wall_2p_ninja_meshes_bomb06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_25(cosmic_wall_2p_ninja_meshes_bomb07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_26(cosmic_wall_2p_ninja_meshes_bomb08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_27(cosmic_wall_2p_ninja_meshes_bomb09_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_28(cosmic_wall_2p_ninja_meshes_bomb10_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_29(cosmic_wall_2p_ninja_meshes_bomb11_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_30(cosmic_wall_2p_ninja_meshes_bomb12_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_31(cosmic_wall_2p_ninja_meshes_bomb13_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_32(cosmic_wall_2p_ninja_meshes_bomb14_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_33(cosmic_wall_2p_ninja_meshes_bomb15_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_34(cosmic_wall_2p_ninja_meshes_bomb16_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_35(cosmic_wall_2p_ninja_meshes_bubble_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_36(cosmic_wall_2p_ninja_meshes_dust01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_37(cosmic_wall_2p_ninja_meshes_dust02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_38(cosmic_wall_2p_ninja_meshes_dust03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_39(cosmic_wall_2p_ninja_meshes_dust04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_40(cosmic_wall_2p_ninja_meshes_dust05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_41(cosmic_wall_2p_ninja_meshes_dust06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_42(cosmic_wall_2p_ninja_meshes_dust07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_43(cosmic_wall_2p_ninja_meshes_dust08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_44(cosmic_wall_2p_ninja_meshes_exp01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_45(cosmic_wall_2p_ninja_meshes_exp02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_46(cosmic_wall_2p_ninja_meshes_exp03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_47(cosmic_wall_2p_ninja_meshes_exp04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_48(cosmic_wall_2p_ninja_meshes_exp05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_49(cosmic_wall_2p_ninja_meshes_exp06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_50(cosmic_wall_2p_ninja_meshes_exp07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_51(cosmic_wall_2p_ninja_meshes_exp08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_52(cosmic_wall_2p_ninja_meshes_flame01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_53(cosmic_wall_2p_ninja_meshes_flame02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_54(cosmic_wall_2p_ninja_meshes_flame03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_55(cosmic_wall_2p_ninja_meshes_flame04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_56(cosmic_wall_2p_ninja_meshes_flame05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_57(cosmic_wall_2p_ninja_meshes_flame06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_58(cosmic_wall_2p_ninja_meshes_flame07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_59(cosmic_wall_2p_ninja_meshes_flame08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_60(cosmic_wall_2p_ninja_meshes_flame09_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_61(cosmic_wall_2p_ninja_meshes_flame10_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_62(cosmic_wall_2p_ninja_meshes_kiran01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_63(cosmic_wall_2p_ninja_meshes_kiran02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_64(cosmic_wall_2p_ninja_meshes_kiran03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_65(cosmic_wall_2p_ninja_meshes_kiran04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_66(cosmic_wall_2p_ninja_meshes_lens01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_67(cosmic_wall_2p_ninja_meshes_lens02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_68(cosmic_wall_2p_ninja_meshes_lens03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_69(cosmic_wall_2p_ninja_meshes_lens04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_70(cosmic_wall_2p_ninja_meshes_lens05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_71(cosmic_wall_2p_ninja_meshes_lens06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_72(cosmic_wall_2p_ninja_meshes_lens07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_73(cosmic_wall_2p_ninja_meshes_muteki01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_74(cosmic_wall_2p_ninja_meshes_muteki02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_75(cosmic_wall_2p_ninja_meshes_muteki03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_76(cosmic_wall_2p_ninja_meshes_muteki04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_77(cosmic_wall_2p_ninja_meshes_muteki05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_78(cosmic_wall_2p_ninja_meshes_muteki06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_79(cosmic_wall_2p_ninja_meshes_muteki07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_80(cosmic_wall_2p_ninja_meshes_muteki08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_81(cosmic_wall_2p_ninja_meshes_mutekiball_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_82(cosmic_wall_2p_ninja_meshes_p_exp_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_83(cosmic_wall_2p_ninja_meshes_pan_jetb01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_84(cosmic_wall_2p_ninja_meshes_pan_jetb02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_85(cosmic_wall_2p_ninja_meshes_pan_jetb03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_86(cosmic_wall_2p_ninja_meshes_panlight_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_87(cosmic_wall_2p_ninja_meshes_ring01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_88(cosmic_wall_2p_ninja_meshes_ring02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_89(cosmic_wall_2p_ninja_meshes_ring03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_90(cosmic_wall_2p_ninja_meshes_ring04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_91(cosmic_wall_2p_ninja_meshes_ring05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_92(cosmic_wall_2p_ninja_meshes_ring06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_93(cosmic_wall_2p_ninja_meshes_ring07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_94(cosmic_wall_2p_ninja_meshes_ring08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_95(cosmic_wall_2p_ninja_meshes_roketthrust01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_96(cosmic_wall_2p_ninja_meshes_roketthrust02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_97(cosmic_wall_2p_ninja_meshes_roketthrust03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_98(cosmic_wall_2p_ninja_meshes_roketthrust04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_99(cosmic_wall_2p_ninja_meshes_roketthrust05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_100(cosmic_wall_2p_ninja_meshes_roketthrust06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_101(cosmic_wall_2p_ninja_meshes_roketthrust07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_102(cosmic_wall_2p_ninja_meshes_roketthrust08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_103(cosmic_wall_2p_ninja_meshes_snowp01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_104(cosmic_wall_2p_ninja_meshes_snowp02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_105(cosmic_wall_2p_ninja_meshes_snowp03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_106(cosmic_wall_2p_ninja_meshes_snowp04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_107(cosmic_wall_2p_ninja_meshes_snowp05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_108(cosmic_wall_2p_ninja_meshes_snowp06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_109(cosmic_wall_2p_ninja_meshes_snowp07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_110(cosmic_wall_2p_ninja_meshes_snowp08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_111(cosmic_wall_2p_ninja_meshes_splash_a01_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_112(cosmic_wall_2p_ninja_meshes_splash_a02_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_113(cosmic_wall_2p_ninja_meshes_splash_a03_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_114(cosmic_wall_2p_ninja_meshes_splash_a04_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_115(cosmic_wall_2p_ninja_meshes_splash_a05_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_116(cosmic_wall_2p_ninja_meshes_splash_a06_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_117(cosmic_wall_2p_ninja_meshes_splash_a07_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_118(cosmic_wall_2p_ninja_meshes_splash_a08_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_119(cosmic_wall_2p_ninja_meshes_tsuchi_yama_name) },
    { cosmic_wall_2p_ninja_meshes_02_texture_names_fields_120(cosmic_wall_2p_ninja_meshes_watercolumn01_name) },
};

NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_ninja_meshes_texture_list_02.inc"
    cosmic_wall_2p_ninja_meshes_texture_list_02_fields_0(cosmic_wall_2p_ninja_meshes_02_texture_names)
};

char cosmic_wall_2p_ninja_meshes_miu128_cg005_name[13] __attribute__((aligned(4))) = "miu128_cg005";

char cosmic_wall_2p_ninja_meshes_miu128_cg009_name[13] __attribute__((aligned(4))) = "miu128_cg009";

char cosmic_wall_2p_ninja_meshes_miu128_cg016_name[13] __attribute__((aligned(4))) = "miu128_cg016";

char cosmic_wall_2p_ninja_meshes_miu128_cg017_name[13] __attribute__((aligned(4))) = "miu128_cg017";

char cosmic_wall_2p_ninja_meshes_miu128_cw001_name[13] __attribute__((aligned(4))) = "miu128_cw001";

char cosmic_wall_2p_ninja_meshes_miu128_cw002_name[13] __attribute__((aligned(4))) = "miu128_cw002";

char cosmic_wall_2p_ninja_meshes_miu128_cw003_name[13] __attribute__((aligned(4))) = "miu128_cw003";

char cosmic_wall_2p_ninja_meshes_miu128_cw004_name[13] __attribute__((aligned(4))) = "miu128_cw004";

char cosmic_wall_2p_ninja_meshes_miu128_cw005_name[13] __attribute__((aligned(4))) = "miu128_cw005";

char cosmic_wall_2p_ninja_meshes_miu128_fr002_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char cosmic_wall_2p_ninja_meshes_miu128_meh001_name[14] __attribute__((aligned(4))) = "miu128_meh001";

char cosmic_wall_2p_ninja_meshes_miu256_cw001_name[13] __attribute__((aligned(4))) = "miu256_cw001";

char cosmic_wall_2p_ninja_meshes_miu256_cw002_name[13] __attribute__((aligned(4))) = "miu256_cw002";

char cosmic_wall_2p_ninja_meshes_miu256_fr001_name[13] __attribute__((aligned(4))) = "miu256_fr001";

char cosmic_wall_2p_ninja_meshes_miu32_cw001_name[12] __attribute__((aligned(4))) = "miu32_cw001";

char cosmic_wall_2p_ninja_meshes_miu32_cw002_name[12] __attribute__((aligned(4))) = "miu32_cw002";

char cosmic_wall_2p_ninja_meshes_miu32_cw003_name[12] __attribute__((aligned(4))) = "miu32_cw003";

char cosmic_wall_2p_ninja_meshes_miu32_cw004_name[12] __attribute__((aligned(4))) = "miu32_cw004";

char cosmic_wall_2p_ninja_meshes_miu32_cw005_name[12] __attribute__((aligned(4))) = "miu32_cw005";

char cosmic_wall_2p_ninja_meshes_miu64_cg003_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char cosmic_wall_2p_ninja_meshes_miu64_cg005_name[12] __attribute__((aligned(4))) = "miu64_cg005";

char cosmic_wall_2p_ninja_meshes_miu64_cg006_name[12] __attribute__((aligned(4))) = "miu64_cg006";

char cosmic_wall_2p_ninja_meshes_miu64_cg009_name[12] __attribute__((aligned(4))) = "miu64_cg009";

char cosmic_wall_2p_ninja_meshes_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char cosmic_wall_2p_ninja_meshes_miu64_cg021_name[12] __attribute__((aligned(4))) = "miu64_cg021";

char cosmic_wall_2p_ninja_meshes_miu64_cw001_name[12] __attribute__((aligned(4))) = "miu64_cw001";

char cosmic_wall_2p_ninja_meshes_miu64_cw002_name[12] __attribute__((aligned(4))) = "miu64_cw002";

char cosmic_wall_2p_ninja_meshes_miu64_cw003_name[12] __attribute__((aligned(4))) = "miu64_cw003";

char cosmic_wall_2p_ninja_meshes_miu64_cw004_name[12] __attribute__((aligned(4))) = "miu64_cw004";

char cosmic_wall_2p_ninja_meshes_miu64_cw005_name[12] __attribute__((aligned(4))) = "miu64_cw005";

char cosmic_wall_2p_ninja_meshes_miu64_cw006_name[12] __attribute__((aligned(4))) = "miu64_cw006";

char cosmic_wall_2p_ninja_meshes_miu64_cw007_name[12] __attribute__((aligned(4))) = "miu64_cw007";

char cosmic_wall_2p_ninja_meshes_miu64_cw008_name[12] __attribute__((aligned(4))) = "miu64_cw008";

char cosmic_wall_2p_ninja_meshes_miu64_cw009_name[12] __attribute__((aligned(4))) = "miu64_cw009";

char cosmic_wall_2p_ninja_meshes_miu64_cw010_name[12] __attribute__((aligned(4))) = "miu64_cw010";

char cosmic_wall_2p_ninja_meshes_miu64_ee001_name[12] __attribute__((aligned(4))) = "miu64_ee001";

char cosmic_wall_2p_ninja_meshes_miu64_ee002_name[12] __attribute__((aligned(4))) = "miu64_ee002";

char cosmic_wall_2p_ninja_meshes_miu64_fc003_name[12] __attribute__((aligned(4))) = "miu64_fc003";

char cosmic_wall_2p_ninja_meshes_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char cosmic_wall_2p_ninja_meshes_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char cosmic_wall_2p_ninja_meshes_miu64_meh001_name[13] __attribute__((aligned(4))) = "miu64_meh001";

NJS_TEXNAME cosmic_wall_2p_ninja_meshes_03_texture_names[41] = {
#include "assets/stg53D/cosmic_wall_2p_ninja_meshes_03_texture_names.inc"
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_0(cosmic_wall_2p_ninja_meshes_miu128_cg005_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_1(cosmic_wall_2p_ninja_meshes_miu128_cg009_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_2(cosmic_wall_2p_ninja_meshes_miu128_cg016_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_3(cosmic_wall_2p_ninja_meshes_miu128_cg017_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_4(cosmic_wall_2p_ninja_meshes_miu128_cw001_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_5(cosmic_wall_2p_ninja_meshes_miu128_cw002_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_6(cosmic_wall_2p_ninja_meshes_miu128_cw003_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_7(cosmic_wall_2p_ninja_meshes_miu128_cw004_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_8(cosmic_wall_2p_ninja_meshes_miu128_cw005_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_9(cosmic_wall_2p_ninja_meshes_miu128_fr002_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_10(cosmic_wall_2p_ninja_meshes_miu128_meh001_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_11(cosmic_wall_2p_ninja_meshes_miu256_cw001_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_12(cosmic_wall_2p_ninja_meshes_miu256_cw002_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_13(cosmic_wall_2p_ninja_meshes_miu256_fr001_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_14(cosmic_wall_2p_ninja_meshes_miu32_cw001_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_15(cosmic_wall_2p_ninja_meshes_miu32_cw002_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_16(cosmic_wall_2p_ninja_meshes_miu32_cw003_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_17(cosmic_wall_2p_ninja_meshes_miu32_cw004_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_18(cosmic_wall_2p_ninja_meshes_miu32_cw005_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_19(cosmic_wall_2p_ninja_meshes_miu64_cg003_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_20(cosmic_wall_2p_ninja_meshes_miu64_cg005_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_21(cosmic_wall_2p_ninja_meshes_miu64_cg006_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_22(cosmic_wall_2p_ninja_meshes_miu64_cg009_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_23(cosmic_wall_2p_ninja_meshes_miu64_cg020_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_24(cosmic_wall_2p_ninja_meshes_miu64_cg021_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_25(cosmic_wall_2p_ninja_meshes_miu64_cw001_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_26(cosmic_wall_2p_ninja_meshes_miu64_cw002_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_27(cosmic_wall_2p_ninja_meshes_miu64_cw003_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_28(cosmic_wall_2p_ninja_meshes_miu64_cw004_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_29(cosmic_wall_2p_ninja_meshes_miu64_cw005_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_30(cosmic_wall_2p_ninja_meshes_miu64_cw006_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_31(cosmic_wall_2p_ninja_meshes_miu64_cw007_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_32(cosmic_wall_2p_ninja_meshes_miu64_cw008_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_33(cosmic_wall_2p_ninja_meshes_miu64_cw009_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_34(cosmic_wall_2p_ninja_meshes_miu64_cw010_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_35(cosmic_wall_2p_ninja_meshes_miu64_ee001_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_36(cosmic_wall_2p_ninja_meshes_miu64_ee002_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_37(cosmic_wall_2p_ninja_meshes_miu64_fc003_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_38(cosmic_wall_2p_ninja_meshes_miu64_fr001_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_39(cosmic_wall_2p_ninja_meshes_miu64_fr004_name) },
    { cosmic_wall_2p_ninja_meshes_03_texture_names_fields_40(cosmic_wall_2p_ninja_meshes_miu64_meh001_name) },
};

NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_03 = {
#include "assets/stg53D/cosmic_wall_2p_ninja_meshes_texture_list_03.inc"
    cosmic_wall_2p_ninja_meshes_texture_list_03_fields_0(cosmic_wall_2p_ninja_meshes_03_texture_names)
};

char cosmic_wall_2p_ninja_meshes_cosmic128_1_name[12] __attribute__((aligned(4))) = "cosmic128_1";

char cosmic_wall_2p_ninja_meshes_cosmic128_2_name[12] __attribute__((aligned(4))) = "cosmic128_2";

char cosmic_wall_2p_ninja_meshes_cosmic128_3_name[12] __attribute__((aligned(4))) = "cosmic128_3";

char cosmic_wall_2p_ninja_meshes_cosmic256_1_name[12] __attribute__((aligned(4))) = "cosmic256_1";

char cosmic_wall_2p_ninja_meshes_cosmic256_2_name[12] __attribute__((aligned(4))) = "cosmic256_2";

char cosmic_wall_2p_ninja_meshes_cosmic32_1_name[11] __attribute__((aligned(4))) = "cosmic32_1";

char cosmic_wall_2p_ninja_meshes_cosmic64_1_name[11] __attribute__((aligned(4))) = "cosmic64_1";

char cosmic_wall_2p_ninja_meshes_cosmic64_2_name[11] __attribute__((aligned(4))) = "cosmic64_2";

char cosmic_wall_2p_ninja_meshes_cosmic64_3_name[11] __attribute__((aligned(4))) = "cosmic64_3";

char cosmic_wall_2p_ninja_meshes_cosmic64_5_name[11] __attribute__((aligned(4))) = "cosmic64_5";

char cosmic_wall_2p_ninja_meshes_cosmic64_6_name[11] __attribute__((aligned(4))) = "cosmic64_6";

char cosmic_wall_2p_ninja_meshes_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char cosmic_wall_2p_ninja_meshes_mad256_3_name[9] __attribute__((aligned(4))) = "mad256_3";

char cosmic_wall_2p_ninja_meshes_mad64_1_name[8] __attribute__((aligned(4))) = "mad64_1";

char cosmic_wall_2p_ninja_meshes_mad64_2_name[8] __attribute__((aligned(4))) = "mad64_2";

char cosmic_wall_2p_ninja_meshes_meteo128_13_name[12] __attribute__((aligned(4))) = "meteo128_13";

char cosmic_wall_2p_ninja_meshes_meteo128_5_name[11] __attribute__((aligned(4))) = "meteo128_5";

char cosmic_wall_2p_ninja_meshes_meteo256_6_name[11] __attribute__((aligned(4))) = "meteo256_6";

char cosmic_wall_2p_ninja_meshes_meteo64_9_name[10] __attribute__((aligned(4))) = "meteo64_9";

char cosmic_wall_2p_ninja_meshes_space128_12_name[12] __attribute__((aligned(4))) = "space128_12";

char cosmic_wall_2p_ninja_meshes_space128_17_name[12] __attribute__((aligned(4))) = "space128_17";

char cosmic_wall_2p_ninja_meshes_space128_2_name[11] __attribute__((aligned(4))) = "space128_2";

char cosmic_wall_2p_ninja_meshes_space128_3_name[11] __attribute__((aligned(4))) = "space128_3";

char cosmic_wall_2p_ninja_meshes_space128_4_name[11] __attribute__((aligned(4))) = "space128_4";

char cosmic_wall_2p_ninja_meshes_space128_5_name[11] __attribute__((aligned(4))) = "space128_5";

char cosmic_wall_2p_ninja_meshes_space128_7_name[11] __attribute__((aligned(4))) = "space128_7";

char cosmic_wall_2p_ninja_meshes_space128_8_name[11] __attribute__((aligned(4))) = "space128_8";

char cosmic_wall_2p_ninja_meshes_space128_9_name[11] __attribute__((aligned(4))) = "space128_9";

char cosmic_wall_2p_ninja_meshes_space256_2_name[11] __attribute__((aligned(4))) = "space256_2";

char cosmic_wall_2p_ninja_meshes_space256_3_name[11] __attribute__((aligned(4))) = "space256_3";

char cosmic_wall_2p_ninja_meshes_space256_5_name[11] __attribute__((aligned(4))) = "space256_5";

char cosmic_wall_2p_ninja_meshes_space256_7_name[11] __attribute__((aligned(4))) = "space256_7";

char cosmic_wall_2p_ninja_meshes_space32_2_name[10] __attribute__((aligned(4))) = "space32_2";

char cosmic_wall_2p_ninja_meshes_space32_3_name[10] __attribute__((aligned(4))) = "space32_3";

char cosmic_wall_2p_ninja_meshes_space32_5_name[10] __attribute__((aligned(4))) = "space32_5";

char cosmic_wall_2p_ninja_meshes_space32_6_name[10] __attribute__((aligned(4))) = "space32_6";

char cosmic_wall_2p_ninja_meshes_space32_7_name[10] __attribute__((aligned(4))) = "space32_7";

char cosmic_wall_2p_ninja_meshes_space512_1_name[11] __attribute__((aligned(4))) = "space512_1";

char cosmic_wall_2p_ninja_meshes_space512_2_name[11] __attribute__((aligned(4))) = "space512_2";

char cosmic_wall_2p_ninja_meshes_space64_1_name[10] __attribute__((aligned(4))) = "space64_1";

char cosmic_wall_2p_ninja_meshes_space64_14_name[11] __attribute__((aligned(4))) = "space64_14";

char cosmic_wall_2p_ninja_meshes_space64_18_name[11] __attribute__((aligned(4))) = "space64_18";

char cosmic_wall_2p_ninja_meshes_space64_19_name[11] __attribute__((aligned(4))) = "space64_19";

char cosmic_wall_2p_ninja_meshes_space64_4_name[10] __attribute__((aligned(4))) = "space64_4";

char cosmic_wall_2p_ninja_meshes_space64_8_name[10] __attribute__((aligned(4))) = "space64_8";

char cosmic_wall_2p_ninja_meshes_space64_9_name[10] __attribute__((aligned(4))) = "space64_9";

NJS_TEXNAME cosmic_wall_2p_ninja_meshes_04_texture_names[46] = {
#include "assets/stg53D/cosmic_wall_2p_ninja_meshes_04_texture_names.inc"
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_0(cosmic_wall_2p_ninja_meshes_cosmic128_1_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_1(cosmic_wall_2p_ninja_meshes_cosmic128_2_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_2(cosmic_wall_2p_ninja_meshes_cosmic128_3_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_3(cosmic_wall_2p_ninja_meshes_cosmic256_1_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_4(cosmic_wall_2p_ninja_meshes_cosmic256_2_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_5(cosmic_wall_2p_ninja_meshes_cosmic32_1_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_6(cosmic_wall_2p_ninja_meshes_cosmic64_1_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_7(cosmic_wall_2p_ninja_meshes_cosmic64_2_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_8(cosmic_wall_2p_ninja_meshes_cosmic64_3_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_9(cosmic_wall_2p_ninja_meshes_cosmic64_5_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_10(cosmic_wall_2p_ninja_meshes_cosmic64_6_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_11(cosmic_wall_2p_ninja_meshes_et64_3_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_12(cosmic_wall_2p_ninja_meshes_mad256_3_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_13(cosmic_wall_2p_ninja_meshes_mad64_1_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_14(cosmic_wall_2p_ninja_meshes_mad64_2_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_15(cosmic_wall_2p_ninja_meshes_meteo128_13_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_16(cosmic_wall_2p_ninja_meshes_meteo128_5_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_17(cosmic_wall_2p_ninja_meshes_meteo256_6_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_18(cosmic_wall_2p_ninja_meshes_meteo64_9_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_19(cosmic_wall_2p_ninja_meshes_space128_12_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_20(cosmic_wall_2p_ninja_meshes_space128_17_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_21(cosmic_wall_2p_ninja_meshes_space128_2_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_22(cosmic_wall_2p_ninja_meshes_space128_3_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_23(cosmic_wall_2p_ninja_meshes_space128_4_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_24(cosmic_wall_2p_ninja_meshes_space128_5_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_25(cosmic_wall_2p_ninja_meshes_space128_7_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_26(cosmic_wall_2p_ninja_meshes_space128_8_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_27(cosmic_wall_2p_ninja_meshes_space128_9_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_28(cosmic_wall_2p_ninja_meshes_space256_2_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_29(cosmic_wall_2p_ninja_meshes_space256_3_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_30(cosmic_wall_2p_ninja_meshes_space256_5_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_31(cosmic_wall_2p_ninja_meshes_space256_7_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_32(cosmic_wall_2p_ninja_meshes_space32_2_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_33(cosmic_wall_2p_ninja_meshes_space32_3_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_34(cosmic_wall_2p_ninja_meshes_space32_5_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_35(cosmic_wall_2p_ninja_meshes_space32_6_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_36(cosmic_wall_2p_ninja_meshes_space32_7_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_37(cosmic_wall_2p_ninja_meshes_space512_1_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_38(cosmic_wall_2p_ninja_meshes_space512_2_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_39(cosmic_wall_2p_ninja_meshes_space64_1_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_40(cosmic_wall_2p_ninja_meshes_space64_14_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_41(cosmic_wall_2p_ninja_meshes_space64_18_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_42(cosmic_wall_2p_ninja_meshes_space64_19_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_43(cosmic_wall_2p_ninja_meshes_space64_4_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_44(cosmic_wall_2p_ninja_meshes_space64_8_name) },
    { cosmic_wall_2p_ninja_meshes_04_texture_names_fields_45(cosmic_wall_2p_ninja_meshes_space64_9_name) },
};

NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_04 = {
#include "assets/stg53D/cosmic_wall_2p_ninja_meshes_texture_list_04.inc"
    cosmic_wall_2p_ninja_meshes_texture_list_04_fields_0(cosmic_wall_2p_ninja_meshes_04_texture_names)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/texture.h"

size_assert(TEX_PVMTABLE, 8);
extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
#include <common/bouncing_switch.h>
extern NJS_TEXLIST DashPadBaseTexture;
extern NJS_TEXLIST DashPadAnimatedTexture;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST CosmicWall2pSplashTexturesTextureList;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST cosmic_wall_2p_cosmic_scenery_models_texture_list;

NJS_TEXLIST *CosmicWall2pStageTextureArchiveTablesTextureListPointers_01[17] = {
#include "assets/stg53D/CosmicWall2pStageTextureArchiveTablesTextureListPointers_01.inc"
    CosmicWall2pStageTextureArchiveTablesTextureListPointers_01_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &DashPadBaseTexture, &DashPadAnimatedTexture, &savepoint_body_texture_list, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures, &CosmicWall2pSplashTexturesTextureList, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList, &cosmic_wall_2p_cosmic_scenery_models_texture_list),
};

extern NJS_TEXLIST *cosmic_wall_2p_sikake_scene_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_emerald_models_texture_list_table[];
extern NJS_TEXLIST *stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_04[];
extern NJS_TEXLIST *stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_05[];
extern NJS_TEXLIST *cosmic_wall_2p_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_03[];
extern NJS_TEXLIST *cosmic_wall_2p_triple_spring_models_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_2p_ring_target_models_texture_lists[];
extern NJS_TEXLIST *springPlayerPlatformTextureGroups[];
extern NJS_TEXLIST *cosmic_wall_2p_chao_pipe_model_texture_list_table[];
extern NJS_TEXLIST *stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_06[];
extern NJS_TEXLIST *shared_wood_container_models_texture_lists[];
extern NJS_TEXLIST *stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_02[];
extern NJS_TEXLIST *CosmicWall2pUpgradeParticleTextureListPointers[];
extern NJS_TEXLIST *CosmicWall2pStageTextureArchiveTablesTextureListValuesPointer_07[];
extern NJS_TEXLIST *cosmic_wall_2p_chunk_display_base_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_stage_prop_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_sikake_12_13_16_models_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_hint_box_models_texture_lists[];
extern NJS_TEXLIST *cosmic_wall_2p_interaction_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_ginja_fixture_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_chunk_fixture_models_texture_list_table_03[];
extern NJS_TEXLIST *cosmic_wall_2p_chunk_fixture_models_texture_list_table_01[];
extern NJS_TEXLIST *stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_01[];
extern NJS_TEXLIST *cosmic_wall_2p_chao_key_models_texture_list_table[];
extern NJS_TEXLIST *CosmicWall2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *cosmic_wall_2p_omochao_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_chunk_fixture_models_texture_list_table_02[];
extern NJS_TEXLIST *cosmic_wall_2p_chunk_display_model_texture_list_table[];
extern NJS_TEXLIST *CosmicWall2pSceneTextureRegistryTextureListPointers[];
extern NJS_TEXLIST *cosmic_wall_2p_miu_cross_stage_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_meteor_scenery_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_sign_end_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_meteor_miu_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_miu_cosmic_wall_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_meteor_debris_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_ginja_geometry_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_render_objects_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_2p_vertex_models_texture_list_table[];

NJS_TEXLIST **CosmicWall2pStageTextureArchiveTablesTextureListPointers_02[41] = {
    CosmicWall2pStageTextureArchiveTablesTextureListPointers_01, cosmic_wall_2p_sikake_scene_models_texture_list_table, cosmic_wall_2p_emerald_models_texture_list_table, stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_04,
    stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_05, cosmic_wall_2p_bunchin_models_texture_list_table, stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_03, cosmic_wall_2p_triple_spring_models_texture_list_table,
    weapons_bed_2p_ring_target_models_texture_lists, springPlayerPlatformTextureGroups, cosmic_wall_2p_chao_pipe_model_texture_list_table, stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_06,
    shared_wood_container_models_texture_lists, stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_02, CosmicWall2pUpgradeParticleTextureListPointers, CosmicWall2pStageTextureArchiveTablesTextureListValuesPointer_07,
    cosmic_wall_2p_chunk_display_base_models_texture_list_table, cosmic_wall_2p_stage_prop_models_texture_list_table, cosmic_wall_2p_sikake_12_13_16_models_texture_list_table, aquatic_mine_hint_box_models_texture_lists,
    cosmic_wall_2p_interaction_models_texture_list_table, cosmic_wall_2p_ginja_fixture_models_texture_list_table, cosmic_wall_2p_chunk_fixture_models_texture_list_table_03, cosmic_wall_2p_chunk_fixture_models_texture_list_table_01,
    stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_01, cosmic_wall_2p_chao_key_models_texture_list_table, CosmicWall2pParticleEmitterTextureListPointers, cosmic_wall_2p_omochao_models_texture_list_table,
    cosmic_wall_2p_chunk_fixture_models_texture_list_table_02, cosmic_wall_2p_chunk_display_model_texture_list_table, CosmicWall2pSceneTextureRegistryTextureListPointers, cosmic_wall_2p_miu_cross_stage_models_texture_list_table,
    cosmic_wall_2p_meteor_scenery_models_texture_list_table, cosmic_wall_2p_sign_end_models_texture_list_table, cosmic_wall_2p_meteor_miu_models_texture_list_table, cosmic_wall_2p_miu_cosmic_wall_models_texture_list_table,
    cosmic_wall_2p_meteor_debris_models_texture_list_table, cosmic_wall_2p_ginja_geometry_texture_list_table, cosmic_wall_2p_render_objects_texture_list_table, cosmic_wall_2p_vertex_models_texture_list_table,
    NULL,
};

char stg53_objtex_stg43_name[13] __attribute__((aligned(4))) = "objtex_stg43";
char stg53_objtex_stg53_name[13] __attribute__((aligned(4))) = "objtex_stg53";
char stg53_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";
char stg53_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";

extern NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_03;
extern NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_04;
extern NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_02;
extern NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_01;

TEX_PVMTABLE CosmicWall2pStageTextureArchiveTablesTextureArchives[5] = {
    { stg53_objtex_stg43_name, &cosmic_wall_2p_ninja_meshes_texture_list_03 },
    { stg53_objtex_stg53_name, &cosmic_wall_2p_ninja_meshes_texture_list_04 },
    { stg53_efftex_common_name, &cosmic_wall_2p_ninja_meshes_texture_list_02 },
    { stg53_objtex_common_name, &cosmic_wall_2p_ninja_meshes_texture_list_01 },
    { NULL, NULL },
};

#include "sa2b_types.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 16);

char stg53_ring_name[8] __attribute__((aligned(4))) = "RING   ";
char stg53_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";
char stg53_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char stg53_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";
char stg53_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";
char stg53_3_spring_name[8] __attribute__((aligned(4))) = "3SPRING";

extern void ObjectChaoPipe(task*);
extern void ObjectSpring(task*);
extern void ObjectSpringB(task*);
extern void Ring(task*);
extern void ObjectModmod(task*);
extern void ObjectCollisionSphere(task*);
extern void ObjectCollisionCylinder(task*);
extern void ObjectCollisionRectangle(task*);
extern void ObjectCollisionWall(task*);
extern void ObjectCollisionWallCircle(task*);
extern void ObjectLockOn();
extern void ObjectStopLSD(task*);
extern void ObjectStopLockOn(task*);
extern void TripleSpring();
extern void DashPadUpdate();
extern void MobileLandActorUpdate(task*);
extern void BunchinInitialize(task*);
extern void ObjectArrow(task*);
extern void ObjectMeteobullet(task*);
extern void ChaoKeyBoxInitialize();
extern void ContainerIron(task*);
extern void ContainerWood(task*);
extern void RingPlacementWaveInit(task*);
extern void RingPlacementCircleInit(task*);
extern void StageGCResourceTaskInit(task*);
extern void PlacementTargetInit();
extern void RangeTaskInitialize();
extern void ObjectEmerald();
extern void ObjectMeteoBullet2();
extern void GoalRingInitialize(task*);
extern void HintBoxInitialize();
extern void RotatingPlatformInitialize();
extern void GoalRingChildInitialize(task*);
extern void ItemMonitorUpdate();
extern void FloatingRewardUpdate();
extern void ObjectItemboxbalGen();
extern void ObjectKDasiba();
extern void InitializeSolidMotion();
extern void ObjectKDItemBox(task*);
extern void RingTriggerWaveInit();
extern void ObjectDrillcol();
extern void RingTriggerCircleInit();
extern void ConditionalSpringCreate(task*);
extern void ConditionalSpringBCreate(task*);
extern void SignEndInit();
extern void ObjectKdwarphole();
extern void InteractionGCCreate(task*);
extern void ObjectStage(task*);
extern void ObjectLevelUpItem();
extern void LightVolumeInit(task*);
extern void StageSequenceTriggerInit(task*);
extern void ObjectVulcan(task*);
extern void ObjectMessenger();
extern void ObjectOri(task*);
extern void StageObjectRangeExec();
extern void ObjectRocketLauncher(task*);
extern void ObjectRocketMissile(task*);
extern void ObjectSavePoint(task*);
extern void HintMonitorInitialize();
extern void ObjectPSkull();
extern void ObjectSkull();
extern void ObjectSolidBox();
extern void ObjectSwitch();
extern void ObjectGate(task*);
extern void ObjectUDReel(task*);
extern void ObjectWSMMLS(task*);
extern void EnemyGold(task*);
extern void EnemyPathChaos();
extern void EnemyKumi(task*);
extern void CompositeEnemyExecuteParent();
extern void ObjectIndctr();
extern void ObjectLazer();
extern void InitializeFogZone(task*);

char stg53_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char stg53_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";
char stg53_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";
char stg53_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";
char stg53_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char stg53_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char stg53_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char stg53_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";
char stg53_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";
char stg53_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";
char stg53_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";
char stg53_ori_name[4] __attribute__((aligned(4))) = "ORI";
char stg53_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";
char stg53_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";
char stg53_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";
char stg53_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";
char stg53_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char stg53_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";
char stg53_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";
char stg53_msger_name[6] __attribute__((aligned(4))) = "MSGER";
char stg53_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";
char stg53_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";
char stg53_skull_name[6] __attribute__((aligned(4))) = "SKULL";
char stg53_pskull_name[7] __attribute__((aligned(4))) = "PSKULL";
char stg53_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";
char stg53_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";
char stg53_wsmmls_name[7] __attribute__((aligned(4))) = "WSMMLS";
char stg53_contchao_name[9] __attribute__((aligned(4))) = "CONTCHAO";
char stg53_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";
char stg53_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";
char stg53_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";
char stg53_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char stg53_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";
char stg53_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";
char stg53_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";
char stg53_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";
char stg53_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";
char stg53_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";
char stg53_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";
char stg53_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";
char stg53_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";
char stg53_cwall_name[6] __attribute__((aligned(4))) = "CWALL";
char stg53_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";
char stg53_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";
char stg53_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";
char stg53_eflensf0_name[9] __attribute__((aligned(4))) = "EFLENSF0";
char stg53_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";
char stg53_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";
char stg53_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";
char stg53_e_gold_name[7] __attribute__((aligned(4))) = "E GOLD";
char stg53_e_chaos_name[8] __attribute__((aligned(4))) = "E CHAOS";
char stg53_e_path_name[7] __attribute__((aligned(4))) = "E PATH";
char stg53_e_namie_name[8] __attribute__((aligned(4))) = "E NAMIE";
char stg53_linklink_name[9] __attribute__((aligned(4))) = "LINKLINK";
char stg53_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";
char stg53_stoplockon_name[11] __attribute__((aligned(4))) = "STOPLOCKON";
char stg53_big_the_cat_name[12] __attribute__((aligned(4))) = "BIG THE CAT";
char stg53_e_pathchaos_name[12] __attribute__((aligned(4))) = "E PATHCHAOS";
char stg53_arrow_name[6] __attribute__((aligned(4))) = "ARROW";
char stg53_stage_name[6] __attribute__((aligned(4))) = "STAGE";
char stg53_drillcol_name[9] __attribute__((aligned(4))) = "DRILLCOL";
char stg53_signend_name[8] __attribute__((aligned(4))) = "SIGNEND";
char stg53_gate_name[5] __attribute__((aligned(4))) = "GATE";
char stg53_indctr_name[7] __attribute__((aligned(4))) = "INDCTR";
char stg53_vulcan_name[7] __attribute__((aligned(4))) = "VULCAN";
char stg53_lockon_name[7] __attribute__((aligned(4))) = "LOCKON";
char stg53_lazer_name[6] __attribute__((aligned(4))) = "LAZER";
char stg53_meteobullet_name[12] __attribute__((aligned(4))) = "METEOBULLET";
char stg53_meteobullet2_name[13] __attribute__((aligned(4))) = "METEOBULLET2";
char stg53_lockon_far_name[11] __attribute__((aligned(4))) = "LOCKON_FAR";
char stg53_itemboxbal_gen_name[15] __attribute__((aligned(4))) = "ITEMBOXBAL GEN";



OBJ_ITEMENTRY CosmicWall2pSetObjectCatalogPlacementEntries[78] = {
    { 2u, 2u, 16, 0.0f, (EDIT_FUNC)Ring, stg53_ring_name },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingPlacementWaveInit, stg53_ring_linear_name },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingPlacementCircleInit, stg53_ring_circle_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSpring, stg53_spra_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSpringB, stg53_sprb_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)TripleSpring, stg53_3_spring_name },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)MobileLandActorUpdate, stg53_bigjump_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)DashPadUpdate, stg53_kasoku_name },
    { 14u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSavePoint, stg53_savepoint_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSwitch, stg53_switch_name },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)GoalRingChildInitialize, stg53_itembox_name },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)ItemMonitorUpdate, stg53_itemboxair_name },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)FloatingRewardUpdate, stg53_itemboxballoon_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectLevelUpItem, stg53_levupdai_name },
    { 2u, 2u, 1, 1210000.0f, (EDIT_FUNC)GoalRingInitialize, stg53_goalring_name },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)ObjectEmerald, stg53_emerald_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectUDReel, stg53_udreel_name },
    { 2u, 2u, 1, 1000000.0f, (EDIT_FUNC)ObjectOri, stg53_ori_name },
    { 2u, 2u, 5, 160000.0f, (EDIT_FUNC)PlacementTargetInit, stg53_dynamite_name },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ContainerWood, stg53_contwood_name },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ContainerIron, stg53_contiron_name },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRocketLauncher, stg53_rocket_name },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRocketMissile, stg53_rocketmisssile_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)HintMonitorInitialize, stg53_schbox_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)HintBoxInitialize, stg53_hintbox_name },
    { 3u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMessenger, stg53_msger_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSolidBox, stg53_solidbox_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageGCResourceTaskInit, stg53_dmyobj_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSkull, stg53_skull_name },
    { 3u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectPSkull, stg53_pskull_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectChaoPipe, stg53_chaopipe_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageObjectRangeExec, stg53_minimal_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectWSMMLS, stg53_wsmmls_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ChaoKeyBoxInitialize, stg53_contchao_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectStopLSD, stg53_stoplsd_name },
    { 6u, 2u, 1, 250000.0f, (EDIT_FUNC)InteractionGCCreate, stg53_knudai_name },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKDasiba, stg53_kdasiba_name },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)ObjectKdwarphole, stg53_kdwarphole_name },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)InitializeSolidMotion, stg53_kddoor_name },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)ObjectKDItemBox, stg53_kditembox_name },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingTriggerWaveInit, stg53_kddrngl_name },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingTriggerCircleInit, stg53_kddrngc_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ConditionalSpringCreate, stg53_kdspring_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ConditionalSpringBCreate, stg53_kdspringb_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionSphere, stg53_sphere_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionCylinder, stg53_ccyl_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionRectangle, stg53_ccube_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWall, stg53_cwall_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWallCircle, stg53_ccircle_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectModmod, stg53_modmod_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)RangeTaskInitialize, stg53_effobj0_name },
    { 2u, 2u, 2, 0.0f, (EDIT_FUNC)InitializeFogZone, stg53_eflensf0_name },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)BunchinInitialize, stg53_bunchin_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)RotatingPlatformInitialize, stg53_ironball2_name },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyKumi, stg53_e_kumi_name },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyGold, stg53_e_gold_name },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)StageObjectRangeExec, stg53_e_chaos_name },
    { 2u, 2u, 5, 490000.0f, (EDIT_FUNC)StageObjectRangeExec, stg53_e_path_name },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)CompositeEnemyExecuteParent, stg53_e_namie_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageSequenceTriggerInit, stg53_linklink_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)LightVolumeInit, stg53_light_sw_name },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectStopLockOn, stg53_stoplockon_name },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)StageObjectRangeExec, stg53_big_the_cat_name },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyPathChaos, stg53_e_pathchaos_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectArrow, stg53_arrow_name },
    { 6u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectStage, stg53_stage_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectDrillcol, stg53_drillcol_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)SignEndInit, stg53_signend_name },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectGate, stg53_gate_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectIndctr, stg53_indctr_name },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectVulcan, stg53_vulcan_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectLockOn, stg53_lockon_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectLazer, stg53_lazer_name },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectStopLockOn, stg53_stoplockon_name },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectMeteobullet, stg53_meteobullet_name },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectMeteoBullet2, stg53_meteobullet2_name },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectLockOn, stg53_lockon_far_name },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectItemboxbalGen, stg53_itemboxbal_gen_name },
};

size_assert(OBJ_ITEMTABLE, 8);

OBJ_ITEMTABLE CosmicWall2pSetObjectCatalogPlacementCatalog = {
#include "assets/stg53D/CosmicWall2pSetObjectCatalogPlacementCatalog.inc"
    CosmicWall2pSetObjectCatalogPlacementCatalog_fields_0(CosmicWall2pSetObjectCatalogPlacementEntries)
};
