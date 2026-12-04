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







char mission_street_2p_bombfire_text[9] __attribute__((aligned(4))) = "bombfire";

char mission_2p_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char mission_2p_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

char mission_2p_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char mission_2p_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char mission_2p_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char mission_2p_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char mission_2p_chunk_models_itemp_1up6_name[11];
extern char mission_2p_chunk_models_itemp_20ring_name[13];
extern char mission_2p_chunk_models_itemp_5ring_name[12];
extern char mission_2p_chunk_models_itemp_barrier_name[14];
extern char mission_2p_chunk_models_itemp_bomb_name[11];
extern char mission_2p_chunk_models_itemp_life_name[11];
extern char mission_2p_chunk_models_itemp_magnet_name[13];
extern char mission_2p_chunk_models_itemp_randomring_name[17];
extern char mission_2p_chunk_models_itemp_speed_name[12];
extern char mission_2p_chunk_models_itemp_super_name[12];
extern char mission_2p_chunk_models_kyotu32_marukage_name[17];
extern char mission_2p_chunk_models_kyotu64_marukage_name[17];
extern char mission_2p_chunk_models_sikake_01_128_name[14];
extern char mission_2p_chunk_models_sikake_02_128_name[14];
extern char mission_2p_chunk_models_sikake_03_64_name[13];
extern char mission_2p_chunk_models_sikake_04_64_name[13];
extern char mission_2p_chunk_models_sikake_05_64_name[13];
extern char mission_2p_chunk_models_sikake_06_64_name[13];
extern char mission_2p_chunk_models_sikake_07_64_name[13];
extern char mission_2p_chunk_models_sikake_08_64_name[13];
extern char mission_2p_chunk_models_sikake_09_32_name[13];
extern char mission_2p_chunk_models_sikake_10_128_name[14];
extern char mission_2p_chunk_models_sikake_11_64_name[13];
extern char mission_2p_chunk_models_sikake_12_64_name[13];
extern char mission_2p_chunk_models_sikake_13_64_name[13];
extern char mission_2p_chunk_models_sikake_14_32_name[13];
extern char mission_2p_chunk_models_sikake_15_64_name[13];
extern char mission_2p_chunk_models_sikake_16_64_name[13];
extern char mission_2p_chunk_models_sikake_17_64_name[13];
extern char mission_2p_chunk_models_sikake_18_128_name[14];
extern char mission_2p_chunk_models_sikake_19_128_name[14];
extern char mission_2p_chunk_models_sikake_20_128_name[14];
extern char mission_2p_chunk_models_sikake_21_128_name[14];
extern char mission_2p_chunk_models_sikake_22_64_name[13];
extern char mission_2p_chunk_models_sikake_23_64_name[13];
extern char mission_2p_chunk_models_sikake_24_64_name[13];
extern char mission_2p_chunk_models_sikake_25_64_name[13];
extern char mission_2p_chunk_models_sikake_26_64_name[13];
extern char mission_2p_chunk_models_sikake_27_64_name[13];
extern char mission_2p_chunk_models_sikake_28_64_name[13];
extern char mission_2p_chunk_models_sikake_29_64_name[13];
extern char mission_2p_chunk_models_sikake_30_64_name[13];
extern char mission_2p_chunk_models_sikake_31_128_name[14];
extern char mission_2p_chunk_models_sikake_32_64_name[13];
extern char mission_2p_chunk_models_sikake_33_128_name[14];
extern char mission_2p_chunk_models_sikake_34_64_name[13];
extern char mission_2p_chunk_models_sikake_35_32_name[13];
extern char mission_2p_chunk_models_sikake_36_32_name[13];
extern char mission_2p_chunk_models_sikake_37_32_name[13];
extern char mission_2p_chunk_models_sikake_38_128_name[14];
extern char mission_2p_chunk_models_sikake_39_128_name[14];
extern char mission_2p_chunk_models_sikake_40_64_name[13];
extern char mission_2p_chunk_models_sikake_41_32_name[13];
extern char mission_2p_chunk_models_sikake_42_32_name[13];
extern char mission_2p_chunk_models_sikake_43_32_name[13];
extern char mission_2p_chunk_models_sikake_44_32_name[13];
extern char mission_2p_chunk_models_sikake_45_64_name[13];
extern char mission_2p_chunk_models_sikake_46_128_name[14];
extern char mission_2p_chunk_models_sikake_47_128_name[14];
extern char mission_2p_chunk_models_sikake_48_64_name[13];
extern char mission_2p_chunk_models_sikake_49_64_name[13];
extern char mission_2p_chunk_models_sikake_50_64_name[13];
extern char mission_2p_chunk_models_sikake_51_64_name[13];
extern char mission_2p_chunk_models_sikake_52_32_name[13];
extern char mission_2p_chunk_models_thhikari01_name[11];
extern char mission_2p_chunk_models_thhikari02_name[11];
extern char mission_2p_chunk_models_thhikari03_name[11];
extern char mission_2p_chunk_models_thhikari04_name[11];
extern char mission_2p_chunk_models_thhikari05_name[11];
extern char mission_2p_chunk_models_thhikari06_name[11];
extern char mission_2p_chunk_models_thhikari07_name[11];
extern char mission_2p_chunk_models_thhikari08_name[11];
extern char mission_2p_chunk_models_thtsubu01_name[10];
extern char mission_2p_chunk_models_thtsubu02_name[10];
extern char mission_2p_chunk_models_thtsubu03_name[10];
extern char mission_2p_chunk_models_thtsubu04_name[10];
extern char mission_2p_chunk_models_thtsubu05_name[10];
extern char mission_2p_chunk_models_thtsubu06_name[10];
extern char mission_2p_chunk_models_thtsubu07_name[10];
extern char mission_2p_chunk_models_thtsubu08_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char mission_2p_chunk_models_barria_n01_name[11];
extern char mission_2p_chunk_models_barria_n02_name[11];
extern char mission_2p_chunk_models_barria_n03_name[11];
extern char mission_2p_chunk_models_barria_n04_name[11];
extern char mission_2p_chunk_models_barria_n05_name[11];
extern char mission_2p_chunk_models_barria_n06_name[11];
extern char mission_2p_chunk_models_barria_n07_name[11];
extern char mission_2p_chunk_models_barria_n08_name[11];
extern char mission_2p_chunk_models_barria_t01_name[11];
extern char mission_2p_chunk_models_barria_t02_name[11];
extern char mission_2p_chunk_models_barria_t03_name[11];
extern char mission_2p_chunk_models_barria_t04_name[11];
extern char mission_2p_chunk_models_barria_t05_name[11];
extern char mission_2p_chunk_models_barria_t06_name[11];
extern char mission_2p_chunk_models_barria_t07_name[11];
extern char mission_2p_chunk_models_barria_t08_name[11];
extern char mission_2p_chunk_models_barria_t09_name[11];
extern char mission_2p_chunk_models_barria_t10_name[11];
extern char mission_2p_chunk_models_barria_t11_name[11];
extern char mission_2p_chunk_models_bomb01_name[7];
extern char mission_2p_chunk_models_bomb02_name[7];
extern char mission_2p_chunk_models_bomb03_name[7];
extern char mission_2p_chunk_models_bomb04_name[7];
extern char mission_2p_chunk_models_bomb05_name[7];
extern char mission_2p_chunk_models_bomb06_name[7];
extern char mission_2p_chunk_models_bomb07_name[7];
extern char mission_2p_chunk_models_bomb08_name[7];
extern char mission_2p_chunk_models_bomb09_name[7];
extern char mission_2p_chunk_models_bomb10_name[7];
extern char mission_2p_chunk_models_bomb11_name[7];
extern char mission_2p_chunk_models_bomb12_name[7];
extern char mission_2p_chunk_models_bomb13_name[7];
extern char mission_2p_chunk_models_bomb14_name[7];
extern char mission_2p_chunk_models_bomb15_name[7];
extern char mission_2p_chunk_models_bomb16_name[7];
extern char mission_2p_chunk_models_bubble_name[7];
extern char mission_2p_chunk_models_dust01_name[7];
extern char mission_2p_chunk_models_dust02_name[7];
extern char mission_2p_chunk_models_dust03_name[7];
extern char mission_2p_chunk_models_dust04_name[7];
extern char mission_2p_chunk_models_dust05_name[7];
extern char mission_2p_chunk_models_dust06_name[7];
extern char mission_2p_chunk_models_dust07_name[7];
extern char mission_2p_chunk_models_dust08_name[7];
extern char mission_2p_chunk_models_exp01_name[6];
extern char mission_2p_chunk_models_exp02_name[6];
extern char mission_2p_chunk_models_exp03_name[6];
extern char mission_2p_chunk_models_exp04_name[6];
extern char mission_2p_chunk_models_exp05_name[6];
extern char mission_2p_chunk_models_exp06_name[6];
extern char mission_2p_chunk_models_exp07_name[6];
extern char mission_2p_chunk_models_exp08_name[6];
extern char mission_2p_chunk_models_flame01_name[8];
extern char mission_2p_chunk_models_flame02_name[8];
extern char mission_2p_chunk_models_flame03_name[8];
extern char mission_2p_chunk_models_flame04_name[8];
extern char mission_2p_chunk_models_flame05_name[8];
extern char mission_2p_chunk_models_flame06_name[8];
extern char mission_2p_chunk_models_flame07_name[8];
extern char mission_2p_chunk_models_flame08_name[8];
extern char mission_2p_chunk_models_flame09_name[8];
extern char mission_2p_chunk_models_flame10_name[8];
extern char mission_2p_chunk_models_kiran01_name[8];
extern char mission_2p_chunk_models_kiran02_name[8];
extern char mission_2p_chunk_models_kiran03_name[8];
extern char mission_2p_chunk_models_kiran04_name[8];
extern char mission_2p_chunk_models_lens01_name[7];
extern char mission_2p_chunk_models_lens02_name[7];
extern char mission_2p_chunk_models_lens03_name[7];
extern char mission_2p_chunk_models_lens04_name[7];
extern char mission_2p_chunk_models_lens05_name[7];
extern char mission_2p_chunk_models_lens06_name[7];
extern char mission_2p_chunk_models_lens07_name[7];
extern char mission_2p_chunk_models_muteki01_name[9];
extern char mission_2p_chunk_models_muteki02_name[9];
extern char mission_2p_chunk_models_muteki03_name[9];
extern char mission_2p_chunk_models_muteki04_name[9];
extern char mission_2p_chunk_models_muteki05_name[9];
extern char mission_2p_chunk_models_muteki06_name[9];
extern char mission_2p_chunk_models_muteki07_name[9];
extern char mission_2p_chunk_models_muteki08_name[9];
extern char mission_2p_chunk_models_mutekiball_name[11];
extern char mission_2p_chunk_models_p_exp_name[6];
extern char mission_2p_chunk_models_pan_jetb01_name[11];
extern char mission_2p_chunk_models_pan_jetb02_name[11];
extern char mission_2p_chunk_models_pan_jetb03_name[11];
extern char mission_2p_chunk_models_panlight_name[9];
extern char mission_2p_chunk_models_ring01_name[7];
extern char mission_2p_chunk_models_ring02_name[7];
extern char mission_2p_chunk_models_ring03_name[7];
extern char mission_2p_chunk_models_ring04_name[7];
extern char mission_2p_chunk_models_ring05_name[7];
extern char mission_2p_chunk_models_ring06_name[7];
extern char mission_2p_chunk_models_ring07_name[7];
extern char mission_2p_chunk_models_ring08_name[7];
extern char mission_2p_chunk_models_roketthrust01_name[14];
extern char mission_2p_chunk_models_roketthrust02_name[14];
extern char mission_2p_chunk_models_roketthrust03_name[14];
extern char mission_2p_chunk_models_roketthrust04_name[14];
extern char mission_2p_chunk_models_roketthrust05_name[14];
extern char mission_2p_chunk_models_roketthrust06_name[14];
extern char mission_2p_chunk_models_roketthrust07_name[14];
extern char mission_2p_chunk_models_roketthrust08_name[14];
extern char mission_2p_chunk_models_snowp01_name[8];
extern char mission_2p_chunk_models_snowp02_name[8];
extern char mission_2p_chunk_models_snowp03_name[8];
extern char mission_2p_chunk_models_snowp04_name[8];
extern char mission_2p_chunk_models_snowp05_name[8];
extern char mission_2p_chunk_models_snowp06_name[8];
extern char mission_2p_chunk_models_snowp07_name[8];
extern char mission_2p_chunk_models_snowp08_name[8];
extern char mission_2p_chunk_models_splash_a01_name[11];
extern char mission_2p_chunk_models_splash_a02_name[11];
extern char mission_2p_chunk_models_splash_a03_name[11];
extern char mission_2p_chunk_models_splash_a04_name[11];
extern char mission_2p_chunk_models_splash_a05_name[11];
extern char mission_2p_chunk_models_splash_a06_name[11];
extern char mission_2p_chunk_models_splash_a07_name[11];
extern char mission_2p_chunk_models_splash_a08_name[11];
extern char mission_2p_chunk_models_tsuchi_yama_name[12];
extern char mission_2p_chunk_models_watercolumn01_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char mission_2p_chunk_models_miu128_ce001_name[13];
extern char mission_2p_chunk_models_miu128_ce002_name[13];
extern char mission_2p_chunk_models_miu128_ce003_name[13];
extern char mission_2p_chunk_models_miu128_ce004_name[13];
extern char mission_2p_chunk_models_miu128_ce007_name[13];
extern char mission_2p_chunk_models_miu128_ce008_name[13];
extern char mission_2p_chunk_models_miu128_ce009_name[13];
extern char mission_2p_chunk_models_miu128_ce010_name[13];
extern char mission_2p_chunk_models_miu128_ms001_name[13];
extern char mission_2p_chunk_models_miu128_ms002_name[13];
extern char mission_2p_chunk_models_miu128_ms003_name[13];
extern char mission_2p_chunk_models_miu128_ms004_name[13];
extern char mission_2p_chunk_models_miu128_ms005_name[13];
extern char mission_2p_chunk_models_miu128_ms2p_a_name[14];
extern char mission_2p_chunk_models_miu128_ms2p_b_name[14];
extern char mission_2p_chunk_models_miu128_rh003_name[13];
extern char mission_2p_chunk_models_miu128_rh004_name[13];
extern char mission_2p_chunk_models_miu128_rh005_name[13];
extern char mission_2p_chunk_models_miu128_rh008_name[13];
extern char mission_2p_chunk_models_miu128_rh009_name[13];
extern char mission_2p_chunk_models_miu128_rh010_name[13];
extern char mission_2p_chunk_models_miu128_rh011_name[13];
extern char mission_2p_chunk_models_miu128_rh012_name[13];
extern char mission_2p_chunk_models_miu256_ce001_name[13];
extern char mission_2p_chunk_models_miu256_ms001_name[13];
extern char mission_2p_chunk_models_miu32_ce001_name[12];
extern char mission_2p_chunk_models_miu32_ce002_name[12];
extern char mission_2p_chunk_models_miu32_ce003_name[12];
extern char mission_2p_chunk_models_miu32_ce008_name[12];
extern char mission_2p_chunk_models_miu32_ce010_name[12];
extern char mission_2p_chunk_models_miu32_ce011_name[12];
extern char mission_2p_chunk_models_miu32_ce012_name[12];
extern char mission_2p_chunk_models_miu32_ce013_name[12];
extern char mission_2p_chunk_models_miu32_ce014_name[12];
extern char mission_2p_chunk_models_miu32_ce015_name[12];
extern char mission_2p_chunk_models_miu32_ms001_name[12];
extern char mission_2p_chunk_models_miu32_rh001_name[12];
extern char mission_2p_chunk_models_miu32_rh003_name[12];
extern char mission_2p_chunk_models_miu32_rh005_name[12];
extern char mission_2p_chunk_models_miu64_ce002_name[12];
extern char mission_2p_chunk_models_miu64_ce010_name[12];
extern char mission_2p_chunk_models_miu64_ce011_name[12];
extern char mission_2p_chunk_models_miu64_ce012_name[12];
extern char mission_2p_chunk_models_miu64_ce013_name[12];
extern char mission_2p_chunk_models_miu64_ce014_name[12];
extern char mission_2p_chunk_models_miu64_ce017_name[12];
extern char mission_2p_chunk_models_miu64_ce018_name[12];
extern char mission_2p_chunk_models_miu64_ce019_name[12];
extern char mission_2p_chunk_models_miu64_ce020_name[12];
extern char mission_2p_chunk_models_miu64_ce021_name[12];
extern char mission_2p_chunk_models_miu64_ce022_name[12];
extern char mission_2p_chunk_models_miu64_ce023_name[12];
extern char mission_2p_chunk_models_miu64_ce024_name[12];
extern char mission_2p_chunk_models_miu64_ce025_name[12];
extern char mission_2p_chunk_models_miu64_ce026_name[12];
extern char mission_2p_chunk_models_miu64_ce027_name[12];
extern char mission_2p_chunk_models_miu64_ce028_name[12];
extern char mission_2p_chunk_models_miu64_ce029_name[12];
extern char mission_2p_chunk_models_miu64_ce030_name[12];
extern char mission_2p_chunk_models_miu64_ce031_name[12];
extern char mission_2p_chunk_models_miu64_ce032_name[12];
extern char mission_2p_chunk_models_miu64_ce033_name[12];
extern char mission_2p_chunk_models_miu64_ce034_name[12];
extern char mission_2p_chunk_models_miu64_ce035_name[12];
extern char mission_2p_chunk_models_miu64_ce038_name[12];
extern char mission_2p_chunk_models_miu64_ce039_name[12];
extern char mission_2p_chunk_models_miu64_ce040_name[12];
extern char mission_2p_chunk_models_miu64_ce041_name[12];
extern char mission_2p_chunk_models_miu64_ce042_name[12];
extern char mission_2p_chunk_models_miu64_ce043_name[12];
extern char mission_2p_chunk_models_miu64_ce046_name[12];
extern char mission_2p_chunk_models_miu64_ce050_name[12];
extern char mission_2p_chunk_models_miu64_ms001_name[12];
extern char mission_2p_chunk_models_miu64_ms002_name[12];
extern char mission_2p_chunk_models_miu64_ms003_name[12];
extern char mission_2p_chunk_models_miu64_ms004_name[12];
extern char mission_2p_chunk_models_miu64_ms005_name[12];
extern char mission_2p_chunk_models_miu64_ms006_name[12];
extern char mission_2p_chunk_models_miu64_ms007_name[12];
extern char mission_2p_chunk_models_miu64_ms008_name[12];
extern char mission_2p_chunk_models_miu64_ms009_name[12];
extern char mission_2p_chunk_models_miu64_ms010_name[12];
extern char mission_2p_chunk_models_miu64_ms011_name[12];
extern char mission_2p_chunk_models_miu64_rh001_name[12];
extern char mission_2p_chunk_models_miu64_rh007_name[12];
extern char mission_2p_chunk_models_miu64_rh010_name[12];
extern char mission_2p_chunk_models_miu64_rh011_name[12];
extern char mission_2p_chunk_models_miu64_rh012_name[12];
extern char mission_2p_chunk_models_miu64_rh013_name[12];
extern char mission_2p_chunk_models_miu64_rh018_name[12];
extern char mission_2p_chunk_models_miu64_rh019_name[12];
extern char mission_2p_chunk_models_miu64_rh020_name[12];
extern char mission_2p_chunk_models_miu64_rh021_name[12];
extern char mission_2p_chunk_models_pr128_37_name[9];
extern char mission_2p_chunk_models_scity_kage32_name[13];
extern char mission_2p_chunk_models_shcity128_19_name[13];
extern char mission_2p_chunk_models_shcity256_5_name[12];
extern char mission_2p_chunk_models_shcity32_2_name[11];
extern NJS_TEXNAME ObjtexStg39TextureNames[98];
extern NJS_TEXLIST ObjtexStg39Textures;
extern char mission_street_2p_bombfire_text[9];
extern char mission_2p_itemp_10ring_name[13];
extern char mission_2p_itemp_1up_name[10];
extern char mission_2p_itemp_1up2_name[11];
extern char mission_2p_itemp_1up3_name[11];
extern char mission_2p_itemp_1up4_name[11];
extern char mission_2p_itemp_1up5_name[11];

