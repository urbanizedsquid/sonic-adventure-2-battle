#include "assets/ChaoStgKinder/fo.inc"

/* Editable Ninja texture names and counted texture lists. Each filename
 * is a bounded original string; attr/texaddr start at their original zero values.
 * Arrays have exact count*12 bytes and lists have8 bytes; no filler is emitted. */
#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>
typedef char VerifyTexNameSize[sizeof(NJS_TEXNAME)==12?1:-1];
typedef char VerifyTexNameAttr[offsetof(NJS_TEXNAME,attr)==4?1:-1];
typedef char VerifyTexNameAddr[offsetof(NJS_TEXNAME,texaddr)==8?1:-1];
typedef char VerifyTexListSize[sizeof(NJS_TEXLIST)==8?1:-1];
typedef char VerifyTexListCount[offsetof(NJS_TEXLIST,nbTexture)==4?1:-1];
extern const char texname_al_kinder_ali_medal_gold2[]; /* ali_medal_gold2 */
extern const char chaostgkinder_fo_cs_book_02_texture_name[]; /* cs_book_02 */
extern const char texname_al_kinder_cs_carpet_02[]; /* cs_carpet_02 */
extern const char chaostgkinder_fo_cs_gold_01_texture_name[]; /* cs_gold_01 */
extern const char chaostgkinder_fo_kin_kagebkaku_texture_name[]; /* kin_kagebkaku */
extern const char chaostgkinder_fo_kin_kagebmaru_texture_name[]; /* kin_kagebmaru */
extern const char chaostgkinder_fo_kin_kagebmarus_texture_name[]; /* kin_kagebmarus */
extern const char chaostgkinder_fo_kin_kodesk2_texture_name[]; /* kin_kodesk2 */
extern const char chaostgkinder_fo_kin_kogold_texture_name[]; /* kin_kogold */
extern const char texname_al_kinder_kin_kohibook3[]; /* kin_kohibook3 */
extern const char chaostgkinder_fo_kin_kokami_texture_name[]; /* kin_kokami */
extern const char chaostgkinder_fo_kin_kosherf2_texture_name[]; /* kin_kosherf2 */
extern const char texname_al_kinder_kin_nabooks[]; /* kin_nabooks */
extern const char texname_al_kinder_kin_nadougu3[]; /* kin_nadougu3 */
extern const char texname_al_kinder_kin_nadougua2[]; /* kin_nadougua2 */
extern const char texname_al_kinder_kin_nadougua3[]; /* kin_nadougua3 */
extern const char texname_al_kinder_kin_nahagire1[]; /* kin_nahagire1 */
extern const char texname_al_kinder_kin_nahagire2[]; /* kin_nahagire2 */
extern const char texname_al_kinder_kin_nahagire3[]; /* kin_nahagire3 */
extern const char texname_al_kinder_kin_nahattukaku[]; /* kin_nahattukaku */
extern const char texname_al_kinder_kin_nahone[]; /* kin_nahone */
extern const char texname_al_kinder_kin_naisu1[]; /* kin_naisu1 */
extern const char texname_al_kinder_kin_naita[]; /* kin_naita */
extern const char texname_al_kinder_kin_naita2[]; /* kin_naita2 */
extern const char texname_al_kinder_kin_najyuutan1[]; /* kin_najyuutan1 */
extern const char texname_al_kinder_kin_najyuutan2[]; /* kin_najyuutan2 */
extern const char texname_al_kinder_kin_nakabe[]; /* kin_nakabe */
extern const char texname_al_kinder_kin_nakabe2[]; /* kin_nakabe2 */
extern const char texname_al_kinder_kin_nakabe3[]; /* kin_nakabe3 */
extern const char texname_al_kinder_kin_nakabekake1[]; /* kin_nakabekake1 */
extern const char texname_al_kinder_kin_nakakejiku1[]; /* kin_nakakejiku1 */
extern const char texname_al_kinder_kin_nakame1[]; /* kin_nakame1 */
extern const char texname_al_kinder_kin_nakame2[]; /* kin_nakame2 */
extern const char texname_al_kinder_kin_nakingyobati[]; /* kin_nakingyobati */
extern const char texname_al_kinder_kin_nanuno1[]; /* kin_nanuno1 */
extern const char texname_al_kinder_kin_nanuno2[]; /* kin_nanuno2 */
extern const char texname_al_kinder_kin_nanuno3[]; /* kin_nanuno3 */
extern const char texname_al_kinder_kin_naomen1[]; /* kin_naomen1 */
extern const char texname_al_kinder_kin_naomen2[]; /* kin_naomen2 */
extern const char texname_al_kinder_kin_nasuisyo[]; /* kin_nasuisyo */
extern const char texname_al_kinder_kin_natnuno2[]; /* kin_natnuno2 */
extern const char texname_al_kinder_kin_natnuno3[]; /* kin_natnuno3 */
extern const char texname_al_kinder_kin_natubo[]; /* kin_natubo */
extern const char texname_al_kinder_kin_natubo1[]; /* kin_natubo1 */
extern const char texname_al_kinder_kin_natubo2[]; /* kin_natubo2 */
extern const char texname_al_kinder_kin_natuboa[]; /* kin_natuboa */
extern const char texname_al_kinder_kin_nayuka[]; /* kin_nayuka */
extern const char texname_al_kinder_ali_medal_apua[]; /* ali_medal_apua */
extern NJS_TEXNAME chaostgkinder_fo_texture_descriptors[48];
NJS_TEXNAME chaostgkinder_fo_texture_descriptors[48] = {
#include "assets/ChaoStgKinder/chaostgkinder_fo_texture_descriptors.inc"
    { chaostgkinder_fo_texture_descriptors_fields_0((void *)texname_al_kinder_ali_medal_gold2) },
    { chaostgkinder_fo_texture_descriptors_fields_1((void *)chaostgkinder_fo_cs_book_02_texture_name) },
    { chaostgkinder_fo_texture_descriptors_fields_2((void *)texname_al_kinder_cs_carpet_02) },
    { chaostgkinder_fo_texture_descriptors_fields_3((void *)chaostgkinder_fo_cs_gold_01_texture_name) },
    { chaostgkinder_fo_texture_descriptors_fields_4((void *)chaostgkinder_fo_kin_kagebkaku_texture_name) },
    { chaostgkinder_fo_texture_descriptors_fields_5((void *)chaostgkinder_fo_kin_kagebmaru_texture_name) },
    { chaostgkinder_fo_texture_descriptors_fields_6((void *)chaostgkinder_fo_kin_kagebmarus_texture_name) },
    { chaostgkinder_fo_texture_descriptors_fields_7((void *)chaostgkinder_fo_kin_kodesk2_texture_name) },
    { chaostgkinder_fo_texture_descriptors_fields_8((void *)chaostgkinder_fo_kin_kogold_texture_name) },
    { chaostgkinder_fo_texture_descriptors_fields_9((void *)texname_al_kinder_kin_kohibook3) },
    { chaostgkinder_fo_texture_descriptors_fields_10((void *)chaostgkinder_fo_kin_kokami_texture_name) },
    { chaostgkinder_fo_texture_descriptors_fields_11((void *)chaostgkinder_fo_kin_kosherf2_texture_name) },
    { chaostgkinder_fo_texture_descriptors_fields_12((void *)texname_al_kinder_kin_nabooks) },
    { chaostgkinder_fo_texture_descriptors_fields_13((void *)texname_al_kinder_kin_nadougu3) },
    { chaostgkinder_fo_texture_descriptors_fields_14((void *)texname_al_kinder_kin_nadougua2) },
    { chaostgkinder_fo_texture_descriptors_fields_15((void *)texname_al_kinder_kin_nadougua3) },
    { chaostgkinder_fo_texture_descriptors_fields_16((void *)texname_al_kinder_kin_nahagire1) },
    { chaostgkinder_fo_texture_descriptors_fields_17((void *)texname_al_kinder_kin_nahagire2) },
    { chaostgkinder_fo_texture_descriptors_fields_18((void *)texname_al_kinder_kin_nahagire3) },
    { chaostgkinder_fo_texture_descriptors_fields_19((void *)texname_al_kinder_kin_nahattukaku) },
    { chaostgkinder_fo_texture_descriptors_fields_20((void *)texname_al_kinder_kin_nahone) },
    { chaostgkinder_fo_texture_descriptors_fields_21((void *)texname_al_kinder_kin_naisu1) },
    { chaostgkinder_fo_texture_descriptors_fields_22((void *)texname_al_kinder_kin_naita) },
    { chaostgkinder_fo_texture_descriptors_fields_23((void *)texname_al_kinder_kin_naita2) },
    { chaostgkinder_fo_texture_descriptors_fields_24((void *)texname_al_kinder_kin_najyuutan1) },
    { chaostgkinder_fo_texture_descriptors_fields_25((void *)texname_al_kinder_kin_najyuutan2) },
    { chaostgkinder_fo_texture_descriptors_fields_26((void *)texname_al_kinder_kin_nakabe) },
    { chaostgkinder_fo_texture_descriptors_fields_27((void *)texname_al_kinder_kin_nakabe2) },
    { chaostgkinder_fo_texture_descriptors_fields_28((void *)texname_al_kinder_kin_nakabe3) },
    { chaostgkinder_fo_texture_descriptors_fields_29((void *)texname_al_kinder_kin_nakabekake1) },
    { chaostgkinder_fo_texture_descriptors_fields_30((void *)texname_al_kinder_kin_nakakejiku1) },
    { chaostgkinder_fo_texture_descriptors_fields_31((void *)texname_al_kinder_kin_nakame1) },
    { chaostgkinder_fo_texture_descriptors_fields_32((void *)texname_al_kinder_kin_nakame2) },
    { chaostgkinder_fo_texture_descriptors_fields_33((void *)texname_al_kinder_kin_nakingyobati) },
    { chaostgkinder_fo_texture_descriptors_fields_34((void *)texname_al_kinder_kin_nanuno1) },
    { chaostgkinder_fo_texture_descriptors_fields_35((void *)texname_al_kinder_kin_nanuno2) },
    { chaostgkinder_fo_texture_descriptors_fields_36((void *)texname_al_kinder_kin_nanuno3) },
    { chaostgkinder_fo_texture_descriptors_fields_37((void *)texname_al_kinder_kin_naomen1) },
    { chaostgkinder_fo_texture_descriptors_fields_38((void *)texname_al_kinder_kin_naomen2) },
    { chaostgkinder_fo_texture_descriptors_fields_39((void *)texname_al_kinder_kin_nasuisyo) },
    { chaostgkinder_fo_texture_descriptors_fields_40((void *)texname_al_kinder_kin_natnuno2) },
    { chaostgkinder_fo_texture_descriptors_fields_41((void *)texname_al_kinder_kin_natnuno3) },
    { chaostgkinder_fo_texture_descriptors_fields_42((void *)texname_al_kinder_kin_natubo) },
    { chaostgkinder_fo_texture_descriptors_fields_43((void *)texname_al_kinder_kin_natubo1) },
    { chaostgkinder_fo_texture_descriptors_fields_44((void *)texname_al_kinder_kin_natubo2) },
    { chaostgkinder_fo_texture_descriptors_fields_45((void *)texname_al_kinder_kin_natuboa) },
    { chaostgkinder_fo_texture_descriptors_fields_46((void *)texname_al_kinder_kin_nayuka) },
    { chaostgkinder_fo_texture_descriptors_fields_47((void *)texname_al_kinder_ali_medal_apua) },
};
NJS_TEXLIST chaostgkinder_fo_texture_list = {
#include "assets/ChaoStgKinder/chaostgkinder_fo_texture_list.inc"
    chaostgkinder_fo_texture_list_fields_0(chaostgkinder_fo_texture_descriptors)
};

