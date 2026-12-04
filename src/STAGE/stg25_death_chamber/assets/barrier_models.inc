#include "assets/stg59D/barrier_models.inc"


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

#include <OBJECT/chunk_geometry.h>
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
extern char death_chamber_objtex_common_bombfire_texture_name[9];
extern char death_chamber_objtex_common_itemp_10ring_texture_name[13];
extern char death_chamber_objtex_common_itemp_1up_texture_name[10];
extern char death_chamber_objtex_common_itemp_1up2_texture_name[11];
extern char death_chamber_objtex_common_itemp_1up3_texture_name[11];
extern char death_chamber_objtex_common_itemp_1up4_texture_name[11];
extern char death_chamber_objtex_common_itemp_1up5_texture_name[11];
extern char death_chamber_objtex_common_itemp_1up6_texture_name[11];
extern char death_chamber_objtex_common_itemp_20ring_texture_name[13];
extern char death_chamber_objtex_common_itemp_5ring_texture_name[12];
extern char death_chamber_objtex_common_itemp_barrier_texture_name[14];
extern char death_chamber_objtex_common_itemp_bomb_texture_name[11];
extern char death_chamber_objtex_common_itemp_life_texture_name[11];
extern char death_chamber_objtex_common_itemp_magnet_texture_name[13];
extern char death_chamber_objtex_common_itemp_randomring_texture_name[17];
extern char death_chamber_objtex_common_itemp_speed_texture_name[12];
extern char death_chamber_objtex_common_itemp_super_texture_name[12];
extern char death_chamber_objtex_common_kyotu32_marukage_texture_name[17];
extern char death_chamber_objtex_common_kyotu64_marukage_texture_name[17];
extern char death_chamber_objtex_common_sikake_01_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_02_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_03_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_04_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_05_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_06_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_07_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_08_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_09_32_texture_name[13];
extern char death_chamber_objtex_common_sikake_10_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_11_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_12_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_13_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_14_32_texture_name[13];
extern char death_chamber_objtex_common_sikake_15_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_16_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_17_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_18_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_19_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_20_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_21_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_22_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_23_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_24_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_25_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_26_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_27_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_28_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_29_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_30_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_31_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_32_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_33_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_34_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_35_32_texture_name[13];
extern char death_chamber_objtex_common_sikake_36_32_texture_name[13];
extern char death_chamber_objtex_common_sikake_37_32_texture_name[13];
extern char death_chamber_objtex_common_sikake_38_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_39_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_40_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_41_32_texture_name[13];
extern char death_chamber_objtex_common_sikake_42_32_texture_name[13];
extern char death_chamber_objtex_common_sikake_43_32_texture_name[13];
extern char death_chamber_objtex_common_sikake_44_32_texture_name[13];
extern char death_chamber_objtex_common_sikake_45_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_46_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_47_128_texture_name[14];
extern char death_chamber_objtex_common_sikake_48_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_49_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_50_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_51_64_texture_name[13];
extern char death_chamber_objtex_common_sikake_52_32_texture_name[13];
extern char death_chamber_objtex_common_thhikari01_texture_name[11];
extern char death_chamber_objtex_common_thhikari02_texture_name[11];
extern char death_chamber_objtex_common_thhikari03_texture_name[11];
extern char death_chamber_objtex_common_thhikari04_texture_name[11];
extern char death_chamber_objtex_common_thhikari05_texture_name[11];
extern char death_chamber_objtex_common_thhikari06_texture_name[11];
extern char death_chamber_objtex_common_thhikari07_texture_name[11];
extern char death_chamber_objtex_common_thhikari08_texture_name[11];
extern char death_chamber_objtex_common_thtsubu01_texture_name[10];
extern char death_chamber_objtex_common_thtsubu02_texture_name[10];
extern char death_chamber_objtex_common_thtsubu03_texture_name[10];
extern char death_chamber_objtex_common_thtsubu04_texture_name[10];
extern char death_chamber_objtex_common_thtsubu05_texture_name[10];
extern char death_chamber_objtex_common_thtsubu06_texture_name[10];
extern char death_chamber_objtex_common_thtsubu07_texture_name[10];
extern char death_chamber_objtex_common_thtsubu08_texture_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char death_chamber_efftex_common_barria_n01_texture_name[11];
extern char death_chamber_efftex_common_barria_n02_texture_name[11];
extern char death_chamber_efftex_common_barria_n03_texture_name[11];
extern char death_chamber_efftex_common_barria_n04_texture_name[11];
extern char death_chamber_efftex_common_barria_n05_texture_name[11];
extern char death_chamber_efftex_common_barria_n06_texture_name[11];
extern char death_chamber_efftex_common_barria_n07_texture_name[11];
extern char death_chamber_efftex_common_barria_n08_texture_name[11];
extern char death_chamber_efftex_common_barria_t01_texture_name[11];
extern char death_chamber_efftex_common_barria_t02_texture_name[11];
extern char death_chamber_efftex_common_barria_t03_texture_name[11];
extern char death_chamber_efftex_common_barria_t04_texture_name[11];
extern char death_chamber_efftex_common_barria_t05_texture_name[11];
extern char death_chamber_efftex_common_barria_t06_texture_name[11];
extern char death_chamber_efftex_common_barria_t07_texture_name[11];
extern char death_chamber_efftex_common_barria_t08_texture_name[11];
extern char death_chamber_efftex_common_barria_t09_texture_name[11];
extern char death_chamber_efftex_common_barria_t10_texture_name[11];
extern char death_chamber_efftex_common_barria_t11_texture_name[11];
extern char death_chamber_efftex_common_bomb01_texture_name[7];
extern char death_chamber_efftex_common_bomb02_texture_name[7];
extern char death_chamber_efftex_common_bomb03_texture_name[7];
extern char death_chamber_efftex_common_bomb04_texture_name[7];
extern char death_chamber_efftex_common_bomb05_texture_name[7];
extern char death_chamber_efftex_common_bomb06_texture_name[7];
extern char death_chamber_efftex_common_bomb07_texture_name[7];
extern char death_chamber_efftex_common_bomb08_texture_name[7];
extern char death_chamber_efftex_common_bomb09_texture_name[7];
extern char death_chamber_efftex_common_bomb10_texture_name[7];
extern char death_chamber_efftex_common_bomb11_texture_name[7];
extern char death_chamber_efftex_common_bomb12_texture_name[7];
extern char death_chamber_efftex_common_bomb13_texture_name[7];
extern char death_chamber_efftex_common_bomb14_texture_name[7];
extern char death_chamber_efftex_common_bomb15_texture_name[7];
extern char death_chamber_efftex_common_bomb16_texture_name[7];
extern char death_chamber_efftex_common_bubble_texture_name[7];
extern char death_chamber_efftex_common_dust01_texture_name[7];
extern char death_chamber_efftex_common_dust02_texture_name[7];
extern char death_chamber_efftex_common_dust03_texture_name[7];
extern char death_chamber_efftex_common_dust04_texture_name[7];
extern char death_chamber_efftex_common_dust05_texture_name[7];
extern char death_chamber_efftex_common_dust06_texture_name[7];
extern char death_chamber_efftex_common_dust07_texture_name[7];
extern char death_chamber_efftex_common_dust08_texture_name[7];
extern char death_chamber_efftex_common_exp01_texture_name[6];
extern char death_chamber_efftex_common_exp02_texture_name[6];
extern char death_chamber_efftex_common_exp03_texture_name[6];
extern char death_chamber_efftex_common_exp04_texture_name[6];
extern char death_chamber_efftex_common_exp05_texture_name[6];
extern char death_chamber_efftex_common_exp06_texture_name[6];
extern char death_chamber_efftex_common_exp07_texture_name[6];
extern char death_chamber_efftex_common_exp08_texture_name[6];
extern char death_chamber_efftex_common_flame01_texture_name[8];
extern char death_chamber_efftex_common_flame02_texture_name[8];
extern char death_chamber_efftex_common_flame03_texture_name[8];
extern char death_chamber_efftex_common_flame04_texture_name[8];
extern char death_chamber_efftex_common_flame05_texture_name[8];
extern char death_chamber_efftex_common_flame06_texture_name[8];
extern char death_chamber_efftex_common_flame07_texture_name[8];
extern char death_chamber_efftex_common_flame08_texture_name[8];
extern char death_chamber_efftex_common_flame09_texture_name[8];
extern char death_chamber_efftex_common_flame10_texture_name[8];
extern char death_chamber_efftex_common_kiran01_texture_name[8];
extern char death_chamber_efftex_common_kiran02_texture_name[8];
extern char death_chamber_efftex_common_kiran03_texture_name[8];
extern char death_chamber_efftex_common_kiran04_texture_name[8];
extern char death_chamber_efftex_common_lens01_texture_name[7];
extern char death_chamber_efftex_common_lens02_texture_name[7];
extern char death_chamber_efftex_common_lens03_texture_name[7];
extern char death_chamber_efftex_common_lens04_texture_name[7];
extern char death_chamber_efftex_common_lens05_texture_name[7];
extern char death_chamber_efftex_common_lens06_texture_name[7];
extern char death_chamber_efftex_common_lens07_texture_name[7];
extern char death_chamber_efftex_common_muteki01_texture_name[9];
extern char death_chamber_efftex_common_muteki02_texture_name[9];
extern char death_chamber_efftex_common_muteki03_texture_name[9];
extern char death_chamber_efftex_common_muteki04_texture_name[9];
extern char death_chamber_efftex_common_muteki05_texture_name[9];
extern char death_chamber_efftex_common_muteki06_texture_name[9];
extern char death_chamber_efftex_common_muteki07_texture_name[9];
extern char death_chamber_efftex_common_muteki08_texture_name[9];
extern char death_chamber_efftex_common_mutekiball_texture_name[11];
extern char death_chamber_efftex_common_p_exp_texture_name[6];
extern char death_chamber_efftex_common_pan_jetb01_texture_name[11];
extern char death_chamber_efftex_common_pan_jetb02_texture_name[11];
extern char death_chamber_efftex_common_pan_jetb03_texture_name[11];
extern char death_chamber_efftex_common_panlight_texture_name[9];
extern char death_chamber_efftex_common_ring01_texture_name[7];
extern char death_chamber_efftex_common_ring02_texture_name[7];
extern char death_chamber_efftex_common_ring03_texture_name[7];
extern char death_chamber_efftex_common_ring04_texture_name[7];
extern char death_chamber_efftex_common_ring05_texture_name[7];
extern char death_chamber_efftex_common_ring06_texture_name[7];
extern char death_chamber_efftex_common_ring07_texture_name[7];
extern char death_chamber_efftex_common_ring08_texture_name[7];
extern char death_chamber_efftex_common_roketthrust01_texture_name[14];
extern char death_chamber_efftex_common_roketthrust02_texture_name[14];
extern char death_chamber_efftex_common_roketthrust03_texture_name[14];
extern char death_chamber_efftex_common_roketthrust04_texture_name[14];
extern char death_chamber_efftex_common_roketthrust05_texture_name[14];
extern char death_chamber_efftex_common_roketthrust06_texture_name[14];
extern char death_chamber_efftex_common_roketthrust07_texture_name[14];
extern char death_chamber_efftex_common_roketthrust08_texture_name[14];
extern char death_chamber_efftex_common_snowp01_texture_name[8];
extern char death_chamber_efftex_common_snowp02_texture_name[8];
extern char death_chamber_efftex_common_snowp03_texture_name[8];
extern char death_chamber_efftex_common_snowp04_texture_name[8];
extern char death_chamber_efftex_common_snowp05_texture_name[8];
extern char death_chamber_efftex_common_snowp06_texture_name[8];
extern char death_chamber_efftex_common_snowp07_texture_name[8];
extern char death_chamber_efftex_common_snowp08_texture_name[8];
extern char death_chamber_efftex_common_splash_a01_texture_name[11];
extern char death_chamber_efftex_common_splash_a02_texture_name[11];
extern char death_chamber_efftex_common_splash_a03_texture_name[11];
extern char death_chamber_efftex_common_splash_a04_texture_name[11];
extern char death_chamber_efftex_common_splash_a05_texture_name[11];
extern char death_chamber_efftex_common_splash_a06_texture_name[11];
extern char death_chamber_efftex_common_splash_a07_texture_name[11];
extern char death_chamber_efftex_common_splash_a08_texture_name[11];
extern char death_chamber_efftex_common_tsuchi_yama_texture_name[12];
extern char death_chamber_efftex_common_watercolumn01_texture_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char ObjtexStg25TextureNames_dz_dc_bat64_texture_name[12];
extern char ObjtexStg25TextureNames_dz_dc_biribiri512_texture_name[18];
extern char ObjtexStg25TextureNames_dz_dc_bugornament128_texture_name[21];
extern char ObjtexStg25TextureNames_dz_dc_doorside_texture_name[15];
extern char ObjtexStg25TextureNames_dz_dc_doorsidesmall_texture_name[20];
extern char ObjtexStg25TextureNames_dz_dc_doorside_lite_texture_name[20];
extern char ObjtexStg25TextureNames_dz_dc_firemouth256_texture_name[19];
extern char ObjtexStg25TextureNames_dz_dc_firepot128_texture_name[17];
extern char death_chamber_blue_fire_texture_name[16];
extern char death_chamber_green_fire_texture_name[17];
extern char death_chamber_red_fire_texture_name[15];
extern char ObjtexStg25TextureNames_dz_dc_lionhead64_texture_name[17];
extern char ObjtexStg25TextureNames_dz_dc_mapdot_texture_name[13];
extern char ObjtexStg25TextureNames_dz_dc_mapletter_texture_name[16];
extern char ObjtexStg25TextureNames_dz_dc_mapside_texture_name[14];
extern char ObjtexStg25TextureNames_dz_dc_marukage32_texture_name[17];
extern char ObjtexStg25TextureNames_dz_dc_marukage64_texture_name[17];
extern char ObjtexStg25TextureNames_dz_dc_mechanix128a_texture_name[19];
extern char ObjtexStg25TextureNames_dz_dc_mechanix128b_texture_name[19];
extern char ObjtexStg25TextureNames_dz_dc_mechanix64a_texture_name[18];
extern char ObjtexStg25TextureNames_dz_dc_mechanix64b_texture_name[18];
extern char ObjtexStg25TextureNames_dz_dc_mechanix64c_texture_name[18];
extern char ObjtexStg25TextureNames_dz_dc_mechanix64d_texture_name[18];
extern char ObjtexStg25TextureNames_dz_dc_mikosi128_texture_name[16];
extern char ObjtexStg25TextureNames_dz_dc_mikosi_core64_texture_name[20];
extern char ObjtexStg25TextureNames_dz_dc_mikosi_guard64_texture_name[21];
extern char ObjtexStg25TextureNames_dz_dc_mikosi_top64_texture_name[19];
extern char ObjtexStg25TextureNames_dz_dc_scorpio128_texture_name[17];
extern char ObjtexStg25TextureNames_dz_dc_storebox128_texture_name[18];
extern char ObjtexStg25TextureNames_dz_dc_storebox_top128_texture_name[22];
extern char ObjtexStg25TextureNames_dz_dc_takarabako128_texture_name[20];
extern char ObjtexStg25TextureNames_dz_dc_torchkage32_texture_name[18];
extern char ObjtexStg25TextureNames_dz_dc_torch_stick128_texture_name[21];
extern char ObjtexStg25TextureNames_dz_dc_wallpaint_bird256_texture_name[24];
extern char ObjtexStg25TextureNames_dz_dc_wallpaint_goat256_texture_name[24];
extern char ObjtexStg25TextureNames_dz_dc_wallpaint_lion256_texture_name[24];
extern char death_chamber_egg_key_surface_texture_name[15];
extern char death_chamber_egg_key_eye_texture_name[18];
extern char death_chamber_egg_key_metal_texture_name[21];
extern char ObjtexStg25TextureNames_dz_ghostceilingdoor_texture_name[20];
extern char ObjtexStg25TextureNames_dz_kankyou128_texture_name[14];
extern char ObjtexStg25TextureNames_dz_sand_texture_name[8];
extern char ObjtexStg25TextureNames_dz_sandglass_body128_texture_name[21];
extern char ObjtexStg25TextureNames_dz_sandglass_buttan128_texture_name[23];
extern char ObjtexStg25TextureNames_dz_sandglass_edge32_texture_name[20];
extern char ObjtexStg25TextureNames_dz_sandglass_sand64_texture_name[20];
extern char ObjtexStg25TextureNames_dz_vertical_warpwall_texture_name[21];
extern char ObjtexStg25TextureNames_kd_dc_sekizo1_texture_name[14];
extern char ObjtexStg25TextureNames_kd_dc_yuka2_texture_name[12];
extern char ObjtexStg25TextureNames_kd_dc_yuka4_texture_name[12];
extern char ObjtexStg25TextureNames_miu32_mi001_texture_name[12];
extern NJS_TEXNAME ObjtexStg25TextureNames[51];
extern NJS_TEXLIST ObjtexStg25Textures;
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue02_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue03_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue04_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue05_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue06_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue07_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue08_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue09_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue10_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue11_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue12_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue13_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue14_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue15_texture_name[16];
extern char Stg25FireBlueTextureNames_dz_dc_hi_blue16_texture_name[16];
extern NJS_TEXNAME Stg25FireBlueTextureNames[16];
extern NJS_TEXLIST Stg25FireBlueTextures;
extern char Stg25FireGreenTextureNames_dz_dc_hi_green02_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green03_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green04_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green05_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green06_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green07_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green08_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green09_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green10_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green11_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green12_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green13_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green14_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green15_texture_name[17];
extern char Stg25FireGreenTextureNames_dz_dc_hi_green16_texture_name[17];
extern NJS_TEXNAME Stg25FireGreenTextureNames[16];
extern NJS_TEXLIST Stg25FireGreenTextures;
extern char Stg25FireRedTextureNames_dz_dc_hi_red02_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red03_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red04_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red05_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red06_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red07_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red08_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red09_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red10_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red11_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red12_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red13_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red14_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red15_texture_name[15];
extern char Stg25FireRedTextureNames_dz_dc_hi_red16_texture_name[15];
extern NJS_TEXNAME Stg25FireRedTextureNames[16];
extern NJS_TEXLIST Stg25FireRedTextures;
extern char Stg25MapTextureNames_dz_dc_map01_texture_name[12];
extern NJS_TEXNAME Stg25MapTextureNames[1];
extern NJS_TEXLIST Stg25MapTextures;
extern char EggconttexTextureNames_sikake_18_128e_texture_name[15];
extern char EggconttexTextureNames_sikake_20_128e_texture_name[15];
extern char EggconttexTextureNames_sikake_46_128e_texture_name[15];
extern char EggconttexTextureNames_sikake_47_128e_texture_name[15];
extern NJS_TEXNAME EggconttexTextureNames[4];
extern NJS_TEXLIST EggconttexTextures;
extern NJS_TEXNAME shared_barrier_models_texture_names_copy[3];
extern NJS_TEXLIST shared_barrier_texture_list;
extern Sint16 shared_barrier_models_signed_halfwords_1[672];
extern CnkNormalStream221 shared_barrier_models_cnk_normal_stream221_records;
extern NJS_CNK_MODEL death_chamber_emerald_primary_chunk_model;
extern Sint16 shared_barrier_models_signed_halfwords_2[66];
extern CnkNormalStream16 shared_barrier_models_cnk_normal_stream16_records;
extern NJS_CNK_MODEL death_chamber_emerald_secondary_chunk_model;

