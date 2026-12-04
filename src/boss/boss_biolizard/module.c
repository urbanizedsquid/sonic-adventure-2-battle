#include "src/boss/boss_biolizard/assets/item_texture_archive_names.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char boss_last1_scene_bombfire_texture_name[9];
extern char boss_last1_scene_itemp_10ring_texture_name[13];
extern char boss_last1_scene_itemp_1up_texture_name[10];
extern char boss_last1_scene_itemp_1up2_texture_name[11];
extern char boss_last1_scene_itemp_1up3_texture_name[11];
extern char boss_last1_scene_itemp_1up4_texture_name[11];
extern char boss_last1_scene_itemp_1up5_texture_name[11];
extern char boss_last1_scene_itemp_1up6_texture_name[11];
extern char boss_last1_scene_itemp_20ring_texture_name[13];
extern char boss_last1_scene_itemp_5ring_texture_name[12];
extern char boss_last1_scene_itemp_barrier_texture_name[14];
extern char boss_last1_scene_itemp_bomb_texture_name[11];
extern char boss_last1_scene_itemp_life_texture_name[11];
extern char boss_last1_scene_itemp_magnet_texture_name[13];
extern char boss_last1_scene_itemp_randomring_texture_name[17];
extern char boss_last1_scene_itemp_speed_texture_name[12];
extern char boss_last1_scene_itemp_super_texture_name[12];
extern char boss_last1_scene_kyotu32_marukage_texture_name[17];
extern char boss_last1_scene_kyotu64_marukage_texture_name[17];
extern char boss_last1_scene_sikake_01_128_texture_name[14];
extern char boss_last1_scene_sikake_02_128_texture_name[14];
extern char boss_last1_scene_sikake_03_64_texture_name[13];
extern char boss_last1_scene_sikake_04_64_texture_name[13];
extern char boss_last1_scene_sikake_05_64_texture_name[13];
extern char boss_last1_scene_sikake_06_64_texture_name[13];
extern char boss_last1_scene_sikake_07_64_texture_name[13];
extern char boss_last1_scene_sikake_08_64_texture_name[13];
extern char boss_last1_scene_sikake_09_32_texture_name[13];
extern char boss_last1_scene_sikake_10_128_texture_name[14];
extern char boss_last1_scene_sikake_11_64_texture_name[13];
extern char boss_last1_scene_sikake_12_64_texture_name[13];
extern char boss_last1_scene_sikake_13_64_texture_name[13];
extern char boss_last1_scene_sikake_14_32_texture_name[13];
extern char boss_last1_scene_sikake_15_64_texture_name[13];
extern char boss_last1_scene_sikake_16_64_texture_name[13];
extern char boss_last1_scene_sikake_17_64_texture_name[13];
extern char boss_last1_scene_sikake_18_128_texture_name[14];
extern char boss_last1_scene_sikake_19_128_texture_name[14];
extern char boss_last1_scene_sikake_20_128_texture_name[14];
extern char boss_last1_scene_sikake_21_128_texture_name[14];
extern char boss_last1_scene_sikake_22_64_texture_name[13];
extern char boss_last1_scene_sikake_23_64_texture_name[13];
extern char boss_last1_scene_sikake_24_64_texture_name[13];
extern char boss_last1_scene_sikake_25_64_texture_name[13];
extern char boss_last1_scene_sikake_26_64_texture_name[13];
extern char boss_last1_scene_sikake_27_64_texture_name[13];
extern char boss_last1_scene_sikake_28_64_texture_name[13];
extern char boss_last1_scene_sikake_29_64_texture_name[13];
extern char boss_last1_scene_sikake_30_64_texture_name[13];
extern char boss_last1_scene_sikake_31_128_texture_name[14];
extern char boss_last1_scene_sikake_32_64_texture_name[13];
extern char boss_last1_scene_sikake_33_128_texture_name[14];
extern char boss_last1_scene_sikake_34_64_texture_name[13];
extern char boss_last1_scene_sikake_35_32_texture_name[13];
extern char boss_last1_scene_sikake_36_32_texture_name[13];
extern char boss_last1_scene_sikake_37_32_texture_name[13];
extern char boss_last1_scene_sikake_38_128_texture_name[14];
extern char boss_last1_scene_sikake_39_128_texture_name[14];
extern char boss_last1_scene_sikake_40_64_texture_name[13];
extern char boss_last1_scene_sikake_41_32_texture_name[13];
extern char boss_last1_scene_sikake_42_32_texture_name[13];
extern char boss_last1_scene_sikake_43_32_texture_name[13];
extern char boss_last1_scene_sikake_44_32_texture_name[13];
extern char boss_last1_scene_sikake_45_64_texture_name[13];
extern char boss_last1_scene_sikake_46_128_texture_name[14];
extern char boss_last1_scene_sikake_47_128_texture_name[14];
extern char boss_last1_scene_sikake_48_64_texture_name[13];
extern char boss_last1_scene_sikake_49_64_texture_name[13];
extern char boss_last1_scene_sikake_50_64_texture_name[13];
extern char boss_last1_scene_sikake_51_64_texture_name[13];
extern char boss_last1_scene_sikake_52_32_texture_name[13];
extern char boss_last1_scene_thhikari01_texture_name[11];
extern char boss_last1_scene_thhikari02_texture_name[11];
extern char boss_last1_scene_thhikari03_texture_name[11];
extern char boss_last1_scene_thhikari04_texture_name[11];
extern char boss_last1_scene_thhikari05_texture_name[11];
extern char boss_last1_scene_thhikari06_texture_name[11];
extern char boss_last1_scene_thhikari07_texture_name[11];
extern char boss_last1_scene_thhikari08_texture_name[11];
extern char boss_last1_scene_thtsubu01_texture_name[10];
extern char boss_last1_scene_thtsubu02_texture_name[10];
extern char boss_last1_scene_thtsubu03_texture_name[10];
extern char boss_last1_scene_thtsubu04_texture_name[10];
extern char boss_last1_scene_thtsubu05_texture_name[10];
extern char boss_last1_scene_thtsubu06_texture_name[10];
extern char boss_last1_scene_thtsubu07_texture_name[10];
extern char boss_last1_scene_thtsubu08_texture_name[10];
extern NJS_TEXNAME boss_last1_scene_texture_descriptors_01[87];
extern NJS_TEXLIST boss_last1_scene_texture_list_04_01;
extern char boss_last1_scene_barria_n01_texture_name[11];
extern char boss_last1_scene_barria_n02_texture_name[11];
extern char boss_last1_scene_barria_n03_texture_name[11];
extern char boss_last1_scene_barria_n04_texture_name[11];
extern char boss_last1_scene_barria_n05_texture_name[11];
extern char boss_last1_scene_barria_n06_texture_name[11];
extern char boss_last1_scene_barria_n07_texture_name[11];
extern char boss_last1_scene_barria_n08_texture_name[11];
extern char boss_last1_scene_barria_t01_texture_name[11];
extern char boss_last1_scene_barria_t02_texture_name[11];
extern char boss_last1_scene_barria_t03_texture_name[11];
extern char boss_last1_scene_barria_t04_texture_name[11];
extern char boss_last1_scene_barria_t05_texture_name[11];
extern char boss_last1_scene_barria_t06_texture_name[11];
extern char boss_last1_scene_barria_t07_texture_name[11];
extern char boss_last1_scene_barria_t08_texture_name[11];
extern char boss_last1_scene_barria_t09_texture_name[11];
extern char boss_last1_scene_barria_t10_texture_name[11];
extern char boss_last1_scene_barria_t11_texture_name[11];
extern char boss_last1_scene_bomb01_texture_name[7];
extern char boss_last1_scene_bomb02_texture_name[7];
extern char boss_last1_scene_bomb03_texture_name[7];
extern char boss_last1_scene_bomb04_texture_name[7];
extern char boss_last1_scene_bomb05_texture_name[7];
extern char boss_last1_scene_bomb06_texture_name[7];
extern char boss_last1_scene_bomb07_texture_name[7];
extern char boss_last1_scene_bomb08_texture_name[7];
extern char boss_last1_scene_bomb09_texture_name[7];
extern char boss_last1_scene_bomb10_texture_name[7];
extern char boss_last1_scene_bomb11_texture_name[7];
extern char boss_last1_scene_bomb12_texture_name[7];
extern char boss_last1_scene_bomb13_texture_name[7];
extern char boss_last1_scene_bomb14_texture_name[7];
extern char boss_last1_scene_bomb15_texture_name[7];
extern char boss_last1_scene_bomb16_texture_name[7];
extern char boss_last1_scene_bubble_texture_name[7];
extern char boss_last1_scene_dust01_texture_name[7];
extern char boss_last1_scene_dust02_texture_name[7];
extern char boss_last1_scene_dust03_texture_name[7];
extern char boss_last1_scene_dust04_texture_name[7];
extern char boss_last1_scene_dust05_texture_name[7];
extern char boss_last1_scene_dust06_texture_name[7];
extern char boss_last1_scene_dust07_texture_name[7];
extern char boss_last1_scene_dust08_texture_name[7];
extern char boss_last1_scene_exp01_texture_name[6];
extern char boss_last1_scene_exp02_texture_name[6];
extern char boss_last1_scene_exp03_texture_name[6];
extern char boss_last1_scene_exp04_texture_name[6];
extern char boss_last1_scene_exp05_texture_name[6];
extern char boss_last1_scene_exp06_texture_name[6];
extern char boss_last1_scene_exp07_texture_name[6];
extern char boss_last1_scene_exp08_texture_name[6];
extern char boss_last1_scene_flame01_texture_name[8];
extern char boss_last1_scene_flame02_texture_name[8];
extern char boss_last1_scene_flame03_texture_name[8];
extern char boss_last1_scene_flame04_texture_name[8];
extern char boss_last1_scene_flame05_texture_name[8];
extern char boss_last1_scene_flame06_texture_name[8];
extern char boss_last1_scene_flame07_texture_name[8];
extern char boss_last1_scene_flame08_texture_name[8];
extern char boss_last1_scene_flame09_texture_name[8];
extern char boss_last1_scene_flame10_texture_name[8];
extern char boss_last1_scene_kiran01_texture_name[8];
extern char boss_last1_scene_kiran02_texture_name[8];
extern char boss_last1_scene_kiran03_texture_name[8];
extern char boss_last1_scene_kiran04_texture_name[8];
extern char boss_last1_scene_lens01_texture_name[7];
extern char boss_last1_scene_lens02_texture_name[7];
extern char boss_last1_scene_lens03_texture_name[7];
extern char boss_last1_scene_lens04_texture_name[7];
extern char boss_last1_scene_lens05_texture_name[7];
extern char boss_last1_scene_lens06_texture_name[7];
extern char boss_last1_scene_lens07_texture_name[7];
extern char boss_last1_scene_muteki01_texture_name[9];
extern char boss_last1_scene_muteki02_texture_name[9];
extern char boss_last1_scene_muteki03_texture_name[9];
extern char boss_last1_scene_muteki04_texture_name[9];
extern char boss_last1_scene_muteki05_texture_name[9];
extern char boss_last1_scene_muteki06_texture_name[9];
extern char boss_last1_scene_muteki07_texture_name[9];
extern char boss_last1_scene_muteki08_texture_name[9];
extern char boss_last1_scene_mutekiball_texture_name[11];
extern char boss_last1_scene_p_exp_texture_name[6];
extern char boss_last1_scene_pan_jetb01_texture_name[11];
extern char boss_last1_scene_pan_jetb02_texture_name[11];
extern char boss_last1_scene_pan_jetb03_texture_name[11];
extern char boss_last1_scene_panlight_texture_name[9];
extern char boss_last1_scene_ring01_texture_name[7];
extern char boss_last1_scene_ring02_texture_name[7];
extern char boss_last1_scene_ring03_texture_name[7];
extern char boss_last1_scene_ring04_texture_name[7];
extern char boss_last1_scene_ring05_texture_name[7];
extern char boss_last1_scene_ring06_texture_name[7];
extern char boss_last1_scene_ring07_texture_name[7];
extern char boss_last1_scene_ring08_texture_name[7];
extern char boss_last1_scene_roketthrust01_texture_name[14];
extern char boss_last1_scene_roketthrust02_texture_name[14];
extern char boss_last1_scene_roketthrust03_texture_name[14];
extern char boss_last1_scene_roketthrust04_texture_name[14];
extern char boss_last1_scene_roketthrust05_texture_name[14];
extern char boss_last1_scene_roketthrust06_texture_name[14];
extern char boss_last1_scene_roketthrust07_texture_name[14];
extern char boss_last1_scene_roketthrust08_texture_name[14];
extern char boss_last1_scene_snowp01_texture_name[8];
extern char boss_last1_scene_snowp02_texture_name[8];
extern char boss_last1_scene_snowp03_texture_name[8];
extern char boss_last1_scene_snowp04_texture_name[8];
extern char boss_last1_scene_snowp05_texture_name[8];
extern char boss_last1_scene_snowp06_texture_name[8];
extern char boss_last1_scene_snowp07_texture_name[8];
extern char boss_last1_scene_snowp08_texture_name[8];
extern char boss_last1_scene_splash_a01_texture_name[11];
extern char boss_last1_scene_splash_a02_texture_name[11];
extern char boss_last1_scene_splash_a03_texture_name[11];
extern char boss_last1_scene_splash_a04_texture_name[11];
extern char boss_last1_scene_splash_a05_texture_name[11];
extern char boss_last1_scene_splash_a06_texture_name[11];
extern char boss_last1_scene_splash_a07_texture_name[11];
extern char boss_last1_scene_splash_a08_texture_name[11];
extern char boss_last1_scene_tsuchi_yama_texture_name[12];
extern char boss_last1_scene_watercolumn01_texture_name[14];
extern NJS_TEXNAME boss_last1_scene_texture_descriptors_02[121];
extern NJS_TEXLIST boss_last1_scene_texture_list_05_01;

