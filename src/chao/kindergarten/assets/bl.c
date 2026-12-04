#include "assets/ChaoStgKinder/bl.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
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
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_017_mesh0[96];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_017_mesh1[128];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_017_mesh2[352];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_017_mesh3[96];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_016_mesh0[192];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_016_mesh1[32];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_016_mesh0[576];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_016_mesh1[32];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_016_mesh2[32];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_015_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_015_mesh1[96];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_015_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_014_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_014_mesh1[96];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_014_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_013_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_013_mesh1[96];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_013_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_012_mesh0[256];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_012_mesh1[64];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_012_mesh0[32];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_012_mesh1[32];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_011_mesh0[256];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_011_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_010_mesh0[320];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_010_mesh1[96];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_010_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_009_mesh0[192];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_009_mesh1[192];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_009_mesh0[224];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_009_mesh1[64];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_009_mesh2[64];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_009_mesh3[96];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_008_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_008_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_008_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_008_mesh3[128];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_008_mesh0[64];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_008_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_007_mesh0[96];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_007_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_007_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_007_mesh3[32];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_006_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_006_mesh1[192];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_006_mesh2[96];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_005_mesh0[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_004_mesh0[96];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_004_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh0[160];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh1[576];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh2[32];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh3[416];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh4[128];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh5[64];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_003_mesh0[32];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_002_mesh0[32];
extern Uint8 transparent_display_list_al_kinder_kinder_bl_land_002_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_001_mesh0[512];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_001_mesh1[352];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_000_mesh0[384];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_000_mesh1[192];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_000_mesh2[288];
extern Uint8 opaque_display_list_al_kinder_kinder_bl_land_000_mesh3[608];

extern const char chaostgkinder_bl_kin_blbaketu_texture_name[];
extern const char chaostgkinder_bl_kin_blbaketu2_texture_name[];
extern const char texname_al_kinder_kin_blcarpet[];
extern const char texname_al_kinder_kin_bldai[];
extern const char texname_al_kinder_kin_bldesk1[];
extern const char texname_al_kinder_kin_blhako1[];
extern const char texname_al_kinder_kin_blhako2[];
extern const char texname_al_kinder_kin_blhako3[];
extern const char texname_al_kinder_kin_blhako4[];
extern const char texname_al_kinder_kin_blhako5[];
extern const char texname_al_kinder_kin_blhako6[];
extern const char chaostgkinder_bl_kin_blhouki_texture_name[];
extern const char chaostgkinder_bl_kin_blhouki2_texture_name[];
extern const char chaostgkinder_bl_kin_blhouki3_texture_name[];
extern const char chaostgkinder_bl_kin_blhouki4_texture_name[];
extern const char chaostgkinder_bl_kin_blhouki5_texture_name[];
extern const char texname_al_kinder_kin_blkabekake1[];
extern const char texname_al_kinder_kin_blkabekake2[];
extern const char texname_al_kinder_kin_blkasa[];
extern const char texname_al_kinder_kin_blkumo[];
extern const char texname_al_kinder_kin_blkumo2[];
extern const char texname_al_kinder_kin_blmaf[];
extern const char texname_al_kinder_kin_blmask[];
extern const char texname_al_kinder_kin_blphot[];
extern const char texname_al_kinder_kin_blregi[];
extern const char texname_al_kinder_kin_blregi2[];
extern const char texname_al_kinder_kin_blreji3[];
extern const char texname_al_kinder_kin_blreji4[];
extern const char texname_al_kinder_kin_blreji5[];
extern const char texname_al_kinder_kin_blvase1[];
extern const char texname_al_kinder_kin_blvase2[];
extern const char texname_al_kinder_kin_blwall[];
extern const char texname_al_kinder_kin_cbdoor2[];
extern const char texname_al_kinder_kin_copdwaku2[];
extern const char chaostgkinder_bl_kin_doglass1_texture_name[];
extern const char texname_al_kinder_kin_dolabel2[];
extern const char texname_al_kinder_kin_dolabel3[];
extern const char chaostgkinder_bl_kin_kagebkaku_texture_name[];
extern const char chaostgkinder_bl_kin_kagebmaru_texture_name[];
extern const char chaostgkinder_bl_kin_kobookstand_texture_name[];
extern const char chaostgkinder_bl_kin_koedbook2_texture_name[];
extern const char chaostgkinder_bl_kin_kohibook2_texture_name[];
extern const char chaostgkinder_bl_kin_kophotstand1_texture_name[];
extern const char chaostgkinder_bl_kin_koribbon_texture_name[];
extern const char texname_al_kinder_kin_blwall2[];

NJS_TEXNAME chaostgkinder_bl_texture_descriptors[45] __attribute__((aligned(32))) = {
#include "assets/ChaoStgKinder/chaostgkinder_bl_texture_descriptors.inc"
    { chaostgkinder_bl_texture_descriptors_fields_0((void *)chaostgkinder_bl_kin_blbaketu_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_1((void *)chaostgkinder_bl_kin_blbaketu2_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_2((void *)texname_al_kinder_kin_blcarpet) },
    { chaostgkinder_bl_texture_descriptors_fields_3((void *)texname_al_kinder_kin_bldai) },
    { chaostgkinder_bl_texture_descriptors_fields_4((void *)texname_al_kinder_kin_bldesk1) },
    { chaostgkinder_bl_texture_descriptors_fields_5((void *)texname_al_kinder_kin_blhako1) },
    { chaostgkinder_bl_texture_descriptors_fields_6((void *)texname_al_kinder_kin_blhako2) },
    { chaostgkinder_bl_texture_descriptors_fields_7((void *)texname_al_kinder_kin_blhako3) },
    { chaostgkinder_bl_texture_descriptors_fields_8((void *)texname_al_kinder_kin_blhako4) },
    { chaostgkinder_bl_texture_descriptors_fields_9((void *)texname_al_kinder_kin_blhako5) },
    { chaostgkinder_bl_texture_descriptors_fields_10((void *)texname_al_kinder_kin_blhako6) },
    { chaostgkinder_bl_texture_descriptors_fields_11((void *)chaostgkinder_bl_kin_blhouki_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_12((void *)chaostgkinder_bl_kin_blhouki2_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_13((void *)chaostgkinder_bl_kin_blhouki3_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_14((void *)chaostgkinder_bl_kin_blhouki4_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_15((void *)chaostgkinder_bl_kin_blhouki5_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_16((void *)texname_al_kinder_kin_blkabekake1) },
    { chaostgkinder_bl_texture_descriptors_fields_17((void *)texname_al_kinder_kin_blkabekake2) },
    { chaostgkinder_bl_texture_descriptors_fields_18((void *)texname_al_kinder_kin_blkasa) },
    { chaostgkinder_bl_texture_descriptors_fields_19((void *)texname_al_kinder_kin_blkumo) },
    { chaostgkinder_bl_texture_descriptors_fields_20((void *)texname_al_kinder_kin_blkumo2) },
    { chaostgkinder_bl_texture_descriptors_fields_21((void *)texname_al_kinder_kin_blmaf) },
    { chaostgkinder_bl_texture_descriptors_fields_22((void *)texname_al_kinder_kin_blmask) },
    { chaostgkinder_bl_texture_descriptors_fields_23((void *)texname_al_kinder_kin_blphot) },
    { chaostgkinder_bl_texture_descriptors_fields_24((void *)texname_al_kinder_kin_blregi) },
    { chaostgkinder_bl_texture_descriptors_fields_25((void *)texname_al_kinder_kin_blregi2) },
    { chaostgkinder_bl_texture_descriptors_fields_26((void *)texname_al_kinder_kin_blreji3) },
    { chaostgkinder_bl_texture_descriptors_fields_27((void *)texname_al_kinder_kin_blreji4) },
    { chaostgkinder_bl_texture_descriptors_fields_28((void *)texname_al_kinder_kin_blreji5) },
    { chaostgkinder_bl_texture_descriptors_fields_29((void *)texname_al_kinder_kin_blvase1) },
    { chaostgkinder_bl_texture_descriptors_fields_30((void *)texname_al_kinder_kin_blvase2) },
    { chaostgkinder_bl_texture_descriptors_fields_31((void *)texname_al_kinder_kin_blwall) },
    { chaostgkinder_bl_texture_descriptors_fields_32((void *)texname_al_kinder_kin_cbdoor2) },
    { chaostgkinder_bl_texture_descriptors_fields_33((void *)texname_al_kinder_kin_copdwaku2) },
    { chaostgkinder_bl_texture_descriptors_fields_34((void *)chaostgkinder_bl_kin_doglass1_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_35((void *)texname_al_kinder_kin_dolabel2) },
    { chaostgkinder_bl_texture_descriptors_fields_36((void *)texname_al_kinder_kin_dolabel3) },
    { chaostgkinder_bl_texture_descriptors_fields_37((void *)chaostgkinder_bl_kin_kagebkaku_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_38((void *)chaostgkinder_bl_kin_kagebmaru_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_39((void *)chaostgkinder_bl_kin_kobookstand_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_40((void *)chaostgkinder_bl_kin_koedbook2_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_41((void *)chaostgkinder_bl_kin_kohibook2_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_42((void *)chaostgkinder_bl_kin_kophotstand1_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_43((void *)chaostgkinder_bl_kin_koribbon_texture_name) },
    { chaostgkinder_bl_texture_descriptors_fields_44((void *)texname_al_kinder_kin_blwall2) },
};
NJS_TEXLIST chaostgkinder_bl_texture_list = {
#include "assets/ChaoStgKinder/chaostgkinder_bl_texture_list.inc"
    chaostgkinder_bl_texture_list_fields_0(chaostgkinder_bl_texture_descriptors)
};

NJS_POINT3 chaostgkinder_bl_positions[123] = {
ASSET_chaostgkinder_bl_positions
};

NJS_COLOR chaostgkinder_bl_colors[123] = {
ASSET_chaostgkinder_bl_colors
};

NJS_TEX chaostgkinder_bl_uvs[146] = {
ASSET_chaostgkinder_bl_uvs
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_017[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_017.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_017_fields_0(chaostgkinder_bl_positions) },
    { vertex_arrays_al_kinder_kinder_bl_land_017_fields_1(chaostgkinder_bl_colors) },
    { vertex_arrays_al_kinder_kinder_bl_land_017_fields_2(chaostgkinder_bl_uvs) },
    { vertex_arrays_al_kinder_kinder_bl_land_017_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_017_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_017_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_017_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_017_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_017_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_017_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_017_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_017_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_017_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_017_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_017_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_017_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_017_mesh2[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_017_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_017_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_017_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_017[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_017.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_017_fields_0(opaque_materials_al_kinder_kinder_bl_land_017_mesh0, opaque_display_list_al_kinder_kinder_bl_land_017_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_017_fields_1(opaque_materials_al_kinder_kinder_bl_land_017_mesh1, opaque_display_list_al_kinder_kinder_bl_land_017_mesh1) },
    { opaque_meshes_al_kinder_kinder_bl_land_017_fields_2(opaque_materials_al_kinder_kinder_bl_land_017_mesh2, opaque_display_list_al_kinder_kinder_bl_land_017_mesh2) },
    { opaque_meshes_al_kinder_kinder_bl_land_017_fields_3(opaque_materials_al_kinder_kinder_bl_land_017_mesh3, opaque_display_list_al_kinder_kinder_bl_land_017_mesh3) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_017 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_017.inc"
    model_al_kinder_kinder_bl_land_017_fields_0(vertex_arrays_al_kinder_kinder_bl_land_017, NULL, opaque_meshes_al_kinder_kinder_bl_land_017, NULL)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_017 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_017.inc"
    object_al_kinder_kinder_bl_land_017_fields_0(&model_al_kinder_kinder_bl_land_017, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_016[153] = {
ASSET_positions_al_kinder_kinder_bl_land_016
};

NJS_VECTOR normals_al_kinder_kinder_bl_land_016[153] = {
ASSET_normals_al_kinder_kinder_bl_land_016
};

NJS_TEX uv0_al_kinder_kinder_bl_land_016[252] = {
ASSET_uv0_al_kinder_kinder_bl_land_016
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_016[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_016.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_016_fields_0(positions_al_kinder_kinder_bl_land_016) },
    { vertex_arrays_al_kinder_kinder_bl_land_016_fields_1(normals_al_kinder_kinder_bl_land_016) },
    { vertex_arrays_al_kinder_kinder_bl_land_016_fields_2(uv0_al_kinder_kinder_bl_land_016) },
    { vertex_arrays_al_kinder_kinder_bl_land_016_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_016_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_016_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_016_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_016_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_016_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_016_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_016_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_016_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_016[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_016.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_016_fields_0(opaque_materials_al_kinder_kinder_bl_land_016_mesh0, opaque_display_list_al_kinder_kinder_bl_land_016_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_016_fields_1(opaque_materials_al_kinder_kinder_bl_land_016_mesh1, opaque_display_list_al_kinder_kinder_bl_land_016_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_016_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_016_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_016_mesh1[3] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_016_mesh1
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_016_mesh2[1] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_016_mesh2
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_016_mesh0[576] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_016_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_016_mesh1[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_016_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_016_mesh2[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_016_mesh2
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_016[3] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_016.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_016_fields_0(transparent_materials_al_kinder_kinder_bl_land_016_mesh0, transparent_display_list_al_kinder_kinder_bl_land_016_mesh0) },
    { transparent_meshes_al_kinder_kinder_bl_land_016_fields_1(transparent_materials_al_kinder_kinder_bl_land_016_mesh1, transparent_display_list_al_kinder_kinder_bl_land_016_mesh1) },
    { transparent_meshes_al_kinder_kinder_bl_land_016_fields_2(transparent_materials_al_kinder_kinder_bl_land_016_mesh2, transparent_display_list_al_kinder_kinder_bl_land_016_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_016 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_016.inc"
    model_al_kinder_kinder_bl_land_016_fields_0(vertex_arrays_al_kinder_kinder_bl_land_016, NULL, opaque_meshes_al_kinder_kinder_bl_land_016, transparent_meshes_al_kinder_kinder_bl_land_016)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_016 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_016.inc"
    object_al_kinder_kinder_bl_land_016_fields_0(&model_al_kinder_kinder_bl_land_016, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_015[54] = {
ASSET_positions_al_kinder_kinder_bl_land_015
};

Uint32 colors0_al_kinder_kinder_bl_land_015[54] = {
ASSET_colors0_al_kinder_kinder_bl_land_015
};

NJS_TEX uv0_al_kinder_kinder_bl_land_015[58] = {
ASSET_uv0_al_kinder_kinder_bl_land_015
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_015[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_015.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_015_fields_0(positions_al_kinder_kinder_bl_land_015) },
    { vertex_arrays_al_kinder_kinder_bl_land_015_fields_1(colors0_al_kinder_kinder_bl_land_015) },
    { vertex_arrays_al_kinder_kinder_bl_land_015_fields_2(uv0_al_kinder_kinder_bl_land_015) },
    { vertex_arrays_al_kinder_kinder_bl_land_015_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_015_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_015_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_015_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_015_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_015_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_015_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_015_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_015_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_015[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_015.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_015_fields_0(opaque_materials_al_kinder_kinder_bl_land_015_mesh0, opaque_display_list_al_kinder_kinder_bl_land_015_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_015_fields_1(opaque_materials_al_kinder_kinder_bl_land_015_mesh1, opaque_display_list_al_kinder_kinder_bl_land_015_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_015_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_015_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_015_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_015_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_015[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_015.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_015_fields_0(transparent_materials_al_kinder_kinder_bl_land_015_mesh0, transparent_display_list_al_kinder_kinder_bl_land_015_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_015 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_015.inc"
    model_al_kinder_kinder_bl_land_015_fields_0(vertex_arrays_al_kinder_kinder_bl_land_015, NULL, opaque_meshes_al_kinder_kinder_bl_land_015, transparent_meshes_al_kinder_kinder_bl_land_015)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_015 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_015.inc"
    object_al_kinder_kinder_bl_land_015_fields_0(&model_al_kinder_kinder_bl_land_015, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_014[52] = {
ASSET_positions_al_kinder_kinder_bl_land_014
};

Uint32 colors0_al_kinder_kinder_bl_land_014[52] = {
ASSET_colors0_al_kinder_kinder_bl_land_014
};

NJS_TEX uv0_al_kinder_kinder_bl_land_014[52] = {
ASSET_uv0_al_kinder_kinder_bl_land_014
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_014[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_014.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_014_fields_0(positions_al_kinder_kinder_bl_land_014) },
    { vertex_arrays_al_kinder_kinder_bl_land_014_fields_1(colors0_al_kinder_kinder_bl_land_014) },
    { vertex_arrays_al_kinder_kinder_bl_land_014_fields_2(uv0_al_kinder_kinder_bl_land_014) },
    { vertex_arrays_al_kinder_kinder_bl_land_014_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_014_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_014_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_014_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_014_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_014_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_014_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_014_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_014_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_014[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_014.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_014_fields_0(opaque_materials_al_kinder_kinder_bl_land_014_mesh0, opaque_display_list_al_kinder_kinder_bl_land_014_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_014_fields_1(opaque_materials_al_kinder_kinder_bl_land_014_mesh1, opaque_display_list_al_kinder_kinder_bl_land_014_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_014_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_014_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_014_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_014_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_014[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_014.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_014_fields_0(transparent_materials_al_kinder_kinder_bl_land_014_mesh0, transparent_display_list_al_kinder_kinder_bl_land_014_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_014 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_014.inc"
    model_al_kinder_kinder_bl_land_014_fields_0(vertex_arrays_al_kinder_kinder_bl_land_014, NULL, opaque_meshes_al_kinder_kinder_bl_land_014, transparent_meshes_al_kinder_kinder_bl_land_014)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_014 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_014.inc"
    object_al_kinder_kinder_bl_land_014_fields_0(&model_al_kinder_kinder_bl_land_014, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_013[51] = {
ASSET_positions_al_kinder_kinder_bl_land_013
};

Uint32 colors0_al_kinder_kinder_bl_land_013[51] = {
ASSET_colors0_al_kinder_kinder_bl_land_013
};

NJS_TEX uv0_al_kinder_kinder_bl_land_013[56] = {
ASSET_uv0_al_kinder_kinder_bl_land_013
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_013[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_013.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_013_fields_0(positions_al_kinder_kinder_bl_land_013) },
    { vertex_arrays_al_kinder_kinder_bl_land_013_fields_1(colors0_al_kinder_kinder_bl_land_013) },
    { vertex_arrays_al_kinder_kinder_bl_land_013_fields_2(uv0_al_kinder_kinder_bl_land_013) },
    { vertex_arrays_al_kinder_kinder_bl_land_013_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_013_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_013_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_013_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_013_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_013_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_013_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_013_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_013_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_013[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_013.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_013_fields_0(opaque_materials_al_kinder_kinder_bl_land_013_mesh0, opaque_display_list_al_kinder_kinder_bl_land_013_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_013_fields_1(opaque_materials_al_kinder_kinder_bl_land_013_mesh1, opaque_display_list_al_kinder_kinder_bl_land_013_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_013_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_013_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_013_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_013_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_013[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_013.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_013_fields_0(transparent_materials_al_kinder_kinder_bl_land_013_mesh0, transparent_display_list_al_kinder_kinder_bl_land_013_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_013 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_013.inc"
    model_al_kinder_kinder_bl_land_013_fields_0(vertex_arrays_al_kinder_kinder_bl_land_013, NULL, opaque_meshes_al_kinder_kinder_bl_land_013, transparent_meshes_al_kinder_kinder_bl_land_013)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_013 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_013.inc"
    object_al_kinder_kinder_bl_land_013_fields_0(&model_al_kinder_kinder_bl_land_013, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_012[56] = {
ASSET_positions_al_kinder_kinder_bl_land_012
};

Uint32 colors0_al_kinder_kinder_bl_land_012[56] = {
ASSET_colors0_al_kinder_kinder_bl_land_012
};

NJS_TEX uv0_al_kinder_kinder_bl_land_012[80] = {
ASSET_uv0_al_kinder_kinder_bl_land_012
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_012[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_012.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_012_fields_0(positions_al_kinder_kinder_bl_land_012) },
    { vertex_arrays_al_kinder_kinder_bl_land_012_fields_1(colors0_al_kinder_kinder_bl_land_012) },
    { vertex_arrays_al_kinder_kinder_bl_land_012_fields_2(uv0_al_kinder_kinder_bl_land_012) },
    { vertex_arrays_al_kinder_kinder_bl_land_012_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_012_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_012_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_012_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_012_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_012_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_012_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_012_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_012_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_012[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_012.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_012_fields_0(opaque_materials_al_kinder_kinder_bl_land_012_mesh0, opaque_display_list_al_kinder_kinder_bl_land_012_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_012_fields_1(opaque_materials_al_kinder_kinder_bl_land_012_mesh1, opaque_display_list_al_kinder_kinder_bl_land_012_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_012_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_012_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_012_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_012_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_012_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_012_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_012_mesh1[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_012_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_012[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_012.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_012_fields_0(transparent_materials_al_kinder_kinder_bl_land_012_mesh0, transparent_display_list_al_kinder_kinder_bl_land_012_mesh0) },
    { transparent_meshes_al_kinder_kinder_bl_land_012_fields_1(transparent_materials_al_kinder_kinder_bl_land_012_mesh1, transparent_display_list_al_kinder_kinder_bl_land_012_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_012 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_012.inc"
    model_al_kinder_kinder_bl_land_012_fields_0(vertex_arrays_al_kinder_kinder_bl_land_012, NULL, opaque_meshes_al_kinder_kinder_bl_land_012, transparent_meshes_al_kinder_kinder_bl_land_012)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_012 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_012.inc"
    object_al_kinder_kinder_bl_land_012_fields_0(&model_al_kinder_kinder_bl_land_012, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_011[46] = {
ASSET_positions_al_kinder_kinder_bl_land_011
};

Uint32 colors0_al_kinder_kinder_bl_land_011[46] = {
ASSET_colors0_al_kinder_kinder_bl_land_011
};

NJS_TEX uv0_al_kinder_kinder_bl_land_011[56] = {
ASSET_uv0_al_kinder_kinder_bl_land_011
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_011[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_011.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_011_fields_0(positions_al_kinder_kinder_bl_land_011) },
    { vertex_arrays_al_kinder_kinder_bl_land_011_fields_1(colors0_al_kinder_kinder_bl_land_011) },
    { vertex_arrays_al_kinder_kinder_bl_land_011_fields_2(uv0_al_kinder_kinder_bl_land_011) },
    { vertex_arrays_al_kinder_kinder_bl_land_011_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_011_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_011_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_011_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_011_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_011_mesh0[256] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_011_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_011_mesh1[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_011_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_011[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_011.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_011_fields_0(transparent_materials_al_kinder_kinder_bl_land_011_mesh0, transparent_display_list_al_kinder_kinder_bl_land_011_mesh0) },
    { transparent_meshes_al_kinder_kinder_bl_land_011_fields_1(transparent_materials_al_kinder_kinder_bl_land_011_mesh1, transparent_display_list_al_kinder_kinder_bl_land_011_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_011 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_011.inc"
    model_al_kinder_kinder_bl_land_011_fields_0(vertex_arrays_al_kinder_kinder_bl_land_011, NULL, NULL, transparent_meshes_al_kinder_kinder_bl_land_011)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_011 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_011.inc"
    object_al_kinder_kinder_bl_land_011_fields_0(&model_al_kinder_kinder_bl_land_011, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_010[73] = {
ASSET_positions_al_kinder_kinder_bl_land_010
};

Uint32 colors0_al_kinder_kinder_bl_land_010[73] = {
ASSET_colors0_al_kinder_kinder_bl_land_010
};

NJS_TEX uv0_al_kinder_kinder_bl_land_010[92] = {
ASSET_uv0_al_kinder_kinder_bl_land_010
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_010[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_010.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_010_fields_0(positions_al_kinder_kinder_bl_land_010) },
    { vertex_arrays_al_kinder_kinder_bl_land_010_fields_1(colors0_al_kinder_kinder_bl_land_010) },
    { vertex_arrays_al_kinder_kinder_bl_land_010_fields_2(uv0_al_kinder_kinder_bl_land_010) },
    { vertex_arrays_al_kinder_kinder_bl_land_010_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_010_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_010_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_010_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_010_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_010_mesh0[320] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_010_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_010_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_010_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_010[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_010.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_010_fields_0(opaque_materials_al_kinder_kinder_bl_land_010_mesh0, opaque_display_list_al_kinder_kinder_bl_land_010_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_010_fields_1(opaque_materials_al_kinder_kinder_bl_land_010_mesh1, opaque_display_list_al_kinder_kinder_bl_land_010_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_010_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_010_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_010_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_010_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_010[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_010.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_010_fields_0(transparent_materials_al_kinder_kinder_bl_land_010_mesh0, transparent_display_list_al_kinder_kinder_bl_land_010_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_010 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_010.inc"
    model_al_kinder_kinder_bl_land_010_fields_0(vertex_arrays_al_kinder_kinder_bl_land_010, NULL, opaque_meshes_al_kinder_kinder_bl_land_010, transparent_meshes_al_kinder_kinder_bl_land_010)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_010 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_010.inc"
    object_al_kinder_kinder_bl_land_010_fields_0(&model_al_kinder_kinder_bl_land_010, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_009[160] = {
ASSET_positions_al_kinder_kinder_bl_land_009
};

Uint32 colors0_al_kinder_kinder_bl_land_009[160] = {
ASSET_colors0_al_kinder_kinder_bl_land_009
};

NJS_TEX uv0_al_kinder_kinder_bl_land_009[180] = {
ASSET_uv0_al_kinder_kinder_bl_land_009
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_009[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_009.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_009_fields_0(positions_al_kinder_kinder_bl_land_009) },
    { vertex_arrays_al_kinder_kinder_bl_land_009_fields_1(colors0_al_kinder_kinder_bl_land_009) },
    { vertex_arrays_al_kinder_kinder_bl_land_009_fields_2(uv0_al_kinder_kinder_bl_land_009) },
    { vertex_arrays_al_kinder_kinder_bl_land_009_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_009_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_009_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_009_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_009_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_009_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_009_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_009_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_009_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_009[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_009.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_009_fields_0(opaque_materials_al_kinder_kinder_bl_land_009_mesh0, opaque_display_list_al_kinder_kinder_bl_land_009_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_009_fields_1(opaque_materials_al_kinder_kinder_bl_land_009_mesh1, opaque_display_list_al_kinder_kinder_bl_land_009_mesh1) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_009_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_009_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_009_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_009_mesh1
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_009_mesh2[1] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_009_mesh2
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_009_mesh3[1] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_009_mesh3
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_009_mesh0[224] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_009_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_009_mesh1[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_009_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_009_mesh2[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_009_mesh2
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_009_mesh3[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_009_mesh3
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_009[4] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_009.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_009_fields_0(transparent_materials_al_kinder_kinder_bl_land_009_mesh0, transparent_display_list_al_kinder_kinder_bl_land_009_mesh0) },
    { transparent_meshes_al_kinder_kinder_bl_land_009_fields_1(transparent_materials_al_kinder_kinder_bl_land_009_mesh1, transparent_display_list_al_kinder_kinder_bl_land_009_mesh1) },
    { transparent_meshes_al_kinder_kinder_bl_land_009_fields_2(transparent_materials_al_kinder_kinder_bl_land_009_mesh2, transparent_display_list_al_kinder_kinder_bl_land_009_mesh2) },
    { transparent_meshes_al_kinder_kinder_bl_land_009_fields_3(transparent_materials_al_kinder_kinder_bl_land_009_mesh3, transparent_display_list_al_kinder_kinder_bl_land_009_mesh3) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_009 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_009.inc"
    model_al_kinder_kinder_bl_land_009_fields_0(vertex_arrays_al_kinder_kinder_bl_land_009, NULL, opaque_meshes_al_kinder_kinder_bl_land_009, transparent_meshes_al_kinder_kinder_bl_land_009)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_009 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_009.inc"
    object_al_kinder_kinder_bl_land_009_fields_0(&model_al_kinder_kinder_bl_land_009, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_008[61] = {
ASSET_positions_al_kinder_kinder_bl_land_008
};

Uint32 colors0_al_kinder_kinder_bl_land_008[61] = {
ASSET_colors0_al_kinder_kinder_bl_land_008
};

NJS_TEX uv0_al_kinder_kinder_bl_land_008[76] = {
ASSET_uv0_al_kinder_kinder_bl_land_008
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_008[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_008.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_008_fields_0(positions_al_kinder_kinder_bl_land_008) },
    { vertex_arrays_al_kinder_kinder_bl_land_008_fields_1(colors0_al_kinder_kinder_bl_land_008) },
    { vertex_arrays_al_kinder_kinder_bl_land_008_fields_2(uv0_al_kinder_kinder_bl_land_008) },
    { vertex_arrays_al_kinder_kinder_bl_land_008_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_008_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_008_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_008_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_008_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_008_mesh2[3] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_008_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_008_mesh3[3] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_008_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_008_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_008_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_008_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_008_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_008_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_008_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_008_mesh3[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_008_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_008[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_008.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_008_fields_0(opaque_materials_al_kinder_kinder_bl_land_008_mesh0, opaque_display_list_al_kinder_kinder_bl_land_008_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_008_fields_1(opaque_materials_al_kinder_kinder_bl_land_008_mesh1, opaque_display_list_al_kinder_kinder_bl_land_008_mesh1) },
    { opaque_meshes_al_kinder_kinder_bl_land_008_fields_2(opaque_materials_al_kinder_kinder_bl_land_008_mesh2, opaque_display_list_al_kinder_kinder_bl_land_008_mesh2) },
    { opaque_meshes_al_kinder_kinder_bl_land_008_fields_3(opaque_materials_al_kinder_kinder_bl_land_008_mesh3, opaque_display_list_al_kinder_kinder_bl_land_008_mesh3) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_008_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_008_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_008_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_008_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_008_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_008_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_008_mesh1[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_008_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_008[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_008.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_008_fields_0(transparent_materials_al_kinder_kinder_bl_land_008_mesh0, transparent_display_list_al_kinder_kinder_bl_land_008_mesh0) },
    { transparent_meshes_al_kinder_kinder_bl_land_008_fields_1(transparent_materials_al_kinder_kinder_bl_land_008_mesh1, transparent_display_list_al_kinder_kinder_bl_land_008_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_008 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_008.inc"
    model_al_kinder_kinder_bl_land_008_fields_0(vertex_arrays_al_kinder_kinder_bl_land_008, NULL, opaque_meshes_al_kinder_kinder_bl_land_008, transparent_meshes_al_kinder_kinder_bl_land_008)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_008 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_008.inc"
    object_al_kinder_kinder_bl_land_008_fields_0(&model_al_kinder_kinder_bl_land_008, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_007[47] = {
ASSET_positions_al_kinder_kinder_bl_land_007
};

Uint32 colors0_al_kinder_kinder_bl_land_007[47] = {
ASSET_colors0_al_kinder_kinder_bl_land_007
};

NJS_TEX uv0_al_kinder_kinder_bl_land_007[70] = {
ASSET_uv0_al_kinder_kinder_bl_land_007
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_007[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_007.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_007_fields_0(positions_al_kinder_kinder_bl_land_007) },
    { vertex_arrays_al_kinder_kinder_bl_land_007_fields_1(colors0_al_kinder_kinder_bl_land_007) },
    { vertex_arrays_al_kinder_kinder_bl_land_007_fields_2(uv0_al_kinder_kinder_bl_land_007) },
    { vertex_arrays_al_kinder_kinder_bl_land_007_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_007_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_007_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_007_mesh1[2] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_007_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_007_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_007_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_007_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_007_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_007_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_007_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_007_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_007_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_007_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_007_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_007_mesh3[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_007_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_007[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_007.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_007_fields_0(opaque_materials_al_kinder_kinder_bl_land_007_mesh0, opaque_display_list_al_kinder_kinder_bl_land_007_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_007_fields_1(opaque_materials_al_kinder_kinder_bl_land_007_mesh1, opaque_display_list_al_kinder_kinder_bl_land_007_mesh1) },
    { opaque_meshes_al_kinder_kinder_bl_land_007_fields_2(opaque_materials_al_kinder_kinder_bl_land_007_mesh2, opaque_display_list_al_kinder_kinder_bl_land_007_mesh2) },
    { opaque_meshes_al_kinder_kinder_bl_land_007_fields_3(opaque_materials_al_kinder_kinder_bl_land_007_mesh3, opaque_display_list_al_kinder_kinder_bl_land_007_mesh3) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_007 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_007.inc"
    model_al_kinder_kinder_bl_land_007_fields_0(vertex_arrays_al_kinder_kinder_bl_land_007, NULL, opaque_meshes_al_kinder_kinder_bl_land_007, NULL)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_007 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_007.inc"
    object_al_kinder_kinder_bl_land_007_fields_0(&model_al_kinder_kinder_bl_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_006[65] = {
ASSET_positions_al_kinder_kinder_bl_land_006
};

Uint32 colors0_al_kinder_kinder_bl_land_006[65] = {
ASSET_colors0_al_kinder_kinder_bl_land_006
};

NJS_TEX uv0_al_kinder_kinder_bl_land_006[78] = {
ASSET_uv0_al_kinder_kinder_bl_land_006
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_006[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_006.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_006_fields_0(positions_al_kinder_kinder_bl_land_006) },
    { vertex_arrays_al_kinder_kinder_bl_land_006_fields_1(colors0_al_kinder_kinder_bl_land_006) },
    { vertex_arrays_al_kinder_kinder_bl_land_006_fields_2(uv0_al_kinder_kinder_bl_land_006) },
    { vertex_arrays_al_kinder_kinder_bl_land_006_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_006_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_006_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_006_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_006_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_006_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_006_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_006_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_006_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_006_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_006_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_006_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_006_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_006[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_006.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_006_fields_0(opaque_materials_al_kinder_kinder_bl_land_006_mesh0, opaque_display_list_al_kinder_kinder_bl_land_006_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_006_fields_1(opaque_materials_al_kinder_kinder_bl_land_006_mesh1, opaque_display_list_al_kinder_kinder_bl_land_006_mesh1) },
    { opaque_meshes_al_kinder_kinder_bl_land_006_fields_2(opaque_materials_al_kinder_kinder_bl_land_006_mesh2, opaque_display_list_al_kinder_kinder_bl_land_006_mesh2) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_006 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_006.inc"
    model_al_kinder_kinder_bl_land_006_fields_0(vertex_arrays_al_kinder_kinder_bl_land_006, NULL, opaque_meshes_al_kinder_kinder_bl_land_006, NULL)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_006 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_006.inc"
    object_al_kinder_kinder_bl_land_006_fields_0(&model_al_kinder_kinder_bl_land_006, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_005[8] = {
ASSET_positions_al_kinder_kinder_bl_land_005
};

Uint32 colors0_al_kinder_kinder_bl_land_005[8] = {
ASSET_colors0_al_kinder_kinder_bl_land_005
};

NJS_TEX uv0_al_kinder_kinder_bl_land_005[8] = {
ASSET_uv0_al_kinder_kinder_bl_land_005
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_005[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_005.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_005_fields_0(positions_al_kinder_kinder_bl_land_005) },
    { vertex_arrays_al_kinder_kinder_bl_land_005_fields_1(colors0_al_kinder_kinder_bl_land_005) },
    { vertex_arrays_al_kinder_kinder_bl_land_005_fields_2(uv0_al_kinder_kinder_bl_land_005) },
    { vertex_arrays_al_kinder_kinder_bl_land_005_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_005_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_005_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_005_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_005_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_005[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_005.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_005_fields_0(transparent_materials_al_kinder_kinder_bl_land_005_mesh0, transparent_display_list_al_kinder_kinder_bl_land_005_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_005 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_005.inc"
    model_al_kinder_kinder_bl_land_005_fields_0(vertex_arrays_al_kinder_kinder_bl_land_005, NULL, NULL, transparent_meshes_al_kinder_kinder_bl_land_005)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_005 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_005.inc"
    object_al_kinder_kinder_bl_land_005_fields_0(&model_al_kinder_kinder_bl_land_005, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_004[38] = {
ASSET_positions_al_kinder_kinder_bl_land_004
};

Uint32 colors0_al_kinder_kinder_bl_land_004[38] = {
ASSET_colors0_al_kinder_kinder_bl_land_004
};

NJS_TEX uv0_al_kinder_kinder_bl_land_004[38] = {
ASSET_uv0_al_kinder_kinder_bl_land_004
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_004[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_004.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_004_fields_0(positions_al_kinder_kinder_bl_land_004) },
    { vertex_arrays_al_kinder_kinder_bl_land_004_fields_1(colors0_al_kinder_kinder_bl_land_004) },
    { vertex_arrays_al_kinder_kinder_bl_land_004_fields_2(uv0_al_kinder_kinder_bl_land_004) },
    { vertex_arrays_al_kinder_kinder_bl_land_004_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_004_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_004_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_004_mesh1[2] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_004_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_004_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_004_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_004_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_004_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_004[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_004.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_004_fields_0(opaque_materials_al_kinder_kinder_bl_land_004_mesh0, opaque_display_list_al_kinder_kinder_bl_land_004_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_004_fields_1(opaque_materials_al_kinder_kinder_bl_land_004_mesh1, opaque_display_list_al_kinder_kinder_bl_land_004_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_004 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_004.inc"
    model_al_kinder_kinder_bl_land_004_fields_0(vertex_arrays_al_kinder_kinder_bl_land_004, NULL, opaque_meshes_al_kinder_kinder_bl_land_004, NULL)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_004 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_004.inc"
    object_al_kinder_kinder_bl_land_004_fields_0(&model_al_kinder_kinder_bl_land_004, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_003[189] = {
ASSET_positions_al_kinder_kinder_bl_land_003
};

Uint32 colors0_al_kinder_kinder_bl_land_003[189] = {
ASSET_colors0_al_kinder_kinder_bl_land_003
};

NJS_TEX uv0_al_kinder_kinder_bl_land_003[319] = {
ASSET_uv0_al_kinder_kinder_bl_land_003
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_003[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_003.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_003_fields_0(positions_al_kinder_kinder_bl_land_003) },
    { vertex_arrays_al_kinder_kinder_bl_land_003_fields_1(colors0_al_kinder_kinder_bl_land_003) },
    { vertex_arrays_al_kinder_kinder_bl_land_003_fields_2(uv0_al_kinder_kinder_bl_land_003) },
    { vertex_arrays_al_kinder_kinder_bl_land_003_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_003_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_003_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_003_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_003_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_003_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_003_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_003_mesh3[2] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_003_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_003_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_003_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_003_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_003_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_003_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh1[576] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_003_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh2[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_003_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh3[416] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_003_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh4[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_003_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_003_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_003_mesh5
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_003[6] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_003.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_003_fields_0(opaque_materials_al_kinder_kinder_bl_land_003_mesh0, opaque_display_list_al_kinder_kinder_bl_land_003_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_003_fields_1(opaque_materials_al_kinder_kinder_bl_land_003_mesh1, opaque_display_list_al_kinder_kinder_bl_land_003_mesh1) },
    { opaque_meshes_al_kinder_kinder_bl_land_003_fields_2(opaque_materials_al_kinder_kinder_bl_land_003_mesh2, opaque_display_list_al_kinder_kinder_bl_land_003_mesh2) },
    { opaque_meshes_al_kinder_kinder_bl_land_003_fields_3(opaque_materials_al_kinder_kinder_bl_land_003_mesh3, opaque_display_list_al_kinder_kinder_bl_land_003_mesh3) },
    { opaque_meshes_al_kinder_kinder_bl_land_003_fields_4(opaque_materials_al_kinder_kinder_bl_land_003_mesh4, opaque_display_list_al_kinder_kinder_bl_land_003_mesh4) },
    { opaque_meshes_al_kinder_kinder_bl_land_003_fields_5(opaque_materials_al_kinder_kinder_bl_land_003_mesh5, opaque_display_list_al_kinder_kinder_bl_land_003_mesh5) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_003_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_003_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_003_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_003_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_003[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_003.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_003_fields_0(transparent_materials_al_kinder_kinder_bl_land_003_mesh0, transparent_display_list_al_kinder_kinder_bl_land_003_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_003 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_003.inc"
    model_al_kinder_kinder_bl_land_003_fields_0(vertex_arrays_al_kinder_kinder_bl_land_003, NULL, opaque_meshes_al_kinder_kinder_bl_land_003, transparent_meshes_al_kinder_kinder_bl_land_003)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_003 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_003.inc"
    object_al_kinder_kinder_bl_land_003_fields_0(&model_al_kinder_kinder_bl_land_003, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_002[8] = {
ASSET_positions_al_kinder_kinder_bl_land_002
};

NJS_VECTOR normals_al_kinder_kinder_bl_land_002[8] = {
ASSET_normals_al_kinder_kinder_bl_land_002
};

NJS_TEX uv0_al_kinder_kinder_bl_land_002[8] = {
ASSET_uv0_al_kinder_kinder_bl_land_002
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_002[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_002.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_002_fields_0(positions_al_kinder_kinder_bl_land_002) },
    { vertex_arrays_al_kinder_kinder_bl_land_002_fields_1(normals_al_kinder_kinder_bl_land_002) },
    { vertex_arrays_al_kinder_kinder_bl_land_002_fields_2(uv0_al_kinder_kinder_bl_land_002) },
    { vertex_arrays_al_kinder_kinder_bl_land_002_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_002_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_002_mesh0
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_bl_land_002_mesh1[1] = {
ASSET_transparent_materials_al_kinder_kinder_bl_land_002_mesh1
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_002_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_002_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_bl_land_002_mesh1[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_bl_land_002_mesh1
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_bl_land_002[2] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_bl_land_002.inc"
    { transparent_meshes_al_kinder_kinder_bl_land_002_fields_0(transparent_materials_al_kinder_kinder_bl_land_002_mesh0, transparent_display_list_al_kinder_kinder_bl_land_002_mesh0) },
    { transparent_meshes_al_kinder_kinder_bl_land_002_fields_1(transparent_materials_al_kinder_kinder_bl_land_002_mesh1, transparent_display_list_al_kinder_kinder_bl_land_002_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_002 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_002.inc"
    model_al_kinder_kinder_bl_land_002_fields_0(vertex_arrays_al_kinder_kinder_bl_land_002, NULL, NULL, transparent_meshes_al_kinder_kinder_bl_land_002)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_002 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_002.inc"
    object_al_kinder_kinder_bl_land_002_fields_0(&model_al_kinder_kinder_bl_land_002, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_001[174] = {
ASSET_positions_al_kinder_kinder_bl_land_001
};

Uint32 colors0_al_kinder_kinder_bl_land_001[174] = {
ASSET_colors0_al_kinder_kinder_bl_land_001
};

NJS_TEX uv0_al_kinder_kinder_bl_land_001[206] = {
ASSET_uv0_al_kinder_kinder_bl_land_001
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_001[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_001.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_001_fields_0(positions_al_kinder_kinder_bl_land_001) },
    { vertex_arrays_al_kinder_kinder_bl_land_001_fields_1(colors0_al_kinder_kinder_bl_land_001) },
    { vertex_arrays_al_kinder_kinder_bl_land_001_fields_2(uv0_al_kinder_kinder_bl_land_001) },
    { vertex_arrays_al_kinder_kinder_bl_land_001_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_001_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_001_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_001_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_001_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_001_mesh0[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_001_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_001_mesh1[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_001_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_001[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_001.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_001_fields_0(opaque_materials_al_kinder_kinder_bl_land_001_mesh0, opaque_display_list_al_kinder_kinder_bl_land_001_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_001_fields_1(opaque_materials_al_kinder_kinder_bl_land_001_mesh1, opaque_display_list_al_kinder_kinder_bl_land_001_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_001 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_001.inc"
    model_al_kinder_kinder_bl_land_001_fields_0(vertex_arrays_al_kinder_kinder_bl_land_001, NULL, opaque_meshes_al_kinder_kinder_bl_land_001, NULL)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_001 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_001.inc"
    object_al_kinder_kinder_bl_land_001_fields_0(&model_al_kinder_kinder_bl_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_bl_land_000[211] = {
ASSET_positions_al_kinder_kinder_bl_land_000
};

Uint32 colors0_al_kinder_kinder_bl_land_000[211] = {
ASSET_colors0_al_kinder_kinder_bl_land_000
};

NJS_TEX uv0_al_kinder_kinder_bl_land_000[312] = {
ASSET_uv0_al_kinder_kinder_bl_land_000
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_bl_land_000[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_bl_land_000.inc"
    { vertex_arrays_al_kinder_kinder_bl_land_000_fields_0(positions_al_kinder_kinder_bl_land_000) },
    { vertex_arrays_al_kinder_kinder_bl_land_000_fields_1(colors0_al_kinder_kinder_bl_land_000) },
    { vertex_arrays_al_kinder_kinder_bl_land_000_fields_2(uv0_al_kinder_kinder_bl_land_000) },
    { vertex_arrays_al_kinder_kinder_bl_land_000_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_000_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_000_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_000_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_000_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_000_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_000_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_bl_land_000_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_bl_land_000_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_000_mesh0[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_000_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_000_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_000_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_000_mesh2[288] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_000_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_bl_land_000_mesh3[608] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_bl_land_000_mesh3
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_bl_land_000[4] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_bl_land_000.inc"
    { opaque_meshes_al_kinder_kinder_bl_land_000_fields_0(opaque_materials_al_kinder_kinder_bl_land_000_mesh0, opaque_display_list_al_kinder_kinder_bl_land_000_mesh0) },
    { opaque_meshes_al_kinder_kinder_bl_land_000_fields_1(opaque_materials_al_kinder_kinder_bl_land_000_mesh1, opaque_display_list_al_kinder_kinder_bl_land_000_mesh1) },
    { opaque_meshes_al_kinder_kinder_bl_land_000_fields_2(opaque_materials_al_kinder_kinder_bl_land_000_mesh2, opaque_display_list_al_kinder_kinder_bl_land_000_mesh2) },
    { opaque_meshes_al_kinder_kinder_bl_land_000_fields_3(opaque_materials_al_kinder_kinder_bl_land_000_mesh3, opaque_display_list_al_kinder_kinder_bl_land_000_mesh3) },
};

GJS_MODEL model_al_kinder_kinder_bl_land_000 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_bl_land_000.inc"
    model_al_kinder_kinder_bl_land_000_fields_0(vertex_arrays_al_kinder_kinder_bl_land_000, NULL, opaque_meshes_al_kinder_kinder_bl_land_000, NULL)
};

GJS_OBJECT object_al_kinder_kinder_bl_land_000 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_bl_land_000.inc"
    object_al_kinder_kinder_bl_land_000_fields_0(&model_al_kinder_kinder_bl_land_000, NULL, NULL)
};