char death_chamber_objtex_common_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

char death_chamber_objtex_common_itemp_10ring_texture_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char death_chamber_objtex_common_itemp_1up_texture_name[10] __attribute__((aligned(4))) = "itemp_1up";

char death_chamber_objtex_common_itemp_1up2_texture_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char death_chamber_objtex_common_itemp_1up3_texture_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char death_chamber_objtex_common_itemp_1up4_texture_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char death_chamber_objtex_common_itemp_1up5_texture_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char death_chamber_objtex_common_itemp_1up6_texture_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char death_chamber_objtex_common_itemp_20ring_texture_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char death_chamber_objtex_common_itemp_5ring_texture_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char death_chamber_objtex_common_itemp_barrier_texture_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char death_chamber_objtex_common_itemp_bomb_texture_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char death_chamber_objtex_common_itemp_life_texture_name[11] __attribute__((aligned(4))) = "itemp_life";

char death_chamber_objtex_common_itemp_magnet_texture_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char death_chamber_objtex_common_itemp_randomring_texture_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char death_chamber_objtex_common_itemp_speed_texture_name[12] __attribute__((aligned(4))) = "itemp_speed";

char death_chamber_objtex_common_itemp_super_texture_name[12] __attribute__((aligned(4))) = "itemp_super";

char death_chamber_objtex_common_kyotu32_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char death_chamber_objtex_common_kyotu64_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char death_chamber_objtex_common_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char death_chamber_objtex_common_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char death_chamber_objtex_common_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char death_chamber_objtex_common_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char death_chamber_objtex_common_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char death_chamber_objtex_common_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char death_chamber_objtex_common_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char death_chamber_objtex_common_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char death_chamber_objtex_common_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char death_chamber_objtex_common_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char death_chamber_objtex_common_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char death_chamber_objtex_common_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char death_chamber_objtex_common_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char death_chamber_objtex_common_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char death_chamber_objtex_common_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char death_chamber_objtex_common_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char death_chamber_objtex_common_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char death_chamber_objtex_common_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char death_chamber_objtex_common_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char death_chamber_objtex_common_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char death_chamber_objtex_common_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char death_chamber_objtex_common_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char death_chamber_objtex_common_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char death_chamber_objtex_common_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char death_chamber_objtex_common_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char death_chamber_objtex_common_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char death_chamber_objtex_common_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char death_chamber_objtex_common_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char death_chamber_objtex_common_sikake_29_64_texture_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char death_chamber_objtex_common_sikake_30_64_texture_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char death_chamber_objtex_common_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char death_chamber_objtex_common_sikake_32_64_texture_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char death_chamber_objtex_common_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char death_chamber_objtex_common_sikake_34_64_texture_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char death_chamber_objtex_common_sikake_35_32_texture_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char death_chamber_objtex_common_sikake_36_32_texture_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char death_chamber_objtex_common_sikake_37_32_texture_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char death_chamber_objtex_common_sikake_38_128_texture_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char death_chamber_objtex_common_sikake_39_128_texture_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char death_chamber_objtex_common_sikake_40_64_texture_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char death_chamber_objtex_common_sikake_41_32_texture_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char death_chamber_objtex_common_sikake_42_32_texture_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char death_chamber_objtex_common_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char death_chamber_objtex_common_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char death_chamber_objtex_common_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char death_chamber_objtex_common_sikake_46_128_texture_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char death_chamber_objtex_common_sikake_47_128_texture_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char death_chamber_objtex_common_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char death_chamber_objtex_common_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char death_chamber_objtex_common_sikake_50_64_texture_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char death_chamber_objtex_common_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char death_chamber_objtex_common_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char death_chamber_objtex_common_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char death_chamber_objtex_common_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char death_chamber_objtex_common_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char death_chamber_objtex_common_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char death_chamber_objtex_common_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char death_chamber_objtex_common_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char death_chamber_objtex_common_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char death_chamber_objtex_common_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char death_chamber_objtex_common_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char death_chamber_objtex_common_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char death_chamber_objtex_common_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char death_chamber_objtex_common_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char death_chamber_objtex_common_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char death_chamber_objtex_common_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char death_chamber_objtex_common_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char death_chamber_objtex_common_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg25D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(death_chamber_objtex_common_bombfire_texture_name) },
    { ObjtexCommonTextureNames_fields_1(death_chamber_objtex_common_itemp_10ring_texture_name) },
    { ObjtexCommonTextureNames_fields_2(death_chamber_objtex_common_itemp_1up_texture_name) },
    { ObjtexCommonTextureNames_fields_3(death_chamber_objtex_common_itemp_1up2_texture_name) },
    { ObjtexCommonTextureNames_fields_4(death_chamber_objtex_common_itemp_1up3_texture_name) },
    { ObjtexCommonTextureNames_fields_5(death_chamber_objtex_common_itemp_1up4_texture_name) },
    { ObjtexCommonTextureNames_fields_6(death_chamber_objtex_common_itemp_1up5_texture_name) },
    { ObjtexCommonTextureNames_fields_7(death_chamber_objtex_common_itemp_1up6_texture_name) },
    { ObjtexCommonTextureNames_fields_8(death_chamber_objtex_common_itemp_20ring_texture_name) },
    { ObjtexCommonTextureNames_fields_9(death_chamber_objtex_common_itemp_5ring_texture_name) },
    { ObjtexCommonTextureNames_fields_10(death_chamber_objtex_common_itemp_barrier_texture_name) },
    { ObjtexCommonTextureNames_fields_11(death_chamber_objtex_common_itemp_bomb_texture_name) },
    { ObjtexCommonTextureNames_fields_12(death_chamber_objtex_common_itemp_life_texture_name) },
    { ObjtexCommonTextureNames_fields_13(death_chamber_objtex_common_itemp_magnet_texture_name) },
    { ObjtexCommonTextureNames_fields_14(death_chamber_objtex_common_itemp_randomring_texture_name) },
    { ObjtexCommonTextureNames_fields_15(death_chamber_objtex_common_itemp_speed_texture_name) },
    { ObjtexCommonTextureNames_fields_16(death_chamber_objtex_common_itemp_super_texture_name) },
    { ObjtexCommonTextureNames_fields_17(death_chamber_objtex_common_kyotu32_marukage_texture_name) },
    { ObjtexCommonTextureNames_fields_18(death_chamber_objtex_common_kyotu64_marukage_texture_name) },
    { ObjtexCommonTextureNames_fields_19(death_chamber_objtex_common_sikake_01_128_texture_name) },
    { ObjtexCommonTextureNames_fields_20(death_chamber_objtex_common_sikake_02_128_texture_name) },
    { ObjtexCommonTextureNames_fields_21(death_chamber_objtex_common_sikake_03_64_texture_name) },
    { ObjtexCommonTextureNames_fields_22(death_chamber_objtex_common_sikake_04_64_texture_name) },
    { ObjtexCommonTextureNames_fields_23(death_chamber_objtex_common_sikake_05_64_texture_name) },
    { ObjtexCommonTextureNames_fields_24(death_chamber_objtex_common_sikake_06_64_texture_name) },
    { ObjtexCommonTextureNames_fields_25(death_chamber_objtex_common_sikake_07_64_texture_name) },
    { ObjtexCommonTextureNames_fields_26(death_chamber_objtex_common_sikake_08_64_texture_name) },
    { ObjtexCommonTextureNames_fields_27(death_chamber_objtex_common_sikake_09_32_texture_name) },
    { ObjtexCommonTextureNames_fields_28(death_chamber_objtex_common_sikake_10_128_texture_name) },
    { ObjtexCommonTextureNames_fields_29(death_chamber_objtex_common_sikake_11_64_texture_name) },
    { ObjtexCommonTextureNames_fields_30(death_chamber_objtex_common_sikake_12_64_texture_name) },
    { ObjtexCommonTextureNames_fields_31(death_chamber_objtex_common_sikake_13_64_texture_name) },
    { ObjtexCommonTextureNames_fields_32(death_chamber_objtex_common_sikake_14_32_texture_name) },
    { ObjtexCommonTextureNames_fields_33(death_chamber_objtex_common_sikake_15_64_texture_name) },
    { ObjtexCommonTextureNames_fields_34(death_chamber_objtex_common_sikake_16_64_texture_name) },
    { ObjtexCommonTextureNames_fields_35(death_chamber_objtex_common_sikake_17_64_texture_name) },
    { ObjtexCommonTextureNames_fields_36(death_chamber_objtex_common_sikake_18_128_texture_name) },
    { ObjtexCommonTextureNames_fields_37(death_chamber_objtex_common_sikake_19_128_texture_name) },
    { ObjtexCommonTextureNames_fields_38(death_chamber_objtex_common_sikake_20_128_texture_name) },
    { ObjtexCommonTextureNames_fields_39(death_chamber_objtex_common_sikake_21_128_texture_name) },
    { ObjtexCommonTextureNames_fields_40(death_chamber_objtex_common_sikake_22_64_texture_name) },
    { ObjtexCommonTextureNames_fields_41(death_chamber_objtex_common_sikake_23_64_texture_name) },
    { ObjtexCommonTextureNames_fields_42(death_chamber_objtex_common_sikake_24_64_texture_name) },
    { ObjtexCommonTextureNames_fields_43(death_chamber_objtex_common_sikake_25_64_texture_name) },
    { ObjtexCommonTextureNames_fields_44(death_chamber_objtex_common_sikake_26_64_texture_name) },
    { ObjtexCommonTextureNames_fields_45(death_chamber_objtex_common_sikake_27_64_texture_name) },
    { ObjtexCommonTextureNames_fields_46(death_chamber_objtex_common_sikake_28_64_texture_name) },
    { ObjtexCommonTextureNames_fields_47(death_chamber_objtex_common_sikake_29_64_texture_name) },
    { ObjtexCommonTextureNames_fields_48(death_chamber_objtex_common_sikake_30_64_texture_name) },
    { ObjtexCommonTextureNames_fields_49(death_chamber_objtex_common_sikake_31_128_texture_name) },
    { ObjtexCommonTextureNames_fields_50(death_chamber_objtex_common_sikake_32_64_texture_name) },
    { ObjtexCommonTextureNames_fields_51(death_chamber_objtex_common_sikake_33_128_texture_name) },
    { ObjtexCommonTextureNames_fields_52(death_chamber_objtex_common_sikake_34_64_texture_name) },
    { ObjtexCommonTextureNames_fields_53(death_chamber_objtex_common_sikake_35_32_texture_name) },
    { ObjtexCommonTextureNames_fields_54(death_chamber_objtex_common_sikake_36_32_texture_name) },
    { ObjtexCommonTextureNames_fields_55(death_chamber_objtex_common_sikake_37_32_texture_name) },
    { ObjtexCommonTextureNames_fields_56(death_chamber_objtex_common_sikake_38_128_texture_name) },
    { ObjtexCommonTextureNames_fields_57(death_chamber_objtex_common_sikake_39_128_texture_name) },
    { ObjtexCommonTextureNames_fields_58(death_chamber_objtex_common_sikake_40_64_texture_name) },
    { ObjtexCommonTextureNames_fields_59(death_chamber_objtex_common_sikake_41_32_texture_name) },
    { ObjtexCommonTextureNames_fields_60(death_chamber_objtex_common_sikake_42_32_texture_name) },
    { ObjtexCommonTextureNames_fields_61(death_chamber_objtex_common_sikake_43_32_texture_name) },
    { ObjtexCommonTextureNames_fields_62(death_chamber_objtex_common_sikake_44_32_texture_name) },
    { ObjtexCommonTextureNames_fields_63(death_chamber_objtex_common_sikake_45_64_texture_name) },
    { ObjtexCommonTextureNames_fields_64(death_chamber_objtex_common_sikake_46_128_texture_name) },
    { ObjtexCommonTextureNames_fields_65(death_chamber_objtex_common_sikake_47_128_texture_name) },
    { ObjtexCommonTextureNames_fields_66(death_chamber_objtex_common_sikake_48_64_texture_name) },
    { ObjtexCommonTextureNames_fields_67(death_chamber_objtex_common_sikake_49_64_texture_name) },
    { ObjtexCommonTextureNames_fields_68(death_chamber_objtex_common_sikake_50_64_texture_name) },
    { ObjtexCommonTextureNames_fields_69(death_chamber_objtex_common_sikake_51_64_texture_name) },
    { ObjtexCommonTextureNames_fields_70(death_chamber_objtex_common_sikake_52_32_texture_name) },
    { ObjtexCommonTextureNames_fields_71(death_chamber_objtex_common_thhikari01_texture_name) },
    { ObjtexCommonTextureNames_fields_72(death_chamber_objtex_common_thhikari02_texture_name) },
    { ObjtexCommonTextureNames_fields_73(death_chamber_objtex_common_thhikari03_texture_name) },
    { ObjtexCommonTextureNames_fields_74(death_chamber_objtex_common_thhikari04_texture_name) },
    { ObjtexCommonTextureNames_fields_75(death_chamber_objtex_common_thhikari05_texture_name) },
    { ObjtexCommonTextureNames_fields_76(death_chamber_objtex_common_thhikari06_texture_name) },
    { ObjtexCommonTextureNames_fields_77(death_chamber_objtex_common_thhikari07_texture_name) },
    { ObjtexCommonTextureNames_fields_78(death_chamber_objtex_common_thhikari08_texture_name) },
    { ObjtexCommonTextureNames_fields_79(death_chamber_objtex_common_thtsubu01_texture_name) },
    { ObjtexCommonTextureNames_fields_80(death_chamber_objtex_common_thtsubu02_texture_name) },
    { ObjtexCommonTextureNames_fields_81(death_chamber_objtex_common_thtsubu03_texture_name) },
    { ObjtexCommonTextureNames_fields_82(death_chamber_objtex_common_thtsubu04_texture_name) },
    { ObjtexCommonTextureNames_fields_83(death_chamber_objtex_common_thtsubu05_texture_name) },
    { ObjtexCommonTextureNames_fields_84(death_chamber_objtex_common_thtsubu06_texture_name) },
    { ObjtexCommonTextureNames_fields_85(death_chamber_objtex_common_thtsubu07_texture_name) },
    { ObjtexCommonTextureNames_fields_86(death_chamber_objtex_common_thtsubu08_texture_name) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg25D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char death_chamber_efftex_common_barria_n01_texture_name[11] __attribute__((aligned(4))) = "barria_n01";

char death_chamber_efftex_common_barria_n02_texture_name[11] __attribute__((aligned(4))) = "barria_n02";

char death_chamber_efftex_common_barria_n03_texture_name[11] __attribute__((aligned(4))) = "barria_n03";

char death_chamber_efftex_common_barria_n04_texture_name[11] __attribute__((aligned(4))) = "barria_n04";

char death_chamber_efftex_common_barria_n05_texture_name[11] __attribute__((aligned(4))) = "barria_n05";

char death_chamber_efftex_common_barria_n06_texture_name[11] __attribute__((aligned(4))) = "barria_n06";

char death_chamber_efftex_common_barria_n07_texture_name[11] __attribute__((aligned(4))) = "barria_n07";

char death_chamber_efftex_common_barria_n08_texture_name[11] __attribute__((aligned(4))) = "barria_n08";

char death_chamber_efftex_common_barria_t01_texture_name[11] __attribute__((aligned(4))) = "barria_t01";

char death_chamber_efftex_common_barria_t02_texture_name[11] __attribute__((aligned(4))) = "barria_t02";

char death_chamber_efftex_common_barria_t03_texture_name[11] __attribute__((aligned(4))) = "barria_t03";

char death_chamber_efftex_common_barria_t04_texture_name[11] __attribute__((aligned(4))) = "barria_t04";

char death_chamber_efftex_common_barria_t05_texture_name[11] __attribute__((aligned(4))) = "barria_t05";

char death_chamber_efftex_common_barria_t06_texture_name[11] __attribute__((aligned(4))) = "barria_t06";

char death_chamber_efftex_common_barria_t07_texture_name[11] __attribute__((aligned(4))) = "barria_t07";

char death_chamber_efftex_common_barria_t08_texture_name[11] __attribute__((aligned(4))) = "barria_t08";

char death_chamber_efftex_common_barria_t09_texture_name[11] __attribute__((aligned(4))) = "barria_t09";

char death_chamber_efftex_common_barria_t10_texture_name[11] __attribute__((aligned(4))) = "barria_t10";

char death_chamber_efftex_common_barria_t11_texture_name[11] __attribute__((aligned(4))) = "barria_t11";

char death_chamber_efftex_common_bomb01_texture_name[7] __attribute__((aligned(4))) = "bomb01";

char death_chamber_efftex_common_bomb02_texture_name[7] __attribute__((aligned(4))) = "bomb02";

char death_chamber_efftex_common_bomb03_texture_name[7] __attribute__((aligned(4))) = "bomb03";

char death_chamber_efftex_common_bomb04_texture_name[7] __attribute__((aligned(4))) = "bomb04";

char death_chamber_efftex_common_bomb05_texture_name[7] __attribute__((aligned(4))) = "bomb05";

char death_chamber_efftex_common_bomb06_texture_name[7] __attribute__((aligned(4))) = "bomb06";

char death_chamber_efftex_common_bomb07_texture_name[7] __attribute__((aligned(4))) = "bomb07";

char death_chamber_efftex_common_bomb08_texture_name[7] __attribute__((aligned(4))) = "bomb08";

char death_chamber_efftex_common_bomb09_texture_name[7] __attribute__((aligned(4))) = "bomb09";

char death_chamber_efftex_common_bomb10_texture_name[7] __attribute__((aligned(4))) = "bomb10";

char death_chamber_efftex_common_bomb11_texture_name[7] __attribute__((aligned(4))) = "bomb11";

char death_chamber_efftex_common_bomb12_texture_name[7] __attribute__((aligned(4))) = "bomb12";

char death_chamber_efftex_common_bomb13_texture_name[7] __attribute__((aligned(4))) = "bomb13";

char death_chamber_efftex_common_bomb14_texture_name[7] __attribute__((aligned(4))) = "bomb14";

char death_chamber_efftex_common_bomb15_texture_name[7] __attribute__((aligned(4))) = "bomb15";

char death_chamber_efftex_common_bomb16_texture_name[7] __attribute__((aligned(4))) = "bomb16";

char death_chamber_efftex_common_bubble_texture_name[7] __attribute__((aligned(4))) = "bubble";

char death_chamber_efftex_common_dust01_texture_name[7] __attribute__((aligned(4))) = "dust01";

char death_chamber_efftex_common_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char death_chamber_efftex_common_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char death_chamber_efftex_common_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char death_chamber_efftex_common_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char death_chamber_efftex_common_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char death_chamber_efftex_common_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char death_chamber_efftex_common_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

char death_chamber_efftex_common_exp01_texture_name[6] __attribute__((aligned(4))) = "exp01";

char death_chamber_efftex_common_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";

char death_chamber_efftex_common_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

char death_chamber_efftex_common_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char death_chamber_efftex_common_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char death_chamber_efftex_common_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char death_chamber_efftex_common_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char death_chamber_efftex_common_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

char death_chamber_efftex_common_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char death_chamber_efftex_common_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char death_chamber_efftex_common_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char death_chamber_efftex_common_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char death_chamber_efftex_common_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char death_chamber_efftex_common_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char death_chamber_efftex_common_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char death_chamber_efftex_common_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char death_chamber_efftex_common_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char death_chamber_efftex_common_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

char death_chamber_efftex_common_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char death_chamber_efftex_common_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

char death_chamber_efftex_common_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char death_chamber_efftex_common_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

char death_chamber_efftex_common_lens01_texture_name[7] __attribute__((aligned(4))) = "lens01";

char death_chamber_efftex_common_lens02_texture_name[7] __attribute__((aligned(4))) = "lens02";

char death_chamber_efftex_common_lens03_texture_name[7] __attribute__((aligned(4))) = "lens03";

char death_chamber_efftex_common_lens04_texture_name[7] __attribute__((aligned(4))) = "lens04";

char death_chamber_efftex_common_lens05_texture_name[7] __attribute__((aligned(4))) = "lens05";

char death_chamber_efftex_common_lens06_texture_name[7] __attribute__((aligned(4))) = "lens06";

char death_chamber_efftex_common_lens07_texture_name[7] __attribute__((aligned(4))) = "lens07";

char death_chamber_efftex_common_muteki01_texture_name[9] __attribute__((aligned(4))) = "muteki01";

char death_chamber_efftex_common_muteki02_texture_name[9] __attribute__((aligned(4))) = "muteki02";

char death_chamber_efftex_common_muteki03_texture_name[9] __attribute__((aligned(4))) = "muteki03";

char death_chamber_efftex_common_muteki04_texture_name[9] __attribute__((aligned(4))) = "muteki04";

char death_chamber_efftex_common_muteki05_texture_name[9] __attribute__((aligned(4))) = "muteki05";

char death_chamber_efftex_common_muteki06_texture_name[9] __attribute__((aligned(4))) = "muteki06";

char death_chamber_efftex_common_muteki07_texture_name[9] __attribute__((aligned(4))) = "muteki07";

char death_chamber_efftex_common_muteki08_texture_name[9] __attribute__((aligned(4))) = "muteki08";

char death_chamber_efftex_common_mutekiball_texture_name[11] __attribute__((aligned(4))) = "mutekiball";

char death_chamber_efftex_common_p_exp_texture_name[6] __attribute__((aligned(4))) = "p_exp";

char death_chamber_efftex_common_pan_jetb01_texture_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char death_chamber_efftex_common_pan_jetb02_texture_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char death_chamber_efftex_common_pan_jetb03_texture_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char death_chamber_efftex_common_panlight_texture_name[9] __attribute__((aligned(4))) = "panlight";

char death_chamber_efftex_common_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char death_chamber_efftex_common_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char death_chamber_efftex_common_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char death_chamber_efftex_common_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char death_chamber_efftex_common_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char death_chamber_efftex_common_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char death_chamber_efftex_common_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char death_chamber_efftex_common_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

char death_chamber_efftex_common_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";

char death_chamber_efftex_common_roketthrust02_texture_name[14] __attribute__((aligned(4))) = "roketthrust02";

char death_chamber_efftex_common_roketthrust03_texture_name[14] __attribute__((aligned(4))) = "roketthrust03";

char death_chamber_efftex_common_roketthrust04_texture_name[14] __attribute__((aligned(4))) = "roketthrust04";

char death_chamber_efftex_common_roketthrust05_texture_name[14] __attribute__((aligned(4))) = "roketthrust05";

char death_chamber_efftex_common_roketthrust06_texture_name[14] __attribute__((aligned(4))) = "roketthrust06";

char death_chamber_efftex_common_roketthrust07_texture_name[14] __attribute__((aligned(4))) = "roketthrust07";

char death_chamber_efftex_common_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

char death_chamber_efftex_common_snowp01_texture_name[8] __attribute__((aligned(4))) = "snowp01";

char death_chamber_efftex_common_snowp02_texture_name[8] __attribute__((aligned(4))) = "snowp02";

char death_chamber_efftex_common_snowp03_texture_name[8] __attribute__((aligned(4))) = "snowp03";

char death_chamber_efftex_common_snowp04_texture_name[8] __attribute__((aligned(4))) = "snowp04";

char death_chamber_efftex_common_snowp05_texture_name[8] __attribute__((aligned(4))) = "snowp05";

char death_chamber_efftex_common_snowp06_texture_name[8] __attribute__((aligned(4))) = "snowp06";

char death_chamber_efftex_common_snowp07_texture_name[8] __attribute__((aligned(4))) = "snowp07";

char death_chamber_efftex_common_snowp08_texture_name[8] __attribute__((aligned(4))) = "snowp08";

char death_chamber_efftex_common_splash_a01_texture_name[11] __attribute__((aligned(4))) = "splash_a01";

char death_chamber_efftex_common_splash_a02_texture_name[11] __attribute__((aligned(4))) = "splash_a02";

char death_chamber_efftex_common_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char death_chamber_efftex_common_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char death_chamber_efftex_common_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char death_chamber_efftex_common_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char death_chamber_efftex_common_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char death_chamber_efftex_common_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

char death_chamber_efftex_common_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char death_chamber_efftex_common_watercolumn01_texture_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg25D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(death_chamber_efftex_common_barria_n01_texture_name) },
    { EfftexCommonTextureNames_fields_1(death_chamber_efftex_common_barria_n02_texture_name) },
    { EfftexCommonTextureNames_fields_2(death_chamber_efftex_common_barria_n03_texture_name) },
    { EfftexCommonTextureNames_fields_3(death_chamber_efftex_common_barria_n04_texture_name) },
    { EfftexCommonTextureNames_fields_4(death_chamber_efftex_common_barria_n05_texture_name) },
    { EfftexCommonTextureNames_fields_5(death_chamber_efftex_common_barria_n06_texture_name) },
    { EfftexCommonTextureNames_fields_6(death_chamber_efftex_common_barria_n07_texture_name) },
    { EfftexCommonTextureNames_fields_7(death_chamber_efftex_common_barria_n08_texture_name) },
    { EfftexCommonTextureNames_fields_8(death_chamber_efftex_common_barria_t01_texture_name) },
    { EfftexCommonTextureNames_fields_9(death_chamber_efftex_common_barria_t02_texture_name) },
    { EfftexCommonTextureNames_fields_10(death_chamber_efftex_common_barria_t03_texture_name) },
    { EfftexCommonTextureNames_fields_11(death_chamber_efftex_common_barria_t04_texture_name) },
    { EfftexCommonTextureNames_fields_12(death_chamber_efftex_common_barria_t05_texture_name) },
    { EfftexCommonTextureNames_fields_13(death_chamber_efftex_common_barria_t06_texture_name) },
    { EfftexCommonTextureNames_fields_14(death_chamber_efftex_common_barria_t07_texture_name) },
    { EfftexCommonTextureNames_fields_15(death_chamber_efftex_common_barria_t08_texture_name) },
    { EfftexCommonTextureNames_fields_16(death_chamber_efftex_common_barria_t09_texture_name) },
    { EfftexCommonTextureNames_fields_17(death_chamber_efftex_common_barria_t10_texture_name) },
    { EfftexCommonTextureNames_fields_18(death_chamber_efftex_common_barria_t11_texture_name) },
    { EfftexCommonTextureNames_fields_19(death_chamber_efftex_common_bomb01_texture_name) },
    { EfftexCommonTextureNames_fields_20(death_chamber_efftex_common_bomb02_texture_name) },
    { EfftexCommonTextureNames_fields_21(death_chamber_efftex_common_bomb03_texture_name) },
    { EfftexCommonTextureNames_fields_22(death_chamber_efftex_common_bomb04_texture_name) },
    { EfftexCommonTextureNames_fields_23(death_chamber_efftex_common_bomb05_texture_name) },
    { EfftexCommonTextureNames_fields_24(death_chamber_efftex_common_bomb06_texture_name) },
    { EfftexCommonTextureNames_fields_25(death_chamber_efftex_common_bomb07_texture_name) },
    { EfftexCommonTextureNames_fields_26(death_chamber_efftex_common_bomb08_texture_name) },
    { EfftexCommonTextureNames_fields_27(death_chamber_efftex_common_bomb09_texture_name) },
    { EfftexCommonTextureNames_fields_28(death_chamber_efftex_common_bomb10_texture_name) },
    { EfftexCommonTextureNames_fields_29(death_chamber_efftex_common_bomb11_texture_name) },
    { EfftexCommonTextureNames_fields_30(death_chamber_efftex_common_bomb12_texture_name) },
    { EfftexCommonTextureNames_fields_31(death_chamber_efftex_common_bomb13_texture_name) },
    { EfftexCommonTextureNames_fields_32(death_chamber_efftex_common_bomb14_texture_name) },
    { EfftexCommonTextureNames_fields_33(death_chamber_efftex_common_bomb15_texture_name) },
    { EfftexCommonTextureNames_fields_34(death_chamber_efftex_common_bomb16_texture_name) },
    { EfftexCommonTextureNames_fields_35(death_chamber_efftex_common_bubble_texture_name) },
    { EfftexCommonTextureNames_fields_36(death_chamber_efftex_common_dust01_texture_name) },
    { EfftexCommonTextureNames_fields_37(death_chamber_efftex_common_dust02_texture_name) },
    { EfftexCommonTextureNames_fields_38(death_chamber_efftex_common_dust03_texture_name) },
    { EfftexCommonTextureNames_fields_39(death_chamber_efftex_common_dust04_texture_name) },
    { EfftexCommonTextureNames_fields_40(death_chamber_efftex_common_dust05_texture_name) },
    { EfftexCommonTextureNames_fields_41(death_chamber_efftex_common_dust06_texture_name) },
    { EfftexCommonTextureNames_fields_42(death_chamber_efftex_common_dust07_texture_name) },
    { EfftexCommonTextureNames_fields_43(death_chamber_efftex_common_dust08_texture_name) },
    { EfftexCommonTextureNames_fields_44(death_chamber_efftex_common_exp01_texture_name) },
    { EfftexCommonTextureNames_fields_45(death_chamber_efftex_common_exp02_texture_name) },
    { EfftexCommonTextureNames_fields_46(death_chamber_efftex_common_exp03_texture_name) },
    { EfftexCommonTextureNames_fields_47(death_chamber_efftex_common_exp04_texture_name) },
    { EfftexCommonTextureNames_fields_48(death_chamber_efftex_common_exp05_texture_name) },
    { EfftexCommonTextureNames_fields_49(death_chamber_efftex_common_exp06_texture_name) },
    { EfftexCommonTextureNames_fields_50(death_chamber_efftex_common_exp07_texture_name) },
    { EfftexCommonTextureNames_fields_51(death_chamber_efftex_common_exp08_texture_name) },
    { EfftexCommonTextureNames_fields_52(death_chamber_efftex_common_flame01_texture_name) },
    { EfftexCommonTextureNames_fields_53(death_chamber_efftex_common_flame02_texture_name) },
    { EfftexCommonTextureNames_fields_54(death_chamber_efftex_common_flame03_texture_name) },
    { EfftexCommonTextureNames_fields_55(death_chamber_efftex_common_flame04_texture_name) },
    { EfftexCommonTextureNames_fields_56(death_chamber_efftex_common_flame05_texture_name) },
    { EfftexCommonTextureNames_fields_57(death_chamber_efftex_common_flame06_texture_name) },
    { EfftexCommonTextureNames_fields_58(death_chamber_efftex_common_flame07_texture_name) },
    { EfftexCommonTextureNames_fields_59(death_chamber_efftex_common_flame08_texture_name) },
    { EfftexCommonTextureNames_fields_60(death_chamber_efftex_common_flame09_texture_name) },
    { EfftexCommonTextureNames_fields_61(death_chamber_efftex_common_flame10_texture_name) },
    { EfftexCommonTextureNames_fields_62(death_chamber_efftex_common_kiran01_texture_name) },
    { EfftexCommonTextureNames_fields_63(death_chamber_efftex_common_kiran02_texture_name) },
    { EfftexCommonTextureNames_fields_64(death_chamber_efftex_common_kiran03_texture_name) },
    { EfftexCommonTextureNames_fields_65(death_chamber_efftex_common_kiran04_texture_name) },
    { EfftexCommonTextureNames_fields_66(death_chamber_efftex_common_lens01_texture_name) },
    { EfftexCommonTextureNames_fields_67(death_chamber_efftex_common_lens02_texture_name) },
    { EfftexCommonTextureNames_fields_68(death_chamber_efftex_common_lens03_texture_name) },
    { EfftexCommonTextureNames_fields_69(death_chamber_efftex_common_lens04_texture_name) },
    { EfftexCommonTextureNames_fields_70(death_chamber_efftex_common_lens05_texture_name) },
    { EfftexCommonTextureNames_fields_71(death_chamber_efftex_common_lens06_texture_name) },
    { EfftexCommonTextureNames_fields_72(death_chamber_efftex_common_lens07_texture_name) },
    { EfftexCommonTextureNames_fields_73(death_chamber_efftex_common_muteki01_texture_name) },
    { EfftexCommonTextureNames_fields_74(death_chamber_efftex_common_muteki02_texture_name) },
    { EfftexCommonTextureNames_fields_75(death_chamber_efftex_common_muteki03_texture_name) },
    { EfftexCommonTextureNames_fields_76(death_chamber_efftex_common_muteki04_texture_name) },
    { EfftexCommonTextureNames_fields_77(death_chamber_efftex_common_muteki05_texture_name) },
    { EfftexCommonTextureNames_fields_78(death_chamber_efftex_common_muteki06_texture_name) },
    { EfftexCommonTextureNames_fields_79(death_chamber_efftex_common_muteki07_texture_name) },
    { EfftexCommonTextureNames_fields_80(death_chamber_efftex_common_muteki08_texture_name) },
    { EfftexCommonTextureNames_fields_81(death_chamber_efftex_common_mutekiball_texture_name) },
    { EfftexCommonTextureNames_fields_82(death_chamber_efftex_common_p_exp_texture_name) },
    { EfftexCommonTextureNames_fields_83(death_chamber_efftex_common_pan_jetb01_texture_name) },
    { EfftexCommonTextureNames_fields_84(death_chamber_efftex_common_pan_jetb02_texture_name) },
    { EfftexCommonTextureNames_fields_85(death_chamber_efftex_common_pan_jetb03_texture_name) },
    { EfftexCommonTextureNames_fields_86(death_chamber_efftex_common_panlight_texture_name) },
    { EfftexCommonTextureNames_fields_87(death_chamber_efftex_common_ring01_texture_name) },
    { EfftexCommonTextureNames_fields_88(death_chamber_efftex_common_ring02_texture_name) },
    { EfftexCommonTextureNames_fields_89(death_chamber_efftex_common_ring03_texture_name) },
    { EfftexCommonTextureNames_fields_90(death_chamber_efftex_common_ring04_texture_name) },
    { EfftexCommonTextureNames_fields_91(death_chamber_efftex_common_ring05_texture_name) },
    { EfftexCommonTextureNames_fields_92(death_chamber_efftex_common_ring06_texture_name) },
    { EfftexCommonTextureNames_fields_93(death_chamber_efftex_common_ring07_texture_name) },
    { EfftexCommonTextureNames_fields_94(death_chamber_efftex_common_ring08_texture_name) },
    { EfftexCommonTextureNames_fields_95(death_chamber_efftex_common_roketthrust01_texture_name) },
    { EfftexCommonTextureNames_fields_96(death_chamber_efftex_common_roketthrust02_texture_name) },
    { EfftexCommonTextureNames_fields_97(death_chamber_efftex_common_roketthrust03_texture_name) },
    { EfftexCommonTextureNames_fields_98(death_chamber_efftex_common_roketthrust04_texture_name) },
    { EfftexCommonTextureNames_fields_99(death_chamber_efftex_common_roketthrust05_texture_name) },
    { EfftexCommonTextureNames_fields_100(death_chamber_efftex_common_roketthrust06_texture_name) },
    { EfftexCommonTextureNames_fields_101(death_chamber_efftex_common_roketthrust07_texture_name) },
    { EfftexCommonTextureNames_fields_102(death_chamber_efftex_common_roketthrust08_texture_name) },
    { EfftexCommonTextureNames_fields_103(death_chamber_efftex_common_snowp01_texture_name) },
    { EfftexCommonTextureNames_fields_104(death_chamber_efftex_common_snowp02_texture_name) },
    { EfftexCommonTextureNames_fields_105(death_chamber_efftex_common_snowp03_texture_name) },
    { EfftexCommonTextureNames_fields_106(death_chamber_efftex_common_snowp04_texture_name) },
    { EfftexCommonTextureNames_fields_107(death_chamber_efftex_common_snowp05_texture_name) },
    { EfftexCommonTextureNames_fields_108(death_chamber_efftex_common_snowp06_texture_name) },
    { EfftexCommonTextureNames_fields_109(death_chamber_efftex_common_snowp07_texture_name) },
    { EfftexCommonTextureNames_fields_110(death_chamber_efftex_common_snowp08_texture_name) },
    { EfftexCommonTextureNames_fields_111(death_chamber_efftex_common_splash_a01_texture_name) },
    { EfftexCommonTextureNames_fields_112(death_chamber_efftex_common_splash_a02_texture_name) },
    { EfftexCommonTextureNames_fields_113(death_chamber_efftex_common_splash_a03_texture_name) },
    { EfftexCommonTextureNames_fields_114(death_chamber_efftex_common_splash_a04_texture_name) },
    { EfftexCommonTextureNames_fields_115(death_chamber_efftex_common_splash_a05_texture_name) },
    { EfftexCommonTextureNames_fields_116(death_chamber_efftex_common_splash_a06_texture_name) },
    { EfftexCommonTextureNames_fields_117(death_chamber_efftex_common_splash_a07_texture_name) },
    { EfftexCommonTextureNames_fields_118(death_chamber_efftex_common_splash_a08_texture_name) },
    { EfftexCommonTextureNames_fields_119(death_chamber_efftex_common_tsuchi_yama_texture_name) },
    { EfftexCommonTextureNames_fields_120(death_chamber_efftex_common_watercolumn01_texture_name) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg25D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char ObjtexStg25TextureNames_dz_dc_bat64_texture_name[12] __attribute__((aligned(4))) = "dz_dc_bat64";

char ObjtexStg25TextureNames_dz_dc_biribiri512_texture_name[18] __attribute__((aligned(4))) = "dz_dc_biribiri512";

char ObjtexStg25TextureNames_dz_dc_bugornament128_texture_name[21] __attribute__((aligned(4))) = "dz_dc_bugornament128";

char ObjtexStg25TextureNames_dz_dc_doorside_texture_name[15] __attribute__((aligned(4))) = "dz_dc_doorside";

char ObjtexStg25TextureNames_dz_dc_doorsidesmall_texture_name[20] __attribute__((aligned(4))) = "dz_dc_doorsidesmall";

char ObjtexStg25TextureNames_dz_dc_doorside_lite_texture_name[20] __attribute__((aligned(4))) = "dz_dc_doorside_lite";

char ObjtexStg25TextureNames_dz_dc_firemouth256_texture_name[19] __attribute__((aligned(4))) = "dz_dc_firemouth256";

char ObjtexStg25TextureNames_dz_dc_firepot128_texture_name[17] __attribute__((aligned(4))) = "dz_dc_firepot128";

char death_chamber_blue_fire_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue01";

char death_chamber_green_fire_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green01";

char death_chamber_red_fire_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red01";

char ObjtexStg25TextureNames_dz_dc_lionhead64_texture_name[17] __attribute__((aligned(4))) = "dz_dc_lionhead64";

char ObjtexStg25TextureNames_dz_dc_mapdot_texture_name[13] __attribute__((aligned(4))) = "dz_dc_mapdot";

char ObjtexStg25TextureNames_dz_dc_mapletter_texture_name[16] __attribute__((aligned(4))) = "dz_dc_mapletter";

char ObjtexStg25TextureNames_dz_dc_mapside_texture_name[14] __attribute__((aligned(4))) = "dz_dc_mapside";

char ObjtexStg25TextureNames_dz_dc_marukage32_texture_name[17] __attribute__((aligned(4))) = "dz_dc_marukage32";

char ObjtexStg25TextureNames_dz_dc_marukage64_texture_name[17] __attribute__((aligned(4))) = "dz_dc_marukage64";

char ObjtexStg25TextureNames_dz_dc_mechanix128a_texture_name[19] __attribute__((aligned(4))) = "dz_dc_mechanix128a";

char ObjtexStg25TextureNames_dz_dc_mechanix128b_texture_name[19] __attribute__((aligned(4))) = "dz_dc_mechanix128b";

char ObjtexStg25TextureNames_dz_dc_mechanix64a_texture_name[18] __attribute__((aligned(4))) = "dz_dc_mechanix64a";

char ObjtexStg25TextureNames_dz_dc_mechanix64b_texture_name[18] __attribute__((aligned(4))) = "dz_dc_mechanix64b";

char ObjtexStg25TextureNames_dz_dc_mechanix64c_texture_name[18] __attribute__((aligned(4))) = "dz_dc_mechanix64c";

char ObjtexStg25TextureNames_dz_dc_mechanix64d_texture_name[18] __attribute__((aligned(4))) = "dz_dc_mechanix64d";

char ObjtexStg25TextureNames_dz_dc_mikosi128_texture_name[16] __attribute__((aligned(4))) = "dz_dc_mikosi128";

char ObjtexStg25TextureNames_dz_dc_mikosi_core64_texture_name[20] __attribute__((aligned(4))) = "dz_dc_mikosi_core64";

char ObjtexStg25TextureNames_dz_dc_mikosi_guard64_texture_name[21] __attribute__((aligned(4))) = "dz_dc_mikosi_guard64";

char ObjtexStg25TextureNames_dz_dc_mikosi_top64_texture_name[19] __attribute__((aligned(4))) = "dz_dc_mikosi_top64";

char ObjtexStg25TextureNames_dz_dc_scorpio128_texture_name[17] __attribute__((aligned(4))) = "dz_dc_scorpio128";

char ObjtexStg25TextureNames_dz_dc_storebox128_texture_name[18] __attribute__((aligned(4))) = "dz_dc_storebox128";

char ObjtexStg25TextureNames_dz_dc_storebox_top128_texture_name[22] __attribute__((aligned(4))) = "dz_dc_storebox_top128";

char ObjtexStg25TextureNames_dz_dc_takarabako128_texture_name[20] __attribute__((aligned(4))) = "dz_dc_takarabako128";

char ObjtexStg25TextureNames_dz_dc_torchkage32_texture_name[18] __attribute__((aligned(4))) = "dz_dc_torchkage32";

char ObjtexStg25TextureNames_dz_dc_torch_stick128_texture_name[21] __attribute__((aligned(4))) = "dz_dc_torch_stick128";

char ObjtexStg25TextureNames_dz_dc_wallpaint_bird256_texture_name[24] __attribute__((aligned(4))) = "dz_dc_wallpaint_bird256";

char ObjtexStg25TextureNames_dz_dc_wallpaint_goat256_texture_name[24] __attribute__((aligned(4))) = "dz_dc_wallpaint_goat256";

char ObjtexStg25TextureNames_dz_dc_wallpaint_lion256_texture_name[24] __attribute__((aligned(4))) = "dz_dc_wallpaint_lion256";

char death_chamber_egg_key_surface_texture_name[15] __attribute__((aligned(4))) = "dz_eq_eggkey64";

char death_chamber_egg_key_eye_texture_name[18] __attribute__((aligned(4))) = "dz_eq_eggkeyeye16";

char death_chamber_egg_key_metal_texture_name[21] __attribute__((aligned(4))) = "dz_eq_eggkey_metal64";

char ObjtexStg25TextureNames_dz_ghostceilingdoor_texture_name[20] __attribute__((aligned(4))) = "dz_ghostceilingdoor";

char ObjtexStg25TextureNames_dz_kankyou128_texture_name[14] __attribute__((aligned(4))) = "dz_kankyou128";

char ObjtexStg25TextureNames_dz_sand_texture_name[8] __attribute__((aligned(4))) = "dz_sand";

char ObjtexStg25TextureNames_dz_sandglass_body128_texture_name[21] __attribute__((aligned(4))) = "dz_sandglass_body128";

char ObjtexStg25TextureNames_dz_sandglass_buttan128_texture_name[23] __attribute__((aligned(4))) = "dz_sandglass_buttan128";

char ObjtexStg25TextureNames_dz_sandglass_edge32_texture_name[20] __attribute__((aligned(4))) = "dz_sandglass_edge32";

char ObjtexStg25TextureNames_dz_sandglass_sand64_texture_name[20] __attribute__((aligned(4))) = "dz_sandglass_sand64";

char ObjtexStg25TextureNames_dz_vertical_warpwall_texture_name[21] __attribute__((aligned(4))) = "dz_vertical_warpwall";

char ObjtexStg25TextureNames_kd_dc_sekizo1_texture_name[14] __attribute__((aligned(4))) = "kd_dc_sekizo1";

char ObjtexStg25TextureNames_kd_dc_yuka2_texture_name[12] __attribute__((aligned(4))) = "kd_dc_yuka2";

char ObjtexStg25TextureNames_kd_dc_yuka4_texture_name[12] __attribute__((aligned(4))) = "kd_dc_yuka4";

char ObjtexStg25TextureNames_miu32_mi001_texture_name[12] __attribute__((aligned(4))) = "miu32_mi001";

NJS_TEXNAME ObjtexStg25TextureNames[51] = {
#include "assets/stg25D/ObjtexStg25TextureNames.inc"
    { ObjtexStg25TextureNames_fields_0(ObjtexStg25TextureNames_dz_dc_bat64_texture_name) },
    { ObjtexStg25TextureNames_fields_1(ObjtexStg25TextureNames_dz_dc_biribiri512_texture_name) },
    { ObjtexStg25TextureNames_fields_2(ObjtexStg25TextureNames_dz_dc_bugornament128_texture_name) },
    { ObjtexStg25TextureNames_fields_3(ObjtexStg25TextureNames_dz_dc_doorside_texture_name) },
    { ObjtexStg25TextureNames_fields_4(ObjtexStg25TextureNames_dz_dc_doorsidesmall_texture_name) },
    { ObjtexStg25TextureNames_fields_5(ObjtexStg25TextureNames_dz_dc_doorside_lite_texture_name) },
    { ObjtexStg25TextureNames_fields_6(ObjtexStg25TextureNames_dz_dc_firemouth256_texture_name) },
    { ObjtexStg25TextureNames_fields_7(ObjtexStg25TextureNames_dz_dc_firepot128_texture_name) },
    { ObjtexStg25TextureNames_fields_8(death_chamber_blue_fire_texture_name) },
    { ObjtexStg25TextureNames_fields_9(death_chamber_green_fire_texture_name) },
    { ObjtexStg25TextureNames_fields_10(death_chamber_red_fire_texture_name) },
    { ObjtexStg25TextureNames_fields_11(ObjtexStg25TextureNames_dz_dc_lionhead64_texture_name) },
    { ObjtexStg25TextureNames_fields_12(ObjtexStg25TextureNames_dz_dc_mapdot_texture_name) },
    { ObjtexStg25TextureNames_fields_13(ObjtexStg25TextureNames_dz_dc_mapletter_texture_name) },
    { ObjtexStg25TextureNames_fields_14(ObjtexStg25TextureNames_dz_dc_mapside_texture_name) },
    { ObjtexStg25TextureNames_fields_15(ObjtexStg25TextureNames_dz_dc_marukage32_texture_name) },
    { ObjtexStg25TextureNames_fields_16(ObjtexStg25TextureNames_dz_dc_marukage64_texture_name) },
    { ObjtexStg25TextureNames_fields_17(ObjtexStg25TextureNames_dz_dc_mechanix128a_texture_name) },
    { ObjtexStg25TextureNames_fields_18(ObjtexStg25TextureNames_dz_dc_mechanix128b_texture_name) },
    { ObjtexStg25TextureNames_fields_19(ObjtexStg25TextureNames_dz_dc_mechanix64a_texture_name) },
    { ObjtexStg25TextureNames_fields_20(ObjtexStg25TextureNames_dz_dc_mechanix64b_texture_name) },
    { ObjtexStg25TextureNames_fields_21(ObjtexStg25TextureNames_dz_dc_mechanix64c_texture_name) },
    { ObjtexStg25TextureNames_fields_22(ObjtexStg25TextureNames_dz_dc_mechanix64d_texture_name) },
    { ObjtexStg25TextureNames_fields_23(ObjtexStg25TextureNames_dz_dc_mikosi128_texture_name) },
    { ObjtexStg25TextureNames_fields_24(ObjtexStg25TextureNames_dz_dc_mikosi_core64_texture_name) },
    { ObjtexStg25TextureNames_fields_25(ObjtexStg25TextureNames_dz_dc_mikosi_guard64_texture_name) },
    { ObjtexStg25TextureNames_fields_26(ObjtexStg25TextureNames_dz_dc_mikosi_top64_texture_name) },
    { ObjtexStg25TextureNames_fields_27(ObjtexStg25TextureNames_dz_dc_scorpio128_texture_name) },
    { ObjtexStg25TextureNames_fields_28(ObjtexStg25TextureNames_dz_dc_storebox128_texture_name) },
    { ObjtexStg25TextureNames_fields_29(ObjtexStg25TextureNames_dz_dc_storebox_top128_texture_name) },
    { ObjtexStg25TextureNames_fields_30(ObjtexStg25TextureNames_dz_dc_takarabako128_texture_name) },
    { ObjtexStg25TextureNames_fields_31(ObjtexStg25TextureNames_dz_dc_torchkage32_texture_name) },
    { ObjtexStg25TextureNames_fields_32(ObjtexStg25TextureNames_dz_dc_torch_stick128_texture_name) },
    { ObjtexStg25TextureNames_fields_33(ObjtexStg25TextureNames_dz_dc_wallpaint_bird256_texture_name) },
    { ObjtexStg25TextureNames_fields_34(ObjtexStg25TextureNames_dz_dc_wallpaint_goat256_texture_name) },
    { ObjtexStg25TextureNames_fields_35(ObjtexStg25TextureNames_dz_dc_wallpaint_lion256_texture_name) },
    { ObjtexStg25TextureNames_fields_36(death_chamber_egg_key_surface_texture_name) },
    { ObjtexStg25TextureNames_fields_37(death_chamber_egg_key_eye_texture_name) },
    { ObjtexStg25TextureNames_fields_38(death_chamber_egg_key_metal_texture_name) },
    { ObjtexStg25TextureNames_fields_39(ObjtexStg25TextureNames_dz_ghostceilingdoor_texture_name) },
    { ObjtexStg25TextureNames_fields_40(ObjtexStg25TextureNames_dz_kankyou128_texture_name) },
    { ObjtexStg25TextureNames_fields_41(ObjtexStg25TextureNames_dz_sand_texture_name) },
    { ObjtexStg25TextureNames_fields_42(ObjtexStg25TextureNames_dz_sandglass_body128_texture_name) },
    { ObjtexStg25TextureNames_fields_43(ObjtexStg25TextureNames_dz_sandglass_buttan128_texture_name) },
    { ObjtexStg25TextureNames_fields_44(ObjtexStg25TextureNames_dz_sandglass_edge32_texture_name) },
    { ObjtexStg25TextureNames_fields_45(ObjtexStg25TextureNames_dz_sandglass_sand64_texture_name) },
    { ObjtexStg25TextureNames_fields_46(ObjtexStg25TextureNames_dz_vertical_warpwall_texture_name) },
    { ObjtexStg25TextureNames_fields_47(ObjtexStg25TextureNames_kd_dc_sekizo1_texture_name) },
    { ObjtexStg25TextureNames_fields_48(ObjtexStg25TextureNames_kd_dc_yuka2_texture_name) },
    { ObjtexStg25TextureNames_fields_49(ObjtexStg25TextureNames_kd_dc_yuka4_texture_name) },
    { ObjtexStg25TextureNames_fields_50(ObjtexStg25TextureNames_miu32_mi001_texture_name) },
};

NJS_TEXLIST ObjtexStg25Textures = {
#include "assets/stg25D/ObjtexStg25Textures.inc"
    ObjtexStg25Textures_fields_0(ObjtexStg25TextureNames)
};

char Stg25FireBlueTextureNames_dz_dc_hi_blue02_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue02";

char Stg25FireBlueTextureNames_dz_dc_hi_blue03_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue03";

char Stg25FireBlueTextureNames_dz_dc_hi_blue04_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue04";

char Stg25FireBlueTextureNames_dz_dc_hi_blue05_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue05";

char Stg25FireBlueTextureNames_dz_dc_hi_blue06_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue06";

char Stg25FireBlueTextureNames_dz_dc_hi_blue07_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue07";

char Stg25FireBlueTextureNames_dz_dc_hi_blue08_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue08";

char Stg25FireBlueTextureNames_dz_dc_hi_blue09_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue09";

char Stg25FireBlueTextureNames_dz_dc_hi_blue10_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue10";

char Stg25FireBlueTextureNames_dz_dc_hi_blue11_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue11";

char Stg25FireBlueTextureNames_dz_dc_hi_blue12_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue12";

char Stg25FireBlueTextureNames_dz_dc_hi_blue13_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue13";

char Stg25FireBlueTextureNames_dz_dc_hi_blue14_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue14";

char Stg25FireBlueTextureNames_dz_dc_hi_blue15_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue15";

char Stg25FireBlueTextureNames_dz_dc_hi_blue16_texture_name[16] __attribute__((aligned(4))) = "dz_dc_hi_blue16";

NJS_TEXNAME Stg25FireBlueTextureNames[16] = {
#include "assets/stg25D/Stg25FireBlueTextureNames.inc"
    { Stg25FireBlueTextureNames_fields_0(death_chamber_blue_fire_texture_name) },
    { Stg25FireBlueTextureNames_fields_1(Stg25FireBlueTextureNames_dz_dc_hi_blue02_texture_name) },
    { Stg25FireBlueTextureNames_fields_2(Stg25FireBlueTextureNames_dz_dc_hi_blue03_texture_name) },
    { Stg25FireBlueTextureNames_fields_3(Stg25FireBlueTextureNames_dz_dc_hi_blue04_texture_name) },
    { Stg25FireBlueTextureNames_fields_4(Stg25FireBlueTextureNames_dz_dc_hi_blue05_texture_name) },
    { Stg25FireBlueTextureNames_fields_5(Stg25FireBlueTextureNames_dz_dc_hi_blue06_texture_name) },
    { Stg25FireBlueTextureNames_fields_6(Stg25FireBlueTextureNames_dz_dc_hi_blue07_texture_name) },
    { Stg25FireBlueTextureNames_fields_7(Stg25FireBlueTextureNames_dz_dc_hi_blue08_texture_name) },
    { Stg25FireBlueTextureNames_fields_8(Stg25FireBlueTextureNames_dz_dc_hi_blue09_texture_name) },
    { Stg25FireBlueTextureNames_fields_9(Stg25FireBlueTextureNames_dz_dc_hi_blue10_texture_name) },
    { Stg25FireBlueTextureNames_fields_10(Stg25FireBlueTextureNames_dz_dc_hi_blue11_texture_name) },
    { Stg25FireBlueTextureNames_fields_11(Stg25FireBlueTextureNames_dz_dc_hi_blue12_texture_name) },
    { Stg25FireBlueTextureNames_fields_12(Stg25FireBlueTextureNames_dz_dc_hi_blue13_texture_name) },
    { Stg25FireBlueTextureNames_fields_13(Stg25FireBlueTextureNames_dz_dc_hi_blue14_texture_name) },
    { Stg25FireBlueTextureNames_fields_14(Stg25FireBlueTextureNames_dz_dc_hi_blue15_texture_name) },
    { Stg25FireBlueTextureNames_fields_15(Stg25FireBlueTextureNames_dz_dc_hi_blue16_texture_name) },
};

NJS_TEXLIST Stg25FireBlueTextures = {
#include "assets/stg25D/Stg25FireBlueTextures.inc"
    Stg25FireBlueTextures_fields_0(Stg25FireBlueTextureNames)
};

char Stg25FireGreenTextureNames_dz_dc_hi_green02_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green02";

char Stg25FireGreenTextureNames_dz_dc_hi_green03_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green03";

char Stg25FireGreenTextureNames_dz_dc_hi_green04_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green04";

char Stg25FireGreenTextureNames_dz_dc_hi_green05_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green05";

char Stg25FireGreenTextureNames_dz_dc_hi_green06_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green06";

char Stg25FireGreenTextureNames_dz_dc_hi_green07_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green07";

char Stg25FireGreenTextureNames_dz_dc_hi_green08_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green08";

char Stg25FireGreenTextureNames_dz_dc_hi_green09_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green09";

char Stg25FireGreenTextureNames_dz_dc_hi_green10_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green10";

char Stg25FireGreenTextureNames_dz_dc_hi_green11_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green11";

char Stg25FireGreenTextureNames_dz_dc_hi_green12_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green12";

char Stg25FireGreenTextureNames_dz_dc_hi_green13_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green13";

char Stg25FireGreenTextureNames_dz_dc_hi_green14_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green14";

char Stg25FireGreenTextureNames_dz_dc_hi_green15_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green15";

char Stg25FireGreenTextureNames_dz_dc_hi_green16_texture_name[17] __attribute__((aligned(4))) = "dz_dc_hi_green16";

NJS_TEXNAME Stg25FireGreenTextureNames[16] = {
#include "assets/stg25D/Stg25FireGreenTextureNames.inc"
    { Stg25FireGreenTextureNames_fields_0(death_chamber_green_fire_texture_name) },
    { Stg25FireGreenTextureNames_fields_1(Stg25FireGreenTextureNames_dz_dc_hi_green02_texture_name) },
    { Stg25FireGreenTextureNames_fields_2(Stg25FireGreenTextureNames_dz_dc_hi_green03_texture_name) },
    { Stg25FireGreenTextureNames_fields_3(Stg25FireGreenTextureNames_dz_dc_hi_green04_texture_name) },
    { Stg25FireGreenTextureNames_fields_4(Stg25FireGreenTextureNames_dz_dc_hi_green05_texture_name) },
    { Stg25FireGreenTextureNames_fields_5(Stg25FireGreenTextureNames_dz_dc_hi_green06_texture_name) },
    { Stg25FireGreenTextureNames_fields_6(Stg25FireGreenTextureNames_dz_dc_hi_green07_texture_name) },
    { Stg25FireGreenTextureNames_fields_7(Stg25FireGreenTextureNames_dz_dc_hi_green08_texture_name) },
    { Stg25FireGreenTextureNames_fields_8(Stg25FireGreenTextureNames_dz_dc_hi_green09_texture_name) },
    { Stg25FireGreenTextureNames_fields_9(Stg25FireGreenTextureNames_dz_dc_hi_green10_texture_name) },
    { Stg25FireGreenTextureNames_fields_10(Stg25FireGreenTextureNames_dz_dc_hi_green11_texture_name) },
    { Stg25FireGreenTextureNames_fields_11(Stg25FireGreenTextureNames_dz_dc_hi_green12_texture_name) },
    { Stg25FireGreenTextureNames_fields_12(Stg25FireGreenTextureNames_dz_dc_hi_green13_texture_name) },
    { Stg25FireGreenTextureNames_fields_13(Stg25FireGreenTextureNames_dz_dc_hi_green14_texture_name) },
    { Stg25FireGreenTextureNames_fields_14(Stg25FireGreenTextureNames_dz_dc_hi_green15_texture_name) },
    { Stg25FireGreenTextureNames_fields_15(Stg25FireGreenTextureNames_dz_dc_hi_green16_texture_name) },
};

NJS_TEXLIST Stg25FireGreenTextures = {
#include "assets/stg25D/Stg25FireGreenTextures.inc"
    Stg25FireGreenTextures_fields_0(Stg25FireGreenTextureNames)
};

char Stg25FireRedTextureNames_dz_dc_hi_red02_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red02";

char Stg25FireRedTextureNames_dz_dc_hi_red03_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red03";

char Stg25FireRedTextureNames_dz_dc_hi_red04_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red04";

char Stg25FireRedTextureNames_dz_dc_hi_red05_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red05";

char Stg25FireRedTextureNames_dz_dc_hi_red06_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red06";

char Stg25FireRedTextureNames_dz_dc_hi_red07_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red07";

char Stg25FireRedTextureNames_dz_dc_hi_red08_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red08";

char Stg25FireRedTextureNames_dz_dc_hi_red09_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red09";

char Stg25FireRedTextureNames_dz_dc_hi_red10_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red10";

char Stg25FireRedTextureNames_dz_dc_hi_red11_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red11";

char Stg25FireRedTextureNames_dz_dc_hi_red12_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red12";

char Stg25FireRedTextureNames_dz_dc_hi_red13_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red13";

char Stg25FireRedTextureNames_dz_dc_hi_red14_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red14";

char Stg25FireRedTextureNames_dz_dc_hi_red15_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red15";

char Stg25FireRedTextureNames_dz_dc_hi_red16_texture_name[15] __attribute__((aligned(4))) = "dz_dc_hi_red16";

NJS_TEXNAME Stg25FireRedTextureNames[16] = {
#include "assets/stg25D/Stg25FireRedTextureNames.inc"
    { Stg25FireRedTextureNames_fields_0(death_chamber_red_fire_texture_name) },
    { Stg25FireRedTextureNames_fields_1(Stg25FireRedTextureNames_dz_dc_hi_red02_texture_name) },
    { Stg25FireRedTextureNames_fields_2(Stg25FireRedTextureNames_dz_dc_hi_red03_texture_name) },
    { Stg25FireRedTextureNames_fields_3(Stg25FireRedTextureNames_dz_dc_hi_red04_texture_name) },
    { Stg25FireRedTextureNames_fields_4(Stg25FireRedTextureNames_dz_dc_hi_red05_texture_name) },
    { Stg25FireRedTextureNames_fields_5(Stg25FireRedTextureNames_dz_dc_hi_red06_texture_name) },
    { Stg25FireRedTextureNames_fields_6(Stg25FireRedTextureNames_dz_dc_hi_red07_texture_name) },
    { Stg25FireRedTextureNames_fields_7(Stg25FireRedTextureNames_dz_dc_hi_red08_texture_name) },
    { Stg25FireRedTextureNames_fields_8(Stg25FireRedTextureNames_dz_dc_hi_red09_texture_name) },
    { Stg25FireRedTextureNames_fields_9(Stg25FireRedTextureNames_dz_dc_hi_red10_texture_name) },
    { Stg25FireRedTextureNames_fields_10(Stg25FireRedTextureNames_dz_dc_hi_red11_texture_name) },
    { Stg25FireRedTextureNames_fields_11(Stg25FireRedTextureNames_dz_dc_hi_red12_texture_name) },
    { Stg25FireRedTextureNames_fields_12(Stg25FireRedTextureNames_dz_dc_hi_red13_texture_name) },
    { Stg25FireRedTextureNames_fields_13(Stg25FireRedTextureNames_dz_dc_hi_red14_texture_name) },
    { Stg25FireRedTextureNames_fields_14(Stg25FireRedTextureNames_dz_dc_hi_red15_texture_name) },
    { Stg25FireRedTextureNames_fields_15(Stg25FireRedTextureNames_dz_dc_hi_red16_texture_name) },
};

NJS_TEXLIST Stg25FireRedTextures = {
#include "assets/stg25D/Stg25FireRedTextures.inc"
    Stg25FireRedTextures_fields_0(Stg25FireRedTextureNames)
};

char Stg25MapTextureNames_dz_dc_map01_texture_name[12] __attribute__((aligned(4))) = "dz_dc_map01";

NJS_TEXNAME Stg25MapTextureNames[1] = {
#include "assets/stg25D/Stg25MapTextureNames.inc"
    { Stg25MapTextureNames_fields_0(Stg25MapTextureNames_dz_dc_map01_texture_name) },
};

NJS_TEXLIST Stg25MapTextures = {
#include "assets/stg25D/Stg25MapTextures.inc"
    Stg25MapTextures_fields_0(Stg25MapTextureNames)
};

char EggconttexTextureNames_sikake_18_128e_texture_name[15] __attribute__((aligned(4))) = "sikake_18_128e";

char EggconttexTextureNames_sikake_20_128e_texture_name[15] __attribute__((aligned(4))) = "sikake_20_128e";

char EggconttexTextureNames_sikake_46_128e_texture_name[15] __attribute__((aligned(4))) = "sikake_46_128e";

char EggconttexTextureNames_sikake_47_128e_texture_name[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME EggconttexTextureNames[4] = {
#include "assets/stg25D/EggconttexTextureNames.inc"
    { EggconttexTextureNames_fields_0(EggconttexTextureNames_sikake_18_128e_texture_name) },
    { EggconttexTextureNames_fields_1(EggconttexTextureNames_sikake_20_128e_texture_name) },
    { EggconttexTextureNames_fields_2(EggconttexTextureNames_sikake_46_128e_texture_name) },
    { EggconttexTextureNames_fields_3(EggconttexTextureNames_sikake_47_128e_texture_name) },
};

NJS_TEXLIST EggconttexTextures = {
#include "assets/stg25D/EggconttexTextures.inc"
    EggconttexTextures_fields_0(EggconttexTextureNames)
};

NJS_TEXNAME shared_barrier_models_texture_names_copy[3] = {
#include "assets/stg25D/shared_barrier_models_texture_names_copy.inc"
    { shared_barrier_models_texture_names_copy_fields_0(death_chamber_egg_key_surface_texture_name) },
    { shared_barrier_models_texture_names_copy_fields_1(death_chamber_egg_key_metal_texture_name) },
    { shared_barrier_models_texture_names_copy_fields_2(death_chamber_egg_key_eye_texture_name) },
};

NJS_TEXLIST shared_barrier_texture_list = {
#include "assets/stg25D/shared_barrier_models_texture_lists_copy.inc"
    shared_barrier_models_texture_lists_copy_fields_0(shared_barrier_models_texture_names_copy)
};

Sint16 shared_barrier_models_signed_halfwords_1[672] = {
ASSET_shared_barrier_models_signed_halfwords_1
};

CnkNormalStream221 shared_barrier_models_cnk_normal_stream221_records = {
ASSET_shared_barrier_models_cnk_normal_stream221_records
};

NJS_CNK_MODEL death_chamber_emerald_primary_chunk_model = {
#include "assets/stg25D/shared_barrier_models_chunk_models_copy_1.inc"
    shared_barrier_models_chunk_models_copy_1_fields_0((Sint32*)&shared_barrier_models_cnk_normal_stream221_records, shared_barrier_models_signed_halfwords_1)
};

Sint16 shared_barrier_models_signed_halfwords_2[66] = {
ASSET_shared_barrier_models_signed_halfwords_2
};

CnkNormalStream16 shared_barrier_models_cnk_normal_stream16_records = {
ASSET_shared_barrier_models_cnk_normal_stream16_records
};

NJS_CNK_MODEL death_chamber_emerald_secondary_chunk_model = {
#include "assets/stg25D/shared_barrier_models_chunk_models_copy_2.inc"
    shared_barrier_models_chunk_models_copy_2_fields_0((Sint32*)&shared_barrier_models_cnk_normal_stream16_records, shared_barrier_models_signed_halfwords_2)
};

#include "samt/core.h"
#include "samt/sonic/texture.h"

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST death_chamber_pressure_switch_support_model_texture_list;
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST death_chamber_ef_tsuchi_texture_list;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST death_chamber_stage_texture_lists_31;
extern NJS_TEXLIST BubbleGCRippleTextures;
#include <common/mizugomi.h>
extern NJS_TEXLIST shared_barrier_texture_list;

extern NJS_TEXLIST *death_chamber_sdk_scene_assets_texture_lists[];
extern NJS_TEXLIST *death_chamber_emerald_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_ground_monitor_runtime_data_texture_lists[];
extern NJS_TEXLIST *death_chamber_final_chase_item_monitor_models_texture_list_table[];
extern NJS_TEXLIST *death_chamber_bunchin_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_rotating_platform_parameters_texture_lists[];
extern NJS_TEXLIST *death_chamber_ginja_sikake_01_15_models_texture_list_references[];
extern NJS_TEXLIST *death_chamber_ring_target_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_spring_platform_runtime_records_texture_lists[];
extern NJS_TEXLIST *dry_lagoon_chao_pipe_collision_and_origin_texture_lists[];
extern NJS_TEXLIST *death_chamber_ginja_geometry_texture_lists[];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_8[];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_9[];
extern NJS_TEXLIST *death_chamber_normal_chunk_bank_texture_lists[];
extern NJS_TEXLIST *egg_golem_eggman_movable_switch_settings_texture_lists[];
extern NJS_TEXLIST *death_chamber_skull_object_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_texture_list[];
extern NJS_TEXLIST *death_chamber_rotating_pickup_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_hint_box_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_model_resources_texture_lists[];
extern NJS_TEXLIST *death_chamber_platform_and_ring_effects_texture_lists_1[];
extern NJS_TEXLIST *death_chamber_platform_and_ring_effects_texture_lists_4[];
extern NJS_TEXLIST *death_chamber_platform_and_ring_effects_texture_lists_2[];
extern NJS_TEXLIST *death_chamber_chao_key_display_resources_texture_lists[];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_10[];
extern NJS_TEXLIST *death_chamber_particle_emitter_texture_lists[];
extern NJS_TEXLIST *death_chamber_omochao_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_platform_and_ring_effects_texture_lists_3[];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_5[];
extern NJS_TEXLIST *death_chamber_ceiling_door_resources_texture_lists_3[];
extern NJS_TEXLIST *death_chamber_sikake_46_47_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_firepot_models_texture_lists_1[];
extern NJS_TEXLIST *death_chamber_firemouth_models_texture_lists_1[];
extern NJS_TEXLIST *GlowBaseTextures[];
extern NJS_TEXLIST *death_chamber_torch_shadow_models_texture_lists_1[];
extern NJS_TEXLIST *death_chamber_mikosi_models_texture_lists_1[];
extern NJS_TEXLIST *death_chamber_mikosi_models_texture_lists_2[];
extern NJS_TEXLIST *death_chamber_treasure_chest_models_texture_lists_1[];
extern NJS_TEXLIST *death_chamber_treasure_chest_models_texture_lists_2[];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_7[];
extern NJS_TEXLIST *death_chamber_2p_wall_paint_models_texture_list_table[];
extern NJS_TEXLIST *VariantChunkTextures[];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_2[];
extern NJS_TEXLIST *death_chamber_vertical_warpwall_model_texture_lists_1[];
extern NJS_TEXLIST *death_chamber_vertical_warpwall_model_texture_lists_2[];
extern NJS_TEXLIST *death_chamber_scene_chunk_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_mechanix_b_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_6[];
extern NJS_TEXLIST *death_chamber_chunk_rotation_motion_texture_lists[];
extern NJS_TEXLIST *death_chamber_lionhead_model_texture_lists[];
extern NJS_TEXLIST *death_chamber_biribiri_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_3[];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_4[];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_1[];
extern NJS_TEXLIST *death_chamber_scorpio_surface_models_texture_lists[];
extern NJS_TEXLIST *death_chamber_bug_ornament_models_texture_lists[];

extern NJS_TEXLIST ObjtexStg25Textures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST Stg25FireBlueTextures;
extern NJS_TEXLIST Stg25FireGreenTextures;
extern NJS_TEXLIST Stg25FireRedTextures;
extern NJS_TEXLIST Stg25WaterTextures;
extern NJS_TEXLIST Stg25MapTextures;
extern NJS_TEXLIST EggconttexTextures;
extern NJS_TEXLIST death_chamber_render_objects_texture_list;

NJS_TEXLIST *death_chamber_barrier_models_texture_lists[19] = {
#include "assets/stg25D/death_chamber_barrier_models_texture_lists.inc"
    death_chamber_barrier_models_texture_lists_fields_0(&spring_TexList, &RingChunkTextureList, &death_chamber_pressure_switch_support_model_texture_list, &dash_pad_base_texture_list, &dash_pad_animated_texture_list, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &death_chamber_ef_tsuchi_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &death_chamber_stage_texture_lists_31, &BubbleGCRippleTextures, &MizugomiTextures, &shared_barrier_texture_list),
};

NJS_TEXLIST **ObjectTextureGroups[58] = {
    death_chamber_barrier_models_texture_lists, death_chamber_sdk_scene_assets_texture_lists, death_chamber_emerald_models_texture_lists, death_chamber_ground_monitor_runtime_data_texture_lists,
    death_chamber_final_chase_item_monitor_models_texture_list_table, death_chamber_bunchin_models_texture_lists, death_chamber_rotating_platform_parameters_texture_lists, death_chamber_ginja_sikake_01_15_models_texture_list_references,
    death_chamber_ring_target_models_texture_lists, death_chamber_spring_platform_runtime_records_texture_lists, dry_lagoon_chao_pipe_collision_and_origin_texture_lists, death_chamber_ginja_geometry_texture_lists,
    death_chamber_stage_texture_list_table_8, death_chamber_stage_texture_list_table_9, death_chamber_normal_chunk_bank_texture_lists, egg_golem_eggman_movable_switch_settings_texture_lists,
    death_chamber_skull_object_models_texture_lists, death_chamber_texture_list, death_chamber_rotating_pickup_models_texture_lists, death_chamber_hint_box_models_texture_lists,
    death_chamber_model_resources_texture_lists, death_chamber_platform_and_ring_effects_texture_lists_1, death_chamber_platform_and_ring_effects_texture_lists_4, death_chamber_platform_and_ring_effects_texture_lists_2,
    death_chamber_chao_key_display_resources_texture_lists, death_chamber_stage_texture_list_table_10, death_chamber_particle_emitter_texture_lists, death_chamber_omochao_models_texture_lists,
    death_chamber_platform_and_ring_effects_texture_lists_3, death_chamber_stage_texture_list_table_5, death_chamber_ceiling_door_resources_texture_lists_3, death_chamber_sikake_46_47_models_texture_lists,
    death_chamber_firepot_models_texture_lists_1, death_chamber_firemouth_models_texture_lists_1, GlowBaseTextures, death_chamber_torch_shadow_models_texture_lists_1,
    death_chamber_mikosi_models_texture_lists_1, death_chamber_mikosi_models_texture_lists_2, death_chamber_treasure_chest_models_texture_lists_1, death_chamber_treasure_chest_models_texture_lists_2,
    death_chamber_stage_texture_list_table_7, death_chamber_2p_wall_paint_models_texture_list_table, VariantChunkTextures, death_chamber_stage_texture_list_table_2,
    death_chamber_vertical_warpwall_model_texture_lists_1, death_chamber_vertical_warpwall_model_texture_lists_2, death_chamber_scene_chunk_models_texture_lists, death_chamber_mechanix_b_models_texture_lists,
    death_chamber_stage_texture_list_table_6, death_chamber_chunk_rotation_motion_texture_lists, death_chamber_lionhead_model_texture_lists, death_chamber_biribiri_models_texture_lists,
    death_chamber_stage_texture_list_table_3, death_chamber_stage_texture_list_table_4, death_chamber_stage_texture_list_table_1, death_chamber_scorpio_surface_models_texture_lists,
    death_chamber_bug_ornament_models_texture_lists, NULL,
};

char ObjtexStg25ArchiveName[13] __attribute__((aligned(4))) = "objtex_stg25";
char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";
char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";
char Stg25FireBlueArchiveName[16] __attribute__((aligned(4))) = "stg25_fire_blue";
char Stg25FireGreenArchiveName[17] __attribute__((aligned(4))) = "stg25_fire_green";
char Stg25FireRedArchiveName[15] __attribute__((aligned(4))) = "stg25_fire_red";
char Stg25WaterArchiveName[12] __attribute__((aligned(4))) = "stg25_water";
char Stg25MapArchiveName[10] __attribute__((aligned(4))) = "stg25_map";
char EggconttexArchiveName[11] __attribute__((aligned(4))) = "eggconttex";

TEX_PVMTABLE ObjectTextureArchives[11] = {
    { ObjtexStg25ArchiveName, &ObjtexStg25Textures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { Stg25FireBlueArchiveName, &Stg25FireBlueTextures },
    { Stg25FireGreenArchiveName, &Stg25FireGreenTextures },
    { Stg25FireRedArchiveName, &Stg25FireRedTextures },
    { Stg25WaterArchiveName, &Stg25WaterTextures },
    { Stg25MapArchiveName, &Stg25MapTextures },
    { EggconttexArchiveName, &EggconttexTextures },
    { NULL, &death_chamber_render_objects_texture_list },
    { NULL, NULL },
};
