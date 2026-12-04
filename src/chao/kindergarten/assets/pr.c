#include "assets/ChaoStgKinder/pr.inc"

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
extern const char texname_al_kinder_ali_miha[]; /* ali_miha */
extern const char texname_al_kinder_ali_mikuki[]; /* ali_mikuki */
extern const char texname_al_kinder_ali_miorikou[]; /* ali_miorikou */
extern const char chaostgkinder_pr_cs_book_02_texture_name[]; /* cs_book_02 */
extern const char chaostgkinder_pr_cs_gold_01_texture_name[]; /* cs_gold_01 */
extern const char chaostgkinder_pr_kin_kagebkaku_texture_name[]; /* kin_kagebkaku */
extern const char chaostgkinder_pr_kin_kobookstand_texture_name[]; /* kin_kobookstand */
extern const char texname_al_kinder_kin_kocarpet[]; /* kin_kocarpet */
extern const char texname_al_kinder_kin_kocup1[]; /* kin_kocup1 */
extern const char texname_al_kinder_kin_kocurtain[]; /* kin_kocurtain */
extern const char texname_al_kinder_kin_kodesk1[]; /* kin_kodesk1 */
extern const char chaostgkinder_pr_kin_kodesk2_texture_name[]; /* kin_kodesk2 */
extern const char texname_al_kinder_kin_kodesk7[]; /* kin_kodesk7 */
extern const char chaostgkinder_pr_kin_koedbook2_texture_name[]; /* kin_koedbook2 */
extern const char chaostgkinder_pr_kin_kogold_texture_name[]; /* kin_kogold */
extern const char texname_al_kinder_kin_kohibook[]; /* kin_kohibook */
extern const char chaostgkinder_pr_kin_kohibook2_texture_name[]; /* kin_kohibook2 */
extern const char texname_al_kinder_kin_kokabe1[]; /* kin_kokabe1 */
extern const char texname_al_kinder_kin_kokabe2[]; /* kin_kokabe2 */
extern const char texname_al_kinder_kin_kokabe3[]; /* kin_kokabe3 */
extern const char chaostgkinder_pr_kin_kokami_texture_name[]; /* kin_kokami */
extern const char texname_al_kinder_kin_kolamp[]; /* kin_kolamp */
extern const char texname_al_kinder_kin_koname[]; /* kin_koname */
extern const char texname_al_kinder_kin_kopenstand2[]; /* kin_kopenstand2 */
extern const char chaostgkinder_pr_kin_kopenstand3_texture_name[]; /* kin_kopenstand3 */
extern const char texname_al_kinder_kin_kophot1[]; /* kin_kophot1 */
extern const char texname_al_kinder_kin_kophot2[]; /* kin_kophot2 */
extern const char texname_al_kinder_kin_kophot3[]; /* kin_kophot3 */
extern const char texname_al_kinder_kin_kophot4[]; /* kin_kophot4 */
extern const char texname_al_kinder_kin_kophot5[]; /* kin_kophot5 */
extern const char chaostgkinder_pr_kin_kophotstand1_texture_name[]; /* kin_kophotstand1 */
extern const char texname_al_kinder_kin_kophotstand2[]; /* kin_kophotstand2 */
extern const char chaostgkinder_pr_kin_kophotstand3_texture_name[]; /* kin_kophotstand3 */
extern const char chaostgkinder_pr_kin_kophotstand4_texture_name[]; /* kin_kophotstand4 */
extern const char chaostgkinder_pr_kin_koribbon_texture_name[]; /* kin_koribbon */
extern const char texname_al_kinder_kin_kosherf1[]; /* kin_kosherf1 */
extern const char chaostgkinder_pr_kin_kosherf2_texture_name[]; /* kin_kosherf2 */
extern const char texname_al_kinder_kin_kosherf3[]; /* kin_kosherf3 */
extern const char texname_al_kinder_kin_kosherf4[]; /* kin_kosherf4 */
extern const char texname_al_kinder_kin_kosherf5[]; /* kin_kosherf5 */
extern const char texname_al_kinder_kin_kotikyugi1[]; /* kin_kotikyugi1 */
extern const char texname_al_kinder_kin_kozoustand2[]; /* kin_kozoustand2 */
extern const char texname_al_kinder_kin_kozoustand6[]; /* kin_kozoustand6 */
extern const char chaostgkinder_pr_kin_prwsky_texture_name[]; /* kin_prwsky */
extern const char texname_al_kinder_pal[]; /* pal */
extern const char chaostgkinder_pr_kin_kagebmaru_texture_name[]; /* kin_kagebmaru */
extern NJS_TEXNAME chaostgkinder_pr_texture_descriptors[46];
NJS_TEXNAME chaostgkinder_pr_texture_descriptors[46] = {
#include "assets/ChaoStgKinder/chaostgkinder_pr_texture_descriptors.inc"
    { chaostgkinder_pr_texture_descriptors_fields_0((void *)texname_al_kinder_ali_miha) },
    { chaostgkinder_pr_texture_descriptors_fields_1((void *)texname_al_kinder_ali_mikuki) },
    { chaostgkinder_pr_texture_descriptors_fields_2((void *)texname_al_kinder_ali_miorikou) },
    { chaostgkinder_pr_texture_descriptors_fields_3((void *)chaostgkinder_pr_cs_book_02_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_4((void *)chaostgkinder_pr_cs_gold_01_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_5((void *)chaostgkinder_pr_kin_kagebkaku_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_6((void *)chaostgkinder_pr_kin_kobookstand_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_7((void *)texname_al_kinder_kin_kocarpet) },
    { chaostgkinder_pr_texture_descriptors_fields_8((void *)texname_al_kinder_kin_kocup1) },
    { chaostgkinder_pr_texture_descriptors_fields_9((void *)texname_al_kinder_kin_kocurtain) },
    { chaostgkinder_pr_texture_descriptors_fields_10((void *)texname_al_kinder_kin_kodesk1) },
    { chaostgkinder_pr_texture_descriptors_fields_11((void *)chaostgkinder_pr_kin_kodesk2_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_12((void *)texname_al_kinder_kin_kodesk7) },
    { chaostgkinder_pr_texture_descriptors_fields_13((void *)chaostgkinder_pr_kin_koedbook2_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_14((void *)chaostgkinder_pr_kin_kogold_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_15((void *)texname_al_kinder_kin_kohibook) },
    { chaostgkinder_pr_texture_descriptors_fields_16((void *)chaostgkinder_pr_kin_kohibook2_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_17((void *)texname_al_kinder_kin_kokabe1) },
    { chaostgkinder_pr_texture_descriptors_fields_18((void *)texname_al_kinder_kin_kokabe2) },
    { chaostgkinder_pr_texture_descriptors_fields_19((void *)texname_al_kinder_kin_kokabe3) },
    { chaostgkinder_pr_texture_descriptors_fields_20((void *)chaostgkinder_pr_kin_kokami_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_21((void *)texname_al_kinder_kin_kolamp) },
    { chaostgkinder_pr_texture_descriptors_fields_22((void *)texname_al_kinder_kin_koname) },
    { chaostgkinder_pr_texture_descriptors_fields_23((void *)texname_al_kinder_kin_kopenstand2) },
    { chaostgkinder_pr_texture_descriptors_fields_24((void *)chaostgkinder_pr_kin_kopenstand3_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_25((void *)texname_al_kinder_kin_kophot1) },
    { chaostgkinder_pr_texture_descriptors_fields_26((void *)texname_al_kinder_kin_kophot2) },
    { chaostgkinder_pr_texture_descriptors_fields_27((void *)texname_al_kinder_kin_kophot3) },
    { chaostgkinder_pr_texture_descriptors_fields_28((void *)texname_al_kinder_kin_kophot4) },
    { chaostgkinder_pr_texture_descriptors_fields_29((void *)texname_al_kinder_kin_kophot5) },
    { chaostgkinder_pr_texture_descriptors_fields_30((void *)chaostgkinder_pr_kin_kophotstand1_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_31((void *)texname_al_kinder_kin_kophotstand2) },
    { chaostgkinder_pr_texture_descriptors_fields_32((void *)chaostgkinder_pr_kin_kophotstand3_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_33((void *)chaostgkinder_pr_kin_kophotstand4_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_34((void *)chaostgkinder_pr_kin_koribbon_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_35((void *)texname_al_kinder_kin_kosherf1) },
    { chaostgkinder_pr_texture_descriptors_fields_36((void *)chaostgkinder_pr_kin_kosherf2_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_37((void *)texname_al_kinder_kin_kosherf3) },
    { chaostgkinder_pr_texture_descriptors_fields_38((void *)texname_al_kinder_kin_kosherf4) },
    { chaostgkinder_pr_texture_descriptors_fields_39((void *)texname_al_kinder_kin_kosherf5) },
    { chaostgkinder_pr_texture_descriptors_fields_40((void *)texname_al_kinder_kin_kotikyugi1) },
    { chaostgkinder_pr_texture_descriptors_fields_41((void *)texname_al_kinder_kin_kozoustand2) },
    { chaostgkinder_pr_texture_descriptors_fields_42((void *)texname_al_kinder_kin_kozoustand6) },
    { chaostgkinder_pr_texture_descriptors_fields_43((void *)chaostgkinder_pr_kin_prwsky_texture_name) },
    { chaostgkinder_pr_texture_descriptors_fields_44((void *)texname_al_kinder_pal) },
    { chaostgkinder_pr_texture_descriptors_fields_45((void *)chaostgkinder_pr_kin_kagebmaru_texture_name) },
};
NJS_TEXLIST chaostgkinder_pr_texture_list = {
#include "assets/ChaoStgKinder/chaostgkinder_pr_texture_list.inc"
    chaostgkinder_pr_texture_list_fields_0(chaostgkinder_pr_texture_descriptors)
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

NJS_POINT3 positions_al_kinder_kinder_pr_land_016[67] = {
ASSET_positions_al_kinder_kinder_pr_land_016
};

Uint32 colors0_al_kinder_kinder_pr_land_016[67] = {
ASSET_colors0_al_kinder_kinder_pr_land_016
};

#ifndef __cdecl
#endif
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_016_mesh0[160];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_016_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_016_mesh2[96];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_016_mesh3[160];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_016_mesh4[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_015_mesh0[416];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_015_mesh1[96];
extern Uint8 transparent_display_list_al_kinder_kinder_pr_land_015_mesh0[480];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_014_mesh0[448];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_013_mesh0[96];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_013_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_013_mesh2[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_013_mesh3[32];
extern Uint8 transparent_display_list_al_kinder_kinder_pr_land_013_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_012_mesh0[160];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh0[160];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh1[192];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh2[128];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh3[96];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh4[800];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh5[224];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh6[608];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh7[128];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh8[352];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh9[352];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh10[128];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh11[288];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh12[416];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh13[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh14[128];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh15[320];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh16[192];
extern Uint8 transparent_display_list_al_kinder_kinder_pr_land_011_mesh0[192];
extern Uint8 transparent_display_list_al_kinder_kinder_pr_land_011_mesh1[64];
extern Uint8 transparent_display_list_al_kinder_kinder_pr_land_010_mesh0[96];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_009_mesh0[512];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_009_mesh1[1792];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_009_mesh2[992];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_009_mesh3[352];
extern Uint8 transparent_display_list_al_kinder_kinder_pr_land_008_mesh0[64];
extern Uint8 transparent_display_list_al_kinder_kinder_pr_land_007_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh1[288];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh2[128];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh3[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh4[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh5[160];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh6[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_005_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_005_mesh1[416];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_005_mesh2[160];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_005_mesh3[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_005_mesh4[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh3[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh4[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh5[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh6[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh7[32];
extern Uint8 transparent_display_list_al_kinder_kinder_pr_land_004_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh0[192];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh3[96];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh4[96];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh5[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh6[96];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh7[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh8[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh9[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_002_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_002_mesh1[256];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_002_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_002_mesh3[64];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_002_mesh4[32];
extern Uint8 transparent_display_list_al_kinder_kinder_pr_land_001_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_000_mesh0[224];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_000_mesh1[224];
extern Uint8 opaque_display_list_al_kinder_kinder_pr_land_000_mesh2[96];
extern Uint8 transparent_display_list_al_kinder_kinder_pr_land_000_mesh0[32];

NJS_TEX uv0_al_kinder_kinder_pr_land_016[104] = {
ASSET_uv0_al_kinder_kinder_pr_land_016
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_016[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_016.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_016_fields_0(positions_al_kinder_kinder_pr_land_016) },
    { vertex_arrays_al_kinder_kinder_pr_land_016_fields_1(colors0_al_kinder_kinder_pr_land_016) },
    { vertex_arrays_al_kinder_kinder_pr_land_016_fields_2(uv0_al_kinder_kinder_pr_land_016) },
    { vertex_arrays_al_kinder_kinder_pr_land_016_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_016_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_016_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_016_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_016_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_016_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_016_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_016_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_016_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_016_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_016_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_016_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_016_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_016_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_016_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_016_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_016_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_016_mesh3[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_016_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_016_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_016_mesh4
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_016[5] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_016.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_016_fields_0(opaque_materials_al_kinder_kinder_pr_land_016_mesh0, opaque_display_list_al_kinder_kinder_pr_land_016_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_016_fields_1(opaque_materials_al_kinder_kinder_pr_land_016_mesh1, opaque_display_list_al_kinder_kinder_pr_land_016_mesh1) },
    { opaque_meshes_al_kinder_kinder_pr_land_016_fields_2(opaque_materials_al_kinder_kinder_pr_land_016_mesh2, opaque_display_list_al_kinder_kinder_pr_land_016_mesh2) },
    { opaque_meshes_al_kinder_kinder_pr_land_016_fields_3(opaque_materials_al_kinder_kinder_pr_land_016_mesh3, opaque_display_list_al_kinder_kinder_pr_land_016_mesh3) },
    { opaque_meshes_al_kinder_kinder_pr_land_016_fields_4(opaque_materials_al_kinder_kinder_pr_land_016_mesh4, opaque_display_list_al_kinder_kinder_pr_land_016_mesh4) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_016 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_016.inc"
    model_al_kinder_kinder_pr_land_016_fields_0(vertex_arrays_al_kinder_kinder_pr_land_016, NULL, opaque_meshes_al_kinder_kinder_pr_land_016, NULL)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_016 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_016.inc"
    object_al_kinder_kinder_pr_land_016_fields_0(&model_al_kinder_kinder_pr_land_016, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_015[190] = {
ASSET_positions_al_kinder_kinder_pr_land_015
};

Uint32 colors0_al_kinder_kinder_pr_land_015[190] = {
ASSET_colors0_al_kinder_kinder_pr_land_015
};

NJS_TEX uv0_al_kinder_kinder_pr_land_015[246] = {
ASSET_uv0_al_kinder_kinder_pr_land_015
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_015[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_015.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_015_fields_0(positions_al_kinder_kinder_pr_land_015) },
    { vertex_arrays_al_kinder_kinder_pr_land_015_fields_1(colors0_al_kinder_kinder_pr_land_015) },
    { vertex_arrays_al_kinder_kinder_pr_land_015_fields_2(uv0_al_kinder_kinder_pr_land_015) },
    { vertex_arrays_al_kinder_kinder_pr_land_015_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_015_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_015_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_015_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_015_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_015_mesh0[416] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_015_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_015_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_015_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_015[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_015.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_015_fields_0(opaque_materials_al_kinder_kinder_pr_land_015_mesh0, opaque_display_list_al_kinder_kinder_pr_land_015_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_015_fields_1(opaque_materials_al_kinder_kinder_pr_land_015_mesh1, opaque_display_list_al_kinder_kinder_pr_land_015_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_pr_land_015_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_pr_land_015_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_pr_land_015_mesh0[480] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_pr_land_015_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_pr_land_015[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_pr_land_015.inc"
    { transparent_meshes_al_kinder_kinder_pr_land_015_fields_0(transparent_materials_al_kinder_kinder_pr_land_015_mesh0, transparent_display_list_al_kinder_kinder_pr_land_015_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_015 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_015.inc"
    model_al_kinder_kinder_pr_land_015_fields_0(vertex_arrays_al_kinder_kinder_pr_land_015, NULL, opaque_meshes_al_kinder_kinder_pr_land_015, transparent_meshes_al_kinder_kinder_pr_land_015)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_015 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_015.inc"
    object_al_kinder_kinder_pr_land_015_fields_0(&model_al_kinder_kinder_pr_land_015, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_014[66] = {
ASSET_positions_al_kinder_kinder_pr_land_014
};

Uint32 colors0_al_kinder_kinder_pr_land_014[66] = {
ASSET_colors0_al_kinder_kinder_pr_land_014
};

NJS_TEX uv0_al_kinder_kinder_pr_land_014[110] = {
ASSET_uv0_al_kinder_kinder_pr_land_014
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_014[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_014.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_014_fields_0(positions_al_kinder_kinder_pr_land_014) },
    { vertex_arrays_al_kinder_kinder_pr_land_014_fields_1(colors0_al_kinder_kinder_pr_land_014) },
    { vertex_arrays_al_kinder_kinder_pr_land_014_fields_2(uv0_al_kinder_kinder_pr_land_014) },
    { vertex_arrays_al_kinder_kinder_pr_land_014_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_014_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_014_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_014_mesh0[448] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_014_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_014[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_014.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_014_fields_0(opaque_materials_al_kinder_kinder_pr_land_014_mesh0, opaque_display_list_al_kinder_kinder_pr_land_014_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_014 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_014.inc"
    model_al_kinder_kinder_pr_land_014_fields_0(vertex_arrays_al_kinder_kinder_pr_land_014, NULL, opaque_meshes_al_kinder_kinder_pr_land_014, NULL)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_014 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_014.inc"
    object_al_kinder_kinder_pr_land_014_fields_0(&model_al_kinder_kinder_pr_land_014, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_013[50] = {
ASSET_positions_al_kinder_kinder_pr_land_013
};

Uint32 colors0_al_kinder_kinder_pr_land_013[50] = {
ASSET_colors0_al_kinder_kinder_pr_land_013
};

NJS_TEX uv0_al_kinder_kinder_pr_land_013[52] = {
ASSET_uv0_al_kinder_kinder_pr_land_013
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_013[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_013.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_013_fields_0(positions_al_kinder_kinder_pr_land_013) },
    { vertex_arrays_al_kinder_kinder_pr_land_013_fields_1(colors0_al_kinder_kinder_pr_land_013) },
    { vertex_arrays_al_kinder_kinder_pr_land_013_fields_2(uv0_al_kinder_kinder_pr_land_013) },
    { vertex_arrays_al_kinder_kinder_pr_land_013_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_013_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_013_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_013_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_013_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_013_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_013_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_013_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_013_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_013_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_013_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_013_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_013_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_013_mesh2[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_013_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_013_mesh3[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_013_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_013[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_013.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_013_fields_0(opaque_materials_al_kinder_kinder_pr_land_013_mesh0, opaque_display_list_al_kinder_kinder_pr_land_013_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_013_fields_1(opaque_materials_al_kinder_kinder_pr_land_013_mesh1, opaque_display_list_al_kinder_kinder_pr_land_013_mesh1) },
    { opaque_meshes_al_kinder_kinder_pr_land_013_fields_2(opaque_materials_al_kinder_kinder_pr_land_013_mesh2, opaque_display_list_al_kinder_kinder_pr_land_013_mesh2) },
    { opaque_meshes_al_kinder_kinder_pr_land_013_fields_3(opaque_materials_al_kinder_kinder_pr_land_013_mesh3, opaque_display_list_al_kinder_kinder_pr_land_013_mesh3) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_pr_land_013_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_pr_land_013_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_pr_land_013_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_pr_land_013_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_pr_land_013[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_pr_land_013.inc"
    { transparent_meshes_al_kinder_kinder_pr_land_013_fields_0(transparent_materials_al_kinder_kinder_pr_land_013_mesh0, transparent_display_list_al_kinder_kinder_pr_land_013_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_013 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_013.inc"
    model_al_kinder_kinder_pr_land_013_fields_0(vertex_arrays_al_kinder_kinder_pr_land_013, NULL, opaque_meshes_al_kinder_kinder_pr_land_013, transparent_meshes_al_kinder_kinder_pr_land_013)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_013 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_013.inc"
    object_al_kinder_kinder_pr_land_013_fields_0(&model_al_kinder_kinder_pr_land_013, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_012[24] = {
ASSET_positions_al_kinder_kinder_pr_land_012
};

Uint32 colors0_al_kinder_kinder_pr_land_012[24] = {
ASSET_colors0_al_kinder_kinder_pr_land_012
};

NJS_TEX uv0_al_kinder_kinder_pr_land_012[38] = {
ASSET_uv0_al_kinder_kinder_pr_land_012
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_012[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_012.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_012_fields_0(positions_al_kinder_kinder_pr_land_012) },
    { vertex_arrays_al_kinder_kinder_pr_land_012_fields_1(colors0_al_kinder_kinder_pr_land_012) },
    { vertex_arrays_al_kinder_kinder_pr_land_012_fields_2(uv0_al_kinder_kinder_pr_land_012) },
    { vertex_arrays_al_kinder_kinder_pr_land_012_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_012_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_012_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_012_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_012_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_012[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_012.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_012_fields_0(opaque_materials_al_kinder_kinder_pr_land_012_mesh0, opaque_display_list_al_kinder_kinder_pr_land_012_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_012 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_012.inc"
    model_al_kinder_kinder_pr_land_012_fields_0(vertex_arrays_al_kinder_kinder_pr_land_012, NULL, opaque_meshes_al_kinder_kinder_pr_land_012, NULL)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_012 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_012.inc"
    object_al_kinder_kinder_pr_land_012_fields_0(&model_al_kinder_kinder_pr_land_012, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_011[406] = {
ASSET_positions_al_kinder_kinder_pr_land_011
};

Uint32 colors0_al_kinder_kinder_pr_land_011[406] = {
ASSET_colors0_al_kinder_kinder_pr_land_011
};

NJS_TEX uv0_al_kinder_kinder_pr_land_011[673] = {
ASSET_uv0_al_kinder_kinder_pr_land_011
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_011[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_011.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_011_fields_0(positions_al_kinder_kinder_pr_land_011) },
    { vertex_arrays_al_kinder_kinder_pr_land_011_fields_1(colors0_al_kinder_kinder_pr_land_011) },
    { vertex_arrays_al_kinder_kinder_pr_land_011_fields_2(uv0_al_kinder_kinder_pr_land_011) },
    { vertex_arrays_al_kinder_kinder_pr_land_011_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh6[2] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh6
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh7[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh7
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh9[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh9
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh10[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh10
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh11[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh11
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh12[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh12
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh13[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh13
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh14[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh14
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh15[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh15
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_011_mesh16[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_011_mesh16
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh4[800] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh5[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh6[608] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh7[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh7
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh8[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh8
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh9[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh9
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh10[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh10
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh11[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh11
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh12[416] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh12
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh13[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh13
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh14[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh14
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh15[320] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh15
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_011_mesh16[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_011_mesh16
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_011[17] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_011.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_0(opaque_materials_al_kinder_kinder_pr_land_011_mesh0, opaque_display_list_al_kinder_kinder_pr_land_011_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_1(opaque_materials_al_kinder_kinder_pr_land_011_mesh1, opaque_display_list_al_kinder_kinder_pr_land_011_mesh1) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_2(opaque_materials_al_kinder_kinder_pr_land_011_mesh2, opaque_display_list_al_kinder_kinder_pr_land_011_mesh2) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_3(opaque_materials_al_kinder_kinder_pr_land_011_mesh3, opaque_display_list_al_kinder_kinder_pr_land_011_mesh3) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_4(opaque_materials_al_kinder_kinder_pr_land_011_mesh4, opaque_display_list_al_kinder_kinder_pr_land_011_mesh4) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_5(opaque_materials_al_kinder_kinder_pr_land_011_mesh5, opaque_display_list_al_kinder_kinder_pr_land_011_mesh5) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_6(opaque_materials_al_kinder_kinder_pr_land_011_mesh6, opaque_display_list_al_kinder_kinder_pr_land_011_mesh6) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_7(opaque_materials_al_kinder_kinder_pr_land_011_mesh7, opaque_display_list_al_kinder_kinder_pr_land_011_mesh7) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_8(NULL, opaque_display_list_al_kinder_kinder_pr_land_011_mesh8) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_9(opaque_materials_al_kinder_kinder_pr_land_011_mesh9, opaque_display_list_al_kinder_kinder_pr_land_011_mesh9) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_10(opaque_materials_al_kinder_kinder_pr_land_011_mesh10, opaque_display_list_al_kinder_kinder_pr_land_011_mesh10) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_11(opaque_materials_al_kinder_kinder_pr_land_011_mesh11, opaque_display_list_al_kinder_kinder_pr_land_011_mesh11) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_12(opaque_materials_al_kinder_kinder_pr_land_011_mesh12, opaque_display_list_al_kinder_kinder_pr_land_011_mesh12) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_13(opaque_materials_al_kinder_kinder_pr_land_011_mesh13, opaque_display_list_al_kinder_kinder_pr_land_011_mesh13) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_14(opaque_materials_al_kinder_kinder_pr_land_011_mesh14, opaque_display_list_al_kinder_kinder_pr_land_011_mesh14) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_15(opaque_materials_al_kinder_kinder_pr_land_011_mesh15, opaque_display_list_al_kinder_kinder_pr_land_011_mesh15) },
    { opaque_meshes_al_kinder_kinder_pr_land_011_fields_16(opaque_materials_al_kinder_kinder_pr_land_011_mesh16, opaque_display_list_al_kinder_kinder_pr_land_011_mesh16) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_pr_land_011_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_pr_land_011_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_pr_land_011_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_pr_land_011_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_pr_land_011_mesh0[192] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_pr_land_011_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_pr_land_011_mesh1[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_pr_land_011_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_pr_land_011[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_pr_land_011.inc"
    { transparent_meshes_al_kinder_kinder_pr_land_011_fields_0(transparent_materials_al_kinder_kinder_pr_land_011_mesh0, transparent_display_list_al_kinder_kinder_pr_land_011_mesh0) },
    { transparent_meshes_al_kinder_kinder_pr_land_011_fields_1(transparent_materials_al_kinder_kinder_pr_land_011_mesh1, transparent_display_list_al_kinder_kinder_pr_land_011_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_011 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_011.inc"
    model_al_kinder_kinder_pr_land_011_fields_0(vertex_arrays_al_kinder_kinder_pr_land_011, NULL, opaque_meshes_al_kinder_kinder_pr_land_011, transparent_meshes_al_kinder_kinder_pr_land_011)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_011 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_011.inc"
    object_al_kinder_kinder_pr_land_011_fields_0(&model_al_kinder_kinder_pr_land_011, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_010[16] = {
ASSET_positions_al_kinder_kinder_pr_land_010
};

Uint32 colors0_al_kinder_kinder_pr_land_010[16] = {
ASSET_colors0_al_kinder_kinder_pr_land_010
};

NJS_TEX uv0_al_kinder_kinder_pr_land_010[16] = {
ASSET_uv0_al_kinder_kinder_pr_land_010
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_010[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_010.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_010_fields_0(positions_al_kinder_kinder_pr_land_010) },
    { vertex_arrays_al_kinder_kinder_pr_land_010_fields_1(colors0_al_kinder_kinder_pr_land_010) },
    { vertex_arrays_al_kinder_kinder_pr_land_010_fields_2(uv0_al_kinder_kinder_pr_land_010) },
    { vertex_arrays_al_kinder_kinder_pr_land_010_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_pr_land_010_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_pr_land_010_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_pr_land_010_mesh0[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_pr_land_010_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_pr_land_010[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_pr_land_010.inc"
    { transparent_meshes_al_kinder_kinder_pr_land_010_fields_0(transparent_materials_al_kinder_kinder_pr_land_010_mesh0, transparent_display_list_al_kinder_kinder_pr_land_010_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_010 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_010.inc"
    model_al_kinder_kinder_pr_land_010_fields_0(vertex_arrays_al_kinder_kinder_pr_land_010, NULL, NULL, transparent_meshes_al_kinder_kinder_pr_land_010)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_010 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_010.inc"
    object_al_kinder_kinder_pr_land_010_fields_0(&model_al_kinder_kinder_pr_land_010, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_009[305] = {
ASSET_positions_al_kinder_kinder_pr_land_009
};

Uint32 colors0_al_kinder_kinder_pr_land_009[305] = {
ASSET_colors0_al_kinder_kinder_pr_land_009
};

NJS_TEX uv0_al_kinder_kinder_pr_land_009[510] = {
ASSET_uv0_al_kinder_kinder_pr_land_009
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_009[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_009.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_009_fields_0(positions_al_kinder_kinder_pr_land_009) },
    { vertex_arrays_al_kinder_kinder_pr_land_009_fields_1(colors0_al_kinder_kinder_pr_land_009) },
    { vertex_arrays_al_kinder_kinder_pr_land_009_fields_2(uv0_al_kinder_kinder_pr_land_009) },
    { vertex_arrays_al_kinder_kinder_pr_land_009_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_009_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_009_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_009_mesh1[2] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_009_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_009_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_009_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_009_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_009_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_009_mesh0[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_009_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_009_mesh1[1792] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_009_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_009_mesh2[992] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_009_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_009_mesh3[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_009_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_009[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_009.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_009_fields_0(opaque_materials_al_kinder_kinder_pr_land_009_mesh0, opaque_display_list_al_kinder_kinder_pr_land_009_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_009_fields_1(opaque_materials_al_kinder_kinder_pr_land_009_mesh1, opaque_display_list_al_kinder_kinder_pr_land_009_mesh1) },
    { opaque_meshes_al_kinder_kinder_pr_land_009_fields_2(opaque_materials_al_kinder_kinder_pr_land_009_mesh2, opaque_display_list_al_kinder_kinder_pr_land_009_mesh2) },
    { opaque_meshes_al_kinder_kinder_pr_land_009_fields_3(opaque_materials_al_kinder_kinder_pr_land_009_mesh3, opaque_display_list_al_kinder_kinder_pr_land_009_mesh3) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_009 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_009.inc"
    model_al_kinder_kinder_pr_land_009_fields_0(vertex_arrays_al_kinder_kinder_pr_land_009, NULL, opaque_meshes_al_kinder_kinder_pr_land_009, NULL)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_009 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_009.inc"
    object_al_kinder_kinder_pr_land_009_fields_0(&model_al_kinder_kinder_pr_land_009, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_008[12] = {
ASSET_positions_al_kinder_kinder_pr_land_008
};

Uint32 colors0_al_kinder_kinder_pr_land_008[12] = {
ASSET_colors0_al_kinder_kinder_pr_land_008
};

NJS_TEX uv0_al_kinder_kinder_pr_land_008[12] = {
ASSET_uv0_al_kinder_kinder_pr_land_008
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_008[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_008.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_008_fields_0(positions_al_kinder_kinder_pr_land_008) },
    { vertex_arrays_al_kinder_kinder_pr_land_008_fields_1(colors0_al_kinder_kinder_pr_land_008) },
    { vertex_arrays_al_kinder_kinder_pr_land_008_fields_2(uv0_al_kinder_kinder_pr_land_008) },
    { vertex_arrays_al_kinder_kinder_pr_land_008_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_pr_land_008_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_pr_land_008_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_pr_land_008_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_pr_land_008_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_pr_land_008[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_pr_land_008.inc"
    { transparent_meshes_al_kinder_kinder_pr_land_008_fields_0(transparent_materials_al_kinder_kinder_pr_land_008_mesh0, transparent_display_list_al_kinder_kinder_pr_land_008_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_008 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_008.inc"
    model_al_kinder_kinder_pr_land_008_fields_0(vertex_arrays_al_kinder_kinder_pr_land_008, NULL, NULL, transparent_meshes_al_kinder_kinder_pr_land_008)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_008 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_008.inc"
    object_al_kinder_kinder_pr_land_008_fields_0(&model_al_kinder_kinder_pr_land_008, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_007[12] = {
ASSET_positions_al_kinder_kinder_pr_land_007
};

Uint32 colors0_al_kinder_kinder_pr_land_007[12] = {
ASSET_colors0_al_kinder_kinder_pr_land_007
};

NJS_TEX uv0_al_kinder_kinder_pr_land_007[12] = {
ASSET_uv0_al_kinder_kinder_pr_land_007
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_007[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_007.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_007_fields_0(positions_al_kinder_kinder_pr_land_007) },
    { vertex_arrays_al_kinder_kinder_pr_land_007_fields_1(colors0_al_kinder_kinder_pr_land_007) },
    { vertex_arrays_al_kinder_kinder_pr_land_007_fields_2(uv0_al_kinder_kinder_pr_land_007) },
    { vertex_arrays_al_kinder_kinder_pr_land_007_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_pr_land_007_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_pr_land_007_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_pr_land_007_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_pr_land_007_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_pr_land_007[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_pr_land_007.inc"
    { transparent_meshes_al_kinder_kinder_pr_land_007_fields_0(transparent_materials_al_kinder_kinder_pr_land_007_mesh0, transparent_display_list_al_kinder_kinder_pr_land_007_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_007 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_007.inc"
    model_al_kinder_kinder_pr_land_007_fields_0(vertex_arrays_al_kinder_kinder_pr_land_007, NULL, NULL, transparent_meshes_al_kinder_kinder_pr_land_007)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_007 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_007.inc"
    object_al_kinder_kinder_pr_land_007_fields_0(&model_al_kinder_kinder_pr_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_006[157] = {
ASSET_positions_al_kinder_kinder_pr_land_006
};

Uint32 colors0_al_kinder_kinder_pr_land_006[157] = {
ASSET_colors0_al_kinder_kinder_pr_land_006
};

NJS_TEX uv0_al_kinder_kinder_pr_land_006[196] = {
ASSET_uv0_al_kinder_kinder_pr_land_006
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_006[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_006.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_006_fields_0(positions_al_kinder_kinder_pr_land_006) },
    { vertex_arrays_al_kinder_kinder_pr_land_006_fields_1(colors0_al_kinder_kinder_pr_land_006) },
    { vertex_arrays_al_kinder_kinder_pr_land_006_fields_2(uv0_al_kinder_kinder_pr_land_006) },
    { vertex_arrays_al_kinder_kinder_pr_land_006_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_006_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_006_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_006_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_006_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_006_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_006_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_006_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_006_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_006_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_006_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_006_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_006_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_006_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_006_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_006_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh1[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_006_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_006_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh3[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_006_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_006_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh5[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_006_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_006_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_006_mesh6
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_006[7] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_006.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_006_fields_0(opaque_materials_al_kinder_kinder_pr_land_006_mesh0, opaque_display_list_al_kinder_kinder_pr_land_006_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_006_fields_1(opaque_materials_al_kinder_kinder_pr_land_006_mesh1, opaque_display_list_al_kinder_kinder_pr_land_006_mesh1) },
    { opaque_meshes_al_kinder_kinder_pr_land_006_fields_2(opaque_materials_al_kinder_kinder_pr_land_006_mesh2, opaque_display_list_al_kinder_kinder_pr_land_006_mesh2) },
    { opaque_meshes_al_kinder_kinder_pr_land_006_fields_3(opaque_materials_al_kinder_kinder_pr_land_006_mesh3, opaque_display_list_al_kinder_kinder_pr_land_006_mesh3) },
    { opaque_meshes_al_kinder_kinder_pr_land_006_fields_4(opaque_materials_al_kinder_kinder_pr_land_006_mesh4, opaque_display_list_al_kinder_kinder_pr_land_006_mesh4) },
    { opaque_meshes_al_kinder_kinder_pr_land_006_fields_5(opaque_materials_al_kinder_kinder_pr_land_006_mesh5, opaque_display_list_al_kinder_kinder_pr_land_006_mesh5) },
    { opaque_meshes_al_kinder_kinder_pr_land_006_fields_6(opaque_materials_al_kinder_kinder_pr_land_006_mesh6, opaque_display_list_al_kinder_kinder_pr_land_006_mesh6) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_006 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_006.inc"
    model_al_kinder_kinder_pr_land_006_fields_0(vertex_arrays_al_kinder_kinder_pr_land_006, NULL, opaque_meshes_al_kinder_kinder_pr_land_006, NULL)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_006 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_006.inc"
    object_al_kinder_kinder_pr_land_006_fields_0(&model_al_kinder_kinder_pr_land_006, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_005[140] = {
ASSET_positions_al_kinder_kinder_pr_land_005
};

Uint32 colors0_al_kinder_kinder_pr_land_005[140] = {
ASSET_colors0_al_kinder_kinder_pr_land_005
};

NJS_TEX uv0_al_kinder_kinder_pr_land_005[182] = {
ASSET_uv0_al_kinder_kinder_pr_land_005
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_005[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_005.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_005_fields_0(positions_al_kinder_kinder_pr_land_005) },
    { vertex_arrays_al_kinder_kinder_pr_land_005_fields_1(colors0_al_kinder_kinder_pr_land_005) },
    { vertex_arrays_al_kinder_kinder_pr_land_005_fields_2(uv0_al_kinder_kinder_pr_land_005) },
    { vertex_arrays_al_kinder_kinder_pr_land_005_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_005_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_005_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_005_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_005_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_005_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_005_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_005_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_005_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_005_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_005_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_005_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_005_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_005_mesh1[416] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_005_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_005_mesh2[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_005_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_005_mesh3[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_005_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_005_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_005_mesh4
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_005[5] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_005.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_005_fields_0(opaque_materials_al_kinder_kinder_pr_land_005_mesh0, opaque_display_list_al_kinder_kinder_pr_land_005_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_005_fields_1(opaque_materials_al_kinder_kinder_pr_land_005_mesh1, opaque_display_list_al_kinder_kinder_pr_land_005_mesh1) },
    { opaque_meshes_al_kinder_kinder_pr_land_005_fields_2(opaque_materials_al_kinder_kinder_pr_land_005_mesh2, opaque_display_list_al_kinder_kinder_pr_land_005_mesh2) },
    { opaque_meshes_al_kinder_kinder_pr_land_005_fields_3(opaque_materials_al_kinder_kinder_pr_land_005_mesh3, opaque_display_list_al_kinder_kinder_pr_land_005_mesh3) },
    { opaque_meshes_al_kinder_kinder_pr_land_005_fields_4(opaque_materials_al_kinder_kinder_pr_land_005_mesh4, opaque_display_list_al_kinder_kinder_pr_land_005_mesh4) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_005 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_005.inc"
    model_al_kinder_kinder_pr_land_005_fields_0(vertex_arrays_al_kinder_kinder_pr_land_005, NULL, opaque_meshes_al_kinder_kinder_pr_land_005, NULL)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_005 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_005.inc"
    object_al_kinder_kinder_pr_land_005_fields_0(&model_al_kinder_kinder_pr_land_005, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_004[96] = {
ASSET_positions_al_kinder_kinder_pr_land_004
};

Uint32 colors0_al_kinder_kinder_pr_land_004[96] = {
ASSET_colors0_al_kinder_kinder_pr_land_004
};

NJS_TEX uv0_al_kinder_kinder_pr_land_004[102] = {
ASSET_uv0_al_kinder_kinder_pr_land_004
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_004[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_004.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_004_fields_0(positions_al_kinder_kinder_pr_land_004) },
    { vertex_arrays_al_kinder_kinder_pr_land_004_fields_1(colors0_al_kinder_kinder_pr_land_004) },
    { vertex_arrays_al_kinder_kinder_pr_land_004_fields_2(uv0_al_kinder_kinder_pr_land_004) },
    { vertex_arrays_al_kinder_kinder_pr_land_004_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_004_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_004_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_004_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_004_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_004_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_004_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_004_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_004_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_004_mesh7[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_004_mesh7
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_004_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_004_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_004_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh3[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_004_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh4[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_004_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_004_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_004_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_004_mesh7[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_004_mesh7
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_004[8] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_004.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_004_fields_0(opaque_materials_al_kinder_kinder_pr_land_004_mesh0, opaque_display_list_al_kinder_kinder_pr_land_004_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_004_fields_1(NULL, opaque_display_list_al_kinder_kinder_pr_land_004_mesh1) },
    { opaque_meshes_al_kinder_kinder_pr_land_004_fields_2(opaque_materials_al_kinder_kinder_pr_land_004_mesh2, opaque_display_list_al_kinder_kinder_pr_land_004_mesh2) },
    { opaque_meshes_al_kinder_kinder_pr_land_004_fields_3(opaque_materials_al_kinder_kinder_pr_land_004_mesh3, opaque_display_list_al_kinder_kinder_pr_land_004_mesh3) },
    { opaque_meshes_al_kinder_kinder_pr_land_004_fields_4(opaque_materials_al_kinder_kinder_pr_land_004_mesh4, opaque_display_list_al_kinder_kinder_pr_land_004_mesh4) },
    { opaque_meshes_al_kinder_kinder_pr_land_004_fields_5(NULL, opaque_display_list_al_kinder_kinder_pr_land_004_mesh5) },
    { opaque_meshes_al_kinder_kinder_pr_land_004_fields_6(NULL, opaque_display_list_al_kinder_kinder_pr_land_004_mesh6) },
    { opaque_meshes_al_kinder_kinder_pr_land_004_fields_7(opaque_materials_al_kinder_kinder_pr_land_004_mesh7, opaque_display_list_al_kinder_kinder_pr_land_004_mesh7) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_pr_land_004_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_pr_land_004_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_pr_land_004_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_pr_land_004_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_pr_land_004[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_pr_land_004.inc"
    { transparent_meshes_al_kinder_kinder_pr_land_004_fields_0(transparent_materials_al_kinder_kinder_pr_land_004_mesh0, transparent_display_list_al_kinder_kinder_pr_land_004_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_004 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_004.inc"
    model_al_kinder_kinder_pr_land_004_fields_0(vertex_arrays_al_kinder_kinder_pr_land_004, NULL, opaque_meshes_al_kinder_kinder_pr_land_004, transparent_meshes_al_kinder_kinder_pr_land_004)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_004 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_004.inc"
    object_al_kinder_kinder_pr_land_004_fields_0(&model_al_kinder_kinder_pr_land_004, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_003[121] = {
ASSET_positions_al_kinder_kinder_pr_land_003
};

Uint32 colors0_al_kinder_kinder_pr_land_003[121] = {
ASSET_colors0_al_kinder_kinder_pr_land_003
};

NJS_TEX uv0_al_kinder_kinder_pr_land_003[187] = {
ASSET_uv0_al_kinder_kinder_pr_land_003
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_003[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_003.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_003_fields_0(positions_al_kinder_kinder_pr_land_003) },
    { vertex_arrays_al_kinder_kinder_pr_land_003_fields_1(colors0_al_kinder_kinder_pr_land_003) },
    { vertex_arrays_al_kinder_kinder_pr_land_003_fields_2(uv0_al_kinder_kinder_pr_land_003) },
    { vertex_arrays_al_kinder_kinder_pr_land_003_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_003_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_003_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_003_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_003_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_003_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_003_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_003_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_003_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_003_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_003_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_003_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_003_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_003_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_003_mesh6
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_003_mesh7[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_003_mesh7
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_003_mesh9[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_003_mesh9
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_003_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_003_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_003_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_003_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh4[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_003_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_003_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh6[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_003_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh7[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_003_mesh7
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh8[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_003_mesh8
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_003_mesh9[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_003_mesh9
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_003[10] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_003.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_003_fields_0(opaque_materials_al_kinder_kinder_pr_land_003_mesh0, opaque_display_list_al_kinder_kinder_pr_land_003_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_003_fields_1(opaque_materials_al_kinder_kinder_pr_land_003_mesh1, opaque_display_list_al_kinder_kinder_pr_land_003_mesh1) },
    { opaque_meshes_al_kinder_kinder_pr_land_003_fields_2(opaque_materials_al_kinder_kinder_pr_land_003_mesh2, opaque_display_list_al_kinder_kinder_pr_land_003_mesh2) },
    { opaque_meshes_al_kinder_kinder_pr_land_003_fields_3(opaque_materials_al_kinder_kinder_pr_land_003_mesh3, opaque_display_list_al_kinder_kinder_pr_land_003_mesh3) },
    { opaque_meshes_al_kinder_kinder_pr_land_003_fields_4(opaque_materials_al_kinder_kinder_pr_land_003_mesh4, opaque_display_list_al_kinder_kinder_pr_land_003_mesh4) },
    { opaque_meshes_al_kinder_kinder_pr_land_003_fields_5(opaque_materials_al_kinder_kinder_pr_land_003_mesh5, opaque_display_list_al_kinder_kinder_pr_land_003_mesh5) },
    { opaque_meshes_al_kinder_kinder_pr_land_003_fields_6(opaque_materials_al_kinder_kinder_pr_land_003_mesh6, opaque_display_list_al_kinder_kinder_pr_land_003_mesh6) },
    { opaque_meshes_al_kinder_kinder_pr_land_003_fields_7(opaque_materials_al_kinder_kinder_pr_land_003_mesh7, opaque_display_list_al_kinder_kinder_pr_land_003_mesh7) },
    { opaque_meshes_al_kinder_kinder_pr_land_003_fields_8(NULL, opaque_display_list_al_kinder_kinder_pr_land_003_mesh8) },
    { opaque_meshes_al_kinder_kinder_pr_land_003_fields_9(opaque_materials_al_kinder_kinder_pr_land_003_mesh9, opaque_display_list_al_kinder_kinder_pr_land_003_mesh9) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_003 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_003.inc"
    model_al_kinder_kinder_pr_land_003_fields_0(vertex_arrays_al_kinder_kinder_pr_land_003, NULL, opaque_meshes_al_kinder_kinder_pr_land_003, NULL)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_003 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_003.inc"
    object_al_kinder_kinder_pr_land_003_fields_0(&model_al_kinder_kinder_pr_land_003, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_002[90] = {
ASSET_positions_al_kinder_kinder_pr_land_002
};

Uint32 colors0_al_kinder_kinder_pr_land_002[90] = {
ASSET_colors0_al_kinder_kinder_pr_land_002
};

NJS_TEX uv0_al_kinder_kinder_pr_land_002[100] = {
ASSET_uv0_al_kinder_kinder_pr_land_002
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_002[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_002.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_002_fields_0(positions_al_kinder_kinder_pr_land_002) },
    { vertex_arrays_al_kinder_kinder_pr_land_002_fields_1(colors0_al_kinder_kinder_pr_land_002) },
    { vertex_arrays_al_kinder_kinder_pr_land_002_fields_2(uv0_al_kinder_kinder_pr_land_002) },
    { vertex_arrays_al_kinder_kinder_pr_land_002_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_002_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_002_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_002_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_002_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_002_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_002_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_002_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_002_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_002_mesh1[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_002_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_002_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_002_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_002_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_002_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_002_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_002_mesh4
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_002[5] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_002.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_002_fields_0(opaque_materials_al_kinder_kinder_pr_land_002_mesh0, opaque_display_list_al_kinder_kinder_pr_land_002_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_002_fields_1(opaque_materials_al_kinder_kinder_pr_land_002_mesh1, opaque_display_list_al_kinder_kinder_pr_land_002_mesh1) },
    { opaque_meshes_al_kinder_kinder_pr_land_002_fields_2(NULL, opaque_display_list_al_kinder_kinder_pr_land_002_mesh2) },
    { opaque_meshes_al_kinder_kinder_pr_land_002_fields_3(NULL, opaque_display_list_al_kinder_kinder_pr_land_002_mesh3) },
    { opaque_meshes_al_kinder_kinder_pr_land_002_fields_4(opaque_materials_al_kinder_kinder_pr_land_002_mesh4, opaque_display_list_al_kinder_kinder_pr_land_002_mesh4) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_002 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_002.inc"
    model_al_kinder_kinder_pr_land_002_fields_0(vertex_arrays_al_kinder_kinder_pr_land_002, NULL, opaque_meshes_al_kinder_kinder_pr_land_002, NULL)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_002 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_002.inc"
    object_al_kinder_kinder_pr_land_002_fields_0(&model_al_kinder_kinder_pr_land_002, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_001[4] = {
ASSET_positions_al_kinder_kinder_pr_land_001
};

Uint32 colors0_al_kinder_kinder_pr_land_001[4] = {
ASSET_colors0_al_kinder_kinder_pr_land_001
};

NJS_TEX uv0_al_kinder_kinder_pr_land_001[4] = {
ASSET_uv0_al_kinder_kinder_pr_land_001
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_001[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_001.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_001_fields_0(positions_al_kinder_kinder_pr_land_001) },
    { vertex_arrays_al_kinder_kinder_pr_land_001_fields_1(colors0_al_kinder_kinder_pr_land_001) },
    { vertex_arrays_al_kinder_kinder_pr_land_001_fields_2(uv0_al_kinder_kinder_pr_land_001) },
    { vertex_arrays_al_kinder_kinder_pr_land_001_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_pr_land_001_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_pr_land_001_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_pr_land_001_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_pr_land_001_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_pr_land_001[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_pr_land_001.inc"
    { transparent_meshes_al_kinder_kinder_pr_land_001_fields_0(transparent_materials_al_kinder_kinder_pr_land_001_mesh0, transparent_display_list_al_kinder_kinder_pr_land_001_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_001 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_001.inc"
    model_al_kinder_kinder_pr_land_001_fields_0(vertex_arrays_al_kinder_kinder_pr_land_001, NULL, NULL, transparent_meshes_al_kinder_kinder_pr_land_001)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_001 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_001.inc"
    object_al_kinder_kinder_pr_land_001_fields_0(&model_al_kinder_kinder_pr_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_pr_land_000[85] = {
ASSET_positions_al_kinder_kinder_pr_land_000
};

Uint32 colors0_al_kinder_kinder_pr_land_000[85] = {
ASSET_colors0_al_kinder_kinder_pr_land_000
};

NJS_TEX uv0_al_kinder_kinder_pr_land_000[141] = {
ASSET_uv0_al_kinder_kinder_pr_land_000
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_pr_land_000[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_pr_land_000.inc"
    { vertex_arrays_al_kinder_kinder_pr_land_000_fields_0(positions_al_kinder_kinder_pr_land_000) },
    { vertex_arrays_al_kinder_kinder_pr_land_000_fields_1(colors0_al_kinder_kinder_pr_land_000) },
    { vertex_arrays_al_kinder_kinder_pr_land_000_fields_2(uv0_al_kinder_kinder_pr_land_000) },
    { vertex_arrays_al_kinder_kinder_pr_land_000_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_000_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_000_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_000_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_000_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_pr_land_000_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_pr_land_000_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_000_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_000_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_000_mesh1[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_000_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_pr_land_000_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_pr_land_000_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_pr_land_000[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_pr_land_000.inc"
    { opaque_meshes_al_kinder_kinder_pr_land_000_fields_0(opaque_materials_al_kinder_kinder_pr_land_000_mesh0, opaque_display_list_al_kinder_kinder_pr_land_000_mesh0) },
    { opaque_meshes_al_kinder_kinder_pr_land_000_fields_1(opaque_materials_al_kinder_kinder_pr_land_000_mesh1, opaque_display_list_al_kinder_kinder_pr_land_000_mesh1) },
    { opaque_meshes_al_kinder_kinder_pr_land_000_fields_2(opaque_materials_al_kinder_kinder_pr_land_000_mesh2, opaque_display_list_al_kinder_kinder_pr_land_000_mesh2) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_pr_land_000_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_pr_land_000_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_pr_land_000_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_pr_land_000_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_pr_land_000[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_pr_land_000.inc"
    { transparent_meshes_al_kinder_kinder_pr_land_000_fields_0(transparent_materials_al_kinder_kinder_pr_land_000_mesh0, transparent_display_list_al_kinder_kinder_pr_land_000_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_pr_land_000 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_pr_land_000.inc"
    model_al_kinder_kinder_pr_land_000_fields_0(vertex_arrays_al_kinder_kinder_pr_land_000, NULL, opaque_meshes_al_kinder_kinder_pr_land_000, transparent_meshes_al_kinder_kinder_pr_land_000)
};

GJS_OBJECT object_al_kinder_kinder_pr_land_000 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_pr_land_000.inc"
    object_al_kinder_kinder_pr_land_000_fields_0(&model_al_kinder_kinder_pr_land_000, NULL, NULL)
};
