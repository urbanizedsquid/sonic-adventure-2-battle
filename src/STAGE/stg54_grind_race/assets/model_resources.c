#include "assets/stg54D/model_resources_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"
#include "samt/sonic/texture.h"
#include <include/MAIN/set_manager.h>

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char pyramid_cave_2p_model_itemp_1up6_name[11];
extern char pyramid_cave_2p_model_itemp_20ring_name[13];
extern char pyramid_cave_2p_model_itemp_5ring_name[12];
extern char pyramid_cave_2p_model_itemp_barrier_name[14];
extern char pyramid_cave_2p_model_itemp_bomb_name[11];
extern char pyramid_cave_2p_model_itemp_life_name[11];
extern char pyramid_cave_2p_model_itemp_magnet_name[13];
extern char pyramid_cave_2p_model_itemp_randomring_name[17];
extern char pyramid_cave_2p_model_itemp_speed_name[12];
extern char pyramid_cave_2p_model_itemp_super_name[12];
extern char pyramid_cave_2p_model_kyotu32_marukage_name[17];
extern char pyramid_cave_2p_model_kyotu64_marukage_name[17];
extern char pyramid_cave_2p_model_sikake_01_128_name[14];
extern char pyramid_cave_2p_model_sikake_02_128_name[14];
extern char pyramid_cave_2p_model_sikake_03_64_name[13];
extern char pyramid_cave_2p_model_sikake_04_64_name[13];
extern char pyramid_cave_2p_model_sikake_05_64_name[13];
extern char pyramid_cave_2p_model_sikake_06_64_name[13];
extern char pyramid_cave_2p_model_sikake_07_64_name[13];
extern char pyramid_cave_2p_model_sikake_08_64_name[13];
extern char pyramid_cave_2p_model_sikake_09_32_name[13];
extern char pyramid_cave_2p_model_sikake_10_128_name[14];
extern char pyramid_cave_2p_model_sikake_11_64_name[13];
extern char pyramid_cave_2p_model_sikake_12_64_name[13];
extern char pyramid_cave_2p_model_sikake_13_64_name[13];
extern char pyramid_cave_2p_model_sikake_14_32_name[13];
extern char pyramid_cave_2p_model_sikake_15_64_name[13];
extern char pyramid_cave_2p_model_sikake_16_64_name[13];
extern char pyramid_cave_2p_model_sikake_17_64_name[13];
extern char pyramid_cave_2p_model_sikake_18_128_name[14];
extern char pyramid_cave_2p_model_sikake_19_128_name[14];
extern char pyramid_cave_2p_model_sikake_20_128_name[14];
extern char pyramid_cave_2p_model_sikake_21_128_name[14];
extern char pyramid_cave_2p_model_sikake_22_64_name[13];
extern char pyramid_cave_2p_model_sikake_23_64_name[13];
extern char pyramid_cave_2p_model_sikake_24_64_name[13];
extern char pyramid_cave_2p_model_sikake_25_64_name[13];
extern char pyramid_cave_2p_model_sikake_26_64_name[13];
extern char pyramid_cave_2p_model_sikake_27_64_name[13];
extern char pyramid_cave_2p_model_sikake_28_64_name[13];
extern char pyramid_cave_2p_model_sikake_29_64_name[13];
extern char pyramid_cave_2p_model_sikake_30_64_name[13];
extern char pyramid_cave_2p_model_sikake_31_128_name[14];
extern char pyramid_cave_2p_model_sikake_32_64_name[13];
extern char pyramid_cave_2p_model_sikake_33_128_name[14];
extern char pyramid_cave_2p_model_sikake_34_64_name[13];
extern char pyramid_cave_2p_model_sikake_35_32_name[13];
extern char pyramid_cave_2p_model_sikake_36_32_name[13];
extern char pyramid_cave_2p_model_sikake_37_32_name[13];
extern char pyramid_cave_2p_model_sikake_38_128_name[14];
extern char pyramid_cave_2p_model_sikake_39_128_name[14];
extern char pyramid_cave_2p_model_sikake_40_64_name[13];
extern char pyramid_cave_2p_model_sikake_41_32_name[13];
extern char pyramid_cave_2p_model_sikake_42_32_name[13];
extern char pyramid_cave_2p_model_sikake_43_32_name[13];
extern char pyramid_cave_2p_model_sikake_44_32_name[13];
extern char pyramid_cave_2p_model_sikake_45_64_name[13];
extern char pyramid_cave_2p_model_sikake_46_128_name[14];
extern char pyramid_cave_2p_model_sikake_47_128_name[14];
extern char pyramid_cave_2p_model_sikake_48_64_name[13];
extern char pyramid_cave_2p_model_sikake_49_64_name[13];
extern char pyramid_cave_2p_model_sikake_50_64_name[13];
extern char pyramid_cave_2p_model_sikake_51_64_name[13];
extern char pyramid_cave_2p_model_sikake_52_32_name[13];
extern char pyramid_cave_2p_model_thhikari01_name[11];
extern char pyramid_cave_2p_model_thhikari02_name[11];
extern char pyramid_cave_2p_model_thhikari03_name[11];
extern char pyramid_cave_2p_model_thhikari04_name[11];
extern char pyramid_cave_2p_model_thhikari05_name[11];
extern char pyramid_cave_2p_model_thhikari06_name[11];
extern char pyramid_cave_2p_model_thhikari07_name[11];
extern char pyramid_cave_2p_model_thhikari08_name[11];
extern char pyramid_cave_2p_model_thtsubu01_name[10];
extern char pyramid_cave_2p_model_thtsubu02_name[10];
extern char pyramid_cave_2p_model_thtsubu03_name[10];
extern char pyramid_cave_2p_model_thtsubu04_name[10];
extern char pyramid_cave_2p_model_thtsubu05_name[10];
extern char pyramid_cave_2p_model_thtsubu06_name[10];
extern char pyramid_cave_2p_model_thtsubu07_name[10];
extern char pyramid_cave_2p_model_thtsubu08_name[10];
extern NJS_TEXNAME pyramid_cave_2p_model_01_texture_names[87];
extern NJS_TEXLIST pyramid_cave_2p_model_texture_list_01;
extern char pyramid_cave_2p_model_barria_n01_name[11];
extern char pyramid_cave_2p_model_barria_n02_name[11];
extern char pyramid_cave_2p_model_barria_n03_name[11];
extern char pyramid_cave_2p_model_barria_n04_name[11];
extern char pyramid_cave_2p_model_barria_n05_name[11];
extern char pyramid_cave_2p_model_barria_n06_name[11];
extern char pyramid_cave_2p_model_barria_n07_name[11];
extern char pyramid_cave_2p_model_barria_n08_name[11];
extern char pyramid_cave_2p_model_barria_t01_name[11];
extern char pyramid_cave_2p_model_barria_t02_name[11];
extern char pyramid_cave_2p_model_barria_t03_name[11];
extern char pyramid_cave_2p_model_barria_t04_name[11];
extern char pyramid_cave_2p_model_barria_t05_name[11];
extern char pyramid_cave_2p_model_barria_t06_name[11];
extern char pyramid_cave_2p_model_barria_t07_name[11];
extern char pyramid_cave_2p_model_barria_t08_name[11];
extern char pyramid_cave_2p_model_barria_t09_name[11];
extern char pyramid_cave_2p_model_barria_t10_name[11];
extern char pyramid_cave_2p_model_barria_t11_name[11];
extern char pyramid_cave_2p_model_bomb01_name[7];
extern char pyramid_cave_2p_model_bomb02_name[7];
extern char pyramid_cave_2p_model_bomb03_name[7];
extern char pyramid_cave_2p_model_bomb04_name[7];
extern char pyramid_cave_2p_model_bomb05_name[7];
extern char pyramid_cave_2p_model_bomb06_name[7];
extern char pyramid_cave_2p_model_bomb07_name[7];
extern char pyramid_cave_2p_model_bomb08_name[7];
extern char pyramid_cave_2p_model_bomb09_name[7];
extern char pyramid_cave_2p_model_bomb10_name[7];
extern char pyramid_cave_2p_model_bomb11_name[7];
extern char pyramid_cave_2p_model_bomb12_name[7];
extern char pyramid_cave_2p_model_bomb13_name[7];
extern char pyramid_cave_2p_model_bomb14_name[7];
extern char pyramid_cave_2p_model_bomb15_name[7];
extern char pyramid_cave_2p_model_bomb16_name[7];
extern char pyramid_cave_2p_model_bubble_name[7];
extern char pyramid_cave_2p_model_dust01_name[7];
extern char pyramid_cave_2p_model_dust02_name[7];
extern char pyramid_cave_2p_model_dust03_name[7];
extern char pyramid_cave_2p_model_dust04_name[7];
extern char pyramid_cave_2p_model_dust05_name[7];
extern char pyramid_cave_2p_model_dust06_name[7];
extern char pyramid_cave_2p_model_dust07_name[7];
extern char pyramid_cave_2p_model_dust08_name[7];
extern char pyramid_cave_2p_model_exp01_name[6];
extern char pyramid_cave_2p_model_exp02_name[6];
extern char pyramid_cave_2p_model_exp03_name[6];
extern char pyramid_cave_2p_model_exp04_name[6];
extern char pyramid_cave_2p_model_exp05_name[6];
extern char pyramid_cave_2p_model_exp06_name[6];
extern char pyramid_cave_2p_model_exp07_name[6];
extern char pyramid_cave_2p_model_exp08_name[6];
extern char pyramid_cave_2p_model_flame01_name[8];
extern char pyramid_cave_2p_model_flame02_name[8];
extern char pyramid_cave_2p_model_flame03_name[8];
extern char pyramid_cave_2p_model_flame04_name[8];
extern char pyramid_cave_2p_model_flame05_name[8];
extern char pyramid_cave_2p_model_flame06_name[8];
extern char pyramid_cave_2p_model_flame07_name[8];
extern char pyramid_cave_2p_model_flame08_name[8];
extern char pyramid_cave_2p_model_flame09_name[8];
extern char pyramid_cave_2p_model_flame10_name[8];
extern char pyramid_cave_2p_model_kiran01_name[8];
extern char pyramid_cave_2p_model_kiran02_name[8];
extern char pyramid_cave_2p_model_kiran03_name[8];
extern char pyramid_cave_2p_model_kiran04_name[8];
extern char pyramid_cave_2p_model_lens01_name[7];
extern char pyramid_cave_2p_model_lens02_name[7];
extern char pyramid_cave_2p_model_lens03_name[7];
extern char pyramid_cave_2p_model_lens04_name[7];
extern char pyramid_cave_2p_model_lens05_name[7];
extern char pyramid_cave_2p_model_lens06_name[7];
extern char pyramid_cave_2p_model_lens07_name[7];
extern char pyramid_cave_2p_model_muteki01_name[9];
extern char pyramid_cave_2p_model_muteki02_name[9];
extern char pyramid_cave_2p_model_muteki03_name[9];
extern char pyramid_cave_2p_model_muteki04_name[9];
extern char pyramid_cave_2p_model_muteki05_name[9];
extern char pyramid_cave_2p_model_muteki06_name[9];
extern char pyramid_cave_2p_model_muteki07_name[9];
extern char pyramid_cave_2p_model_muteki08_name[9];
extern char pyramid_cave_2p_model_mutekiball_name[11];
extern char pyramid_cave_2p_model_p_exp_name[6];
extern char pyramid_cave_2p_model_pan_jetb01_name[11];
extern char pyramid_cave_2p_model_pan_jetb02_name[11];
extern char pyramid_cave_2p_model_pan_jetb03_name[11];
extern char pyramid_cave_2p_model_panlight_name[9];
extern char pyramid_cave_2p_model_ring01_name[7];
extern char pyramid_cave_2p_model_ring02_name[7];
extern char pyramid_cave_2p_model_ring03_name[7];
extern char pyramid_cave_2p_model_ring04_name[7];
extern char pyramid_cave_2p_model_ring05_name[7];
extern char pyramid_cave_2p_model_ring06_name[7];
extern char pyramid_cave_2p_model_ring07_name[7];
extern char pyramid_cave_2p_model_ring08_name[7];
extern char pyramid_cave_2p_model_roketthrust01_name[14];
extern char pyramid_cave_2p_model_roketthrust02_name[14];
extern char pyramid_cave_2p_model_roketthrust03_name[14];
extern char pyramid_cave_2p_model_roketthrust04_name[14];
extern char pyramid_cave_2p_model_roketthrust05_name[14];
extern char pyramid_cave_2p_model_roketthrust06_name[14];
extern char pyramid_cave_2p_model_roketthrust07_name[14];
extern char pyramid_cave_2p_model_roketthrust08_name[14];
extern char pyramid_cave_2p_model_snowp01_name[8];
extern char pyramid_cave_2p_model_snowp02_name[8];
extern char pyramid_cave_2p_model_snowp03_name[8];
extern char pyramid_cave_2p_model_snowp04_name[8];
extern char pyramid_cave_2p_model_snowp05_name[8];
extern char pyramid_cave_2p_model_snowp06_name[8];
extern char pyramid_cave_2p_model_snowp07_name[8];
extern char pyramid_cave_2p_model_snowp08_name[8];
extern char pyramid_cave_2p_model_splash_a01_name[11];
extern char pyramid_cave_2p_model_splash_a02_name[11];
extern char pyramid_cave_2p_model_splash_a03_name[11];
extern char pyramid_cave_2p_model_splash_a04_name[11];
extern char pyramid_cave_2p_model_splash_a05_name[11];
extern char pyramid_cave_2p_model_splash_a06_name[11];
extern char pyramid_cave_2p_model_splash_a07_name[11];
extern char pyramid_cave_2p_model_splash_a08_name[11];
extern char pyramid_cave_2p_model_tsuchi_yama_name[12];
extern char pyramid_cave_2p_model_watercolumn01_name[14];
extern NJS_TEXNAME pyramid_cave_2p_model_02_texture_names[121];
extern NJS_TEXLIST pyramid_cave_2p_model_texture_list_02;
extern char pyramid_cave_2p_model_dz_pc_shipdeck_name[15];
extern char pyramid_cave_2p_model_kd_pc_ami2_name[11];
extern char pyramid_cave_2p_model_kd_pc_door1_name[12];
extern char pyramid_cave_2p_model_kd_pc_eggentotu1_name[17];
extern char pyramid_cave_2p_model_kd_pc_hasira1_name[14];
extern char pyramid_cave_2p_model_kd_pc_hasira3_name[14];
extern char pyramid_cave_2p_model_kd_pc_hasira4_name[14];
extern char pyramid_cave_2p_model_kd_pc_hasira5_name[14];
extern char pyramid_cave_2p_model_kd_pc_hasira_ship_name[18];
extern char pyramid_cave_2p_model_kd_pc_hasira_shipb_name[19];
extern char pyramid_cave_2p_model_kd_pc_hebi2_name[12];
extern char pyramid_cave_2p_model_kd_pc_kabe4_name[12];
extern char pyramid_cave_2p_model_kd_pc_mon1_name[11];
extern char pyramid_cave_2p_model_kd_pc_mon2_name[11];
extern char pyramid_cave_2p_model_kd_pc_slope1_name[13];
extern char pyramid_cave_2p_model_kd_pc_yuka1_name[12];
extern NJS_TEXNAME pyramid_cave_2p_model_03_texture_names[16];
extern NJS_TEXLIST pyramid_cave_2p_model_texture_list_03;
extern char pyramid_cave_2p_model_dc_pc_crouchwall128_name[20];
extern char pyramid_cave_2p_model_dc_pc_crouchwall64_name[19];
extern char pyramid_cave_2p_model_dc_pc_crouchwall_front128_name[26];
extern char pyramid_cave_2p_model_dc_pc_crouchwall_low64_name[23];
extern char pyramid_cave_2p_model_dc_pc_crouchwall_pillar256_name[27];
extern char pyramid_cave_2p_model_dc_pc_eyeball128_name[17];
extern char pyramid_cave_2p_model_dc_pc_eyeballlight64_name[21];
extern char pyramid_cave_2p_model_dc_pc_eyeballrid128_name[20];
extern char pyramid_cave_2p_model_dc_pc_hataa256_name[15];
extern char pyramid_cave_2p_model_dc_pc_hatab256_name[15];
extern char pyramid_cave_2p_model_dc_pc_hatac256_name[15];
extern char pyramid_cave_2p_model_dc_pc_shadow64_name[15];
extern char pyramid_cave_2p_model_dc_pc_torch_burner16_name[21];
extern char pyramid_cave_2p_model_dz_ghostceilingdoor_name[20];
extern char pyramid_cave_2p_model_dz_kankyou128_name[14];
extern char pyramid_cave_2p_model_dz_pc_chain8_name[13];
extern char pyramid_cave_2p_model_dz_pc_doorkey_basein128_name[24];
extern char pyramid_cave_2p_model_dz_pc_doorkey_baseneon32_name[25];
extern char pyramid_cave_2p_model_dz_pc_doorkey_baseneon64_name[25];
extern char pyramid_cave_2p_model_dz_pc_doorkey_baseout128_name[25];
extern char pyramid_cave_2p_model_dz_pc_doorkey_door128_name[22];
extern char pyramid_cave_2p_model_dz_pc_doorkey_kankyou64_name[24];
extern char pyramid_cave_2p_model_dz_pc_doorkey_neon64_name[21];
extern char pyramid_cave_2p_model_dz_pc_doorkey_neonblue32_name[25];
extern char pyramid_cave_2p_model_dz_pc_doorkey_neongreen32_name[26];
extern char pyramid_cave_2p_model_dz_pc_hasira128_name[16];
extern char pyramid_cave_2p_model_dz_pc_ironbar_dish128_name[22];
extern char pyramid_cave_2p_model_dz_pc_marukage64_name[17];
extern char pyramid_cave_2p_model_dz_pc_plant_alpha128_name[21];
extern char pyramid_cave_2p_model_dz_pc_pot_wall128_name[18];
extern char pyramid_cave_2p_model_dz_pc_pyramideye64_name[19];
extern char pyramid_cave_2p_model_dz_pc_ship128_name[14];
extern char pyramid_cave_2p_model_dz_pc_shiprust64_name[17];
extern char pyramid_cave_2p_model_dz_pc_skin64_name[13];
extern char pyramid_cave_2p_model_dz_pc_snakebase64_name[18];
extern char pyramid_cave_2p_model_dz_pc_snake_firepot256_name[23];
extern char pyramid_cave_2p_model_dz_pc_spider128_name[16];
extern char pyramid_cave_2p_model_dz_sandglass_body128_name[21];
extern char pyramid_cave_2p_model_dz_sandglass_buttan128_name[23];
extern char pyramid_cave_2p_model_dz_sandglass_edge32_name[20];
extern char pyramid_cave_2p_model_dz_sandglass_sand64_name[20];
extern char pyramid_cave_2p_model_kd_dc_hasira1_name[14];
extern char pyramid_cave_2p_model_kd_pc_baku1_name[12];
extern char pyramid_cave_2p_model_kd_pc_eggentotu2_name[17];
extern char pyramid_cave_2p_model_kd_pc_neon1_name[12];
extern NJS_TEXNAME pyramid_cave_2p_model_04_texture_names[49];
extern NJS_TEXLIST pyramid_cave_2p_model_texture_list_04;
extern char pyramid_cave_2p_model_dz_pc_hi_red01_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red02_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red03_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red04_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red05_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red06_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red07_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red08_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red09_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red10_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red11_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red12_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red13_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red14_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red15_name[15];
extern char pyramid_cave_2p_model_dz_pc_hi_red16_name[15];
extern NJS_TEXNAME pyramid_cave_2p_model_05_texture_names[16];
extern NJS_TEXLIST pyramid_cave_2p_model_texture_list_05;
extern char pyramid_cave_2p_model_sikake_18_128e_name[15];
extern char pyramid_cave_2p_model_sikake_20_128e_name[15];
extern char pyramid_cave_2p_model_sikake_46_128e_name[15];
extern char pyramid_cave_2p_model_sikake_47_128e_name[15];
extern NJS_TEXNAME pyramid_cave_2p_model_06_texture_names[4];
extern NJS_TEXLIST pyramid_cave_2p_model_texture_list_06;
extern char pyramid_cave_2p_pickup_texture_names_bombfire_name[9];
extern char pyramid_cave_2p_model_itemp_10ring_texture_name[13];
extern char pyramid_cave_2p_model_itemp_1up_texture_name[10];
extern char pyramid_cave_2p_model_itemp_1up2_texture_name[11];
extern char pyramid_cave_2p_model_itemp_1up3_texture_name[11];
extern char pyramid_cave_2p_model_itemp_1up4_texture_name[11];
extern char pyramid_cave_2p_model_itemp_1up5_texture_name[11];

