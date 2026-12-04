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
#include <OBJECT/chunk_geometry.h>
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
extern char mad_space_scene_09_bombfire_texture_name[9];
extern char mad_space_itemp_10ring_name[13];
extern char mad_space_itemp_1up_name[10];
extern char mad_space_itemp_1up2_name[11];
extern char mad_space_itemp_1up3_name[11];
extern char mad_space_itemp_1up4_name[11];
extern char mad_space_itemp_1up5_name[11];
extern char mad_space_itemp_1up6_name[11];
extern char mad_space_itemp_20ring_name[13];
extern char mad_space_itemp_5ring_name[12];
extern char mad_space_itemp_barrier_name[14];
extern char mad_space_itemp_bomb_name[11];
extern char mad_space_itemp_life_name[11];
extern char mad_space_itemp_magnet_name[13];
extern char mad_space_itemp_randomring_name[17];
extern char mad_space_itemp_speed_name[12];
extern char mad_space_itemp_super_name[12];
extern char mad_space_kyotu32_marukage_name[17];
extern char mad_space_kyotu64_marukage_name[17];
extern char mad_space_scene_09_sikake_01_128_texture_name[14];
extern char mad_space_scene_09_sikake_02_128_texture_name[14];
extern char mad_space_sikake_03_64_name[13];
extern char mad_space_scene_09_sikake_04_64_texture_name[13];
extern char mad_space_sikake_05_64_name[13];
extern char mad_space_sikake_06_64_name[13];
extern char mad_space_sikake_07_64_name[13];
extern char mad_space_sikake_08_64_name[13];
extern char mad_space_scene_09_sikake_09_32_texture_name[13];
extern char mad_space_sikake_10_128_name[14];
extern char mad_space_scene_09_sikake_11_64_texture_name[13];
extern char mad_space_sikake_12_64_name[13];
extern char mad_space_sikake_13_64_name[13];
extern char mad_space_sikake_14_32_name[13];
extern char mad_space_sikake_15_64_name[13];
extern char mad_space_sikake_16_64_name[13];
extern char mad_space_sikake_17_64_name[13];
extern char mad_space_scene_09_sikake_18_128_texture_name[14];
extern char mad_space_scene_09_sikake_19_128_texture_name[14];
extern char mad_space_scene_09_sikake_20_128_texture_name[14];
extern char mad_space_scene_09_sikake_21_128_texture_name[14];
extern char mad_space_sikake_22_64_name[13];
extern char mad_space_sikake_23_64_name[13];
extern char mad_space_sikake_24_64_name[13];
extern char mad_space_sikake_25_64_name[13];
extern char mad_space_sikake_26_64_name[13];
extern char mad_space_sikake_27_64_name[13];
extern char mad_space_sikake_28_64_name[13];
extern char mad_space_sikake_29_64_name[13];
extern char mad_space_sikake_30_64_name[13];
extern char mad_space_sikake_31_128_name[14];
extern char mad_space_sikake_32_64_name[13];
extern char mad_space_sikake_33_128_name[14];
extern char mad_space_sikake_34_64_name[13];
extern char mad_space_sikake_35_32_name[13];
extern char mad_space_sikake_36_32_name[13];
extern char mad_space_sikake_37_32_name[13];
extern char mad_space_sikake_38_128_name[14];
extern char mad_space_sikake_39_128_name[14];
extern char mad_space_sikake_40_64_name[13];
extern char mad_space_sikake_41_32_name[13];
extern char mad_space_sikake_42_32_name[13];
extern char mad_space_sikake_43_32_name[13];
extern char mad_space_sikake_44_32_name[13];
extern char mad_space_sikake_45_64_name[13];
extern char mad_space_sikake_46_128_name[14];
extern char mad_space_scene_09_sikake_47_128_texture_name[14];
extern char mad_space_sikake_48_64_name[13];
extern char mad_space_sikake_49_64_name[13];
extern char mad_space_sikake_50_64_name[13];
extern char mad_space_scene_09_sikake_51_64_texture_name[13];
extern char mad_space_scene_09_sikake_52_32_texture_name[13];
extern char mad_space_scene_09_thhikari01_texture_name[11];
extern char mad_space_scene_09_thhikari02_texture_name[11];
extern char mad_space_scene_09_thhikari03_texture_name[11];
extern char mad_space_scene_09_thhikari04_texture_name[11];
extern char mad_space_scene_09_thhikari05_texture_name[11];
extern char mad_space_scene_09_thhikari06_texture_name[11];
extern char mad_space_scene_09_thhikari07_texture_name[11];
extern char mad_space_scene_09_thhikari08_texture_name[11];
extern char mad_space_scene_09_thtsubu01_texture_name[10];
extern char mad_space_scene_09_thtsubu02_texture_name[10];
extern char mad_space_scene_09_thtsubu03_texture_name[10];
extern char mad_space_scene_09_thtsubu04_texture_name[10];
extern char mad_space_scene_09_thtsubu05_texture_name[10];
extern char mad_space_scene_09_thtsubu06_texture_name[10];
extern char mad_space_scene_09_thtsubu07_texture_name[10];
extern char mad_space_scene_09_thtsubu08_texture_name[10];
extern NJS_TEXNAME mad_space_scene_09_texture_names[87];
extern NJS_TEXLIST mad_space_scene_texture_list_09;
extern char mad_space_barria_n01_name[11];
extern char mad_space_barria_n02_name[11];
extern char mad_space_barria_n03_name[11];
extern char mad_space_barria_n04_name[11];
extern char mad_space_barria_n05_name[11];
extern char mad_space_barria_n06_name[11];
extern char mad_space_barria_n07_name[11];
extern char mad_space_barria_n08_name[11];
extern char mad_space_barria_t01_name[11];
extern char mad_space_barria_t02_name[11];
extern char mad_space_barria_t03_name[11];
extern char mad_space_barria_t04_name[11];
extern char mad_space_barria_t05_name[11];
extern char mad_space_barria_t06_name[11];
extern char mad_space_barria_t07_name[11];
extern char mad_space_barria_t08_name[11];
extern char mad_space_barria_t09_name[11];
extern char mad_space_barria_t10_name[11];
extern char mad_space_barria_t11_name[11];
extern char mad_space_bomb01_name[7];
extern char mad_space_bomb02_name[7];
extern char mad_space_bomb03_name[7];
extern char mad_space_bomb04_name[7];
extern char mad_space_bomb05_name[7];
extern char mad_space_bomb06_name[7];
extern char mad_space_bomb07_name[7];
extern char mad_space_bomb08_name[7];
extern char mad_space_bomb09_name[7];
extern char mad_space_bomb10_name[7];
extern char mad_space_bomb11_name[7];
extern char mad_space_bomb12_name[7];
extern char mad_space_bomb13_name[7];
extern char mad_space_bomb14_name[7];
extern char mad_space_bomb15_name[7];
extern char mad_space_bomb16_name[7];
extern char mad_space_bubble_name[7];
extern char mad_space_dust01_name[7];
extern char mad_space_dust02_name[7];
extern char mad_space_dust03_name[7];
extern char mad_space_dust04_name[7];
extern char mad_space_dust05_name[7];
extern char mad_space_dust06_name[7];
extern char mad_space_dust07_name[7];
extern char mad_space_dust08_name[7];
extern char mad_space_exp01_name[6];
extern char mad_space_exp02_name[6];
extern char mad_space_exp03_name[6];
extern char mad_space_exp04_name[6];
extern char mad_space_exp05_name[6];
extern char mad_space_exp06_name[6];
extern char mad_space_exp07_name[6];
extern char mad_space_exp08_name[6];
extern char mad_space_flame01_name[8];
extern char mad_space_flame02_name[8];
extern char mad_space_flame03_name[8];
extern char mad_space_flame04_name[8];
extern char mad_space_flame05_name[8];
extern char mad_space_flame06_name[8];
extern char mad_space_flame07_name[8];
extern char mad_space_flame08_name[8];
extern char mad_space_flame09_name[8];
extern char mad_space_flame10_name[8];
extern char mad_space_kiran01_name[8];
extern char mad_space_kiran02_name[8];
extern char mad_space_kiran03_name[8];
extern char mad_space_kiran04_name[8];
extern char mad_space_lens01_name[7];
extern char mad_space_lens02_name[7];
extern char mad_space_lens03_name[7];
extern char mad_space_lens04_name[7];
extern char mad_space_lens05_name[7];
extern char mad_space_lens06_name[7];
extern char mad_space_lens07_name[7];
extern char mad_space_muteki01_name[9];
extern char mad_space_muteki02_name[9];
extern char mad_space_muteki03_name[9];
extern char mad_space_muteki04_name[9];
extern char mad_space_muteki05_name[9];
extern char mad_space_muteki06_name[9];
extern char mad_space_muteki07_name[9];
extern char mad_space_muteki08_name[9];
extern char mad_space_mutekiball_name[11];
extern char mad_space_p_exp_name[6];
extern char mad_space_pan_jetb01_name[11];
extern char mad_space_pan_jetb02_name[11];
extern char mad_space_pan_jetb03_name[11];
extern char mad_space_panlight_name[9];
extern char mad_space_ring01_name[7];
extern char mad_space_ring02_name[7];
extern char mad_space_ring03_name[7];
extern char mad_space_ring04_name[7];
extern char mad_space_ring05_name[7];
extern char mad_space_ring06_name[7];
extern char mad_space_ring07_name[7];
extern char mad_space_ring08_name[7];
extern char mad_space_roketthrust01_name[14];
extern char mad_space_roketthrust02_name[14];
extern char mad_space_roketthrust03_name[14];
extern char mad_space_roketthrust04_name[14];
extern char mad_space_roketthrust05_name[14];
extern char mad_space_roketthrust06_name[14];
extern char mad_space_roketthrust07_name[14];
extern char mad_space_roketthrust08_name[14];
extern char mad_space_snowp01_name[8];
extern char mad_space_snowp02_name[8];
extern char mad_space_snowp03_name[8];
extern char mad_space_snowp04_name[8];
extern char mad_space_snowp05_name[8];
extern char mad_space_snowp06_name[8];
extern char mad_space_snowp07_name[8];
extern char mad_space_snowp08_name[8];
extern char mad_space_splash_a01_name[11];
extern char mad_space_splash_a02_name[11];
extern char mad_space_splash_a03_name[11];
extern char mad_space_splash_a04_name[11];
extern char mad_space_splash_a05_name[11];
extern char mad_space_splash_a06_name[11];
extern char mad_space_splash_a07_name[11];
extern char mad_space_splash_a08_name[11];
extern char mad_space_tsuchi_yama_name[12];
extern char mad_space_watercolumn01_name[14];
extern NJS_TEXNAME mad_space_scene_10_texture_names[121];
extern NJS_TEXLIST mad_space_scene_texture_list_10;
extern char mad_space_8orange_name[8];
extern char mad_space_miu128_fr002_name[13];
extern char mad_space_miu128_mad001_name[14];
extern char mad_space_scene_11_miu128_mad002_texture_name[14];
extern char mad_space_scene_11_miu128_mad003_texture_name[14];
extern char mad_space_scene_11_miu128_mad004_texture_name[14];
extern char mad_space_scene_11_miu128_mad005_texture_name[14];
extern char mad_space_miu128_mad006_name[14];
extern char mad_space_miu128_meh001_name[14];
extern char mad_space_miu128_meh002_name[14];
extern char mad_space_miu128_meh003_name[14];
extern char mad_space_scene_11_miu128_meh004_texture_name[14];
extern char mad_space_miu128_meh006_name[14];
extern char mad_space_miu128_meh010_name[14];
extern char mad_space_miu256_mad001_name[14];
extern char mad_space_miu256_mad002_name[14];
extern char mad_space_miu256_meh001_name[14];
extern char mad_space_miu32_meh002_name[13];
extern char mad_space_scene_11_miu32_pso001_texture_name[13];
extern char mad_space_scene_11_miu32_pso002_texture_name[13];
extern char mad_space_scene_11_miu32_pso003_texture_name[13];
extern char mad_space_miu64_cg020_name[12];
extern char mad_space_scene_11_miu64_mad001_texture_name[13];
extern char mad_space_miu64_mad002_name[13];
extern char mad_space_scene_11_miu64_mad003_texture_name[13];
extern char mad_space_scene_11_miu64_mad004_texture_name[13];
extern char mad_space_scene_11_miu64_mad005_texture_name[13];
extern char mad_space_scene_11_miu64_mad006_texture_name[13];
extern char mad_space_scene_11_miu64_mad007_texture_name[13];
extern char mad_space_scene_11_miu64_mad008_texture_name[13];
extern char mad_space_miu64_mad009_name[13];
extern char mad_space_miu64_mad010_name[13];
extern char mad_space_miu64_mad011_name[13];
extern char mad_space_miu64_mad012_name[13];
extern char mad_space_miu64_mad013_name[13];
extern char mad_space_miu64_mad014_name[13];
extern char mad_space_miu64_mad015_name[13];
extern char mad_space_miu64_mad016_name[13];
extern char mad_space_miu64_meh001_name[13];
extern char mad_space_miu64_meh002_name[13];
extern char mad_space_miu64_meh003_name[13];
extern char mad_space_miu64_meh004_name[13];
extern char mad_space_miu64_meh007_name[13];
extern char mad_space_miu64_meh008_name[13];
extern char mad_space_miu64_meh009_name[13];
extern char mad_space_scene_11_miu64_meh010_texture_name[13];
extern NJS_TEXNAME mad_space_scene_11_texture_names[46];
extern NJS_TEXLIST mad_space_scene_texture_list_11;

