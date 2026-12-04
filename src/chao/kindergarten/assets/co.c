#include "assets/ChaoStgKinder/co.inc"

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
extern const char chaostgkinder_co_kin_blbaketu_texture_name[]; /* kin_blbaketu */
extern const char chaostgkinder_co_kin_blbaketu2_texture_name[]; /* kin_blbaketu2 */
extern const char chaostgkinder_co_kin_blhouki_texture_name[]; /* kin_blhouki */
extern const char chaostgkinder_co_kin_blhouki2_texture_name[]; /* kin_blhouki2 */
extern const char chaostgkinder_co_kin_blhouki3_texture_name[]; /* kin_blhouki3 */
extern const char chaostgkinder_co_kin_blhouki4_texture_name[]; /* kin_blhouki4 */
extern const char chaostgkinder_co_kin_blhouki5_texture_name[]; /* kin_blhouki5 */
extern const char texname_al_kinder_kin_bllamp3[]; /* kin_bllamp3 */
extern const char texname_al_kinder_kin_clamp[]; /* kin_clamp */
extern const char texname_al_kinder_kin_cmado1[]; /* kin_cmado1 */
extern const char texname_al_kinder_kin_cmado2[]; /* kin_cmado2 */
extern const char texname_al_kinder_kin_cocarpet[]; /* kin_cocarpet */
extern const char texname_al_kinder_kin_cocarpet2[]; /* kin_cocarpet2 */
extern const char texname_al_kinder_kin_coclass[]; /* kin_coclass */
extern const char texname_al_kinder_kin_coe01[]; /* kin_coe01 */
extern const char texname_al_kinder_kin_coe02[]; /* kin_coe02 */
extern const char texname_al_kinder_kin_coe03[]; /* kin_coe03 */
extern const char texname_al_kinder_kin_coe04[]; /* kin_coe04 */
extern const char texname_al_kinder_kin_coe05[]; /* kin_coe05 */
extern const char texname_al_kinder_kin_coe06[]; /* kin_coe06 */
extern const char texname_al_kinder_kin_coe07[]; /* kin_coe07 */
extern const char texname_al_kinder_kin_coe08[]; /* kin_coe08 */
extern const char texname_al_kinder_kin_coe09[]; /* kin_coe09 */
extern const char texname_al_kinder_kin_coe10[]; /* kin_coe10 */
extern const char texname_al_kinder_kin_cofloor[]; /* kin_cofloor */
extern const char texname_al_kinder_kin_cofortune[]; /* kin_cofortune */
extern const char texname_al_kinder_kin_cohealth[]; /* kin_cohealth */
extern const char texname_al_kinder_kin_cokabe1[]; /* kin_cokabe1 */
extern const char texname_al_kinder_kin_cokabe2[]; /* kin_cokabe2 */
extern const char texname_al_kinder_kin_cokabe3[]; /* kin_cokabe3 */
extern const char texname_al_kinder_kin_cokabe4[]; /* kin_cokabe4 */
extern const char texname_al_kinder_kin_coout[]; /* kin_coout */
extern const char texname_al_kinder_kin_coprincipal[]; /* kin_coprincipal */
extern const char texname_al_kinder_kin_cphot[]; /* kin_cphot */
extern const char chaostgkinder_co_kin_kagebkaku_texture_name[]; /* kin_kagebkaku */
extern const char texname_al_kinder_kin_kagebkakus[]; /* kin_kagebkakus */
extern const char chaostgkinder_co_kin_kagebmarus_texture_name[]; /* kin_kagebmarus */
extern const char chaostgkinder_co_kin_kopenstand3_texture_name[]; /* kin_kopenstand3 */
extern const char chaostgkinder_co_kin_kophotstand3_texture_name[]; /* kin_kophotstand3 */
extern const char texname_al_kinder_kin_pakeijiban3[]; /* kin_pakeijiban3 */
extern const char texname_al_kinder_kin_pakeijiban4[]; /* kin_pakeijiban4 */
extern const char texname_al_kinder_kin_pakeijiban5[]; /* kin_pakeijiban5 */
extern const char chaostgkinder_co_kin_prwsky_texture_name[]; /* kin_prwsky */
extern const char texname_al_kinder_kin_cmado3[]; /* kin_cmado3 */
extern NJS_TEXNAME chaostgkinder_co_texture_descriptors[44];
NJS_TEXNAME chaostgkinder_co_texture_descriptors[44] = {
#include "assets/ChaoStgKinder/chaostgkinder_co_texture_descriptors.inc"
    { chaostgkinder_co_texture_descriptors_fields_0((void *)chaostgkinder_co_kin_blbaketu_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_1((void *)chaostgkinder_co_kin_blbaketu2_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_2((void *)chaostgkinder_co_kin_blhouki_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_3((void *)chaostgkinder_co_kin_blhouki2_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_4((void *)chaostgkinder_co_kin_blhouki3_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_5((void *)chaostgkinder_co_kin_blhouki4_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_6((void *)chaostgkinder_co_kin_blhouki5_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_7((void *)texname_al_kinder_kin_bllamp3) },
    { chaostgkinder_co_texture_descriptors_fields_8((void *)texname_al_kinder_kin_clamp) },
    { chaostgkinder_co_texture_descriptors_fields_9((void *)texname_al_kinder_kin_cmado1) },
    { chaostgkinder_co_texture_descriptors_fields_10((void *)texname_al_kinder_kin_cmado2) },
    { chaostgkinder_co_texture_descriptors_fields_11((void *)texname_al_kinder_kin_cocarpet) },
    { chaostgkinder_co_texture_descriptors_fields_12((void *)texname_al_kinder_kin_cocarpet2) },
    { chaostgkinder_co_texture_descriptors_fields_13((void *)texname_al_kinder_kin_coclass) },
    { chaostgkinder_co_texture_descriptors_fields_14((void *)texname_al_kinder_kin_coe01) },
    { chaostgkinder_co_texture_descriptors_fields_15((void *)texname_al_kinder_kin_coe02) },
    { chaostgkinder_co_texture_descriptors_fields_16((void *)texname_al_kinder_kin_coe03) },
    { chaostgkinder_co_texture_descriptors_fields_17((void *)texname_al_kinder_kin_coe04) },
    { chaostgkinder_co_texture_descriptors_fields_18((void *)texname_al_kinder_kin_coe05) },
    { chaostgkinder_co_texture_descriptors_fields_19((void *)texname_al_kinder_kin_coe06) },
    { chaostgkinder_co_texture_descriptors_fields_20((void *)texname_al_kinder_kin_coe07) },
    { chaostgkinder_co_texture_descriptors_fields_21((void *)texname_al_kinder_kin_coe08) },
    { chaostgkinder_co_texture_descriptors_fields_22((void *)texname_al_kinder_kin_coe09) },
    { chaostgkinder_co_texture_descriptors_fields_23((void *)texname_al_kinder_kin_coe10) },
    { chaostgkinder_co_texture_descriptors_fields_24((void *)texname_al_kinder_kin_cofloor) },
    { chaostgkinder_co_texture_descriptors_fields_25((void *)texname_al_kinder_kin_cofortune) },
    { chaostgkinder_co_texture_descriptors_fields_26((void *)texname_al_kinder_kin_cohealth) },
    { chaostgkinder_co_texture_descriptors_fields_27((void *)texname_al_kinder_kin_cokabe1) },
    { chaostgkinder_co_texture_descriptors_fields_28((void *)texname_al_kinder_kin_cokabe2) },
    { chaostgkinder_co_texture_descriptors_fields_29((void *)texname_al_kinder_kin_cokabe3) },
    { chaostgkinder_co_texture_descriptors_fields_30((void *)texname_al_kinder_kin_cokabe4) },
    { chaostgkinder_co_texture_descriptors_fields_31((void *)texname_al_kinder_kin_coout) },
    { chaostgkinder_co_texture_descriptors_fields_32((void *)texname_al_kinder_kin_coprincipal) },
    { chaostgkinder_co_texture_descriptors_fields_33((void *)texname_al_kinder_kin_cphot) },
    { chaostgkinder_co_texture_descriptors_fields_34((void *)chaostgkinder_co_kin_kagebkaku_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_35((void *)texname_al_kinder_kin_kagebkakus) },
    { chaostgkinder_co_texture_descriptors_fields_36((void *)chaostgkinder_co_kin_kagebmarus_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_37((void *)chaostgkinder_co_kin_kopenstand3_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_38((void *)chaostgkinder_co_kin_kophotstand3_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_39((void *)texname_al_kinder_kin_pakeijiban3) },
    { chaostgkinder_co_texture_descriptors_fields_40((void *)texname_al_kinder_kin_pakeijiban4) },
    { chaostgkinder_co_texture_descriptors_fields_41((void *)texname_al_kinder_kin_pakeijiban5) },
    { chaostgkinder_co_texture_descriptors_fields_42((void *)chaostgkinder_co_kin_prwsky_texture_name) },
    { chaostgkinder_co_texture_descriptors_fields_43((void *)texname_al_kinder_kin_cmado3) },
};
NJS_TEXLIST chaostgkinder_co_texture_list = {
#include "assets/ChaoStgKinder/chaostgkinder_co_texture_list.inc"
    chaostgkinder_co_texture_list_fields_0(chaostgkinder_co_texture_descriptors)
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
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];

NJS_MATERIAL materials_al_kinder_kinder_co_land_019[1] = {
ASSET_materials_al_kinder_kinder_co_land_019
};

Sint16 mesh_indices_al_kinder_kinder_co_land_019[128] = {
ASSET_lbl_74_data_63B0C
};

NJS_MESHSET_GC24 meshsets_al_kinder_kinder_co_land_019[1] = {
#include "assets/ChaoStgKinder/meshsets_al_kinder_kinder_co_land_019.inc"
    { meshsets_al_kinder_kinder_co_land_019_fields_0(mesh_indices_al_kinder_kinder_co_land_019, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_kinder_kinder_co_land_019[64] = {
ASSET_vertices_al_kinder_kinder_co_land_019
};

NJS_MODEL model_al_kinder_kinder_co_land_019 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_019.inc"
    model_al_kinder_kinder_co_land_019_fields_0(vertices_al_kinder_kinder_co_land_019, NULL, (NJS_MESHSET*)&meshsets_al_kinder_kinder_co_land_019, materials_al_kinder_kinder_co_land_019)
};

NJS_OBJECT object_al_kinder_kinder_co_land_019 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_019.inc"
    object_al_kinder_kinder_co_land_019_fields_0(&model_al_kinder_kinder_co_land_019, NULL, NULL)
};

NJS_MATERIAL materials_al_kinder_kinder_co_land_020[1] = {
ASSET_materials_al_kinder_kinder_co_land_020
};

Sint16 mesh_indices_al_kinder_kinder_co_land_020[38] = {
ASSET_lbl_74_data_63F98
};

NJS_MESHSET_GC24 meshsets_al_kinder_kinder_co_land_020[1] = {
#include "assets/ChaoStgKinder/meshsets_al_kinder_kinder_co_land_020.inc"
    { meshsets_al_kinder_kinder_co_land_020_fields_0(mesh_indices_al_kinder_kinder_co_land_020, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_kinder_kinder_co_land_020[32] = {
ASSET_vertices_al_kinder_kinder_co_land_020
};

NJS_MODEL model_al_kinder_kinder_co_land_020 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_020.inc"
    model_al_kinder_kinder_co_land_020_fields_0(vertices_al_kinder_kinder_co_land_020, NULL, (NJS_MESHSET*)&meshsets_al_kinder_kinder_co_land_020, materials_al_kinder_kinder_co_land_020)
};

NJS_OBJECT object_al_kinder_kinder_co_land_020 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_020.inc"
    object_al_kinder_kinder_co_land_020_fields_0(&model_al_kinder_kinder_co_land_020, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_018[229] = {
ASSET_positions_al_kinder_kinder_co_land_018
};

Uint32 colors0_al_kinder_kinder_co_land_018[229] = {
ASSET_colors0_al_kinder_kinder_co_land_018
};

NJS_TEX uv0_al_kinder_kinder_co_land_018[262] = {
ASSET_uv0_al_kinder_kinder_co_land_018
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_018[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_018.inc"
    { vertex_arrays_al_kinder_kinder_co_land_018_fields_0(positions_al_kinder_kinder_co_land_018) },
    { vertex_arrays_al_kinder_kinder_co_land_018_fields_1(colors0_al_kinder_kinder_co_land_018) },
    { vertex_arrays_al_kinder_kinder_co_land_018_fields_2(uv0_al_kinder_kinder_co_land_018) },
    { vertex_arrays_al_kinder_kinder_co_land_018_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_018_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_018_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_018_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_018_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_018_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_018_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_018_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_018_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_018_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_018_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_018_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_018_mesh5
};

#ifndef __cdecl
#endif
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh0[288];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh1[128];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh2[128];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh3[128];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh4[256];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh5[64];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_018_mesh0[32];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_018_mesh1[160];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_018_mesh2[32];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_018_mesh3[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_017_mesh0[864];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_017_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_017_mesh2[128];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_017_mesh3[96];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_016_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_015_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_015_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_014_mesh0[416];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_014_mesh1[128];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_014_mesh2[256];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_013_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_012_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_011_mesh0[832];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_011_mesh1[1120];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_010_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_009_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_008_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_008_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_008_mesh2[224];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_008_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_007_mesh0[192];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_007_mesh1[128];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_007_mesh0[32];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_007_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh2[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh3[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh4[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh5[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh6[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh7[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh8[32];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_006_mesh0[32];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_005_mesh0[192];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_004_mesh0[736];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_004_mesh1[608];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_004_mesh2[1664];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_004_mesh3[384];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh2[288];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh3[896];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh4[160];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh5[224];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh0[192];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh1[320];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh2[320];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh3[192];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh4[608];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh5[32];
extern Uint8 transparent_display_list_al_kinder_kinder_co_land_001_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_000_mesh0[96];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_000_mesh1[864];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_000_mesh2[128];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_000_mesh3[992];
extern Uint8 opaque_display_list_al_kinder_kinder_co_land_000_mesh4[96];

Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh0[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_018_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_018_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_018_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh3[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_018_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh4[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_018_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_018_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_018_mesh5
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_018[6] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_018.inc"
    { opaque_meshes_al_kinder_kinder_co_land_018_fields_0(opaque_materials_al_kinder_kinder_co_land_018_mesh0, opaque_display_list_al_kinder_kinder_co_land_018_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_018_fields_1(opaque_materials_al_kinder_kinder_co_land_018_mesh1, opaque_display_list_al_kinder_kinder_co_land_018_mesh1) },
    { opaque_meshes_al_kinder_kinder_co_land_018_fields_2(opaque_materials_al_kinder_kinder_co_land_018_mesh2, opaque_display_list_al_kinder_kinder_co_land_018_mesh2) },
    { opaque_meshes_al_kinder_kinder_co_land_018_fields_3(opaque_materials_al_kinder_kinder_co_land_018_mesh3, opaque_display_list_al_kinder_kinder_co_land_018_mesh3) },
    { opaque_meshes_al_kinder_kinder_co_land_018_fields_4(opaque_materials_al_kinder_kinder_co_land_018_mesh4, opaque_display_list_al_kinder_kinder_co_land_018_mesh4) },
    { opaque_meshes_al_kinder_kinder_co_land_018_fields_5(opaque_materials_al_kinder_kinder_co_land_018_mesh5, opaque_display_list_al_kinder_kinder_co_land_018_mesh5) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_018_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_018_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_018_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_018_mesh1
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_018_mesh2[2] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_018_mesh2
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_018_mesh3[1] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_018_mesh3
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_018_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_018_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_018_mesh1[160] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_018_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_018_mesh2[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_018_mesh2
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_018_mesh3[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_018_mesh3
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_co_land_018[4] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_co_land_018.inc"
    { transparent_meshes_al_kinder_kinder_co_land_018_fields_0(transparent_materials_al_kinder_kinder_co_land_018_mesh0, transparent_display_list_al_kinder_kinder_co_land_018_mesh0) },
    { transparent_meshes_al_kinder_kinder_co_land_018_fields_1(transparent_materials_al_kinder_kinder_co_land_018_mesh1, transparent_display_list_al_kinder_kinder_co_land_018_mesh1) },
    { transparent_meshes_al_kinder_kinder_co_land_018_fields_2(transparent_materials_al_kinder_kinder_co_land_018_mesh2, transparent_display_list_al_kinder_kinder_co_land_018_mesh2) },
    { transparent_meshes_al_kinder_kinder_co_land_018_fields_3(transparent_materials_al_kinder_kinder_co_land_018_mesh3, transparent_display_list_al_kinder_kinder_co_land_018_mesh3) },
};

GJS_MODEL model_al_kinder_kinder_co_land_018 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_018.inc"
    model_al_kinder_kinder_co_land_018_fields_0(vertex_arrays_al_kinder_kinder_co_land_018, NULL, opaque_meshes_al_kinder_kinder_co_land_018, transparent_meshes_al_kinder_kinder_co_land_018)
};

GJS_OBJECT object_al_kinder_kinder_co_land_018 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_018.inc"
    object_al_kinder_kinder_co_land_018_fields_0(&model_al_kinder_kinder_co_land_018, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_017[188] = {
ASSET_positions_al_kinder_kinder_co_land_017
};

Uint32 colors0_al_kinder_kinder_co_land_017[188] = {
ASSET_colors0_al_kinder_kinder_co_land_017
};

NJS_TEX uv0_al_kinder_kinder_co_land_017[292] = {
ASSET_uv0_al_kinder_kinder_co_land_017
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_017[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_017.inc"
    { vertex_arrays_al_kinder_kinder_co_land_017_fields_0(positions_al_kinder_kinder_co_land_017) },
    { vertex_arrays_al_kinder_kinder_co_land_017_fields_1(colors0_al_kinder_kinder_co_land_017) },
    { vertex_arrays_al_kinder_kinder_co_land_017_fields_2(uv0_al_kinder_kinder_co_land_017) },
    { vertex_arrays_al_kinder_kinder_co_land_017_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_017_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_017_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_017_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_017_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_017_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_017_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_017_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_017_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_017_mesh0[864] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_017_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_017_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_017_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_017_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_017_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_017_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_017_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_017[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_017.inc"
    { opaque_meshes_al_kinder_kinder_co_land_017_fields_0(opaque_materials_al_kinder_kinder_co_land_017_mesh0, opaque_display_list_al_kinder_kinder_co_land_017_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_017_fields_1(opaque_materials_al_kinder_kinder_co_land_017_mesh1, opaque_display_list_al_kinder_kinder_co_land_017_mesh1) },
    { opaque_meshes_al_kinder_kinder_co_land_017_fields_2(opaque_materials_al_kinder_kinder_co_land_017_mesh2, opaque_display_list_al_kinder_kinder_co_land_017_mesh2) },
    { opaque_meshes_al_kinder_kinder_co_land_017_fields_3(opaque_materials_al_kinder_kinder_co_land_017_mesh3, opaque_display_list_al_kinder_kinder_co_land_017_mesh3) },
};

GJS_MODEL model_al_kinder_kinder_co_land_017 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_017.inc"
    model_al_kinder_kinder_co_land_017_fields_0(vertex_arrays_al_kinder_kinder_co_land_017, NULL, opaque_meshes_al_kinder_kinder_co_land_017, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_017 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_017.inc"
    object_al_kinder_kinder_co_land_017_fields_0(&model_al_kinder_kinder_co_land_017, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_016[6] = {
ASSET_positions_al_kinder_kinder_co_land_016
};

Uint32 colors0_al_kinder_kinder_co_land_016[6] = {
ASSET_colors0_al_kinder_kinder_co_land_016
};

NJS_TEX uv0_al_kinder_kinder_co_land_016[6] = {
ASSET_uv0_al_kinder_kinder_co_land_016
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_016[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_016.inc"
    { vertex_arrays_al_kinder_kinder_co_land_016_fields_0(positions_al_kinder_kinder_co_land_016) },
    { vertex_arrays_al_kinder_kinder_co_land_016_fields_1(colors0_al_kinder_kinder_co_land_016) },
    { vertex_arrays_al_kinder_kinder_co_land_016_fields_2(uv0_al_kinder_kinder_co_land_016) },
    { vertex_arrays_al_kinder_kinder_co_land_016_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_016_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_016_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_016_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_016_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_co_land_016[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_co_land_016.inc"
    { transparent_meshes_al_kinder_kinder_co_land_016_fields_0(transparent_materials_al_kinder_kinder_co_land_016_mesh0, transparent_display_list_al_kinder_kinder_co_land_016_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_co_land_016 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_016.inc"
    model_al_kinder_kinder_co_land_016_fields_0(vertex_arrays_al_kinder_kinder_co_land_016, NULL, NULL, transparent_meshes_al_kinder_kinder_co_land_016)
};

GJS_OBJECT object_al_kinder_kinder_co_land_016 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_016.inc"
    object_al_kinder_kinder_co_land_016_fields_0(&model_al_kinder_kinder_co_land_016, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_015[10] = {
ASSET_positions_al_kinder_kinder_co_land_015
};

Uint32 colors0_al_kinder_kinder_co_land_015[10] = {
ASSET_colors0_al_kinder_kinder_co_land_015
};

NJS_TEX uv0_al_kinder_kinder_co_land_015[10] = {
ASSET_uv0_al_kinder_kinder_co_land_015
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_015[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_015.inc"
    { vertex_arrays_al_kinder_kinder_co_land_015_fields_0(positions_al_kinder_kinder_co_land_015) },
    { vertex_arrays_al_kinder_kinder_co_land_015_fields_1(colors0_al_kinder_kinder_co_land_015) },
    { vertex_arrays_al_kinder_kinder_co_land_015_fields_2(uv0_al_kinder_kinder_co_land_015) },
    { vertex_arrays_al_kinder_kinder_co_land_015_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_015_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_015_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_015_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_015_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_015_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_015_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_015_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_015_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_015[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_015.inc"
    { opaque_meshes_al_kinder_kinder_co_land_015_fields_0(opaque_materials_al_kinder_kinder_co_land_015_mesh0, opaque_display_list_al_kinder_kinder_co_land_015_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_015_fields_1(opaque_materials_al_kinder_kinder_co_land_015_mesh1, opaque_display_list_al_kinder_kinder_co_land_015_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_co_land_015 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_015.inc"
    model_al_kinder_kinder_co_land_015_fields_0(vertex_arrays_al_kinder_kinder_co_land_015, NULL, opaque_meshes_al_kinder_kinder_co_land_015, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_015 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_015.inc"
    object_al_kinder_kinder_co_land_015_fields_0(&model_al_kinder_kinder_co_land_015, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_014[102] = {
ASSET_positions_al_kinder_kinder_co_land_014
};

Uint32 colors0_al_kinder_kinder_co_land_014[102] = {
ASSET_colors0_al_kinder_kinder_co_land_014
};

NJS_TEX uv0_al_kinder_kinder_co_land_014[200] = {
ASSET_uv0_al_kinder_kinder_co_land_014
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_014[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_014.inc"
    { vertex_arrays_al_kinder_kinder_co_land_014_fields_0(positions_al_kinder_kinder_co_land_014) },
    { vertex_arrays_al_kinder_kinder_co_land_014_fields_1(colors0_al_kinder_kinder_co_land_014) },
    { vertex_arrays_al_kinder_kinder_co_land_014_fields_2(uv0_al_kinder_kinder_co_land_014) },
    { vertex_arrays_al_kinder_kinder_co_land_014_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_014_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_014_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_014_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_014_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_014_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_014_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_014_mesh0[416] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_014_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_014_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_014_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_014_mesh2[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_014_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_014[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_014.inc"
    { opaque_meshes_al_kinder_kinder_co_land_014_fields_0(opaque_materials_al_kinder_kinder_co_land_014_mesh0, opaque_display_list_al_kinder_kinder_co_land_014_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_014_fields_1(opaque_materials_al_kinder_kinder_co_land_014_mesh1, opaque_display_list_al_kinder_kinder_co_land_014_mesh1) },
    { opaque_meshes_al_kinder_kinder_co_land_014_fields_2(opaque_materials_al_kinder_kinder_co_land_014_mesh2, opaque_display_list_al_kinder_kinder_co_land_014_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_co_land_014 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_014.inc"
    model_al_kinder_kinder_co_land_014_fields_0(vertex_arrays_al_kinder_kinder_co_land_014, NULL, opaque_meshes_al_kinder_kinder_co_land_014, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_014 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_014.inc"
    object_al_kinder_kinder_co_land_014_fields_0(&model_al_kinder_kinder_co_land_014, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_013[6] = {
ASSET_positions_al_kinder_kinder_co_land_013
};

Uint32 colors0_al_kinder_kinder_co_land_013[6] = {
ASSET_colors0_al_kinder_kinder_co_land_013
};

NJS_TEX uv0_al_kinder_kinder_co_land_013[6] = {
ASSET_uv0_al_kinder_kinder_co_land_013
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_013[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_013.inc"
    { vertex_arrays_al_kinder_kinder_co_land_013_fields_0(positions_al_kinder_kinder_co_land_013) },
    { vertex_arrays_al_kinder_kinder_co_land_013_fields_1(colors0_al_kinder_kinder_co_land_013) },
    { vertex_arrays_al_kinder_kinder_co_land_013_fields_2(uv0_al_kinder_kinder_co_land_013) },
    { vertex_arrays_al_kinder_kinder_co_land_013_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_013_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_013_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_013_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_013_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_013[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_013.inc"
    { opaque_meshes_al_kinder_kinder_co_land_013_fields_0(opaque_materials_al_kinder_kinder_co_land_013_mesh0, opaque_display_list_al_kinder_kinder_co_land_013_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_co_land_013 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_013.inc"
    model_al_kinder_kinder_co_land_013_fields_0(vertex_arrays_al_kinder_kinder_co_land_013, NULL, opaque_meshes_al_kinder_kinder_co_land_013, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_013 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_013.inc"
    object_al_kinder_kinder_co_land_013_fields_0(&model_al_kinder_kinder_co_land_013, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_012[6] = {
ASSET_positions_al_kinder_kinder_co_land_012
};

Uint32 colors0_al_kinder_kinder_co_land_012[6] = {
ASSET_colors0_al_kinder_kinder_co_land_012
};

NJS_TEX uv0_al_kinder_kinder_co_land_012[6] = {
ASSET_uv0_al_kinder_kinder_co_land_012
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_012[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_012.inc"
    { vertex_arrays_al_kinder_kinder_co_land_012_fields_0(positions_al_kinder_kinder_co_land_012) },
    { vertex_arrays_al_kinder_kinder_co_land_012_fields_1(colors0_al_kinder_kinder_co_land_012) },
    { vertex_arrays_al_kinder_kinder_co_land_012_fields_2(uv0_al_kinder_kinder_co_land_012) },
    { vertex_arrays_al_kinder_kinder_co_land_012_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_012_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_012_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_012_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_012_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_012[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_012.inc"
    { opaque_meshes_al_kinder_kinder_co_land_012_fields_0(opaque_materials_al_kinder_kinder_co_land_012_mesh0, opaque_display_list_al_kinder_kinder_co_land_012_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_co_land_012 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_012.inc"
    model_al_kinder_kinder_co_land_012_fields_0(vertex_arrays_al_kinder_kinder_co_land_012, NULL, opaque_meshes_al_kinder_kinder_co_land_012, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_012 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_012.inc"
    object_al_kinder_kinder_co_land_012_fields_0(&model_al_kinder_kinder_co_land_012, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_011[205] = {
ASSET_positions_al_kinder_kinder_co_land_011
};

Uint32 colors0_al_kinder_kinder_co_land_011[205] = {
ASSET_colors0_al_kinder_kinder_co_land_011
};

NJS_TEX uv0_al_kinder_kinder_co_land_011[443] = {
ASSET_uv0_al_kinder_kinder_co_land_011
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_011[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_011.inc"
    { vertex_arrays_al_kinder_kinder_co_land_011_fields_0(positions_al_kinder_kinder_co_land_011) },
    { vertex_arrays_al_kinder_kinder_co_land_011_fields_1(colors0_al_kinder_kinder_co_land_011) },
    { vertex_arrays_al_kinder_kinder_co_land_011_fields_2(uv0_al_kinder_kinder_co_land_011) },
    { vertex_arrays_al_kinder_kinder_co_land_011_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_011_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_011_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_011_mesh1[2] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_011_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_011_mesh0[832] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_011_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_011_mesh1[1120] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_011_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_011[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_011.inc"
    { opaque_meshes_al_kinder_kinder_co_land_011_fields_0(opaque_materials_al_kinder_kinder_co_land_011_mesh0, opaque_display_list_al_kinder_kinder_co_land_011_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_011_fields_1(opaque_materials_al_kinder_kinder_co_land_011_mesh1, opaque_display_list_al_kinder_kinder_co_land_011_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_co_land_011 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_011.inc"
    model_al_kinder_kinder_co_land_011_fields_0(vertex_arrays_al_kinder_kinder_co_land_011, NULL, opaque_meshes_al_kinder_kinder_co_land_011, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_011 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_011.inc"
    object_al_kinder_kinder_co_land_011_fields_0(&model_al_kinder_kinder_co_land_011, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_010[6] = {
ASSET_positions_al_kinder_kinder_co_land_010
};

Uint32 colors0_al_kinder_kinder_co_land_010[6] = {
ASSET_colors0_al_kinder_kinder_co_land_010
};

NJS_TEX uv0_al_kinder_kinder_co_land_010[6] = {
ASSET_uv0_al_kinder_kinder_co_land_010
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_010[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_010.inc"
    { vertex_arrays_al_kinder_kinder_co_land_010_fields_0(positions_al_kinder_kinder_co_land_010) },
    { vertex_arrays_al_kinder_kinder_co_land_010_fields_1(colors0_al_kinder_kinder_co_land_010) },
    { vertex_arrays_al_kinder_kinder_co_land_010_fields_2(uv0_al_kinder_kinder_co_land_010) },
    { vertex_arrays_al_kinder_kinder_co_land_010_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_010_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_010_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_010_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_010_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_010[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_010.inc"
    { opaque_meshes_al_kinder_kinder_co_land_010_fields_0(opaque_materials_al_kinder_kinder_co_land_010_mesh0, opaque_display_list_al_kinder_kinder_co_land_010_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_co_land_010 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_010.inc"
    model_al_kinder_kinder_co_land_010_fields_0(vertex_arrays_al_kinder_kinder_co_land_010, NULL, opaque_meshes_al_kinder_kinder_co_land_010, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_010 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_010.inc"
    object_al_kinder_kinder_co_land_010_fields_0(&model_al_kinder_kinder_co_land_010, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_009[4] = {
ASSET_positions_al_kinder_kinder_co_land_009
};

Uint32 colors0_al_kinder_kinder_co_land_009[4] = {
ASSET_colors0_al_kinder_kinder_co_land_009
};

NJS_TEX uv0_al_kinder_kinder_co_land_009[4] = {
ASSET_uv0_al_kinder_kinder_co_land_009
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_009[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_009.inc"
    { vertex_arrays_al_kinder_kinder_co_land_009_fields_0(positions_al_kinder_kinder_co_land_009) },
    { vertex_arrays_al_kinder_kinder_co_land_009_fields_1(colors0_al_kinder_kinder_co_land_009) },
    { vertex_arrays_al_kinder_kinder_co_land_009_fields_2(uv0_al_kinder_kinder_co_land_009) },
    { vertex_arrays_al_kinder_kinder_co_land_009_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_009_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_009_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_009_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_009_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_009[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_009.inc"
    { opaque_meshes_al_kinder_kinder_co_land_009_fields_0(opaque_materials_al_kinder_kinder_co_land_009_mesh0, opaque_display_list_al_kinder_kinder_co_land_009_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_co_land_009 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_009.inc"
    model_al_kinder_kinder_co_land_009_fields_0(vertex_arrays_al_kinder_kinder_co_land_009, NULL, opaque_meshes_al_kinder_kinder_co_land_009, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_009 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_009.inc"
    object_al_kinder_kinder_co_land_009_fields_0(&model_al_kinder_kinder_co_land_009, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_008[54] = {
ASSET_positions_al_kinder_kinder_co_land_008
};

Uint32 colors0_al_kinder_kinder_co_land_008[54] = {
ASSET_colors0_al_kinder_kinder_co_land_008
};

NJS_TEX uv0_al_kinder_kinder_co_land_008[68] = {
ASSET_uv0_al_kinder_kinder_co_land_008
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_008[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_008.inc"
    { vertex_arrays_al_kinder_kinder_co_land_008_fields_0(positions_al_kinder_kinder_co_land_008) },
    { vertex_arrays_al_kinder_kinder_co_land_008_fields_1(colors0_al_kinder_kinder_co_land_008) },
    { vertex_arrays_al_kinder_kinder_co_land_008_fields_2(uv0_al_kinder_kinder_co_land_008) },
    { vertex_arrays_al_kinder_kinder_co_land_008_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_008_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_008_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_008_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_008_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_008_mesh2[2] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_008_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_008_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_008_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_008_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_008_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_008_mesh2[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_008_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_008[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_008.inc"
    { opaque_meshes_al_kinder_kinder_co_land_008_fields_0(opaque_materials_al_kinder_kinder_co_land_008_mesh0, opaque_display_list_al_kinder_kinder_co_land_008_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_008_fields_1(opaque_materials_al_kinder_kinder_co_land_008_mesh1, opaque_display_list_al_kinder_kinder_co_land_008_mesh1) },
    { opaque_meshes_al_kinder_kinder_co_land_008_fields_2(opaque_materials_al_kinder_kinder_co_land_008_mesh2, opaque_display_list_al_kinder_kinder_co_land_008_mesh2) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_008_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_008_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_008_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_008_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_co_land_008[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_co_land_008.inc"
    { transparent_meshes_al_kinder_kinder_co_land_008_fields_0(transparent_materials_al_kinder_kinder_co_land_008_mesh0, transparent_display_list_al_kinder_kinder_co_land_008_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_co_land_008 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_008.inc"
    model_al_kinder_kinder_co_land_008_fields_0(vertex_arrays_al_kinder_kinder_co_land_008, NULL, opaque_meshes_al_kinder_kinder_co_land_008, transparent_meshes_al_kinder_kinder_co_land_008)
};

GJS_OBJECT object_al_kinder_kinder_co_land_008 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_008.inc"
    object_al_kinder_kinder_co_land_008_fields_0(&model_al_kinder_kinder_co_land_008, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_007[65] = {
ASSET_positions_al_kinder_kinder_co_land_007
};

Uint32 colors0_al_kinder_kinder_co_land_007[65] = {
ASSET_colors0_al_kinder_kinder_co_land_007
};

NJS_TEX uv0_al_kinder_kinder_co_land_007[82] = {
ASSET_uv0_al_kinder_kinder_co_land_007
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_007[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_007.inc"
    { vertex_arrays_al_kinder_kinder_co_land_007_fields_0(positions_al_kinder_kinder_co_land_007) },
    { vertex_arrays_al_kinder_kinder_co_land_007_fields_1(colors0_al_kinder_kinder_co_land_007) },
    { vertex_arrays_al_kinder_kinder_co_land_007_fields_2(uv0_al_kinder_kinder_co_land_007) },
    { vertex_arrays_al_kinder_kinder_co_land_007_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_007_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_007_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_007_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_007_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_007_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_007_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_007_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_007_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_007[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_007.inc"
    { opaque_meshes_al_kinder_kinder_co_land_007_fields_0(opaque_materials_al_kinder_kinder_co_land_007_mesh0, opaque_display_list_al_kinder_kinder_co_land_007_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_007_fields_1(opaque_materials_al_kinder_kinder_co_land_007_mesh1, opaque_display_list_al_kinder_kinder_co_land_007_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_007_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_007_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_007_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_007_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_007_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_007_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_007_mesh1[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_007_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_co_land_007[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_co_land_007.inc"
    { transparent_meshes_al_kinder_kinder_co_land_007_fields_0(transparent_materials_al_kinder_kinder_co_land_007_mesh0, transparent_display_list_al_kinder_kinder_co_land_007_mesh0) },
    { transparent_meshes_al_kinder_kinder_co_land_007_fields_1(transparent_materials_al_kinder_kinder_co_land_007_mesh1, transparent_display_list_al_kinder_kinder_co_land_007_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_co_land_007 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_007.inc"
    model_al_kinder_kinder_co_land_007_fields_0(vertex_arrays_al_kinder_kinder_co_land_007, NULL, opaque_meshes_al_kinder_kinder_co_land_007, transparent_meshes_al_kinder_kinder_co_land_007)
};

GJS_OBJECT object_al_kinder_kinder_co_land_007 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_007.inc"
    object_al_kinder_kinder_co_land_007_fields_0(&model_al_kinder_kinder_co_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_006[40] = {
ASSET_positions_al_kinder_kinder_co_land_006
};

Uint32 colors0_al_kinder_kinder_co_land_006[40] = {
ASSET_colors0_al_kinder_kinder_co_land_006
};

NJS_TEX uv0_al_kinder_kinder_co_land_006[40] = {
ASSET_uv0_al_kinder_kinder_co_land_006
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_006[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_006.inc"
    { vertex_arrays_al_kinder_kinder_co_land_006_fields_0(positions_al_kinder_kinder_co_land_006) },
    { vertex_arrays_al_kinder_kinder_co_land_006_fields_1(colors0_al_kinder_kinder_co_land_006) },
    { vertex_arrays_al_kinder_kinder_co_land_006_fields_2(uv0_al_kinder_kinder_co_land_006) },
    { vertex_arrays_al_kinder_kinder_co_land_006_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_006_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_006_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_006_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_006_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_006_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_006_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_006_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_006_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_006_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_006_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_006_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_006_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_006_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_006_mesh6
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_006_mesh7[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_006_mesh7
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_006_mesh8[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_006_mesh8
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_006_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_006_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh2[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_006_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh3[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_006_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_006_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh5[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_006_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh6[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_006_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh7[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_006_mesh7
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_006_mesh8[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_006_mesh8
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_006[9] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_006.inc"
    { opaque_meshes_al_kinder_kinder_co_land_006_fields_0(opaque_materials_al_kinder_kinder_co_land_006_mesh0, opaque_display_list_al_kinder_kinder_co_land_006_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_006_fields_1(opaque_materials_al_kinder_kinder_co_land_006_mesh1, opaque_display_list_al_kinder_kinder_co_land_006_mesh1) },
    { opaque_meshes_al_kinder_kinder_co_land_006_fields_2(opaque_materials_al_kinder_kinder_co_land_006_mesh2, opaque_display_list_al_kinder_kinder_co_land_006_mesh2) },
    { opaque_meshes_al_kinder_kinder_co_land_006_fields_3(opaque_materials_al_kinder_kinder_co_land_006_mesh3, opaque_display_list_al_kinder_kinder_co_land_006_mesh3) },
    { opaque_meshes_al_kinder_kinder_co_land_006_fields_4(opaque_materials_al_kinder_kinder_co_land_006_mesh4, opaque_display_list_al_kinder_kinder_co_land_006_mesh4) },
    { opaque_meshes_al_kinder_kinder_co_land_006_fields_5(opaque_materials_al_kinder_kinder_co_land_006_mesh5, opaque_display_list_al_kinder_kinder_co_land_006_mesh5) },
    { opaque_meshes_al_kinder_kinder_co_land_006_fields_6(opaque_materials_al_kinder_kinder_co_land_006_mesh6, opaque_display_list_al_kinder_kinder_co_land_006_mesh6) },
    { opaque_meshes_al_kinder_kinder_co_land_006_fields_7(opaque_materials_al_kinder_kinder_co_land_006_mesh7, opaque_display_list_al_kinder_kinder_co_land_006_mesh7) },
    { opaque_meshes_al_kinder_kinder_co_land_006_fields_8(opaque_materials_al_kinder_kinder_co_land_006_mesh8, opaque_display_list_al_kinder_kinder_co_land_006_mesh8) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_006_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_006_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_006_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_006_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_co_land_006[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_co_land_006.inc"
    { transparent_meshes_al_kinder_kinder_co_land_006_fields_0(transparent_materials_al_kinder_kinder_co_land_006_mesh0, transparent_display_list_al_kinder_kinder_co_land_006_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_co_land_006 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_006.inc"
    model_al_kinder_kinder_co_land_006_fields_0(vertex_arrays_al_kinder_kinder_co_land_006, NULL, opaque_meshes_al_kinder_kinder_co_land_006, transparent_meshes_al_kinder_kinder_co_land_006)
};

GJS_OBJECT object_al_kinder_kinder_co_land_006 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_006.inc"
    object_al_kinder_kinder_co_land_006_fields_0(&model_al_kinder_kinder_co_land_006, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_005[40] = {
ASSET_positions_al_kinder_kinder_co_land_005
};

Uint32 colors0_al_kinder_kinder_co_land_005[40] = {
ASSET_colors0_al_kinder_kinder_co_land_005
};

NJS_TEX uv0_al_kinder_kinder_co_land_005[40] = {
ASSET_uv0_al_kinder_kinder_co_land_005
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_005[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_005.inc"
    { vertex_arrays_al_kinder_kinder_co_land_005_fields_0(positions_al_kinder_kinder_co_land_005) },
    { vertex_arrays_al_kinder_kinder_co_land_005_fields_1(colors0_al_kinder_kinder_co_land_005) },
    { vertex_arrays_al_kinder_kinder_co_land_005_fields_2(uv0_al_kinder_kinder_co_land_005) },
    { vertex_arrays_al_kinder_kinder_co_land_005_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_005_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_005_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_005_mesh0[192] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_005_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_co_land_005[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_co_land_005.inc"
    { transparent_meshes_al_kinder_kinder_co_land_005_fields_0(transparent_materials_al_kinder_kinder_co_land_005_mesh0, transparent_display_list_al_kinder_kinder_co_land_005_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_co_land_005 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_005.inc"
    model_al_kinder_kinder_co_land_005_fields_0(vertex_arrays_al_kinder_kinder_co_land_005, NULL, NULL, transparent_meshes_al_kinder_kinder_co_land_005)
};

GJS_OBJECT object_al_kinder_kinder_co_land_005 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_005.inc"
    object_al_kinder_kinder_co_land_005_fields_0(&model_al_kinder_kinder_co_land_005, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_004[321] = {
ASSET_positions_al_kinder_kinder_co_land_004
};

Uint32 colors0_al_kinder_kinder_co_land_004[321] = {
ASSET_colors0_al_kinder_kinder_co_land_004
};

NJS_TEX uv0_al_kinder_kinder_co_land_004[538] = {
ASSET_uv0_al_kinder_kinder_co_land_004
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_004[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_004.inc"
    { vertex_arrays_al_kinder_kinder_co_land_004_fields_0(positions_al_kinder_kinder_co_land_004) },
    { vertex_arrays_al_kinder_kinder_co_land_004_fields_1(colors0_al_kinder_kinder_co_land_004) },
    { vertex_arrays_al_kinder_kinder_co_land_004_fields_2(uv0_al_kinder_kinder_co_land_004) },
    { vertex_arrays_al_kinder_kinder_co_land_004_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_004_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_004_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_004_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_004_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_004_mesh2[2] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_004_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_004_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_004_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_004_mesh0[736] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_004_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_004_mesh1[608] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_004_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_004_mesh2[1664] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_004_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_004_mesh3[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_004_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_004[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_004.inc"
    { opaque_meshes_al_kinder_kinder_co_land_004_fields_0(opaque_materials_al_kinder_kinder_co_land_004_mesh0, opaque_display_list_al_kinder_kinder_co_land_004_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_004_fields_1(opaque_materials_al_kinder_kinder_co_land_004_mesh1, opaque_display_list_al_kinder_kinder_co_land_004_mesh1) },
    { opaque_meshes_al_kinder_kinder_co_land_004_fields_2(opaque_materials_al_kinder_kinder_co_land_004_mesh2, opaque_display_list_al_kinder_kinder_co_land_004_mesh2) },
    { opaque_meshes_al_kinder_kinder_co_land_004_fields_3(opaque_materials_al_kinder_kinder_co_land_004_mesh3, opaque_display_list_al_kinder_kinder_co_land_004_mesh3) },
};

GJS_MODEL model_al_kinder_kinder_co_land_004 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_004.inc"
    model_al_kinder_kinder_co_land_004_fields_0(vertex_arrays_al_kinder_kinder_co_land_004, NULL, opaque_meshes_al_kinder_kinder_co_land_004, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_004 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_004.inc"
    object_al_kinder_kinder_co_land_004_fields_0(&model_al_kinder_kinder_co_land_004, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_003[235] = {
ASSET_positions_al_kinder_kinder_co_land_003
};

Uint32 colors0_al_kinder_kinder_co_land_003[235] = {
ASSET_colors0_al_kinder_kinder_co_land_003
};

NJS_TEX uv0_al_kinder_kinder_co_land_003[378] = {
ASSET_uv0_al_kinder_kinder_co_land_003
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_003[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_003.inc"
    { vertex_arrays_al_kinder_kinder_co_land_003_fields_0(positions_al_kinder_kinder_co_land_003) },
    { vertex_arrays_al_kinder_kinder_co_land_003_fields_1(colors0_al_kinder_kinder_co_land_003) },
    { vertex_arrays_al_kinder_kinder_co_land_003_fields_2(uv0_al_kinder_kinder_co_land_003) },
    { vertex_arrays_al_kinder_kinder_co_land_003_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_003_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_003_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_003_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_003_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_003_mesh3[2] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_003_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_003_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_003_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_003_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_003_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_003_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_003_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh2[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_003_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh3[896] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_003_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh4[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_003_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_003_mesh5[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_003_mesh5
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_003[6] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_003.inc"
    { opaque_meshes_al_kinder_kinder_co_land_003_fields_0(opaque_materials_al_kinder_kinder_co_land_003_mesh0, opaque_display_list_al_kinder_kinder_co_land_003_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_003_fields_1(NULL, opaque_display_list_al_kinder_kinder_co_land_003_mesh1) },
    { opaque_meshes_al_kinder_kinder_co_land_003_fields_2(opaque_materials_al_kinder_kinder_co_land_003_mesh2, opaque_display_list_al_kinder_kinder_co_land_003_mesh2) },
    { opaque_meshes_al_kinder_kinder_co_land_003_fields_3(opaque_materials_al_kinder_kinder_co_land_003_mesh3, opaque_display_list_al_kinder_kinder_co_land_003_mesh3) },
    { opaque_meshes_al_kinder_kinder_co_land_003_fields_4(opaque_materials_al_kinder_kinder_co_land_003_mesh4, opaque_display_list_al_kinder_kinder_co_land_003_mesh4) },
    { opaque_meshes_al_kinder_kinder_co_land_003_fields_5(opaque_materials_al_kinder_kinder_co_land_003_mesh5, opaque_display_list_al_kinder_kinder_co_land_003_mesh5) },
};

GJS_MODEL model_al_kinder_kinder_co_land_003 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_003.inc"
    model_al_kinder_kinder_co_land_003_fields_0(vertex_arrays_al_kinder_kinder_co_land_003, NULL, opaque_meshes_al_kinder_kinder_co_land_003, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_003 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_003.inc"
    object_al_kinder_kinder_co_land_003_fields_0(&model_al_kinder_kinder_co_land_003, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_002[248] = {
ASSET_positions_al_kinder_kinder_co_land_002
};

Uint32 colors0_al_kinder_kinder_co_land_002[248] = {
ASSET_colors0_al_kinder_kinder_co_land_002
};

NJS_TEX uv0_al_kinder_kinder_co_land_002[384] = {
ASSET_uv0_al_kinder_kinder_co_land_002
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_002[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_002.inc"
    { vertex_arrays_al_kinder_kinder_co_land_002_fields_0(positions_al_kinder_kinder_co_land_002) },
    { vertex_arrays_al_kinder_kinder_co_land_002_fields_1(colors0_al_kinder_kinder_co_land_002) },
    { vertex_arrays_al_kinder_kinder_co_land_002_fields_2(uv0_al_kinder_kinder_co_land_002) },
    { vertex_arrays_al_kinder_kinder_co_land_002_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_002_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_002_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_002_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_002_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_002_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_002_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_002_mesh3[2] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_002_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_002_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_002_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_002_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_002_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_002_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh1[320] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_002_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh2[320] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_002_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh3[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_002_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh4[608] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_002_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_002_mesh5[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_002_mesh5
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_002[6] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_002.inc"
    { opaque_meshes_al_kinder_kinder_co_land_002_fields_0(opaque_materials_al_kinder_kinder_co_land_002_mesh0, opaque_display_list_al_kinder_kinder_co_land_002_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_002_fields_1(opaque_materials_al_kinder_kinder_co_land_002_mesh1, opaque_display_list_al_kinder_kinder_co_land_002_mesh1) },
    { opaque_meshes_al_kinder_kinder_co_land_002_fields_2(opaque_materials_al_kinder_kinder_co_land_002_mesh2, opaque_display_list_al_kinder_kinder_co_land_002_mesh2) },
    { opaque_meshes_al_kinder_kinder_co_land_002_fields_3(opaque_materials_al_kinder_kinder_co_land_002_mesh3, opaque_display_list_al_kinder_kinder_co_land_002_mesh3) },
    { opaque_meshes_al_kinder_kinder_co_land_002_fields_4(opaque_materials_al_kinder_kinder_co_land_002_mesh4, opaque_display_list_al_kinder_kinder_co_land_002_mesh4) },
    { opaque_meshes_al_kinder_kinder_co_land_002_fields_5(opaque_materials_al_kinder_kinder_co_land_002_mesh5, opaque_display_list_al_kinder_kinder_co_land_002_mesh5) },
};

GJS_MODEL model_al_kinder_kinder_co_land_002 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_002.inc"
    model_al_kinder_kinder_co_land_002_fields_0(vertex_arrays_al_kinder_kinder_co_land_002, NULL, opaque_meshes_al_kinder_kinder_co_land_002, NULL)
};

GJS_OBJECT object_al_kinder_kinder_co_land_002 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_002.inc"
    object_al_kinder_kinder_co_land_002_fields_0(&model_al_kinder_kinder_co_land_002, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_001[8] = {
ASSET_positions_al_kinder_kinder_co_land_001
};

NJS_VECTOR normals_al_kinder_kinder_co_land_001[8] = {
ASSET_normals_al_kinder_kinder_co_land_001
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_001[3] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_001.inc"
    { vertex_arrays_al_kinder_kinder_co_land_001_fields_0(positions_al_kinder_kinder_co_land_001) },
    { vertex_arrays_al_kinder_kinder_co_land_001_fields_1(normals_al_kinder_kinder_co_land_001) },
    { vertex_arrays_al_kinder_kinder_co_land_001_fields_2(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_co_land_001_mesh0[9] = {
ASSET_transparent_materials_al_kinder_kinder_co_land_001_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_co_land_001_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_co_land_001_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_co_land_001[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_co_land_001.inc"
    { transparent_meshes_al_kinder_kinder_co_land_001_fields_0(transparent_materials_al_kinder_kinder_co_land_001_mesh0, transparent_display_list_al_kinder_kinder_co_land_001_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_co_land_001 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_001.inc"
    model_al_kinder_kinder_co_land_001_fields_0(vertex_arrays_al_kinder_kinder_co_land_001, NULL, NULL, transparent_meshes_al_kinder_kinder_co_land_001)
};

GJS_OBJECT object_al_kinder_kinder_co_land_001 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_001.inc"
    object_al_kinder_kinder_co_land_001_fields_0(&model_al_kinder_kinder_co_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_co_land_000[270] = {
ASSET_positions_al_kinder_kinder_co_land_000
};

Uint32 colors0_al_kinder_kinder_co_land_000[270] = {
ASSET_colors0_al_kinder_kinder_co_land_000
};

NJS_TEX uv0_al_kinder_kinder_co_land_000[294] = {
ASSET_uv0_al_kinder_kinder_co_land_000
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_co_land_000[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_co_land_000.inc"
    { vertex_arrays_al_kinder_kinder_co_land_000_fields_0(positions_al_kinder_kinder_co_land_000) },
    { vertex_arrays_al_kinder_kinder_co_land_000_fields_1(colors0_al_kinder_kinder_co_land_000) },
    { vertex_arrays_al_kinder_kinder_co_land_000_fields_2(uv0_al_kinder_kinder_co_land_000) },
    { vertex_arrays_al_kinder_kinder_co_land_000_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_000_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_000_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_000_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_000_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_000_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_000_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_000_mesh3[2] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_000_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_co_land_000_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_co_land_000_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_000_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_000_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_000_mesh1[864] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_000_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_000_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_000_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_000_mesh3[992] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_000_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_co_land_000_mesh4[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_co_land_000_mesh4
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_co_land_000[5] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_co_land_000.inc"
    { opaque_meshes_al_kinder_kinder_co_land_000_fields_0(opaque_materials_al_kinder_kinder_co_land_000_mesh0, opaque_display_list_al_kinder_kinder_co_land_000_mesh0) },
    { opaque_meshes_al_kinder_kinder_co_land_000_fields_1(opaque_materials_al_kinder_kinder_co_land_000_mesh1, opaque_display_list_al_kinder_kinder_co_land_000_mesh1) },
    { opaque_meshes_al_kinder_kinder_co_land_000_fields_2(opaque_materials_al_kinder_kinder_co_land_000_mesh2, opaque_display_list_al_kinder_kinder_co_land_000_mesh2) },
    { opaque_meshes_al_kinder_kinder_co_land_000_fields_3(opaque_materials_al_kinder_kinder_co_land_000_mesh3, opaque_display_list_al_kinder_kinder_co_land_000_mesh3) },
    { opaque_meshes_al_kinder_kinder_co_land_000_fields_4(opaque_materials_al_kinder_kinder_co_land_000_mesh4, opaque_display_list_al_kinder_kinder_co_land_000_mesh4) },
};

GJS_MODEL model_al_kinder_kinder_co_land_000 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_co_land_000.inc"
    model_al_kinder_kinder_co_land_000_fields_0(vertex_arrays_al_kinder_kinder_co_land_000, NULL, opaque_meshes_al_kinder_kinder_co_land_000, NULL)
};

#ifndef __cdecl
#endif
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

GJS_OBJECT object_al_kinder_kinder_co_land_000 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_co_land_000.inc"
    object_al_kinder_kinder_co_land_000_fields_0(&model_al_kinder_kinder_co_land_000, NULL, NULL)
};