char mission_2p_chunk_models_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char mission_2p_chunk_models_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char mission_2p_chunk_models_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char mission_2p_chunk_models_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char mission_2p_chunk_models_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char mission_2p_chunk_models_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char mission_2p_chunk_models_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char mission_2p_chunk_models_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char mission_2p_chunk_models_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char mission_2p_chunk_models_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char mission_2p_chunk_models_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char mission_2p_chunk_models_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char mission_2p_chunk_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mission_2p_chunk_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char mission_2p_chunk_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char mission_2p_chunk_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char mission_2p_chunk_models_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char mission_2p_chunk_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char mission_2p_chunk_models_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char mission_2p_chunk_models_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char mission_2p_chunk_models_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char mission_2p_chunk_models_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char mission_2p_chunk_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char mission_2p_chunk_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char mission_2p_chunk_models_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char mission_2p_chunk_models_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char mission_2p_chunk_models_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char mission_2p_chunk_models_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char mission_2p_chunk_models_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char mission_2p_chunk_models_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char mission_2p_chunk_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char mission_2p_chunk_models_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char mission_2p_chunk_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char mission_2p_chunk_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char mission_2p_chunk_models_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char mission_2p_chunk_models_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char mission_2p_chunk_models_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char mission_2p_chunk_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char mission_2p_chunk_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char mission_2p_chunk_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char mission_2p_chunk_models_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char mission_2p_chunk_models_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char mission_2p_chunk_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char mission_2p_chunk_models_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char mission_2p_chunk_models_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char mission_2p_chunk_models_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char mission_2p_chunk_models_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char mission_2p_chunk_models_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char mission_2p_chunk_models_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char mission_2p_chunk_models_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char mission_2p_chunk_models_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char mission_2p_chunk_models_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char mission_2p_chunk_models_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char mission_2p_chunk_models_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char mission_2p_chunk_models_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char mission_2p_chunk_models_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char mission_2p_chunk_models_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char mission_2p_chunk_models_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char mission_2p_chunk_models_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char mission_2p_chunk_models_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char mission_2p_chunk_models_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char mission_2p_chunk_models_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char mission_2p_chunk_models_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char mission_2p_chunk_models_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char mission_2p_chunk_models_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char mission_2p_chunk_models_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char mission_2p_chunk_models_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char mission_2p_chunk_models_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char mission_2p_chunk_models_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char mission_2p_chunk_models_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char mission_2p_chunk_models_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char mission_2p_chunk_models_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char mission_2p_chunk_models_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char mission_2p_chunk_models_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char mission_2p_chunk_models_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char mission_2p_chunk_models_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char mission_2p_chunk_models_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char mission_2p_chunk_models_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char mission_2p_chunk_models_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char mission_2p_chunk_models_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg39D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(mission_street_2p_bombfire_text) },
    { ObjtexCommonTextureNames_fields_1(mission_2p_itemp_10ring_name) },
    { ObjtexCommonTextureNames_fields_2(mission_2p_itemp_1up_name) },
    { ObjtexCommonTextureNames_fields_3(mission_2p_itemp_1up2_name) },
    { ObjtexCommonTextureNames_fields_4(mission_2p_itemp_1up3_name) },
    { ObjtexCommonTextureNames_fields_5(mission_2p_itemp_1up4_name) },
    { ObjtexCommonTextureNames_fields_6(mission_2p_itemp_1up5_name) },
    { ObjtexCommonTextureNames_fields_7(mission_2p_chunk_models_itemp_1up6_name) },
    { ObjtexCommonTextureNames_fields_8(mission_2p_chunk_models_itemp_20ring_name) },
    { ObjtexCommonTextureNames_fields_9(mission_2p_chunk_models_itemp_5ring_name) },
    { ObjtexCommonTextureNames_fields_10(mission_2p_chunk_models_itemp_barrier_name) },
    { ObjtexCommonTextureNames_fields_11(mission_2p_chunk_models_itemp_bomb_name) },
    { ObjtexCommonTextureNames_fields_12(mission_2p_chunk_models_itemp_life_name) },
    { ObjtexCommonTextureNames_fields_13(mission_2p_chunk_models_itemp_magnet_name) },
    { ObjtexCommonTextureNames_fields_14(mission_2p_chunk_models_itemp_randomring_name) },
    { ObjtexCommonTextureNames_fields_15(mission_2p_chunk_models_itemp_speed_name) },
    { ObjtexCommonTextureNames_fields_16(mission_2p_chunk_models_itemp_super_name) },
    { ObjtexCommonTextureNames_fields_17(mission_2p_chunk_models_kyotu32_marukage_name) },
    { ObjtexCommonTextureNames_fields_18(mission_2p_chunk_models_kyotu64_marukage_name) },
    { ObjtexCommonTextureNames_fields_19(mission_2p_chunk_models_sikake_01_128_name) },
    { ObjtexCommonTextureNames_fields_20(mission_2p_chunk_models_sikake_02_128_name) },
    { ObjtexCommonTextureNames_fields_21(mission_2p_chunk_models_sikake_03_64_name) },
    { ObjtexCommonTextureNames_fields_22(mission_2p_chunk_models_sikake_04_64_name) },
    { ObjtexCommonTextureNames_fields_23(mission_2p_chunk_models_sikake_05_64_name) },
    { ObjtexCommonTextureNames_fields_24(mission_2p_chunk_models_sikake_06_64_name) },
    { ObjtexCommonTextureNames_fields_25(mission_2p_chunk_models_sikake_07_64_name) },
    { ObjtexCommonTextureNames_fields_26(mission_2p_chunk_models_sikake_08_64_name) },
    { ObjtexCommonTextureNames_fields_27(mission_2p_chunk_models_sikake_09_32_name) },
    { ObjtexCommonTextureNames_fields_28(mission_2p_chunk_models_sikake_10_128_name) },
    { ObjtexCommonTextureNames_fields_29(mission_2p_chunk_models_sikake_11_64_name) },
    { ObjtexCommonTextureNames_fields_30(mission_2p_chunk_models_sikake_12_64_name) },
    { ObjtexCommonTextureNames_fields_31(mission_2p_chunk_models_sikake_13_64_name) },
    { ObjtexCommonTextureNames_fields_32(mission_2p_chunk_models_sikake_14_32_name) },
    { ObjtexCommonTextureNames_fields_33(mission_2p_chunk_models_sikake_15_64_name) },
    { ObjtexCommonTextureNames_fields_34(mission_2p_chunk_models_sikake_16_64_name) },
    { ObjtexCommonTextureNames_fields_35(mission_2p_chunk_models_sikake_17_64_name) },
    { ObjtexCommonTextureNames_fields_36(mission_2p_chunk_models_sikake_18_128_name) },
    { ObjtexCommonTextureNames_fields_37(mission_2p_chunk_models_sikake_19_128_name) },
    { ObjtexCommonTextureNames_fields_38(mission_2p_chunk_models_sikake_20_128_name) },
    { ObjtexCommonTextureNames_fields_39(mission_2p_chunk_models_sikake_21_128_name) },
    { ObjtexCommonTextureNames_fields_40(mission_2p_chunk_models_sikake_22_64_name) },
    { ObjtexCommonTextureNames_fields_41(mission_2p_chunk_models_sikake_23_64_name) },
    { ObjtexCommonTextureNames_fields_42(mission_2p_chunk_models_sikake_24_64_name) },
    { ObjtexCommonTextureNames_fields_43(mission_2p_chunk_models_sikake_25_64_name) },
    { ObjtexCommonTextureNames_fields_44(mission_2p_chunk_models_sikake_26_64_name) },
    { ObjtexCommonTextureNames_fields_45(mission_2p_chunk_models_sikake_27_64_name) },
    { ObjtexCommonTextureNames_fields_46(mission_2p_chunk_models_sikake_28_64_name) },
    { ObjtexCommonTextureNames_fields_47(mission_2p_chunk_models_sikake_29_64_name) },
    { ObjtexCommonTextureNames_fields_48(mission_2p_chunk_models_sikake_30_64_name) },
    { ObjtexCommonTextureNames_fields_49(mission_2p_chunk_models_sikake_31_128_name) },
    { ObjtexCommonTextureNames_fields_50(mission_2p_chunk_models_sikake_32_64_name) },
    { ObjtexCommonTextureNames_fields_51(mission_2p_chunk_models_sikake_33_128_name) },
    { ObjtexCommonTextureNames_fields_52(mission_2p_chunk_models_sikake_34_64_name) },
    { ObjtexCommonTextureNames_fields_53(mission_2p_chunk_models_sikake_35_32_name) },
    { ObjtexCommonTextureNames_fields_54(mission_2p_chunk_models_sikake_36_32_name) },
    { ObjtexCommonTextureNames_fields_55(mission_2p_chunk_models_sikake_37_32_name) },
    { ObjtexCommonTextureNames_fields_56(mission_2p_chunk_models_sikake_38_128_name) },
    { ObjtexCommonTextureNames_fields_57(mission_2p_chunk_models_sikake_39_128_name) },
    { ObjtexCommonTextureNames_fields_58(mission_2p_chunk_models_sikake_40_64_name) },
    { ObjtexCommonTextureNames_fields_59(mission_2p_chunk_models_sikake_41_32_name) },
    { ObjtexCommonTextureNames_fields_60(mission_2p_chunk_models_sikake_42_32_name) },
    { ObjtexCommonTextureNames_fields_61(mission_2p_chunk_models_sikake_43_32_name) },
    { ObjtexCommonTextureNames_fields_62(mission_2p_chunk_models_sikake_44_32_name) },
    { ObjtexCommonTextureNames_fields_63(mission_2p_chunk_models_sikake_45_64_name) },
    { ObjtexCommonTextureNames_fields_64(mission_2p_chunk_models_sikake_46_128_name) },
    { ObjtexCommonTextureNames_fields_65(mission_2p_chunk_models_sikake_47_128_name) },
    { ObjtexCommonTextureNames_fields_66(mission_2p_chunk_models_sikake_48_64_name) },
    { ObjtexCommonTextureNames_fields_67(mission_2p_chunk_models_sikake_49_64_name) },
    { ObjtexCommonTextureNames_fields_68(mission_2p_chunk_models_sikake_50_64_name) },
    { ObjtexCommonTextureNames_fields_69(mission_2p_chunk_models_sikake_51_64_name) },
    { ObjtexCommonTextureNames_fields_70(mission_2p_chunk_models_sikake_52_32_name) },
    { ObjtexCommonTextureNames_fields_71(mission_2p_chunk_models_thhikari01_name) },
    { ObjtexCommonTextureNames_fields_72(mission_2p_chunk_models_thhikari02_name) },
    { ObjtexCommonTextureNames_fields_73(mission_2p_chunk_models_thhikari03_name) },
    { ObjtexCommonTextureNames_fields_74(mission_2p_chunk_models_thhikari04_name) },
    { ObjtexCommonTextureNames_fields_75(mission_2p_chunk_models_thhikari05_name) },
    { ObjtexCommonTextureNames_fields_76(mission_2p_chunk_models_thhikari06_name) },
    { ObjtexCommonTextureNames_fields_77(mission_2p_chunk_models_thhikari07_name) },
    { ObjtexCommonTextureNames_fields_78(mission_2p_chunk_models_thhikari08_name) },
    { ObjtexCommonTextureNames_fields_79(mission_2p_chunk_models_thtsubu01_name) },
    { ObjtexCommonTextureNames_fields_80(mission_2p_chunk_models_thtsubu02_name) },
    { ObjtexCommonTextureNames_fields_81(mission_2p_chunk_models_thtsubu03_name) },
    { ObjtexCommonTextureNames_fields_82(mission_2p_chunk_models_thtsubu04_name) },
    { ObjtexCommonTextureNames_fields_83(mission_2p_chunk_models_thtsubu05_name) },
    { ObjtexCommonTextureNames_fields_84(mission_2p_chunk_models_thtsubu06_name) },
    { ObjtexCommonTextureNames_fields_85(mission_2p_chunk_models_thtsubu07_name) },
    { ObjtexCommonTextureNames_fields_86(mission_2p_chunk_models_thtsubu08_name) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg39D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char mission_2p_chunk_models_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char mission_2p_chunk_models_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char mission_2p_chunk_models_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char mission_2p_chunk_models_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char mission_2p_chunk_models_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char mission_2p_chunk_models_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char mission_2p_chunk_models_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char mission_2p_chunk_models_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char mission_2p_chunk_models_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char mission_2p_chunk_models_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char mission_2p_chunk_models_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char mission_2p_chunk_models_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char mission_2p_chunk_models_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char mission_2p_chunk_models_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char mission_2p_chunk_models_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char mission_2p_chunk_models_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char mission_2p_chunk_models_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char mission_2p_chunk_models_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char mission_2p_chunk_models_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char mission_2p_chunk_models_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char mission_2p_chunk_models_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char mission_2p_chunk_models_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char mission_2p_chunk_models_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char mission_2p_chunk_models_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char mission_2p_chunk_models_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char mission_2p_chunk_models_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char mission_2p_chunk_models_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char mission_2p_chunk_models_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char mission_2p_chunk_models_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char mission_2p_chunk_models_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char mission_2p_chunk_models_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char mission_2p_chunk_models_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char mission_2p_chunk_models_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char mission_2p_chunk_models_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char mission_2p_chunk_models_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char mission_2p_chunk_models_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char mission_2p_chunk_models_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char mission_2p_chunk_models_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char mission_2p_chunk_models_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char mission_2p_chunk_models_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char mission_2p_chunk_models_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char mission_2p_chunk_models_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char mission_2p_chunk_models_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char mission_2p_chunk_models_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char mission_2p_chunk_models_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char mission_2p_chunk_models_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char mission_2p_chunk_models_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char mission_2p_chunk_models_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char mission_2p_chunk_models_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char mission_2p_chunk_models_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char mission_2p_chunk_models_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char mission_2p_chunk_models_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char mission_2p_chunk_models_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char mission_2p_chunk_models_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char mission_2p_chunk_models_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char mission_2p_chunk_models_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char mission_2p_chunk_models_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char mission_2p_chunk_models_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char mission_2p_chunk_models_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char mission_2p_chunk_models_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char mission_2p_chunk_models_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char mission_2p_chunk_models_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char mission_2p_chunk_models_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char mission_2p_chunk_models_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char mission_2p_chunk_models_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char mission_2p_chunk_models_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char mission_2p_chunk_models_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char mission_2p_chunk_models_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char mission_2p_chunk_models_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char mission_2p_chunk_models_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char mission_2p_chunk_models_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char mission_2p_chunk_models_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char mission_2p_chunk_models_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char mission_2p_chunk_models_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char mission_2p_chunk_models_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char mission_2p_chunk_models_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char mission_2p_chunk_models_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char mission_2p_chunk_models_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char mission_2p_chunk_models_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char mission_2p_chunk_models_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char mission_2p_chunk_models_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char mission_2p_chunk_models_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char mission_2p_chunk_models_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char mission_2p_chunk_models_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char mission_2p_chunk_models_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char mission_2p_chunk_models_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char mission_2p_chunk_models_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char mission_2p_chunk_models_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char mission_2p_chunk_models_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char mission_2p_chunk_models_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char mission_2p_chunk_models_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char mission_2p_chunk_models_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char mission_2p_chunk_models_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char mission_2p_chunk_models_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char mission_2p_chunk_models_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char mission_2p_chunk_models_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char mission_2p_chunk_models_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char mission_2p_chunk_models_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char mission_2p_chunk_models_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char mission_2p_chunk_models_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char mission_2p_chunk_models_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char mission_2p_chunk_models_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char mission_2p_chunk_models_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char mission_2p_chunk_models_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char mission_2p_chunk_models_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char mission_2p_chunk_models_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char mission_2p_chunk_models_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char mission_2p_chunk_models_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char mission_2p_chunk_models_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char mission_2p_chunk_models_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char mission_2p_chunk_models_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char mission_2p_chunk_models_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char mission_2p_chunk_models_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char mission_2p_chunk_models_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char mission_2p_chunk_models_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char mission_2p_chunk_models_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char mission_2p_chunk_models_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char mission_2p_chunk_models_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char mission_2p_chunk_models_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char mission_2p_chunk_models_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char mission_2p_chunk_models_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg39D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(mission_2p_chunk_models_barria_n01_name) },
    { EfftexCommonTextureNames_fields_1(mission_2p_chunk_models_barria_n02_name) },
    { EfftexCommonTextureNames_fields_2(mission_2p_chunk_models_barria_n03_name) },
    { EfftexCommonTextureNames_fields_3(mission_2p_chunk_models_barria_n04_name) },
    { EfftexCommonTextureNames_fields_4(mission_2p_chunk_models_barria_n05_name) },
    { EfftexCommonTextureNames_fields_5(mission_2p_chunk_models_barria_n06_name) },
    { EfftexCommonTextureNames_fields_6(mission_2p_chunk_models_barria_n07_name) },
    { EfftexCommonTextureNames_fields_7(mission_2p_chunk_models_barria_n08_name) },
    { EfftexCommonTextureNames_fields_8(mission_2p_chunk_models_barria_t01_name) },
    { EfftexCommonTextureNames_fields_9(mission_2p_chunk_models_barria_t02_name) },
    { EfftexCommonTextureNames_fields_10(mission_2p_chunk_models_barria_t03_name) },
    { EfftexCommonTextureNames_fields_11(mission_2p_chunk_models_barria_t04_name) },
    { EfftexCommonTextureNames_fields_12(mission_2p_chunk_models_barria_t05_name) },
    { EfftexCommonTextureNames_fields_13(mission_2p_chunk_models_barria_t06_name) },
    { EfftexCommonTextureNames_fields_14(mission_2p_chunk_models_barria_t07_name) },
    { EfftexCommonTextureNames_fields_15(mission_2p_chunk_models_barria_t08_name) },
    { EfftexCommonTextureNames_fields_16(mission_2p_chunk_models_barria_t09_name) },
    { EfftexCommonTextureNames_fields_17(mission_2p_chunk_models_barria_t10_name) },
    { EfftexCommonTextureNames_fields_18(mission_2p_chunk_models_barria_t11_name) },
    { EfftexCommonTextureNames_fields_19(mission_2p_chunk_models_bomb01_name) },
    { EfftexCommonTextureNames_fields_20(mission_2p_chunk_models_bomb02_name) },
    { EfftexCommonTextureNames_fields_21(mission_2p_chunk_models_bomb03_name) },
    { EfftexCommonTextureNames_fields_22(mission_2p_chunk_models_bomb04_name) },
    { EfftexCommonTextureNames_fields_23(mission_2p_chunk_models_bomb05_name) },
    { EfftexCommonTextureNames_fields_24(mission_2p_chunk_models_bomb06_name) },
    { EfftexCommonTextureNames_fields_25(mission_2p_chunk_models_bomb07_name) },
    { EfftexCommonTextureNames_fields_26(mission_2p_chunk_models_bomb08_name) },
    { EfftexCommonTextureNames_fields_27(mission_2p_chunk_models_bomb09_name) },
    { EfftexCommonTextureNames_fields_28(mission_2p_chunk_models_bomb10_name) },
    { EfftexCommonTextureNames_fields_29(mission_2p_chunk_models_bomb11_name) },
    { EfftexCommonTextureNames_fields_30(mission_2p_chunk_models_bomb12_name) },
    { EfftexCommonTextureNames_fields_31(mission_2p_chunk_models_bomb13_name) },
    { EfftexCommonTextureNames_fields_32(mission_2p_chunk_models_bomb14_name) },
    { EfftexCommonTextureNames_fields_33(mission_2p_chunk_models_bomb15_name) },
    { EfftexCommonTextureNames_fields_34(mission_2p_chunk_models_bomb16_name) },
    { EfftexCommonTextureNames_fields_35(mission_2p_chunk_models_bubble_name) },
    { EfftexCommonTextureNames_fields_36(mission_2p_chunk_models_dust01_name) },
    { EfftexCommonTextureNames_fields_37(mission_2p_chunk_models_dust02_name) },
    { EfftexCommonTextureNames_fields_38(mission_2p_chunk_models_dust03_name) },
    { EfftexCommonTextureNames_fields_39(mission_2p_chunk_models_dust04_name) },
    { EfftexCommonTextureNames_fields_40(mission_2p_chunk_models_dust05_name) },
    { EfftexCommonTextureNames_fields_41(mission_2p_chunk_models_dust06_name) },
    { EfftexCommonTextureNames_fields_42(mission_2p_chunk_models_dust07_name) },
    { EfftexCommonTextureNames_fields_43(mission_2p_chunk_models_dust08_name) },
    { EfftexCommonTextureNames_fields_44(mission_2p_chunk_models_exp01_name) },
    { EfftexCommonTextureNames_fields_45(mission_2p_chunk_models_exp02_name) },
    { EfftexCommonTextureNames_fields_46(mission_2p_chunk_models_exp03_name) },
    { EfftexCommonTextureNames_fields_47(mission_2p_chunk_models_exp04_name) },
    { EfftexCommonTextureNames_fields_48(mission_2p_chunk_models_exp05_name) },
    { EfftexCommonTextureNames_fields_49(mission_2p_chunk_models_exp06_name) },
    { EfftexCommonTextureNames_fields_50(mission_2p_chunk_models_exp07_name) },
    { EfftexCommonTextureNames_fields_51(mission_2p_chunk_models_exp08_name) },
    { EfftexCommonTextureNames_fields_52(mission_2p_chunk_models_flame01_name) },
    { EfftexCommonTextureNames_fields_53(mission_2p_chunk_models_flame02_name) },
    { EfftexCommonTextureNames_fields_54(mission_2p_chunk_models_flame03_name) },
    { EfftexCommonTextureNames_fields_55(mission_2p_chunk_models_flame04_name) },
    { EfftexCommonTextureNames_fields_56(mission_2p_chunk_models_flame05_name) },
    { EfftexCommonTextureNames_fields_57(mission_2p_chunk_models_flame06_name) },
    { EfftexCommonTextureNames_fields_58(mission_2p_chunk_models_flame07_name) },
    { EfftexCommonTextureNames_fields_59(mission_2p_chunk_models_flame08_name) },
    { EfftexCommonTextureNames_fields_60(mission_2p_chunk_models_flame09_name) },
    { EfftexCommonTextureNames_fields_61(mission_2p_chunk_models_flame10_name) },
    { EfftexCommonTextureNames_fields_62(mission_2p_chunk_models_kiran01_name) },
    { EfftexCommonTextureNames_fields_63(mission_2p_chunk_models_kiran02_name) },
    { EfftexCommonTextureNames_fields_64(mission_2p_chunk_models_kiran03_name) },
    { EfftexCommonTextureNames_fields_65(mission_2p_chunk_models_kiran04_name) },
    { EfftexCommonTextureNames_fields_66(mission_2p_chunk_models_lens01_name) },
    { EfftexCommonTextureNames_fields_67(mission_2p_chunk_models_lens02_name) },
    { EfftexCommonTextureNames_fields_68(mission_2p_chunk_models_lens03_name) },
    { EfftexCommonTextureNames_fields_69(mission_2p_chunk_models_lens04_name) },
    { EfftexCommonTextureNames_fields_70(mission_2p_chunk_models_lens05_name) },
    { EfftexCommonTextureNames_fields_71(mission_2p_chunk_models_lens06_name) },
    { EfftexCommonTextureNames_fields_72(mission_2p_chunk_models_lens07_name) },
    { EfftexCommonTextureNames_fields_73(mission_2p_chunk_models_muteki01_name) },
    { EfftexCommonTextureNames_fields_74(mission_2p_chunk_models_muteki02_name) },
    { EfftexCommonTextureNames_fields_75(mission_2p_chunk_models_muteki03_name) },
    { EfftexCommonTextureNames_fields_76(mission_2p_chunk_models_muteki04_name) },
    { EfftexCommonTextureNames_fields_77(mission_2p_chunk_models_muteki05_name) },
    { EfftexCommonTextureNames_fields_78(mission_2p_chunk_models_muteki06_name) },
    { EfftexCommonTextureNames_fields_79(mission_2p_chunk_models_muteki07_name) },
    { EfftexCommonTextureNames_fields_80(mission_2p_chunk_models_muteki08_name) },
    { EfftexCommonTextureNames_fields_81(mission_2p_chunk_models_mutekiball_name) },
    { EfftexCommonTextureNames_fields_82(mission_2p_chunk_models_p_exp_name) },
    { EfftexCommonTextureNames_fields_83(mission_2p_chunk_models_pan_jetb01_name) },
    { EfftexCommonTextureNames_fields_84(mission_2p_chunk_models_pan_jetb02_name) },
    { EfftexCommonTextureNames_fields_85(mission_2p_chunk_models_pan_jetb03_name) },
    { EfftexCommonTextureNames_fields_86(mission_2p_chunk_models_panlight_name) },
    { EfftexCommonTextureNames_fields_87(mission_2p_chunk_models_ring01_name) },
    { EfftexCommonTextureNames_fields_88(mission_2p_chunk_models_ring02_name) },
    { EfftexCommonTextureNames_fields_89(mission_2p_chunk_models_ring03_name) },
    { EfftexCommonTextureNames_fields_90(mission_2p_chunk_models_ring04_name) },
    { EfftexCommonTextureNames_fields_91(mission_2p_chunk_models_ring05_name) },
    { EfftexCommonTextureNames_fields_92(mission_2p_chunk_models_ring06_name) },
    { EfftexCommonTextureNames_fields_93(mission_2p_chunk_models_ring07_name) },
    { EfftexCommonTextureNames_fields_94(mission_2p_chunk_models_ring08_name) },
    { EfftexCommonTextureNames_fields_95(mission_2p_chunk_models_roketthrust01_name) },
    { EfftexCommonTextureNames_fields_96(mission_2p_chunk_models_roketthrust02_name) },
    { EfftexCommonTextureNames_fields_97(mission_2p_chunk_models_roketthrust03_name) },
    { EfftexCommonTextureNames_fields_98(mission_2p_chunk_models_roketthrust04_name) },
    { EfftexCommonTextureNames_fields_99(mission_2p_chunk_models_roketthrust05_name) },
    { EfftexCommonTextureNames_fields_100(mission_2p_chunk_models_roketthrust06_name) },
    { EfftexCommonTextureNames_fields_101(mission_2p_chunk_models_roketthrust07_name) },
    { EfftexCommonTextureNames_fields_102(mission_2p_chunk_models_roketthrust08_name) },
    { EfftexCommonTextureNames_fields_103(mission_2p_chunk_models_snowp01_name) },
    { EfftexCommonTextureNames_fields_104(mission_2p_chunk_models_snowp02_name) },
    { EfftexCommonTextureNames_fields_105(mission_2p_chunk_models_snowp03_name) },
    { EfftexCommonTextureNames_fields_106(mission_2p_chunk_models_snowp04_name) },
    { EfftexCommonTextureNames_fields_107(mission_2p_chunk_models_snowp05_name) },
    { EfftexCommonTextureNames_fields_108(mission_2p_chunk_models_snowp06_name) },
    { EfftexCommonTextureNames_fields_109(mission_2p_chunk_models_snowp07_name) },
    { EfftexCommonTextureNames_fields_110(mission_2p_chunk_models_snowp08_name) },
    { EfftexCommonTextureNames_fields_111(mission_2p_chunk_models_splash_a01_name) },
    { EfftexCommonTextureNames_fields_112(mission_2p_chunk_models_splash_a02_name) },
    { EfftexCommonTextureNames_fields_113(mission_2p_chunk_models_splash_a03_name) },
    { EfftexCommonTextureNames_fields_114(mission_2p_chunk_models_splash_a04_name) },
    { EfftexCommonTextureNames_fields_115(mission_2p_chunk_models_splash_a05_name) },
    { EfftexCommonTextureNames_fields_116(mission_2p_chunk_models_splash_a06_name) },
    { EfftexCommonTextureNames_fields_117(mission_2p_chunk_models_splash_a07_name) },
    { EfftexCommonTextureNames_fields_118(mission_2p_chunk_models_splash_a08_name) },
    { EfftexCommonTextureNames_fields_119(mission_2p_chunk_models_tsuchi_yama_name) },
    { EfftexCommonTextureNames_fields_120(mission_2p_chunk_models_watercolumn01_name) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg39D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char mission_2p_chunk_models_miu128_ce001_name[13] __attribute__((aligned(4))) = "MIU128_CE001";

char mission_2p_chunk_models_miu128_ce002_name[13] __attribute__((aligned(4))) = "MIU128_CE002";

char mission_2p_chunk_models_miu128_ce003_name[13] __attribute__((aligned(4))) = "MIU128_CE003";

char mission_2p_chunk_models_miu128_ce004_name[13] __attribute__((aligned(4))) = "MIU128_CE004";

char mission_2p_chunk_models_miu128_ce007_name[13] __attribute__((aligned(4))) = "MIU128_CE007";

char mission_2p_chunk_models_miu128_ce008_name[13] __attribute__((aligned(4))) = "MIU128_CE008";

char mission_2p_chunk_models_miu128_ce009_name[13] __attribute__((aligned(4))) = "miu128_ce009";

char mission_2p_chunk_models_miu128_ce010_name[13] __attribute__((aligned(4))) = "MIU128_CE010";

char mission_2p_chunk_models_miu128_ms001_name[13] __attribute__((aligned(4))) = "MIU128_MS001";

char mission_2p_chunk_models_miu128_ms002_name[13] __attribute__((aligned(4))) = "MIU128_MS002";

char mission_2p_chunk_models_miu128_ms003_name[13] __attribute__((aligned(4))) = "MIU128_MS003";

char mission_2p_chunk_models_miu128_ms004_name[13] __attribute__((aligned(4))) = "MIU128_MS004";

char mission_2p_chunk_models_miu128_ms005_name[13] __attribute__((aligned(4))) = "MIU128_MS005";

char mission_2p_chunk_models_miu128_ms2p_a_name[14] __attribute__((aligned(4))) = "miu128_ms2p_a";

char mission_2p_chunk_models_miu128_ms2p_b_name[14] __attribute__((aligned(4))) = "miu128_ms2p_b";

char mission_2p_chunk_models_miu128_rh003_name[13] __attribute__((aligned(4))) = "MIU128_RH003";

char mission_2p_chunk_models_miu128_rh004_name[13] __attribute__((aligned(4))) = "miu128_rh004";

char mission_2p_chunk_models_miu128_rh005_name[13] __attribute__((aligned(4))) = "MIU128_RH005";

char mission_2p_chunk_models_miu128_rh008_name[13] __attribute__((aligned(4))) = "MIU128_RH008";

char mission_2p_chunk_models_miu128_rh009_name[13] __attribute__((aligned(4))) = "MIU128_RH009";

char mission_2p_chunk_models_miu128_rh010_name[13] __attribute__((aligned(4))) = "MIU128_RH010";

char mission_2p_chunk_models_miu128_rh011_name[13] __attribute__((aligned(4))) = "MIU128_RH011";

char mission_2p_chunk_models_miu128_rh012_name[13] __attribute__((aligned(4))) = "MIU128_RH012";

char mission_2p_chunk_models_miu256_ce001_name[13] __attribute__((aligned(4))) = "MIU256_CE001";

char mission_2p_chunk_models_miu256_ms001_name[13] __attribute__((aligned(4))) = "MIU256_MS001";

char mission_2p_chunk_models_miu32_ce001_name[12] __attribute__((aligned(4))) = "MIU32_CE001";

char mission_2p_chunk_models_miu32_ce002_name[12] __attribute__((aligned(4))) = "MIU32_CE002";

char mission_2p_chunk_models_miu32_ce003_name[12] __attribute__((aligned(4))) = "MIU32_CE003";

char mission_2p_chunk_models_miu32_ce008_name[12] __attribute__((aligned(4))) = "MIU32_CE008";

char mission_2p_chunk_models_miu32_ce010_name[12] __attribute__((aligned(4))) = "MIU32_CE010";

char mission_2p_chunk_models_miu32_ce011_name[12] __attribute__((aligned(4))) = "MIU32_CE011";

char mission_2p_chunk_models_miu32_ce012_name[12] __attribute__((aligned(4))) = "MIU32_CE012";

char mission_2p_chunk_models_miu32_ce013_name[12] __attribute__((aligned(4))) = "MIU32_CE013";

char mission_2p_chunk_models_miu32_ce014_name[12] __attribute__((aligned(4))) = "MIU32_CE014";

char mission_2p_chunk_models_miu32_ce015_name[12] __attribute__((aligned(4))) = "MIU32_CE015";

char mission_2p_chunk_models_miu32_ms001_name[12] __attribute__((aligned(4))) = "MIU32_MS001";

char mission_2p_chunk_models_miu32_rh001_name[12] __attribute__((aligned(4))) = "MIU32_RH001";

char mission_2p_chunk_models_miu32_rh003_name[12] __attribute__((aligned(4))) = "miu32_rh003";

char mission_2p_chunk_models_miu32_rh005_name[12] __attribute__((aligned(4))) = "MIU32_RH005";

char mission_2p_chunk_models_miu64_ce002_name[12] __attribute__((aligned(4))) = "MIU64_CE002";

char mission_2p_chunk_models_miu64_ce010_name[12] __attribute__((aligned(4))) = "MIU64_CE010";

char mission_2p_chunk_models_miu64_ce011_name[12] __attribute__((aligned(4))) = "MIU64_CE011";

char mission_2p_chunk_models_miu64_ce012_name[12] __attribute__((aligned(4))) = "MIU64_CE012";

char mission_2p_chunk_models_miu64_ce013_name[12] __attribute__((aligned(4))) = "MIU64_CE013";

char mission_2p_chunk_models_miu64_ce014_name[12] __attribute__((aligned(4))) = "MIU64_CE014";

char mission_2p_chunk_models_miu64_ce017_name[12] __attribute__((aligned(4))) = "MIU64_CE017";

char mission_2p_chunk_models_miu64_ce018_name[12] __attribute__((aligned(4))) = "MIU64_CE018";

char mission_2p_chunk_models_miu64_ce019_name[12] __attribute__((aligned(4))) = "MIU64_CE019";

char mission_2p_chunk_models_miu64_ce020_name[12] __attribute__((aligned(4))) = "MIU64_CE020";

char mission_2p_chunk_models_miu64_ce021_name[12] __attribute__((aligned(4))) = "MIU64_CE021";

char mission_2p_chunk_models_miu64_ce022_name[12] __attribute__((aligned(4))) = "MIU64_CE022";

char mission_2p_chunk_models_miu64_ce023_name[12] __attribute__((aligned(4))) = "MIU64_CE023";

char mission_2p_chunk_models_miu64_ce024_name[12] __attribute__((aligned(4))) = "MIU64_CE024";

char mission_2p_chunk_models_miu64_ce025_name[12] __attribute__((aligned(4))) = "MIU64_CE025";

char mission_2p_chunk_models_miu64_ce026_name[12] __attribute__((aligned(4))) = "MIU64_CE026";

char mission_2p_chunk_models_miu64_ce027_name[12] __attribute__((aligned(4))) = "MIU64_CE027";

char mission_2p_chunk_models_miu64_ce028_name[12] __attribute__((aligned(4))) = "MIU64_CE028";

char mission_2p_chunk_models_miu64_ce029_name[12] __attribute__((aligned(4))) = "MIU64_CE029";

char mission_2p_chunk_models_miu64_ce030_name[12] __attribute__((aligned(4))) = "MIU64_CE030";

char mission_2p_chunk_models_miu64_ce031_name[12] __attribute__((aligned(4))) = "MIU64_CE031";

char mission_2p_chunk_models_miu64_ce032_name[12] __attribute__((aligned(4))) = "MIU64_CE032";

char mission_2p_chunk_models_miu64_ce033_name[12] __attribute__((aligned(4))) = "MIU64_CE033";

char mission_2p_chunk_models_miu64_ce034_name[12] __attribute__((aligned(4))) = "MIU64_CE034";

char mission_2p_chunk_models_miu64_ce035_name[12] __attribute__((aligned(4))) = "MIU64_CE035";

char mission_2p_chunk_models_miu64_ce038_name[12] __attribute__((aligned(4))) = "MIU64_CE038";

char mission_2p_chunk_models_miu64_ce039_name[12] __attribute__((aligned(4))) = "MIU64_CE039";

char mission_2p_chunk_models_miu64_ce040_name[12] __attribute__((aligned(4))) = "MIU64_CE040";

char mission_2p_chunk_models_miu64_ce041_name[12] __attribute__((aligned(4))) = "MIU64_CE041";

char mission_2p_chunk_models_miu64_ce042_name[12] __attribute__((aligned(4))) = "MIU64_CE042";

char mission_2p_chunk_models_miu64_ce043_name[12] __attribute__((aligned(4))) = "MIU64_CE043";

char mission_2p_chunk_models_miu64_ce046_name[12] __attribute__((aligned(4))) = "MIU64_CE046";

char mission_2p_chunk_models_miu64_ce050_name[12] __attribute__((aligned(4))) = "MIU64_CE050";

char mission_2p_chunk_models_miu64_ms001_name[12] __attribute__((aligned(4))) = "MIU64_MS001";

char mission_2p_chunk_models_miu64_ms002_name[12] __attribute__((aligned(4))) = "MIU64_MS002";

char mission_2p_chunk_models_miu64_ms003_name[12] __attribute__((aligned(4))) = "MIU64_MS003";

char mission_2p_chunk_models_miu64_ms004_name[12] __attribute__((aligned(4))) = "MIU64_MS004";

char mission_2p_chunk_models_miu64_ms005_name[12] __attribute__((aligned(4))) = "MIU64_MS005";

char mission_2p_chunk_models_miu64_ms006_name[12] __attribute__((aligned(4))) = "MIU64_MS006";

char mission_2p_chunk_models_miu64_ms007_name[12] __attribute__((aligned(4))) = "MIU64_MS007";

char mission_2p_chunk_models_miu64_ms008_name[12] __attribute__((aligned(4))) = "MIU64_MS008";

char mission_2p_chunk_models_miu64_ms009_name[12] __attribute__((aligned(4))) = "MIU64_MS009";

char mission_2p_chunk_models_miu64_ms010_name[12] __attribute__((aligned(4))) = "MIU64_MS010";

char mission_2p_chunk_models_miu64_ms011_name[12] __attribute__((aligned(4))) = "MIU64_MS011";

char mission_2p_chunk_models_miu64_rh001_name[12] __attribute__((aligned(4))) = "MIU64_RH001";

char mission_2p_chunk_models_miu64_rh007_name[12] __attribute__((aligned(4))) = "MIU64_RH007";

char mission_2p_chunk_models_miu64_rh010_name[12] __attribute__((aligned(4))) = "MIU64_RH010";

char mission_2p_chunk_models_miu64_rh011_name[12] __attribute__((aligned(4))) = "MIU64_RH011";

char mission_2p_chunk_models_miu64_rh012_name[12] __attribute__((aligned(4))) = "MIU64_RH012";

char mission_2p_chunk_models_miu64_rh013_name[12] __attribute__((aligned(4))) = "miu64_rh013";

char mission_2p_chunk_models_miu64_rh018_name[12] __attribute__((aligned(4))) = "MIU64_RH018";

char mission_2p_chunk_models_miu64_rh019_name[12] __attribute__((aligned(4))) = "miu64_rh019";

char mission_2p_chunk_models_miu64_rh020_name[12] __attribute__((aligned(4))) = "MIU64_RH020";

char mission_2p_chunk_models_miu64_rh021_name[12] __attribute__((aligned(4))) = "MIU64_RH021";

char mission_2p_chunk_models_pr128_37_name[9] __attribute__((aligned(4))) = "PR128_37";

char mission_2p_chunk_models_scity_kage32_name[13] __attribute__((aligned(4))) = "scity_kage32";

char mission_2p_chunk_models_shcity128_19_name[13] __attribute__((aligned(4))) = "shcity128_19";

char mission_2p_chunk_models_shcity256_5_name[12] __attribute__((aligned(4))) = "shcity256_5";

char mission_2p_chunk_models_shcity32_2_name[11] __attribute__((aligned(4))) = "shcity32_2";

NJS_TEXNAME ObjtexStg39TextureNames[98] = {
#include "assets/stg39D/ObjtexStg39TextureNames.inc"
    { ObjtexStg39TextureNames_fields_0(mission_2p_chunk_models_miu128_ce001_name) },
    { ObjtexStg39TextureNames_fields_1(mission_2p_chunk_models_miu128_ce002_name) },
    { ObjtexStg39TextureNames_fields_2(mission_2p_chunk_models_miu128_ce003_name) },
    { ObjtexStg39TextureNames_fields_3(mission_2p_chunk_models_miu128_ce004_name) },
    { ObjtexStg39TextureNames_fields_4(mission_2p_chunk_models_miu128_ce007_name) },
    { ObjtexStg39TextureNames_fields_5(mission_2p_chunk_models_miu128_ce008_name) },
    { ObjtexStg39TextureNames_fields_6(mission_2p_chunk_models_miu128_ce009_name) },
    { ObjtexStg39TextureNames_fields_7(mission_2p_chunk_models_miu128_ce010_name) },
    { ObjtexStg39TextureNames_fields_8(mission_2p_chunk_models_miu128_ms001_name) },
    { ObjtexStg39TextureNames_fields_9(mission_2p_chunk_models_miu128_ms002_name) },
    { ObjtexStg39TextureNames_fields_10(mission_2p_chunk_models_miu128_ms003_name) },
    { ObjtexStg39TextureNames_fields_11(mission_2p_chunk_models_miu128_ms004_name) },
    { ObjtexStg39TextureNames_fields_12(mission_2p_chunk_models_miu128_ms005_name) },
    { ObjtexStg39TextureNames_fields_13(mission_2p_chunk_models_miu128_ms2p_a_name) },
    { ObjtexStg39TextureNames_fields_14(mission_2p_chunk_models_miu128_ms2p_b_name) },
    { ObjtexStg39TextureNames_fields_15(mission_2p_chunk_models_miu128_rh003_name) },
    { ObjtexStg39TextureNames_fields_16(mission_2p_chunk_models_miu128_rh004_name) },
    { ObjtexStg39TextureNames_fields_17(mission_2p_chunk_models_miu128_rh005_name) },
    { ObjtexStg39TextureNames_fields_18(mission_2p_chunk_models_miu128_rh008_name) },
    { ObjtexStg39TextureNames_fields_19(mission_2p_chunk_models_miu128_rh009_name) },
    { ObjtexStg39TextureNames_fields_20(mission_2p_chunk_models_miu128_rh010_name) },
    { ObjtexStg39TextureNames_fields_21(mission_2p_chunk_models_miu128_rh011_name) },
    { ObjtexStg39TextureNames_fields_22(mission_2p_chunk_models_miu128_rh012_name) },
    { ObjtexStg39TextureNames_fields_23(mission_2p_chunk_models_miu256_ce001_name) },
    { ObjtexStg39TextureNames_fields_24(mission_2p_chunk_models_miu256_ms001_name) },
    { ObjtexStg39TextureNames_fields_25(mission_2p_chunk_models_miu32_ce001_name) },
    { ObjtexStg39TextureNames_fields_26(mission_2p_chunk_models_miu32_ce002_name) },
    { ObjtexStg39TextureNames_fields_27(mission_2p_chunk_models_miu32_ce003_name) },
    { ObjtexStg39TextureNames_fields_28(mission_2p_chunk_models_miu32_ce008_name) },
    { ObjtexStg39TextureNames_fields_29(mission_2p_chunk_models_miu32_ce010_name) },
    { ObjtexStg39TextureNames_fields_30(mission_2p_chunk_models_miu32_ce011_name) },
    { ObjtexStg39TextureNames_fields_31(mission_2p_chunk_models_miu32_ce012_name) },
    { ObjtexStg39TextureNames_fields_32(mission_2p_chunk_models_miu32_ce013_name) },
    { ObjtexStg39TextureNames_fields_33(mission_2p_chunk_models_miu32_ce014_name) },
    { ObjtexStg39TextureNames_fields_34(mission_2p_chunk_models_miu32_ce015_name) },
    { ObjtexStg39TextureNames_fields_35(mission_2p_chunk_models_miu32_ms001_name) },
    { ObjtexStg39TextureNames_fields_36(mission_2p_chunk_models_miu32_rh001_name) },
    { ObjtexStg39TextureNames_fields_37(mission_2p_chunk_models_miu32_rh003_name) },
    { ObjtexStg39TextureNames_fields_38(mission_2p_chunk_models_miu32_rh005_name) },
    { ObjtexStg39TextureNames_fields_39(mission_2p_chunk_models_miu64_ce002_name) },
    { ObjtexStg39TextureNames_fields_40(mission_2p_chunk_models_miu64_ce010_name) },
    { ObjtexStg39TextureNames_fields_41(mission_2p_chunk_models_miu64_ce011_name) },
    { ObjtexStg39TextureNames_fields_42(mission_2p_chunk_models_miu64_ce012_name) },
    { ObjtexStg39TextureNames_fields_43(mission_2p_chunk_models_miu64_ce013_name) },
    { ObjtexStg39TextureNames_fields_44(mission_2p_chunk_models_miu64_ce014_name) },
    { ObjtexStg39TextureNames_fields_45(mission_2p_chunk_models_miu64_ce017_name) },
    { ObjtexStg39TextureNames_fields_46(mission_2p_chunk_models_miu64_ce018_name) },
    { ObjtexStg39TextureNames_fields_47(mission_2p_chunk_models_miu64_ce019_name) },
    { ObjtexStg39TextureNames_fields_48(mission_2p_chunk_models_miu64_ce020_name) },
    { ObjtexStg39TextureNames_fields_49(mission_2p_chunk_models_miu64_ce021_name) },
    { ObjtexStg39TextureNames_fields_50(mission_2p_chunk_models_miu64_ce022_name) },
    { ObjtexStg39TextureNames_fields_51(mission_2p_chunk_models_miu64_ce023_name) },
    { ObjtexStg39TextureNames_fields_52(mission_2p_chunk_models_miu64_ce024_name) },
    { ObjtexStg39TextureNames_fields_53(mission_2p_chunk_models_miu64_ce025_name) },
    { ObjtexStg39TextureNames_fields_54(mission_2p_chunk_models_miu64_ce026_name) },
    { ObjtexStg39TextureNames_fields_55(mission_2p_chunk_models_miu64_ce027_name) },
    { ObjtexStg39TextureNames_fields_56(mission_2p_chunk_models_miu64_ce028_name) },
    { ObjtexStg39TextureNames_fields_57(mission_2p_chunk_models_miu64_ce029_name) },
    { ObjtexStg39TextureNames_fields_58(mission_2p_chunk_models_miu64_ce030_name) },
    { ObjtexStg39TextureNames_fields_59(mission_2p_chunk_models_miu64_ce031_name) },
    { ObjtexStg39TextureNames_fields_60(mission_2p_chunk_models_miu64_ce032_name) },
    { ObjtexStg39TextureNames_fields_61(mission_2p_chunk_models_miu64_ce033_name) },
    { ObjtexStg39TextureNames_fields_62(mission_2p_chunk_models_miu64_ce034_name) },
    { ObjtexStg39TextureNames_fields_63(mission_2p_chunk_models_miu64_ce035_name) },
    { ObjtexStg39TextureNames_fields_64(mission_2p_chunk_models_miu64_ce038_name) },
    { ObjtexStg39TextureNames_fields_65(mission_2p_chunk_models_miu64_ce039_name) },
    { ObjtexStg39TextureNames_fields_66(mission_2p_chunk_models_miu64_ce040_name) },
    { ObjtexStg39TextureNames_fields_67(mission_2p_chunk_models_miu64_ce041_name) },
    { ObjtexStg39TextureNames_fields_68(mission_2p_chunk_models_miu64_ce042_name) },
    { ObjtexStg39TextureNames_fields_69(mission_2p_chunk_models_miu64_ce043_name) },
    { ObjtexStg39TextureNames_fields_70(mission_2p_chunk_models_miu64_ce046_name) },
    { ObjtexStg39TextureNames_fields_71(mission_2p_chunk_models_miu64_ce050_name) },
    { ObjtexStg39TextureNames_fields_72(mission_2p_chunk_models_miu64_ms001_name) },
    { ObjtexStg39TextureNames_fields_73(mission_2p_chunk_models_miu64_ms002_name) },
    { ObjtexStg39TextureNames_fields_74(mission_2p_chunk_models_miu64_ms003_name) },
    { ObjtexStg39TextureNames_fields_75(mission_2p_chunk_models_miu64_ms004_name) },
    { ObjtexStg39TextureNames_fields_76(mission_2p_chunk_models_miu64_ms005_name) },
    { ObjtexStg39TextureNames_fields_77(mission_2p_chunk_models_miu64_ms006_name) },
    { ObjtexStg39TextureNames_fields_78(mission_2p_chunk_models_miu64_ms007_name) },
    { ObjtexStg39TextureNames_fields_79(mission_2p_chunk_models_miu64_ms008_name) },
    { ObjtexStg39TextureNames_fields_80(mission_2p_chunk_models_miu64_ms009_name) },
    { ObjtexStg39TextureNames_fields_81(mission_2p_chunk_models_miu64_ms010_name) },
    { ObjtexStg39TextureNames_fields_82(mission_2p_chunk_models_miu64_ms011_name) },
    { ObjtexStg39TextureNames_fields_83(mission_2p_chunk_models_miu64_rh001_name) },
    { ObjtexStg39TextureNames_fields_84(mission_2p_chunk_models_miu64_rh007_name) },
    { ObjtexStg39TextureNames_fields_85(mission_2p_chunk_models_miu64_rh010_name) },
    { ObjtexStg39TextureNames_fields_86(mission_2p_chunk_models_miu64_rh011_name) },
    { ObjtexStg39TextureNames_fields_87(mission_2p_chunk_models_miu64_rh012_name) },
    { ObjtexStg39TextureNames_fields_88(mission_2p_chunk_models_miu64_rh013_name) },
    { ObjtexStg39TextureNames_fields_89(mission_2p_chunk_models_miu64_rh018_name) },
    { ObjtexStg39TextureNames_fields_90(mission_2p_chunk_models_miu64_rh019_name) },
    { ObjtexStg39TextureNames_fields_91(mission_2p_chunk_models_miu64_rh020_name) },
    { ObjtexStg39TextureNames_fields_92(mission_2p_chunk_models_miu64_rh021_name) },
    { ObjtexStg39TextureNames_fields_93(mission_2p_chunk_models_pr128_37_name) },
    { ObjtexStg39TextureNames_fields_94(mission_2p_chunk_models_scity_kage32_name) },
    { ObjtexStg39TextureNames_fields_95(mission_2p_chunk_models_shcity128_19_name) },
    { ObjtexStg39TextureNames_fields_96(mission_2p_chunk_models_shcity256_5_name) },
    { ObjtexStg39TextureNames_fields_97(mission_2p_chunk_models_shcity32_2_name) },
};

NJS_TEXLIST ObjtexStg39Textures = {
#include "assets/stg39D/ObjtexStg39Textures.inc"
    ObjtexStg39Textures_fields_0(ObjtexStg39TextureNames)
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/player.h"



typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;

extern NJS_TEXLIST FloatingRewardTextures;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern void ObjectModmod(task *);
extern void MobileLandActorUpdate(task *);
extern void ObjectItemBox(task *);
extern void ObjectCarkaz(task *);
extern void ObjectItemBoxBalloonGenerator(task *);
extern void ObjectLightSw(task *);
extern void ObjectSwitch(task *);
extern void ObjectScol(task *);
extern void ObjectSlane(task *);
extern void ObjectSlane2(task *);
extern void ObjectRlight(task *);
extern void ObjectFun(task *);
extern void ObjectRobj(task *);
extern void ObjectPoleobj(task *);
extern void ObjectGlight(task *);
extern void ObjectGlight2(task *);
extern void ObjectPanel(task *);
extern void ObjectSbS(task *);
extern void ObjectSbL(task *);
extern void ObjectHammer(task *);
extern void ObjectHammer3(task *);
extern NJS_TEXLIST gLensTextureList;
#include <common/bouncing_switch.h>
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST spring_TexList;

extern NJS_TEXLIST weapons_bed_sikake_01_texture_names_texture_lists;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_1;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_3;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_1;
extern NJS_TEXLIST weapons_bed_ginja_scene_assets_texture_list;
extern NJS_TEXLIST spring_TexList;

extern NJS_TEXLIST weapons_bed_sikake_01_texture_names_texture_lists;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_1;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list;


extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;

extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST ObjtexStg39Textures;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_2;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_1;
extern NJS_TEXLIST weapons_bed_ginja_scene_assets_texture_list;
extern NJS_TEXLIST spring_TexList;

extern NJS_TEXLIST weapons_bed_sikake_01_texture_names_texture_lists;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_1;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list;


extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;

extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_3;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_2;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_1;
extern NJS_TEXLIST mission_2p_sdk_scene_texture_list;
extern NJS_TEXLIST *mission_2p_ginja_scene_texture_list_table[10];
extern NJS_TEXLIST *Mission2pSceneTextureListPointers[3];
extern NJS_TEXLIST *mission_2p_sand_block_model_texture_list_table[7];
extern NJS_TEXLIST *mission_2p_sand_glow_model_and_parameters_texture_list_table[];
extern NJS_TEXLIST *mission_2p_miu_route_ginja_models_texture_list_table[2];
extern NJS_TEXLIST *mission_2p_ginja_geometry_texture_list_table[43];
extern NJS_TEXLIST *mission_2p_catalog_texture_list_texture_list_table[2];
extern NJS_TEXLIST *mission_2p_miu_chunk_and_route_models_texture_list_table_01[3];
extern NJS_TEXLIST *mission_2p_miu_chunk_and_route_models_texture_list_table_02[7];
extern NJS_TEXLIST *mission_2p_miu_chunk_and_route_models_texture_list_table_03[2];
extern NJS_TEXLIST mission_2p_mission_prop_texture_keys_texture_list;
extern TextureListReference mission_2p_scene_texture_list_reference;
extern NJS_TEXLIST mission_2p_scene_texture_list_03;
extern NJS_TEXLIST mission_2p_scene_texture_list_04;
extern NJS_TEXLIST *mission_2p_bunchin_models_texture_list_table[5];
extern NJS_TEXLIST * mission_2p_iron_container_model_and_fragments_texture_list_table[5];
extern NJS_TEXLIST *mission_2p_scene_texture_list_table_01[5];
extern NJS_TEXLIST *mission_2p_placement_target_models_texture_list_table[5];
extern NJS_TEXLIST *Mission2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *mission_2p_rotating_platform_geometry_texture_list_table[4];
extern NJS_TEXLIST *mission_2p_monitor_model_and_reward_texture_list_table[6];
extern NJS_TEXLIST *mission_2p_item_monitor_models_and_collision_texture_list_table[4];
extern NJS_TEXLIST *mission_2p_scene_texture_list_table_02[5];
extern NJS_TEXLIST *mission_2p_launcher_model_and_motion_texture_list_table[5];
extern NJS_TEXLIST *mission_2p_scene_texture_list_table_03[7];
extern NJS_TEXLIST *mission_2p_scene_texture_list_table_04[2];
extern NJS_TEXLIST *mission_2p_scene_texture_list_table_05[2];
extern NJS_TEXLIST spring_TexList;

extern NJS_TEXLIST weapons_bed_sikake_01_texture_names_texture_lists;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_1;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list;


extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;

extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_3;
extern NJS_TEXLIST weapons_bed_chunk_models_texture_list_2;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST weapons_bed_ginja_scene_assets_texture_list;



NJS_TEXLIST *mission_2p_chunk_models_texture_list_table[14] = {
#include "assets/stg39D/mission_2p_chunk_models_texture_list_table.inc"
    mission_2p_chunk_models_texture_list_table_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &mission_2p_scene_texture_list_03, &mission_2p_scene_texture_list_04, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &mission_2p_mission_prop_texture_keys_texture_list, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **ObjectTextureGroups[26] = {
    mission_2p_chunk_models_texture_list_table, mission_2p_monitor_model_and_reward_texture_list_table,
    mission_2p_item_monitor_models_and_collision_texture_list_table,
    mission_2p_bunchin_models_texture_list_table, mission_2p_rotating_platform_geometry_texture_list_table,
    (NJS_TEXLIST **)&mission_2p_scene_texture_list_reference,
    mission_2p_placement_target_models_texture_list_table, mission_2p_scene_texture_list_table_05,
    mission_2p_scene_texture_list_table_02, mission_2p_scene_texture_list_table_01,
    mission_2p_iron_container_model_and_fragments_texture_list_table,
    mission_2p_scene_texture_list_table_03, mission_2p_launcher_model_and_motion_texture_list_table,
    Mission2pParticleEmitterTextureListPointers, mission_2p_scene_texture_list_table_04,
    mission_2p_miu_chunk_and_route_models_texture_list_table_03, mission_2p_ginja_scene_texture_list_table,
    Mission2pSceneTextureListPointers, mission_2p_sand_block_model_texture_list_table,
    mission_2p_sand_glow_model_and_parameters_texture_list_table,
    mission_2p_miu_route_ginja_models_texture_list_table,
    mission_2p_catalog_texture_list_texture_list_table, mission_2p_ginja_geometry_texture_list_table,
    mission_2p_miu_chunk_and_route_models_texture_list_table_01,
    mission_2p_miu_chunk_and_route_models_texture_list_table_02, NULL
};

char ObjtexStg39ArchiveName[13] __attribute__((aligned(4))) = "objtex_stg39";

char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";

char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE ObjectTextureArchives[5] = {
    { ObjtexStg39ArchiveName, &ObjtexStg39Textures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { 0, &mission_2p_sdk_scene_texture_list },
    { 0, 0 },
};

char setname_ring[5] __attribute__((aligned(4))) = "RING";

char setname_ring_linear[12] __attribute__((aligned(4))) = "RING_LINEAR";

char setname_ring_circle[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char setname_spra[5] __attribute__((aligned(4))) = "SPRA";

char setname_sprb[5] __attribute__((aligned(4))) = "SPRB";

char setname_3spring[8] __attribute__((aligned(4))) = "3SPRING";

char setname_bigjump[8] __attribute__((aligned(4))) = "BIGJUMP";

char setname_kasoku[7] __attribute__((aligned(4))) = "KASOKU";

char setname_switch[7] __attribute__((aligned(4))) = "SWITCH";

char setname_itembox[8] __attribute__((aligned(4))) = "ITEMBOX";

char setname_itemboxair[11] __attribute__((aligned(4))) = "ITEMBOXAIR";

char setname_itemboxballoon[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char setname_itemboxbal_gen[15] __attribute__((aligned(4))) = "ITEMBOXBAL GEN";

char setname_udreel[7] __attribute__((aligned(4))) = "UDREEL";

char setname_dynamite[9] __attribute__((aligned(4))) = "DYNAMITE";

char setname_ori[4] __attribute__((aligned(4))) = "ORI";

char setname_contwood[9] __attribute__((aligned(4))) = "CONTWOOD";

char setname_contiron[9] __attribute__((aligned(4))) = "CONTIRON";

char setname_solidbox[9] __attribute__((aligned(4))) = "SOLIDBOX";

char setname_rocket[10] __attribute__((aligned(4))) = "ROCKET   ";

char setname_rocketmisssile[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char setname_bunchin[8] __attribute__((aligned(4))) = "BUNCHIN";

char setname_ironball2[10] __attribute__((aligned(4))) = "IRONBALL2";

char setname_sphere[7] __attribute__((aligned(4))) = "SPHERE";

char setname_ccyl[5] __attribute__((aligned(4))) = "CCYL";

char setname_ccube[6] __attribute__((aligned(4))) = "CCUBE";

char setname_cwall[6] __attribute__((aligned(4))) = "CWALL";

char setname_ccircle[8] __attribute__((aligned(4))) = "CCIRCLE";

char setname_modmod[8] __attribute__((aligned(4))) = "MODMOD ";

char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";

char setname_stoplockon[11] __attribute__((aligned(4))) = "STOPLOCKON";

char setname_eflensf0[9] __attribute__((aligned(4))) = "EFLENSF0";

char setname_effobj0[8] __attribute__((aligned(4))) = "EFFOBJ0";

char setname_dmyobj[7] __attribute__((aligned(4))) = "DMYOBJ";

char setname_big_the_cat[12] __attribute__((aligned(4))) = "BIG THE CAT";

char setname_hammer[7] __attribute__((aligned(4))) = "HAMMER";

char setname_hammer3[8] __attribute__((aligned(4))) = "HAMMER3";

char setname_carkaz[7] __attribute__((aligned(4))) = "CARKAZ";

char setname_scol[5] __attribute__((aligned(4))) = "SCOL";

char setname_slane[6] __attribute__((aligned(4))) = "SLANE";

char setname_slane2[7] __attribute__((aligned(4))) = "SLANE2";

char setname_buffer[7] __attribute__((aligned(4))) = "BUFFER";

char setname_robj[5] __attribute__((aligned(4))) = "ROBJ";

char setname_fun[4] __attribute__((aligned(4))) = "FUN";

char setname_panel[6] __attribute__((aligned(4))) = "PANEL";

char setname_sb_s[5] __attribute__((aligned(4))) = "SB_S";

char setname_sb_l[5] __attribute__((aligned(4))) = "SB_L";

char setname_poleobj[8] __attribute__((aligned(4))) = "POLEOBJ";

char setname_rlight[7] __attribute__((aligned(4))) = "RLIGHT";

char setname_glight[7] __attribute__((aligned(4))) = "GLIGHT";

char setname_glight2[8] __attribute__((aligned(4))) = "GLIGHT2";

#include <include/MAIN/set_manager.h>

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);

extern void Ring(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void TripleSpring(task *);
extern void MobileLandActorUpdate(task *);
extern void DashPadUpdate(task *);
extern void ObjectSwitch(task *);
extern void ObjectItemBox(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectItemBoxBalloonGenerator(task *);
extern void ObjectUDReel(task *);
extern void PlacementTargetInit(task *);
extern void ObjectOri(task *);
extern void ContainerWood(task *);
extern void ContainerIron(task *);
extern void FallingPlacementInitialize(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void BunchinInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectModmod(task *);
extern void ObjectLightSw(task *);
extern void ObjectStopLockOn(task *);
extern void InitializeFogZone(task *);
extern void RangeTaskInitialize(task *);
extern void StageGCResourceTaskInit(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectHammer(task *);
extern void ObjectHammer3(task *);
extern void ObjectCarkaz(task *);
extern void ObjectScol(task *);
extern void ObjectSlane(task *);
extern void ObjectSlane2(task *);
extern void SandBlockInit(task *);
extern void ObjectRobj(task *);
extern void ObjectFun(task *);
extern void ObjectPanel(task *);
extern void ObjectSbS(task *);
extern void ObjectSbL(task *);
extern void ObjectPoleobj(task *);
extern void ObjectRlight(task *);
extern void ObjectGlight(task *);
extern void ObjectGlight2(task *);

extern char setname_ring[];
extern char setname_ring_linear[];
extern char setname_ring_circle[];
extern char setname_spra[];
extern char setname_sprb[];
extern char setname_3spring[];
extern char setname_bigjump[];
extern char setname_kasoku[];
extern char setname_switch[];
extern char setname_itembox[];
extern char setname_itemboxair[];
extern char setname_itemboxballoon[];
extern char setname_itemboxbal_gen[];
extern char setname_udreel[];
extern char setname_dynamite[];
extern char setname_ori[];
extern char setname_contwood[];
extern char setname_contiron[];
extern char setname_solidbox[];
extern char setname_rocket[];
extern char setname_rocketmisssile[];
extern char setname_bunchin[];
extern char setname_ironball2[];
extern char setname_sphere[];
extern char setname_ccyl[];
extern char setname_ccube[];
extern char setname_cwall[];
extern char setname_ccircle[];
extern char setname_modmod[];
extern char setname_light_sw[];
extern char setname_stoplockon[];
extern char setname_eflensf0[];
extern char setname_effobj0[];
extern char setname_dmyobj[];
extern char setname_big_the_cat[];
extern char setname_hammer[];
extern char setname_hammer3[];
extern char setname_carkaz[];
extern char setname_scol[];
extern char setname_slane[];
extern char setname_slane2[];
extern char setname_buffer[];
extern char setname_robj[];
extern char setname_fun[];
extern char setname_panel[];
extern char setname_sb_s[];
extern char setname_sb_l[];
extern char setname_poleobj[];
extern char setname_rlight[];
extern char setname_glight[];
extern char setname_glight2[];

OBJ_ITEMENTRY mission_2p_set_object_table_placement_entries[51] = {
    { 2, 2, 0, 0.0f, Ring, setname_ring },
    { 2, 2, 0, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 0, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0, 0.0f, TripleSpring, setname_3spring },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0, 0.0f, DashPadUpdate, setname_kasoku },
    { 2, 2, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 0, 0.0f, ObjectItemBox, setname_itembox },
    { 2, 2, 0, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 0, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2, 2, 0, 0.0f, ObjectItemBoxBalloonGenerator, setname_itemboxbal_gen },
    { 2, 2, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 0, 0.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0, 0.0f, ObjectOri, setname_ori },
    { 2, 2, 0, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0, 0.0f, ContainerIron, setname_contiron },
    { 2, 2, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 6, 2, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2, 2, 0, 0.0f, ObjectModmod, setname_modmod },
    { 2, 2, 0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, setname_stoplockon },
    { 2, 2, 2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, setname_big_the_cat },
    { 14, 2, 1, 1000000.0f, ObjectHammer, setname_hammer },
    { 15, 2, 1, 1000000.0f, ObjectHammer3, setname_hammer3 },
    { 2, 2, 1, 1000000.0f, ObjectCarkaz, setname_carkaz },
    { 2, 2, 2, 0.0f, ObjectScol, setname_scol },
    { 6, 2, 1, 1000000.0f, ObjectSlane, setname_slane },
    { 6, 2, 1, 1000000.0f, ObjectSlane2, setname_slane2 },
    { 2, 2, 1, 640000.0f, SandBlockInit, setname_buffer },
    { 2, 2, 1, 640000.0f, ObjectRobj, setname_robj },
    { 2, 2, 1, 640000.0f, ObjectFun, setname_fun },
    { 2, 2, 1, 640000.0f, ObjectPanel, setname_panel },
    { 2, 2, 1, 640000.0f, ObjectSbS, setname_sb_s },
    { 2, 2, 1, 640000.0f, ObjectSbL, setname_sb_l },
    { 2, 2, 1, 810000.0f, ObjectPoleobj, setname_poleobj },
    { 2, 2, 1, 640000.0f, ObjectRlight, setname_rlight },
    { 2, 2, 1, 640000.0f, ObjectGlight, setname_glight },
    { 2, 2, 1, 810000.0f, ObjectGlight2, setname_glight2 }
};

OBJ_ITEMTABLE mission_2p_set_object_table_placement_catalog = {
#include "assets/stg39D/mission_2p_set_object_table_placement_catalog.inc"
    mission_2p_set_object_table_placement_catalog_fields_0(mission_2p_set_object_table_placement_entries)
};

char mission_2p_highway_background_texture_names_shcitynbg_name[10] __attribute__((aligned(4))) = "shcitynbg";

char mission_2p_highway_background_texture_names_shcitynbg2_name[11] __attribute__((aligned(4))) = "shcitynbg2";