char mad_space_scene_09_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

char mad_space_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char mad_space_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

char mad_space_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char mad_space_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char mad_space_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char mad_space_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char mad_space_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char mad_space_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char mad_space_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char mad_space_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char mad_space_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char mad_space_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char mad_space_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char mad_space_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char mad_space_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char mad_space_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char mad_space_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char mad_space_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char mad_space_scene_09_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mad_space_scene_09_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char mad_space_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char mad_space_scene_09_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char mad_space_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char mad_space_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char mad_space_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char mad_space_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char mad_space_scene_09_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char mad_space_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char mad_space_scene_09_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char mad_space_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char mad_space_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char mad_space_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char mad_space_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char mad_space_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char mad_space_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char mad_space_scene_09_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char mad_space_scene_09_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char mad_space_scene_09_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char mad_space_scene_09_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char mad_space_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char mad_space_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char mad_space_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char mad_space_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char mad_space_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char mad_space_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char mad_space_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char mad_space_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char mad_space_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char mad_space_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char mad_space_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char mad_space_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char mad_space_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char mad_space_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char mad_space_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char mad_space_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char mad_space_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char mad_space_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char mad_space_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char mad_space_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char mad_space_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char mad_space_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char mad_space_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char mad_space_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char mad_space_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char mad_space_scene_09_sikake_47_128_texture_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char mad_space_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char mad_space_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char mad_space_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char mad_space_scene_09_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char mad_space_scene_09_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char mad_space_scene_09_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char mad_space_scene_09_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char mad_space_scene_09_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char mad_space_scene_09_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char mad_space_scene_09_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char mad_space_scene_09_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char mad_space_scene_09_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char mad_space_scene_09_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char mad_space_scene_09_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char mad_space_scene_09_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char mad_space_scene_09_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char mad_space_scene_09_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char mad_space_scene_09_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char mad_space_scene_09_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char mad_space_scene_09_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char mad_space_scene_09_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME mad_space_scene_09_texture_names[87] = {
#include "assets/stg44D/mad_space_scene_09_texture_names.inc"
    { mad_space_scene_09_texture_names_fields_0(mad_space_scene_09_bombfire_texture_name) },
    { mad_space_scene_09_texture_names_fields_1(mad_space_itemp_10ring_name) },
    { mad_space_scene_09_texture_names_fields_2(mad_space_itemp_1up_name) },
    { mad_space_scene_09_texture_names_fields_3(mad_space_itemp_1up2_name) },
    { mad_space_scene_09_texture_names_fields_4(mad_space_itemp_1up3_name) },
    { mad_space_scene_09_texture_names_fields_5(mad_space_itemp_1up4_name) },
    { mad_space_scene_09_texture_names_fields_6(mad_space_itemp_1up5_name) },
    { mad_space_scene_09_texture_names_fields_7(mad_space_itemp_1up6_name) },
    { mad_space_scene_09_texture_names_fields_8(mad_space_itemp_20ring_name) },
    { mad_space_scene_09_texture_names_fields_9(mad_space_itemp_5ring_name) },
    { mad_space_scene_09_texture_names_fields_10(mad_space_itemp_barrier_name) },
    { mad_space_scene_09_texture_names_fields_11(mad_space_itemp_bomb_name) },
    { mad_space_scene_09_texture_names_fields_12(mad_space_itemp_life_name) },
    { mad_space_scene_09_texture_names_fields_13(mad_space_itemp_magnet_name) },
    { mad_space_scene_09_texture_names_fields_14(mad_space_itemp_randomring_name) },
    { mad_space_scene_09_texture_names_fields_15(mad_space_itemp_speed_name) },
    { mad_space_scene_09_texture_names_fields_16(mad_space_itemp_super_name) },
    { mad_space_scene_09_texture_names_fields_17(mad_space_kyotu32_marukage_name) },
    { mad_space_scene_09_texture_names_fields_18(mad_space_kyotu64_marukage_name) },
    { mad_space_scene_09_texture_names_fields_19(mad_space_scene_09_sikake_01_128_texture_name) },
    { mad_space_scene_09_texture_names_fields_20(mad_space_scene_09_sikake_02_128_texture_name) },
    { mad_space_scene_09_texture_names_fields_21(mad_space_sikake_03_64_name) },
    { mad_space_scene_09_texture_names_fields_22(mad_space_scene_09_sikake_04_64_texture_name) },
    { mad_space_scene_09_texture_names_fields_23(mad_space_sikake_05_64_name) },
    { mad_space_scene_09_texture_names_fields_24(mad_space_sikake_06_64_name) },
    { mad_space_scene_09_texture_names_fields_25(mad_space_sikake_07_64_name) },
    { mad_space_scene_09_texture_names_fields_26(mad_space_sikake_08_64_name) },
    { mad_space_scene_09_texture_names_fields_27(mad_space_scene_09_sikake_09_32_texture_name) },
    { mad_space_scene_09_texture_names_fields_28(mad_space_sikake_10_128_name) },
    { mad_space_scene_09_texture_names_fields_29(mad_space_scene_09_sikake_11_64_texture_name) },
    { mad_space_scene_09_texture_names_fields_30(mad_space_sikake_12_64_name) },
    { mad_space_scene_09_texture_names_fields_31(mad_space_sikake_13_64_name) },
    { mad_space_scene_09_texture_names_fields_32(mad_space_sikake_14_32_name) },
    { mad_space_scene_09_texture_names_fields_33(mad_space_sikake_15_64_name) },
    { mad_space_scene_09_texture_names_fields_34(mad_space_sikake_16_64_name) },
    { mad_space_scene_09_texture_names_fields_35(mad_space_sikake_17_64_name) },
    { mad_space_scene_09_texture_names_fields_36(mad_space_scene_09_sikake_18_128_texture_name) },
    { mad_space_scene_09_texture_names_fields_37(mad_space_scene_09_sikake_19_128_texture_name) },
    { mad_space_scene_09_texture_names_fields_38(mad_space_scene_09_sikake_20_128_texture_name) },
    { mad_space_scene_09_texture_names_fields_39(mad_space_scene_09_sikake_21_128_texture_name) },
    { mad_space_scene_09_texture_names_fields_40(mad_space_sikake_22_64_name) },
    { mad_space_scene_09_texture_names_fields_41(mad_space_sikake_23_64_name) },
    { mad_space_scene_09_texture_names_fields_42(mad_space_sikake_24_64_name) },
    { mad_space_scene_09_texture_names_fields_43(mad_space_sikake_25_64_name) },
    { mad_space_scene_09_texture_names_fields_44(mad_space_sikake_26_64_name) },
    { mad_space_scene_09_texture_names_fields_45(mad_space_sikake_27_64_name) },
    { mad_space_scene_09_texture_names_fields_46(mad_space_sikake_28_64_name) },
    { mad_space_scene_09_texture_names_fields_47(mad_space_sikake_29_64_name) },
    { mad_space_scene_09_texture_names_fields_48(mad_space_sikake_30_64_name) },
    { mad_space_scene_09_texture_names_fields_49(mad_space_sikake_31_128_name) },
    { mad_space_scene_09_texture_names_fields_50(mad_space_sikake_32_64_name) },
    { mad_space_scene_09_texture_names_fields_51(mad_space_sikake_33_128_name) },
    { mad_space_scene_09_texture_names_fields_52(mad_space_sikake_34_64_name) },
    { mad_space_scene_09_texture_names_fields_53(mad_space_sikake_35_32_name) },
    { mad_space_scene_09_texture_names_fields_54(mad_space_sikake_36_32_name) },
    { mad_space_scene_09_texture_names_fields_55(mad_space_sikake_37_32_name) },
    { mad_space_scene_09_texture_names_fields_56(mad_space_sikake_38_128_name) },
    { mad_space_scene_09_texture_names_fields_57(mad_space_sikake_39_128_name) },
    { mad_space_scene_09_texture_names_fields_58(mad_space_sikake_40_64_name) },
    { mad_space_scene_09_texture_names_fields_59(mad_space_sikake_41_32_name) },
    { mad_space_scene_09_texture_names_fields_60(mad_space_sikake_42_32_name) },
    { mad_space_scene_09_texture_names_fields_61(mad_space_sikake_43_32_name) },
    { mad_space_scene_09_texture_names_fields_62(mad_space_sikake_44_32_name) },
    { mad_space_scene_09_texture_names_fields_63(mad_space_sikake_45_64_name) },
    { mad_space_scene_09_texture_names_fields_64(mad_space_sikake_46_128_name) },
    { mad_space_scene_09_texture_names_fields_65(mad_space_scene_09_sikake_47_128_texture_name) },
    { mad_space_scene_09_texture_names_fields_66(mad_space_sikake_48_64_name) },
    { mad_space_scene_09_texture_names_fields_67(mad_space_sikake_49_64_name) },
    { mad_space_scene_09_texture_names_fields_68(mad_space_sikake_50_64_name) },
    { mad_space_scene_09_texture_names_fields_69(mad_space_scene_09_sikake_51_64_texture_name) },
    { mad_space_scene_09_texture_names_fields_70(mad_space_scene_09_sikake_52_32_texture_name) },
    { mad_space_scene_09_texture_names_fields_71(mad_space_scene_09_thhikari01_texture_name) },
    { mad_space_scene_09_texture_names_fields_72(mad_space_scene_09_thhikari02_texture_name) },
    { mad_space_scene_09_texture_names_fields_73(mad_space_scene_09_thhikari03_texture_name) },
    { mad_space_scene_09_texture_names_fields_74(mad_space_scene_09_thhikari04_texture_name) },
    { mad_space_scene_09_texture_names_fields_75(mad_space_scene_09_thhikari05_texture_name) },
    { mad_space_scene_09_texture_names_fields_76(mad_space_scene_09_thhikari06_texture_name) },
    { mad_space_scene_09_texture_names_fields_77(mad_space_scene_09_thhikari07_texture_name) },
    { mad_space_scene_09_texture_names_fields_78(mad_space_scene_09_thhikari08_texture_name) },
    { mad_space_scene_09_texture_names_fields_79(mad_space_scene_09_thtsubu01_texture_name) },
    { mad_space_scene_09_texture_names_fields_80(mad_space_scene_09_thtsubu02_texture_name) },
    { mad_space_scene_09_texture_names_fields_81(mad_space_scene_09_thtsubu03_texture_name) },
    { mad_space_scene_09_texture_names_fields_82(mad_space_scene_09_thtsubu04_texture_name) },
    { mad_space_scene_09_texture_names_fields_83(mad_space_scene_09_thtsubu05_texture_name) },
    { mad_space_scene_09_texture_names_fields_84(mad_space_scene_09_thtsubu06_texture_name) },
    { mad_space_scene_09_texture_names_fields_85(mad_space_scene_09_thtsubu07_texture_name) },
    { mad_space_scene_09_texture_names_fields_86(mad_space_scene_09_thtsubu08_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_09 = {
#include "assets/stg44D/mad_space_scene_texture_list_09.inc"
    mad_space_scene_texture_list_09_fields_0(mad_space_scene_09_texture_names)
};

char mad_space_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char mad_space_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char mad_space_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char mad_space_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char mad_space_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char mad_space_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char mad_space_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char mad_space_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char mad_space_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char mad_space_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char mad_space_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char mad_space_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char mad_space_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char mad_space_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char mad_space_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char mad_space_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char mad_space_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char mad_space_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char mad_space_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char mad_space_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char mad_space_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char mad_space_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char mad_space_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char mad_space_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char mad_space_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char mad_space_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char mad_space_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char mad_space_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char mad_space_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char mad_space_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char mad_space_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char mad_space_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char mad_space_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char mad_space_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char mad_space_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char mad_space_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char mad_space_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char mad_space_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char mad_space_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char mad_space_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char mad_space_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char mad_space_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char mad_space_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char mad_space_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char mad_space_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char mad_space_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char mad_space_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char mad_space_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char mad_space_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char mad_space_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char mad_space_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char mad_space_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char mad_space_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char mad_space_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char mad_space_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char mad_space_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char mad_space_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char mad_space_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char mad_space_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char mad_space_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char mad_space_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char mad_space_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char mad_space_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char mad_space_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char mad_space_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char mad_space_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char mad_space_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char mad_space_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char mad_space_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char mad_space_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char mad_space_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char mad_space_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char mad_space_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char mad_space_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char mad_space_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char mad_space_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char mad_space_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char mad_space_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char mad_space_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char mad_space_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char mad_space_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char mad_space_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char mad_space_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char mad_space_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char mad_space_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char mad_space_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char mad_space_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char mad_space_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char mad_space_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char mad_space_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char mad_space_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char mad_space_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char mad_space_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char mad_space_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char mad_space_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char mad_space_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char mad_space_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char mad_space_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char mad_space_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char mad_space_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char mad_space_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char mad_space_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char mad_space_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char mad_space_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char mad_space_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char mad_space_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char mad_space_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char mad_space_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char mad_space_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char mad_space_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char mad_space_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char mad_space_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char mad_space_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char mad_space_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char mad_space_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char mad_space_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char mad_space_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char mad_space_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char mad_space_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char mad_space_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char mad_space_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME mad_space_scene_10_texture_names[121] = {
#include "assets/stg44D/mad_space_scene_10_texture_names.inc"
    { mad_space_scene_10_texture_names_fields_0(mad_space_barria_n01_name) },
    { mad_space_scene_10_texture_names_fields_1(mad_space_barria_n02_name) },
    { mad_space_scene_10_texture_names_fields_2(mad_space_barria_n03_name) },
    { mad_space_scene_10_texture_names_fields_3(mad_space_barria_n04_name) },
    { mad_space_scene_10_texture_names_fields_4(mad_space_barria_n05_name) },
    { mad_space_scene_10_texture_names_fields_5(mad_space_barria_n06_name) },
    { mad_space_scene_10_texture_names_fields_6(mad_space_barria_n07_name) },
    { mad_space_scene_10_texture_names_fields_7(mad_space_barria_n08_name) },
    { mad_space_scene_10_texture_names_fields_8(mad_space_barria_t01_name) },
    { mad_space_scene_10_texture_names_fields_9(mad_space_barria_t02_name) },
    { mad_space_scene_10_texture_names_fields_10(mad_space_barria_t03_name) },
    { mad_space_scene_10_texture_names_fields_11(mad_space_barria_t04_name) },
    { mad_space_scene_10_texture_names_fields_12(mad_space_barria_t05_name) },
    { mad_space_scene_10_texture_names_fields_13(mad_space_barria_t06_name) },
    { mad_space_scene_10_texture_names_fields_14(mad_space_barria_t07_name) },
    { mad_space_scene_10_texture_names_fields_15(mad_space_barria_t08_name) },
    { mad_space_scene_10_texture_names_fields_16(mad_space_barria_t09_name) },
    { mad_space_scene_10_texture_names_fields_17(mad_space_barria_t10_name) },
    { mad_space_scene_10_texture_names_fields_18(mad_space_barria_t11_name) },
    { mad_space_scene_10_texture_names_fields_19(mad_space_bomb01_name) },
    { mad_space_scene_10_texture_names_fields_20(mad_space_bomb02_name) },
    { mad_space_scene_10_texture_names_fields_21(mad_space_bomb03_name) },
    { mad_space_scene_10_texture_names_fields_22(mad_space_bomb04_name) },
    { mad_space_scene_10_texture_names_fields_23(mad_space_bomb05_name) },
    { mad_space_scene_10_texture_names_fields_24(mad_space_bomb06_name) },
    { mad_space_scene_10_texture_names_fields_25(mad_space_bomb07_name) },
    { mad_space_scene_10_texture_names_fields_26(mad_space_bomb08_name) },
    { mad_space_scene_10_texture_names_fields_27(mad_space_bomb09_name) },
    { mad_space_scene_10_texture_names_fields_28(mad_space_bomb10_name) },
    { mad_space_scene_10_texture_names_fields_29(mad_space_bomb11_name) },
    { mad_space_scene_10_texture_names_fields_30(mad_space_bomb12_name) },
    { mad_space_scene_10_texture_names_fields_31(mad_space_bomb13_name) },
    { mad_space_scene_10_texture_names_fields_32(mad_space_bomb14_name) },
    { mad_space_scene_10_texture_names_fields_33(mad_space_bomb15_name) },
    { mad_space_scene_10_texture_names_fields_34(mad_space_bomb16_name) },
    { mad_space_scene_10_texture_names_fields_35(mad_space_bubble_name) },
    { mad_space_scene_10_texture_names_fields_36(mad_space_dust01_name) },
    { mad_space_scene_10_texture_names_fields_37(mad_space_dust02_name) },
    { mad_space_scene_10_texture_names_fields_38(mad_space_dust03_name) },
    { mad_space_scene_10_texture_names_fields_39(mad_space_dust04_name) },
    { mad_space_scene_10_texture_names_fields_40(mad_space_dust05_name) },
    { mad_space_scene_10_texture_names_fields_41(mad_space_dust06_name) },
    { mad_space_scene_10_texture_names_fields_42(mad_space_dust07_name) },
    { mad_space_scene_10_texture_names_fields_43(mad_space_dust08_name) },
    { mad_space_scene_10_texture_names_fields_44(mad_space_exp01_name) },
    { mad_space_scene_10_texture_names_fields_45(mad_space_exp02_name) },
    { mad_space_scene_10_texture_names_fields_46(mad_space_exp03_name) },
    { mad_space_scene_10_texture_names_fields_47(mad_space_exp04_name) },
    { mad_space_scene_10_texture_names_fields_48(mad_space_exp05_name) },
    { mad_space_scene_10_texture_names_fields_49(mad_space_exp06_name) },
    { mad_space_scene_10_texture_names_fields_50(mad_space_exp07_name) },
    { mad_space_scene_10_texture_names_fields_51(mad_space_exp08_name) },
    { mad_space_scene_10_texture_names_fields_52(mad_space_flame01_name) },
    { mad_space_scene_10_texture_names_fields_53(mad_space_flame02_name) },
    { mad_space_scene_10_texture_names_fields_54(mad_space_flame03_name) },
    { mad_space_scene_10_texture_names_fields_55(mad_space_flame04_name) },
    { mad_space_scene_10_texture_names_fields_56(mad_space_flame05_name) },
    { mad_space_scene_10_texture_names_fields_57(mad_space_flame06_name) },
    { mad_space_scene_10_texture_names_fields_58(mad_space_flame07_name) },
    { mad_space_scene_10_texture_names_fields_59(mad_space_flame08_name) },
    { mad_space_scene_10_texture_names_fields_60(mad_space_flame09_name) },
    { mad_space_scene_10_texture_names_fields_61(mad_space_flame10_name) },
    { mad_space_scene_10_texture_names_fields_62(mad_space_kiran01_name) },
    { mad_space_scene_10_texture_names_fields_63(mad_space_kiran02_name) },
    { mad_space_scene_10_texture_names_fields_64(mad_space_kiran03_name) },
    { mad_space_scene_10_texture_names_fields_65(mad_space_kiran04_name) },
    { mad_space_scene_10_texture_names_fields_66(mad_space_lens01_name) },
    { mad_space_scene_10_texture_names_fields_67(mad_space_lens02_name) },
    { mad_space_scene_10_texture_names_fields_68(mad_space_lens03_name) },
    { mad_space_scene_10_texture_names_fields_69(mad_space_lens04_name) },
    { mad_space_scene_10_texture_names_fields_70(mad_space_lens05_name) },
    { mad_space_scene_10_texture_names_fields_71(mad_space_lens06_name) },
    { mad_space_scene_10_texture_names_fields_72(mad_space_lens07_name) },
    { mad_space_scene_10_texture_names_fields_73(mad_space_muteki01_name) },
    { mad_space_scene_10_texture_names_fields_74(mad_space_muteki02_name) },
    { mad_space_scene_10_texture_names_fields_75(mad_space_muteki03_name) },
    { mad_space_scene_10_texture_names_fields_76(mad_space_muteki04_name) },
    { mad_space_scene_10_texture_names_fields_77(mad_space_muteki05_name) },
    { mad_space_scene_10_texture_names_fields_78(mad_space_muteki06_name) },
    { mad_space_scene_10_texture_names_fields_79(mad_space_muteki07_name) },
    { mad_space_scene_10_texture_names_fields_80(mad_space_muteki08_name) },
    { mad_space_scene_10_texture_names_fields_81(mad_space_mutekiball_name) },
    { mad_space_scene_10_texture_names_fields_82(mad_space_p_exp_name) },
    { mad_space_scene_10_texture_names_fields_83(mad_space_pan_jetb01_name) },
    { mad_space_scene_10_texture_names_fields_84(mad_space_pan_jetb02_name) },
    { mad_space_scene_10_texture_names_fields_85(mad_space_pan_jetb03_name) },
    { mad_space_scene_10_texture_names_fields_86(mad_space_panlight_name) },
    { mad_space_scene_10_texture_names_fields_87(mad_space_ring01_name) },
    { mad_space_scene_10_texture_names_fields_88(mad_space_ring02_name) },
    { mad_space_scene_10_texture_names_fields_89(mad_space_ring03_name) },
    { mad_space_scene_10_texture_names_fields_90(mad_space_ring04_name) },
    { mad_space_scene_10_texture_names_fields_91(mad_space_ring05_name) },
    { mad_space_scene_10_texture_names_fields_92(mad_space_ring06_name) },
    { mad_space_scene_10_texture_names_fields_93(mad_space_ring07_name) },
    { mad_space_scene_10_texture_names_fields_94(mad_space_ring08_name) },
    { mad_space_scene_10_texture_names_fields_95(mad_space_roketthrust01_name) },
    { mad_space_scene_10_texture_names_fields_96(mad_space_roketthrust02_name) },
    { mad_space_scene_10_texture_names_fields_97(mad_space_roketthrust03_name) },
    { mad_space_scene_10_texture_names_fields_98(mad_space_roketthrust04_name) },
    { mad_space_scene_10_texture_names_fields_99(mad_space_roketthrust05_name) },
    { mad_space_scene_10_texture_names_fields_100(mad_space_roketthrust06_name) },
    { mad_space_scene_10_texture_names_fields_101(mad_space_roketthrust07_name) },
    { mad_space_scene_10_texture_names_fields_102(mad_space_roketthrust08_name) },
    { mad_space_scene_10_texture_names_fields_103(mad_space_snowp01_name) },
    { mad_space_scene_10_texture_names_fields_104(mad_space_snowp02_name) },
    { mad_space_scene_10_texture_names_fields_105(mad_space_snowp03_name) },
    { mad_space_scene_10_texture_names_fields_106(mad_space_snowp04_name) },
    { mad_space_scene_10_texture_names_fields_107(mad_space_snowp05_name) },
    { mad_space_scene_10_texture_names_fields_108(mad_space_snowp06_name) },
    { mad_space_scene_10_texture_names_fields_109(mad_space_snowp07_name) },
    { mad_space_scene_10_texture_names_fields_110(mad_space_snowp08_name) },
    { mad_space_scene_10_texture_names_fields_111(mad_space_splash_a01_name) },
    { mad_space_scene_10_texture_names_fields_112(mad_space_splash_a02_name) },
    { mad_space_scene_10_texture_names_fields_113(mad_space_splash_a03_name) },
    { mad_space_scene_10_texture_names_fields_114(mad_space_splash_a04_name) },
    { mad_space_scene_10_texture_names_fields_115(mad_space_splash_a05_name) },
    { mad_space_scene_10_texture_names_fields_116(mad_space_splash_a06_name) },
    { mad_space_scene_10_texture_names_fields_117(mad_space_splash_a07_name) },
    { mad_space_scene_10_texture_names_fields_118(mad_space_splash_a08_name) },
    { mad_space_scene_10_texture_names_fields_119(mad_space_tsuchi_yama_name) },
    { mad_space_scene_10_texture_names_fields_120(mad_space_watercolumn01_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_10 = {
#include "assets/stg44D/mad_space_scene_texture_list_10.inc"
    mad_space_scene_texture_list_10_fields_0(mad_space_scene_10_texture_names)
};

char mad_space_8orange_name[8] __attribute__((aligned(4))) = "8orange";

char mad_space_miu128_fr002_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char mad_space_miu128_mad001_name[14] __attribute__((aligned(4))) = "miu128_mad001";

char mad_space_scene_11_miu128_mad002_texture_name[14] __attribute__((aligned(4))) = "miu128_mad002";

char mad_space_scene_11_miu128_mad003_texture_name[14] __attribute__((aligned(4))) = "miu128_mad003";

char mad_space_scene_11_miu128_mad004_texture_name[14] __attribute__((aligned(4))) = "miu128_mad004";

char mad_space_scene_11_miu128_mad005_texture_name[14] __attribute__((aligned(4))) = "miu128_mad005";

char mad_space_miu128_mad006_name[14] __attribute__((aligned(4))) = "miu128_mad006";

char mad_space_miu128_meh001_name[14] __attribute__((aligned(4))) = "miu128_meh001";

char mad_space_miu128_meh002_name[14] __attribute__((aligned(4))) = "miu128_meh002";

char mad_space_miu128_meh003_name[14] __attribute__((aligned(4))) = "miu128_meh003";

char mad_space_scene_11_miu128_meh004_texture_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_miu128_meh006_name[14] __attribute__((aligned(4))) = "miu128_meh006";

char mad_space_miu128_meh010_name[14] __attribute__((aligned(4))) = "miu128_meh010";

char mad_space_miu256_mad001_name[14] __attribute__((aligned(4))) = "miu256_mad001";

char mad_space_miu256_mad002_name[14] __attribute__((aligned(4))) = "miu256_mad002";

char mad_space_miu256_meh001_name[14] __attribute__((aligned(4))) = "miu256_meh001";

char mad_space_miu32_meh002_name[13] __attribute__((aligned(4))) = "miu32_meh002";

char mad_space_scene_11_miu32_pso001_texture_name[13] __attribute__((aligned(4))) = "miu32_pso001";

char mad_space_scene_11_miu32_pso002_texture_name[13] __attribute__((aligned(4))) = "miu32_pso002";

char mad_space_scene_11_miu32_pso003_texture_name[13] __attribute__((aligned(4))) = "miu32_pso003";

char mad_space_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char mad_space_scene_11_miu64_mad001_texture_name[13] __attribute__((aligned(4))) = "miu64_mad001";

char mad_space_miu64_mad002_name[13] __attribute__((aligned(4))) = "miu64_mad002";

char mad_space_scene_11_miu64_mad003_texture_name[13] __attribute__((aligned(4))) = "miu64_mad003";

char mad_space_scene_11_miu64_mad004_texture_name[13] __attribute__((aligned(4))) = "miu64_mad004";

char mad_space_scene_11_miu64_mad005_texture_name[13] __attribute__((aligned(4))) = "miu64_mad005";

char mad_space_scene_11_miu64_mad006_texture_name[13] __attribute__((aligned(4))) = "miu64_mad006";

char mad_space_scene_11_miu64_mad007_texture_name[13] __attribute__((aligned(4))) = "miu64_mad007";

char mad_space_scene_11_miu64_mad008_texture_name[13] __attribute__((aligned(4))) = "miu64_mad008";

char mad_space_miu64_mad009_name[13] __attribute__((aligned(4))) = "miu64_mad009";

char mad_space_miu64_mad010_name[13] __attribute__((aligned(4))) = "miu64_mad010";

char mad_space_miu64_mad011_name[13] __attribute__((aligned(4))) = "miu64_mad011";

char mad_space_miu64_mad012_name[13] __attribute__((aligned(4))) = "miu64_mad012";

char mad_space_miu64_mad013_name[13] __attribute__((aligned(4))) = "miu64_mad013";

char mad_space_miu64_mad014_name[13] __attribute__((aligned(4))) = "miu64_mad014";

char mad_space_miu64_mad015_name[13] __attribute__((aligned(4))) = "miu64_mad015";

char mad_space_miu64_mad016_name[13] __attribute__((aligned(4))) = "miu64_mad016";

char mad_space_miu64_meh001_name[13] __attribute__((aligned(4))) = "miu64_meh001";

char mad_space_miu64_meh002_name[13] __attribute__((aligned(4))) = "miu64_meh002";

char mad_space_miu64_meh003_name[13] __attribute__((aligned(4))) = "miu64_meh003";

char mad_space_miu64_meh004_name[13] __attribute__((aligned(4))) = "miu64_meh004";

char mad_space_miu64_meh007_name[13] __attribute__((aligned(4))) = "miu64_meh007";

char mad_space_miu64_meh008_name[13] __attribute__((aligned(4))) = "miu64_meh008";

char mad_space_miu64_meh009_name[13] __attribute__((aligned(4))) = "miu64_meh009";

char mad_space_scene_11_miu64_meh010_texture_name[13] __attribute__((aligned(4))) = "miu64_meh010";

NJS_TEXNAME mad_space_scene_11_texture_names[46] = {
#include "assets/stg44D/mad_space_scene_11_texture_names.inc"
    { mad_space_scene_11_texture_names_fields_0(mad_space_8orange_name) },
    { mad_space_scene_11_texture_names_fields_1(mad_space_miu128_fr002_name) },
    { mad_space_scene_11_texture_names_fields_2(mad_space_miu128_mad001_name) },
    { mad_space_scene_11_texture_names_fields_3(mad_space_scene_11_miu128_mad002_texture_name) },
    { mad_space_scene_11_texture_names_fields_4(mad_space_scene_11_miu128_mad003_texture_name) },
    { mad_space_scene_11_texture_names_fields_5(mad_space_scene_11_miu128_mad004_texture_name) },
    { mad_space_scene_11_texture_names_fields_6(mad_space_scene_11_miu128_mad005_texture_name) },
    { mad_space_scene_11_texture_names_fields_7(mad_space_miu128_mad006_name) },
    { mad_space_scene_11_texture_names_fields_8(mad_space_miu128_meh001_name) },
    { mad_space_scene_11_texture_names_fields_9(mad_space_miu128_meh002_name) },
    { mad_space_scene_11_texture_names_fields_10(mad_space_miu128_meh003_name) },
    { mad_space_scene_11_texture_names_fields_11(mad_space_scene_11_miu128_meh004_texture_name) },
    { mad_space_scene_11_texture_names_fields_12(mad_space_miu128_meh006_name) },
    { mad_space_scene_11_texture_names_fields_13(mad_space_miu128_meh010_name) },
    { mad_space_scene_11_texture_names_fields_14(mad_space_miu256_mad001_name) },
    { mad_space_scene_11_texture_names_fields_15(mad_space_miu256_mad002_name) },
    { mad_space_scene_11_texture_names_fields_16(mad_space_miu256_meh001_name) },
    { mad_space_scene_11_texture_names_fields_17(mad_space_miu32_meh002_name) },
    { mad_space_scene_11_texture_names_fields_18(mad_space_scene_11_miu32_pso001_texture_name) },
    { mad_space_scene_11_texture_names_fields_19(mad_space_scene_11_miu32_pso002_texture_name) },
    { mad_space_scene_11_texture_names_fields_20(mad_space_scene_11_miu32_pso003_texture_name) },
    { mad_space_scene_11_texture_names_fields_21(mad_space_miu64_cg020_name) },
    { mad_space_scene_11_texture_names_fields_22(mad_space_scene_11_miu64_mad001_texture_name) },
    { mad_space_scene_11_texture_names_fields_23(mad_space_miu64_mad002_name) },
    { mad_space_scene_11_texture_names_fields_24(mad_space_scene_11_miu64_mad003_texture_name) },
    { mad_space_scene_11_texture_names_fields_25(mad_space_scene_11_miu64_mad004_texture_name) },
    { mad_space_scene_11_texture_names_fields_26(mad_space_scene_11_miu64_mad005_texture_name) },
    { mad_space_scene_11_texture_names_fields_27(mad_space_scene_11_miu64_mad006_texture_name) },
    { mad_space_scene_11_texture_names_fields_28(mad_space_scene_11_miu64_mad007_texture_name) },
    { mad_space_scene_11_texture_names_fields_29(mad_space_scene_11_miu64_mad008_texture_name) },
    { mad_space_scene_11_texture_names_fields_30(mad_space_miu64_mad009_name) },
    { mad_space_scene_11_texture_names_fields_31(mad_space_miu64_mad010_name) },
    { mad_space_scene_11_texture_names_fields_32(mad_space_miu64_mad011_name) },
    { mad_space_scene_11_texture_names_fields_33(mad_space_miu64_mad012_name) },
    { mad_space_scene_11_texture_names_fields_34(mad_space_miu64_mad013_name) },
    { mad_space_scene_11_texture_names_fields_35(mad_space_miu64_mad014_name) },
    { mad_space_scene_11_texture_names_fields_36(mad_space_miu64_mad015_name) },
    { mad_space_scene_11_texture_names_fields_37(mad_space_miu64_mad016_name) },
    { mad_space_scene_11_texture_names_fields_38(mad_space_miu64_meh001_name) },
    { mad_space_scene_11_texture_names_fields_39(mad_space_miu64_meh002_name) },
    { mad_space_scene_11_texture_names_fields_40(mad_space_miu64_meh003_name) },
    { mad_space_scene_11_texture_names_fields_41(mad_space_miu64_meh004_name) },
    { mad_space_scene_11_texture_names_fields_42(mad_space_miu64_meh007_name) },
    { mad_space_scene_11_texture_names_fields_43(mad_space_miu64_meh008_name) },
    { mad_space_scene_11_texture_names_fields_44(mad_space_miu64_meh009_name) },
    { mad_space_scene_11_texture_names_fields_45(mad_space_scene_11_miu64_meh010_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_11 = {
#include "assets/stg44D/mad_space_scene_texture_list_11.inc"
    mad_space_scene_texture_list_11_fields_0(mad_space_scene_11_texture_names)
};

#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST *mad_space_scene_texture_list_table_01_01[2];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_02_01[2];
extern NJS_TEXLIST *CarriedModelTextures[4];
extern NJS_TEXLIST *mad_space_mad_space_miu_models_texture_list_table[2];
extern NJS_TEXLIST *mad_space_mad_space_scenery_collision_texture_list_table[3];
extern NJS_TEXLIST *MadSpaceMeteorTextureAndModelGroupsTextureListPointers[5];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_01[2];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_02[1];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_03[2];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_06_01[5];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_04[8];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_08_01[2];
extern NJS_TEXLIST *mad_space_meteor_ginja_models_texture_list_table[2];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_05[4];
extern NJS_TEXLIST *MadSpaceSceneryTextureGroupsTextureListPointers[4];
extern NJS_TEXLIST *MadSpaceMiuMehModelsTextureListPointers[2];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_10[5];
extern NJS_TEXLIST *MadSpaceStageRenderTextureBindingTextureListPointers[2];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_11[5];
extern NJS_TEXLIST *MadSpaceRenderObjectsTextureListPointers[2];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_12[5];
extern NJS_TEXLIST *mad_space_chao_key_model_texture_list_table[2];
extern NJS_TEXLIST *MadSpacePipeEntrancePositionTextureListPointers[2];
extern NJS_TEXLIST *MadSpaceDebrisModelDisplayRecordsTextureListPointers[6];
extern NJS_TEXLIST *MadSpaceContactEffectTextureGroupTextureListPointers[5];
extern NJS_TEXLIST *MadSpaceWoodFragmentAndRingBindingsTextureListPointers[5];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_13[5];
extern NJS_TEXLIST *MadSpaceParticleEmitterTextureListPointers[13];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_14[6];
extern NJS_TEXLIST *mad_space_render_objects_texture_list_table[7];
extern NJS_TEXLIST *mad_space_hint_box_models_texture_list_table[3];
extern NJS_TEXLIST *mad_space_rotating_platform_texture_list_table[4];
extern NJS_TEXLIST *MadSpaceGroundMonitorRewardsAndCollisionTextureListPointers[6];
extern NJS_TEXLIST *MadSpaceFloatingMonitorRewardsAndCollisionTextureListPointers[4];
extern NJS_TEXLIST *MadSpaceKdasibaTextureGroupAndPhaseTextureListPointers[3];
extern NJS_TEXLIST *MadSpaceSolidMotionModelTextureListPointers_01[4];
extern NJS_TEXLIST *MadSpaceSolidMotionModelTextureListPointers_02[4];
extern NJS_TEXLIST *MadSpaceSolidMotionModelTextureListPointers_03[4];
extern NJS_TEXLIST *MadSpaceInteractionTexturesAndMessagesTextureListPointers[2];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_15[4];
extern NJS_TEXLIST *MadSpaceSceneTextureListPointers[5];
extern NJS_TEXLIST *MadSpaceFragmentCollapseTexturesAndCollisionTextureListPointers[5];
extern NJS_TEXLIST *mad_space_ginja_scene_texture_list_table[5];
extern NJS_TEXLIST *MadSpaceF005TextureGroupAndControlsTextureListPointers[7];
extern NJS_TEXLIST *mad_space_sikake_12_13_16_models_texture_list_table[3];
extern NJS_TEXLIST *MadSpaceHintDisplayCollisionTextureListPointers[2];
extern NJS_TEXLIST *mad_space_scene_texture_list_table_16[2];
extern NJS_TEXLIST *mad_space_ginja_surface_models_texture_list_table[2];
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST MadSpaceSceneTextureList_05;
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST mad_space_pressure_switch_texture_model_texture_list;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST *mad_space_scene_texture_list_table_06[16];

NJS_TEXLIST *mad_space_scene_texture_list_table_06[16] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_06.inc"
    mad_space_scene_texture_list_table_06_fields_0(&spring_TexList, &RingChunkTextureList, &mad_space_pressure_switch_texture_model_texture_list, &dash_pad_base_texture_list, &dash_pad_animated_texture_list, &savepoint_body_texture_list, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures, &MadSpaceSceneTextureList_05, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **mad_space_scene_texture_list_table_07[50] = {
    mad_space_scene_texture_list_table_06, mad_space_render_objects_texture_list_table,
    mad_space_scene_texture_list_table_14, MadSpaceGroundMonitorRewardsAndCollisionTextureListPointers,
    MadSpaceFloatingMonitorRewardsAndCollisionTextureListPointers, mad_space_scene_texture_list_table_12,
    mad_space_rotating_platform_texture_list_table, MadSpaceRenderObjectsTextureListPointers,
    mad_space_scene_texture_list_table_13, mad_space_ginja_surface_models_texture_list_table,
    MadSpacePipeEntrancePositionTextureListPointers,
    MadSpaceFragmentCollapseTexturesAndCollisionTextureListPointers,
    MadSpaceWoodFragmentAndRingBindingsTextureListPointers,
    MadSpaceContactEffectTextureGroupTextureListPointers, mad_space_scene_texture_list_table_15,
    MadSpaceF005TextureGroupAndControlsTextureListPointers, MadSpaceHintDisplayCollisionTextureListPointers,
    mad_space_ginja_scene_texture_list_table, mad_space_sikake_12_13_16_models_texture_list_table,
    mad_space_hint_box_models_texture_list_table, MadSpaceInteractionTexturesAndMessagesTextureListPointers,
    MadSpaceKdasibaTextureGroupAndPhaseTextureListPointers, MadSpaceSolidMotionModelTextureListPointers_03,
    MadSpaceSolidMotionModelTextureListPointers_01, MadSpaceDebrisModelDisplayRecordsTextureListPointers,
    mad_space_chao_key_model_texture_list_table, MadSpaceParticleEmitterTextureListPointers,
    MadSpaceSceneTextureListPointers, MadSpaceSolidMotionModelTextureListPointers_02,
    mad_space_scene_texture_list_table_16, mad_space_scene_texture_list_table_02,
    MadSpaceMiuMehModelsTextureListPointers, mad_space_scene_texture_list_table_10,
    MadSpaceStageRenderTextureBindingTextureListPointers, mad_space_meteor_ginja_models_texture_list_table,
    mad_space_scene_texture_list_table_06_01, MadSpaceMeteorTextureAndModelGroupsTextureListPointers,
    mad_space_scene_texture_list_table_04, mad_space_scene_texture_list_table_05,
    mad_space_mad_space_scenery_collision_texture_list_table, mad_space_scene_texture_list_table_01_01,
    CarriedModelTextures, mad_space_mad_space_miu_models_texture_list_table,
    MadSpaceSceneryTextureGroupsTextureListPointers, mad_space_scene_texture_list_table_03,
    mad_space_scene_texture_list_table_08_01, mad_space_scene_texture_list_table_02_01,
    mad_space_scene_texture_list_table_11, mad_space_scene_texture_list_table_01, NULL
};

#include "samt/core.h"

char mad_space_objtex_stg44_name[13] __attribute__((aligned(4))) = "objtex_stg44";

char mad_space_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";

char mad_space_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";

char mad_space_landtx44_uv_name[12] __attribute__((aligned(4))) = "landtx44_uv";

#include <MAIN/scene_draw_api.h>
#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/sound.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <MAIN/rumble_api.h>
#include <common/particle_emitter.h>
#include <common/flash_manager_api.h>
#include <common/item_growth.h>
#include <common/emerald_types.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmath.h>
#include <MAIN/game_state.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/clipped_model_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/omochao_region.h>

extern char mad_space_objtex_stg44_name[];

extern NJS_TEXLIST mad_space_scene_texture_list_11;

extern char mad_space_efftex_common_name[];

extern NJS_TEXLIST mad_space_scene_texture_list_10;

extern char mad_space_objtex_common_name[];

extern NJS_TEXLIST mad_space_scene_texture_list_09;

extern char mad_space_landtx44_uv_name[];

extern NJS_TEXLIST mad_space_scene_texture_list_02_01;

extern NJS_TEXLIST mad_space_scene_texture_list_01_01;

TEX_PVMTABLE MadSpaceSceneTextureArchiveTableTextureArchives[6] = {
    { mad_space_objtex_stg44_name, &mad_space_scene_texture_list_11 },
    { mad_space_efftex_common_name, &mad_space_scene_texture_list_10 },
    { mad_space_objtex_common_name, &mad_space_scene_texture_list_09 },
    { mad_space_landtx44_uv_name, &mad_space_scene_texture_list_02_01 },
    { NULL, &mad_space_scene_texture_list_01_01 },
    { NULL, NULL }
};

const SE_TBL mad_space_stage_sound_effect_bank_se_tbl_values[13] = {
    { 5, 0, 0, 0, 0, 0 },
    { 5, 1, 0, 0, 0, 2000 },
    { 5, 5, 0, 0, 0, 0 },
    { 5, 10, 0, 0, 0, 0 },
    { 5, 11, 0, 0, 0, 0 },
    { 5, 12, 0, 0, 0, 0 },
    { 5, 13, 0, 0, 0, 0 },
    { 5, 14, 0, 0, 0, 0 },
    { 5, 15, 0, 0, 0, 0 },
    { 5, 16, 0, 0, 0, 0 },
    { 6, 0, 2, 2, 0, 0 },
    { 6, 1, 2, 2, 0, 0 },
    { 6, 2, 2, 2, 0, 0 },
};

typedef struct {
    NJS_CNK_OBJECT *object;
    ChunkMaterialAnimationGC *scroll;
    s32 vRate;
    s32 uRate;
} StageMaterial;

size_assert(StageMaterial, 0x10);

size_assert(ClipTextureBinding, 0x10);

struct TreasureHintEntry;

extern struct TreasureHintEntry mad_space_point_paths_treasure_hint_entry_values;

void hunt_set_hints(struct TreasureHintEntry *);

void *hunt_load_hint_file(const char *);

extern EmeraldPathDefinition *mad_space_point_paths_path_pointers_01[];

extern OBJ_LANDTABLE mad_space_scene_land_table_01;

extern OBJ_ITEMTABLE MadSpaceScenePlacementCatalog;

GC_FOG_DATA MadSpaceStageMainGcFogData_03;

GC_FOG_DATA MadSpaceStageMainGcFogData_02;

GC_FOG_DATA MadSpaceStageMainGcFogData_01;

f32 MadSpaceStageMainFloatValue;

s32 MadSpaceStageMainSignedWordStorage_02;

s32 MadSpaceStageMainSignedWordStorage_01;

task *MadSpaceStageMainTaskPointer_02;

task *MadSpaceStageMainTaskPointer_01;

OBJ_EDITTABLE *stage_main_word_state_02;

void *stage_main_word_state_01;

extern PL_KILLCOLLI MadSpaceStageDisplayAndSubprogramPlKillcolliValues[];


const SE_ENTRY MadSpaceStageMainSeEntry = {13, (SE_TBL *)mad_space_stage_sound_effect_bank_se_tbl_values};

extern StageMaterial MadSpaceStageDisplayAndSubprogramMaterialEffectResourceValues[17];

extern ClipTextureBinding stg44_draw_background_pointer_table[5];

extern u32 MadSpaceStageDisplayAndSubprogramUnsignedWord_01;

extern u32 MadSpaceStageDisplayAndSubprogramUnsignedWord_02;

extern s32 MadSpaceStageDisplayAndSubprogramSignedWord_01;

extern s32 MadSpaceStageDisplayAndSubprogramSignedWord_02;

#include <MAIN/camera_position_api.h>

extern f32 MadSpaceStageDisplayAndSubprogramFloatValue_01;

extern f32 MadSpaceStageDisplayAndSubprogramFloatValue_02;

extern task *playerMissedTaskParent;

void late_InitLandDraw(s32, OBJ_LANDTABLE *);

void DamegeRingScatter(s32);

void PlayerMotionShutdown(void);
void MadSpaceSceneExitHook(void);
void FogGCManagerFree(void);
void ClearEmeraldPaths(void);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);

void FogSelectState(GC_FOG_DATA *, GC_FOG_DATA *, f32);

u32 InterpolatePackedColors(u32, u32, f32);

s32 SetChunkVertexColors(u32 *, u32);

void gjDrawObject(const GJS_OBJECT *);

int rand(void);

int LoadStageLightFile(const char *);
int LoadStageDialogBanks(const char *);
int LoadCachedStageMessageFile(const char *);

void RegisterStagePlayerMotions(void);
void HUDItemIconAdd(s32, s32);

AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);

void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);

void MadSpaceSceneInitHook(void);

void LoadEnemyBombTextures(void);

void SetEmeraldPaths(EmeraldPathDefinition **, s32);

void FogGCDataInit(GC_FOG_DATA *);

s32 FogGCDataLoad(const char *, GC_FOG_DATA *);

void CreateFogManager(void);

task *CreateEmeraldAtPosition(NJS_POINT3 *, s8, s8);

task *CreateEmeraldGetSign(s32, s32);

GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);

void BgExec(task *);

void BgExec_Destroy(task *);

void BgExecDisp(task *);

void BgExecDispSort(task *);

extern NJS_TEXLIST **mad_space_scene_texture_list_table_07[];


extern PATH_TAG *mad_space_point_paths_path_pointers_02[];

extern NJS_TEXLIST **mad_space_scene_texture_list_table_09[];

extern TEX_PVMTABLE mad_space_scene_texture_archives[];

extern LIGHT MadSpaceStageDisplayAndSubprogramLightingValues[2];

extern const char stg44_stg44_light_bin_name[];

extern const char stg44_m_space_adx_name[];

extern const char stg44_bg_exec_name[];

extern const char stg44_eh0044_name[];

extern const char stg44_mh0044_name[];

extern const char stg44_bh0044_name[];

extern const char stg44_stg44_fog_a_bin_name[];

extern const char stg44_stg44_fog_b_bin_name[];

extern const char stg44_se_ac_mp_mlt_name[];

extern f32 debrisFragmentDrag;

extern f32 debrisFragmentGravity;

extern s32 debrisFragmentBaseLifetime;

extern f32 debrisFragmentLifetimeVariation;

extern PATH_TAG mad_space_point_paths_path_01;

extern PATH_TAG mad_space_point_paths_path_02;

extern PATH_TAG mad_space_point_paths_path_03;

extern const char stg44_obj_set_man_exec_name[];

extern const camposwk *pCameraLocations[4];

extern NJS_VECTOR activeLandGravityVector;

extern NJS_VECTOR playerOneGravityVector;

extern s32 gravityRollAngleXY;

extern s32 gravityPitchAngleZ;

extern s32 activeGravityYaw;

extern s32 activeGravityPitch;

void CreateRoutePlatform(task *);
void InitMadSpaceRoutePlatform(task *);

void QueryStageHitRegion(const NJS_POINT3 *, OMOCHAO_REGION *);

f32 asinf(f32);
f32 atan2f(f32, f32);

extern f32 MadSpaceStageDisplayAndSubprogramFloatValue_05;

extern f32 MadSpaceStageDisplayAndSubprogramFloatValue_06;

extern f32 MadSpaceStageDisplayAndSubprogramFloatValue_03;

extern f32 MadSpaceStageDisplayAndSubprogramFloatValue_04;

extern f32 MadSpaceStageDisplayAndSubprogramFloatValue_07;

extern f32 MadSpaceStageDisplayAndSubprogramFloatValue_08;

extern s32 MadSpaceStageDisplayAndSubprogramSignedWord_03;

extern s32 MadSpaceStageDisplayAndSubprogramSignedWord_04;

extern s32 MadSpaceStageDisplayAndSubprogramSignedWord_05;

extern s32 MadSpaceStageDisplayAndSubprogramSignedWord_06;

extern s32 MadSpaceStageDisplayAndSubprogramSignedWord_07;

extern NJS_CNK_OBJECT mad_space_scene_object_20;

extern NJS_CNK_OBJECT mad_space_scene_object_19;

extern NJS_CNK_OBJECT mad_space_scene_object_18;

extern NJS_CNK_OBJECT mad_space_scene_object_17;

extern NJS_CNK_OBJECT mad_space_scene_object_21;

extern GJS_OBJECT mad_space_scene_object_15;

extern GJS_OBJECT mad_space_scene_object_14;

extern GJS_OBJECT mad_space_scene_object_13;

extern GJS_OBJECT mad_space_scene_object_12;

extern GJS_OBJECT mad_space_scene_object_16;

extern NJS_TEXLIST mad_space_scene_texture_list_16;

extern NJS_TEXLIST mad_space_scene_texture_list_15;

extern NJS_TEXLIST mad_space_scene_texture_list_14;

extern NJS_TEXLIST mad_space_scene_texture_list_13;

extern NJS_TEXLIST mad_space_scene_texture_list_17;
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void MadSpaceInit(void)
{
    task *background;

    late_InitLandDraw(0x80, &mad_space_scene_land_table_01);
    LoadTextureResourceGroups(MadSpaceSceneTextureArchiveTableTextureArchives, mad_space_scene_texture_list_table_07);
    CheckTextureResourceGroupsLoaded(MadSpaceSceneTextureArchiveTableTextureArchives, mad_space_scene_texture_list_table_07);
    LoadTextureResourceGroups(mad_space_scene_texture_archives, mad_space_scene_texture_list_table_09);
    CheckTextureResourceGroupsLoaded(mad_space_scene_texture_archives, mad_space_scene_texture_list_table_09);
    stage_main_word_state_02 = set_read_stage(0, 0x800);
    set_start(&MadSpaceScenePlacementCatalog, stage_main_word_state_02);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &MadSpaceStageDisplayAndSubprogramLightingValues[0]);
    SetLightRecord(1, &MadSpaceStageDisplayAndSubprogramLightingValues[1]);
    SetLightRecord(2, &MadSpaceStageDisplayAndSubprogramLightingValues[0]);
    SetLightRecord(3, &MadSpaceStageDisplayAndSubprogramLightingValues[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(stg44_stg44_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(stg44_m_space_adx_name);
    path_create_manager(mad_space_point_paths_path_pointers_02);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, stg44_bg_exec_name);
    if (background != NULL) {
        MadSpaceStageMainTaskPointer_01 = background;
        background->disp = BgExecDisp;
        background->disp_sort = BgExecDispSort;
        background->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(MadSpaceStageDisplayAndSubprogramPlKillcolliValues);
    RegisterStagePlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = &HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.spinning_particle == NULL) {
        stagePlayerEffectCallbacks.spinning_particle = &SpinningParticleCreate;
    }
    if (stagePlayerEffectCallbacks.callback0C == NULL) {
        stagePlayerEffectCallbacks.callback0C = &CreateEmeraldAtPosition;
    }
    if (stagePlayerEffectCallbacks.callback10 == NULL) {
        stagePlayerEffectCallbacks.callback10 = &CreateEmeraldGetSign;
    }
    if (stagePlayerEffectCallbacks.flash_with_count == NULL) {
        stagePlayerEffectCallbacks.flash_with_count = &FlashTaskCreateWithCount;
    }
    if (stagePlayerEffectCallbacks.create_growth == NULL) {
        stagePlayerEffectCallbacks.create_growth = &ItemGrowthCreateDefault;
    }
    hunt_set_hints(&mad_space_point_paths_treasure_hint_entry_values);
    stage_main_word_state_01 = hunt_load_hint_file(stg44_eh0044_name);
    SetEmeraldPaths(mad_space_point_paths_path_pointers_01, 8);
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(stg44_mh0044_name);
    LoadCachedStageMessageFile(stg44_bh0044_name);
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = &AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.stageCallbackWords[0] = 0;
    chaos_drive_provider.stageCallbackWords[1] = 0;
    chaos_drive_provider.stageCallbackWords[2] = 0;
    chaos_drive_provider.stageCallbackWords[3] = 0;
    chaos_drive_provider.stageCallbackWords[4] = 0;
    chaos_drive_provider.stageCallbackWords[5] = 0;
    chaos_drive_provider.stageCallbackWords[6] = 0;
    chaos_drive_provider.stageCallbackWords[7] = 0;
    chaos_drive_provider.stageCallbackWords[8] = 0;
    chaos_drive_provider.stageCallbackWords[9] = 0;
    CreateFogManager();
    FogGCDataInit(&MadSpaceStageMainGcFogData_01);
    FogGCDataInit(&MadSpaceStageMainGcFogData_03);
    FogGCDataInit(&MadSpaceStageMainGcFogData_02);
    FogGCDataLoad(stg44_stg44_fog_a_bin_name, &MadSpaceStageMainGcFogData_03);
    FogGCDataLoad(stg44_stg44_fog_b_bin_name, &MadSpaceStageMainGcFogData_02);
    SoundLoadMenuBank(stg44_se_ac_mp_mlt_name, &MadSpaceStageMainSeEntry);
    MadSpaceSceneInitHook();
    LoadEnemyBombTextures();
    debrisFragmentDrag = 0.99f;
    debrisFragmentGravity = 0.03f;
    debrisFragmentBaseLifetime = 0x3C;
    debrisFragmentLifetimeVariation = 30.0f;
}
// Shut down placed objects, particles and land management, and release the stage textures.
void MadSpaceExit(void)
{
    MadSpaceSceneExitHook();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    ClearEmeraldPaths();
    syFree(stage_main_word_state_01);
    stage_main_word_state_01 = 0;
    if (stagePlayerEffectCallbacks.create_growth == ItemGrowthCreateDefault) {
        stagePlayerEffectCallbacks.create_growth = NULL;
    }
    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount) {
        stagePlayerEffectCallbacks.flash_with_count = NULL;
    }
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter) {
        stagePlayerEffectCallbacks.callback00 = NULL;
    }
    if (stagePlayerEffectCallbacks.spinning_particle == SpinningParticleCreate) {
        stagePlayerEffectCallbacks.spinning_particle = NULL;
    }
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd) {
        stagePlayerEffectCallbacks.callback08 = NULL;
    }
    if (stagePlayerEffectCallbacks.callback0C == CreateEmeraldAtPosition) {
        stagePlayerEffectCallbacks.callback0C = NULL;
    }
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign) {
        stagePlayerEffectCallbacks.callback10 = NULL;
    }
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(MadSpaceSceneTextureArchiveTableTextureArchives, mad_space_scene_texture_list_table_07);
    ReleaseTextureResourceGroups(mad_space_scene_texture_archives, mad_space_scene_texture_list_table_09);
    set_end();
    if (stage_main_word_state_02) {
        FreeResourceBuffer(stage_main_word_state_02);
        stage_main_word_state_02 = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void ObjSetManExec(task *tp)
{
    task *child;

    if (tp->ctp == NULL) {
        child = CreateChildTask(IM_TWK | IM_FWK, CreateRoutePlatform, tp);
        if (child) {
            child->work.ptr = &mad_space_point_paths_path_01;
            child->twp->btimer = 3;
            CreateRoutePlatform(child);
        }
        child = CreateChildTask(IM_TWK | IM_FWK, CreateRoutePlatform, tp);
        if (child) {
            child->work.ptr = &mad_space_point_paths_path_02;
            child->twp->btimer = 2;
            CreateRoutePlatform(child);
        }
        child = CreateChildTask(IM_TWK | IM_FWK, InitMadSpaceRoutePlatform, tp);
        if (child) {
            child->work.ptr = &mad_space_point_paths_path_03;
            child->twp->btimer = 1;
            InitMadSpaceRoutePlatform(child);
        }
    }
}

void StageObjectSetManagerDest(task *tp)
{
    if (tp == MadSpaceStageMainTaskPointer_02) {
        MadSpaceStageMainTaskPointer_02 = NULL;
    }
}

/** Updates gravity per player and rumbles when their down direction changes sharply. */
void MadSpaceExec(task *tp)
{
    const NJS_POINT3 *camera;
    NJS_POINT3 soundPosition;
    OMOCHAO_REGION result;
    NJS_VECTOR previous;
    s32 player;
    NJS_VECTOR *gravity;
    taskwk *playerWork;

    if (MadSpaceStageMainTaskPointer_02 == NULL) {
        MadSpaceStageMainTaskPointer_02 = CreateElementalTask(IM_TWK, LEV_2, ObjSetManExec, stg44_obj_set_man_exec_name);
        if (MadSpaceStageMainTaskPointer_02 != NULL) {
            MadSpaceStageMainTaskPointer_02->dest = StageObjectSetManagerDest;
            ObjSetManExec(MadSpaceStageMainTaskPointer_02);
        }
    }
    if (playertwp[0]->pos.y < 500.0f) {
        camera = &pCameraLocations[0]->pos;
        soundPosition.x = camera->x;
        soundPosition.y = 160.0f;
        soundPosition.z = camera->z;
        SE_CallV2_Timer(0xC, tp, 1, 0x7F, 0x1E, &soundPosition);
    }
    /* Each player keeps a gravity vector and the corresponding two angles. */
    for (player = 0; player < 2; ++player) {
        if (player == 0) {
            previous = activeLandGravityVector;
            gravity = &activeLandGravityVector;
        } else {
            previous = playerOneGravityVector;
            gravity = &playerOneGravityVector;
        }
        playerWork = playertwp[player];
        if (playerWork != NULL) {
            QueryStageHitRegion(&playerWork->pos, &result);
            if (result.flags & 1) {
                *gravity = result.direction;
            } else {
                gravity->x = 0.0f;
                gravity->y = -1.0f;
                gravity->z = 0.0f;
            }
            if (njInnerProduct(&previous, gravity) < 0.7f) {
                SetPlayerRumble(player, 1, 0x28, 1);
            }
            if (player == 0) {
                activeGravityPitch = (s32)(10430.38043493439 * asinf(-gravity->z));
                activeGravityYaw = -(s32)(10430.38043493439 * atan2f(-gravity->x, -gravity->y));
            } else {
                gravityPitchAngleZ = (s32)(10430.38043493439 * asinf(-gravity->z));
                gravityRollAngleXY = -(s32)(10430.38043493439 * atan2f(-gravity->x, -gravity->y));
            }
        }
    }
}

void BgExec(task *tp)
{
    f32 pitch;
    u32 i;
    s32 color;
    s32 phase;
    StageMaterial *material;
    s32 player;
    task *child;
    anywk *playerWork;

    pitch = njSin(pCameraLocations[CurrentCameraNumber]->ang.x);
    if (pitch > (0.0f)) {
        FogSelectState(&MadSpaceStageMainGcFogData_01, &MadSpaceStageMainGcFogData_03, pitch);
    } else {
        FogSelectState(&MadSpaceStageMainGcFogData_01, &MadSpaceStageMainGcFogData_02, -pitch);
    }
    phase = (u16)(sa2GameState.stageFrameCount * MadSpaceStageDisplayAndSubprogramSignedWord_02);
    material = MadSpaceStageDisplayAndSubprogramMaterialEffectResourceValues;
    color = InterpolatePackedColors(MadSpaceStageDisplayAndSubprogramUnsignedWord_01, MadSpaceStageDisplayAndSubprogramUnsignedWord_02,
                                    (0.5f) + ((0.5f) * njSin(sa2GameState.stageFrameCount * MadSpaceStageDisplayAndSubprogramSignedWord_01)));
    for (i = 0; i < 17; ++i, ++material) {
        if (material->scroll != NULL) {
            OffsetChunkUVKeys(material->object->model, material->scroll,
                              (material->uRate * phase) & 0x1FF, (material->vRate * phase) & 0x1FF);
        } else {
            SetChunkVertexColors((u32 *)material->object->model->vlist, color);
        }
    }
    if (playerMissedTaskParent && playerMissedTaskParent->ctp) {
        for (player = 0; player < 2 && playertwp[player] != NULL; ++player) {
            child = playerMissedTaskParent->ctp;
            playerWork = child->awp;
            if ((playerWork->work.sb[0] == player) || (child->next->awp->work.sb[0] == player)) {
                CreateAnimatedEnemyParticle(&playertwp[player]->pos, &playermwp[player]->spd,
                    MadSpaceStageDisplayAndSubprogramFloatValue_01 +
                                (MadSpaceStageDisplayAndSubprogramFloatValue_02 * ((3.05175781e-05f) * (f32)rand())));
            }
        }
    }
}

void BgExec_Destroy(task *tp)
{
    if (MadSpaceStageMainTaskPointer_01 == tp) {
        MadSpaceStageMainTaskPointer_01 = NULL;
    }
}

void DrawBackground(task *tp)
{
    NJS_CNK_OBJECT *object;
    NJS_CNK_MODEL **model;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
    njTranslate(NULL, 0.0f, MadSpaceStageMainFloatValue, 0.0f);
    njPushMatrixEx();
    njSetTexture(&mad_space_scene_texture_list_16);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, MadSpaceStageDisplayAndSubprogramFloatValue_05, 0.0f);
    njScale(NULL, MadSpaceStageDisplayAndSubprogramFloatValue_06, 1.0f, MadSpaceStageDisplayAndSubprogramFloatValue_06);
    if (MadSpaceStageMainSignedWordStorage_01) {
        njTranslateEx(&mad_space_scene_object_20.pos);
        ds_DrawModelClip(stg44_draw_background_pointer_table[1].clip);
    } else
        gjDrawObject(&mad_space_scene_object_15);
    njPopMatrixEx();
    njSetTexture(&mad_space_scene_texture_list_15);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, MadSpaceStageDisplayAndSubprogramFloatValue_03, 0.0f);
    njScale(NULL, MadSpaceStageDisplayAndSubprogramFloatValue_04, 1.0f, MadSpaceStageDisplayAndSubprogramFloatValue_04);
    if (MadSpaceStageMainSignedWordStorage_01) {
        njTranslateEx(&mad_space_scene_object_19.pos);
        ds_DrawModelClip(stg44_draw_background_pointer_table[0].clip);
    } else
        gjDrawObject(&mad_space_scene_object_14);
    njPopMatrixEx();
    njSetTexture(&mad_space_scene_texture_list_14);
    object = &mad_space_scene_object_18;
    njTranslateEx(&object->pos);
    model = &object->model;
    njTranslate(NULL, (*model)->center.x, (*model)->center.y, (*model)->center.z);
    njRotateX(NULL, MadSpaceStageDisplayAndSubprogramSignedWord_03 * sa2GameState.stageFrameCount + 0x3000);
    njRotateY(NULL, MadSpaceStageDisplayAndSubprogramSignedWord_04 * sa2GameState.stageFrameCount);
    njScale(NULL, MadSpaceStageDisplayAndSubprogramFloatValue_07, MadSpaceStageDisplayAndSubprogramFloatValue_07, MadSpaceStageDisplayAndSubprogramFloatValue_07);
    njTranslate(NULL, -(*model)->center.x, -(*model)->center.y, -(*model)->center.z);
    if (MadSpaceStageMainSignedWordStorage_01)
        ds_DrawModelClip(stg44_draw_background_pointer_table[2].clip);
    else
        gjDrawModel(mad_space_scene_object_13.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&mad_space_scene_texture_list_13);
    object = &mad_space_scene_object_17;
    njTranslateEx(&object->pos);
    model = &object->model;
    njTranslate(NULL, (*model)->center.x, (*model)->center.y, (*model)->center.z);
    njRotateX(NULL, MadSpaceStageDisplayAndSubprogramSignedWord_05 * sa2GameState.stageFrameCount + 0x3000);
    njRotateY(NULL, MadSpaceStageDisplayAndSubprogramSignedWord_06 * sa2GameState.stageFrameCount);
    njScale(NULL, MadSpaceStageDisplayAndSubprogramFloatValue_07, MadSpaceStageDisplayAndSubprogramFloatValue_07, MadSpaceStageDisplayAndSubprogramFloatValue_07);
    njTranslate(NULL, -(*model)->center.x, -(*model)->center.y, -(*model)->center.z);
    if (MadSpaceStageMainSignedWordStorage_01)
        ds_DrawModelClip(stg44_draw_background_pointer_table[3].clip);
    else
        gjDrawModel(mad_space_scene_object_12.model);
    njPopMatrixEx();
    njPushMatrixEx();
    if (!sa2GameState.TWO_PLAYER) {
        njSetTexture(&mad_space_scene_texture_list_17);
        object = &mad_space_scene_object_21;
        njTranslateEx(&object->pos);
        model = &object->model;
        njTranslate(NULL, (*model)->center.x, (*model)->center.y, (*model)->center.z);
        njRotateX(NULL, MadSpaceStageMainSignedWordStorage_02 * sa2GameState.stageFrameCount);
        njRotateY(NULL, MadSpaceStageDisplayAndSubprogramSignedWord_07 * sa2GameState.stageFrameCount);
        njScale(NULL, MadSpaceStageDisplayAndSubprogramFloatValue_08, MadSpaceStageDisplayAndSubprogramFloatValue_08, MadSpaceStageDisplayAndSubprogramFloatValue_08);
        njTranslate(NULL, -(*model)->center.x, -(*model)->center.y, -(*model)->center.z);
        if (MadSpaceStageMainSignedWordStorage_01)
            ds_DrawModelClip(stg44_draw_background_pointer_table[4].clip);
        else
            gjDrawModel(mad_space_scene_object_16.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2);
    njEnableFog();
    gjSetFog();
}


#include "MAIN/game_state.h"
#include "MAIN/scene_draw_api.h"
#include <samt/sonic/land.h>

#include <MAIN/camera_position_api.h>

#include <samt/sonic/task.h>

extern void DrawBackground(task *tp);
extern OBJ_LANDTABLE mad_space_scene_land_table_02;
extern void gjSetModelDrawPass(s32 mode);
void DrawChunkLandTable(OBJ_LANDTABLE *table);

void BgExecDisp(task *tp)
{
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        return;
    }
    gjSetModelDrawPass(1);
    DrawBackground(tp);
    gjSetModelDrawPass(3);
    DrawChunkLandTable(&mad_space_scene_land_table_02);
}

void BgExecDispSort(task *tp)
{
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        return;
    }
    DrawBackground(tp);
}

void DrawChunkLandTable(OBJ_LANDTABLE *table)
{
    NJS_POINT3 view;
    s32 count;
    OBJ_LANDENTRY *entry;
    s32 blockMask;
    s32 visibility;
    s32 flags;
    NJS_CNK_OBJECT *object;

    if (CurrentCameraNumber == 0) {
        blockMask = sa2GameState.playerStatus.landDrawMask[0];
    } else {
        blockMask = sa2GameState.playerStatus.landDrawMask[1];
    }
    count = table->ssCount;
    entry = table->pLandEntry;
    njPushMatrixEx();
    njSetTexture(table->pTexList);
    for (; count--; entry++) {
        visibility = entry->blockbit;
        if (visibility && !(visibility & blockMask)) {
            continue;
        }
        njCalcPoint(NULL, (const NJS_POINT3 *)&entry->xCenter, &view);
        view.z = -view.z;
        flags = entry->slAttribute;
        if (!(flags & LANDDRAW_MAXCLIP)) {
            f32 farClip = table->fFarClipping;
            if (!(view.z < farClip)) {
                continue;
            }
        }
        {
            f32 nearClip = -entry->radius;
            if (view.z > nearClip) {
                object = entry->pObject;
                njTranslateEx(&object->pos);
                njRotateEx(&object->ang, 0);
                njCnkDrawDirectModel(object->model);
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
    }
    njPopMatrixEx();
}

extern char stg44_ring_name[8];
extern char stg44_ring_linear_name[12];
extern char stg44_ring_circle_name[12];
extern char stg44_spra_name[8];
extern char stg44_sprb_name[8];
extern char stg44_3_spring_name[8];

char stg44_ring_name[8] __attribute__((aligned(4))) = "RING   ";

char stg44_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";

char stg44_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char stg44_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";

char stg44_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";

char stg44_3_spring_name[8] __attribute__((aligned(4))) = "3SPRING";

#undef GX_PRIMITIVE
#undef GX_INDEX3

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif

/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char stg44_bigjump_name[11];
extern char stg44_kasoku_name[8];
extern char stg44_savepoint_name[10];
extern char stg44_switch_name[10];
extern char stg44_itembox_name[11];
extern char stg44_itemboxair_name[14];
extern char stg44_itemboxballoon_name[15];
extern char stg44_levupdai_name[9];
extern char stg44_goalring_name[9];
extern char stg44_emerald_name[8];
extern char stg44_udreel_name[7];
extern char stg44_ori_name[4];
extern char stg44_dynamite_name[9];
extern char stg44_contwood_name[9];
extern char stg44_contiron_name[9];
extern char stg44_rocket_name[10];
extern char stg44_rocketmisssile_name[15];
extern char stg44_schbox_name[7];
extern char stg44_hintbox_name[8];
extern char stg44_msger_name[6];
extern char stg44_sss_name[4];
extern char stg44_solidbox_name[9];
extern char stg44_dmyobj_name[7];
extern char stg44_skull_name[6];
extern char stg44_pskull_name[7];
extern char stg44_chaopipe_name[9];
extern char stg44_minimal_name[8];
extern char stg44_wsmmls_name[7];
extern char stg44_contchao_name[9];
extern char stg44_stoplsd_name[8];
extern char stg44_knudai_name[7];
extern char stg44_kdasiba_name[8];
extern char stg44_kdwarphole_name[11];
extern char stg44_kddoor_name[7];
extern char stg44_kditembox_name[10];
extern char stg44_kddrngl_name[8];
extern char stg44_kddrngc_name[8];
extern char stg44_kdspring_name[9];
extern char stg44_kdspringb_name[10];
extern char stg44_sphere_name[7];
extern char stg44_ccyl_name[5];
extern char stg44_ccube_name[6];
extern char stg44_cwall_name[6];
extern char stg44_ccircle_name[8];
extern char stg44_modmod_name[8];
extern char stg44_effobj0_name[8];
extern char stg44_eflensf0_name[9];
extern char stg44_bunchin_name[8];
extern char stg44_ironball2_name[10];
extern char stg44_e_kumi_name[7];
extern char stg44_e_emi_name[6];
extern char stg44_e_ai_name[5];
extern char stg44_e_kyoko_name[8];
extern char stg44_big_the_cat_name[12];
extern char stg44_linklink_name[9];
extern char stg44_e_path_name[7];
extern char stg44_e_gold_name[7];
extern char stg44_sg_itembox_name[11];
extern char stg44_sg_ring_name[8];
extern char stg44_sg_spra_name[8];
extern char stg44_sg_sprb_name[8];
extern char stg44_sg_searchbox_name[13];
extern char stg44_grav_sw_name[8];
extern char stg44_aircont_name[8];
extern char stg44_iron3_name[6];
extern char stg44_solid3_name[7];
extern char stg44_shut_name[5];
extern char stg44_fireball_name[9];
extern char stg44_dmk_name[4];
extern char stg44_ore_name[4];
extern char stg44_sl_name[3];
extern char stg44_ashiba_name[7];
extern char stg44_stage_name[6];
extern char stg44_pic_name[4];
extern char stg44_fb2_name[4];
extern char stg44_light_sw_name[9];
extern char stg44_pole_name[5];
extern char stg44_planter_name[8];
extern char stg44_light_sw_f_name[11];
extern char stg44_o_haz_bomb_name[11];
extern char stg44_line_name[5];
extern char stg44_mdcontwood_name[11];
extern char stg44_fence_name[6];
extern char stg44_e_chaos_name[8];
extern char stg44_e_namie_name[8];
extern char stg44_e_akahige_name[10];
extern char stg44_stage_f_name[8];

char stg44_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char stg44_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";

char stg44_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";

char stg44_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";

char stg44_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char stg44_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char stg44_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char stg44_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";

char stg44_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";

char stg44_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";

char stg44_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";

char stg44_ori_name[4] __attribute__((aligned(4))) = "ORI";

char stg44_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";

char stg44_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";

char stg44_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";

char stg44_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";

char stg44_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char stg44_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";

char stg44_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";

char stg44_msger_name[6] __attribute__((aligned(4))) = "MSGER";

char stg44_sss_name[4] __attribute__((aligned(4))) = "SSS";

char stg44_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";

char stg44_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";

char stg44_skull_name[6] __attribute__((aligned(4))) = "SKULL";

char stg44_pskull_name[7] __attribute__((aligned(4))) = "PSKULL";

char stg44_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";

char stg44_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";

char stg44_wsmmls_name[7] __attribute__((aligned(4))) = "WSMMLS";

char stg44_contchao_name[9] __attribute__((aligned(4))) = "CONTCHAO";

char stg44_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";

char stg44_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";

char stg44_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";

char stg44_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char stg44_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";

char stg44_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";

char stg44_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";

char stg44_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";

char stg44_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";

char stg44_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";

char stg44_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";

char stg44_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";

char stg44_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";

char stg44_cwall_name[6] __attribute__((aligned(4))) = "CWALL";

char stg44_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";

char stg44_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";

char stg44_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";

char stg44_eflensf0_name[9] __attribute__((aligned(4))) = "EFLENSF0";

char stg44_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";

char stg44_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";

char stg44_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";

char stg44_e_emi_name[6] __attribute__((aligned(4))) = "E EMI";

char stg44_e_ai_name[5] __attribute__((aligned(4))) = "E AI";

char stg44_e_kyoko_name[8] __attribute__((aligned(4))) = "E KYOKO";

char stg44_big_the_cat_name[12] __attribute__((aligned(4))) = "BIG THE CAT";

char stg44_linklink_name[9] __attribute__((aligned(4))) = "LINKLINK";

char stg44_e_path_name[7] __attribute__((aligned(4))) = "E PATH";

char stg44_e_gold_name[7] __attribute__((aligned(4))) = "E GOLD";

char stg44_sg_itembox_name[11] __attribute__((aligned(4))) = "SG_ITEMBOX";

char stg44_sg_ring_name[8] __attribute__((aligned(4))) = "SG_RING";

char stg44_sg_spra_name[8] __attribute__((aligned(4))) = "SG_SPRA";

char stg44_sg_sprb_name[8] __attribute__((aligned(4))) = "SG_SPRB";

char stg44_sg_searchbox_name[13] __attribute__((aligned(4))) = "SG_SEARCHBOX";

char stg44_grav_sw_name[8] __attribute__((aligned(4))) = "GRAV_SW";

char stg44_aircont_name[8] __attribute__((aligned(4))) = "AIRCONT";

char stg44_iron3_name[6] __attribute__((aligned(4))) = "IRON3";

char stg44_solid3_name[7] __attribute__((aligned(4))) = "SOLID3";

char stg44_shut_name[5] __attribute__((aligned(4))) = "SHUT";

char stg44_fireball_name[9] __attribute__((aligned(4))) = "FIREBALL";

char stg44_dmk_name[4] __attribute__((aligned(4))) = "DMK";

char stg44_ore_name[4] __attribute__((aligned(4))) = "ORE";

char stg44_sl_name[3] __attribute__((aligned(4))) = "SL";

char stg44_ashiba_name[7] __attribute__((aligned(4))) = "ASHIBA";

char stg44_stage_name[6] __attribute__((aligned(4))) = "STAGE";

char stg44_pic_name[4] __attribute__((aligned(4))) = "PIC";

char stg44_fb2_name[4] __attribute__((aligned(4))) = "FB2";

char stg44_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";

char stg44_pole_name[5] __attribute__((aligned(4))) = "POLE";

char stg44_planter_name[8] __attribute__((aligned(4))) = "PLANTER";

char stg44_light_sw_f_name[11] __attribute__((aligned(4))) = "LIGHT SW F";

char stg44_o_haz_bomb_name[11] __attribute__((aligned(4))) = "O HAZ BOMB";

char stg44_line_name[5] __attribute__((aligned(4))) = "LINE";

char stg44_mdcontwood_name[11] __attribute__((aligned(4))) = "MDCONTWOOD";

char stg44_fence_name[6] __attribute__((aligned(4))) = "FENCE";

char stg44_e_chaos_name[8] __attribute__((aligned(4))) = "E CHAOS";

char stg44_e_namie_name[8] __attribute__((aligned(4))) = "E NAMIE";

char stg44_e_akahige_name[10] __attribute__((aligned(4))) = "E AKAHIGE";

char stg44_stage_f_name[8] __attribute__((aligned(4))) = "STAGE_F";

#include "samt/sonic/task.h"

extern void Ring(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void TripleSpring(task *);
extern void MobileLandActorUpdate(task *);
extern void DashPadUpdate(task *);
extern void ObjectSavePoint(task *);
extern void ObjectSwitch(task *);
extern void GroundMonitorUpdate(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectLevelUpItem(task *);
extern void GoalRingGCInitialize(task *);
extern void ObjectEmerald(task *);
extern void ObjectUDReel(task *);
extern void ObjectOri(task *);
extern void PlacementTargetInit(task *);
extern void ContainerWood(task *);
extern void ContainerIron(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void HintMonitorInitialize(task *);
extern void HintBoxInitialize(task *);
extern void ObjectMessenger(task *);
extern void ObjectSSS(task *);
extern void ObjectSolidBox(task *);
extern void StageGCResourceTaskInit(task *);
extern void ObjectSkull(task *);
extern void ObjectPSkull(task *);
extern void ObjectChaoPipe(task *);
extern void Minimal_Init(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectChaoContainer(task *);
extern void ObjectStopLSD(task *);
extern void InteractionGCCreate(task *);
extern void ObjectKDasiba(task *);
extern void ObjectKdwarphole(task *);
extern void InitializeSolidMotion(task *);
extern void ObjectKDItemBox(task *);
extern void RingTriggerWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ChunkPropInitialize(task *);
extern void RangeTaskInitialize(task *);
extern void InitializeFogZone(task *);
extern void BunchinInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void EnemyKumi(task *);
extern void ObjectEEmi(task *);
extern void PatrolShooterExecute(task *);
extern void HoverShooterExecute(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectLinklink(task *);
extern void PathEnemyUpdate(task *);
extern void EnemyGold(task *);
extern void ObjectSGItemBoxInit(task *);
extern void o_ring_M1(task *);
extern void OscillatingSpringUpdate(task *);
extern void RidingOscillatingSpringUpdate(task *);
extern void RotatingPickupInitializeConfinement(task *);
extern void GravitySwitchInit(task *);
extern void ObjectAircont(task *);
extern void EquipmentBreakableInit(task *);
extern void ObjectSolid3(task *);
extern void ObjectShut(task *);
extern void ObjectFireball(task *);
extern void ObjectDmk(task *);
extern void CreateBreakable(task *);
extern void ObjectSl(task *);
extern void ObjectAshiba(task *);
extern void ObjectStage(task *);
extern void ObjectPic(task *);
extern void ObjectFb2(task *);
extern void LightVolumeInit(task *);
extern void ObjectPole(task *);
extern void PlanterInit(task *);
extern void ObjectHazBomb(task *);
extern void LineEffectInit(task *);
extern void ObjectMdcontwood(task *);
extern void ObjectFence(task *);
extern void ObjectEChaos(task *);
extern void CompositeEnemyExecuteParent(task *);
extern void ObjectEAkahige(task *);

OBJ_ITEMENTRY MadSpaceScenePlacementEntries[93] = {
    { 2, 2, 16, 0.0f, Ring, stg44_ring_name },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, stg44_ring_linear_name },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, stg44_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, stg44_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, stg44_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, stg44_3_spring_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, stg44_bigjump_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, stg44_kasoku_name },
    { 14, 2, 0, 0.0f, ObjectSavePoint, stg44_savepoint_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, stg44_switch_name },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, stg44_itembox_name },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, stg44_itemboxair_name },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, stg44_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, stg44_levupdai_name },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, stg44_goalring_name },
    { 2, 2, 132, 0.0f, ObjectEmerald, stg44_emerald_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, stg44_udreel_name },
    { 2, 2, 0, 0.0f, ObjectOri, stg44_ori_name },
    { 2, 2, 0, 0.0f, PlacementTargetInit, stg44_dynamite_name },
    { 2, 2, 0, 0.0f, ContainerWood, stg44_contwood_name },
    { 2, 2, 0, 0.0f, ContainerIron, stg44_contiron_name },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, stg44_rocket_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, stg44_rocketmisssile_name },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, stg44_schbox_name },
    { 2, 2, 0, 0.0f, HintBoxInitialize, stg44_hintbox_name },
    { 3, 2, 0, 0.0f, ObjectMessenger, stg44_msger_name },
    { 3, 2, 0, 0.0f, ObjectSSS, stg44_sss_name },
    { 2, 2, 0, 0.0f, ObjectSolidBox, stg44_solidbox_name },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, stg44_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectSkull, stg44_skull_name },
    { 3, 2, 0, 0.0f, ObjectPSkull, stg44_pskull_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, stg44_chaopipe_name },
    { 2, 2, 0, 0.0f, Minimal_Init, stg44_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, stg44_wsmmls_name },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, stg44_contchao_name },
    { 2, 2, 0, 0.0f, ObjectStopLSD, stg44_stoplsd_name },
    { 6, 2, 1, 19360000.0f, InteractionGCCreate, stg44_knudai_name },
    { 6, 2, 0, 0.0f, ObjectKDasiba, stg44_kdasiba_name },
    { 2, 2, 4, 0.0f, ObjectKdwarphole, stg44_kdwarphole_name },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, stg44_kddoor_name },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, stg44_kditembox_name },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, stg44_kddrngl_name },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, stg44_kddrngc_name },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, stg44_kdspring_name },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, stg44_kdspringb_name },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, stg44_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, stg44_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, stg44_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, stg44_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, stg44_ccircle_name },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, stg44_modmod_name },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, stg44_effobj0_name },
    { 2, 2, 2, 0.0f, InitializeFogZone, stg44_eflensf0_name },
    { 6, 2, 0, 0.0f, BunchinInitialize, stg44_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, stg44_ironball2_name },
    { 2, 2, 4, 0.0f, EnemyKumi, stg44_e_kumi_name },
    { 2, 2, 4, 0.0f, ObjectEEmi, stg44_e_emi_name },
    { 2, 2, 4, 0.0f, PatrolShooterExecute, stg44_e_ai_name },
    { 2, 2, 4, 0.0f, HoverShooterExecute, stg44_e_kyoko_name },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, stg44_big_the_cat_name },
    { 2, 2, 0, 0.0f, ObjectLinklink, stg44_linklink_name },
    { 2, 2, 5, 1000000.0f, PathEnemyUpdate, stg44_e_path_name },
    { 2, 2, 4, 0.0f, EnemyGold, stg44_e_gold_name },
    { 2, 2, 49, 90000.0f, ObjectSGItemBoxInit, stg44_sg_itembox_name },
    { 2, 2, 17, 90000.0f, o_ring_M1, stg44_sg_ring_name },
    { 2, 2, 0, 0.0f, OscillatingSpringUpdate, stg44_sg_spra_name },
    { 2, 2, 0, 0.0f, RidingOscillatingSpringUpdate, stg44_sg_sprb_name },
    { 2, 2, 0, 0.0f, RotatingPickupInitializeConfinement, stg44_sg_searchbox_name },
    { 2, 2, 1, 9000000.0f, GravitySwitchInit, stg44_grav_sw_name },
    { 6, 2, 1, 4000000.0f, ObjectAircont, stg44_aircont_name },
    { 2, 2, 1, 640000.0f, EquipmentBreakableInit, stg44_iron3_name },
    { 2, 2, 1, 640000.0f, ObjectSolid3, stg44_solid3_name },
    { 6, 2, 1, 3240000.0f, ObjectShut, stg44_shut_name },
    { 2, 2, 1, 160000.0f, ObjectFireball, stg44_fireball_name },
    { 6, 2, 1, 640000.0f, ObjectDmk, stg44_dmk_name },
    { 2, 2, 1, 640000.0f, CreateBreakable, stg44_ore_name },
    { 2, 2, 1, 640000.0f, ObjectSl, stg44_sl_name },
    { 6, 2, 1, 640000.0f, ObjectAshiba, stg44_ashiba_name },
    { 6, 2, 1, 640000.0f, ObjectStage, stg44_stage_name },
    { 3, 2, 1, 640000.0f, ObjectPic, stg44_pic_name },
    { 2, 2, 1, 640000.0f, ObjectFb2, stg44_fb2_name },
    { 2, 2, 0, 0.0f, LightVolumeInit, stg44_light_sw_name },
    { 2, 2, 1, 640000.0f, ObjectPole, stg44_pole_name },
    { 6, 2, 1, 3240000.0f, PlanterInit, stg44_planter_name },
    { 2, 2, 1, 810000.0f, LightVolumeInit, stg44_light_sw_f_name },
    { 2, 2, 0, 0.0f, ObjectHazBomb, stg44_o_haz_bomb_name },
    { 2, 2, 1, 3240000.0f, LineEffectInit, stg44_line_name },
    { 2, 2, 0, 0.0f, ObjectMdcontwood, stg44_mdcontwood_name },
    { 2, 2, 0, 0.0f, ObjectFence, stg44_fence_name },
    { 2, 2, 4, 0.0f, ObjectEChaos, stg44_e_chaos_name },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, stg44_e_namie_name },
    { 2, 2, 4, 0.0f, ObjectEAkahige, stg44_e_akahige_name },
    { 6, 2, 1, 3240000.0f, ObjectStage, stg44_stage_f_name },
};

#include "samt/sonic/set.h"

OBJ_ITEMTABLE MadSpaceScenePlacementCatalog = {
#include "assets/stg44D/MadSpaceScenePlacementCatalog.inc"
    MadSpaceScenePlacementCatalog_fields_0(MadSpaceScenePlacementEntries)
};