#include "samt/core.h"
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

NJS_POINT3 positions_al_kinder_kinder_fo_land_016[271] = {
ASSET_positions_al_kinder_kinder_fo_land_016
};

Uint32 colors0_al_kinder_kinder_fo_land_016[271] = {
ASSET_colors0_al_kinder_kinder_fo_land_016
};

NJS_TEX uv0_al_kinder_kinder_fo_land_016[312] = {
ASSET_uv0_al_kinder_kinder_fo_land_016
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_016[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_016.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_016_fields_0(positions_al_kinder_kinder_fo_land_016) },
    { vertex_arrays_al_kinder_kinder_fo_land_016_fields_1(colors0_al_kinder_kinder_fo_land_016) },
    { vertex_arrays_al_kinder_kinder_fo_land_016_fields_2(uv0_al_kinder_kinder_fo_land_016) },
    { vertex_arrays_al_kinder_kinder_fo_land_016_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_016_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_016_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_016_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_016_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_016_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_016_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_016_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_016_mesh3
};

#ifndef __cdecl
#endif
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh0[256];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh1[512];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh2[288];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh3[128];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh4[192];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh5[128];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh6[416];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh7[160];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_016_mesh0[320];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_016_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_015_mesh0[608];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_015_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_014_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_014_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_014_mesh2[160];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_013_mesh0[416];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_013_mesh0[896];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_012_mesh0[416];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_012_mesh1[3296];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_012_mesh2[448];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_012_mesh3[128];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh0[160];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh1[96];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh2[96];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh3[224];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh4[96];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh5[64];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_011_mesh0[288];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_010_mesh0[224];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_010_mesh1[128];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_010_mesh2[192];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_010_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_009_mesh0[160];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_008_mesh0[96];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_008_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_008_mesh2[256];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_008_mesh3[64];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_008_mesh0[64];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_008_mesh1[64];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_008_mesh2[32];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_007_mesh0[96];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_007_mesh0[32];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_007_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_006_mesh0[672];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_006_mesh1[160];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_006_mesh2[96];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_006_mesh3[288];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_006_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_005_mesh0[224];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_005_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh0[384];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh1[256];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh2[192];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh3[64];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh4[64];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh5[32];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh6[96];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh7[128];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_004_mesh0[448];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_004_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_003_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_003_mesh1[256];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_003_mesh0[64];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_003_mesh1[96];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_003_mesh2[96];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_003_mesh3[32];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_003_mesh4[32];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_002_mesh0[1408];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_002_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_001_mesh0[96];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_001_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_001_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_001_mesh3[96];
extern Uint8 opaque_display_list_al_kinder_kinder_fo_land_001_mesh4[192];
extern Uint8 transparent_display_list_al_kinder_kinder_fo_land_000_mesh0[64];

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_016_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_016_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_016_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_016_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_016_mesh6[2] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_016_mesh6
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_016_mesh7[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_016_mesh7
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_016_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh1[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_016_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh2[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_016_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh3[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_016_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh4[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_016_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh5[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_016_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh6[416] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_016_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_016_mesh7[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_016_mesh7
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_016[8] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_016.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_016_fields_0(opaque_materials_al_kinder_kinder_fo_land_016_mesh0, opaque_display_list_al_kinder_kinder_fo_land_016_mesh0) },
    { opaque_meshes_al_kinder_kinder_fo_land_016_fields_1(opaque_materials_al_kinder_kinder_fo_land_016_mesh1, opaque_display_list_al_kinder_kinder_fo_land_016_mesh1) },
    { opaque_meshes_al_kinder_kinder_fo_land_016_fields_2(opaque_materials_al_kinder_kinder_fo_land_016_mesh2, opaque_display_list_al_kinder_kinder_fo_land_016_mesh2) },
    { opaque_meshes_al_kinder_kinder_fo_land_016_fields_3(opaque_materials_al_kinder_kinder_fo_land_016_mesh3, opaque_display_list_al_kinder_kinder_fo_land_016_mesh3) },
    { opaque_meshes_al_kinder_kinder_fo_land_016_fields_4(opaque_materials_al_kinder_kinder_fo_land_016_mesh4, opaque_display_list_al_kinder_kinder_fo_land_016_mesh4) },
    { opaque_meshes_al_kinder_kinder_fo_land_016_fields_5(opaque_materials_al_kinder_kinder_fo_land_016_mesh5, opaque_display_list_al_kinder_kinder_fo_land_016_mesh5) },
    { opaque_meshes_al_kinder_kinder_fo_land_016_fields_6(opaque_materials_al_kinder_kinder_fo_land_016_mesh6, opaque_display_list_al_kinder_kinder_fo_land_016_mesh6) },
    { opaque_meshes_al_kinder_kinder_fo_land_016_fields_7(opaque_materials_al_kinder_kinder_fo_land_016_mesh7, opaque_display_list_al_kinder_kinder_fo_land_016_mesh7) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_016_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_016_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_016_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_016_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_016_mesh0[320] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_016_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_016_mesh1[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_016_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_016[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_016.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_016_fields_0(transparent_materials_al_kinder_kinder_fo_land_016_mesh0, transparent_display_list_al_kinder_kinder_fo_land_016_mesh0) },
    { transparent_meshes_al_kinder_kinder_fo_land_016_fields_1(transparent_materials_al_kinder_kinder_fo_land_016_mesh1, transparent_display_list_al_kinder_kinder_fo_land_016_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_016 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_016.inc"
    model_al_kinder_kinder_fo_land_016_fields_0(vertex_arrays_al_kinder_kinder_fo_land_016, NULL, opaque_meshes_al_kinder_kinder_fo_land_016, transparent_meshes_al_kinder_kinder_fo_land_016)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_016 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_016.inc"
    object_al_kinder_kinder_fo_land_016_fields_0(&model_al_kinder_kinder_fo_land_016, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_015[134] = {
ASSET_positions_al_kinder_kinder_fo_land_015
};

Uint32 colors0_al_kinder_kinder_fo_land_015[134] = {
ASSET_colors0_al_kinder_kinder_fo_land_015
};

NJS_TEX uv0_al_kinder_kinder_fo_land_015[176] = {
ASSET_uv0_al_kinder_kinder_fo_land_015
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_015[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_015.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_015_fields_0(positions_al_kinder_kinder_fo_land_015) },
    { vertex_arrays_al_kinder_kinder_fo_land_015_fields_1(colors0_al_kinder_kinder_fo_land_015) },
    { vertex_arrays_al_kinder_kinder_fo_land_015_fields_2(uv0_al_kinder_kinder_fo_land_015) },
    { vertex_arrays_al_kinder_kinder_fo_land_015_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_015_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_015_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_015_mesh0[608] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_015_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_015[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_015.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_015_fields_0(opaque_materials_al_kinder_kinder_fo_land_015_mesh0, opaque_display_list_al_kinder_kinder_fo_land_015_mesh0) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_015_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_015_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_015_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_015_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_015[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_015.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_015_fields_0(transparent_materials_al_kinder_kinder_fo_land_015_mesh0, transparent_display_list_al_kinder_kinder_fo_land_015_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_015 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_015.inc"
    model_al_kinder_kinder_fo_land_015_fields_0(vertex_arrays_al_kinder_kinder_fo_land_015, NULL, opaque_meshes_al_kinder_kinder_fo_land_015, transparent_meshes_al_kinder_kinder_fo_land_015)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_015 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_015.inc"
    object_al_kinder_kinder_fo_land_015_fields_0(&model_al_kinder_kinder_fo_land_015, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_014[38] = {
ASSET_positions_al_kinder_kinder_fo_land_014
};

Uint32 colors0_al_kinder_kinder_fo_land_014[38] = {
ASSET_colors0_al_kinder_kinder_fo_land_014
};

NJS_TEX uv0_al_kinder_kinder_fo_land_014[58] = {
ASSET_uv0_al_kinder_kinder_fo_land_014
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_014[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_014.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_014_fields_0(positions_al_kinder_kinder_fo_land_014) },
    { vertex_arrays_al_kinder_kinder_fo_land_014_fields_1(colors0_al_kinder_kinder_fo_land_014) },
    { vertex_arrays_al_kinder_kinder_fo_land_014_fields_2(uv0_al_kinder_kinder_fo_land_014) },
    { vertex_arrays_al_kinder_kinder_fo_land_014_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_014_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_014_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_014_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_014_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_014_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_014_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_014_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_014_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_014_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_014_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_014_mesh2[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_014_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_014[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_014.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_014_fields_0(opaque_materials_al_kinder_kinder_fo_land_014_mesh0, opaque_display_list_al_kinder_kinder_fo_land_014_mesh0) },
    { opaque_meshes_al_kinder_kinder_fo_land_014_fields_1(opaque_materials_al_kinder_kinder_fo_land_014_mesh1, opaque_display_list_al_kinder_kinder_fo_land_014_mesh1) },
    { opaque_meshes_al_kinder_kinder_fo_land_014_fields_2(opaque_materials_al_kinder_kinder_fo_land_014_mesh2, opaque_display_list_al_kinder_kinder_fo_land_014_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_014 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_014.inc"
    model_al_kinder_kinder_fo_land_014_fields_0(vertex_arrays_al_kinder_kinder_fo_land_014, NULL, opaque_meshes_al_kinder_kinder_fo_land_014, NULL)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_014 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_014.inc"
    object_al_kinder_kinder_fo_land_014_fields_0(&model_al_kinder_kinder_fo_land_014, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_013[193] = {
ASSET_positions_al_kinder_kinder_fo_land_013
};

Uint32 colors0_al_kinder_kinder_fo_land_013[193] = {
ASSET_colors0_al_kinder_kinder_fo_land_013
};

NJS_TEX uv0_al_kinder_kinder_fo_land_013[274] = {
ASSET_uv0_al_kinder_kinder_fo_land_013
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_013[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_013.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_013_fields_0(positions_al_kinder_kinder_fo_land_013) },
    { vertex_arrays_al_kinder_kinder_fo_land_013_fields_1(colors0_al_kinder_kinder_fo_land_013) },
    { vertex_arrays_al_kinder_kinder_fo_land_013_fields_2(uv0_al_kinder_kinder_fo_land_013) },
    { vertex_arrays_al_kinder_kinder_fo_land_013_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_013_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_013_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_013_mesh0[416] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_013_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_013[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_013.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_013_fields_0(opaque_materials_al_kinder_kinder_fo_land_013_mesh0, opaque_display_list_al_kinder_kinder_fo_land_013_mesh0) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_013_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_013_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_013_mesh0[896] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_013_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_013[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_013.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_013_fields_0(transparent_materials_al_kinder_kinder_fo_land_013_mesh0, transparent_display_list_al_kinder_kinder_fo_land_013_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_013 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_013.inc"
    model_al_kinder_kinder_fo_land_013_fields_0(vertex_arrays_al_kinder_kinder_fo_land_013, NULL, opaque_meshes_al_kinder_kinder_fo_land_013, transparent_meshes_al_kinder_kinder_fo_land_013)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_013 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_013.inc"
    object_al_kinder_kinder_fo_land_013_fields_0(&model_al_kinder_kinder_fo_land_013, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_012[459] = {
ASSET_positions_al_kinder_kinder_fo_land_012
};

Uint32 colors0_al_kinder_kinder_fo_land_012[459] = {
ASSET_colors0_al_kinder_kinder_fo_land_012
};

NJS_TEX uv0_al_kinder_kinder_fo_land_012[647] = {
ASSET_uv0_al_kinder_kinder_fo_land_012
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_012[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_012.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_012_fields_0(positions_al_kinder_kinder_fo_land_012) },
    { vertex_arrays_al_kinder_kinder_fo_land_012_fields_1(colors0_al_kinder_kinder_fo_land_012) },
    { vertex_arrays_al_kinder_kinder_fo_land_012_fields_2(uv0_al_kinder_kinder_fo_land_012) },
    { vertex_arrays_al_kinder_kinder_fo_land_012_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_012_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_012_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_012_mesh1[2] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_012_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_012_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_012_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_012_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_012_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_012_mesh0[416] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_012_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_012_mesh1[3296] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_012_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_012_mesh2[448] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_012_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_012_mesh3[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_012_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_012[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_012.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_012_fields_0(opaque_materials_al_kinder_kinder_fo_land_012_mesh0, opaque_display_list_al_kinder_kinder_fo_land_012_mesh0) },
    { opaque_meshes_al_kinder_kinder_fo_land_012_fields_1(opaque_materials_al_kinder_kinder_fo_land_012_mesh1, opaque_display_list_al_kinder_kinder_fo_land_012_mesh1) },
    { opaque_meshes_al_kinder_kinder_fo_land_012_fields_2(opaque_materials_al_kinder_kinder_fo_land_012_mesh2, opaque_display_list_al_kinder_kinder_fo_land_012_mesh2) },
    { opaque_meshes_al_kinder_kinder_fo_land_012_fields_3(opaque_materials_al_kinder_kinder_fo_land_012_mesh3, opaque_display_list_al_kinder_kinder_fo_land_012_mesh3) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_012_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_012_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_012_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_012_mesh1
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_012_mesh2[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_012_mesh2
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_012_mesh3[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_012_mesh3
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_012_mesh4[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_012_mesh4
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_012_mesh5[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_012_mesh5
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh0[160] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_012_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh1[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_012_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh2[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_012_mesh2
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh3[224] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_012_mesh3
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh4[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_012_mesh4
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_012_mesh5[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_012_mesh5
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_012[6] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_012.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_012_fields_0(transparent_materials_al_kinder_kinder_fo_land_012_mesh0, transparent_display_list_al_kinder_kinder_fo_land_012_mesh0) },
    { transparent_meshes_al_kinder_kinder_fo_land_012_fields_1(transparent_materials_al_kinder_kinder_fo_land_012_mesh1, transparent_display_list_al_kinder_kinder_fo_land_012_mesh1) },
    { transparent_meshes_al_kinder_kinder_fo_land_012_fields_2(transparent_materials_al_kinder_kinder_fo_land_012_mesh2, transparent_display_list_al_kinder_kinder_fo_land_012_mesh2) },
    { transparent_meshes_al_kinder_kinder_fo_land_012_fields_3(transparent_materials_al_kinder_kinder_fo_land_012_mesh3, transparent_display_list_al_kinder_kinder_fo_land_012_mesh3) },
    { transparent_meshes_al_kinder_kinder_fo_land_012_fields_4(transparent_materials_al_kinder_kinder_fo_land_012_mesh4, transparent_display_list_al_kinder_kinder_fo_land_012_mesh4) },
    { transparent_meshes_al_kinder_kinder_fo_land_012_fields_5(transparent_materials_al_kinder_kinder_fo_land_012_mesh5, transparent_display_list_al_kinder_kinder_fo_land_012_mesh5) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_012 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_012.inc"
    model_al_kinder_kinder_fo_land_012_fields_0(vertex_arrays_al_kinder_kinder_fo_land_012, NULL, opaque_meshes_al_kinder_kinder_fo_land_012, transparent_meshes_al_kinder_kinder_fo_land_012)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_012 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_012.inc"
    object_al_kinder_kinder_fo_land_012_fields_0(&model_al_kinder_kinder_fo_land_012, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_011[56] = {
ASSET_positions_al_kinder_kinder_fo_land_011
};

Uint32 colors0_al_kinder_kinder_fo_land_011[56] = {
ASSET_colors0_al_kinder_kinder_fo_land_011
};

NJS_TEX uv0_al_kinder_kinder_fo_land_011[64] = {
ASSET_uv0_al_kinder_kinder_fo_land_011
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_011[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_011.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_011_fields_0(positions_al_kinder_kinder_fo_land_011) },
    { vertex_arrays_al_kinder_kinder_fo_land_011_fields_1(colors0_al_kinder_kinder_fo_land_011) },
    { vertex_arrays_al_kinder_kinder_fo_land_011_fields_2(uv0_al_kinder_kinder_fo_land_011) },
    { vertex_arrays_al_kinder_kinder_fo_land_011_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_011_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_011_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_011_mesh0[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_011_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_011[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_011.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_011_fields_0(opaque_materials_al_kinder_kinder_fo_land_011_mesh0, opaque_display_list_al_kinder_kinder_fo_land_011_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_011 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_011.inc"
    model_al_kinder_kinder_fo_land_011_fields_0(vertex_arrays_al_kinder_kinder_fo_land_011, NULL, opaque_meshes_al_kinder_kinder_fo_land_011, NULL)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_011 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_011.inc"
    object_al_kinder_kinder_fo_land_011_fields_0(&model_al_kinder_kinder_fo_land_011, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_010[79] = {
ASSET_positions_al_kinder_kinder_fo_land_010
};

Uint32 colors0_al_kinder_kinder_fo_land_010[79] = {
ASSET_colors0_al_kinder_kinder_fo_land_010
};

NJS_TEX uv0_al_kinder_kinder_fo_land_010[128] = {
ASSET_uv0_al_kinder_kinder_fo_land_010
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_010[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_010.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_010_fields_0(positions_al_kinder_kinder_fo_land_010) },
    { vertex_arrays_al_kinder_kinder_fo_land_010_fields_1(colors0_al_kinder_kinder_fo_land_010) },
    { vertex_arrays_al_kinder_kinder_fo_land_010_fields_2(uv0_al_kinder_kinder_fo_land_010) },
    { vertex_arrays_al_kinder_kinder_fo_land_010_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_010_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_010_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_010_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_010_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_010_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_010_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_010_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_010_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_010_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_010_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_010_mesh2[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_010_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_010[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_010.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_010_fields_0(opaque_materials_al_kinder_kinder_fo_land_010_mesh0, opaque_display_list_al_kinder_kinder_fo_land_010_mesh0) },
    { opaque_meshes_al_kinder_kinder_fo_land_010_fields_1(opaque_materials_al_kinder_kinder_fo_land_010_mesh1, opaque_display_list_al_kinder_kinder_fo_land_010_mesh1) },
    { opaque_meshes_al_kinder_kinder_fo_land_010_fields_2(opaque_materials_al_kinder_kinder_fo_land_010_mesh2, opaque_display_list_al_kinder_kinder_fo_land_010_mesh2) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_010_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_010_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_010_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_010_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_010[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_010.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_010_fields_0(transparent_materials_al_kinder_kinder_fo_land_010_mesh0, transparent_display_list_al_kinder_kinder_fo_land_010_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_010 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_010.inc"
    model_al_kinder_kinder_fo_land_010_fields_0(vertex_arrays_al_kinder_kinder_fo_land_010, NULL, opaque_meshes_al_kinder_kinder_fo_land_010, transparent_meshes_al_kinder_kinder_fo_land_010)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_010 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_010.inc"
    object_al_kinder_kinder_fo_land_010_fields_0(&model_al_kinder_kinder_fo_land_010, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_009[28] = {
ASSET_positions_al_kinder_kinder_fo_land_009
};

Uint32 colors0_al_kinder_kinder_fo_land_009[28] = {
ASSET_colors0_al_kinder_kinder_fo_land_009
};

NJS_TEX uv0_al_kinder_kinder_fo_land_009[38] = {
ASSET_uv0_al_kinder_kinder_fo_land_009
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_009[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_009.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_009_fields_0(positions_al_kinder_kinder_fo_land_009) },
    { vertex_arrays_al_kinder_kinder_fo_land_009_fields_1(colors0_al_kinder_kinder_fo_land_009) },
    { vertex_arrays_al_kinder_kinder_fo_land_009_fields_2(uv0_al_kinder_kinder_fo_land_009) },
    { vertex_arrays_al_kinder_kinder_fo_land_009_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_009_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_009_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_009_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_009_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_009[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_009.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_009_fields_0(opaque_materials_al_kinder_kinder_fo_land_009_mesh0, opaque_display_list_al_kinder_kinder_fo_land_009_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_009 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_009.inc"
    model_al_kinder_kinder_fo_land_009_fields_0(vertex_arrays_al_kinder_kinder_fo_land_009, NULL, opaque_meshes_al_kinder_kinder_fo_land_009, NULL)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_009 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_009.inc"
    object_al_kinder_kinder_fo_land_009_fields_0(&model_al_kinder_kinder_fo_land_009, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_008[93] = {
ASSET_positions_al_kinder_kinder_fo_land_008
};

Uint32 colors0_al_kinder_kinder_fo_land_008[93] = {
ASSET_colors0_al_kinder_kinder_fo_land_008
};

NJS_TEX uv0_al_kinder_kinder_fo_land_008[114] = {
ASSET_uv0_al_kinder_kinder_fo_land_008
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_008[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_008.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_008_fields_0(positions_al_kinder_kinder_fo_land_008) },
    { vertex_arrays_al_kinder_kinder_fo_land_008_fields_1(colors0_al_kinder_kinder_fo_land_008) },
    { vertex_arrays_al_kinder_kinder_fo_land_008_fields_2(uv0_al_kinder_kinder_fo_land_008) },
    { vertex_arrays_al_kinder_kinder_fo_land_008_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_008_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_008_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_008_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_008_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_008_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_008_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_008_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_008_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_008_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_008_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_008_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_008_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_008_mesh2[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_008_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_008_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_008_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_008[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_008.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_008_fields_0(opaque_materials_al_kinder_kinder_fo_land_008_mesh0, opaque_display_list_al_kinder_kinder_fo_land_008_mesh0) },
    { opaque_meshes_al_kinder_kinder_fo_land_008_fields_1(opaque_materials_al_kinder_kinder_fo_land_008_mesh1, opaque_display_list_al_kinder_kinder_fo_land_008_mesh1) },
    { opaque_meshes_al_kinder_kinder_fo_land_008_fields_2(opaque_materials_al_kinder_kinder_fo_land_008_mesh2, opaque_display_list_al_kinder_kinder_fo_land_008_mesh2) },
    { opaque_meshes_al_kinder_kinder_fo_land_008_fields_3(opaque_materials_al_kinder_kinder_fo_land_008_mesh3, opaque_display_list_al_kinder_kinder_fo_land_008_mesh3) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_008_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_008_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_008_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_008_mesh1
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_008_mesh2[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_008_mesh2
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_008_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_008_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_008_mesh1[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_008_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_008_mesh2[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_008_mesh2
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_008[3] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_008.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_008_fields_0(transparent_materials_al_kinder_kinder_fo_land_008_mesh0, transparent_display_list_al_kinder_kinder_fo_land_008_mesh0) },
    { transparent_meshes_al_kinder_kinder_fo_land_008_fields_1(transparent_materials_al_kinder_kinder_fo_land_008_mesh1, transparent_display_list_al_kinder_kinder_fo_land_008_mesh1) },
    { transparent_meshes_al_kinder_kinder_fo_land_008_fields_2(transparent_materials_al_kinder_kinder_fo_land_008_mesh2, transparent_display_list_al_kinder_kinder_fo_land_008_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_008 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_008.inc"
    model_al_kinder_kinder_fo_land_008_fields_0(vertex_arrays_al_kinder_kinder_fo_land_008, NULL, opaque_meshes_al_kinder_kinder_fo_land_008, transparent_meshes_al_kinder_kinder_fo_land_008)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_008 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_008.inc"
    object_al_kinder_kinder_fo_land_008_fields_0(&model_al_kinder_kinder_fo_land_008, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_007[17] = {
ASSET_positions_al_kinder_kinder_fo_land_007
};

Uint32 colors0_al_kinder_kinder_fo_land_007[17] = {
ASSET_colors0_al_kinder_kinder_fo_land_007
};

NJS_TEX uv0_al_kinder_kinder_fo_land_007[24] = {
ASSET_uv0_al_kinder_kinder_fo_land_007
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_007[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_007.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_007_fields_0(positions_al_kinder_kinder_fo_land_007) },
    { vertex_arrays_al_kinder_kinder_fo_land_007_fields_1(colors0_al_kinder_kinder_fo_land_007) },
    { vertex_arrays_al_kinder_kinder_fo_land_007_fields_2(uv0_al_kinder_kinder_fo_land_007) },
    { vertex_arrays_al_kinder_kinder_fo_land_007_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_007_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_007_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_007_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_007_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_007[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_007.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_007_fields_0(opaque_materials_al_kinder_kinder_fo_land_007_mesh0, opaque_display_list_al_kinder_kinder_fo_land_007_mesh0) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_007_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_007_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_007_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_007_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_007_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_007_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_007_mesh1[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_007_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_007[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_007.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_007_fields_0(transparent_materials_al_kinder_kinder_fo_land_007_mesh0, transparent_display_list_al_kinder_kinder_fo_land_007_mesh0) },
    { transparent_meshes_al_kinder_kinder_fo_land_007_fields_1(transparent_materials_al_kinder_kinder_fo_land_007_mesh1, transparent_display_list_al_kinder_kinder_fo_land_007_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_007 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_007.inc"
    model_al_kinder_kinder_fo_land_007_fields_0(vertex_arrays_al_kinder_kinder_fo_land_007, NULL, opaque_meshes_al_kinder_kinder_fo_land_007, transparent_meshes_al_kinder_kinder_fo_land_007)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_007 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_007.inc"
    object_al_kinder_kinder_fo_land_007_fields_0(&model_al_kinder_kinder_fo_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_006[196] = {
ASSET_positions_al_kinder_kinder_fo_land_006
};

Uint32 colors0_al_kinder_kinder_fo_land_006[196] = {
ASSET_colors0_al_kinder_kinder_fo_land_006
};

NJS_TEX uv0_al_kinder_kinder_fo_land_006[295] = {
ASSET_uv0_al_kinder_kinder_fo_land_006
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_006[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_006.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_006_fields_0(positions_al_kinder_kinder_fo_land_006) },
    { vertex_arrays_al_kinder_kinder_fo_land_006_fields_1(colors0_al_kinder_kinder_fo_land_006) },
    { vertex_arrays_al_kinder_kinder_fo_land_006_fields_2(uv0_al_kinder_kinder_fo_land_006) },
    { vertex_arrays_al_kinder_kinder_fo_land_006_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_006_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_006_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_006_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_006_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_006_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_006_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_006_mesh3[2] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_006_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_006_mesh0[672] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_006_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_006_mesh1[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_006_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_006_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_006_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_006_mesh3[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_006_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_006[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_006.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_006_fields_0(opaque_materials_al_kinder_kinder_fo_land_006_mesh0, opaque_display_list_al_kinder_kinder_fo_land_006_mesh0) },
    { opaque_meshes_al_kinder_kinder_fo_land_006_fields_1(opaque_materials_al_kinder_kinder_fo_land_006_mesh1, opaque_display_list_al_kinder_kinder_fo_land_006_mesh1) },
    { opaque_meshes_al_kinder_kinder_fo_land_006_fields_2(opaque_materials_al_kinder_kinder_fo_land_006_mesh2, opaque_display_list_al_kinder_kinder_fo_land_006_mesh2) },
    { opaque_meshes_al_kinder_kinder_fo_land_006_fields_3(opaque_materials_al_kinder_kinder_fo_land_006_mesh3, opaque_display_list_al_kinder_kinder_fo_land_006_mesh3) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_006_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_006_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_006_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_006_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_006[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_006.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_006_fields_0(transparent_materials_al_kinder_kinder_fo_land_006_mesh0, transparent_display_list_al_kinder_kinder_fo_land_006_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_006 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_006.inc"
    model_al_kinder_kinder_fo_land_006_fields_0(vertex_arrays_al_kinder_kinder_fo_land_006, NULL, opaque_meshes_al_kinder_kinder_fo_land_006, transparent_meshes_al_kinder_kinder_fo_land_006)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_006 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_006.inc"
    object_al_kinder_kinder_fo_land_006_fields_0(&model_al_kinder_kinder_fo_land_006, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_005[68] = {
ASSET_positions_al_kinder_kinder_fo_land_005
};

Uint32 colors0_al_kinder_kinder_fo_land_005[68] = {
ASSET_colors0_al_kinder_kinder_fo_land_005
};

NJS_TEX uv0_al_kinder_kinder_fo_land_005[68] = {
ASSET_uv0_al_kinder_kinder_fo_land_005
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_005[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_005.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_005_fields_0(positions_al_kinder_kinder_fo_land_005) },
    { vertex_arrays_al_kinder_kinder_fo_land_005_fields_1(colors0_al_kinder_kinder_fo_land_005) },
    { vertex_arrays_al_kinder_kinder_fo_land_005_fields_2(uv0_al_kinder_kinder_fo_land_005) },
    { vertex_arrays_al_kinder_kinder_fo_land_005_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_005_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_005_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_005_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_005_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_005_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_005_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_005_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_005_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_005[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_005.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_005_fields_0(opaque_materials_al_kinder_kinder_fo_land_005_mesh0, opaque_display_list_al_kinder_kinder_fo_land_005_mesh0) },
    { opaque_meshes_al_kinder_kinder_fo_land_005_fields_1(opaque_materials_al_kinder_kinder_fo_land_005_mesh1, opaque_display_list_al_kinder_kinder_fo_land_005_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_005 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_005.inc"
    model_al_kinder_kinder_fo_land_005_fields_0(vertex_arrays_al_kinder_kinder_fo_land_005, NULL, opaque_meshes_al_kinder_kinder_fo_land_005, NULL)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_005 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_005.inc"
    object_al_kinder_kinder_fo_land_005_fields_0(&model_al_kinder_kinder_fo_land_005, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_004[228] = {
ASSET_positions_al_kinder_kinder_fo_land_004
};

Uint32 colors0_al_kinder_kinder_fo_land_004[228] = {
ASSET_colors0_al_kinder_kinder_fo_land_004
};

NJS_TEX uv0_al_kinder_kinder_fo_land_004[353] = {
ASSET_uv0_al_kinder_kinder_fo_land_004
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_004[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_004.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_004_fields_0(positions_al_kinder_kinder_fo_land_004) },
    { vertex_arrays_al_kinder_kinder_fo_land_004_fields_1(colors0_al_kinder_kinder_fo_land_004) },
    { vertex_arrays_al_kinder_kinder_fo_land_004_fields_2(uv0_al_kinder_kinder_fo_land_004) },
    { vertex_arrays_al_kinder_kinder_fo_land_004_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_004_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_004_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_004_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_004_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_004_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_004_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_004_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_004_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_004_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_004_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_004_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_004_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_004_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_004_mesh6
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_004_mesh7[2] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_004_mesh7
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh0[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_004_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh1[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_004_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh2[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_004_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_004_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh4[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_004_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh5[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_004_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh6[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_004_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_004_mesh7[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_004_mesh7
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_004[8] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_004.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_004_fields_0(opaque_materials_al_kinder_kinder_fo_land_004_mesh0, opaque_display_list_al_kinder_kinder_fo_land_004_mesh0) },
    { opaque_meshes_al_kinder_kinder_fo_land_004_fields_1(opaque_materials_al_kinder_kinder_fo_land_004_mesh1, opaque_display_list_al_kinder_kinder_fo_land_004_mesh1) },
    { opaque_meshes_al_kinder_kinder_fo_land_004_fields_2(opaque_materials_al_kinder_kinder_fo_land_004_mesh2, opaque_display_list_al_kinder_kinder_fo_land_004_mesh2) },
    { opaque_meshes_al_kinder_kinder_fo_land_004_fields_3(opaque_materials_al_kinder_kinder_fo_land_004_mesh3, opaque_display_list_al_kinder_kinder_fo_land_004_mesh3) },
    { opaque_meshes_al_kinder_kinder_fo_land_004_fields_4(opaque_materials_al_kinder_kinder_fo_land_004_mesh4, opaque_display_list_al_kinder_kinder_fo_land_004_mesh4) },
    { opaque_meshes_al_kinder_kinder_fo_land_004_fields_5(opaque_materials_al_kinder_kinder_fo_land_004_mesh5, opaque_display_list_al_kinder_kinder_fo_land_004_mesh5) },
    { opaque_meshes_al_kinder_kinder_fo_land_004_fields_6(opaque_materials_al_kinder_kinder_fo_land_004_mesh6, opaque_display_list_al_kinder_kinder_fo_land_004_mesh6) },
    { opaque_meshes_al_kinder_kinder_fo_land_004_fields_7(opaque_materials_al_kinder_kinder_fo_land_004_mesh7, opaque_display_list_al_kinder_kinder_fo_land_004_mesh7) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_004_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_004_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_004_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_004_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_004_mesh0[448] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_004_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_004_mesh1[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_004_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_004[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_004.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_004_fields_0(transparent_materials_al_kinder_kinder_fo_land_004_mesh0, transparent_display_list_al_kinder_kinder_fo_land_004_mesh0) },
    { transparent_meshes_al_kinder_kinder_fo_land_004_fields_1(transparent_materials_al_kinder_kinder_fo_land_004_mesh1, transparent_display_list_al_kinder_kinder_fo_land_004_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_004 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_004.inc"
    model_al_kinder_kinder_fo_land_004_fields_0(vertex_arrays_al_kinder_kinder_fo_land_004, NULL, opaque_meshes_al_kinder_kinder_fo_land_004, transparent_meshes_al_kinder_kinder_fo_land_004)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_004 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_004.inc"
    object_al_kinder_kinder_fo_land_004_fields_0(&model_al_kinder_kinder_fo_land_004, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_003[125] = {
ASSET_positions_al_kinder_kinder_fo_land_003
};

Uint32 colors0_al_kinder_kinder_fo_land_003[125] = {
ASSET_colors0_al_kinder_kinder_fo_land_003
};

NJS_TEX uv0_al_kinder_kinder_fo_land_003[153] = {
ASSET_uv0_al_kinder_kinder_fo_land_003
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_003[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_003.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_003_fields_0(positions_al_kinder_kinder_fo_land_003) },
    { vertex_arrays_al_kinder_kinder_fo_land_003_fields_1(colors0_al_kinder_kinder_fo_land_003) },
    { vertex_arrays_al_kinder_kinder_fo_land_003_fields_2(uv0_al_kinder_kinder_fo_land_003) },
    { vertex_arrays_al_kinder_kinder_fo_land_003_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_003_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_003_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_003_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_003_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_003_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_003_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_003_mesh1[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_003_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_003[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_003.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_003_fields_0(opaque_materials_al_kinder_kinder_fo_land_003_mesh0, opaque_display_list_al_kinder_kinder_fo_land_003_mesh0) },
    { opaque_meshes_al_kinder_kinder_fo_land_003_fields_1(opaque_materials_al_kinder_kinder_fo_land_003_mesh1, opaque_display_list_al_kinder_kinder_fo_land_003_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_003_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_003_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_003_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_003_mesh1
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_003_mesh2[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_003_mesh2
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_003_mesh3[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_003_mesh3
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_003_mesh4[1] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_003_mesh4
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_003_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_003_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_003_mesh1[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_003_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_003_mesh2[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_003_mesh2
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_003_mesh3[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_003_mesh3
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_003_mesh4[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_003_mesh4
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_003[5] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_003.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_003_fields_0(transparent_materials_al_kinder_kinder_fo_land_003_mesh0, transparent_display_list_al_kinder_kinder_fo_land_003_mesh0) },
    { transparent_meshes_al_kinder_kinder_fo_land_003_fields_1(transparent_materials_al_kinder_kinder_fo_land_003_mesh1, transparent_display_list_al_kinder_kinder_fo_land_003_mesh1) },
    { transparent_meshes_al_kinder_kinder_fo_land_003_fields_2(transparent_materials_al_kinder_kinder_fo_land_003_mesh2, transparent_display_list_al_kinder_kinder_fo_land_003_mesh2) },
    { transparent_meshes_al_kinder_kinder_fo_land_003_fields_3(transparent_materials_al_kinder_kinder_fo_land_003_mesh3, transparent_display_list_al_kinder_kinder_fo_land_003_mesh3) },
    { transparent_meshes_al_kinder_kinder_fo_land_003_fields_4(transparent_materials_al_kinder_kinder_fo_land_003_mesh4, transparent_display_list_al_kinder_kinder_fo_land_003_mesh4) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_003 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_003.inc"
    model_al_kinder_kinder_fo_land_003_fields_0(vertex_arrays_al_kinder_kinder_fo_land_003, NULL, opaque_meshes_al_kinder_kinder_fo_land_003, transparent_meshes_al_kinder_kinder_fo_land_003)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_003 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_003.inc"
    object_al_kinder_kinder_fo_land_003_fields_0(&model_al_kinder_kinder_fo_land_003, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_002[198] = {
ASSET_positions_al_kinder_kinder_fo_land_002
};

Uint32 colors0_al_kinder_kinder_fo_land_002[198] = {
ASSET_colors0_al_kinder_kinder_fo_land_002
};

NJS_TEX uv0_al_kinder_kinder_fo_land_002[262] = {
ASSET_uv0_al_kinder_kinder_fo_land_002
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_002[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_002.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_002_fields_0(positions_al_kinder_kinder_fo_land_002) },
    { vertex_arrays_al_kinder_kinder_fo_land_002_fields_1(colors0_al_kinder_kinder_fo_land_002) },
    { vertex_arrays_al_kinder_kinder_fo_land_002_fields_2(uv0_al_kinder_kinder_fo_land_002) },
    { vertex_arrays_al_kinder_kinder_fo_land_002_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_002_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_002_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_002_mesh0[1408] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_002_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_002[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_002.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_002_fields_0(opaque_materials_al_kinder_kinder_fo_land_002_mesh0, opaque_display_list_al_kinder_kinder_fo_land_002_mesh0) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_002_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_002_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_002_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_002_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_002[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_002.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_002_fields_0(transparent_materials_al_kinder_kinder_fo_land_002_mesh0, transparent_display_list_al_kinder_kinder_fo_land_002_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_002 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_002.inc"
    model_al_kinder_kinder_fo_land_002_fields_0(vertex_arrays_al_kinder_kinder_fo_land_002, NULL, opaque_meshes_al_kinder_kinder_fo_land_002, transparent_meshes_al_kinder_kinder_fo_land_002)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_002 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_002.inc"
    object_al_kinder_kinder_fo_land_002_fields_0(&model_al_kinder_kinder_fo_land_002, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_001[81] = {
ASSET_positions_al_kinder_kinder_fo_land_001
};

Uint32 colors0_al_kinder_kinder_fo_land_001[81] = {
ASSET_colors0_al_kinder_kinder_fo_land_001
};

NJS_TEX uv0_al_kinder_kinder_fo_land_001[108] = {
ASSET_uv0_al_kinder_kinder_fo_land_001
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_001[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_001.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_001_fields_0(positions_al_kinder_kinder_fo_land_001) },
    { vertex_arrays_al_kinder_kinder_fo_land_001_fields_1(colors0_al_kinder_kinder_fo_land_001) },
    { vertex_arrays_al_kinder_kinder_fo_land_001_fields_2(uv0_al_kinder_kinder_fo_land_001) },
    { vertex_arrays_al_kinder_kinder_fo_land_001_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_001_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_001_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_001_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_001_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_001_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_001_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_fo_land_001_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_fo_land_001_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_001_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_001_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_001_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_001_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_001_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_001_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_001_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_001_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_fo_land_001_mesh4[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_fo_land_001_mesh4
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_fo_land_001[5] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_fo_land_001.inc"
    { opaque_meshes_al_kinder_kinder_fo_land_001_fields_0(opaque_materials_al_kinder_kinder_fo_land_001_mesh0, opaque_display_list_al_kinder_kinder_fo_land_001_mesh0) },
    { opaque_meshes_al_kinder_kinder_fo_land_001_fields_1(opaque_materials_al_kinder_kinder_fo_land_001_mesh1, opaque_display_list_al_kinder_kinder_fo_land_001_mesh1) },
    { opaque_meshes_al_kinder_kinder_fo_land_001_fields_2(NULL, opaque_display_list_al_kinder_kinder_fo_land_001_mesh2) },
    { opaque_meshes_al_kinder_kinder_fo_land_001_fields_3(opaque_materials_al_kinder_kinder_fo_land_001_mesh3, opaque_display_list_al_kinder_kinder_fo_land_001_mesh3) },
    { opaque_meshes_al_kinder_kinder_fo_land_001_fields_4(opaque_materials_al_kinder_kinder_fo_land_001_mesh4, opaque_display_list_al_kinder_kinder_fo_land_001_mesh4) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_001 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_001.inc"
    model_al_kinder_kinder_fo_land_001_fields_0(vertex_arrays_al_kinder_kinder_fo_land_001, NULL, opaque_meshes_al_kinder_kinder_fo_land_001, NULL)
};

GJS_OBJECT object_al_kinder_kinder_fo_land_001 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_001.inc"
    object_al_kinder_kinder_fo_land_001_fields_0(&model_al_kinder_kinder_fo_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_fo_land_000[9] = {
ASSET_positions_al_kinder_kinder_fo_land_000
};

Uint32 colors0_al_kinder_kinder_fo_land_000[9] = {
ASSET_colors0_al_kinder_kinder_fo_land_000
};

NJS_TEX uv0_al_kinder_kinder_fo_land_000[14] = {
ASSET_uv0_al_kinder_kinder_fo_land_000
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_fo_land_000[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_fo_land_000.inc"
    { vertex_arrays_al_kinder_kinder_fo_land_000_fields_0(positions_al_kinder_kinder_fo_land_000) },
    { vertex_arrays_al_kinder_kinder_fo_land_000_fields_1(colors0_al_kinder_kinder_fo_land_000) },
    { vertex_arrays_al_kinder_kinder_fo_land_000_fields_2(uv0_al_kinder_kinder_fo_land_000) },
    { vertex_arrays_al_kinder_kinder_fo_land_000_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_fo_land_000_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_fo_land_000_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_fo_land_000_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_fo_land_000_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_fo_land_000[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_fo_land_000.inc"
    { transparent_meshes_al_kinder_kinder_fo_land_000_fields_0(transparent_materials_al_kinder_kinder_fo_land_000_mesh0, transparent_display_list_al_kinder_kinder_fo_land_000_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_fo_land_000 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_fo_land_000.inc"
    model_al_kinder_kinder_fo_land_000_fields_0(vertex_arrays_al_kinder_kinder_fo_land_000, NULL, NULL, transparent_meshes_al_kinder_kinder_fo_land_000)
};

#ifndef __cdecl
#endif

GJS_OBJECT object_al_kinder_kinder_fo_land_000 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_fo_land_000.inc"
    object_al_kinder_kinder_fo_land_000_fields_0(&model_al_kinder_kinder_fo_land_000, NULL, NULL)
};