char pyramid_cave_2p_model_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char pyramid_cave_2p_model_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char pyramid_cave_2p_model_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char pyramid_cave_2p_model_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char pyramid_cave_2p_model_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char pyramid_cave_2p_model_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char pyramid_cave_2p_model_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char pyramid_cave_2p_model_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char pyramid_cave_2p_model_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char pyramid_cave_2p_model_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char pyramid_cave_2p_model_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char pyramid_cave_2p_model_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char pyramid_cave_2p_model_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char pyramid_cave_2p_model_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char pyramid_cave_2p_model_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char pyramid_cave_2p_model_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char pyramid_cave_2p_model_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char pyramid_cave_2p_model_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char pyramid_cave_2p_model_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char pyramid_cave_2p_model_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char pyramid_cave_2p_model_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char pyramid_cave_2p_model_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char pyramid_cave_2p_model_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char pyramid_cave_2p_model_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char pyramid_cave_2p_model_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char pyramid_cave_2p_model_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char pyramid_cave_2p_model_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char pyramid_cave_2p_model_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char pyramid_cave_2p_model_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char pyramid_cave_2p_model_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char pyramid_cave_2p_model_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char pyramid_cave_2p_model_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char pyramid_cave_2p_model_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char pyramid_cave_2p_model_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char pyramid_cave_2p_model_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char pyramid_cave_2p_model_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char pyramid_cave_2p_model_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char pyramid_cave_2p_model_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char pyramid_cave_2p_model_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char pyramid_cave_2p_model_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char pyramid_cave_2p_model_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char pyramid_cave_2p_model_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char pyramid_cave_2p_model_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char pyramid_cave_2p_model_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char pyramid_cave_2p_model_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char pyramid_cave_2p_model_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char pyramid_cave_2p_model_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char pyramid_cave_2p_model_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char pyramid_cave_2p_model_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char pyramid_cave_2p_model_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char pyramid_cave_2p_model_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char pyramid_cave_2p_model_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char pyramid_cave_2p_model_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char pyramid_cave_2p_model_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char pyramid_cave_2p_model_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char pyramid_cave_2p_model_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char pyramid_cave_2p_model_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char pyramid_cave_2p_model_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char pyramid_cave_2p_model_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char pyramid_cave_2p_model_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char pyramid_cave_2p_model_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char pyramid_cave_2p_model_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char pyramid_cave_2p_model_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char pyramid_cave_2p_model_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char pyramid_cave_2p_model_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char pyramid_cave_2p_model_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char pyramid_cave_2p_model_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char pyramid_cave_2p_model_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char pyramid_cave_2p_model_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char pyramid_cave_2p_model_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char pyramid_cave_2p_model_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char pyramid_cave_2p_model_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char pyramid_cave_2p_model_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char pyramid_cave_2p_model_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char pyramid_cave_2p_model_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char pyramid_cave_2p_model_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char pyramid_cave_2p_model_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char pyramid_cave_2p_model_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char pyramid_cave_2p_model_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char pyramid_cave_2p_model_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME pyramid_cave_2p_model_01_texture_names[87] = {
#include "assets/stg54D/pyramid_cave_2p_model_01_texture_names.inc"
    { pyramid_cave_2p_model_01_texture_names_fields_0(pyramid_cave_2p_pickup_texture_names_bombfire_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_1(pyramid_cave_2p_model_itemp_10ring_texture_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_2(pyramid_cave_2p_model_itemp_1up_texture_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_3(pyramid_cave_2p_model_itemp_1up2_texture_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_4(pyramid_cave_2p_model_itemp_1up3_texture_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_5(pyramid_cave_2p_model_itemp_1up4_texture_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_6(pyramid_cave_2p_model_itemp_1up5_texture_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_7(pyramid_cave_2p_model_itemp_1up6_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_8(pyramid_cave_2p_model_itemp_20ring_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_9(pyramid_cave_2p_model_itemp_5ring_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_10(pyramid_cave_2p_model_itemp_barrier_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_11(pyramid_cave_2p_model_itemp_bomb_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_12(pyramid_cave_2p_model_itemp_life_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_13(pyramid_cave_2p_model_itemp_magnet_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_14(pyramid_cave_2p_model_itemp_randomring_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_15(pyramid_cave_2p_model_itemp_speed_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_16(pyramid_cave_2p_model_itemp_super_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_17(pyramid_cave_2p_model_kyotu32_marukage_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_18(pyramid_cave_2p_model_kyotu64_marukage_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_19(pyramid_cave_2p_model_sikake_01_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_20(pyramid_cave_2p_model_sikake_02_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_21(pyramid_cave_2p_model_sikake_03_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_22(pyramid_cave_2p_model_sikake_04_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_23(pyramid_cave_2p_model_sikake_05_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_24(pyramid_cave_2p_model_sikake_06_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_25(pyramid_cave_2p_model_sikake_07_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_26(pyramid_cave_2p_model_sikake_08_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_27(pyramid_cave_2p_model_sikake_09_32_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_28(pyramid_cave_2p_model_sikake_10_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_29(pyramid_cave_2p_model_sikake_11_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_30(pyramid_cave_2p_model_sikake_12_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_31(pyramid_cave_2p_model_sikake_13_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_32(pyramid_cave_2p_model_sikake_14_32_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_33(pyramid_cave_2p_model_sikake_15_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_34(pyramid_cave_2p_model_sikake_16_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_35(pyramid_cave_2p_model_sikake_17_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_36(pyramid_cave_2p_model_sikake_18_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_37(pyramid_cave_2p_model_sikake_19_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_38(pyramid_cave_2p_model_sikake_20_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_39(pyramid_cave_2p_model_sikake_21_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_40(pyramid_cave_2p_model_sikake_22_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_41(pyramid_cave_2p_model_sikake_23_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_42(pyramid_cave_2p_model_sikake_24_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_43(pyramid_cave_2p_model_sikake_25_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_44(pyramid_cave_2p_model_sikake_26_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_45(pyramid_cave_2p_model_sikake_27_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_46(pyramid_cave_2p_model_sikake_28_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_47(pyramid_cave_2p_model_sikake_29_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_48(pyramid_cave_2p_model_sikake_30_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_49(pyramid_cave_2p_model_sikake_31_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_50(pyramid_cave_2p_model_sikake_32_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_51(pyramid_cave_2p_model_sikake_33_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_52(pyramid_cave_2p_model_sikake_34_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_53(pyramid_cave_2p_model_sikake_35_32_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_54(pyramid_cave_2p_model_sikake_36_32_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_55(pyramid_cave_2p_model_sikake_37_32_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_56(pyramid_cave_2p_model_sikake_38_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_57(pyramid_cave_2p_model_sikake_39_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_58(pyramid_cave_2p_model_sikake_40_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_59(pyramid_cave_2p_model_sikake_41_32_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_60(pyramid_cave_2p_model_sikake_42_32_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_61(pyramid_cave_2p_model_sikake_43_32_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_62(pyramid_cave_2p_model_sikake_44_32_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_63(pyramid_cave_2p_model_sikake_45_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_64(pyramid_cave_2p_model_sikake_46_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_65(pyramid_cave_2p_model_sikake_47_128_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_66(pyramid_cave_2p_model_sikake_48_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_67(pyramid_cave_2p_model_sikake_49_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_68(pyramid_cave_2p_model_sikake_50_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_69(pyramid_cave_2p_model_sikake_51_64_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_70(pyramid_cave_2p_model_sikake_52_32_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_71(pyramid_cave_2p_model_thhikari01_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_72(pyramid_cave_2p_model_thhikari02_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_73(pyramid_cave_2p_model_thhikari03_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_74(pyramid_cave_2p_model_thhikari04_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_75(pyramid_cave_2p_model_thhikari05_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_76(pyramid_cave_2p_model_thhikari06_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_77(pyramid_cave_2p_model_thhikari07_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_78(pyramid_cave_2p_model_thhikari08_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_79(pyramid_cave_2p_model_thtsubu01_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_80(pyramid_cave_2p_model_thtsubu02_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_81(pyramid_cave_2p_model_thtsubu03_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_82(pyramid_cave_2p_model_thtsubu04_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_83(pyramid_cave_2p_model_thtsubu05_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_84(pyramid_cave_2p_model_thtsubu06_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_85(pyramid_cave_2p_model_thtsubu07_name) },
    { pyramid_cave_2p_model_01_texture_names_fields_86(pyramid_cave_2p_model_thtsubu08_name) },
};

NJS_TEXLIST pyramid_cave_2p_model_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_model_texture_list_01.inc"
    pyramid_cave_2p_model_texture_list_01_fields_0(pyramid_cave_2p_model_01_texture_names)
};

char pyramid_cave_2p_model_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char pyramid_cave_2p_model_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char pyramid_cave_2p_model_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char pyramid_cave_2p_model_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char pyramid_cave_2p_model_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char pyramid_cave_2p_model_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char pyramid_cave_2p_model_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char pyramid_cave_2p_model_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char pyramid_cave_2p_model_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char pyramid_cave_2p_model_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char pyramid_cave_2p_model_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char pyramid_cave_2p_model_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char pyramid_cave_2p_model_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char pyramid_cave_2p_model_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char pyramid_cave_2p_model_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char pyramid_cave_2p_model_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char pyramid_cave_2p_model_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char pyramid_cave_2p_model_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char pyramid_cave_2p_model_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char pyramid_cave_2p_model_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char pyramid_cave_2p_model_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char pyramid_cave_2p_model_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char pyramid_cave_2p_model_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char pyramid_cave_2p_model_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char pyramid_cave_2p_model_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char pyramid_cave_2p_model_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char pyramid_cave_2p_model_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char pyramid_cave_2p_model_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char pyramid_cave_2p_model_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char pyramid_cave_2p_model_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char pyramid_cave_2p_model_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char pyramid_cave_2p_model_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char pyramid_cave_2p_model_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char pyramid_cave_2p_model_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char pyramid_cave_2p_model_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char pyramid_cave_2p_model_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char pyramid_cave_2p_model_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char pyramid_cave_2p_model_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char pyramid_cave_2p_model_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char pyramid_cave_2p_model_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char pyramid_cave_2p_model_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char pyramid_cave_2p_model_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char pyramid_cave_2p_model_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char pyramid_cave_2p_model_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char pyramid_cave_2p_model_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char pyramid_cave_2p_model_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char pyramid_cave_2p_model_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char pyramid_cave_2p_model_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char pyramid_cave_2p_model_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char pyramid_cave_2p_model_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char pyramid_cave_2p_model_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char pyramid_cave_2p_model_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char pyramid_cave_2p_model_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char pyramid_cave_2p_model_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char pyramid_cave_2p_model_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char pyramid_cave_2p_model_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char pyramid_cave_2p_model_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char pyramid_cave_2p_model_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char pyramid_cave_2p_model_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char pyramid_cave_2p_model_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char pyramid_cave_2p_model_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char pyramid_cave_2p_model_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char pyramid_cave_2p_model_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char pyramid_cave_2p_model_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char pyramid_cave_2p_model_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char pyramid_cave_2p_model_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char pyramid_cave_2p_model_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char pyramid_cave_2p_model_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char pyramid_cave_2p_model_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char pyramid_cave_2p_model_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char pyramid_cave_2p_model_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char pyramid_cave_2p_model_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char pyramid_cave_2p_model_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char pyramid_cave_2p_model_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char pyramid_cave_2p_model_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char pyramid_cave_2p_model_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char pyramid_cave_2p_model_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char pyramid_cave_2p_model_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char pyramid_cave_2p_model_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char pyramid_cave_2p_model_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char pyramid_cave_2p_model_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char pyramid_cave_2p_model_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char pyramid_cave_2p_model_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char pyramid_cave_2p_model_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char pyramid_cave_2p_model_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char pyramid_cave_2p_model_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char pyramid_cave_2p_model_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char pyramid_cave_2p_model_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char pyramid_cave_2p_model_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char pyramid_cave_2p_model_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char pyramid_cave_2p_model_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char pyramid_cave_2p_model_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char pyramid_cave_2p_model_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char pyramid_cave_2p_model_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char pyramid_cave_2p_model_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char pyramid_cave_2p_model_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char pyramid_cave_2p_model_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char pyramid_cave_2p_model_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char pyramid_cave_2p_model_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char pyramid_cave_2p_model_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char pyramid_cave_2p_model_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char pyramid_cave_2p_model_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char pyramid_cave_2p_model_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char pyramid_cave_2p_model_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char pyramid_cave_2p_model_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char pyramid_cave_2p_model_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char pyramid_cave_2p_model_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char pyramid_cave_2p_model_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char pyramid_cave_2p_model_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char pyramid_cave_2p_model_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char pyramid_cave_2p_model_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char pyramid_cave_2p_model_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char pyramid_cave_2p_model_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char pyramid_cave_2p_model_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char pyramid_cave_2p_model_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char pyramid_cave_2p_model_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char pyramid_cave_2p_model_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char pyramid_cave_2p_model_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char pyramid_cave_2p_model_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char pyramid_cave_2p_model_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char pyramid_cave_2p_model_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME pyramid_cave_2p_model_02_texture_names[121] = {
#include "assets/stg54D/pyramid_cave_2p_model_02_texture_names.inc"
    { pyramid_cave_2p_model_02_texture_names_fields_0(pyramid_cave_2p_model_barria_n01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_1(pyramid_cave_2p_model_barria_n02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_2(pyramid_cave_2p_model_barria_n03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_3(pyramid_cave_2p_model_barria_n04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_4(pyramid_cave_2p_model_barria_n05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_5(pyramid_cave_2p_model_barria_n06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_6(pyramid_cave_2p_model_barria_n07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_7(pyramid_cave_2p_model_barria_n08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_8(pyramid_cave_2p_model_barria_t01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_9(pyramid_cave_2p_model_barria_t02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_10(pyramid_cave_2p_model_barria_t03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_11(pyramid_cave_2p_model_barria_t04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_12(pyramid_cave_2p_model_barria_t05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_13(pyramid_cave_2p_model_barria_t06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_14(pyramid_cave_2p_model_barria_t07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_15(pyramid_cave_2p_model_barria_t08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_16(pyramid_cave_2p_model_barria_t09_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_17(pyramid_cave_2p_model_barria_t10_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_18(pyramid_cave_2p_model_barria_t11_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_19(pyramid_cave_2p_model_bomb01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_20(pyramid_cave_2p_model_bomb02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_21(pyramid_cave_2p_model_bomb03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_22(pyramid_cave_2p_model_bomb04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_23(pyramid_cave_2p_model_bomb05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_24(pyramid_cave_2p_model_bomb06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_25(pyramid_cave_2p_model_bomb07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_26(pyramid_cave_2p_model_bomb08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_27(pyramid_cave_2p_model_bomb09_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_28(pyramid_cave_2p_model_bomb10_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_29(pyramid_cave_2p_model_bomb11_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_30(pyramid_cave_2p_model_bomb12_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_31(pyramid_cave_2p_model_bomb13_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_32(pyramid_cave_2p_model_bomb14_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_33(pyramid_cave_2p_model_bomb15_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_34(pyramid_cave_2p_model_bomb16_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_35(pyramid_cave_2p_model_bubble_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_36(pyramid_cave_2p_model_dust01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_37(pyramid_cave_2p_model_dust02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_38(pyramid_cave_2p_model_dust03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_39(pyramid_cave_2p_model_dust04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_40(pyramid_cave_2p_model_dust05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_41(pyramid_cave_2p_model_dust06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_42(pyramid_cave_2p_model_dust07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_43(pyramid_cave_2p_model_dust08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_44(pyramid_cave_2p_model_exp01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_45(pyramid_cave_2p_model_exp02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_46(pyramid_cave_2p_model_exp03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_47(pyramid_cave_2p_model_exp04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_48(pyramid_cave_2p_model_exp05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_49(pyramid_cave_2p_model_exp06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_50(pyramid_cave_2p_model_exp07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_51(pyramid_cave_2p_model_exp08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_52(pyramid_cave_2p_model_flame01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_53(pyramid_cave_2p_model_flame02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_54(pyramid_cave_2p_model_flame03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_55(pyramid_cave_2p_model_flame04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_56(pyramid_cave_2p_model_flame05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_57(pyramid_cave_2p_model_flame06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_58(pyramid_cave_2p_model_flame07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_59(pyramid_cave_2p_model_flame08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_60(pyramid_cave_2p_model_flame09_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_61(pyramid_cave_2p_model_flame10_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_62(pyramid_cave_2p_model_kiran01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_63(pyramid_cave_2p_model_kiran02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_64(pyramid_cave_2p_model_kiran03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_65(pyramid_cave_2p_model_kiran04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_66(pyramid_cave_2p_model_lens01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_67(pyramid_cave_2p_model_lens02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_68(pyramid_cave_2p_model_lens03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_69(pyramid_cave_2p_model_lens04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_70(pyramid_cave_2p_model_lens05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_71(pyramid_cave_2p_model_lens06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_72(pyramid_cave_2p_model_lens07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_73(pyramid_cave_2p_model_muteki01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_74(pyramid_cave_2p_model_muteki02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_75(pyramid_cave_2p_model_muteki03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_76(pyramid_cave_2p_model_muteki04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_77(pyramid_cave_2p_model_muteki05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_78(pyramid_cave_2p_model_muteki06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_79(pyramid_cave_2p_model_muteki07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_80(pyramid_cave_2p_model_muteki08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_81(pyramid_cave_2p_model_mutekiball_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_82(pyramid_cave_2p_model_p_exp_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_83(pyramid_cave_2p_model_pan_jetb01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_84(pyramid_cave_2p_model_pan_jetb02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_85(pyramid_cave_2p_model_pan_jetb03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_86(pyramid_cave_2p_model_panlight_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_87(pyramid_cave_2p_model_ring01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_88(pyramid_cave_2p_model_ring02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_89(pyramid_cave_2p_model_ring03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_90(pyramid_cave_2p_model_ring04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_91(pyramid_cave_2p_model_ring05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_92(pyramid_cave_2p_model_ring06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_93(pyramid_cave_2p_model_ring07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_94(pyramid_cave_2p_model_ring08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_95(pyramid_cave_2p_model_roketthrust01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_96(pyramid_cave_2p_model_roketthrust02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_97(pyramid_cave_2p_model_roketthrust03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_98(pyramid_cave_2p_model_roketthrust04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_99(pyramid_cave_2p_model_roketthrust05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_100(pyramid_cave_2p_model_roketthrust06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_101(pyramid_cave_2p_model_roketthrust07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_102(pyramid_cave_2p_model_roketthrust08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_103(pyramid_cave_2p_model_snowp01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_104(pyramid_cave_2p_model_snowp02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_105(pyramid_cave_2p_model_snowp03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_106(pyramid_cave_2p_model_snowp04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_107(pyramid_cave_2p_model_snowp05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_108(pyramid_cave_2p_model_snowp06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_109(pyramid_cave_2p_model_snowp07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_110(pyramid_cave_2p_model_snowp08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_111(pyramid_cave_2p_model_splash_a01_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_112(pyramid_cave_2p_model_splash_a02_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_113(pyramid_cave_2p_model_splash_a03_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_114(pyramid_cave_2p_model_splash_a04_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_115(pyramid_cave_2p_model_splash_a05_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_116(pyramid_cave_2p_model_splash_a06_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_117(pyramid_cave_2p_model_splash_a07_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_118(pyramid_cave_2p_model_splash_a08_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_119(pyramid_cave_2p_model_tsuchi_yama_name) },
    { pyramid_cave_2p_model_02_texture_names_fields_120(pyramid_cave_2p_model_watercolumn01_name) },
};

NJS_TEXLIST pyramid_cave_2p_model_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_model_texture_list_02.inc"
    pyramid_cave_2p_model_texture_list_02_fields_0(pyramid_cave_2p_model_02_texture_names)
};

char pyramid_cave_2p_model_dz_pc_shipdeck_name[15] __attribute__((aligned(4))) = "dz_pc_shipdeck";

char pyramid_cave_2p_model_kd_pc_ami2_name[11] __attribute__((aligned(4))) = "kd_pc_ami2";

char pyramid_cave_2p_model_kd_pc_door1_name[12] __attribute__((aligned(4))) = "kd_pc_door1";

char pyramid_cave_2p_model_kd_pc_eggentotu1_name[17] __attribute__((aligned(4))) = "kd_pc_eggentotu1";

char pyramid_cave_2p_model_kd_pc_hasira1_name[14] __attribute__((aligned(4))) = "kd_pc_hasira1";

char pyramid_cave_2p_model_kd_pc_hasira3_name[14] __attribute__((aligned(4))) = "kd_pc_hasira3";

char pyramid_cave_2p_model_kd_pc_hasira4_name[14] __attribute__((aligned(4))) = "kd_pc_hasira4";

char pyramid_cave_2p_model_kd_pc_hasira5_name[14] __attribute__((aligned(4))) = "kd_pc_hasira5";

char pyramid_cave_2p_model_kd_pc_hasira_ship_name[18] __attribute__((aligned(4))) = "kd_pc_hasira_ship";

char pyramid_cave_2p_model_kd_pc_hasira_shipb_name[19] __attribute__((aligned(4))) = "kd_pc_hasira_shipb";

char pyramid_cave_2p_model_kd_pc_hebi2_name[12] __attribute__((aligned(4))) = "kd_pc_hebi2";

char pyramid_cave_2p_model_kd_pc_kabe4_name[12] __attribute__((aligned(4))) = "kd_pc_kabe4";

char pyramid_cave_2p_model_kd_pc_mon1_name[11] __attribute__((aligned(4))) = "kd_pc_mon1";

char pyramid_cave_2p_model_kd_pc_mon2_name[11] __attribute__((aligned(4))) = "kd_pc_mon2";

char pyramid_cave_2p_model_kd_pc_slope1_name[13] __attribute__((aligned(4))) = "kd_pc_slope1";

char pyramid_cave_2p_model_kd_pc_yuka1_name[12] __attribute__((aligned(4))) = "kd_pc_yuka1";

NJS_TEXNAME pyramid_cave_2p_model_03_texture_names[16] = {
#include "assets/stg54D/pyramid_cave_2p_model_03_texture_names.inc"
    { pyramid_cave_2p_model_03_texture_names_fields_0(pyramid_cave_2p_model_dz_pc_shipdeck_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_1(pyramid_cave_2p_model_kd_pc_ami2_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_2(pyramid_cave_2p_model_kd_pc_door1_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_3(pyramid_cave_2p_model_kd_pc_eggentotu1_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_4(pyramid_cave_2p_model_kd_pc_hasira1_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_5(pyramid_cave_2p_model_kd_pc_hasira3_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_6(pyramid_cave_2p_model_kd_pc_hasira4_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_7(pyramid_cave_2p_model_kd_pc_hasira5_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_8(pyramid_cave_2p_model_kd_pc_hasira_ship_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_9(pyramid_cave_2p_model_kd_pc_hasira_shipb_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_10(pyramid_cave_2p_model_kd_pc_hebi2_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_11(pyramid_cave_2p_model_kd_pc_kabe4_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_12(pyramid_cave_2p_model_kd_pc_mon1_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_13(pyramid_cave_2p_model_kd_pc_mon2_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_14(pyramid_cave_2p_model_kd_pc_slope1_name) },
    { pyramid_cave_2p_model_03_texture_names_fields_15(pyramid_cave_2p_model_kd_pc_yuka1_name) },
};

NJS_TEXLIST pyramid_cave_2p_model_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_model_texture_list_03.inc"
    pyramid_cave_2p_model_texture_list_03_fields_0(pyramid_cave_2p_model_03_texture_names)
};

char pyramid_cave_2p_model_dc_pc_crouchwall128_name[20] __attribute__((aligned(4))) = "dc_pc_crouchwall128";

char pyramid_cave_2p_model_dc_pc_crouchwall64_name[19] __attribute__((aligned(4))) = "dc_pc_crouchwall64";

char pyramid_cave_2p_model_dc_pc_crouchwall_front128_name[26] __attribute__((aligned(4))) = "dc_pc_crouchwall_front128";

char pyramid_cave_2p_model_dc_pc_crouchwall_low64_name[23] __attribute__((aligned(4))) = "dc_pc_crouchwall_low64";

char pyramid_cave_2p_model_dc_pc_crouchwall_pillar256_name[27] __attribute__((aligned(4))) = "dc_pc_crouchwall_pillar256";

char pyramid_cave_2p_model_dc_pc_eyeball128_name[17] __attribute__((aligned(4))) = "dc_pc_eyeball128";

char pyramid_cave_2p_model_dc_pc_eyeballlight64_name[21] __attribute__((aligned(4))) = "dc_pc_eyeballlight64";

char pyramid_cave_2p_model_dc_pc_eyeballrid128_name[20] __attribute__((aligned(4))) = "dc_pc_eyeballrid128";

char pyramid_cave_2p_model_dc_pc_hataa256_name[15] __attribute__((aligned(4))) = "dc_pc_hataa256";

char pyramid_cave_2p_model_dc_pc_hatab256_name[15] __attribute__((aligned(4))) = "dc_pc_hatab256";

char pyramid_cave_2p_model_dc_pc_hatac256_name[15] __attribute__((aligned(4))) = "dc_pc_hatac256";

char pyramid_cave_2p_model_dc_pc_shadow64_name[15] __attribute__((aligned(4))) = "dc_pc_shadow64";

char pyramid_cave_2p_model_dc_pc_torch_burner16_name[21] __attribute__((aligned(4))) = "dc_pc_torch_burner16";

char pyramid_cave_2p_model_dz_ghostceilingdoor_name[20] __attribute__((aligned(4))) = "dz_ghostceilingdoor";

char pyramid_cave_2p_model_dz_kankyou128_name[14] __attribute__((aligned(4))) = "dz_kankyou128";

char pyramid_cave_2p_model_dz_pc_chain8_name[13] __attribute__((aligned(4))) = "dz_pc_chain8";

char pyramid_cave_2p_model_dz_pc_doorkey_basein128_name[24] __attribute__((aligned(4))) = "dz_pc_doorkey_basein128";

char pyramid_cave_2p_model_dz_pc_doorkey_baseneon32_name[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseneon32";

char pyramid_cave_2p_model_dz_pc_doorkey_baseneon64_name[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseneon64";

char pyramid_cave_2p_model_dz_pc_doorkey_baseout128_name[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseout128";

char pyramid_cave_2p_model_dz_pc_doorkey_door128_name[22] __attribute__((aligned(4))) = "dz_pc_doorkey_door128";

char pyramid_cave_2p_model_dz_pc_doorkey_kankyou64_name[24] __attribute__((aligned(4))) = "dz_pc_doorkey_kankyou64";

char pyramid_cave_2p_model_dz_pc_doorkey_neon64_name[21] __attribute__((aligned(4))) = "dz_pc_doorkey_neon64";

char pyramid_cave_2p_model_dz_pc_doorkey_neonblue32_name[25] __attribute__((aligned(4))) = "dz_pc_doorkey_neonblue32";

char pyramid_cave_2p_model_dz_pc_doorkey_neongreen32_name[26] __attribute__((aligned(4))) = "dz_pc_doorkey_neongreen32";

char pyramid_cave_2p_model_dz_pc_hasira128_name[16] __attribute__((aligned(4))) = "dz_pc_hasira128";

char pyramid_cave_2p_model_dz_pc_ironbar_dish128_name[22] __attribute__((aligned(4))) = "dz_pc_ironbar_dish128";

char pyramid_cave_2p_model_dz_pc_marukage64_name[17] __attribute__((aligned(4))) = "dz_pc_marukage64";

char pyramid_cave_2p_model_dz_pc_plant_alpha128_name[21] __attribute__((aligned(4))) = "dz_pc_plant_alpha128";

char pyramid_cave_2p_model_dz_pc_pot_wall128_name[18] __attribute__((aligned(4))) = "dz_pc_pot_wall128";

char pyramid_cave_2p_model_dz_pc_pyramideye64_name[19] __attribute__((aligned(4))) = "dz_pc_pyramideye64";

char pyramid_cave_2p_model_dz_pc_ship128_name[14] __attribute__((aligned(4))) = "dz_pc_ship128";

char pyramid_cave_2p_model_dz_pc_shiprust64_name[17] __attribute__((aligned(4))) = "dz_pc_shiprust64";

char pyramid_cave_2p_model_dz_pc_skin64_name[13] __attribute__((aligned(4))) = "dz_pc_skin64";

char pyramid_cave_2p_model_dz_pc_snakebase64_name[18] __attribute__((aligned(4))) = "dz_pc_snakebase64";

char pyramid_cave_2p_model_dz_pc_snake_firepot256_name[23] __attribute__((aligned(4))) = "dz_pc_snake_firepot256";

char pyramid_cave_2p_model_dz_pc_spider128_name[16] __attribute__((aligned(4))) = "dz_pc_spider128";

char pyramid_cave_2p_model_dz_sandglass_body128_name[21] __attribute__((aligned(4))) = "dz_sandglass_body128";

char pyramid_cave_2p_model_dz_sandglass_buttan128_name[23] __attribute__((aligned(4))) = "dz_sandglass_buttan128";

char pyramid_cave_2p_model_dz_sandglass_edge32_name[20] __attribute__((aligned(4))) = "dz_sandglass_edge32";

char pyramid_cave_2p_model_dz_sandglass_sand64_name[20] __attribute__((aligned(4))) = "dz_sandglass_sand64";

char pyramid_cave_2p_model_kd_dc_hasira1_name[14] __attribute__((aligned(4))) = "kd_dc_hasira1";

char pyramid_cave_2p_model_kd_pc_baku1_name[12] __attribute__((aligned(4))) = "kd_pc_baku1";

char pyramid_cave_2p_model_kd_pc_eggentotu2_name[17] __attribute__((aligned(4))) = "kd_pc_eggentotu2";

char pyramid_cave_2p_model_kd_pc_neon1_name[12] __attribute__((aligned(4))) = "kd_pc_neon1";

NJS_TEXNAME pyramid_cave_2p_model_04_texture_names[49] = {
#include "assets/stg54D/pyramid_cave_2p_model_04_texture_names.inc"
    { pyramid_cave_2p_model_04_texture_names_fields_0(pyramid_cave_2p_model_dc_pc_crouchwall128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_1(pyramid_cave_2p_model_dc_pc_crouchwall64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_2(pyramid_cave_2p_model_dc_pc_crouchwall_front128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_3(pyramid_cave_2p_model_dc_pc_crouchwall_low64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_4(pyramid_cave_2p_model_dc_pc_crouchwall_pillar256_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_5(pyramid_cave_2p_model_dc_pc_eyeball128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_6(pyramid_cave_2p_model_dc_pc_eyeballlight64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_7(pyramid_cave_2p_model_dc_pc_eyeballrid128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_8(pyramid_cave_2p_model_dc_pc_hataa256_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_9(pyramid_cave_2p_model_dc_pc_hatab256_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_10(pyramid_cave_2p_model_dc_pc_hatac256_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_11(pyramid_cave_2p_model_dc_pc_shadow64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_12(pyramid_cave_2p_model_dc_pc_torch_burner16_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_13(pyramid_cave_2p_model_dz_ghostceilingdoor_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_14(pyramid_cave_2p_model_dz_kankyou128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_15(pyramid_cave_2p_model_dz_pc_chain8_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_16(pyramid_cave_2p_model_dz_pc_doorkey_basein128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_17(pyramid_cave_2p_model_dz_pc_doorkey_baseneon32_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_18(pyramid_cave_2p_model_dz_pc_doorkey_baseneon64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_19(pyramid_cave_2p_model_dz_pc_doorkey_baseout128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_20(pyramid_cave_2p_model_dz_pc_doorkey_door128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_21(pyramid_cave_2p_model_dz_pc_doorkey_kankyou64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_22(pyramid_cave_2p_model_dz_pc_doorkey_neon64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_23(pyramid_cave_2p_model_dz_pc_doorkey_neonblue32_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_24(pyramid_cave_2p_model_dz_pc_doorkey_neongreen32_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_25(pyramid_cave_2p_model_dz_pc_hasira128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_26(pyramid_cave_2p_model_dz_pc_ironbar_dish128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_27(pyramid_cave_2p_model_dz_pc_marukage64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_28(pyramid_cave_2p_model_dz_pc_plant_alpha128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_29(pyramid_cave_2p_model_dz_pc_pot_wall128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_30(pyramid_cave_2p_model_dz_pc_pyramideye64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_31(pyramid_cave_2p_model_dz_pc_ship128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_32(pyramid_cave_2p_model_dz_pc_shiprust64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_33(pyramid_cave_2p_model_dz_pc_skin64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_34(pyramid_cave_2p_model_dz_pc_snakebase64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_35(pyramid_cave_2p_model_dz_pc_snake_firepot256_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_36(pyramid_cave_2p_model_dz_pc_spider128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_37(pyramid_cave_2p_model_dz_sandglass_body128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_38(pyramid_cave_2p_model_dz_sandglass_buttan128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_39(pyramid_cave_2p_model_dz_sandglass_edge32_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_40(pyramid_cave_2p_model_dz_sandglass_sand64_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_41(pyramid_cave_2p_model_kd_dc_hasira1_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_42(pyramid_cave_2p_model_kd_pc_baku1_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_43(pyramid_cave_2p_model_kd_pc_eggentotu2_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_44(pyramid_cave_2p_model_kd_pc_neon1_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_45(pyramid_cave_2p_model_sikake_18_128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_46(pyramid_cave_2p_model_sikake_20_128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_47(pyramid_cave_2p_model_sikake_46_128_name) },
    { pyramid_cave_2p_model_04_texture_names_fields_48(pyramid_cave_2p_model_sikake_47_128_name) },
};

NJS_TEXLIST pyramid_cave_2p_model_texture_list_04 = {
#include "assets/stg54D/pyramid_cave_2p_model_texture_list_04.inc"
    pyramid_cave_2p_model_texture_list_04_fields_0(pyramid_cave_2p_model_04_texture_names)
};

char pyramid_cave_2p_model_dz_pc_hi_red01_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red01";

char pyramid_cave_2p_model_dz_pc_hi_red02_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red02";

char pyramid_cave_2p_model_dz_pc_hi_red03_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red03";

char pyramid_cave_2p_model_dz_pc_hi_red04_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red04";

char pyramid_cave_2p_model_dz_pc_hi_red05_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red05";

char pyramid_cave_2p_model_dz_pc_hi_red06_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red06";

char pyramid_cave_2p_model_dz_pc_hi_red07_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red07";

char pyramid_cave_2p_model_dz_pc_hi_red08_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red08";

char pyramid_cave_2p_model_dz_pc_hi_red09_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red09";

char pyramid_cave_2p_model_dz_pc_hi_red10_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red10";

char pyramid_cave_2p_model_dz_pc_hi_red11_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red11";

char pyramid_cave_2p_model_dz_pc_hi_red12_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red12";

char pyramid_cave_2p_model_dz_pc_hi_red13_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red13";

char pyramid_cave_2p_model_dz_pc_hi_red14_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red14";

char pyramid_cave_2p_model_dz_pc_hi_red15_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red15";

char pyramid_cave_2p_model_dz_pc_hi_red16_name[15] __attribute__((aligned(4))) = "dz_pc_hi_red16";

NJS_TEXNAME pyramid_cave_2p_model_05_texture_names[16] = {
#include "assets/stg54D/pyramid_cave_2p_model_05_texture_names.inc"
    { pyramid_cave_2p_model_05_texture_names_fields_0(pyramid_cave_2p_model_dz_pc_hi_red01_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_1(pyramid_cave_2p_model_dz_pc_hi_red02_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_2(pyramid_cave_2p_model_dz_pc_hi_red03_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_3(pyramid_cave_2p_model_dz_pc_hi_red04_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_4(pyramid_cave_2p_model_dz_pc_hi_red05_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_5(pyramid_cave_2p_model_dz_pc_hi_red06_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_6(pyramid_cave_2p_model_dz_pc_hi_red07_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_7(pyramid_cave_2p_model_dz_pc_hi_red08_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_8(pyramid_cave_2p_model_dz_pc_hi_red09_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_9(pyramid_cave_2p_model_dz_pc_hi_red10_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_10(pyramid_cave_2p_model_dz_pc_hi_red11_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_11(pyramid_cave_2p_model_dz_pc_hi_red12_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_12(pyramid_cave_2p_model_dz_pc_hi_red13_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_13(pyramid_cave_2p_model_dz_pc_hi_red14_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_14(pyramid_cave_2p_model_dz_pc_hi_red15_name) },
    { pyramid_cave_2p_model_05_texture_names_fields_15(pyramid_cave_2p_model_dz_pc_hi_red16_name) },
};

NJS_TEXLIST pyramid_cave_2p_model_texture_list_05 = {
#include "assets/stg54D/pyramid_cave_2p_model_texture_list_05.inc"
    pyramid_cave_2p_model_texture_list_05_fields_0(pyramid_cave_2p_model_05_texture_names)
};

char pyramid_cave_2p_model_sikake_18_128e_name[15] __attribute__((aligned(4))) = "sikake_18_128e";

char pyramid_cave_2p_model_sikake_20_128e_name[15] __attribute__((aligned(4))) = "sikake_20_128e";

char pyramid_cave_2p_model_sikake_46_128e_name[15] __attribute__((aligned(4))) = "sikake_46_128e";

char pyramid_cave_2p_model_sikake_47_128e_name[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME pyramid_cave_2p_model_06_texture_names[4] = {
#include "assets/stg54D/pyramid_cave_2p_model_06_texture_names.inc"
    { pyramid_cave_2p_model_06_texture_names_fields_0(pyramid_cave_2p_model_sikake_18_128e_name) },
    { pyramid_cave_2p_model_06_texture_names_fields_1(pyramid_cave_2p_model_sikake_20_128e_name) },
    { pyramid_cave_2p_model_06_texture_names_fields_2(pyramid_cave_2p_model_sikake_46_128e_name) },
    { pyramid_cave_2p_model_06_texture_names_fields_3(pyramid_cave_2p_model_sikake_47_128e_name) },
};

NJS_TEXLIST pyramid_cave_2p_model_texture_list_06 = {
#include "assets/stg54D/pyramid_cave_2p_model_texture_list_06.inc"
    pyramid_cave_2p_model_texture_list_06_fields_0(pyramid_cave_2p_model_06_texture_names)
};

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST rotatingPlatformEndTextures;
extern NJS_TEXLIST pyramid_cave_2p_diffuse_chunk_model_texture_list_01;
extern NJS_TEXLIST pyramid_cave_2p_diffuse_chunk_model_texture_list_02;
extern NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_03;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST pyramid_cave_2p_glint_textures_texture_list;

extern NJS_TEXLIST *pyramid_cave_2p_sikake_05_10_14_model_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_table_03[];
extern NJS_TEXLIST *pyramid_cave_2p_monitor_resource_bindings_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_item_monitor_rewards_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_ginja_geometry_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_rotating_platform_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_render_objects_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_model_texture_list_values_pointer_03[];
extern NJS_TEXLIST *pyramid_cave_2p_chunk_models_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_17_textures_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_18_19_models_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_20_21_models_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_normal_chunk_bank_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_01_04_15_textures_texture_list_table_02[];
extern NJS_TEXLIST *pyramid_cave_2p_object_meshes_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_01_04_15_textures_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_12_13_16_textures_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_interaction_textures_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_scenery_texture_registry_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_22_31_textures_texture_list_table_03[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_22_31_textures_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_38_39_models_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_chao_key_models_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_table_02[];
extern NJS_TEXLIST *pyramid_cave_2p_model_texture_list_values_pointer_02[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_22_31_textures_texture_list_table_02[];
extern NJS_TEXLIST *pyramid_cave_2p_phase_particle_settings_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_mesh_and_texture_program_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_chain_and_ironbar_textures_texture_list_table[];
extern NJS_TEXLIST *stg54_object_wall_disp_pointer_table_03[];
extern NJS_TEXLIST *pyramid_cave_2p_pillar_textures_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_door_base_textures_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_door_base_textures_texture_list_table_02[];
extern NJS_TEXLIST *pyramid_cave_2p_door_base_textures_texture_list_table_03[];
extern NJS_TEXLIST *pyramid_cave_2p_door_and_mesh_textures_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_door_and_mesh_textures_texture_list_table_02[];
extern NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_chunk_scene_texture_list_table_03[];
extern NJS_TEXLIST *pyramid_cave_2p_chunk_scene_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_chunk_scene_texture_list_table_02[];
extern NJS_TEXLIST *pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_pot_wall_geometry_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_spider_texture_name_texture_list_table_02[];
extern NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_04[];
extern NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_05[];
extern NJS_TEXLIST *pyramid_cave_2p_pillar_and_wall_textures_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_sikake_18_19_models_texture_list_table_02[];
extern NJS_TEXLIST *pyramid_cave_2p_eyeball_texture_names_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_crouchwall_and_flag_textures_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_empty_texture_lists_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_02[];
extern NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_03[];
extern NJS_TEXLIST *pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_table_02[];
extern NJS_TEXLIST *pyramid_cave_2p_sandglass_textures_texture_list_table_06[];
extern NJS_TEXLIST *pyramid_cave_2p_ship_geometry_texture_list_table[];
extern NJS_TEXLIST *pyramid_cave_2p_pot_wall_geometry_texture_list_table_03[];
extern NJS_TEXLIST *pyramid_cave_2p_spider_texture_name_texture_list_table_01[];
extern NJS_TEXLIST *pyramid_cave_2p_pillar_and_wall_textures_texture_list_table_02[];

NJS_TEXLIST *pyramid_cave_2p_model_texture_list_table_01[] = {
#include "assets/stg54D/pyramid_cave_2p_model_texture_list_table_01.inc"
    pyramid_cave_2p_model_texture_list_table_01_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &dash_pad_base_texture_list, &dash_pad_animated_texture_list, &savepoint_body_texture_list, &rotatingPlatformEndTextures, &pyramid_cave_2p_diffuse_chunk_model_texture_list_01, &pyramid_cave_2p_diffuse_chunk_model_texture_list_02, &pyramid_cave_2p_splash_textures_texture_list_03, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &pyramid_cave_2p_glint_textures_texture_list),
};

NJS_TEXLIST **pyramid_cave_2p_model_texture_list_table_02[] = {
    pyramid_cave_2p_model_texture_list_table_01, pyramid_cave_2p_sikake_05_10_14_model_texture_list_table, pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_table_03,
    pyramid_cave_2p_monitor_resource_bindings_texture_list_table, pyramid_cave_2p_item_monitor_rewards_texture_list_table, pyramid_cave_2p_ginja_geometry_texture_list_table,
    pyramid_cave_2p_rotating_platform_texture_list_table, pyramid_cave_2p_render_objects_texture_list_table, pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_table_01,
    pyramid_cave_2p_model_texture_list_values_pointer_03, pyramid_cave_2p_chunk_models_texture_list_table, pyramid_cave_2p_sikake_17_textures_texture_list_table,
    pyramid_cave_2p_sikake_18_19_models_texture_list_table_01, pyramid_cave_2p_sikake_20_21_models_texture_list_table, pyramid_cave_2p_normal_chunk_bank_texture_list_table,
    pyramid_cave_2p_sikake_01_04_15_textures_texture_list_table_02, pyramid_cave_2p_object_meshes_texture_list_table, pyramid_cave_2p_sikake_01_04_15_textures_texture_list_table_01,
    pyramid_cave_2p_sikake_12_13_16_textures_texture_list_table, pyramid_cave_2p_sikake_03_04_11_12_textures_texture_list_table, pyramid_cave_2p_interaction_textures_texture_list_table,
    pyramid_cave_2p_scenery_texture_registry_texture_list_table, pyramid_cave_2p_sikake_22_31_textures_texture_list_table_03, pyramid_cave_2p_sikake_22_31_textures_texture_list_table_01,
    pyramid_cave_2p_sikake_38_39_models_texture_list_table, pyramid_cave_2p_chao_key_models_texture_list_table, pyramid_cave_2p_ring_and_scenery_texture_registries_texture_list_table_02,
    pyramid_cave_2p_model_texture_list_values_pointer_02, pyramid_cave_2p_sikake_22_31_textures_texture_list_table_02, pyramid_cave_2p_phase_particle_settings_texture_list_table,
    pyramid_cave_2p_sikake_mesh_and_texture_program_texture_list_table, pyramid_cave_2p_chain_and_ironbar_textures_texture_list_table, stg54_object_wall_disp_pointer_table_03,
    pyramid_cave_2p_pillar_textures_texture_list_table, pyramid_cave_2p_door_base_textures_texture_list_table_01, pyramid_cave_2p_door_base_textures_texture_list_table_02,
    pyramid_cave_2p_door_base_textures_texture_list_table_03, pyramid_cave_2p_door_and_mesh_textures_texture_list_table_01, pyramid_cave_2p_door_and_mesh_textures_texture_list_table_02,
    pyramid_cave_2p_sandglass_textures_texture_list_table_01, pyramid_cave_2p_chunk_scene_texture_list_table_03, pyramid_cave_2p_chunk_scene_texture_list_table_01,
    pyramid_cave_2p_chunk_scene_texture_list_table_02, pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_table_01, pyramid_cave_2p_pot_wall_geometry_texture_list_table_01,
    pyramid_cave_2p_spider_texture_name_texture_list_table_02, pyramid_cave_2p_sandglass_textures_texture_list_table_04, pyramid_cave_2p_sandglass_textures_texture_list_table_05,
    pyramid_cave_2p_pillar_and_wall_textures_texture_list_table_01, pyramid_cave_2p_sikake_18_19_models_texture_list_table_02, pyramid_cave_2p_eyeball_texture_names_texture_list_table,
    pyramid_cave_2p_crouchwall_and_flag_textures_texture_list_table, pyramid_cave_2p_empty_texture_lists_texture_list_table, pyramid_cave_2p_sandglass_textures_texture_list_table_02,
    pyramid_cave_2p_sandglass_textures_texture_list_table_03, pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_table_02, pyramid_cave_2p_sandglass_textures_texture_list_table_06,
    pyramid_cave_2p_ship_geometry_texture_list_table, pyramid_cave_2p_pot_wall_geometry_texture_list_table_03, pyramid_cave_2p_spider_texture_name_texture_list_table_01,
    pyramid_cave_2p_pillar_and_wall_textures_texture_list_table_02,
    NULL
};

extern NJS_TEXLIST pyramid_cave_2p_scene_geometry_texture_list;

char pyramid_cave_2p_model_efftex_common_name[] = {
ASSET_pyramid_cave_2p_model_efftex_common_name
};
char pyramid_cave_2p_model_objtex_common_name[] = {
ASSET_pyramid_cave_2p_model_objtex_common_name
};
char pyramid_cave_2p_model_objtex_stg28_name[] = {
ASSET_pyramid_cave_2p_model_objtex_stg28_name
};
char pyramid_cave_2p_model_objtex_stg54_name[] = {
ASSET_pyramid_cave_2p_model_objtex_stg54_name
};
char pyramid_cave_2p_model_stg28_fire_red_name[] = {
ASSET_pyramid_cave_2p_model_stg28_fire_red_name
};
char pyramid_cave_2p_model_eggconttex_name[] = {
ASSET_pyramid_cave_2p_model_eggconttex_name
};

TEX_PVMTABLE pyramid_cave_2p_model_texture_archives[] = {
    {pyramid_cave_2p_model_efftex_common_name, &pyramid_cave_2p_model_texture_list_02},
    {pyramid_cave_2p_model_objtex_common_name, &pyramid_cave_2p_model_texture_list_01},
    {pyramid_cave_2p_model_objtex_stg28_name, &pyramid_cave_2p_model_texture_list_04},
    {pyramid_cave_2p_model_objtex_stg54_name, &pyramid_cave_2p_model_texture_list_03},
    {pyramid_cave_2p_model_stg28_fire_red_name, &pyramid_cave_2p_model_texture_list_05},
    {pyramid_cave_2p_model_eggconttex_name, &pyramid_cave_2p_model_texture_list_06},
    {NULL, &pyramid_cave_2p_scene_geometry_texture_list},
    {NULL, NULL}
};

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
void GoalRingChildInitialize(task *);
void ObjectItemBoxAir(task *);
void ObjectItemBoxBalloon(task *);
void ObjectLevelUpItem(task *);
void GoalRingInitialize(task *);
void ObjectUDReel(task *);
void ObjectContwood(task *);
void ObjectIronContainer(task *);
void ObjectMessenger(task *);
void ObjectSolidBox(task *);
void StageGCResourceTaskInit(task *);
void ObjectSoapSw(task *);
void ObjectSkull(task *);
void ObjectPSkull(task *);
void ObjectChaoPipe(task *);
void ChaoKeyBoxInitialize(task *);
void RingTriggerWaveInit(task *);
void RingTriggerCircleInit(task *);
void ConditionalSpringCreate(task *);
void ConditionalSpringBCreate(task *);
void ObjectCollisionSphere(task *);
void ObjectCollisionCylinder(task *);
void ObjectCollisionRectangle(task *);
void ObjectCollisionWall(task *);
void ObjectCollisionWallCircle(task *);
void BunchinInitialize(task *);
void RotatingPlatformInitialize(task *);
void EnemyGhost(task *);
void EnemySaru(task *);
void Enemy1000(task *);
void EnemyGold(task *);
void ObjectLightSwitch(task *);
void RingGroupWaveInit(task *);
void RingGroupCircleInit(task *);
void ObjectWall(task *);
void ObjectChimney(task *);
void ObjectNeon(task *);
void ObjectFirePot(task *);
void ObjectWarp(task *);
void ObjectShip(task *);
void GlobalLightVolumeInit(task *);
void ObjectLinklink(task *);

char stg54_ring_name[] = {
ASSET_stg54_ring_name
};
char pyramid_cave_2p_model_ring_linear_name[] = {
ASSET_pyramid_cave_2p_model_ring_linear_name
};
char pyramid_cave_2p_model_ring_circle_name[] = {
ASSET_pyramid_cave_2p_model_ring_circle_name
};
char stg54_spra_name[] = {
ASSET_stg54_spra_name
};
char stg54_sprb_name[] = {
ASSET_stg54_sprb_name
};
char pyramid_cave_2p_model_3spring_name[] = {
ASSET_pyramid_cave_2p_model_3spring_name
};
char stg54_bigjump_name[] = {
ASSET_stg54_bigjump_name
};
char stg54_kasoku_name[] = {
ASSET_stg54_kasoku_name
};
char pyramid_cave_2p_model_savepoint_name[] = {
ASSET_pyramid_cave_2p_model_savepoint_name
};
char stg54_switch_name[] = {
ASSET_stg54_switch_name
};
char stg54_itembox_name[] = {
ASSET_stg54_itembox_name
};
char stg54_itemboxair_name[] = {
ASSET_stg54_itemboxair_name
};
char pyramid_cave_2p_model_itemboxballoon_name[] = {
ASSET_pyramid_cave_2p_model_itemboxballoon_name
};
char pyramid_cave_2p_model_levupdai_name[] = {
ASSET_pyramid_cave_2p_model_levupdai_name
};
char pyramid_cave_2p_model_goalring_name[] = {
ASSET_pyramid_cave_2p_model_goalring_name
};
char pyramid_cave_2p_model_udreel_name[] = {
ASSET_pyramid_cave_2p_model_udreel_name
};
char pyramid_cave_2p_model_contwood_name[] = {
ASSET_pyramid_cave_2p_model_contwood_name
};
char pyramid_cave_2p_model_contiron_name[] = {
ASSET_pyramid_cave_2p_model_contiron_name
};
char pyramid_cave_2p_model_msger_name[] = {
ASSET_pyramid_cave_2p_model_msger_name
};
char pyramid_cave_2p_model_solidbox_name[] = {
ASSET_pyramid_cave_2p_model_solidbox_name
};
char pyramid_cave_2p_model_dmyobj_name[] = {
ASSET_pyramid_cave_2p_model_dmyobj_name
};
char stg54_soap_sw_name[] = {
ASSET_stg54_soap_sw_name
};
char pyramid_cave_2p_model_skull_name[] = {
ASSET_pyramid_cave_2p_model_skull_name
};
char pyramid_cave_2p_model_pskull_name[] = {
ASSET_pyramid_cave_2p_model_pskull_name
};
char pyramid_cave_2p_model_chaopipe_name[] = {
ASSET_pyramid_cave_2p_model_chaopipe_name
};
char pyramid_cave_2p_model_contchao_name[] = {
ASSET_pyramid_cave_2p_model_contchao_name
};
char pyramid_cave_2p_model_kddrngl_name[] = {
ASSET_pyramid_cave_2p_model_kddrngl_name
};
char pyramid_cave_2p_model_kddrngc_name[] = {
ASSET_pyramid_cave_2p_model_kddrngc_name
};
char pyramid_cave_2p_model_kdspring_name[] = {
ASSET_pyramid_cave_2p_model_kdspring_name
};
char pyramid_cave_2p_model_kdspringb_name[] = {
ASSET_pyramid_cave_2p_model_kdspringb_name
};
char pyramid_cave_2p_model_sphere_name[] = {
ASSET_pyramid_cave_2p_model_sphere_name
};
char pyramid_cave_2p_model_ccyl_name[] = {
ASSET_pyramid_cave_2p_model_ccyl_name
};
char pyramid_cave_2p_model_ccube_name[] = {
ASSET_pyramid_cave_2p_model_ccube_name
};
char pyramid_cave_2p_model_cwall_name[] = {
ASSET_pyramid_cave_2p_model_cwall_name
};
char pyramid_cave_2p_model_ccircle_name[] = {
ASSET_pyramid_cave_2p_model_ccircle_name
};
char pyramid_cave_2p_model_bunchin_name[] = {
ASSET_pyramid_cave_2p_model_bunchin_name
};
char pyramid_cave_2p_model_ironball2_name[] = {
ASSET_pyramid_cave_2p_model_ironball2_name
};
char stg54_e_ghost_name[] = {
ASSET_stg54_e_ghost_name
};
char stg54_e_saru_name[] = {
ASSET_stg54_e_saru_name
};
char stg54_e_1000_name[] = {
ASSET_stg54_e_1000_name
};
char stg54_e_path_name[] = {
ASSET_stg54_e_path_name
};
char stg54_e_gold_name[] = {
ASSET_stg54_e_gold_name
};
char stg54_light_sw_name[] = {
ASSET_stg54_light_sw_name
};
char pyramid_cave_2p_model_swdrngl_name[] = {
ASSET_pyramid_cave_2p_model_swdrngl_name
};
char pyramid_cave_2p_model_swdrngc_name[] = {
ASSET_pyramid_cave_2p_model_swdrngc_name
};
char pyramid_cave_2p_model_wall_name[] = {
ASSET_pyramid_cave_2p_model_wall_name
};
char pyramid_cave_2p_model_chimney_name[] = {
ASSET_pyramid_cave_2p_model_chimney_name
};
char pyramid_cave_2p_model_neon_name[] = {
ASSET_pyramid_cave_2p_model_neon_name
};
char pyramid_cave_2p_model_firepot_name[] = {
ASSET_pyramid_cave_2p_model_firepot_name
};
char pyramid_cave_2p_model_warp_name[] = {
ASSET_pyramid_cave_2p_model_warp_name
};
char pyramid_cave_2p_model_ship_name[] = {
ASSET_pyramid_cave_2p_model_ship_name
};
char stg54_g_light_sw_name[] = {
ASSET_stg54_g_light_sw_name
};
char pyramid_cave_2p_model_linklink_name[] = {
ASSET_pyramid_cave_2p_model_linklink_name
};

#define RING_ENTRY { 2, 2, 0x10, 0.0f, Ring, stg54_ring_name }

OBJ_ITEMENTRY pyramid_cave_2p_model_placement_entries[] = {
    RING_ENTRY,
    { 2, 2, 0x20, 0.0f, RingPlacementWaveInit, pyramid_cave_2p_model_ring_linear_name },
    { 2, 2, 0x20, 0.0f, RingPlacementCircleInit, pyramid_cave_2p_model_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, stg54_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, stg54_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, pyramid_cave_2p_model_3spring_name },
    { 6, 2, 1, 640000.0f, MobileLandActorUpdate, stg54_bigjump_name },
    { 2, 2, 1, 640000.0f, DashPadUpdate, stg54_kasoku_name },
    { 14, 2, 0, 0.0f, ObjectSavePoint, pyramid_cave_2p_model_savepoint_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, stg54_switch_name },
    { 2, 2, 0x30, 0.0f, GoalRingChildInitialize, stg54_itembox_name },
    { 2, 2, 0x30, 0.0f, ObjectItemBoxAir, stg54_itemboxair_name },
    { 2, 2, 0x30, 0.0f, ObjectItemBoxBalloon, pyramid_cave_2p_model_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, pyramid_cave_2p_model_levupdai_name },
    { 2, 2, 0, 0.0f, GoalRingInitialize, pyramid_cave_2p_model_goalring_name },
    RING_ENTRY,
    { 2, 2, 0, 0.0f, ObjectUDReel, pyramid_cave_2p_model_udreel_name },
    RING_ENTRY,
    RING_ENTRY,
    { 2, 2, 0, 0.0f, ObjectContwood, pyramid_cave_2p_model_contwood_name },
    { 2, 2, 0, 0.0f, ObjectIronContainer, pyramid_cave_2p_model_contiron_name },
    RING_ENTRY,
    RING_ENTRY,
    RING_ENTRY,
    RING_ENTRY,
    { 3, 2, 0, 0.0f, ObjectMessenger, pyramid_cave_2p_model_msger_name },
    RING_ENTRY,
    { 2, 2, 0, 0.0f, ObjectSolidBox, pyramid_cave_2p_model_solidbox_name },
    { 2, 2, 2, 0.0f, StageGCResourceTaskInit, pyramid_cave_2p_model_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectSoapSw, stg54_soap_sw_name },
    { 2, 2, 0, 0.0f, ObjectSkull, pyramid_cave_2p_model_skull_name },
    { 3, 2, 0, 0.0f, ObjectPSkull, pyramid_cave_2p_model_pskull_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, pyramid_cave_2p_model_chaopipe_name },
    RING_ENTRY,
    RING_ENTRY,
    { 2, 2, 0, 0.0f, ChaoKeyBoxInitialize, pyramid_cave_2p_model_contchao_name },
    RING_ENTRY,
    RING_ENTRY,
    RING_ENTRY,
    RING_ENTRY,
    RING_ENTRY,
    RING_ENTRY,
    { 2, 2, 0x20, 0.0f, RingTriggerWaveInit, pyramid_cave_2p_model_kddrngl_name },
    { 2, 2, 0x20, 0.0f, RingTriggerCircleInit, pyramid_cave_2p_model_kddrngc_name },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, pyramid_cave_2p_model_kdspring_name },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, pyramid_cave_2p_model_kdspringb_name },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, pyramid_cave_2p_model_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, pyramid_cave_2p_model_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, pyramid_cave_2p_model_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, pyramid_cave_2p_model_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, pyramid_cave_2p_model_ccircle_name },
    RING_ENTRY,
    RING_ENTRY,
    RING_ENTRY,
    { 6, 2, 0, 0.0f, BunchinInitialize, pyramid_cave_2p_model_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, pyramid_cave_2p_model_ironball2_name },
    { 2, 2, 4, 0.0f, EnemyGhost, stg54_e_ghost_name },
    { 2, 2, 4, 0.0f, EnemySaru, stg54_e_saru_name },
    { 2, 2, 5, 640000.0f, Enemy1000, stg54_e_1000_name },
    { 2, 2, 5, 1000000.0f, Ring, stg54_e_path_name },
    { 2, 2, 4, 0.0f, EnemyGold, stg54_e_gold_name },
    RING_ENTRY,
    { 2, 2, 0, 0.0f, ObjectLightSwitch, stg54_light_sw_name },
    { 2, 2, 0, 0.0f, RingGroupWaveInit, pyramid_cave_2p_model_swdrngl_name },
    { 2, 2, 0, 0.0f, RingGroupCircleInit, pyramid_cave_2p_model_swdrngc_name },
    { 2, 2, 1, 1000000.0f, ObjectWall, pyramid_cave_2p_model_wall_name },
    { 2, 2, 1, 25000000.0f, ObjectChimney, pyramid_cave_2p_model_chimney_name },
    { 2, 2, 1, 6250000.0f, ObjectNeon, pyramid_cave_2p_model_neon_name },
    { 2, 2, 1, 1000000.0f, ObjectFirePot, pyramid_cave_2p_model_firepot_name },
    { 2, 2, 0, 0.0f, ObjectWarp, pyramid_cave_2p_model_warp_name },
    { 2, 2, 1, 25000000.0f, ObjectShip, pyramid_cave_2p_model_ship_name },
    { 2, 2, 1, 1000000.0f, GlobalLightVolumeInit, stg54_g_light_sw_name },
    { 2, 2, 0, 0.0f, ObjectLinklink, pyramid_cave_2p_model_linklink_name },
};

#undef RING_ENTRY

OBJ_ITEMTABLE pyramid_cave_2p_model_placement_catalog = {
#include "assets/stg54D/pyramid_cave_2p_model_placement_catalog.inc"
    pyramid_cave_2p_model_placement_catalog_fields_0(pyramid_cave_2p_model_placement_entries)
};

/* Player routes. */
size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

extern void path_rail_init(task *);

PATH_TABLE pyramid_cave_2p_model_path_table_01[1027] = {
#include "assets/stg54D/retail/pyramid_cave_2p_model_path_table_01.inc"
};

PATH_TAG pyramid_cave_2p_model_path_01 = {
#include "assets/stg54D/pyramid_cave_2p_model_path_01.inc"
    pyramid_cave_2p_model_path_01_fields_0(pyramid_cave_2p_model_path_table_01, path_rail_init)
};

PATH_TABLE pyramid_cave_2p_model_path_table_02[1027] = {
#include "assets/stg54D/retail/pyramid_cave_2p_model_path_table_02.inc"
};

PATH_TAG pyramid_cave_2p_model_path_02 = {
#include "assets/stg54D/pyramid_cave_2p_model_path_02.inc"
    pyramid_cave_2p_model_path_02_fields_0(pyramid_cave_2p_model_path_table_02, path_rail_init)
};

PATH_TABLE pyramid_cave_2p_model_path_table_03[646] = {
ASSET_pyramid_cave_2p_model_path_table_03
};

PATH_TAG pyramid_cave_2p_model_path_03 = {
#include "assets/stg54D/pyramid_cave_2p_model_path_03.inc"
    pyramid_cave_2p_model_path_03_fields_0(pyramid_cave_2p_model_path_table_03, path_rail_init)
};

PATH_TABLE pyramid_cave_2p_model_path_table_04[646] = {
ASSET_pyramid_cave_2p_model_path_table_04
};

PATH_TAG pyramid_cave_2p_model_path_04 = {
#include "assets/stg54D/pyramid_cave_2p_model_path_04.inc"
    pyramid_cave_2p_model_path_04_fields_0(pyramid_cave_2p_model_path_table_04, path_rail_init)
};

PATH_TABLE pyramid_cave_2p_model_path_table_05[329] = {
ASSET_pyramid_cave_2p_model_path_table_05
};

PATH_TAG pyramid_cave_2p_model_path_05 = {
#include "assets/stg54D/pyramid_cave_2p_model_path_05.inc"
    pyramid_cave_2p_model_path_05_fields_0(pyramid_cave_2p_model_path_table_05, path_rail_init)
};

PATH_TAG *pyramid_cave_2p_model_path_pointers[6] = {
#include "assets/stg54D/pyramid_cave_2p_model_path_pointers.inc"
    pyramid_cave_2p_model_path_pointers_fields_0(&pyramid_cave_2p_model_path_01, &pyramid_cave_2p_model_path_02, &pyramid_cave_2p_model_path_03, &pyramid_cave_2p_model_path_04, &pyramid_cave_2p_model_path_05),
};


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} BarrierDiffuseQuad;
size_assert(BarrierDiffuseQuad, 0x4C);

char TextureNameDzDcHiRed01[15] __attribute__((aligned(4))) = "dz_dc_hi_red01";
char TextureNameDzDcHiRed02[15] __attribute__((aligned(4))) = "dz_dc_hi_red02";
char TextureNameDzDcHiRed03[15] __attribute__((aligned(4))) = "dz_dc_hi_red03";
char TextureNameDzDcHiRed04[15] __attribute__((aligned(4))) = "dz_dc_hi_red04";
char TextureNameDzDcHiRed05[15] __attribute__((aligned(4))) = "dz_dc_hi_red05";
char TextureNameDzDcHiRed06[15] __attribute__((aligned(4))) = "dz_dc_hi_red06";
char TextureNameDzDcHiRed07[15] __attribute__((aligned(4))) = "dz_dc_hi_red07";
char TextureNameDzDcHiRed08[15] __attribute__((aligned(4))) = "dz_dc_hi_red08";
char TextureNameDzDcHiRed09[15] __attribute__((aligned(4))) = "dz_dc_hi_red09";
char TextureNameDzDcHiRed10[15] __attribute__((aligned(4))) = "dz_dc_hi_red10";
char TextureNameDzDcHiRed11[15] __attribute__((aligned(4))) = "dz_dc_hi_red11";
char TextureNameDzDcHiRed12[15] __attribute__((aligned(4))) = "dz_dc_hi_red12";
char TextureNameDzDcHiRed13[15] __attribute__((aligned(4))) = "dz_dc_hi_red13";
char TextureNameDzDcHiRed14[15] __attribute__((aligned(4))) = "dz_dc_hi_red14";
char TextureNameDzDcHiRed15[15] __attribute__((aligned(4))) = "dz_dc_hi_red15";
char TextureNameDzDcHiRed16[15] __attribute__((aligned(4))) = "dz_dc_hi_red16";

NJS_TEXNAME pyramid_cave_2p_model_07_texture_names[16] = {
#include "assets/stg54D/pyramid_cave_2p_model_07_texture_names.inc"
    { pyramid_cave_2p_model_07_texture_names_fields_0(TextureNameDzDcHiRed01) },
    { pyramid_cave_2p_model_07_texture_names_fields_1(TextureNameDzDcHiRed02) },
    { pyramid_cave_2p_model_07_texture_names_fields_2(TextureNameDzDcHiRed03) },
    { pyramid_cave_2p_model_07_texture_names_fields_3(TextureNameDzDcHiRed04) },
    { pyramid_cave_2p_model_07_texture_names_fields_4(TextureNameDzDcHiRed05) },
    { pyramid_cave_2p_model_07_texture_names_fields_5(TextureNameDzDcHiRed06) },
    { pyramid_cave_2p_model_07_texture_names_fields_6(TextureNameDzDcHiRed07) },
    { pyramid_cave_2p_model_07_texture_names_fields_7(TextureNameDzDcHiRed08) },
    { pyramid_cave_2p_model_07_texture_names_fields_8(TextureNameDzDcHiRed09) },
    { pyramid_cave_2p_model_07_texture_names_fields_9(TextureNameDzDcHiRed10) },
    { pyramid_cave_2p_model_07_texture_names_fields_10(TextureNameDzDcHiRed11) },
    { pyramid_cave_2p_model_07_texture_names_fields_11(TextureNameDzDcHiRed12) },
    { pyramid_cave_2p_model_07_texture_names_fields_12(TextureNameDzDcHiRed13) },
    { pyramid_cave_2p_model_07_texture_names_fields_13(TextureNameDzDcHiRed14) },
    { pyramid_cave_2p_model_07_texture_names_fields_14(TextureNameDzDcHiRed15) },
    { pyramid_cave_2p_model_07_texture_names_fields_15(TextureNameDzDcHiRed16) },
};

NJS_TEXLIST pyramid_cave_2p_model_texture_list_07 = {
#include "assets/stg54D/pyramid_cave_2p_model_texture_list_07.inc"
    pyramid_cave_2p_model_texture_list_07_fields_0(pyramid_cave_2p_model_07_texture_names)
};

Sint16 pyramid_cave_2p_model_polygons[26] = {
ASSET_pyramid_cave_2p_model_polygons
};

BarrierDiffuseQuad pyramid_cave_2p_model_vertices = {
ASSET_pyramid_cave_2p_model_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_model_model = {
#include "assets/stg54D/pyramid_cave_2p_model_model.inc"
    pyramid_cave_2p_model_model_fields_0((Sint32 *)&pyramid_cave_2p_model_vertices, pyramid_cave_2p_model_polygons)
};

#define BARRIER_PANEL_POLYGONS \
    { NJD_CM_DA | 0x2500, 4, CNK_COLOR32(0xFFFFFFFFu), CNK_COLOR32(0), \
      NJD_CS | 0x0300, 6, 1, 4, 3, 2, 1, 0, NJD_CE, 0 }

#define BARRIER_PANEL_VERTICES \
    { ((1u + 4u * 4u) << 16) | NJD_CV_D8, 4u << 16, \
        { \
            { { -4.76024199f, 9.33243275f, 2.18556934e-07f }, 0xFFFFFFFFu }, \
            { { -4.76024199f, -0.667564332f, -2.18556949e-07f }, 0xFFFFFFFFu }, \
            { {  5.23975945f, 9.33243275f, 2.18556934e-07f }, 0xFFFFFFFFu }, \
            { {  5.23975945f, -0.667564332f, -2.18556949e-07f }, 0xFFFFFFFFu }, \
        }, NJD_CE }

Sint16 pyramid_cave_2p_model_01_model_polygons[16] = BARRIER_PANEL_POLYGONS;
BarrierDiffuseQuad pyramid_cave_2p_model_01_model_vertices = BARRIER_PANEL_VERTICES;
NJS_CNK_MODEL pyramid_cave_2p_model_01_model = {
#include "assets/stg54D/pyramid_cave_2p_model_01_model.inc"
    pyramid_cave_2p_model_01_model_fields_0((Sint32 *)&pyramid_cave_2p_model_01_model_vertices, pyramid_cave_2p_model_01_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_model_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_model_object_01.inc"
    pyramid_cave_2p_model_object_01_fields_0(&pyramid_cave_2p_model_01_model)
};

Sint16 pyramid_cave_2p_model_02_model_polygons[16] = BARRIER_PANEL_POLYGONS;
BarrierDiffuseQuad pyramid_cave_2p_model_02_model_vertices = BARRIER_PANEL_VERTICES;
NJS_CNK_MODEL pyramid_cave_2p_model_02_model = {
#include "assets/stg54D/pyramid_cave_2p_model_02_model.inc"
    pyramid_cave_2p_model_02_model_fields_0((Sint32 *)&pyramid_cave_2p_model_02_model_vertices, pyramid_cave_2p_model_02_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_model_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_model_object_02.inc"
    pyramid_cave_2p_model_object_02_fields_0(&pyramid_cave_2p_model_02_model, &pyramid_cave_2p_model_object_01)
};

Sint16 pyramid_cave_2p_model_03_model_polygons[16] = BARRIER_PANEL_POLYGONS;
BarrierDiffuseQuad pyramid_cave_2p_model_03_model_vertices = BARRIER_PANEL_VERTICES;
NJS_CNK_MODEL pyramid_cave_2p_model_03_model = {
#include "assets/stg54D/pyramid_cave_2p_model_03_model.inc"
    pyramid_cave_2p_model_03_model_fields_0((Sint32 *)&pyramid_cave_2p_model_03_model_vertices, pyramid_cave_2p_model_03_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_model_object_03 = {
#include "assets/stg54D/pyramid_cave_2p_model_object_03.inc"
    pyramid_cave_2p_model_object_03_fields_0(&pyramid_cave_2p_model_03_model, &pyramid_cave_2p_model_object_02)
};

#include "assets/stg54D/model_resources.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4)==76)?1:-1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60)==972)?1:-1];
extern NJS_CNK_OBJECT pyramid_cave_2p_model_object_03;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_01_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_01;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_01_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_01;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_02_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_02;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_02_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_02;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_03_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_03;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_03_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_03;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_04_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_04;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_04_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_04;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_05_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_05;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_05_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_05;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_06_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_06;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_06_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_06;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_07_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_07;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_07_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_07;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_08_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_08;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_08_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_08;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_09_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_09;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_09_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_09;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_10_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_10;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_10_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_10;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_11_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_11;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_11_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_11;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_12_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_12;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_12_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_12;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_13_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_13;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_13_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_13;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_14_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_14;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_14_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_14;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_15_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_15;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_15_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_15;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_16_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_16;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_16_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_16;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_17_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_17;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_17_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_17;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_18_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_18;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_18_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_18;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_19_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_19;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_19_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_19;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_20_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_20;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_20_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_20;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_21_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_21;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_21_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_21;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_22_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_22;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_22_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_22;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_23_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_23;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_23_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_23;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_24_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_24;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_24_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_24;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_25_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_25;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_25_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_25;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_26_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_26;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_26_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_26;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_27_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_27;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_27_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_27;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_28_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_28;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_28_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_28;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_29_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_29;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_29_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_29;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_30_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_30;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_30_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_30;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_31_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_31;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_31_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_31;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_32_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_32;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_32_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_32;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_33_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_33;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_33_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_33;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_34_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_34;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_34_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_34;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_35_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_35;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_35_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_35;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_36_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_36;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_36_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_36;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_37_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_37;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_37_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_37;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_38_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_38;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_38_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_38;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_39_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_39;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_39_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_39;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_40_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_40;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_40_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_40;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_41_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_41;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_41_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_41;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_42_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_42;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_42_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_42;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_43_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_43;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_43_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_43;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_44_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_44;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_44_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_44;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_45_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_45;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_45_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_45;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_46_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_46;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_46_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_46;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_47_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_47;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_47_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_47;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_48_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_48;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_48_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_48;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_49_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_49;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_49_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_49;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_50_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_50;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_50_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_50;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_51_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_51;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_51_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_51;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_52_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_52;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_52_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_52;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_53_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_53;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_53_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_53;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_54_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_54;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_54_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_54;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_55_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_55;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_55_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_55;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_56_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_56;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_56_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_56;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_57_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_57;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_57_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_57;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_58_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_58;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_58_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_58;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_59_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_59;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_59_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_59;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_60_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_60;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_60_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_60;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_61_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_61;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_61_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_61;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_62_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_62;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_62_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_62;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_63_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_63;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_63_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_63;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_64_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_64;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_64_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_64;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_65_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_65;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_65_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_65;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_66_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_66;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_66_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_66;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_67_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_67;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_67_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_67;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_68_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_68;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_68_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_68;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_69_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_69;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_69_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_69;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_70_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_70;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_70_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_70;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_71_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_71;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_71_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_71;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_72_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_72;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_72_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_72;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_73_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_73;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_73_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_73;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_74_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_74;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_74_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_74;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_75_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_75;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_75_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_75;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_76_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_76;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_76_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_76;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_77_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_77;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_77_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_77;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_78_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_78;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_78_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_78;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_79_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_79;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_79_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_79;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_80_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_80;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_80_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_80;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_81_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_81;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_81_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_81;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_82_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_82;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_82_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_82;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_83_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_83;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_83_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_83;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_84_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_84;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_84_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_84;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_85_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_85;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_85_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_85;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_86_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_86;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_86_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_86;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_87_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_87;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_87_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_87;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_88_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_88;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_88_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_88;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_89_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_89;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_89_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_89;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_90_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_90;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_90_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_90;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_91_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_91;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_91_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_91;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_92_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_92;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_92_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_92;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_93_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_93;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_93_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_93;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_94_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_94;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_94_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_94;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_95_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_95;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_95_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_95;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_96_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_96;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_96_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_96;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_97_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_97;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_97_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_97;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_98_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_98;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_98_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_98;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_99_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_99;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_99_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_99;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_100_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_100;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_100_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_100;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_101_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_101;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_101_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_101;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_102_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_102;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_102_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_102;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_103_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_103;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_103_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_103;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_104_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_104;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_104_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_104;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_105_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_105;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_105_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_105;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_106_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_106;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_106_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_106;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_107_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_107;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_107_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_107;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_108_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_108;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_108_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_108;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_109_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_109;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_109_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_109;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_110_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_110;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_110_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_110;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_111_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_111;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_111_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_111;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_112_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_112;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_112_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_112;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_113_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_113;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_113_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_113;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_114_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_114;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_114_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_114;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_115_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_115;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_115_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_115;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_116_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_116;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_116_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_116;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_117_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_117;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_117_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_117;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_118_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_118;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_118_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_118;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_119_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_119;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_119_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_119;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_120_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_120;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_120_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_120;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_121_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_121;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_121_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_121;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_122_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_122;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_122_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_122;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_123_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_123;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_123_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_123;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_124_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_124;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_124_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_124;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_125_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_125;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_125_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_125;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_126_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_126;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_126_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_126;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_127_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_127;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_127_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_127;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_128_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_128;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_128_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_128;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_129_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_129;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_129_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_129;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_130_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_130;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_130_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_130;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_131_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_131;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_131_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_131;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_132_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_132;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_132_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_132;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_133_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_133;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_133_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_133;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_134_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_134;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_134_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_134;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_135_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_135;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_135_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_135;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_136_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_136;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_136_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_136;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_137_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_137;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_137_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_137;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_138_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_138;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_138_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_138;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_139_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_139;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_139_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_139;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_140_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_140;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_140_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_140;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_141_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_141;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_141_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_141;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_142_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_142;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_142_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_142;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_143_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_143;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_143_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_143;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_144_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_144;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_144_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_144;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_145_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_145;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_145_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_145;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_146_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_146;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_146_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_146;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_147_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_147;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_147_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_147;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_148_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_148;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_148_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_148;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_149_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_149;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_149_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_149;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_150_model_polygon_commands[16];
extern CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_150;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_150_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_150;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_151;
extern char pyramid_cave_2p_kd_pc_back_models_kd_pc_back1_name[12];
extern char pyramid_cave_2p_kd_pc_back_models_kd_pc_back2_name[12];
extern char pyramid_cave_2p_kd_pc_back_models_kd_pc_back3_name[12];
extern NJS_TEXNAME pyramid_cave_2p_kd_pc_back_models_01_texture_names[3];
extern NJS_TEXLIST pyramid_cave_2p_kd_pc_back_models_texture_list_01;
extern char pyramid_cave_2p_kd_pc_back_models_kd_pc_mon3_name[11];
extern NJS_TEXNAME pyramid_cave_2p_kd_pc_back_models_02_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_kd_pc_back_models_texture_list_02;
extern NJS_TEXNAME pyramid_cave_2p_kd_pc_back_models_03_texture_names[4];
extern NJS_TEXLIST pyramid_cave_2p_kd_pc_back_models_texture_list_03;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_152_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_151;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_152_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_152;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_153_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_152;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_153_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_153;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_154_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_153;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_154_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_154;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_155_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_154;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_155_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_155;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_156_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_155;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_156_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_156;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_157_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_156;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_157_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_157;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_158_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_157;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_158_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_158;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_159_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_158;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_159_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_159;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_160_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_159;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_160_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_160;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_161_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_160;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_161_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_161;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_162_model_polygon_commands[128];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_161;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_162_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_162;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_163_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_162;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_163_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_163;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_164_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_163;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_164_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_164;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_165_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_164;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_165_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_165;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_166_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_165;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_166_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_166;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_167_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_166;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_167_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_167;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_168_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_167;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_168_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_168;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_169_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_168;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_169_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_169;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_170;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_171_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_169;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_171_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_171;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_172_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_170;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_172_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_172;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_173_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_171;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_173_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_173;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_174_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_172;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_174_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_174;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_175_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_173;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_175_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_175;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_176_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_174;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_176_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_176;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_177_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_175;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_177_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_177;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_178_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_176;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_178_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_178;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_179_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_177;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_179_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_179;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_180_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_178;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_180_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_180;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_181_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_179;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_181_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_181;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_182_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_180;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_182_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_182;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_183_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_181;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_183_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_183;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_184_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_182;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_184_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_184;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_185_model_polygon_commands[140];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_183;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_185_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_185;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_186_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_184;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_186_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_186;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_187_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_185;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_187_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_187;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_188_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_186;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_188_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_188;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_189_model_polygon_commands[138];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_187;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_189_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_189;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_190_model_polygon_commands[138];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_188;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_190_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_190;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_191_model_polygon_commands[134];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_189;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_191_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_191;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_192_model_polygon_commands[140];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_190;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_192_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_192;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_193_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_191;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_193_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_193;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_194_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_192;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_194_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_194;
extern Sint16 pyramid_cave_2p_kd_pc_back_models_195_model_polygon_commands[132];
extern CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_193;
extern NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_195_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_195;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_196;

Sint16 pyramid_cave_2p_kd_pc_back_models_01_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_01_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_01 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_01
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_01_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_01_model.inc"
    pyramid_cave_2p_kd_pc_back_models_01_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_01, pyramid_cave_2p_kd_pc_back_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_01.inc"
    pyramid_cave_2p_kd_pc_back_models_object_01_fields_0(&pyramid_cave_2p_kd_pc_back_models_01_model, NULL, &pyramid_cave_2p_model_object_03)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_02_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_02_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_02 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_02
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_02_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_02_model.inc"
    pyramid_cave_2p_kd_pc_back_models_02_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_02, pyramid_cave_2p_kd_pc_back_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_02.inc"
    pyramid_cave_2p_kd_pc_back_models_object_02_fields_0(&pyramid_cave_2p_kd_pc_back_models_02_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_01)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_03_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_03_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_03 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_03
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_03_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_03_model.inc"
    pyramid_cave_2p_kd_pc_back_models_03_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_03, pyramid_cave_2p_kd_pc_back_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_03 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_03.inc"
    pyramid_cave_2p_kd_pc_back_models_object_03_fields_0(&pyramid_cave_2p_kd_pc_back_models_03_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_02)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_04_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_04_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_04 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_04
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_04_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_04_model.inc"
    pyramid_cave_2p_kd_pc_back_models_04_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_04, pyramid_cave_2p_kd_pc_back_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_04 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_04.inc"
    pyramid_cave_2p_kd_pc_back_models_object_04_fields_0(&pyramid_cave_2p_kd_pc_back_models_04_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_03)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_05_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_05_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_05 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_05
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_05_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_05_model.inc"
    pyramid_cave_2p_kd_pc_back_models_05_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_05, pyramid_cave_2p_kd_pc_back_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_05 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_05.inc"
    pyramid_cave_2p_kd_pc_back_models_object_05_fields_0(&pyramid_cave_2p_kd_pc_back_models_05_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_04)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_06_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_06_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_06 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_06
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_06_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_06_model.inc"
    pyramid_cave_2p_kd_pc_back_models_06_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_06, pyramid_cave_2p_kd_pc_back_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_06 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_06.inc"
    pyramid_cave_2p_kd_pc_back_models_object_06_fields_0(&pyramid_cave_2p_kd_pc_back_models_06_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_05)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_07_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_07_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_07 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_07
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_07_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_07_model.inc"
    pyramid_cave_2p_kd_pc_back_models_07_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_07, pyramid_cave_2p_kd_pc_back_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_07 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_07.inc"
    pyramid_cave_2p_kd_pc_back_models_object_07_fields_0(&pyramid_cave_2p_kd_pc_back_models_07_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_06)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_08_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_08_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_08 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_08
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_08_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_08_model.inc"
    pyramid_cave_2p_kd_pc_back_models_08_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_08, pyramid_cave_2p_kd_pc_back_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_08 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_08.inc"
    pyramid_cave_2p_kd_pc_back_models_object_08_fields_0(&pyramid_cave_2p_kd_pc_back_models_08_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_07)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_09_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_09_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_09 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_09
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_09_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_09_model.inc"
    pyramid_cave_2p_kd_pc_back_models_09_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_09, pyramid_cave_2p_kd_pc_back_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_09 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_09.inc"
    pyramid_cave_2p_kd_pc_back_models_object_09_fields_0(&pyramid_cave_2p_kd_pc_back_models_09_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_08)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_10_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_10_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_10 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_10
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_10_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_10_model.inc"
    pyramid_cave_2p_kd_pc_back_models_10_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_10, pyramid_cave_2p_kd_pc_back_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_10 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_10.inc"
    pyramid_cave_2p_kd_pc_back_models_object_10_fields_0(&pyramid_cave_2p_kd_pc_back_models_10_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_09)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_11_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_11_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_11 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_11
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_11_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_11_model.inc"
    pyramid_cave_2p_kd_pc_back_models_11_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_11, pyramid_cave_2p_kd_pc_back_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_11 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_11.inc"
    pyramid_cave_2p_kd_pc_back_models_object_11_fields_0(&pyramid_cave_2p_kd_pc_back_models_11_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_10)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_12_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_12_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_12 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_12
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_12_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_12_model.inc"
    pyramid_cave_2p_kd_pc_back_models_12_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_12, pyramid_cave_2p_kd_pc_back_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_12 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_12.inc"
    pyramid_cave_2p_kd_pc_back_models_object_12_fields_0(&pyramid_cave_2p_kd_pc_back_models_12_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_11)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_13_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_13_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_13 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_13
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_13_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_13_model.inc"
    pyramid_cave_2p_kd_pc_back_models_13_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_13, pyramid_cave_2p_kd_pc_back_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_13 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_13.inc"
    pyramid_cave_2p_kd_pc_back_models_object_13_fields_0(&pyramid_cave_2p_kd_pc_back_models_13_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_12)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_14_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_14_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_14 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_14
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_14_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_14_model.inc"
    pyramid_cave_2p_kd_pc_back_models_14_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_14, pyramid_cave_2p_kd_pc_back_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_14 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_14.inc"
    pyramid_cave_2p_kd_pc_back_models_object_14_fields_0(&pyramid_cave_2p_kd_pc_back_models_14_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_13)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_15_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_15_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_15 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_15
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_15_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_15_model.inc"
    pyramid_cave_2p_kd_pc_back_models_15_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_15, pyramid_cave_2p_kd_pc_back_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_15 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_15.inc"
    pyramid_cave_2p_kd_pc_back_models_object_15_fields_0(&pyramid_cave_2p_kd_pc_back_models_15_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_14)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_16_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_16_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_16 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_16
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_16_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_16_model.inc"
    pyramid_cave_2p_kd_pc_back_models_16_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_16, pyramid_cave_2p_kd_pc_back_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_16 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_16.inc"
    pyramid_cave_2p_kd_pc_back_models_object_16_fields_0(&pyramid_cave_2p_kd_pc_back_models_16_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_15)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_17_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_17_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_17 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_17
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_17_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_17_model.inc"
    pyramid_cave_2p_kd_pc_back_models_17_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_17, pyramid_cave_2p_kd_pc_back_models_17_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_17 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_17.inc"
    pyramid_cave_2p_kd_pc_back_models_object_17_fields_0(&pyramid_cave_2p_kd_pc_back_models_17_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_16)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_18_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_18_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_18 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_18
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_18_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_18_model.inc"
    pyramid_cave_2p_kd_pc_back_models_18_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_18, pyramid_cave_2p_kd_pc_back_models_18_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_18 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_18.inc"
    pyramid_cave_2p_kd_pc_back_models_object_18_fields_0(&pyramid_cave_2p_kd_pc_back_models_18_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_17)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_19_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_19_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_19 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_19
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_19_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_19_model.inc"
    pyramid_cave_2p_kd_pc_back_models_19_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_19, pyramid_cave_2p_kd_pc_back_models_19_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_19 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_19.inc"
    pyramid_cave_2p_kd_pc_back_models_object_19_fields_0(&pyramid_cave_2p_kd_pc_back_models_19_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_18)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_20_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_20_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_20 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_20
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_20_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_20_model.inc"
    pyramid_cave_2p_kd_pc_back_models_20_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_20, pyramid_cave_2p_kd_pc_back_models_20_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_20 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_20.inc"
    pyramid_cave_2p_kd_pc_back_models_object_20_fields_0(&pyramid_cave_2p_kd_pc_back_models_20_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_19)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_21_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_21_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_21 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_21
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_21_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_21_model.inc"
    pyramid_cave_2p_kd_pc_back_models_21_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_21, pyramid_cave_2p_kd_pc_back_models_21_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_21 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_21.inc"
    pyramid_cave_2p_kd_pc_back_models_object_21_fields_0(&pyramid_cave_2p_kd_pc_back_models_21_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_20)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_22_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_22_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_22 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_22
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_22_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_22_model.inc"
    pyramid_cave_2p_kd_pc_back_models_22_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_22, pyramid_cave_2p_kd_pc_back_models_22_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_22 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_22.inc"
    pyramid_cave_2p_kd_pc_back_models_object_22_fields_0(&pyramid_cave_2p_kd_pc_back_models_22_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_21)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_23_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_23_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_23 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_23
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_23_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_23_model.inc"
    pyramid_cave_2p_kd_pc_back_models_23_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_23, pyramid_cave_2p_kd_pc_back_models_23_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_23 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_23.inc"
    pyramid_cave_2p_kd_pc_back_models_object_23_fields_0(&pyramid_cave_2p_kd_pc_back_models_23_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_22)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_24_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_24_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_24 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_24
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_24_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_24_model.inc"
    pyramid_cave_2p_kd_pc_back_models_24_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_24, pyramid_cave_2p_kd_pc_back_models_24_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_24 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_24.inc"
    pyramid_cave_2p_kd_pc_back_models_object_24_fields_0(&pyramid_cave_2p_kd_pc_back_models_24_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_23)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_25_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_25_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_25 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_25
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_25_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_25_model.inc"
    pyramid_cave_2p_kd_pc_back_models_25_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_25, pyramid_cave_2p_kd_pc_back_models_25_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_25 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_25.inc"
    pyramid_cave_2p_kd_pc_back_models_object_25_fields_0(&pyramid_cave_2p_kd_pc_back_models_25_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_24)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_26_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_26_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_26 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_26
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_26_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_26_model.inc"
    pyramid_cave_2p_kd_pc_back_models_26_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_26, pyramid_cave_2p_kd_pc_back_models_26_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_26 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_26.inc"
    pyramid_cave_2p_kd_pc_back_models_object_26_fields_0(&pyramid_cave_2p_kd_pc_back_models_26_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_25)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_27_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_27_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_27 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_27
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_27_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_27_model.inc"
    pyramid_cave_2p_kd_pc_back_models_27_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_27, pyramid_cave_2p_kd_pc_back_models_27_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_27 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_27.inc"
    pyramid_cave_2p_kd_pc_back_models_object_27_fields_0(&pyramid_cave_2p_kd_pc_back_models_27_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_26)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_28_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_28_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_28 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_28
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_28_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_28_model.inc"
    pyramid_cave_2p_kd_pc_back_models_28_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_28, pyramid_cave_2p_kd_pc_back_models_28_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_28 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_28.inc"
    pyramid_cave_2p_kd_pc_back_models_object_28_fields_0(&pyramid_cave_2p_kd_pc_back_models_28_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_27)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_29_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_29_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_29 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_29
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_29_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_29_model.inc"
    pyramid_cave_2p_kd_pc_back_models_29_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_29, pyramid_cave_2p_kd_pc_back_models_29_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_29 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_29.inc"
    pyramid_cave_2p_kd_pc_back_models_object_29_fields_0(&pyramid_cave_2p_kd_pc_back_models_29_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_28)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_30_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_30_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_30 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_30
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_30_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_30_model.inc"
    pyramid_cave_2p_kd_pc_back_models_30_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_30, pyramid_cave_2p_kd_pc_back_models_30_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_30 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_30.inc"
    pyramid_cave_2p_kd_pc_back_models_object_30_fields_0(&pyramid_cave_2p_kd_pc_back_models_30_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_29)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_31_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_31_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_31 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_31
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_31_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_31_model.inc"
    pyramid_cave_2p_kd_pc_back_models_31_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_31, pyramid_cave_2p_kd_pc_back_models_31_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_31 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_31.inc"
    pyramid_cave_2p_kd_pc_back_models_object_31_fields_0(&pyramid_cave_2p_kd_pc_back_models_31_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_30)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_32_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_32_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_32 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_32
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_32_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_32_model.inc"
    pyramid_cave_2p_kd_pc_back_models_32_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_32, pyramid_cave_2p_kd_pc_back_models_32_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_32 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_32.inc"
    pyramid_cave_2p_kd_pc_back_models_object_32_fields_0(&pyramid_cave_2p_kd_pc_back_models_32_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_31)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_33_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_33_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_33 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_33
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_33_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_33_model.inc"
    pyramid_cave_2p_kd_pc_back_models_33_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_33, pyramid_cave_2p_kd_pc_back_models_33_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_33 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_33.inc"
    pyramid_cave_2p_kd_pc_back_models_object_33_fields_0(&pyramid_cave_2p_kd_pc_back_models_33_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_32)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_34_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_34_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_34 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_34
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_34_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_34_model.inc"
    pyramid_cave_2p_kd_pc_back_models_34_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_34, pyramid_cave_2p_kd_pc_back_models_34_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_34 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_34.inc"
    pyramid_cave_2p_kd_pc_back_models_object_34_fields_0(&pyramid_cave_2p_kd_pc_back_models_34_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_33)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_35_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_35_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_35 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_35
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_35_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_35_model.inc"
    pyramid_cave_2p_kd_pc_back_models_35_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_35, pyramid_cave_2p_kd_pc_back_models_35_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_35 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_35.inc"
    pyramid_cave_2p_kd_pc_back_models_object_35_fields_0(&pyramid_cave_2p_kd_pc_back_models_35_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_34)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_36_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_36_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_36 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_36
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_36_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_36_model.inc"
    pyramid_cave_2p_kd_pc_back_models_36_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_36, pyramid_cave_2p_kd_pc_back_models_36_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_36 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_36.inc"
    pyramid_cave_2p_kd_pc_back_models_object_36_fields_0(&pyramid_cave_2p_kd_pc_back_models_36_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_35)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_37_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_37_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_37 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_37
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_37_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_37_model.inc"
    pyramid_cave_2p_kd_pc_back_models_37_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_37, pyramid_cave_2p_kd_pc_back_models_37_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_37 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_37.inc"
    pyramid_cave_2p_kd_pc_back_models_object_37_fields_0(&pyramid_cave_2p_kd_pc_back_models_37_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_36)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_38_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_38_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_38 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_38
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_38_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_38_model.inc"
    pyramid_cave_2p_kd_pc_back_models_38_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_38, pyramid_cave_2p_kd_pc_back_models_38_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_38 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_38.inc"
    pyramid_cave_2p_kd_pc_back_models_object_38_fields_0(&pyramid_cave_2p_kd_pc_back_models_38_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_37)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_39_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_39_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_39 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_39
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_39_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_39_model.inc"
    pyramid_cave_2p_kd_pc_back_models_39_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_39, pyramid_cave_2p_kd_pc_back_models_39_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_39 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_39.inc"
    pyramid_cave_2p_kd_pc_back_models_object_39_fields_0(&pyramid_cave_2p_kd_pc_back_models_39_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_38)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_40_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_40_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_40 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_40
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_40_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_40_model.inc"
    pyramid_cave_2p_kd_pc_back_models_40_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_40, pyramid_cave_2p_kd_pc_back_models_40_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_40 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_40.inc"
    pyramid_cave_2p_kd_pc_back_models_object_40_fields_0(&pyramid_cave_2p_kd_pc_back_models_40_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_39)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_41_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_41_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_41 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_41
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_41_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_41_model.inc"
    pyramid_cave_2p_kd_pc_back_models_41_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_41, pyramid_cave_2p_kd_pc_back_models_41_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_41 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_41.inc"
    pyramid_cave_2p_kd_pc_back_models_object_41_fields_0(&pyramid_cave_2p_kd_pc_back_models_41_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_40)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_42_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_42_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_42 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_42
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_42_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_42_model.inc"
    pyramid_cave_2p_kd_pc_back_models_42_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_42, pyramid_cave_2p_kd_pc_back_models_42_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_42 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_42.inc"
    pyramid_cave_2p_kd_pc_back_models_object_42_fields_0(&pyramid_cave_2p_kd_pc_back_models_42_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_41)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_43_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_43_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_43 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_43
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_43_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_43_model.inc"
    pyramid_cave_2p_kd_pc_back_models_43_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_43, pyramid_cave_2p_kd_pc_back_models_43_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_43 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_43.inc"
    pyramid_cave_2p_kd_pc_back_models_object_43_fields_0(&pyramid_cave_2p_kd_pc_back_models_43_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_42)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_44_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_44_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_44 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_44
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_44_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_44_model.inc"
    pyramid_cave_2p_kd_pc_back_models_44_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_44, pyramid_cave_2p_kd_pc_back_models_44_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_44 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_44.inc"
    pyramid_cave_2p_kd_pc_back_models_object_44_fields_0(&pyramid_cave_2p_kd_pc_back_models_44_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_43)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_45_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_45_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_45 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_45
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_45_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_45_model.inc"
    pyramid_cave_2p_kd_pc_back_models_45_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_45, pyramid_cave_2p_kd_pc_back_models_45_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_45 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_45.inc"
    pyramid_cave_2p_kd_pc_back_models_object_45_fields_0(&pyramid_cave_2p_kd_pc_back_models_45_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_44)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_46_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_46_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_46 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_46
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_46_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_46_model.inc"
    pyramid_cave_2p_kd_pc_back_models_46_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_46, pyramid_cave_2p_kd_pc_back_models_46_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_46 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_46.inc"
    pyramid_cave_2p_kd_pc_back_models_object_46_fields_0(&pyramid_cave_2p_kd_pc_back_models_46_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_45)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_47_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_47_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_47 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_47
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_47_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_47_model.inc"
    pyramid_cave_2p_kd_pc_back_models_47_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_47, pyramid_cave_2p_kd_pc_back_models_47_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_47 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_47.inc"
    pyramid_cave_2p_kd_pc_back_models_object_47_fields_0(&pyramid_cave_2p_kd_pc_back_models_47_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_46)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_48_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_48_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_48 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_48
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_48_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_48_model.inc"
    pyramid_cave_2p_kd_pc_back_models_48_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_48, pyramid_cave_2p_kd_pc_back_models_48_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_48 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_48.inc"
    pyramid_cave_2p_kd_pc_back_models_object_48_fields_0(&pyramid_cave_2p_kd_pc_back_models_48_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_47)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_49_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_49_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_49 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_49
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_49_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_49_model.inc"
    pyramid_cave_2p_kd_pc_back_models_49_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_49, pyramid_cave_2p_kd_pc_back_models_49_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_49 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_49.inc"
    pyramid_cave_2p_kd_pc_back_models_object_49_fields_0(&pyramid_cave_2p_kd_pc_back_models_49_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_48)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_50_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_50_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_50 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_50
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_50_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_50_model.inc"
    pyramid_cave_2p_kd_pc_back_models_50_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_50, pyramid_cave_2p_kd_pc_back_models_50_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_50 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_50.inc"
    pyramid_cave_2p_kd_pc_back_models_object_50_fields_0(&pyramid_cave_2p_kd_pc_back_models_50_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_49)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_51_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_51_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_51 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_51
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_51_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_51_model.inc"
    pyramid_cave_2p_kd_pc_back_models_51_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_51, pyramid_cave_2p_kd_pc_back_models_51_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_51 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_51.inc"
    pyramid_cave_2p_kd_pc_back_models_object_51_fields_0(&pyramid_cave_2p_kd_pc_back_models_51_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_50)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_52_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_52_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_52 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_52
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_52_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_52_model.inc"
    pyramid_cave_2p_kd_pc_back_models_52_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_52, pyramid_cave_2p_kd_pc_back_models_52_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_52 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_52.inc"
    pyramid_cave_2p_kd_pc_back_models_object_52_fields_0(&pyramid_cave_2p_kd_pc_back_models_52_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_51)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_53_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_53_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_53 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_53
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_53_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_53_model.inc"
    pyramid_cave_2p_kd_pc_back_models_53_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_53, pyramid_cave_2p_kd_pc_back_models_53_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_53 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_53.inc"
    pyramid_cave_2p_kd_pc_back_models_object_53_fields_0(&pyramid_cave_2p_kd_pc_back_models_53_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_52)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_54_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_54_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_54 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_54
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_54_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_54_model.inc"
    pyramid_cave_2p_kd_pc_back_models_54_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_54, pyramid_cave_2p_kd_pc_back_models_54_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_54 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_54.inc"
    pyramid_cave_2p_kd_pc_back_models_object_54_fields_0(&pyramid_cave_2p_kd_pc_back_models_54_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_53)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_55_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_55_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_55 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_55
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_55_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_55_model.inc"
    pyramid_cave_2p_kd_pc_back_models_55_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_55, pyramid_cave_2p_kd_pc_back_models_55_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_55 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_55.inc"
    pyramid_cave_2p_kd_pc_back_models_object_55_fields_0(&pyramid_cave_2p_kd_pc_back_models_55_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_54)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_56_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_56_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_56 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_56
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_56_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_56_model.inc"
    pyramid_cave_2p_kd_pc_back_models_56_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_56, pyramid_cave_2p_kd_pc_back_models_56_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_56 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_56.inc"
    pyramid_cave_2p_kd_pc_back_models_object_56_fields_0(&pyramid_cave_2p_kd_pc_back_models_56_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_55)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_57_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_57_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_57 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_57
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_57_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_57_model.inc"
    pyramid_cave_2p_kd_pc_back_models_57_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_57, pyramid_cave_2p_kd_pc_back_models_57_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_57 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_57.inc"
    pyramid_cave_2p_kd_pc_back_models_object_57_fields_0(&pyramid_cave_2p_kd_pc_back_models_57_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_56)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_58_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_58_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_58 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_58
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_58_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_58_model.inc"
    pyramid_cave_2p_kd_pc_back_models_58_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_58, pyramid_cave_2p_kd_pc_back_models_58_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_58 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_58.inc"
    pyramid_cave_2p_kd_pc_back_models_object_58_fields_0(&pyramid_cave_2p_kd_pc_back_models_58_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_57)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_59_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_59_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_59 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_59
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_59_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_59_model.inc"
    pyramid_cave_2p_kd_pc_back_models_59_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_59, pyramid_cave_2p_kd_pc_back_models_59_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_59 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_59.inc"
    pyramid_cave_2p_kd_pc_back_models_object_59_fields_0(&pyramid_cave_2p_kd_pc_back_models_59_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_58)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_60_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_60_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_60 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_60
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_60_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_60_model.inc"
    pyramid_cave_2p_kd_pc_back_models_60_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_60, pyramid_cave_2p_kd_pc_back_models_60_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_60 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_60.inc"
    pyramid_cave_2p_kd_pc_back_models_object_60_fields_0(&pyramid_cave_2p_kd_pc_back_models_60_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_59)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_61_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_61_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_61 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_61
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_61_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_61_model.inc"
    pyramid_cave_2p_kd_pc_back_models_61_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_61, pyramid_cave_2p_kd_pc_back_models_61_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_61 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_61.inc"
    pyramid_cave_2p_kd_pc_back_models_object_61_fields_0(&pyramid_cave_2p_kd_pc_back_models_61_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_60)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_62_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_62_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_62 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_62
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_62_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_62_model.inc"
    pyramid_cave_2p_kd_pc_back_models_62_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_62, pyramid_cave_2p_kd_pc_back_models_62_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_62 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_62.inc"
    pyramid_cave_2p_kd_pc_back_models_object_62_fields_0(&pyramid_cave_2p_kd_pc_back_models_62_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_61)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_63_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_63_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_63 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_63
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_63_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_63_model.inc"
    pyramid_cave_2p_kd_pc_back_models_63_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_63, pyramid_cave_2p_kd_pc_back_models_63_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_63 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_63.inc"
    pyramid_cave_2p_kd_pc_back_models_object_63_fields_0(&pyramid_cave_2p_kd_pc_back_models_63_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_62)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_64_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_64_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_64 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_64
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_64_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_64_model.inc"
    pyramid_cave_2p_kd_pc_back_models_64_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_64, pyramid_cave_2p_kd_pc_back_models_64_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_64 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_64.inc"
    pyramid_cave_2p_kd_pc_back_models_object_64_fields_0(&pyramid_cave_2p_kd_pc_back_models_64_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_63)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_65_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_65_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_65 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_65
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_65_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_65_model.inc"
    pyramid_cave_2p_kd_pc_back_models_65_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_65, pyramid_cave_2p_kd_pc_back_models_65_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_65 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_65.inc"
    pyramid_cave_2p_kd_pc_back_models_object_65_fields_0(&pyramid_cave_2p_kd_pc_back_models_65_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_64)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_66_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_66_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_66 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_66
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_66_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_66_model.inc"
    pyramid_cave_2p_kd_pc_back_models_66_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_66, pyramid_cave_2p_kd_pc_back_models_66_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_66 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_66.inc"
    pyramid_cave_2p_kd_pc_back_models_object_66_fields_0(&pyramid_cave_2p_kd_pc_back_models_66_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_65)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_67_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_67_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_67 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_67
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_67_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_67_model.inc"
    pyramid_cave_2p_kd_pc_back_models_67_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_67, pyramid_cave_2p_kd_pc_back_models_67_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_67 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_67.inc"
    pyramid_cave_2p_kd_pc_back_models_object_67_fields_0(&pyramid_cave_2p_kd_pc_back_models_67_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_66)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_68_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_68_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_68 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_68
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_68_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_68_model.inc"
    pyramid_cave_2p_kd_pc_back_models_68_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_68, pyramid_cave_2p_kd_pc_back_models_68_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_68 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_68.inc"
    pyramid_cave_2p_kd_pc_back_models_object_68_fields_0(&pyramid_cave_2p_kd_pc_back_models_68_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_67)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_69_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_69_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_69 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_69
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_69_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_69_model.inc"
    pyramid_cave_2p_kd_pc_back_models_69_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_69, pyramid_cave_2p_kd_pc_back_models_69_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_69 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_69.inc"
    pyramid_cave_2p_kd_pc_back_models_object_69_fields_0(&pyramid_cave_2p_kd_pc_back_models_69_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_68)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_70_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_70_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_70 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_70
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_70_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_70_model.inc"
    pyramid_cave_2p_kd_pc_back_models_70_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_70, pyramid_cave_2p_kd_pc_back_models_70_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_70 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_70.inc"
    pyramid_cave_2p_kd_pc_back_models_object_70_fields_0(&pyramid_cave_2p_kd_pc_back_models_70_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_69)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_71_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_71_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_71 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_71
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_71_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_71_model.inc"
    pyramid_cave_2p_kd_pc_back_models_71_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_71, pyramid_cave_2p_kd_pc_back_models_71_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_71 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_71.inc"
    pyramid_cave_2p_kd_pc_back_models_object_71_fields_0(&pyramid_cave_2p_kd_pc_back_models_71_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_70)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_72_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_72_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_72 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_72
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_72_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_72_model.inc"
    pyramid_cave_2p_kd_pc_back_models_72_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_72, pyramid_cave_2p_kd_pc_back_models_72_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_72 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_72.inc"
    pyramid_cave_2p_kd_pc_back_models_object_72_fields_0(&pyramid_cave_2p_kd_pc_back_models_72_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_71)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_73_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_73_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_73 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_73
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_73_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_73_model.inc"
    pyramid_cave_2p_kd_pc_back_models_73_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_73, pyramid_cave_2p_kd_pc_back_models_73_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_73 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_73.inc"
    pyramid_cave_2p_kd_pc_back_models_object_73_fields_0(&pyramid_cave_2p_kd_pc_back_models_73_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_72)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_74_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_74_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_74 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_74
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_74_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_74_model.inc"
    pyramid_cave_2p_kd_pc_back_models_74_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_74, pyramid_cave_2p_kd_pc_back_models_74_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_74 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_74.inc"
    pyramid_cave_2p_kd_pc_back_models_object_74_fields_0(&pyramid_cave_2p_kd_pc_back_models_74_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_73)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_75_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_75_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_75 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_75
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_75_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_75_model.inc"
    pyramid_cave_2p_kd_pc_back_models_75_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_75, pyramid_cave_2p_kd_pc_back_models_75_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_75 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_75.inc"
    pyramid_cave_2p_kd_pc_back_models_object_75_fields_0(&pyramid_cave_2p_kd_pc_back_models_75_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_74)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_76_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_76_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_76 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_76
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_76_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_76_model.inc"
    pyramid_cave_2p_kd_pc_back_models_76_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_76, pyramid_cave_2p_kd_pc_back_models_76_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_76 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_76.inc"
    pyramid_cave_2p_kd_pc_back_models_object_76_fields_0(&pyramid_cave_2p_kd_pc_back_models_76_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_75)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_77_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_77_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_77 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_77
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_77_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_77_model.inc"
    pyramid_cave_2p_kd_pc_back_models_77_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_77, pyramid_cave_2p_kd_pc_back_models_77_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_77 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_77.inc"
    pyramid_cave_2p_kd_pc_back_models_object_77_fields_0(&pyramid_cave_2p_kd_pc_back_models_77_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_76)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_78_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_78_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_78 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_78
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_78_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_78_model.inc"
    pyramid_cave_2p_kd_pc_back_models_78_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_78, pyramid_cave_2p_kd_pc_back_models_78_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_78 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_78.inc"
    pyramid_cave_2p_kd_pc_back_models_object_78_fields_0(&pyramid_cave_2p_kd_pc_back_models_78_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_77)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_79_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_79_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_79 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_79
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_79_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_79_model.inc"
    pyramid_cave_2p_kd_pc_back_models_79_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_79, pyramid_cave_2p_kd_pc_back_models_79_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_79 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_79.inc"
    pyramid_cave_2p_kd_pc_back_models_object_79_fields_0(&pyramid_cave_2p_kd_pc_back_models_79_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_78)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_80_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_80_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_80 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_80
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_80_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_80_model.inc"
    pyramid_cave_2p_kd_pc_back_models_80_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_80, pyramid_cave_2p_kd_pc_back_models_80_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_80 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_80.inc"
    pyramid_cave_2p_kd_pc_back_models_object_80_fields_0(&pyramid_cave_2p_kd_pc_back_models_80_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_79)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_81_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_81_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_81 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_81
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_81_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_81_model.inc"
    pyramid_cave_2p_kd_pc_back_models_81_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_81, pyramid_cave_2p_kd_pc_back_models_81_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_81 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_81.inc"
    pyramid_cave_2p_kd_pc_back_models_object_81_fields_0(&pyramid_cave_2p_kd_pc_back_models_81_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_80)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_82_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_82_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_82 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_82
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_82_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_82_model.inc"
    pyramid_cave_2p_kd_pc_back_models_82_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_82, pyramid_cave_2p_kd_pc_back_models_82_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_82 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_82.inc"
    pyramid_cave_2p_kd_pc_back_models_object_82_fields_0(&pyramid_cave_2p_kd_pc_back_models_82_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_81)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_83_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_83_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_83 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_83
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_83_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_83_model.inc"
    pyramid_cave_2p_kd_pc_back_models_83_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_83, pyramid_cave_2p_kd_pc_back_models_83_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_83 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_83.inc"
    pyramid_cave_2p_kd_pc_back_models_object_83_fields_0(&pyramid_cave_2p_kd_pc_back_models_83_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_82)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_84_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_84_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_84 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_84
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_84_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_84_model.inc"
    pyramid_cave_2p_kd_pc_back_models_84_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_84, pyramid_cave_2p_kd_pc_back_models_84_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_84 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_84.inc"
    pyramid_cave_2p_kd_pc_back_models_object_84_fields_0(&pyramid_cave_2p_kd_pc_back_models_84_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_83)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_85_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_85_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_85 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_85
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_85_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_85_model.inc"
    pyramid_cave_2p_kd_pc_back_models_85_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_85, pyramid_cave_2p_kd_pc_back_models_85_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_85 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_85.inc"
    pyramid_cave_2p_kd_pc_back_models_object_85_fields_0(&pyramid_cave_2p_kd_pc_back_models_85_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_84)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_86_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_86_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_86 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_86
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_86_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_86_model.inc"
    pyramid_cave_2p_kd_pc_back_models_86_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_86, pyramid_cave_2p_kd_pc_back_models_86_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_86 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_86.inc"
    pyramid_cave_2p_kd_pc_back_models_object_86_fields_0(&pyramid_cave_2p_kd_pc_back_models_86_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_85)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_87_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_87_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_87 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_87
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_87_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_87_model.inc"
    pyramid_cave_2p_kd_pc_back_models_87_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_87, pyramid_cave_2p_kd_pc_back_models_87_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_87 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_87.inc"
    pyramid_cave_2p_kd_pc_back_models_object_87_fields_0(&pyramid_cave_2p_kd_pc_back_models_87_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_86)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_88_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_88_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_88 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_88
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_88_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_88_model.inc"
    pyramid_cave_2p_kd_pc_back_models_88_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_88, pyramid_cave_2p_kd_pc_back_models_88_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_88 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_88.inc"
    pyramid_cave_2p_kd_pc_back_models_object_88_fields_0(&pyramid_cave_2p_kd_pc_back_models_88_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_87)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_89_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_89_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_89 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_89
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_89_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_89_model.inc"
    pyramid_cave_2p_kd_pc_back_models_89_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_89, pyramid_cave_2p_kd_pc_back_models_89_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_89 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_89.inc"
    pyramid_cave_2p_kd_pc_back_models_object_89_fields_0(&pyramid_cave_2p_kd_pc_back_models_89_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_88)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_90_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_90_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_90 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_90
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_90_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_90_model.inc"
    pyramid_cave_2p_kd_pc_back_models_90_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_90, pyramid_cave_2p_kd_pc_back_models_90_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_90 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_90.inc"
    pyramid_cave_2p_kd_pc_back_models_object_90_fields_0(&pyramid_cave_2p_kd_pc_back_models_90_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_89)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_91_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_91_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_91 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_91
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_91_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_91_model.inc"
    pyramid_cave_2p_kd_pc_back_models_91_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_91, pyramid_cave_2p_kd_pc_back_models_91_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_91 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_91.inc"
    pyramid_cave_2p_kd_pc_back_models_object_91_fields_0(&pyramid_cave_2p_kd_pc_back_models_91_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_90)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_92_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_92_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_92 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_92
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_92_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_92_model.inc"
    pyramid_cave_2p_kd_pc_back_models_92_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_92, pyramid_cave_2p_kd_pc_back_models_92_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_92 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_92.inc"
    pyramid_cave_2p_kd_pc_back_models_object_92_fields_0(&pyramid_cave_2p_kd_pc_back_models_92_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_91)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_93_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_93_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_93 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_93
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_93_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_93_model.inc"
    pyramid_cave_2p_kd_pc_back_models_93_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_93, pyramid_cave_2p_kd_pc_back_models_93_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_93 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_93.inc"
    pyramid_cave_2p_kd_pc_back_models_object_93_fields_0(&pyramid_cave_2p_kd_pc_back_models_93_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_92)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_94_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_94_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_94 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_94
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_94_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_94_model.inc"
    pyramid_cave_2p_kd_pc_back_models_94_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_94, pyramid_cave_2p_kd_pc_back_models_94_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_94 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_94.inc"
    pyramid_cave_2p_kd_pc_back_models_object_94_fields_0(&pyramid_cave_2p_kd_pc_back_models_94_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_93)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_95_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_95_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_95 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_95
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_95_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_95_model.inc"
    pyramid_cave_2p_kd_pc_back_models_95_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_95, pyramid_cave_2p_kd_pc_back_models_95_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_95 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_95.inc"
    pyramid_cave_2p_kd_pc_back_models_object_95_fields_0(&pyramid_cave_2p_kd_pc_back_models_95_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_94)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_96_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_96_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_96 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_96
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_96_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_96_model.inc"
    pyramid_cave_2p_kd_pc_back_models_96_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_96, pyramid_cave_2p_kd_pc_back_models_96_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_96 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_96.inc"
    pyramid_cave_2p_kd_pc_back_models_object_96_fields_0(&pyramid_cave_2p_kd_pc_back_models_96_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_95)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_97_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_97_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_97 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_97
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_97_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_97_model.inc"
    pyramid_cave_2p_kd_pc_back_models_97_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_97, pyramid_cave_2p_kd_pc_back_models_97_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_97 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_97.inc"
    pyramid_cave_2p_kd_pc_back_models_object_97_fields_0(&pyramid_cave_2p_kd_pc_back_models_97_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_96)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_98_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_98_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_98 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_98
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_98_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_98_model.inc"
    pyramid_cave_2p_kd_pc_back_models_98_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_98, pyramid_cave_2p_kd_pc_back_models_98_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_98 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_98.inc"
    pyramid_cave_2p_kd_pc_back_models_object_98_fields_0(&pyramid_cave_2p_kd_pc_back_models_98_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_97)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_99_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_99_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_99 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_99
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_99_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_99_model.inc"
    pyramid_cave_2p_kd_pc_back_models_99_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_99, pyramid_cave_2p_kd_pc_back_models_99_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_99 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_99.inc"
    pyramid_cave_2p_kd_pc_back_models_object_99_fields_0(&pyramid_cave_2p_kd_pc_back_models_99_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_98)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_100_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_100_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_100 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_100
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_100_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_100_model.inc"
    pyramid_cave_2p_kd_pc_back_models_100_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_100, pyramid_cave_2p_kd_pc_back_models_100_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_100 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_100.inc"
    pyramid_cave_2p_kd_pc_back_models_object_100_fields_0(&pyramid_cave_2p_kd_pc_back_models_100_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_99)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_101_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_101_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_101 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_101
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_101_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_101_model.inc"
    pyramid_cave_2p_kd_pc_back_models_101_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_101, pyramid_cave_2p_kd_pc_back_models_101_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_101 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_101.inc"
    pyramid_cave_2p_kd_pc_back_models_object_101_fields_0(&pyramid_cave_2p_kd_pc_back_models_101_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_100)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_102_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_102_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_102 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_102
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_102_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_102_model.inc"
    pyramid_cave_2p_kd_pc_back_models_102_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_102, pyramid_cave_2p_kd_pc_back_models_102_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_102 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_102.inc"
    pyramid_cave_2p_kd_pc_back_models_object_102_fields_0(&pyramid_cave_2p_kd_pc_back_models_102_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_101)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_103_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_103_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_103 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_103
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_103_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_103_model.inc"
    pyramid_cave_2p_kd_pc_back_models_103_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_103, pyramid_cave_2p_kd_pc_back_models_103_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_103 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_103.inc"
    pyramid_cave_2p_kd_pc_back_models_object_103_fields_0(&pyramid_cave_2p_kd_pc_back_models_103_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_102)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_104_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_104_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_104 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_104
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_104_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_104_model.inc"
    pyramid_cave_2p_kd_pc_back_models_104_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_104, pyramid_cave_2p_kd_pc_back_models_104_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_104 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_104.inc"
    pyramid_cave_2p_kd_pc_back_models_object_104_fields_0(&pyramid_cave_2p_kd_pc_back_models_104_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_103)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_105_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_105_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_105 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_105
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_105_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_105_model.inc"
    pyramid_cave_2p_kd_pc_back_models_105_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_105, pyramid_cave_2p_kd_pc_back_models_105_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_105 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_105.inc"
    pyramid_cave_2p_kd_pc_back_models_object_105_fields_0(&pyramid_cave_2p_kd_pc_back_models_105_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_104)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_106_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_106_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_106 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_106
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_106_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_106_model.inc"
    pyramid_cave_2p_kd_pc_back_models_106_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_106, pyramid_cave_2p_kd_pc_back_models_106_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_106 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_106.inc"
    pyramid_cave_2p_kd_pc_back_models_object_106_fields_0(&pyramid_cave_2p_kd_pc_back_models_106_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_105)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_107_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_107_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_107 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_107
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_107_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_107_model.inc"
    pyramid_cave_2p_kd_pc_back_models_107_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_107, pyramid_cave_2p_kd_pc_back_models_107_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_107 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_107.inc"
    pyramid_cave_2p_kd_pc_back_models_object_107_fields_0(&pyramid_cave_2p_kd_pc_back_models_107_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_106)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_108_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_108_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_108 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_108
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_108_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_108_model.inc"
    pyramid_cave_2p_kd_pc_back_models_108_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_108, pyramid_cave_2p_kd_pc_back_models_108_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_108 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_108.inc"
    pyramid_cave_2p_kd_pc_back_models_object_108_fields_0(&pyramid_cave_2p_kd_pc_back_models_108_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_107)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_109_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_109_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_109 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_109
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_109_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_109_model.inc"
    pyramid_cave_2p_kd_pc_back_models_109_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_109, pyramid_cave_2p_kd_pc_back_models_109_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_109 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_109.inc"
    pyramid_cave_2p_kd_pc_back_models_object_109_fields_0(&pyramid_cave_2p_kd_pc_back_models_109_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_108)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_110_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_110_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_110 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_110
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_110_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_110_model.inc"
    pyramid_cave_2p_kd_pc_back_models_110_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_110, pyramid_cave_2p_kd_pc_back_models_110_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_110 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_110.inc"
    pyramid_cave_2p_kd_pc_back_models_object_110_fields_0(&pyramid_cave_2p_kd_pc_back_models_110_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_109)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_111_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_111_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_111 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_111
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_111_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_111_model.inc"
    pyramid_cave_2p_kd_pc_back_models_111_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_111, pyramid_cave_2p_kd_pc_back_models_111_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_111 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_111.inc"
    pyramid_cave_2p_kd_pc_back_models_object_111_fields_0(&pyramid_cave_2p_kd_pc_back_models_111_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_110)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_112_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_112_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_112 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_112
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_112_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_112_model.inc"
    pyramid_cave_2p_kd_pc_back_models_112_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_112, pyramid_cave_2p_kd_pc_back_models_112_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_112 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_112.inc"
    pyramid_cave_2p_kd_pc_back_models_object_112_fields_0(&pyramid_cave_2p_kd_pc_back_models_112_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_111)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_113_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_113_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_113 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_113
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_113_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_113_model.inc"
    pyramid_cave_2p_kd_pc_back_models_113_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_113, pyramid_cave_2p_kd_pc_back_models_113_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_113 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_113.inc"
    pyramid_cave_2p_kd_pc_back_models_object_113_fields_0(&pyramid_cave_2p_kd_pc_back_models_113_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_112)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_114_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_114_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_114 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_114
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_114_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_114_model.inc"
    pyramid_cave_2p_kd_pc_back_models_114_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_114, pyramid_cave_2p_kd_pc_back_models_114_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_114 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_114.inc"
    pyramid_cave_2p_kd_pc_back_models_object_114_fields_0(&pyramid_cave_2p_kd_pc_back_models_114_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_113)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_115_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_115_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_115 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_115
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_115_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_115_model.inc"
    pyramid_cave_2p_kd_pc_back_models_115_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_115, pyramid_cave_2p_kd_pc_back_models_115_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_115 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_115.inc"
    pyramid_cave_2p_kd_pc_back_models_object_115_fields_0(&pyramid_cave_2p_kd_pc_back_models_115_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_114)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_116_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_116_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_116 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_116
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_116_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_116_model.inc"
    pyramid_cave_2p_kd_pc_back_models_116_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_116, pyramid_cave_2p_kd_pc_back_models_116_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_116 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_116.inc"
    pyramid_cave_2p_kd_pc_back_models_object_116_fields_0(&pyramid_cave_2p_kd_pc_back_models_116_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_115)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_117_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_117_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_117 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_117
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_117_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_117_model.inc"
    pyramid_cave_2p_kd_pc_back_models_117_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_117, pyramid_cave_2p_kd_pc_back_models_117_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_117 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_117.inc"
    pyramid_cave_2p_kd_pc_back_models_object_117_fields_0(&pyramid_cave_2p_kd_pc_back_models_117_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_116)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_118_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_118_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_118 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_118
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_118_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_118_model.inc"
    pyramid_cave_2p_kd_pc_back_models_118_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_118, pyramid_cave_2p_kd_pc_back_models_118_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_118 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_118.inc"
    pyramid_cave_2p_kd_pc_back_models_object_118_fields_0(&pyramid_cave_2p_kd_pc_back_models_118_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_117)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_119_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_119_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_119 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_119
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_119_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_119_model.inc"
    pyramid_cave_2p_kd_pc_back_models_119_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_119, pyramid_cave_2p_kd_pc_back_models_119_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_119 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_119.inc"
    pyramid_cave_2p_kd_pc_back_models_object_119_fields_0(&pyramid_cave_2p_kd_pc_back_models_119_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_118)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_120_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_120_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_120 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_120
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_120_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_120_model.inc"
    pyramid_cave_2p_kd_pc_back_models_120_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_120, pyramid_cave_2p_kd_pc_back_models_120_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_120 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_120.inc"
    pyramid_cave_2p_kd_pc_back_models_object_120_fields_0(&pyramid_cave_2p_kd_pc_back_models_120_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_119)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_121_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_121_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_121 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_121
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_121_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_121_model.inc"
    pyramid_cave_2p_kd_pc_back_models_121_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_121, pyramid_cave_2p_kd_pc_back_models_121_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_121 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_121.inc"
    pyramid_cave_2p_kd_pc_back_models_object_121_fields_0(&pyramid_cave_2p_kd_pc_back_models_121_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_120)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_122_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_122_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_122 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_122
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_122_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_122_model.inc"
    pyramid_cave_2p_kd_pc_back_models_122_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_122, pyramid_cave_2p_kd_pc_back_models_122_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_122 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_122.inc"
    pyramid_cave_2p_kd_pc_back_models_object_122_fields_0(&pyramid_cave_2p_kd_pc_back_models_122_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_121)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_123_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_123_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_123 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_123
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_123_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_123_model.inc"
    pyramid_cave_2p_kd_pc_back_models_123_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_123, pyramid_cave_2p_kd_pc_back_models_123_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_123 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_123.inc"
    pyramid_cave_2p_kd_pc_back_models_object_123_fields_0(&pyramid_cave_2p_kd_pc_back_models_123_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_122)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_124_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_124_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_124 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_124
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_124_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_124_model.inc"
    pyramid_cave_2p_kd_pc_back_models_124_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_124, pyramid_cave_2p_kd_pc_back_models_124_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_124 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_124.inc"
    pyramid_cave_2p_kd_pc_back_models_object_124_fields_0(&pyramid_cave_2p_kd_pc_back_models_124_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_123)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_125_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_125_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_125 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_125
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_125_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_125_model.inc"
    pyramid_cave_2p_kd_pc_back_models_125_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_125, pyramid_cave_2p_kd_pc_back_models_125_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_125 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_125.inc"
    pyramid_cave_2p_kd_pc_back_models_object_125_fields_0(&pyramid_cave_2p_kd_pc_back_models_125_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_124)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_126_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_126_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_126 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_126
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_126_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_126_model.inc"
    pyramid_cave_2p_kd_pc_back_models_126_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_126, pyramid_cave_2p_kd_pc_back_models_126_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_126 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_126.inc"
    pyramid_cave_2p_kd_pc_back_models_object_126_fields_0(&pyramid_cave_2p_kd_pc_back_models_126_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_125)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_127_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_127_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_127 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_127
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_127_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_127_model.inc"
    pyramid_cave_2p_kd_pc_back_models_127_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_127, pyramid_cave_2p_kd_pc_back_models_127_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_127 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_127.inc"
    pyramid_cave_2p_kd_pc_back_models_object_127_fields_0(&pyramid_cave_2p_kd_pc_back_models_127_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_126)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_128_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_128_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_128 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_128
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_128_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_128_model.inc"
    pyramid_cave_2p_kd_pc_back_models_128_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_128, pyramid_cave_2p_kd_pc_back_models_128_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_128 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_128.inc"
    pyramid_cave_2p_kd_pc_back_models_object_128_fields_0(&pyramid_cave_2p_kd_pc_back_models_128_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_127)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_129_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_129_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_129 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_129
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_129_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_129_model.inc"
    pyramid_cave_2p_kd_pc_back_models_129_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_129, pyramid_cave_2p_kd_pc_back_models_129_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_129 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_129.inc"
    pyramid_cave_2p_kd_pc_back_models_object_129_fields_0(&pyramid_cave_2p_kd_pc_back_models_129_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_128)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_130_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_130_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_130 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_130
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_130_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_130_model.inc"
    pyramid_cave_2p_kd_pc_back_models_130_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_130, pyramid_cave_2p_kd_pc_back_models_130_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_130 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_130.inc"
    pyramid_cave_2p_kd_pc_back_models_object_130_fields_0(&pyramid_cave_2p_kd_pc_back_models_130_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_129)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_131_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_131_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_131 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_131
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_131_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_131_model.inc"
    pyramid_cave_2p_kd_pc_back_models_131_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_131, pyramid_cave_2p_kd_pc_back_models_131_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_131 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_131.inc"
    pyramid_cave_2p_kd_pc_back_models_object_131_fields_0(&pyramid_cave_2p_kd_pc_back_models_131_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_130)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_132_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_132_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_132 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_132
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_132_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_132_model.inc"
    pyramid_cave_2p_kd_pc_back_models_132_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_132, pyramid_cave_2p_kd_pc_back_models_132_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_132 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_132.inc"
    pyramid_cave_2p_kd_pc_back_models_object_132_fields_0(&pyramid_cave_2p_kd_pc_back_models_132_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_131)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_133_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_133_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_133 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_133
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_133_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_133_model.inc"
    pyramid_cave_2p_kd_pc_back_models_133_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_133, pyramid_cave_2p_kd_pc_back_models_133_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_133 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_133.inc"
    pyramid_cave_2p_kd_pc_back_models_object_133_fields_0(&pyramid_cave_2p_kd_pc_back_models_133_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_132)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_134_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_134_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_134 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_134
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_134_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_134_model.inc"
    pyramid_cave_2p_kd_pc_back_models_134_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_134, pyramid_cave_2p_kd_pc_back_models_134_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_134 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_134.inc"
    pyramid_cave_2p_kd_pc_back_models_object_134_fields_0(&pyramid_cave_2p_kd_pc_back_models_134_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_133)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_135_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_135_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_135 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_135
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_135_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_135_model.inc"
    pyramid_cave_2p_kd_pc_back_models_135_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_135, pyramid_cave_2p_kd_pc_back_models_135_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_135 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_135.inc"
    pyramid_cave_2p_kd_pc_back_models_object_135_fields_0(&pyramid_cave_2p_kd_pc_back_models_135_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_134)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_136_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_136_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_136 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_136
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_136_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_136_model.inc"
    pyramid_cave_2p_kd_pc_back_models_136_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_136, pyramid_cave_2p_kd_pc_back_models_136_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_136 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_136.inc"
    pyramid_cave_2p_kd_pc_back_models_object_136_fields_0(&pyramid_cave_2p_kd_pc_back_models_136_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_135)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_137_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_137_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_137 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_137
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_137_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_137_model.inc"
    pyramid_cave_2p_kd_pc_back_models_137_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_137, pyramid_cave_2p_kd_pc_back_models_137_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_137 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_137.inc"
    pyramid_cave_2p_kd_pc_back_models_object_137_fields_0(&pyramid_cave_2p_kd_pc_back_models_137_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_136)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_138_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_138_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_138 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_138
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_138_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_138_model.inc"
    pyramid_cave_2p_kd_pc_back_models_138_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_138, pyramid_cave_2p_kd_pc_back_models_138_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_138 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_138.inc"
    pyramid_cave_2p_kd_pc_back_models_object_138_fields_0(&pyramid_cave_2p_kd_pc_back_models_138_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_137)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_139_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_139_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_139 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_139
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_139_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_139_model.inc"
    pyramid_cave_2p_kd_pc_back_models_139_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_139, pyramid_cave_2p_kd_pc_back_models_139_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_139 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_139.inc"
    pyramid_cave_2p_kd_pc_back_models_object_139_fields_0(&pyramid_cave_2p_kd_pc_back_models_139_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_138)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_140_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_140_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_140 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_140
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_140_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_140_model.inc"
    pyramid_cave_2p_kd_pc_back_models_140_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_140, pyramid_cave_2p_kd_pc_back_models_140_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_140 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_140.inc"
    pyramid_cave_2p_kd_pc_back_models_object_140_fields_0(&pyramid_cave_2p_kd_pc_back_models_140_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_139)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_141_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_141_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_141 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_141
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_141_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_141_model.inc"
    pyramid_cave_2p_kd_pc_back_models_141_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_141, pyramid_cave_2p_kd_pc_back_models_141_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_141 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_141.inc"
    pyramid_cave_2p_kd_pc_back_models_object_141_fields_0(&pyramid_cave_2p_kd_pc_back_models_141_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_140)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_142_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_142_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_142 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_142
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_142_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_142_model.inc"
    pyramid_cave_2p_kd_pc_back_models_142_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_142, pyramid_cave_2p_kd_pc_back_models_142_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_142 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_142.inc"
    pyramid_cave_2p_kd_pc_back_models_object_142_fields_0(&pyramid_cave_2p_kd_pc_back_models_142_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_141)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_143_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_143_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_143 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_143
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_143_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_143_model.inc"
    pyramid_cave_2p_kd_pc_back_models_143_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_143, pyramid_cave_2p_kd_pc_back_models_143_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_143 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_143.inc"
    pyramid_cave_2p_kd_pc_back_models_object_143_fields_0(&pyramid_cave_2p_kd_pc_back_models_143_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_142)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_144_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_144_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_144 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_144
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_144_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_144_model.inc"
    pyramid_cave_2p_kd_pc_back_models_144_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_144, pyramid_cave_2p_kd_pc_back_models_144_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_144 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_144.inc"
    pyramid_cave_2p_kd_pc_back_models_object_144_fields_0(&pyramid_cave_2p_kd_pc_back_models_144_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_143)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_145_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_145_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_145 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_145
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_145_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_145_model.inc"
    pyramid_cave_2p_kd_pc_back_models_145_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_145, pyramid_cave_2p_kd_pc_back_models_145_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_145 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_145.inc"
    pyramid_cave_2p_kd_pc_back_models_object_145_fields_0(&pyramid_cave_2p_kd_pc_back_models_145_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_144)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_146_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_146_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_146 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_146
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_146_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_146_model.inc"
    pyramid_cave_2p_kd_pc_back_models_146_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_146, pyramid_cave_2p_kd_pc_back_models_146_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_146 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_146.inc"
    pyramid_cave_2p_kd_pc_back_models_object_146_fields_0(&pyramid_cave_2p_kd_pc_back_models_146_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_145)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_147_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_147_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_147 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_147
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_147_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_147_model.inc"
    pyramid_cave_2p_kd_pc_back_models_147_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_147, pyramid_cave_2p_kd_pc_back_models_147_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_147 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_147.inc"
    pyramid_cave_2p_kd_pc_back_models_object_147_fields_0(&pyramid_cave_2p_kd_pc_back_models_147_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_146)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_148_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_148_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_148 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_148
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_148_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_148_model.inc"
    pyramid_cave_2p_kd_pc_back_models_148_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_148, pyramid_cave_2p_kd_pc_back_models_148_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_148 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_148.inc"
    pyramid_cave_2p_kd_pc_back_models_object_148_fields_0(&pyramid_cave_2p_kd_pc_back_models_148_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_147)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_149_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_149_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_149 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_149
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_149_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_149_model.inc"
    pyramid_cave_2p_kd_pc_back_models_149_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_149, pyramid_cave_2p_kd_pc_back_models_149_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_149 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_149.inc"
    pyramid_cave_2p_kd_pc_back_models_object_149_fields_0(&pyramid_cave_2p_kd_pc_back_models_149_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_148)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_150_model_polygon_commands[16] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_150_model_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_kd_pc_back_models_vertex_commands_150 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_150
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_150_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_150_model.inc"
    pyramid_cave_2p_kd_pc_back_models_150_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_150, pyramid_cave_2p_kd_pc_back_models_150_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_150 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_150.inc"
    pyramid_cave_2p_kd_pc_back_models_object_150_fields_0(&pyramid_cave_2p_kd_pc_back_models_150_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_149)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_151 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_151.inc"
    pyramid_cave_2p_kd_pc_back_models_object_151_fields_0(NULL, &pyramid_cave_2p_kd_pc_back_models_object_150, NULL)
};

char pyramid_cave_2p_kd_pc_back_models_kd_pc_back1_name[12] __attribute__((aligned(4))) = "kd_pc_back1";

char pyramid_cave_2p_kd_pc_back_models_kd_pc_back2_name[12] __attribute__((aligned(4))) = "kd_pc_back2";

char pyramid_cave_2p_kd_pc_back_models_kd_pc_back3_name[12] __attribute__((aligned(4))) = "kd_pc_back3";

NJS_TEXNAME pyramid_cave_2p_kd_pc_back_models_01_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_01_texture_names.inc"
    { pyramid_cave_2p_kd_pc_back_models_01_texture_names_fields_0(pyramid_cave_2p_kd_pc_back_models_kd_pc_back1_name) },
    { pyramid_cave_2p_kd_pc_back_models_01_texture_names_fields_1(pyramid_cave_2p_kd_pc_back_models_kd_pc_back2_name) },
    { pyramid_cave_2p_kd_pc_back_models_01_texture_names_fields_2(pyramid_cave_2p_kd_pc_back_models_kd_pc_back3_name) },
};

NJS_TEXLIST pyramid_cave_2p_kd_pc_back_models_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_texture_list_01.inc"
    pyramid_cave_2p_kd_pc_back_models_texture_list_01_fields_0(pyramid_cave_2p_kd_pc_back_models_01_texture_names)
};

char pyramid_cave_2p_kd_pc_back_models_kd_pc_mon3_name[11] __attribute__((aligned(4))) = "kd_pc_mon3";

NJS_TEXNAME pyramid_cave_2p_kd_pc_back_models_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_02_texture_names.inc"
    { pyramid_cave_2p_kd_pc_back_models_02_texture_names_fields_0(pyramid_cave_2p_kd_pc_back_models_kd_pc_mon3_name) },
};

NJS_TEXLIST pyramid_cave_2p_kd_pc_back_models_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_texture_list_02.inc"
    pyramid_cave_2p_kd_pc_back_models_texture_list_02_fields_0(pyramid_cave_2p_kd_pc_back_models_02_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_kd_pc_back_models_03_texture_names[4] = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_03_texture_names.inc"
    { pyramid_cave_2p_kd_pc_back_models_03_texture_names_fields_0(pyramid_cave_2p_kd_pc_back_models_kd_pc_back1_name) },
    { pyramid_cave_2p_kd_pc_back_models_03_texture_names_fields_1(pyramid_cave_2p_kd_pc_back_models_kd_pc_back2_name) },
    { pyramid_cave_2p_kd_pc_back_models_03_texture_names_fields_2(pyramid_cave_2p_kd_pc_back_models_kd_pc_back3_name) },
    { pyramid_cave_2p_kd_pc_back_models_03_texture_names_fields_3(pyramid_cave_2p_kd_pc_back_models_kd_pc_mon3_name) },
};

NJS_TEXLIST pyramid_cave_2p_kd_pc_back_models_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_texture_list_03.inc"
    pyramid_cave_2p_kd_pc_back_models_texture_list_03_fields_0(pyramid_cave_2p_kd_pc_back_models_03_texture_names)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_152_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_152_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_151 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_151
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_152_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_152_model.inc"
    pyramid_cave_2p_kd_pc_back_models_152_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_151, pyramid_cave_2p_kd_pc_back_models_152_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_152 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_152.inc"
    pyramid_cave_2p_kd_pc_back_models_object_152_fields_0(&pyramid_cave_2p_kd_pc_back_models_152_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_153_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_153_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_152 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_152
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_153_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_153_model.inc"
    pyramid_cave_2p_kd_pc_back_models_153_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_152, pyramid_cave_2p_kd_pc_back_models_153_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_153 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_153.inc"
    pyramid_cave_2p_kd_pc_back_models_object_153_fields_0(&pyramid_cave_2p_kd_pc_back_models_153_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_152)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_154_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_154_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_153 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_153
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_154_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_154_model.inc"
    pyramid_cave_2p_kd_pc_back_models_154_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_153, pyramid_cave_2p_kd_pc_back_models_154_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_154 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_154.inc"
    pyramid_cave_2p_kd_pc_back_models_object_154_fields_0(&pyramid_cave_2p_kd_pc_back_models_154_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_153)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_155_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_155_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_154 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_154
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_155_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_155_model.inc"
    pyramid_cave_2p_kd_pc_back_models_155_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_154, pyramid_cave_2p_kd_pc_back_models_155_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_155 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_155.inc"
    pyramid_cave_2p_kd_pc_back_models_object_155_fields_0(&pyramid_cave_2p_kd_pc_back_models_155_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_154)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_156_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_156_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_155 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_155
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_156_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_156_model.inc"
    pyramid_cave_2p_kd_pc_back_models_156_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_155, pyramid_cave_2p_kd_pc_back_models_156_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_156 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_156.inc"
    pyramid_cave_2p_kd_pc_back_models_object_156_fields_0(&pyramid_cave_2p_kd_pc_back_models_156_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_155)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_157_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_157_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_156 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_156
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_157_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_157_model.inc"
    pyramid_cave_2p_kd_pc_back_models_157_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_156, pyramid_cave_2p_kd_pc_back_models_157_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_157 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_157.inc"
    pyramid_cave_2p_kd_pc_back_models_object_157_fields_0(&pyramid_cave_2p_kd_pc_back_models_157_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_156)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_158_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_158_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_157 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_157
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_158_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_158_model.inc"
    pyramid_cave_2p_kd_pc_back_models_158_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_157, pyramid_cave_2p_kd_pc_back_models_158_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_158 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_158.inc"
    pyramid_cave_2p_kd_pc_back_models_object_158_fields_0(&pyramid_cave_2p_kd_pc_back_models_158_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_157)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_159_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_159_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_158 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_158
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_159_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_159_model.inc"
    pyramid_cave_2p_kd_pc_back_models_159_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_158, pyramid_cave_2p_kd_pc_back_models_159_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_159 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_159.inc"
    pyramid_cave_2p_kd_pc_back_models_object_159_fields_0(&pyramid_cave_2p_kd_pc_back_models_159_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_158)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_160_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_160_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_159 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_159
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_160_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_160_model.inc"
    pyramid_cave_2p_kd_pc_back_models_160_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_159, pyramid_cave_2p_kd_pc_back_models_160_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_160 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_160.inc"
    pyramid_cave_2p_kd_pc_back_models_object_160_fields_0(&pyramid_cave_2p_kd_pc_back_models_160_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_159)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_161_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_161_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_160 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_160
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_161_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_161_model.inc"
    pyramid_cave_2p_kd_pc_back_models_161_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_160, pyramid_cave_2p_kd_pc_back_models_161_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_161 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_161.inc"
    pyramid_cave_2p_kd_pc_back_models_object_161_fields_0(&pyramid_cave_2p_kd_pc_back_models_161_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_160)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_162_model_polygon_commands[128] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_162_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_161 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_161
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_162_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_162_model.inc"
    pyramid_cave_2p_kd_pc_back_models_162_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_161, pyramid_cave_2p_kd_pc_back_models_162_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_162 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_162.inc"
    pyramid_cave_2p_kd_pc_back_models_object_162_fields_0(&pyramid_cave_2p_kd_pc_back_models_162_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_161)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_163_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_163_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_162 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_162
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_163_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_163_model.inc"
    pyramid_cave_2p_kd_pc_back_models_163_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_162, pyramid_cave_2p_kd_pc_back_models_163_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_163 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_163.inc"
    pyramid_cave_2p_kd_pc_back_models_object_163_fields_0(&pyramid_cave_2p_kd_pc_back_models_163_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_162)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_164_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_164_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_163 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_163
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_164_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_164_model.inc"
    pyramid_cave_2p_kd_pc_back_models_164_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_163, pyramid_cave_2p_kd_pc_back_models_164_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_164 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_164.inc"
    pyramid_cave_2p_kd_pc_back_models_object_164_fields_0(&pyramid_cave_2p_kd_pc_back_models_164_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_163)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_165_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_165_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_164 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_164
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_165_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_165_model.inc"
    pyramid_cave_2p_kd_pc_back_models_165_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_164, pyramid_cave_2p_kd_pc_back_models_165_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_165 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_165.inc"
    pyramid_cave_2p_kd_pc_back_models_object_165_fields_0(&pyramid_cave_2p_kd_pc_back_models_165_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_164)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_166_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_166_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_165 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_165
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_166_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_166_model.inc"
    pyramid_cave_2p_kd_pc_back_models_166_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_165, pyramid_cave_2p_kd_pc_back_models_166_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_166 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_166.inc"
    pyramid_cave_2p_kd_pc_back_models_object_166_fields_0(&pyramid_cave_2p_kd_pc_back_models_166_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_165)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_167_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_167_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_166 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_166
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_167_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_167_model.inc"
    pyramid_cave_2p_kd_pc_back_models_167_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_166, pyramid_cave_2p_kd_pc_back_models_167_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_167 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_167.inc"
    pyramid_cave_2p_kd_pc_back_models_object_167_fields_0(&pyramid_cave_2p_kd_pc_back_models_167_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_166)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_168_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_168_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_167 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_167
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_168_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_168_model.inc"
    pyramid_cave_2p_kd_pc_back_models_168_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_167, pyramid_cave_2p_kd_pc_back_models_168_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_168 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_168.inc"
    pyramid_cave_2p_kd_pc_back_models_object_168_fields_0(&pyramid_cave_2p_kd_pc_back_models_168_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_167)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_169_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_169_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_168 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_168
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_169_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_169_model.inc"
    pyramid_cave_2p_kd_pc_back_models_169_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_168, pyramid_cave_2p_kd_pc_back_models_169_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_169 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_169.inc"
    pyramid_cave_2p_kd_pc_back_models_object_169_fields_0(&pyramid_cave_2p_kd_pc_back_models_169_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_168)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_170 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_170.inc"
    pyramid_cave_2p_kd_pc_back_models_object_170_fields_0(NULL, &pyramid_cave_2p_kd_pc_back_models_object_169, NULL)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_171_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_171_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_169 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_169
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_171_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_171_model.inc"
    pyramid_cave_2p_kd_pc_back_models_171_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_169, pyramid_cave_2p_kd_pc_back_models_171_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_171 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_171.inc"
    pyramid_cave_2p_kd_pc_back_models_object_171_fields_0(&pyramid_cave_2p_kd_pc_back_models_171_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_172_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_172_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_170 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_170
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_172_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_172_model.inc"
    pyramid_cave_2p_kd_pc_back_models_172_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_170, pyramid_cave_2p_kd_pc_back_models_172_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_172 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_172.inc"
    pyramid_cave_2p_kd_pc_back_models_object_172_fields_0(&pyramid_cave_2p_kd_pc_back_models_172_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_171)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_173_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_173_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_171 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_171
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_173_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_173_model.inc"
    pyramid_cave_2p_kd_pc_back_models_173_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_171, pyramid_cave_2p_kd_pc_back_models_173_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_173 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_173.inc"
    pyramid_cave_2p_kd_pc_back_models_object_173_fields_0(&pyramid_cave_2p_kd_pc_back_models_173_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_172)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_174_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_174_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_172 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_172
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_174_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_174_model.inc"
    pyramid_cave_2p_kd_pc_back_models_174_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_172, pyramid_cave_2p_kd_pc_back_models_174_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_174 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_174.inc"
    pyramid_cave_2p_kd_pc_back_models_object_174_fields_0(&pyramid_cave_2p_kd_pc_back_models_174_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_173)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_175_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_175_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_173 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_173
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_175_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_175_model.inc"
    pyramid_cave_2p_kd_pc_back_models_175_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_173, pyramid_cave_2p_kd_pc_back_models_175_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_175 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_175.inc"
    pyramid_cave_2p_kd_pc_back_models_object_175_fields_0(&pyramid_cave_2p_kd_pc_back_models_175_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_174)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_176_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_176_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_174 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_174
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_176_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_176_model.inc"
    pyramid_cave_2p_kd_pc_back_models_176_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_174, pyramid_cave_2p_kd_pc_back_models_176_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_176 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_176.inc"
    pyramid_cave_2p_kd_pc_back_models_object_176_fields_0(&pyramid_cave_2p_kd_pc_back_models_176_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_175)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_177_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_177_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_175 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_175
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_177_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_177_model.inc"
    pyramid_cave_2p_kd_pc_back_models_177_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_175, pyramid_cave_2p_kd_pc_back_models_177_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_177 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_177.inc"
    pyramid_cave_2p_kd_pc_back_models_object_177_fields_0(&pyramid_cave_2p_kd_pc_back_models_177_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_176)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_178_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_178_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_176 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_176
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_178_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_178_model.inc"
    pyramid_cave_2p_kd_pc_back_models_178_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_176, pyramid_cave_2p_kd_pc_back_models_178_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_178 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_178.inc"
    pyramid_cave_2p_kd_pc_back_models_object_178_fields_0(&pyramid_cave_2p_kd_pc_back_models_178_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_177)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_179_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_179_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_177 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_177
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_179_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_179_model.inc"
    pyramid_cave_2p_kd_pc_back_models_179_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_177, pyramid_cave_2p_kd_pc_back_models_179_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_179 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_179.inc"
    pyramid_cave_2p_kd_pc_back_models_object_179_fields_0(&pyramid_cave_2p_kd_pc_back_models_179_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_178)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_180_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_180_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_178 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_178
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_180_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_180_model.inc"
    pyramid_cave_2p_kd_pc_back_models_180_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_178, pyramid_cave_2p_kd_pc_back_models_180_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_180 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_180.inc"
    pyramid_cave_2p_kd_pc_back_models_object_180_fields_0(&pyramid_cave_2p_kd_pc_back_models_180_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_179)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_181_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_181_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_179 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_179
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_181_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_181_model.inc"
    pyramid_cave_2p_kd_pc_back_models_181_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_179, pyramid_cave_2p_kd_pc_back_models_181_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_181 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_181.inc"
    pyramid_cave_2p_kd_pc_back_models_object_181_fields_0(&pyramid_cave_2p_kd_pc_back_models_181_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_180)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_182_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_182_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_180 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_180
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_182_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_182_model.inc"
    pyramid_cave_2p_kd_pc_back_models_182_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_180, pyramid_cave_2p_kd_pc_back_models_182_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_182 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_182.inc"
    pyramid_cave_2p_kd_pc_back_models_object_182_fields_0(&pyramid_cave_2p_kd_pc_back_models_182_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_181)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_183_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_183_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_181 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_181
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_183_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_183_model.inc"
    pyramid_cave_2p_kd_pc_back_models_183_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_181, pyramid_cave_2p_kd_pc_back_models_183_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_183 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_183.inc"
    pyramid_cave_2p_kd_pc_back_models_object_183_fields_0(&pyramid_cave_2p_kd_pc_back_models_183_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_182)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_184_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_184_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_182 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_182
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_184_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_184_model.inc"
    pyramid_cave_2p_kd_pc_back_models_184_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_182, pyramid_cave_2p_kd_pc_back_models_184_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_184 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_184.inc"
    pyramid_cave_2p_kd_pc_back_models_object_184_fields_0(&pyramid_cave_2p_kd_pc_back_models_184_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_183)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_185_model_polygon_commands[140] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_185_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_183 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_183
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_185_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_185_model.inc"
    pyramid_cave_2p_kd_pc_back_models_185_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_183, pyramid_cave_2p_kd_pc_back_models_185_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_185 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_185.inc"
    pyramid_cave_2p_kd_pc_back_models_object_185_fields_0(&pyramid_cave_2p_kd_pc_back_models_185_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_184)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_186_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_186_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_184 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_184
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_186_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_186_model.inc"
    pyramid_cave_2p_kd_pc_back_models_186_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_184, pyramid_cave_2p_kd_pc_back_models_186_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_186 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_186.inc"
    pyramid_cave_2p_kd_pc_back_models_object_186_fields_0(&pyramid_cave_2p_kd_pc_back_models_186_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_185)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_187_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_187_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_185 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_185
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_187_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_187_model.inc"
    pyramid_cave_2p_kd_pc_back_models_187_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_185, pyramid_cave_2p_kd_pc_back_models_187_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_187 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_187.inc"
    pyramid_cave_2p_kd_pc_back_models_object_187_fields_0(&pyramid_cave_2p_kd_pc_back_models_187_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_186)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_188_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_188_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_186 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_186
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_188_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_188_model.inc"
    pyramid_cave_2p_kd_pc_back_models_188_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_186, pyramid_cave_2p_kd_pc_back_models_188_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_188 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_188.inc"
    pyramid_cave_2p_kd_pc_back_models_object_188_fields_0(&pyramid_cave_2p_kd_pc_back_models_188_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_187)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_189_model_polygon_commands[138] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_189_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_187 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_187
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_189_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_189_model.inc"
    pyramid_cave_2p_kd_pc_back_models_189_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_187, pyramid_cave_2p_kd_pc_back_models_189_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_189 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_189.inc"
    pyramid_cave_2p_kd_pc_back_models_object_189_fields_0(&pyramid_cave_2p_kd_pc_back_models_189_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_188)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_190_model_polygon_commands[138] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_190_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_188 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_188
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_190_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_190_model.inc"
    pyramid_cave_2p_kd_pc_back_models_190_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_188, pyramid_cave_2p_kd_pc_back_models_190_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_190 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_190.inc"
    pyramid_cave_2p_kd_pc_back_models_object_190_fields_0(&pyramid_cave_2p_kd_pc_back_models_190_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_189)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_191_model_polygon_commands[134] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_191_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_189 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_189
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_191_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_191_model.inc"
    pyramid_cave_2p_kd_pc_back_models_191_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_189, pyramid_cave_2p_kd_pc_back_models_191_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_191 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_191.inc"
    pyramid_cave_2p_kd_pc_back_models_object_191_fields_0(&pyramid_cave_2p_kd_pc_back_models_191_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_190)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_192_model_polygon_commands[140] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_192_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_190 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_190
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_192_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_192_model.inc"
    pyramid_cave_2p_kd_pc_back_models_192_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_190, pyramid_cave_2p_kd_pc_back_models_192_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_192 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_192.inc"
    pyramid_cave_2p_kd_pc_back_models_object_192_fields_0(&pyramid_cave_2p_kd_pc_back_models_192_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_191)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_193_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_193_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_191 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_191
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_193_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_193_model.inc"
    pyramid_cave_2p_kd_pc_back_models_193_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_191, pyramid_cave_2p_kd_pc_back_models_193_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_193 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_193.inc"
    pyramid_cave_2p_kd_pc_back_models_object_193_fields_0(&pyramid_cave_2p_kd_pc_back_models_193_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_192)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_194_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_194_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_192 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_192
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_194_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_194_model.inc"
    pyramid_cave_2p_kd_pc_back_models_194_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_192, pyramid_cave_2p_kd_pc_back_models_194_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_194 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_194.inc"
    pyramid_cave_2p_kd_pc_back_models_object_194_fields_0(&pyramid_cave_2p_kd_pc_back_models_194_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_193)
};

Sint16 pyramid_cave_2p_kd_pc_back_models_195_model_polygon_commands[132] = {
ASSET_pyramid_cave_2p_kd_pc_back_models_195_model_polygon_commands
};

CnkDiffuseStream60 pyramid_cave_2p_kd_pc_back_models_vertex_commands_193 = {
ASSET_pyramid_cave_2p_kd_pc_back_models_vertex_commands_193
};

NJS_CNK_MODEL pyramid_cave_2p_kd_pc_back_models_195_model = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_195_model.inc"
    pyramid_cave_2p_kd_pc_back_models_195_model_fields_0((Sint32*)&pyramid_cave_2p_kd_pc_back_models_vertex_commands_193, pyramid_cave_2p_kd_pc_back_models_195_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_195 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_195.inc"
    pyramid_cave_2p_kd_pc_back_models_object_195_fields_0(&pyramid_cave_2p_kd_pc_back_models_195_model, NULL, &pyramid_cave_2p_kd_pc_back_models_object_194)
};

NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_196 = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_object_196.inc"
    pyramid_cave_2p_kd_pc_back_models_object_196_fields_0(NULL, &pyramid_cave_2p_kd_pc_back_models_object_195, NULL)
};

extern NJS_TEXLIST pyramid_cave_2p_kd_pc_back_models_texture_list_01;
extern NJS_TEXLIST pyramid_cave_2p_kd_pc_back_models_texture_list_02;
extern NJS_TEXLIST pyramid_cave_2p_kd_pc_back_models_texture_list_03;
extern NJS_TEXLIST pyramid_cave_2p_model_texture_list_07;

NJS_TEXLIST *pyramid_cave_2p_kd_pc_back_models_texture_list_table_01[] = {
#include "assets/stg54D/pyramid_cave_2p_kd_pc_back_models_texture_list_table_01.inc"
    pyramid_cave_2p_kd_pc_back_models_texture_list_table_01_fields_0(&pyramid_cave_2p_kd_pc_back_models_texture_list_01, &pyramid_cave_2p_kd_pc_back_models_texture_list_02),
};
NJS_TEXLIST **pyramid_cave_2p_kd_pc_back_models_texture_list_table_02[] = { pyramid_cave_2p_kd_pc_back_models_texture_list_table_01, NULL };

char pyramid_cave_2p_kd_pc_back_models_bgtex28_name[] __attribute__((aligned(4))) = "bgtex28";
char pyramid_cave_2p_kd_pc_back_models_stg54_fire_name[] __attribute__((aligned(4))) = "stg54_fire";
TEX_PVMTABLE pyramid_cave_2p_kd_pc_back_models_texture_archives[] = {
    { pyramid_cave_2p_kd_pc_back_models_bgtex28_name, &pyramid_cave_2p_kd_pc_back_models_texture_list_03 },
    { pyramid_cave_2p_kd_pc_back_models_stg54_fire_name, &pyramid_cave_2p_model_texture_list_07 },
    { NULL, NULL },
};

#include "assets/stg54D/basic_models_21.inc"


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

typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_01[1];
extern Sint16 pyramid_cave_2p_basic_models_21_01_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_01_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_01[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_01[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_01_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_01;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_02[1];
extern Sint16 pyramid_cave_2p_basic_models_21_02_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_02_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_02[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_02[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_02_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_02;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_03[1];
extern Sint16 pyramid_cave_2p_basic_models_21_03_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_03_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_03[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_03[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_03_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_03;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_04[1];
extern Sint16 pyramid_cave_2p_basic_models_21_04_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_04_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_04[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_04[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_04_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_04;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_05[1];
extern Sint16 pyramid_cave_2p_basic_models_21_05_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_05_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_05[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_05[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_05_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_05;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_06[1];
extern Sint16 pyramid_cave_2p_basic_models_21_06_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_06_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_06[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_06[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_06_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_06;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_07[1];
extern Sint16 pyramid_cave_2p_basic_models_21_07_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_07_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_07[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_07[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_07_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_07;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_08[1];
extern Sint16 pyramid_cave_2p_basic_models_21_08_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_08_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_08[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_08[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_08_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_08;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_09[1];
extern Sint16 pyramid_cave_2p_basic_models_21_09_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_09_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_09[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_09[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_09_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_09;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_10[1];
extern Sint16 pyramid_cave_2p_basic_models_21_10_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_10_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_10[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_10[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_10_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_10;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_11[1];
extern Sint16 pyramid_cave_2p_basic_models_21_11_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_11_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_11[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_11[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_11_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_11;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_12[1];
extern Sint16 pyramid_cave_2p_basic_models_21_12_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_12_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_12[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_12[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_12_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_12;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_13[1];
extern Sint16 pyramid_cave_2p_basic_models_21_13_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_13_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_13[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_13[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_13_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_13;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_14[1];
extern Sint16 pyramid_cave_2p_basic_models_21_14_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_14_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_14[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_14[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_14_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_14;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_15[1];
extern Sint16 pyramid_cave_2p_basic_models_21_15_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_15_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_15[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_15[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_15_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_15;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_16[1];
extern Sint16 pyramid_cave_2p_basic_models_21_16_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_16_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_16[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_16[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_16_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_16;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_17[1];
extern Sint16 pyramid_cave_2p_basic_models_21_17_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_17_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_17[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_17[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_17_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_17;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_18[1];
extern Sint16 pyramid_cave_2p_basic_models_21_18_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_18_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_18[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_18[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_18_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_18;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_19[1];
extern Sint16 pyramid_cave_2p_basic_models_21_19_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_19_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_19[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_19[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_19_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_19;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_20[1];
extern Sint16 pyramid_cave_2p_basic_models_21_20_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_20_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_20[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_20[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_20_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_20;
extern NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_21[1];
extern Sint16 pyramid_cave_2p_basic_models_21_21_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_21_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_basic_models_21_points_21[4];
extern NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_21[4];
extern NJS_MODEL pyramid_cave_2p_basic_models_21_21_model;
extern NJS_OBJECT pyramid_cave_2p_basic_models_21_object_21;

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_01[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_01
};

Sint16 pyramid_cave_2p_basic_models_21_01_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_01_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_01_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_01_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_01[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_01
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_01[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_01
};

NJS_MODEL pyramid_cave_2p_basic_models_21_01_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_01_model.inc"
    pyramid_cave_2p_basic_models_21_01_model_fields_0(pyramid_cave_2p_basic_models_21_points_01, pyramid_cave_2p_basic_models_21_vectors_01, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_01_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_01)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_01.inc"
    pyramid_cave_2p_basic_models_21_object_01_fields_0(&pyramid_cave_2p_basic_models_21_01_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_02[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_02
};

Sint16 pyramid_cave_2p_basic_models_21_02_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_02_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_02_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_02_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_02[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_02
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_02[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_02
};

NJS_MODEL pyramid_cave_2p_basic_models_21_02_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_02_model.inc"
    pyramid_cave_2p_basic_models_21_02_model_fields_0(pyramid_cave_2p_basic_models_21_points_02, pyramid_cave_2p_basic_models_21_vectors_02, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_02_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_02)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_02.inc"
    pyramid_cave_2p_basic_models_21_object_02_fields_0(&pyramid_cave_2p_basic_models_21_02_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_03[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_03
};

Sint16 pyramid_cave_2p_basic_models_21_03_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_03_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_03_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_03_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_03[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_03
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_03[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_03
};

NJS_MODEL pyramid_cave_2p_basic_models_21_03_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_03_model.inc"
    pyramid_cave_2p_basic_models_21_03_model_fields_0(pyramid_cave_2p_basic_models_21_points_03, pyramid_cave_2p_basic_models_21_vectors_03, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_03_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_03)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_03 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_03.inc"
    pyramid_cave_2p_basic_models_21_object_03_fields_0(&pyramid_cave_2p_basic_models_21_03_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_04[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_04
};

Sint16 pyramid_cave_2p_basic_models_21_04_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_04_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_04_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_04_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_04_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_04[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_04
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_04[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_04
};

NJS_MODEL pyramid_cave_2p_basic_models_21_04_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_04_model.inc"
    pyramid_cave_2p_basic_models_21_04_model_fields_0(pyramid_cave_2p_basic_models_21_points_04, pyramid_cave_2p_basic_models_21_vectors_04, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_04_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_04)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_04 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_04.inc"
    pyramid_cave_2p_basic_models_21_object_04_fields_0(&pyramid_cave_2p_basic_models_21_04_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_05[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_05
};

Sint16 pyramid_cave_2p_basic_models_21_05_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_05_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_05_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_05_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_05_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_05_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_05[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_05
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_05[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_05
};

NJS_MODEL pyramid_cave_2p_basic_models_21_05_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_05_model.inc"
    pyramid_cave_2p_basic_models_21_05_model_fields_0(pyramid_cave_2p_basic_models_21_points_05, pyramid_cave_2p_basic_models_21_vectors_05, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_05_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_05)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_05 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_05.inc"
    pyramid_cave_2p_basic_models_21_object_05_fields_0(&pyramid_cave_2p_basic_models_21_05_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_06[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_06
};

Sint16 pyramid_cave_2p_basic_models_21_06_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_06_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_06_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_06_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_06_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_06_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_06[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_06
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_06[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_06
};

NJS_MODEL pyramid_cave_2p_basic_models_21_06_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_06_model.inc"
    pyramid_cave_2p_basic_models_21_06_model_fields_0(pyramid_cave_2p_basic_models_21_points_06, pyramid_cave_2p_basic_models_21_vectors_06, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_06_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_06)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_06 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_06.inc"
    pyramid_cave_2p_basic_models_21_object_06_fields_0(&pyramid_cave_2p_basic_models_21_06_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_07[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_07
};

Sint16 pyramid_cave_2p_basic_models_21_07_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_07_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_07_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_07_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_07_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_07_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_07[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_07
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_07[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_07
};

NJS_MODEL pyramid_cave_2p_basic_models_21_07_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_07_model.inc"
    pyramid_cave_2p_basic_models_21_07_model_fields_0(pyramid_cave_2p_basic_models_21_points_07, pyramid_cave_2p_basic_models_21_vectors_07, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_07_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_07)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_07 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_07.inc"
    pyramid_cave_2p_basic_models_21_object_07_fields_0(&pyramid_cave_2p_basic_models_21_07_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_08[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_08
};

Sint16 pyramid_cave_2p_basic_models_21_08_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_08_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_08_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_08_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_08_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_08_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_08[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_08
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_08[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_08
};

NJS_MODEL pyramid_cave_2p_basic_models_21_08_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_08_model.inc"
    pyramid_cave_2p_basic_models_21_08_model_fields_0(pyramid_cave_2p_basic_models_21_points_08, pyramid_cave_2p_basic_models_21_vectors_08, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_08_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_08)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_08 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_08.inc"
    pyramid_cave_2p_basic_models_21_object_08_fields_0(&pyramid_cave_2p_basic_models_21_08_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_09[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_09
};

Sint16 pyramid_cave_2p_basic_models_21_09_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_09_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_09_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_09_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_09_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_09_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_09[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_09
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_09[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_09
};

NJS_MODEL pyramid_cave_2p_basic_models_21_09_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_09_model.inc"
    pyramid_cave_2p_basic_models_21_09_model_fields_0(pyramid_cave_2p_basic_models_21_points_09, pyramid_cave_2p_basic_models_21_vectors_09, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_09_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_09)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_09 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_09.inc"
    pyramid_cave_2p_basic_models_21_object_09_fields_0(&pyramid_cave_2p_basic_models_21_09_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_10[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_10
};

Sint16 pyramid_cave_2p_basic_models_21_10_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_10_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_10_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_10_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_10_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_10_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_10[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_10
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_10[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_10
};

NJS_MODEL pyramid_cave_2p_basic_models_21_10_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_10_model.inc"
    pyramid_cave_2p_basic_models_21_10_model_fields_0(pyramid_cave_2p_basic_models_21_points_10, pyramid_cave_2p_basic_models_21_vectors_10, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_10_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_10)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_10 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_10.inc"
    pyramid_cave_2p_basic_models_21_object_10_fields_0(&pyramid_cave_2p_basic_models_21_10_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_11[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_11
};

Sint16 pyramid_cave_2p_basic_models_21_11_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_11_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_11_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_11_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_11_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_11_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_11[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_11
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_11[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_11
};

NJS_MODEL pyramid_cave_2p_basic_models_21_11_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_11_model.inc"
    pyramid_cave_2p_basic_models_21_11_model_fields_0(pyramid_cave_2p_basic_models_21_points_11, pyramid_cave_2p_basic_models_21_vectors_11, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_11_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_11)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_11 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_11.inc"
    pyramid_cave_2p_basic_models_21_object_11_fields_0(&pyramid_cave_2p_basic_models_21_11_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_12[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_12
};

Sint16 pyramid_cave_2p_basic_models_21_12_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_12_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_12_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_12_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_12_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_12_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_12[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_12
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_12[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_12
};

NJS_MODEL pyramid_cave_2p_basic_models_21_12_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_12_model.inc"
    pyramid_cave_2p_basic_models_21_12_model_fields_0(pyramid_cave_2p_basic_models_21_points_12, pyramid_cave_2p_basic_models_21_vectors_12, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_12_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_12)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_12 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_12.inc"
    pyramid_cave_2p_basic_models_21_object_12_fields_0(&pyramid_cave_2p_basic_models_21_12_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_13[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_13
};

Sint16 pyramid_cave_2p_basic_models_21_13_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_13_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_13_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_13_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_13_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_13_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_13[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_13
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_13[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_13
};

NJS_MODEL pyramid_cave_2p_basic_models_21_13_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_13_model.inc"
    pyramid_cave_2p_basic_models_21_13_model_fields_0(pyramid_cave_2p_basic_models_21_points_13, pyramid_cave_2p_basic_models_21_vectors_13, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_13_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_13)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_13 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_13.inc"
    pyramid_cave_2p_basic_models_21_object_13_fields_0(&pyramid_cave_2p_basic_models_21_13_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_14[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_14
};

Sint16 pyramid_cave_2p_basic_models_21_14_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_14_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_14_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_14_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_14_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_14_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_14[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_14
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_14[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_14
};

NJS_MODEL pyramid_cave_2p_basic_models_21_14_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_14_model.inc"
    pyramid_cave_2p_basic_models_21_14_model_fields_0(pyramid_cave_2p_basic_models_21_points_14, pyramid_cave_2p_basic_models_21_vectors_14, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_14_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_14)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_14 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_14.inc"
    pyramid_cave_2p_basic_models_21_object_14_fields_0(&pyramid_cave_2p_basic_models_21_14_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_15[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_15
};

Sint16 pyramid_cave_2p_basic_models_21_15_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_15_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_15_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_15_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_15_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_15_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_15[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_15
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_15[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_15
};

NJS_MODEL pyramid_cave_2p_basic_models_21_15_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_15_model.inc"
    pyramid_cave_2p_basic_models_21_15_model_fields_0(pyramid_cave_2p_basic_models_21_points_15, pyramid_cave_2p_basic_models_21_vectors_15, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_15_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_15)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_15 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_15.inc"
    pyramid_cave_2p_basic_models_21_object_15_fields_0(&pyramid_cave_2p_basic_models_21_15_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_16[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_16
};

Sint16 pyramid_cave_2p_basic_models_21_16_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_16_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_16_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_16_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_16_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_16_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_16[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_16
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_16[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_16
};

NJS_MODEL pyramid_cave_2p_basic_models_21_16_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_16_model.inc"
    pyramid_cave_2p_basic_models_21_16_model_fields_0(pyramid_cave_2p_basic_models_21_points_16, pyramid_cave_2p_basic_models_21_vectors_16, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_16_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_16)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_16 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_16.inc"
    pyramid_cave_2p_basic_models_21_object_16_fields_0(&pyramid_cave_2p_basic_models_21_16_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_17[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_17
};

Sint16 pyramid_cave_2p_basic_models_21_17_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_17_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_17_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_17_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_17_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_17_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_17[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_17
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_17[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_17
};

NJS_MODEL pyramid_cave_2p_basic_models_21_17_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_17_model.inc"
    pyramid_cave_2p_basic_models_21_17_model_fields_0(pyramid_cave_2p_basic_models_21_points_17, pyramid_cave_2p_basic_models_21_vectors_17, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_17_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_17)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_17 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_17.inc"
    pyramid_cave_2p_basic_models_21_object_17_fields_0(&pyramid_cave_2p_basic_models_21_17_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_18[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_18
};

Sint16 pyramid_cave_2p_basic_models_21_18_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_18_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_18_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_18_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_18_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_18_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_18[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_18
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_18[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_18
};

NJS_MODEL pyramid_cave_2p_basic_models_21_18_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_18_model.inc"
    pyramid_cave_2p_basic_models_21_18_model_fields_0(pyramid_cave_2p_basic_models_21_points_18, pyramid_cave_2p_basic_models_21_vectors_18, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_18_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_18)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_18 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_18.inc"
    pyramid_cave_2p_basic_models_21_object_18_fields_0(&pyramid_cave_2p_basic_models_21_18_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_19[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_19
};

Sint16 pyramid_cave_2p_basic_models_21_19_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_19_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_19_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_19_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_19_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_19_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_19[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_19
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_19[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_19
};

NJS_MODEL pyramid_cave_2p_basic_models_21_19_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_19_model.inc"
    pyramid_cave_2p_basic_models_21_19_model_fields_0(pyramid_cave_2p_basic_models_21_points_19, pyramid_cave_2p_basic_models_21_vectors_19, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_19_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_19)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_19 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_19.inc"
    pyramid_cave_2p_basic_models_21_object_19_fields_0(&pyramid_cave_2p_basic_models_21_19_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_20[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_20
};

Sint16 pyramid_cave_2p_basic_models_21_20_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_20_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_20_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_20_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_20_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_20_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_20[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_20
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_20[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_20
};

NJS_MODEL pyramid_cave_2p_basic_models_21_20_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_20_model.inc"
    pyramid_cave_2p_basic_models_21_20_model_fields_0(pyramid_cave_2p_basic_models_21_points_20, pyramid_cave_2p_basic_models_21_vectors_20, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_20_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_20)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_20 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_20.inc"
    pyramid_cave_2p_basic_models_21_object_20_fields_0(&pyramid_cave_2p_basic_models_21_20_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_basic_models_21_ninja_materials_21[1] = {
ASSET_pyramid_cave_2p_basic_models_21_ninja_materials_21
};

Sint16 pyramid_cave_2p_basic_models_21_21_model_mesh_sets_polygon_indices[6] = {
ASSET_pyramid_cave_2p_basic_models_21_21_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_basic_models_21_21_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_21_model_mesh_sets.inc"
    { pyramid_cave_2p_basic_models_21_21_model_mesh_sets_fields_0(pyramid_cave_2p_basic_models_21_21_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_basic_models_21_points_21[4] = {
ASSET_pyramid_cave_2p_basic_models_21_points_21
};

NJS_VECTOR pyramid_cave_2p_basic_models_21_vectors_21[4] = {
ASSET_pyramid_cave_2p_basic_models_21_vectors_21
};

NJS_MODEL pyramid_cave_2p_basic_models_21_21_model = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_21_model.inc"
    pyramid_cave_2p_basic_models_21_21_model_fields_0(pyramid_cave_2p_basic_models_21_points_21, pyramid_cave_2p_basic_models_21_vectors_21, (NJS_MESHSET*)&pyramid_cave_2p_basic_models_21_21_model_mesh_sets, pyramid_cave_2p_basic_models_21_ninja_materials_21)
};

NJS_OBJECT pyramid_cave_2p_basic_models_21_object_21 = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_object_21.inc"
    pyramid_cave_2p_basic_models_21_object_21_fields_0(&pyramid_cave_2p_basic_models_21_21_model, NULL, NULL)
};

#include <samt/sonic/file_ctl.h>
#include <samt/sonic/player.h>

PL_KILLCOLLI pyramid_cave_2p_basic_models_21_pl_killcolli_values[] = {
#include "assets/stg54D/pyramid_cave_2p_basic_models_21_pl_killcolli_values.inc"
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_0(&pyramid_cave_2p_basic_models_21_object_01) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_1(&pyramid_cave_2p_basic_models_21_object_02) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_2(&pyramid_cave_2p_basic_models_21_object_03) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_3(&pyramid_cave_2p_basic_models_21_object_04) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_4(&pyramid_cave_2p_basic_models_21_object_05) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_5(&pyramid_cave_2p_basic_models_21_object_06) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_6(&pyramid_cave_2p_basic_models_21_object_07) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_7(&pyramid_cave_2p_basic_models_21_object_08) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_8(&pyramid_cave_2p_basic_models_21_object_09) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_9(&pyramid_cave_2p_basic_models_21_object_10) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_10(&pyramid_cave_2p_basic_models_21_object_11) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_11(&pyramid_cave_2p_basic_models_21_object_12) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_12(&pyramid_cave_2p_basic_models_21_object_13) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_13(&pyramid_cave_2p_basic_models_21_object_14) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_14(&pyramid_cave_2p_basic_models_21_object_15) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_15(&pyramid_cave_2p_basic_models_21_object_16) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_16(&pyramid_cave_2p_basic_models_21_object_17) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_17(&pyramid_cave_2p_basic_models_21_object_18) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_18(&pyramid_cave_2p_basic_models_21_object_19) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_19(&pyramid_cave_2p_basic_models_21_object_20) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_20(&pyramid_cave_2p_basic_models_21_object_21) },
    { pyramid_cave_2p_basic_models_21_pl_killcolli_values_fields_21(NULL) },
};

LIGHT pyramid_cave_2p_basic_models_21_lighting_values[2] = {
ASSET_pyramid_cave_2p_basic_models_21_lighting_values
};

extern void PyramidCave2PInitialize(void);
extern void PyramidCave2PExit(void);
extern void PyramidCave2PBackgroundInitialize(task *);

SUBPRG_HEADER pyramid_cave_2p_basic_models_21_subprg_header = {
    "STG54   ", 0, { PyramidCave2PInitialize, PyramidCave2PExit, PyramidCave2PBackgroundInitialize },
};

#include "assets/stg54D/wall_collision_pair.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO pyramid_cave_2p_wall_collision_pair_collision_shapes_01[1] = {
ASSET_pyramid_cave_2p_wall_collision_pair_collision_shapes_01
};
CCL_INFO pyramid_cave_2p_wall_collision_pair_collision_shapes_02[1] = {
ASSET_pyramid_cave_2p_wall_collision_pair_collision_shapes_02
};

#include "assets/stg54D/stage_startup_names.inc"

#include <sa2b_types.h>

char pyramid_cave_2p_stage_startup_names_bgclip_name[] = {
ASSET_pyramid_cave_2p_stage_startup_names_bgclip_name
};
char stg54_bgm_start_name[] ATTRIBUTE_ALIGN(8) = "BgmStart";
char stg54_stg54_light_bin_name[] ATTRIBUTE_ALIGN(4) = "stg54_light.bin";
char pyramid_cave_2p_stage_startup_names_bgexec_name[] = {
ASSET_pyramid_cave_2p_stage_startup_names_bgexec_name
};
char stg54_coli_exec_name[] ATTRIBUTE_ALIGN(4) = "ColiExec";
char stg54_mh0054_name[] ATTRIBUTE_ALIGN(4) = "mh0054";
char stg54_se_ac_pc_mlt_name[] ATTRIBUTE_ALIGN(4) = "se_ac_pc.mlt";
char stg54_btl_pc_adx_name[] ATTRIBUTE_ALIGN(4) = "btl_pc.adx";

char pyramid_cave_2p_ship_geometry_dc_pc_crouchwall64_texture_name[] ATTRIBUTE_ALIGN(8) = "dc_pc_crouchwall64";
char pyramid_cave_2p_ship_geometry_dz_pc_chain8_texture_name[] ATTRIBUTE_ALIGN(4) = "dz_pc_chain8";
char pyramid_cave_2p_ship_geometry_dz_pc_hasira128_texture_name[] ATTRIBUTE_ALIGN(4) = "dz_pc_hasira128";
char pyramid_cave_2p_stage_startup_names_dz_pc_pot_wall128_name[] = {
ASSET_pyramid_cave_2p_stage_startup_names_dz_pc_pot_wall128_name
};
char pyramid_cave_2p_ship_geometry_dz_pc_ship128_texture_name[] ATTRIBUTE_ALIGN(4) = "dz_pc_ship128";