char boss_last1_scene_itemp_1up6_texture_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char boss_last1_scene_itemp_20ring_texture_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char boss_last1_scene_itemp_5ring_texture_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char boss_last1_scene_itemp_barrier_texture_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char boss_last1_scene_itemp_bomb_texture_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char boss_last1_scene_itemp_life_texture_name[11] __attribute__((aligned(4))) = "itemp_life";

char boss_last1_scene_itemp_magnet_texture_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char boss_last1_scene_itemp_randomring_texture_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char boss_last1_scene_itemp_speed_texture_name[12] __attribute__((aligned(4))) = "itemp_speed";

char boss_last1_scene_itemp_super_texture_name[12] __attribute__((aligned(4))) = "itemp_super";

char boss_last1_scene_kyotu32_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char boss_last1_scene_kyotu64_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char boss_last1_scene_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char boss_last1_scene_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char boss_last1_scene_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char boss_last1_scene_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char boss_last1_scene_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char boss_last1_scene_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char boss_last1_scene_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char boss_last1_scene_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char boss_last1_scene_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char boss_last1_scene_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char boss_last1_scene_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char boss_last1_scene_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char boss_last1_scene_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char boss_last1_scene_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char boss_last1_scene_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char boss_last1_scene_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char boss_last1_scene_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char boss_last1_scene_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char boss_last1_scene_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char boss_last1_scene_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char boss_last1_scene_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char boss_last1_scene_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char boss_last1_scene_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char boss_last1_scene_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char boss_last1_scene_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char boss_last1_scene_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char boss_last1_scene_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char boss_last1_scene_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char boss_last1_scene_sikake_29_64_texture_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char boss_last1_scene_sikake_30_64_texture_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char boss_last1_scene_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char boss_last1_scene_sikake_32_64_texture_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char boss_last1_scene_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char boss_last1_scene_sikake_34_64_texture_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char boss_last1_scene_sikake_35_32_texture_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char boss_last1_scene_sikake_36_32_texture_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char boss_last1_scene_sikake_37_32_texture_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char boss_last1_scene_sikake_38_128_texture_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char boss_last1_scene_sikake_39_128_texture_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char boss_last1_scene_sikake_40_64_texture_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char boss_last1_scene_sikake_41_32_texture_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char boss_last1_scene_sikake_42_32_texture_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char boss_last1_scene_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char boss_last1_scene_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char boss_last1_scene_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char boss_last1_scene_sikake_46_128_texture_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char boss_last1_scene_sikake_47_128_texture_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char boss_last1_scene_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char boss_last1_scene_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char boss_last1_scene_sikake_50_64_texture_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char boss_last1_scene_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char boss_last1_scene_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char boss_last1_scene_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char boss_last1_scene_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char boss_last1_scene_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char boss_last1_scene_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char boss_last1_scene_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char boss_last1_scene_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char boss_last1_scene_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char boss_last1_scene_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char boss_last1_scene_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char boss_last1_scene_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char boss_last1_scene_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char boss_last1_scene_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char boss_last1_scene_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char boss_last1_scene_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char boss_last1_scene_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char boss_last1_scene_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME boss_last1_scene_texture_descriptors_01[87] = {
#include "assets/boss_last1D/boss_last1_scene_texture_descriptors_01.inc"
    { boss_last1_scene_texture_descriptors_01_fields_0(boss_last1_scene_bombfire_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_1(boss_last1_scene_itemp_10ring_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_2(boss_last1_scene_itemp_1up_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_3(boss_last1_scene_itemp_1up2_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_4(boss_last1_scene_itemp_1up3_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_5(boss_last1_scene_itemp_1up4_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_6(boss_last1_scene_itemp_1up5_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_7(boss_last1_scene_itemp_1up6_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_8(boss_last1_scene_itemp_20ring_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_9(boss_last1_scene_itemp_5ring_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_10(boss_last1_scene_itemp_barrier_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_11(boss_last1_scene_itemp_bomb_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_12(boss_last1_scene_itemp_life_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_13(boss_last1_scene_itemp_magnet_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_14(boss_last1_scene_itemp_randomring_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_15(boss_last1_scene_itemp_speed_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_16(boss_last1_scene_itemp_super_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_17(boss_last1_scene_kyotu32_marukage_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_18(boss_last1_scene_kyotu64_marukage_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_19(boss_last1_scene_sikake_01_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_20(boss_last1_scene_sikake_02_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_21(boss_last1_scene_sikake_03_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_22(boss_last1_scene_sikake_04_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_23(boss_last1_scene_sikake_05_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_24(boss_last1_scene_sikake_06_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_25(boss_last1_scene_sikake_07_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_26(boss_last1_scene_sikake_08_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_27(boss_last1_scene_sikake_09_32_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_28(boss_last1_scene_sikake_10_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_29(boss_last1_scene_sikake_11_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_30(boss_last1_scene_sikake_12_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_31(boss_last1_scene_sikake_13_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_32(boss_last1_scene_sikake_14_32_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_33(boss_last1_scene_sikake_15_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_34(boss_last1_scene_sikake_16_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_35(boss_last1_scene_sikake_17_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_36(boss_last1_scene_sikake_18_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_37(boss_last1_scene_sikake_19_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_38(boss_last1_scene_sikake_20_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_39(boss_last1_scene_sikake_21_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_40(boss_last1_scene_sikake_22_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_41(boss_last1_scene_sikake_23_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_42(boss_last1_scene_sikake_24_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_43(boss_last1_scene_sikake_25_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_44(boss_last1_scene_sikake_26_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_45(boss_last1_scene_sikake_27_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_46(boss_last1_scene_sikake_28_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_47(boss_last1_scene_sikake_29_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_48(boss_last1_scene_sikake_30_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_49(boss_last1_scene_sikake_31_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_50(boss_last1_scene_sikake_32_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_51(boss_last1_scene_sikake_33_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_52(boss_last1_scene_sikake_34_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_53(boss_last1_scene_sikake_35_32_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_54(boss_last1_scene_sikake_36_32_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_55(boss_last1_scene_sikake_37_32_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_56(boss_last1_scene_sikake_38_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_57(boss_last1_scene_sikake_39_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_58(boss_last1_scene_sikake_40_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_59(boss_last1_scene_sikake_41_32_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_60(boss_last1_scene_sikake_42_32_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_61(boss_last1_scene_sikake_43_32_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_62(boss_last1_scene_sikake_44_32_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_63(boss_last1_scene_sikake_45_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_64(boss_last1_scene_sikake_46_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_65(boss_last1_scene_sikake_47_128_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_66(boss_last1_scene_sikake_48_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_67(boss_last1_scene_sikake_49_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_68(boss_last1_scene_sikake_50_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_69(boss_last1_scene_sikake_51_64_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_70(boss_last1_scene_sikake_52_32_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_71(boss_last1_scene_thhikari01_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_72(boss_last1_scene_thhikari02_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_73(boss_last1_scene_thhikari03_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_74(boss_last1_scene_thhikari04_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_75(boss_last1_scene_thhikari05_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_76(boss_last1_scene_thhikari06_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_77(boss_last1_scene_thhikari07_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_78(boss_last1_scene_thhikari08_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_79(boss_last1_scene_thtsubu01_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_80(boss_last1_scene_thtsubu02_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_81(boss_last1_scene_thtsubu03_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_82(boss_last1_scene_thtsubu04_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_83(boss_last1_scene_thtsubu05_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_84(boss_last1_scene_thtsubu06_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_85(boss_last1_scene_thtsubu07_texture_name) },
    { boss_last1_scene_texture_descriptors_01_fields_86(boss_last1_scene_thtsubu08_texture_name) },
};

NJS_TEXLIST boss_last1_scene_texture_list_04_01 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_04_01.inc"
    boss_last1_scene_texture_list_04_01_fields_0(boss_last1_scene_texture_descriptors_01)
};

char boss_last1_scene_barria_n01_texture_name[11] __attribute__((aligned(4))) = "barria_n01";

char boss_last1_scene_barria_n02_texture_name[11] __attribute__((aligned(4))) = "barria_n02";

char boss_last1_scene_barria_n03_texture_name[11] __attribute__((aligned(4))) = "barria_n03";

char boss_last1_scene_barria_n04_texture_name[11] __attribute__((aligned(4))) = "barria_n04";

char boss_last1_scene_barria_n05_texture_name[11] __attribute__((aligned(4))) = "barria_n05";

char boss_last1_scene_barria_n06_texture_name[11] __attribute__((aligned(4))) = "barria_n06";

char boss_last1_scene_barria_n07_texture_name[11] __attribute__((aligned(4))) = "barria_n07";

char boss_last1_scene_barria_n08_texture_name[11] __attribute__((aligned(4))) = "barria_n08";

char boss_last1_scene_barria_t01_texture_name[11] __attribute__((aligned(4))) = "barria_t01";

char boss_last1_scene_barria_t02_texture_name[11] __attribute__((aligned(4))) = "barria_t02";

char boss_last1_scene_barria_t03_texture_name[11] __attribute__((aligned(4))) = "barria_t03";

char boss_last1_scene_barria_t04_texture_name[11] __attribute__((aligned(4))) = "barria_t04";

char boss_last1_scene_barria_t05_texture_name[11] __attribute__((aligned(4))) = "barria_t05";

char boss_last1_scene_barria_t06_texture_name[11] __attribute__((aligned(4))) = "barria_t06";

char boss_last1_scene_barria_t07_texture_name[11] __attribute__((aligned(4))) = "barria_t07";

char boss_last1_scene_barria_t08_texture_name[11] __attribute__((aligned(4))) = "barria_t08";

char boss_last1_scene_barria_t09_texture_name[11] __attribute__((aligned(4))) = "barria_t09";

char boss_last1_scene_barria_t10_texture_name[11] __attribute__((aligned(4))) = "barria_t10";

char boss_last1_scene_barria_t11_texture_name[11] __attribute__((aligned(4))) = "barria_t11";

char boss_last1_scene_bomb01_texture_name[7] __attribute__((aligned(4))) = "bomb01";

char boss_last1_scene_bomb02_texture_name[7] __attribute__((aligned(4))) = "bomb02";

char boss_last1_scene_bomb03_texture_name[7] __attribute__((aligned(4))) = "bomb03";

char boss_last1_scene_bomb04_texture_name[7] __attribute__((aligned(4))) = "bomb04";

char boss_last1_scene_bomb05_texture_name[7] __attribute__((aligned(4))) = "bomb05";

char boss_last1_scene_bomb06_texture_name[7] __attribute__((aligned(4))) = "bomb06";

char boss_last1_scene_bomb07_texture_name[7] __attribute__((aligned(4))) = "bomb07";

char boss_last1_scene_bomb08_texture_name[7] __attribute__((aligned(4))) = "bomb08";

char boss_last1_scene_bomb09_texture_name[7] __attribute__((aligned(4))) = "bomb09";

char boss_last1_scene_bomb10_texture_name[7] __attribute__((aligned(4))) = "bomb10";

char boss_last1_scene_bomb11_texture_name[7] __attribute__((aligned(4))) = "bomb11";

char boss_last1_scene_bomb12_texture_name[7] __attribute__((aligned(4))) = "bomb12";

char boss_last1_scene_bomb13_texture_name[7] __attribute__((aligned(4))) = "bomb13";

char boss_last1_scene_bomb14_texture_name[7] __attribute__((aligned(4))) = "bomb14";

char boss_last1_scene_bomb15_texture_name[7] __attribute__((aligned(4))) = "bomb15";

char boss_last1_scene_bomb16_texture_name[7] __attribute__((aligned(4))) = "bomb16";

char boss_last1_scene_bubble_texture_name[7] __attribute__((aligned(4))) = "bubble";

char boss_last1_scene_dust01_texture_name[7] __attribute__((aligned(4))) = "dust01";

char boss_last1_scene_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char boss_last1_scene_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char boss_last1_scene_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char boss_last1_scene_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char boss_last1_scene_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char boss_last1_scene_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char boss_last1_scene_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

char boss_last1_scene_exp01_texture_name[6] __attribute__((aligned(4))) = "exp01";

char boss_last1_scene_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";

char boss_last1_scene_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

char boss_last1_scene_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char boss_last1_scene_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char boss_last1_scene_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char boss_last1_scene_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char boss_last1_scene_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

char boss_last1_scene_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char boss_last1_scene_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char boss_last1_scene_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char boss_last1_scene_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char boss_last1_scene_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char boss_last1_scene_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char boss_last1_scene_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char boss_last1_scene_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char boss_last1_scene_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char boss_last1_scene_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

char boss_last1_scene_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char boss_last1_scene_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

char boss_last1_scene_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char boss_last1_scene_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

char boss_last1_scene_lens01_texture_name[7] __attribute__((aligned(4))) = "lens01";

char boss_last1_scene_lens02_texture_name[7] __attribute__((aligned(4))) = "lens02";

char boss_last1_scene_lens03_texture_name[7] __attribute__((aligned(4))) = "lens03";

char boss_last1_scene_lens04_texture_name[7] __attribute__((aligned(4))) = "lens04";

char boss_last1_scene_lens05_texture_name[7] __attribute__((aligned(4))) = "lens05";

char boss_last1_scene_lens06_texture_name[7] __attribute__((aligned(4))) = "lens06";

char boss_last1_scene_lens07_texture_name[7] __attribute__((aligned(4))) = "lens07";

char boss_last1_scene_muteki01_texture_name[9] __attribute__((aligned(4))) = "muteki01";

char boss_last1_scene_muteki02_texture_name[9] __attribute__((aligned(4))) = "muteki02";

char boss_last1_scene_muteki03_texture_name[9] __attribute__((aligned(4))) = "muteki03";

char boss_last1_scene_muteki04_texture_name[9] __attribute__((aligned(4))) = "muteki04";

char boss_last1_scene_muteki05_texture_name[9] __attribute__((aligned(4))) = "muteki05";

char boss_last1_scene_muteki06_texture_name[9] __attribute__((aligned(4))) = "muteki06";

char boss_last1_scene_muteki07_texture_name[9] __attribute__((aligned(4))) = "muteki07";

char boss_last1_scene_muteki08_texture_name[9] __attribute__((aligned(4))) = "muteki08";

char boss_last1_scene_mutekiball_texture_name[11] __attribute__((aligned(4))) = "mutekiball";

char boss_last1_scene_p_exp_texture_name[6] __attribute__((aligned(4))) = "p_exp";

char boss_last1_scene_pan_jetb01_texture_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char boss_last1_scene_pan_jetb02_texture_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char boss_last1_scene_pan_jetb03_texture_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char boss_last1_scene_panlight_texture_name[9] __attribute__((aligned(4))) = "panlight";

char boss_last1_scene_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char boss_last1_scene_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char boss_last1_scene_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char boss_last1_scene_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char boss_last1_scene_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char boss_last1_scene_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char boss_last1_scene_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char boss_last1_scene_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

char boss_last1_scene_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";

char boss_last1_scene_roketthrust02_texture_name[14] __attribute__((aligned(4))) = "roketthrust02";

char boss_last1_scene_roketthrust03_texture_name[14] __attribute__((aligned(4))) = "roketthrust03";

char boss_last1_scene_roketthrust04_texture_name[14] __attribute__((aligned(4))) = "roketthrust04";

char boss_last1_scene_roketthrust05_texture_name[14] __attribute__((aligned(4))) = "roketthrust05";

char boss_last1_scene_roketthrust06_texture_name[14] __attribute__((aligned(4))) = "roketthrust06";

char boss_last1_scene_roketthrust07_texture_name[14] __attribute__((aligned(4))) = "roketthrust07";

char boss_last1_scene_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

char boss_last1_scene_snowp01_texture_name[8] __attribute__((aligned(4))) = "snowp01";

char boss_last1_scene_snowp02_texture_name[8] __attribute__((aligned(4))) = "snowp02";

char boss_last1_scene_snowp03_texture_name[8] __attribute__((aligned(4))) = "snowp03";

char boss_last1_scene_snowp04_texture_name[8] __attribute__((aligned(4))) = "snowp04";

char boss_last1_scene_snowp05_texture_name[8] __attribute__((aligned(4))) = "snowp05";

char boss_last1_scene_snowp06_texture_name[8] __attribute__((aligned(4))) = "snowp06";

char boss_last1_scene_snowp07_texture_name[8] __attribute__((aligned(4))) = "snowp07";

char boss_last1_scene_snowp08_texture_name[8] __attribute__((aligned(4))) = "snowp08";

char boss_last1_scene_splash_a01_texture_name[11] __attribute__((aligned(4))) = "splash_a01";

char boss_last1_scene_splash_a02_texture_name[11] __attribute__((aligned(4))) = "splash_a02";

char boss_last1_scene_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char boss_last1_scene_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char boss_last1_scene_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char boss_last1_scene_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char boss_last1_scene_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char boss_last1_scene_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

char boss_last1_scene_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char boss_last1_scene_watercolumn01_texture_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME boss_last1_scene_texture_descriptors_02[121] = {
#include "assets/boss_last1D/boss_last1_scene_texture_descriptors_02.inc"
    { boss_last1_scene_texture_descriptors_02_fields_0(boss_last1_scene_barria_n01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_1(boss_last1_scene_barria_n02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_2(boss_last1_scene_barria_n03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_3(boss_last1_scene_barria_n04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_4(boss_last1_scene_barria_n05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_5(boss_last1_scene_barria_n06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_6(boss_last1_scene_barria_n07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_7(boss_last1_scene_barria_n08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_8(boss_last1_scene_barria_t01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_9(boss_last1_scene_barria_t02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_10(boss_last1_scene_barria_t03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_11(boss_last1_scene_barria_t04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_12(boss_last1_scene_barria_t05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_13(boss_last1_scene_barria_t06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_14(boss_last1_scene_barria_t07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_15(boss_last1_scene_barria_t08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_16(boss_last1_scene_barria_t09_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_17(boss_last1_scene_barria_t10_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_18(boss_last1_scene_barria_t11_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_19(boss_last1_scene_bomb01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_20(boss_last1_scene_bomb02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_21(boss_last1_scene_bomb03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_22(boss_last1_scene_bomb04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_23(boss_last1_scene_bomb05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_24(boss_last1_scene_bomb06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_25(boss_last1_scene_bomb07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_26(boss_last1_scene_bomb08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_27(boss_last1_scene_bomb09_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_28(boss_last1_scene_bomb10_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_29(boss_last1_scene_bomb11_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_30(boss_last1_scene_bomb12_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_31(boss_last1_scene_bomb13_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_32(boss_last1_scene_bomb14_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_33(boss_last1_scene_bomb15_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_34(boss_last1_scene_bomb16_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_35(boss_last1_scene_bubble_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_36(boss_last1_scene_dust01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_37(boss_last1_scene_dust02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_38(boss_last1_scene_dust03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_39(boss_last1_scene_dust04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_40(boss_last1_scene_dust05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_41(boss_last1_scene_dust06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_42(boss_last1_scene_dust07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_43(boss_last1_scene_dust08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_44(boss_last1_scene_exp01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_45(boss_last1_scene_exp02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_46(boss_last1_scene_exp03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_47(boss_last1_scene_exp04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_48(boss_last1_scene_exp05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_49(boss_last1_scene_exp06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_50(boss_last1_scene_exp07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_51(boss_last1_scene_exp08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_52(boss_last1_scene_flame01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_53(boss_last1_scene_flame02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_54(boss_last1_scene_flame03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_55(boss_last1_scene_flame04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_56(boss_last1_scene_flame05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_57(boss_last1_scene_flame06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_58(boss_last1_scene_flame07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_59(boss_last1_scene_flame08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_60(boss_last1_scene_flame09_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_61(boss_last1_scene_flame10_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_62(boss_last1_scene_kiran01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_63(boss_last1_scene_kiran02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_64(boss_last1_scene_kiran03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_65(boss_last1_scene_kiran04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_66(boss_last1_scene_lens01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_67(boss_last1_scene_lens02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_68(boss_last1_scene_lens03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_69(boss_last1_scene_lens04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_70(boss_last1_scene_lens05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_71(boss_last1_scene_lens06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_72(boss_last1_scene_lens07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_73(boss_last1_scene_muteki01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_74(boss_last1_scene_muteki02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_75(boss_last1_scene_muteki03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_76(boss_last1_scene_muteki04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_77(boss_last1_scene_muteki05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_78(boss_last1_scene_muteki06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_79(boss_last1_scene_muteki07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_80(boss_last1_scene_muteki08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_81(boss_last1_scene_mutekiball_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_82(boss_last1_scene_p_exp_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_83(boss_last1_scene_pan_jetb01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_84(boss_last1_scene_pan_jetb02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_85(boss_last1_scene_pan_jetb03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_86(boss_last1_scene_panlight_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_87(boss_last1_scene_ring01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_88(boss_last1_scene_ring02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_89(boss_last1_scene_ring03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_90(boss_last1_scene_ring04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_91(boss_last1_scene_ring05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_92(boss_last1_scene_ring06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_93(boss_last1_scene_ring07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_94(boss_last1_scene_ring08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_95(boss_last1_scene_roketthrust01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_96(boss_last1_scene_roketthrust02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_97(boss_last1_scene_roketthrust03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_98(boss_last1_scene_roketthrust04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_99(boss_last1_scene_roketthrust05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_100(boss_last1_scene_roketthrust06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_101(boss_last1_scene_roketthrust07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_102(boss_last1_scene_roketthrust08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_103(boss_last1_scene_snowp01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_104(boss_last1_scene_snowp02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_105(boss_last1_scene_snowp03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_106(boss_last1_scene_snowp04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_107(boss_last1_scene_snowp05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_108(boss_last1_scene_snowp06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_109(boss_last1_scene_snowp07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_110(boss_last1_scene_snowp08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_111(boss_last1_scene_splash_a01_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_112(boss_last1_scene_splash_a02_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_113(boss_last1_scene_splash_a03_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_114(boss_last1_scene_splash_a04_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_115(boss_last1_scene_splash_a05_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_116(boss_last1_scene_splash_a06_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_117(boss_last1_scene_splash_a07_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_118(boss_last1_scene_splash_a08_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_119(boss_last1_scene_tsuchi_yama_texture_name) },
    { boss_last1_scene_texture_descriptors_02_fields_120(boss_last1_scene_watercolumn01_texture_name) },
};

NJS_TEXLIST boss_last1_scene_texture_list_05_01 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_05_01.inc"
    boss_last1_scene_texture_list_05_01_fields_0(boss_last1_scene_texture_descriptors_02)
};

#include "assets/boss_last1D/module.inc"

#include "src/boss/boss_biolizard/assets/arena_texture_registries.inc"

#include <samt/core.h>
#include <samt/ninja/ninja.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

size_assert(OBJ_ITEMENTRY, 16);

void ObjectSampleS(task *tp);
void ObjectSampleM(task *tp);
void ObjectSampleL(task *tp);
void ObjectSampleSW(task *tp);
void LightVolumeInit(task *tp);
void ChunkPropInitialize(task *tp);
void Ring(task *tp);
void RingPlacementWaveInit(task *tp);
void RingPlacementCircleInit(task *tp);
void ObjectSpring(task *tp);
void ObjectSpringB(task *tp);
void TripleSpring(task *tp);
void DashPadUpdate(task *tp);
void ObjectSavePoint(task *tp);
void BouncingSwitchExecutor(task *tp);
void GroundMonitorUpdate(task *tp);
void ItemMonitorUpdate(task *tp);
void FloatingRewardUpdate(task *tp);
void RotatingPlatformInitialize(task *tp);
void MobileLandActorUpdate(task *tp);
void ObjectRocketLauncher(task *tp);
void ObjectRocketMissile(task *tp);
void BunchinInitialize(task *tp);
void ObjectChaoPipe(task *tp);
void ObjectOri(task *tp);
void ContainerWood(task *tp);
void ContainerIron(task *tp);
void OpacityChunkInitialize(task *tp);
void ObjectUDReel(task *tp);
void GoalRingGCInitialize(task *tp);
void ObjectEmerald(task *tp);
void PlacementTargetInit(task *tp);
void ObjectLevelUpItem(task *tp);
void EnemyKumi(task *tp);
void ObjectEEmi(task *tp);
void PatrolShooterExecute(task *tp);
void HoverShooterExecute(task *tp);
void CompositeEnemyExecuteParent(task *tp);
void ObjectEShouko(task *tp);
void EnemyShoukoTriggerInit(task *tp);
void ObjectEGhost(task *tp);
void ObjectSoapSw(task *tp);
void StageVolumeCreate(task *tp);
void RangeTaskInitialize(task *tp);
void InitializeFogZone(task *tp);
void InitializeBL1PathModel(task *tp);
void ObjectMessenger(task *tp);

extern char boss_last1_sample_s_name[];
extern char boss_last1_sample_m_name[];
extern char boss_last1_sample_l_name[];
extern char boss_last1_arena_texture_registries_samplesw_name[];
extern char boss_last1_light_sw_name[];
extern char boss_last1_arena_texture_registries_modmod_name[];
extern char boss_last1_arena_texture_registries_ring_name[];
extern char boss_last1_arena_texture_registries_ringline_name[];
extern char boss_last1_arena_texture_registries_ringcirc_name[];
extern char boss_last1_arena_texture_registries_springa_name[];
extern char boss_last1_arena_texture_registries_springb_name[];
extern char boss_last1_arena_texture_registries_3spring_name[];
extern char boss_last1_arena_texture_registries_kasoku_name[];
extern char boss_last1_arena_texture_registries_savepoint_name[];
extern char boss_last1_arena_texture_registries_switch_name[];
extern char boss_last1_arena_texture_registries_itembox_name[];
extern char boss_last1_arena_texture_registries_itemboxair_name[];
extern char boss_last1_arena_texture_registries_balloon_name[];
extern char boss_last1_arena_texture_registries_ironball2_name[];
extern char boss_last1_arena_texture_registries_bigjump_name[];
extern char boss_last1_arena_texture_registries_rocketk_name[];
extern char boss_last1_arena_texture_registries_misssile_name[];
extern char boss_last1_arena_texture_registries_bunchin_name[];
extern char boss_last1_arena_texture_registries_chaopipe_name[];
extern char boss_last1_arena_texture_registries_ori_name[];
extern char boss_last1_arena_texture_registries_contwood_name[];
extern char boss_last1_arena_texture_registries_contiron_name[];
extern char boss_last1_arena_texture_registries_skull_name[];
extern char boss_last1_arena_texture_registries_udreel_name[];
extern char boss_last1_arena_texture_registries_goalring_name[];
extern char boss_last1_arena_texture_registries_emerald_name[];
extern char boss_last1_arena_texture_registries_dynamite_name[];
extern char boss_last1_arena_texture_registries_levupdai_name[];
extern char boss_last1_e_kumi_name[];
extern char boss_last1_e_emi_name[];
extern char boss_last1_e_ai_name[];
extern char boss_last1_e_kyoko_name[];
extern char boss_last1_e_namie_name[];
extern char boss_last1_e_shouko_name[];
extern char boss_last1_e_sw_shouko_name[];
extern char boss_last1_e_ghost_name[];
extern char boss_last1_soap_sw_name[];
extern char boss_last1_arena_texture_registries_stoplsd_name[];
extern char boss_last1_arena_texture_registries_effobj0_name[];
extern char boss_last1_arena_texture_registries_eflensf0_name[];

char boss_last1_set_object_catalog_enespark_name[] __attribute__((aligned(4))) = "ENESPARK";
char boss_last1_set_object_catalog_msger_name[] __attribute__((aligned(4))) = "MSGER";

OBJ_ITEMENTRY boss_last1_set_object_catalog_placement_entries[47] = {
    { 3, 2, 0, 0.0f, ObjectSampleS, boss_last1_sample_s_name },
    { 3, 2, 0, 0.0f, ObjectSampleM, boss_last1_sample_m_name },
    { 3, 2, 0, 0.0f, ObjectSampleL, boss_last1_sample_l_name },
    { 3, 2, 0, 0.0f, ObjectSampleSW, boss_last1_arena_texture_registries_samplesw_name },
    { 2, 2, 0, 0.0f, LightVolumeInit, boss_last1_light_sw_name },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, boss_last1_arena_texture_registries_modmod_name },
    { 2, 2, 0, 0.0f, Ring, boss_last1_arena_texture_registries_ring_name },
    { 2, 2, 0, 0.0f, RingPlacementWaveInit, boss_last1_arena_texture_registries_ringline_name },
    { 2, 2, 0, 0.0f, RingPlacementCircleInit, boss_last1_arena_texture_registries_ringcirc_name },
    { 2, 2, 0, 0.0f, ObjectSpring, boss_last1_arena_texture_registries_springa_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, boss_last1_arena_texture_registries_springb_name },
    { 2, 2, 0, 0.0f, TripleSpring, boss_last1_arena_texture_registries_3spring_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, boss_last1_arena_texture_registries_kasoku_name },
    { 10, 2, 0, 0.0f, ObjectSavePoint, boss_last1_arena_texture_registries_savepoint_name },
    { 2, 2, 0, 0.0f, BouncingSwitchExecutor, boss_last1_arena_texture_registries_switch_name },
    { 2, 2, 0, 0.0f, GroundMonitorUpdate, boss_last1_arena_texture_registries_itembox_name },
    { 2, 2, 0, 0.0f, ItemMonitorUpdate, boss_last1_arena_texture_registries_itemboxair_name },
    { 2, 2, 0, 0.0f, FloatingRewardUpdate, boss_last1_arena_texture_registries_balloon_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, boss_last1_arena_texture_registries_ironball2_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, boss_last1_arena_texture_registries_bigjump_name },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, boss_last1_arena_texture_registries_rocketk_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, boss_last1_arena_texture_registries_misssile_name },
    { 6, 2, 0, 0.0f, BunchinInitialize, boss_last1_arena_texture_registries_bunchin_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, boss_last1_arena_texture_registries_chaopipe_name },
    { 2, 2, 0, 0.0f, ObjectOri, boss_last1_arena_texture_registries_ori_name },
    { 2, 2, 0, 0.0f, ContainerWood, boss_last1_arena_texture_registries_contwood_name },
    { 2, 2, 0, 0.0f, ContainerIron, boss_last1_arena_texture_registries_contiron_name },
    { 2, 2, 0, 0.0f, OpacityChunkInitialize, boss_last1_arena_texture_registries_skull_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, boss_last1_arena_texture_registries_udreel_name },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, boss_last1_arena_texture_registries_goalring_name },
    { 2, 2, 0, 0.0f, ObjectEmerald, boss_last1_arena_texture_registries_emerald_name },
    { 2, 2, 0, 0.0f, PlacementTargetInit, boss_last1_arena_texture_registries_dynamite_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, boss_last1_arena_texture_registries_levupdai_name },
    { 2, 2, 4, 0.0f, EnemyKumi, boss_last1_e_kumi_name },
    { 2, 2, 4, 0.0f, ObjectEEmi, boss_last1_e_emi_name },
    { 2, 2, 4, 0.0f, PatrolShooterExecute, boss_last1_e_ai_name },
    { 2, 2, 4, 0.0f, HoverShooterExecute, boss_last1_e_kyoko_name },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, boss_last1_e_namie_name },
    { 2, 2, 1, 4000000.0f, ObjectEShouko, boss_last1_e_shouko_name },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, boss_last1_e_sw_shouko_name },
    { 2, 2, 4, 0.0f, ObjectEGhost, boss_last1_e_ghost_name },
    { 2, 2, 0, 0.0f, ObjectSoapSw, boss_last1_soap_sw_name },
    { 2, 2, 0, 0.0f, StageVolumeCreate, boss_last1_arena_texture_registries_stoplsd_name },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, boss_last1_arena_texture_registries_effobj0_name },
    { 2, 2, 2, 0.0f, InitializeFogZone, boss_last1_arena_texture_registries_eflensf0_name },
    { 2, 2, 2, 0.0f, InitializeBL1PathModel, boss_last1_set_object_catalog_enespark_name },
    { 3, 2, 2, 0.0f, ObjectMessenger, boss_last1_set_object_catalog_msger_name },
};

OBJ_ITEMTABLE boss_last1_set_object_catalog_placement_catalog = { 47, boss_last1_set_object_catalog_placement_entries };

#include <MAIN/ginja_land_api.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/scene_draw_api.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/land.h>
#include <samt/sonic/sound.h>
#include <OBJECT/sound_bank_nominal_gc.h>
#include <common/expanding_effect_api.h>

extern TEX_PVMTABLE boss_last1_arena_texture_registries_texture_archives[];
extern NJS_TEXLIST **boss_last1_arena_texture_registries_texture_list_table_02[];
extern OBJ_EDITTABLE *BossLast1ModulePlacementCatalogPointer;
extern NJS_POINT3 boss_last1_arena_lighting_and_center_positions;
void DamegeRingScatter(s32);
void ReleaseBL1Textures(void);
void FreeStageDialogBanks(void);
void BigSplashReleaseTextures(void);
void PlayerMotionShutdown(void);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
task *CreateLastBoss1(const NJS_POINT3 *, Angle);
void UpdateBL1ArenaBoundaryTask(task *);
void DrawBL1ArenaBoundaryTask(task *);
void BL1DrawArenaSurface(void);

extern OBJ_LANDTABLE boss_last1_ginja_scene_land_table;
extern OBJ_ITEMTABLE boss_last1_set_object_catalog_placement_catalog;
extern LIGHT boss_last1_arena_lighting_and_center_lighting_values[];
extern PATH_TAG *boss_last1_arena_routes_and_archive_names_path_pointers[];
extern char boss_last1_arena_routes_and_archive_names_set_b_last1_s_bin_name[];
extern char boss_last1_arena_routes_and_archive_names_set_b_last1_u_bin_name[];
extern char boss_last1_arena_routes_and_archive_names_stgbl1_light_bin_name[];
extern char boss_last1_arena_routes_and_archive_names_boss_06_adx_name[];
extern char boss_last1_arena_routes_and_archive_names_mh0065_name[];
extern char boss_last1_arena_routes_and_archive_names_se_ac_lb1_mlt_name[];

s32 LoadStageLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
void LoadBL1Textures(void);
void RegisterBL1PlayerMotions(void);
void BigSplashLoadTextures(void);
void EnemyClearGroupCounts(void);
void SoundLoadVersusBank(const char *, const SoundBank *, s32);

size_assert(SE_TBL, 8);

const SE_TBL boss_last1_sound_effect_table_se_tbl_values[20] = {
ASSET_boss_last1_sound_effect_table_se_tbl_values
};

const SoundBank BossLast1ModuleSoundBank = {
#include "assets/boss_last1D/BossLast1ModuleSoundBank.inc"
    BossLast1ModuleSoundBank_fields_0((SE_TBL *)boss_last1_sound_effect_table_se_tbl_values)
};

extern SUBPRG_HEADER boss_last1_stage_subprogram_header_subprg_header;

void _prolog(void)
{
    SetActiveSubprogram(&boss_last1_stage_subprogram_header_subprg_header);
}

void _epilog(void)
{
}

void BL1StageInit(void)
{
    LandInstallGinjaTable(&boss_last1_ginja_scene_land_table);
    gjSetBackColor(0xFF333333, 0xFF333333, 0xFF333333);
    BossLast1ModulePlacementCatalogPointer = set_read(boss_last1_arena_routes_and_archive_names_set_b_last1_s_bin_name, boss_last1_arena_routes_and_archive_names_set_b_last1_u_bin_name, 512);
    set_start(&boss_last1_set_object_catalog_placement_catalog, BossLast1ModulePlacementCatalogPointer);
    CreateParticleCoreTask();
    SetLightRecord(0, &boss_last1_arena_lighting_and_center_lighting_values[0]);
    SetLightRecord(1, &boss_last1_arena_lighting_and_center_lighting_values[1]);
    SetLightRecord(2, &boss_last1_arena_lighting_and_center_lighting_values[1]);
    SetLightRecord(9, &boss_last1_arena_lighting_and_center_lighting_values[2]);
    SetLightRecord(6, &boss_last1_arena_lighting_and_center_lighting_values[3]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(2);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(boss_last1_arena_routes_and_archive_names_stgbl1_light_bin_name);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    LoadTextureResourceGroups(boss_last1_arena_texture_registries_texture_archives, boss_last1_arena_texture_registries_texture_list_table_02);
    LoadBL1Textures();
    RegisterBL1PlayerMotions();
    BGM_SetVolume(0);
    StgPlayMusic(boss_last1_arena_routes_and_archive_names_boss_06_adx_name);
    EnemyClearGroupCounts();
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
    LoadStageCameraArchive();
    path_create_manager(boss_last1_arena_routes_and_archive_names_path_pointers);
    LoadStageDialogBanks(boss_last1_arena_routes_and_archive_names_mh0065_name);
    if (!stagePlayerEffectCallbacks.callback24)
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    if (!stagePlayerEffectCallbacks.callback1C)
        stagePlayerEffectCallbacks.callback1C = ExpandingCreate;
    SoundLoadVersusBank(boss_last1_arena_routes_and_archive_names_se_ac_lb1_mlt_name, &BossLast1ModuleSoundBank, 1);
}
// Shut down placed objects, particles and land management, and release the stage textures.
void BL1StageExit(void)
{
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(boss_last1_arena_texture_registries_texture_archives, boss_last1_arena_texture_registries_texture_list_table_02);
    ReleaseBL1Textures();
    set_end();
    if (BossLast1ModulePlacementCatalogPointer) {
        FreeResourceBuffer(BossLast1ModulePlacementCatalogPointer);
        BossLast1ModulePlacementCatalogPointer = NULL;
    }
    DestroyLandManagerTask();
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = NULL;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback1C == ExpandingCreate)
        stagePlayerEffectCallbacks.callback1C = NULL;
    PlayerMotionShutdown();
}

void BL1StageCreateBoss(task *tp)
{
    CreateLastBoss1(&boss_last1_arena_lighting_and_center_positions, 0);
    tp->exec = UpdateBL1ArenaBoundaryTask;
    tp->disp = DrawBL1ArenaBoundaryTask;
}

#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>

extern NJS_VECTOR boss_last1_arena_lighting_and_center_positions;
extern float boss_last1_arena_lighting_and_center_parameters[];
extern const NJS_VECTOR BossLast1ModuleVectors;
extern const float BossLast1ModuleFloatValues_01[];
extern const float BossLast1ModuleFloatValues_02[];
extern f32 PointDistance(const NJS_POINT3 *, const NJS_POINT3 *);
extern void SetPlayerPositionWithHistory(s32, f32, f32, f32);
extern void KillPlayer(s32);
extern void DisablePlayerPadRead(s32);
extern int BL1IsDefeated(void);
void BL1CheckArenaBounds(void) {
    NJS_VECTOR position = playertwp[0]->pos;
    float distance;
    position.x -= boss_last1_arena_lighting_and_center_positions.x;
    position.y = BossLast1ModuleFloatValues_01[0];
    position.z -= boss_last1_arena_lighting_and_center_positions.z;
    distance = njScalor(&position);
    if (playerpwp[0]->m.action != 202) {
        if (distance > boss_last1_arena_lighting_and_center_parameters[0]) {
            njUnitVector(&position);
            position.x = boss_last1_arena_lighting_and_center_positions.x + position.x * boss_last1_arena_lighting_and_center_parameters[0];
            position.y = playertwp[0]->pos.y;
            position.z = boss_last1_arena_lighting_and_center_positions.z + position.z * boss_last1_arena_lighting_and_center_parameters[0];
            SetPlayerPositionWithHistory(0, position.x, position.y, position.z);
        }
    } else if (PointDistance(&BossLast1ModuleVectors, &playertwp[0]->pos) < BossLast1ModuleFloatValues_02[0] && playertwp[0]->mode != 57 && distance > boss_last1_arena_lighting_and_center_parameters[0] && !BL1IsDefeated()) {
        KillPlayer(0);
        DisablePlayerPadRead(0);
    }
}

void UpdateBL1ArenaBoundaryTask(task *tp)
{
    BL1CheckArenaBounds();
}

void DrawBL1ArenaBoundaryTask(task *tp)
{
    BL1DrawArenaSurface();
}

const NJS_VECTOR BossLast1ModuleVectors = {
ASSET_BossLast1ModuleVectors
};
const float BossLast1ModuleFloatValues_01[] = {
ASSET_BossLast1ModuleFloatValues_01
};
const float BossLast1ModuleFloatValues_02[] = {
ASSET_BossLast1ModuleFloatValues_02
};

OBJ_EDITTABLE *BossLast1ModulePlacementCatalogPointer;
