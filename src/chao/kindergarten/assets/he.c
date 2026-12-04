#include "assets/ChaoStgKinder/he.inc"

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
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh2[128];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh3[224];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh4[128];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh5[512];
extern Uint8 transparent_display_list_al_kinder_kinder_he_land_017_mesh0[32];
extern Uint8 chaostgkinder_he_byte_stream_01[288];
extern Uint8 chaostgkinder_he_byte_stream_02[128];
extern Uint8 chaostgkinder_he_byte_stream_03[224];
extern Uint8 chaostgkinder_he_byte_stream_04[288];
extern Uint8 chaostgkinder_he_byte_stream_05[544];
extern Uint8 chaostgkinder_he_byte_stream_06[32];
extern Uint8 chaostgkinder_he_byte_stream_07[192];
extern Uint8 chaostgkinder_he_byte_stream_08[64];
extern Uint8 chaostgkinder_he_byte_stream_09[32];
extern Uint8 chaostgkinder_he_byte_stream_10[64];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_012_mesh0[576];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_011_mesh0[96];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_011_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_011_mesh2[672];
extern Uint8 transparent_display_list_al_kinder_kinder_he_land_011_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_010_mesh0[192];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_010_mesh1[128];
extern Uint8 transparent_display_list_al_kinder_kinder_he_land_009_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh0[96];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh2[160];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh3[192];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh4[96];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh5[64];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh6[96];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh7[480];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh8[160];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh9[64];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh10[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_007_mesh0[128];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh0[160];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh2[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh3[96];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh4[192];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh5[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh6[160];
extern Uint8 transparent_display_list_al_kinder_kinder_he_land_006_mesh0[96];
extern Uint8 chaostgkinder_he_byte_stream_11[192];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh0[352];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh1[192];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh3[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh4[64];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh5[96];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh6[128];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_002_mesh0[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_002_mesh1[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh0[224];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh1[96];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh2[128];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh3[160];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh4[160];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh5[64];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh6[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_000_mesh0[256];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_000_mesh1[64];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_000_mesh2[64];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_000_mesh3[32];
extern Uint8 opaque_display_list_al_kinder_kinder_he_land_000_mesh4[32];

extern const char chaostgkinder_he_cs_book_02_texture_name[];
extern const char chaostgkinder_he_cs_gold_01_texture_name[];
extern const char texname_al_kinder_kin_dobed1[];
extern const char texname_al_kinder_kin_dobed2[];
extern const char texname_al_kinder_kin_dobed3[];
extern const char texname_al_kinder_kin_dobed4[];
extern const char texname_al_kinder_kin_docurtain[];
extern const char texname_al_kinder_kin_dodesh1[];
extern const char texname_al_kinder_kin_dodesh2[];
extern const char texname_al_kinder_kin_dofloor[];
extern const char texname_al_kinder_kin_dogirlp[];
extern const char chaostgkinder_he_kin_doglass1_texture_name[];
extern const char texname_al_kinder_kin_doglass3[];
extern const char texname_al_kinder_kin_dohikidasi[];
extern const char texname_al_kinder_kin_dohikidasi2[];
extern const char texname_al_kinder_kin_doisu3[];
extern const char texname_al_kinder_kin_doisuasi[];
extern const char texname_al_kinder_kin_doisutire1[];
extern const char texname_al_kinder_kin_doisutire2[];
extern const char texname_al_kinder_kin_dokabe1[];
extern const char texname_al_kinder_kin_dokabe2[];
extern const char texname_al_kinder_kin_dokabe3[];
extern const char texname_al_kinder_kin_dolabel1[];
extern const char texname_al_kinder_kin_dolight[];
extern const char texname_al_kinder_kin_dopos1[];
extern const char texname_al_kinder_kin_dopos2[];
extern const char texname_al_kinder_kin_doshelf2[];
extern const char texname_al_kinder_kin_doshelf5[];
extern const char chaostgkinder_he_kin_kagebkaku_texture_name[];
extern const char chaostgkinder_he_kin_kagebmaru_texture_name[];
extern const char chaostgkinder_he_kin_kodesk2_texture_name[];
extern const char chaostgkinder_he_kin_kokami_texture_name[];
extern const char chaostgkinder_he_kin_kophotstand4_texture_name[];
extern const char chaostgkinder_he_kin_koribbon_texture_name[];
extern const char chaostgkinder_he_kin_prwsky_texture_name[];

NJS_TEXNAME chaostgkinder_he_texture_descriptors[35] __attribute__((aligned(32))) = {
#include "assets/ChaoStgKinder/chaostgkinder_he_texture_descriptors.inc"
    { chaostgkinder_he_texture_descriptors_fields_0((void *)chaostgkinder_he_cs_book_02_texture_name) },
    { chaostgkinder_he_texture_descriptors_fields_1((void *)chaostgkinder_he_cs_gold_01_texture_name) },
    { chaostgkinder_he_texture_descriptors_fields_2((void *)texname_al_kinder_kin_dobed1) },
    { chaostgkinder_he_texture_descriptors_fields_3((void *)texname_al_kinder_kin_dobed2) },
    { chaostgkinder_he_texture_descriptors_fields_4((void *)texname_al_kinder_kin_dobed3) },
    { chaostgkinder_he_texture_descriptors_fields_5((void *)texname_al_kinder_kin_dobed4) },
    { chaostgkinder_he_texture_descriptors_fields_6((void *)texname_al_kinder_kin_docurtain) },
    { chaostgkinder_he_texture_descriptors_fields_7((void *)texname_al_kinder_kin_dodesh1) },
    { chaostgkinder_he_texture_descriptors_fields_8((void *)texname_al_kinder_kin_dodesh2) },
    { chaostgkinder_he_texture_descriptors_fields_9((void *)texname_al_kinder_kin_dofloor) },
    { chaostgkinder_he_texture_descriptors_fields_10((void *)texname_al_kinder_kin_dogirlp) },
    { chaostgkinder_he_texture_descriptors_fields_11((void *)chaostgkinder_he_kin_doglass1_texture_name) },
    { chaostgkinder_he_texture_descriptors_fields_12((void *)texname_al_kinder_kin_doglass3) },
    { chaostgkinder_he_texture_descriptors_fields_13((void *)texname_al_kinder_kin_dohikidasi) },
    { chaostgkinder_he_texture_descriptors_fields_14((void *)texname_al_kinder_kin_dohikidasi2) },
    { chaostgkinder_he_texture_descriptors_fields_15((void *)texname_al_kinder_kin_doisu3) },
    { chaostgkinder_he_texture_descriptors_fields_16((void *)texname_al_kinder_kin_doisuasi) },
    { chaostgkinder_he_texture_descriptors_fields_17((void *)texname_al_kinder_kin_doisutire1) },
    { chaostgkinder_he_texture_descriptors_fields_18((void *)texname_al_kinder_kin_doisutire2) },
    { chaostgkinder_he_texture_descriptors_fields_19((void *)texname_al_kinder_kin_dokabe1) },
    { chaostgkinder_he_texture_descriptors_fields_20((void *)texname_al_kinder_kin_dokabe2) },
    { chaostgkinder_he_texture_descriptors_fields_21((void *)texname_al_kinder_kin_dokabe3) },
    { chaostgkinder_he_texture_descriptors_fields_22((void *)texname_al_kinder_kin_dolabel1) },
    { chaostgkinder_he_texture_descriptors_fields_23((void *)texname_al_kinder_kin_dolight) },
    { chaostgkinder_he_texture_descriptors_fields_24((void *)texname_al_kinder_kin_dopos1) },
    { chaostgkinder_he_texture_descriptors_fields_25((void *)texname_al_kinder_kin_dopos2) },
    { chaostgkinder_he_texture_descriptors_fields_26((void *)texname_al_kinder_kin_doshelf2) },
    { chaostgkinder_he_texture_descriptors_fields_27((void *)texname_al_kinder_kin_doshelf5) },
    { chaostgkinder_he_texture_descriptors_fields_28((void *)chaostgkinder_he_kin_kagebkaku_texture_name) },
    { chaostgkinder_he_texture_descriptors_fields_29((void *)chaostgkinder_he_kin_kagebmaru_texture_name) },
    { chaostgkinder_he_texture_descriptors_fields_30((void *)chaostgkinder_he_kin_kodesk2_texture_name) },
    { chaostgkinder_he_texture_descriptors_fields_31((void *)chaostgkinder_he_kin_kokami_texture_name) },
    { chaostgkinder_he_texture_descriptors_fields_32((void *)chaostgkinder_he_kin_kophotstand4_texture_name) },
    { chaostgkinder_he_texture_descriptors_fields_33((void *)chaostgkinder_he_kin_koribbon_texture_name) },
    { chaostgkinder_he_texture_descriptors_fields_34((void *)chaostgkinder_he_kin_prwsky_texture_name) },
};
NJS_TEXLIST chaostgkinder_he_texture_list = {
#include "assets/ChaoStgKinder/chaostgkinder_he_texture_list.inc"
    chaostgkinder_he_texture_list_fields_0(chaostgkinder_he_texture_descriptors)
};

NJS_POINT3 chaostgkinder_he_positions[153] = {
ASSET_chaostgkinder_he_positions
};

NJS_VECTOR chaostgkinder_he_vectors[153] = {
ASSET_chaostgkinder_he_vectors
};

NJS_TEX chaostgkinder_he_uvs[284] = {
ASSET_chaostgkinder_he_uvs
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_017[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_017.inc"
    { vertex_arrays_al_kinder_kinder_he_land_017_fields_0(chaostgkinder_he_positions) },
    { vertex_arrays_al_kinder_kinder_he_land_017_fields_1(chaostgkinder_he_vectors) },
    { vertex_arrays_al_kinder_kinder_he_land_017_fields_2(chaostgkinder_he_uvs) },
    { vertex_arrays_al_kinder_kinder_he_land_017_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_017_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_017_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_017_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_017_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_017_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_017_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_017_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_017_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_017_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_017_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_017_mesh5[2] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_017_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_017_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_017_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_017_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh3[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_017_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh4[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_017_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_017_mesh5[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_017_mesh5
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_017[6] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_017.inc"
    { opaque_meshes_al_kinder_kinder_he_land_017_fields_0(opaque_materials_al_kinder_kinder_he_land_017_mesh0, opaque_display_list_al_kinder_kinder_he_land_017_mesh0) },
    { opaque_meshes_al_kinder_kinder_he_land_017_fields_1(opaque_materials_al_kinder_kinder_he_land_017_mesh1, opaque_display_list_al_kinder_kinder_he_land_017_mesh1) },
    { opaque_meshes_al_kinder_kinder_he_land_017_fields_2(opaque_materials_al_kinder_kinder_he_land_017_mesh2, opaque_display_list_al_kinder_kinder_he_land_017_mesh2) },
    { opaque_meshes_al_kinder_kinder_he_land_017_fields_3(opaque_materials_al_kinder_kinder_he_land_017_mesh3, opaque_display_list_al_kinder_kinder_he_land_017_mesh3) },
    { opaque_meshes_al_kinder_kinder_he_land_017_fields_4(opaque_materials_al_kinder_kinder_he_land_017_mesh4, opaque_display_list_al_kinder_kinder_he_land_017_mesh4) },
    { opaque_meshes_al_kinder_kinder_he_land_017_fields_5(opaque_materials_al_kinder_kinder_he_land_017_mesh5, opaque_display_list_al_kinder_kinder_he_land_017_mesh5) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_he_land_017_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_he_land_017_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_he_land_017_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_he_land_017_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_he_land_017[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_he_land_017.inc"
    { transparent_meshes_al_kinder_kinder_he_land_017_fields_0(transparent_materials_al_kinder_kinder_he_land_017_mesh0, transparent_display_list_al_kinder_kinder_he_land_017_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_he_land_017 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_017.inc"
    model_al_kinder_kinder_he_land_017_fields_0(vertex_arrays_al_kinder_kinder_he_land_017, NULL, opaque_meshes_al_kinder_kinder_he_land_017, transparent_meshes_al_kinder_kinder_he_land_017)
};

GJS_OBJECT object_al_kinder_kinder_he_land_017 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_017.inc"
    object_al_kinder_kinder_he_land_017_fields_0(&model_al_kinder_kinder_he_land_017, NULL, NULL)
};

NJS_POINT3 chaostgkinder_he_points_01[182] = {
ASSET_chaostgkinder_he_points_01
};

Uint32 chaostgkinder_he_unsigned_words_01[182] = {
ASSET_chaostgkinder_he_unsigned_words_01
};

NJS_TEX chaostgkinder_he_texcoords_01[354] = {
ASSET_chaostgkinder_he_texcoords_01
};

GJS_ARRAY chaostgkinder_he_vertex_components_01[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_he_vertex_components_01.inc"
    { chaostgkinder_he_vertex_components_01_fields_0(chaostgkinder_he_points_01) },
    { chaostgkinder_he_vertex_components_01_fields_1(chaostgkinder_he_unsigned_words_01) },
    { chaostgkinder_he_vertex_components_01_fields_2(chaostgkinder_he_texcoords_01) },
    { chaostgkinder_he_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_he_ginja_materials_01[10] = {
ASSET_chaostgkinder_he_ginja_materials_01
};

GJS_MATERIAL chaostgkinder_he_ginja_materials_02[1] = {
ASSET_chaostgkinder_he_ginja_materials_02
};

GJS_MATERIAL chaostgkinder_he_ginja_materials_03[1] = {
ASSET_chaostgkinder_he_ginja_materials_03
};

GJS_MATERIAL chaostgkinder_he_ginja_materials_04[2] = {
ASSET_chaostgkinder_he_ginja_materials_04
};

GJS_MATERIAL chaostgkinder_he_ginja_materials_05[3] = {
ASSET_chaostgkinder_he_ginja_materials_05
};

Uint8 chaostgkinder_he_byte_stream_01[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_01
};

Uint8 chaostgkinder_he_byte_stream_02[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_02
};

Uint8 chaostgkinder_he_byte_stream_03[224] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_03
};

Uint8 chaostgkinder_he_byte_stream_04[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_04
};

Uint8 chaostgkinder_he_byte_stream_05[544] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_05
};

GJS_MESHSET chaostgkinder_he_opaque_mesh_sets_01[5] = {
#include "assets/ChaoStgKinder/chaostgkinder_he_opaque_mesh_sets_01.inc"
    { chaostgkinder_he_opaque_mesh_sets_01_fields_0(chaostgkinder_he_ginja_materials_01, chaostgkinder_he_byte_stream_01) },
    { chaostgkinder_he_opaque_mesh_sets_01_fields_1(chaostgkinder_he_ginja_materials_02, chaostgkinder_he_byte_stream_02) },
    { chaostgkinder_he_opaque_mesh_sets_01_fields_2(chaostgkinder_he_ginja_materials_03, chaostgkinder_he_byte_stream_03) },
    { chaostgkinder_he_opaque_mesh_sets_01_fields_3(chaostgkinder_he_ginja_materials_04, chaostgkinder_he_byte_stream_04) },
    { chaostgkinder_he_opaque_mesh_sets_01_fields_4(chaostgkinder_he_ginja_materials_05, chaostgkinder_he_byte_stream_05) },
};

GJS_MATERIAL chaostgkinder_he_ginja_materials_06[10] = {
ASSET_chaostgkinder_he_ginja_materials_06
};

Uint8 chaostgkinder_he_byte_stream_06[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_06
};

GJS_MESHSET chaostgkinder_he_transparent_mesh_sets[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_he_transparent_mesh_sets.inc"
    { chaostgkinder_he_transparent_mesh_sets_fields_0(chaostgkinder_he_ginja_materials_06, chaostgkinder_he_byte_stream_06) },
};

GJS_MODEL chaostgkinder_he_model_01 = {
#include "assets/ChaoStgKinder/chaostgkinder_he_model_01.inc"
    chaostgkinder_he_model_01_fields_0(chaostgkinder_he_vertex_components_01, NULL, chaostgkinder_he_opaque_mesh_sets_01, chaostgkinder_he_transparent_mesh_sets)
};

GJS_OBJECT object_al_kinder_kinder_he_land_016 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_016.inc"
    object_al_kinder_kinder_he_land_016_fields_0(&chaostgkinder_he_model_01, NULL, NULL)
};

NJS_POINT3 chaostgkinder_he_points_02[36] = {
ASSET_chaostgkinder_he_points_02
};

Uint32 chaostgkinder_he_unsigned_words_02[36] = {
ASSET_chaostgkinder_he_unsigned_words_02
};

NJS_TEX chaostgkinder_he_texcoords_02[74] = {
ASSET_chaostgkinder_he_texcoords_02
};

GJS_ARRAY chaostgkinder_he_vertex_components_02[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_he_vertex_components_02.inc"
    { chaostgkinder_he_vertex_components_02_fields_0(chaostgkinder_he_points_02) },
    { chaostgkinder_he_vertex_components_02_fields_1(chaostgkinder_he_unsigned_words_02) },
    { chaostgkinder_he_vertex_components_02_fields_2(chaostgkinder_he_texcoords_02) },
    { chaostgkinder_he_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_he_ginja_materials_07[10] = {
ASSET_chaostgkinder_he_ginja_materials_07
};

GJS_MATERIAL chaostgkinder_he_ginja_materials_08[1] = {
ASSET_chaostgkinder_he_ginja_materials_08
};

Uint8 chaostgkinder_he_byte_stream_07[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_07
};

Uint8 chaostgkinder_he_byte_stream_08[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_08
};

Uint8 chaostgkinder_he_byte_stream_09[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_09
};

Uint8 chaostgkinder_he_byte_stream_10[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_10
};

GJS_MESHSET chaostgkinder_he_opaque_mesh_sets_02[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_he_opaque_mesh_sets_02.inc"
    { chaostgkinder_he_opaque_mesh_sets_02_fields_0(chaostgkinder_he_ginja_materials_07, chaostgkinder_he_byte_stream_07) },
    { chaostgkinder_he_opaque_mesh_sets_02_fields_1(NULL, chaostgkinder_he_byte_stream_08) },
    { chaostgkinder_he_opaque_mesh_sets_02_fields_2(NULL, chaostgkinder_he_byte_stream_09) },
    { chaostgkinder_he_opaque_mesh_sets_02_fields_3(chaostgkinder_he_ginja_materials_08, chaostgkinder_he_byte_stream_10) },
};

GJS_MODEL chaostgkinder_he_model_02 = {
#include "assets/ChaoStgKinder/chaostgkinder_he_model_02.inc"
    chaostgkinder_he_model_02_fields_0(chaostgkinder_he_vertex_components_02, NULL, chaostgkinder_he_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_014 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_014.inc"
    object_al_kinder_kinder_he_land_014_fields_0(&chaostgkinder_he_model_02, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_012[84] = {
ASSET_positions_al_kinder_kinder_he_land_012
};

Uint32 colors0_al_kinder_kinder_he_land_012[84] = {
ASSET_colors0_al_kinder_kinder_he_land_012
};

NJS_TEX uv0_al_kinder_kinder_he_land_012[128] = {
ASSET_uv0_al_kinder_kinder_he_land_012
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_012[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_012.inc"
    { vertex_arrays_al_kinder_kinder_he_land_012_fields_0(positions_al_kinder_kinder_he_land_012) },
    { vertex_arrays_al_kinder_kinder_he_land_012_fields_1(colors0_al_kinder_kinder_he_land_012) },
    { vertex_arrays_al_kinder_kinder_he_land_012_fields_2(uv0_al_kinder_kinder_he_land_012) },
    { vertex_arrays_al_kinder_kinder_he_land_012_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_012_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_012_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_012_mesh0[576] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_012_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_012[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_012.inc"
    { opaque_meshes_al_kinder_kinder_he_land_012_fields_0(opaque_materials_al_kinder_kinder_he_land_012_mesh0, opaque_display_list_al_kinder_kinder_he_land_012_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_he_land_012 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_012.inc"
    model_al_kinder_kinder_he_land_012_fields_0(vertex_arrays_al_kinder_kinder_he_land_012, NULL, opaque_meshes_al_kinder_kinder_he_land_012, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_012 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_012.inc"
    object_al_kinder_kinder_he_land_012_fields_0(&model_al_kinder_kinder_he_land_012, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_011[115] = {
ASSET_positions_al_kinder_kinder_he_land_011
};

Uint32 colors0_al_kinder_kinder_he_land_011[115] = {
ASSET_colors0_al_kinder_kinder_he_land_011
};

NJS_TEX uv0_al_kinder_kinder_he_land_011[200] = {
ASSET_uv0_al_kinder_kinder_he_land_011
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_011[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_011.inc"
    { vertex_arrays_al_kinder_kinder_he_land_011_fields_0(positions_al_kinder_kinder_he_land_011) },
    { vertex_arrays_al_kinder_kinder_he_land_011_fields_1(colors0_al_kinder_kinder_he_land_011) },
    { vertex_arrays_al_kinder_kinder_he_land_011_fields_2(uv0_al_kinder_kinder_he_land_011) },
    { vertex_arrays_al_kinder_kinder_he_land_011_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_011_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_011_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_011_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_011_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_011_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_011_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_011_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_011_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_011_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_011_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_011_mesh2[672] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_011_mesh2
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_011[3] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_011.inc"
    { opaque_meshes_al_kinder_kinder_he_land_011_fields_0(opaque_materials_al_kinder_kinder_he_land_011_mesh0, opaque_display_list_al_kinder_kinder_he_land_011_mesh0) },
    { opaque_meshes_al_kinder_kinder_he_land_011_fields_1(opaque_materials_al_kinder_kinder_he_land_011_mesh1, opaque_display_list_al_kinder_kinder_he_land_011_mesh1) },
    { opaque_meshes_al_kinder_kinder_he_land_011_fields_2(opaque_materials_al_kinder_kinder_he_land_011_mesh2, opaque_display_list_al_kinder_kinder_he_land_011_mesh2) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_he_land_011_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_he_land_011_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_he_land_011_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_he_land_011_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_he_land_011[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_he_land_011.inc"
    { transparent_meshes_al_kinder_kinder_he_land_011_fields_0(transparent_materials_al_kinder_kinder_he_land_011_mesh0, transparent_display_list_al_kinder_kinder_he_land_011_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_he_land_011 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_011.inc"
    model_al_kinder_kinder_he_land_011_fields_0(vertex_arrays_al_kinder_kinder_he_land_011, NULL, opaque_meshes_al_kinder_kinder_he_land_011, transparent_meshes_al_kinder_kinder_he_land_011)
};

GJS_OBJECT object_al_kinder_kinder_he_land_011 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_011.inc"
    object_al_kinder_kinder_he_land_011_fields_0(&model_al_kinder_kinder_he_land_011, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_010[62] = {
ASSET_positions_al_kinder_kinder_he_land_010
};

Uint32 colors0_al_kinder_kinder_he_land_010[62] = {
ASSET_colors0_al_kinder_kinder_he_land_010
};

NJS_TEX uv0_al_kinder_kinder_he_land_010[78] = {
ASSET_uv0_al_kinder_kinder_he_land_010
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_010[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_010.inc"
    { vertex_arrays_al_kinder_kinder_he_land_010_fields_0(positions_al_kinder_kinder_he_land_010) },
    { vertex_arrays_al_kinder_kinder_he_land_010_fields_1(colors0_al_kinder_kinder_he_land_010) },
    { vertex_arrays_al_kinder_kinder_he_land_010_fields_2(uv0_al_kinder_kinder_he_land_010) },
    { vertex_arrays_al_kinder_kinder_he_land_010_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_010_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_010_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_010_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_010_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_010_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_010_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_010_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_010_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_010[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_010.inc"
    { opaque_meshes_al_kinder_kinder_he_land_010_fields_0(opaque_materials_al_kinder_kinder_he_land_010_mesh0, opaque_display_list_al_kinder_kinder_he_land_010_mesh0) },
    { opaque_meshes_al_kinder_kinder_he_land_010_fields_1(opaque_materials_al_kinder_kinder_he_land_010_mesh1, opaque_display_list_al_kinder_kinder_he_land_010_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_he_land_010 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_010.inc"
    model_al_kinder_kinder_he_land_010_fields_0(vertex_arrays_al_kinder_kinder_he_land_010, NULL, opaque_meshes_al_kinder_kinder_he_land_010, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_010 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_010.inc"
    object_al_kinder_kinder_he_land_010_fields_0(&model_al_kinder_kinder_he_land_010, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_009[8] = {
ASSET_positions_al_kinder_kinder_he_land_009
};

NJS_VECTOR normals_al_kinder_kinder_he_land_009[8] = {
ASSET_normals_al_kinder_kinder_he_land_009
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_009[3] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_009.inc"
    { vertex_arrays_al_kinder_kinder_he_land_009_fields_0(positions_al_kinder_kinder_he_land_009) },
    { vertex_arrays_al_kinder_kinder_he_land_009_fields_1(normals_al_kinder_kinder_he_land_009) },
    { vertex_arrays_al_kinder_kinder_he_land_009_fields_2(NULL) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_he_land_009_mesh0[9] = {
ASSET_transparent_materials_al_kinder_kinder_he_land_009_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_he_land_009_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_he_land_009_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_he_land_009[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_he_land_009.inc"
    { transparent_meshes_al_kinder_kinder_he_land_009_fields_0(transparent_materials_al_kinder_kinder_he_land_009_mesh0, transparent_display_list_al_kinder_kinder_he_land_009_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_he_land_009 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_009.inc"
    model_al_kinder_kinder_he_land_009_fields_0(vertex_arrays_al_kinder_kinder_he_land_009, NULL, NULL, transparent_meshes_al_kinder_kinder_he_land_009)
};

GJS_OBJECT object_al_kinder_kinder_he_land_009 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_009.inc"
    object_al_kinder_kinder_he_land_009_fields_0(&model_al_kinder_kinder_he_land_009, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_008[185] = {
ASSET_positions_al_kinder_kinder_he_land_008
};

Uint32 colors0_al_kinder_kinder_he_land_008[185] = {
ASSET_colors0_al_kinder_kinder_he_land_008
};

NJS_TEX uv0_al_kinder_kinder_he_land_008[308] = {
ASSET_uv0_al_kinder_kinder_he_land_008
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_008[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_008.inc"
    { vertex_arrays_al_kinder_kinder_he_land_008_fields_0(positions_al_kinder_kinder_he_land_008) },
    { vertex_arrays_al_kinder_kinder_he_land_008_fields_1(colors0_al_kinder_kinder_he_land_008) },
    { vertex_arrays_al_kinder_kinder_he_land_008_fields_2(uv0_al_kinder_kinder_he_land_008) },
    { vertex_arrays_al_kinder_kinder_he_land_008_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_008_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_008_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_008_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_008_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_008_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_008_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_008_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_008_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_008_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_008_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_008_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_008_mesh6
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_008_mesh7[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_008_mesh7
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_008_mesh10[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_008_mesh10
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh2[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh3[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh4[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh6[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh7[480] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh7
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh8[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh8
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh9[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh9
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_008_mesh10[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_008_mesh10
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_008[11] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_008.inc"
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_0(opaque_materials_al_kinder_kinder_he_land_008_mesh0, opaque_display_list_al_kinder_kinder_he_land_008_mesh0) },
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_1(opaque_materials_al_kinder_kinder_he_land_008_mesh1, opaque_display_list_al_kinder_kinder_he_land_008_mesh1) },
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_2(opaque_materials_al_kinder_kinder_he_land_008_mesh2, opaque_display_list_al_kinder_kinder_he_land_008_mesh2) },
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_3(NULL, opaque_display_list_al_kinder_kinder_he_land_008_mesh3) },
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_4(opaque_materials_al_kinder_kinder_he_land_008_mesh4, opaque_display_list_al_kinder_kinder_he_land_008_mesh4) },
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_5(opaque_materials_al_kinder_kinder_he_land_008_mesh5, opaque_display_list_al_kinder_kinder_he_land_008_mesh5) },
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_6(opaque_materials_al_kinder_kinder_he_land_008_mesh6, opaque_display_list_al_kinder_kinder_he_land_008_mesh6) },
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_7(opaque_materials_al_kinder_kinder_he_land_008_mesh7, opaque_display_list_al_kinder_kinder_he_land_008_mesh7) },
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_8(NULL, opaque_display_list_al_kinder_kinder_he_land_008_mesh8) },
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_9(NULL, opaque_display_list_al_kinder_kinder_he_land_008_mesh9) },
    { opaque_meshes_al_kinder_kinder_he_land_008_fields_10(opaque_materials_al_kinder_kinder_he_land_008_mesh10, opaque_display_list_al_kinder_kinder_he_land_008_mesh10) },
};

GJS_MODEL model_al_kinder_kinder_he_land_008 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_008.inc"
    model_al_kinder_kinder_he_land_008_fields_0(vertex_arrays_al_kinder_kinder_he_land_008, NULL, opaque_meshes_al_kinder_kinder_he_land_008, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_008 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_008.inc"
    object_al_kinder_kinder_he_land_008_fields_0(&model_al_kinder_kinder_he_land_008, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_007[24] = {
ASSET_positions_al_kinder_kinder_he_land_007
};

Uint32 colors0_al_kinder_kinder_he_land_007[24] = {
ASSET_colors0_al_kinder_kinder_he_land_007
};

NJS_TEX uv0_al_kinder_kinder_he_land_007[36] = {
ASSET_uv0_al_kinder_kinder_he_land_007
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_007[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_007.inc"
    { vertex_arrays_al_kinder_kinder_he_land_007_fields_0(positions_al_kinder_kinder_he_land_007) },
    { vertex_arrays_al_kinder_kinder_he_land_007_fields_1(colors0_al_kinder_kinder_he_land_007) },
    { vertex_arrays_al_kinder_kinder_he_land_007_fields_2(uv0_al_kinder_kinder_he_land_007) },
    { vertex_arrays_al_kinder_kinder_he_land_007_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_007_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_007_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_007_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_007_mesh0
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_007[1] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_007.inc"
    { opaque_meshes_al_kinder_kinder_he_land_007_fields_0(opaque_materials_al_kinder_kinder_he_land_007_mesh0, opaque_display_list_al_kinder_kinder_he_land_007_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_he_land_007 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_007.inc"
    model_al_kinder_kinder_he_land_007_fields_0(vertex_arrays_al_kinder_kinder_he_land_007, NULL, opaque_meshes_al_kinder_kinder_he_land_007, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_007 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_007.inc"
    object_al_kinder_kinder_he_land_007_fields_0(&model_al_kinder_kinder_he_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_006[126] = {
ASSET_positions_al_kinder_kinder_he_land_006
};

Uint32 colors0_al_kinder_kinder_he_land_006[126] = {
ASSET_colors0_al_kinder_kinder_he_land_006
};

NJS_TEX uv0_al_kinder_kinder_he_land_006[176] = {
ASSET_uv0_al_kinder_kinder_he_land_006
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_006[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_006.inc"
    { vertex_arrays_al_kinder_kinder_he_land_006_fields_0(positions_al_kinder_kinder_he_land_006) },
    { vertex_arrays_al_kinder_kinder_he_land_006_fields_1(colors0_al_kinder_kinder_he_land_006) },
    { vertex_arrays_al_kinder_kinder_he_land_006_fields_2(uv0_al_kinder_kinder_he_land_006) },
    { vertex_arrays_al_kinder_kinder_he_land_006_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_006_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_006_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_006_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_006_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_006_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_006_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_006_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_006_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_006_mesh4[2] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_006_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_006_mesh5[2] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_006_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_006_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_006_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_006_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_006_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh2[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_006_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_006_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh4[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_006_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh5[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_006_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_006_mesh6[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_006_mesh6
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_006[7] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_006.inc"
    { opaque_meshes_al_kinder_kinder_he_land_006_fields_0(opaque_materials_al_kinder_kinder_he_land_006_mesh0, opaque_display_list_al_kinder_kinder_he_land_006_mesh0) },
    { opaque_meshes_al_kinder_kinder_he_land_006_fields_1(opaque_materials_al_kinder_kinder_he_land_006_mesh1, opaque_display_list_al_kinder_kinder_he_land_006_mesh1) },
    { opaque_meshes_al_kinder_kinder_he_land_006_fields_2(opaque_materials_al_kinder_kinder_he_land_006_mesh2, opaque_display_list_al_kinder_kinder_he_land_006_mesh2) },
    { opaque_meshes_al_kinder_kinder_he_land_006_fields_3(opaque_materials_al_kinder_kinder_he_land_006_mesh3, opaque_display_list_al_kinder_kinder_he_land_006_mesh3) },
    { opaque_meshes_al_kinder_kinder_he_land_006_fields_4(opaque_materials_al_kinder_kinder_he_land_006_mesh4, opaque_display_list_al_kinder_kinder_he_land_006_mesh4) },
    { opaque_meshes_al_kinder_kinder_he_land_006_fields_5(opaque_materials_al_kinder_kinder_he_land_006_mesh5, opaque_display_list_al_kinder_kinder_he_land_006_mesh5) },
    { opaque_meshes_al_kinder_kinder_he_land_006_fields_6(opaque_materials_al_kinder_kinder_he_land_006_mesh6, opaque_display_list_al_kinder_kinder_he_land_006_mesh6) },
};

GJS_MATERIAL transparent_materials_al_kinder_kinder_he_land_006_mesh0[10] = {
ASSET_transparent_materials_al_kinder_kinder_he_land_006_mesh0
};

Uint8 transparent_display_list_al_kinder_kinder_he_land_006_mesh0[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_kinder_kinder_he_land_006_mesh0
};

GJS_MESHSET transparent_meshes_al_kinder_kinder_he_land_006[1] = {
#include "assets/ChaoStgKinder/transparent_meshes_al_kinder_kinder_he_land_006.inc"
    { transparent_meshes_al_kinder_kinder_he_land_006_fields_0(transparent_materials_al_kinder_kinder_he_land_006_mesh0, transparent_display_list_al_kinder_kinder_he_land_006_mesh0) },
};

GJS_MODEL model_al_kinder_kinder_he_land_006 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_006.inc"
    model_al_kinder_kinder_he_land_006_fields_0(vertex_arrays_al_kinder_kinder_he_land_006, NULL, opaque_meshes_al_kinder_kinder_he_land_006, transparent_meshes_al_kinder_kinder_he_land_006)
};

GJS_OBJECT object_al_kinder_kinder_he_land_006 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_006.inc"
    object_al_kinder_kinder_he_land_006_fields_0(&model_al_kinder_kinder_he_land_006, NULL, NULL)
};

NJS_POINT3 chaostgkinder_he_points_03[25] = {
ASSET_chaostgkinder_he_points_03
};

Uint32 chaostgkinder_he_unsigned_words_03[25] = {
ASSET_chaostgkinder_he_unsigned_words_03
};

NJS_TEX chaostgkinder_he_texcoords_03[50] = {
ASSET_chaostgkinder_he_texcoords_03
};

GJS_ARRAY chaostgkinder_he_vertex_components_03[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_he_vertex_components_03.inc"
    { chaostgkinder_he_vertex_components_03_fields_0(chaostgkinder_he_points_03) },
    { chaostgkinder_he_vertex_components_03_fields_1(chaostgkinder_he_unsigned_words_03) },
    { chaostgkinder_he_vertex_components_03_fields_2(chaostgkinder_he_texcoords_03) },
    { chaostgkinder_he_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_he_ginja_materials_09[10] = {
ASSET_chaostgkinder_he_ginja_materials_09
};

Uint8 chaostgkinder_he_byte_stream_11[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_he_byte_stream_11
};

GJS_MESHSET chaostgkinder_he_opaque_mesh_sets_03[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_he_opaque_mesh_sets_03.inc"
    { chaostgkinder_he_opaque_mesh_sets_03_fields_0(chaostgkinder_he_ginja_materials_09, chaostgkinder_he_byte_stream_11) },
};

GJS_MODEL chaostgkinder_he_model_03 = {
#include "assets/ChaoStgKinder/chaostgkinder_he_model_03.inc"
    chaostgkinder_he_model_03_fields_0(chaostgkinder_he_vertex_components_03, NULL, chaostgkinder_he_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_005 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_005.inc"
    object_al_kinder_kinder_he_land_005_fields_0(&chaostgkinder_he_model_03, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_003[158] = {
ASSET_positions_al_kinder_kinder_he_land_003
};

Uint32 colors0_al_kinder_kinder_he_land_003[158] = {
ASSET_colors0_al_kinder_kinder_he_land_003
};

NJS_TEX uv0_al_kinder_kinder_he_land_003[222] = {
ASSET_uv0_al_kinder_kinder_he_land_003
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_003[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_003.inc"
    { vertex_arrays_al_kinder_kinder_he_land_003_fields_0(positions_al_kinder_kinder_he_land_003) },
    { vertex_arrays_al_kinder_kinder_he_land_003_fields_1(colors0_al_kinder_kinder_he_land_003) },
    { vertex_arrays_al_kinder_kinder_he_land_003_fields_2(uv0_al_kinder_kinder_he_land_003) },
    { vertex_arrays_al_kinder_kinder_he_land_003_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_003_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_003_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_003_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_003_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_003_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_003_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_003_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_003_mesh5
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_003_mesh6[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_003_mesh6
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh0[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_003_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_003_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_003_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh3[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_003_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh4[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_003_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh5[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_003_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_003_mesh6[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_003_mesh6
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_003[7] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_003.inc"
    { opaque_meshes_al_kinder_kinder_he_land_003_fields_0(opaque_materials_al_kinder_kinder_he_land_003_mesh0, opaque_display_list_al_kinder_kinder_he_land_003_mesh0) },
    { opaque_meshes_al_kinder_kinder_he_land_003_fields_1(opaque_materials_al_kinder_kinder_he_land_003_mesh1, opaque_display_list_al_kinder_kinder_he_land_003_mesh1) },
    { opaque_meshes_al_kinder_kinder_he_land_003_fields_2(NULL, opaque_display_list_al_kinder_kinder_he_land_003_mesh2) },
    { opaque_meshes_al_kinder_kinder_he_land_003_fields_3(NULL, opaque_display_list_al_kinder_kinder_he_land_003_mesh3) },
    { opaque_meshes_al_kinder_kinder_he_land_003_fields_4(opaque_materials_al_kinder_kinder_he_land_003_mesh4, opaque_display_list_al_kinder_kinder_he_land_003_mesh4) },
    { opaque_meshes_al_kinder_kinder_he_land_003_fields_5(opaque_materials_al_kinder_kinder_he_land_003_mesh5, opaque_display_list_al_kinder_kinder_he_land_003_mesh5) },
    { opaque_meshes_al_kinder_kinder_he_land_003_fields_6(opaque_materials_al_kinder_kinder_he_land_003_mesh6, opaque_display_list_al_kinder_kinder_he_land_003_mesh6) },
};

GJS_MODEL model_al_kinder_kinder_he_land_003 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_003.inc"
    model_al_kinder_kinder_he_land_003_fields_0(vertex_arrays_al_kinder_kinder_he_land_003, NULL, opaque_meshes_al_kinder_kinder_he_land_003, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_003 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_003.inc"
    object_al_kinder_kinder_he_land_003_fields_0(&model_al_kinder_kinder_he_land_003, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_002[8] = {
ASSET_positions_al_kinder_kinder_he_land_002
};

Uint32 colors0_al_kinder_kinder_he_land_002[8] = {
ASSET_colors0_al_kinder_kinder_he_land_002
};

NJS_TEX uv0_al_kinder_kinder_he_land_002[8] = {
ASSET_uv0_al_kinder_kinder_he_land_002
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_002[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_002.inc"
    { vertex_arrays_al_kinder_kinder_he_land_002_fields_0(positions_al_kinder_kinder_he_land_002) },
    { vertex_arrays_al_kinder_kinder_he_land_002_fields_1(colors0_al_kinder_kinder_he_land_002) },
    { vertex_arrays_al_kinder_kinder_he_land_002_fields_2(uv0_al_kinder_kinder_he_land_002) },
    { vertex_arrays_al_kinder_kinder_he_land_002_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_002_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_002_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_002_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_002_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_002_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_002_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_002_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_002_mesh1
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_002[2] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_002.inc"
    { opaque_meshes_al_kinder_kinder_he_land_002_fields_0(opaque_materials_al_kinder_kinder_he_land_002_mesh0, opaque_display_list_al_kinder_kinder_he_land_002_mesh0) },
    { opaque_meshes_al_kinder_kinder_he_land_002_fields_1(opaque_materials_al_kinder_kinder_he_land_002_mesh1, opaque_display_list_al_kinder_kinder_he_land_002_mesh1) },
};

GJS_MODEL model_al_kinder_kinder_he_land_002 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_002.inc"
    model_al_kinder_kinder_he_land_002_fields_0(vertex_arrays_al_kinder_kinder_he_land_002, NULL, opaque_meshes_al_kinder_kinder_he_land_002, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_002 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_002.inc"
    object_al_kinder_kinder_he_land_002_fields_0(&model_al_kinder_kinder_he_land_002, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_001[122] = {
ASSET_positions_al_kinder_kinder_he_land_001
};

Uint32 colors0_al_kinder_kinder_he_land_001[122] = {
ASSET_colors0_al_kinder_kinder_he_land_001
};

NJS_TEX uv0_al_kinder_kinder_he_land_001[204] = {
ASSET_uv0_al_kinder_kinder_he_land_001
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_001[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_001.inc"
    { vertex_arrays_al_kinder_kinder_he_land_001_fields_0(positions_al_kinder_kinder_he_land_001) },
    { vertex_arrays_al_kinder_kinder_he_land_001_fields_1(colors0_al_kinder_kinder_he_land_001) },
    { vertex_arrays_al_kinder_kinder_he_land_001_fields_2(uv0_al_kinder_kinder_he_land_001) },
    { vertex_arrays_al_kinder_kinder_he_land_001_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_001_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_001_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_001_mesh1[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_001_mesh1
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_001_mesh2[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_001_mesh2
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_001_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_001_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_001_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_001_mesh4
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_001_mesh5[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_001_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_001_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_001_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh2[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_001_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh3[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_001_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh4[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_001_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_001_mesh5
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_001_mesh6[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_001_mesh6
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_001[7] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_001.inc"
    { opaque_meshes_al_kinder_kinder_he_land_001_fields_0(opaque_materials_al_kinder_kinder_he_land_001_mesh0, opaque_display_list_al_kinder_kinder_he_land_001_mesh0) },
    { opaque_meshes_al_kinder_kinder_he_land_001_fields_1(opaque_materials_al_kinder_kinder_he_land_001_mesh1, opaque_display_list_al_kinder_kinder_he_land_001_mesh1) },
    { opaque_meshes_al_kinder_kinder_he_land_001_fields_2(opaque_materials_al_kinder_kinder_he_land_001_mesh2, opaque_display_list_al_kinder_kinder_he_land_001_mesh2) },
    { opaque_meshes_al_kinder_kinder_he_land_001_fields_3(opaque_materials_al_kinder_kinder_he_land_001_mesh3, opaque_display_list_al_kinder_kinder_he_land_001_mesh3) },
    { opaque_meshes_al_kinder_kinder_he_land_001_fields_4(opaque_materials_al_kinder_kinder_he_land_001_mesh4, opaque_display_list_al_kinder_kinder_he_land_001_mesh4) },
    { opaque_meshes_al_kinder_kinder_he_land_001_fields_5(opaque_materials_al_kinder_kinder_he_land_001_mesh5, opaque_display_list_al_kinder_kinder_he_land_001_mesh5) },
    { opaque_meshes_al_kinder_kinder_he_land_001_fields_6(NULL, opaque_display_list_al_kinder_kinder_he_land_001_mesh6) },
};

GJS_MODEL model_al_kinder_kinder_he_land_001 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_001.inc"
    model_al_kinder_kinder_he_land_001_fields_0(vertex_arrays_al_kinder_kinder_he_land_001, NULL, opaque_meshes_al_kinder_kinder_he_land_001, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_001 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_001.inc"
    object_al_kinder_kinder_he_land_001_fields_0(&model_al_kinder_kinder_he_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_kinder_kinder_he_land_000[79] = {
ASSET_positions_al_kinder_kinder_he_land_000
};

Uint32 colors0_al_kinder_kinder_he_land_000[79] = {
ASSET_colors0_al_kinder_kinder_he_land_000
};

NJS_TEX uv0_al_kinder_kinder_he_land_000[96] = {
ASSET_uv0_al_kinder_kinder_he_land_000
};

GJS_ARRAY vertex_arrays_al_kinder_kinder_he_land_000[4] = {
#include "assets/ChaoStgKinder/vertex_arrays_al_kinder_kinder_he_land_000.inc"
    { vertex_arrays_al_kinder_kinder_he_land_000_fields_0(positions_al_kinder_kinder_he_land_000) },
    { vertex_arrays_al_kinder_kinder_he_land_000_fields_1(colors0_al_kinder_kinder_he_land_000) },
    { vertex_arrays_al_kinder_kinder_he_land_000_fields_2(uv0_al_kinder_kinder_he_land_000) },
    { vertex_arrays_al_kinder_kinder_he_land_000_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_000_mesh0[10] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_000_mesh0
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_000_mesh3[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_000_mesh3
};

GJS_MATERIAL opaque_materials_al_kinder_kinder_he_land_000_mesh4[1] = {
ASSET_opaque_materials_al_kinder_kinder_he_land_000_mesh4
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_000_mesh0[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_000_mesh0
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_000_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_000_mesh1
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_000_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_000_mesh2
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_000_mesh3[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_000_mesh3
};

Uint8 opaque_display_list_al_kinder_kinder_he_land_000_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_kinder_kinder_he_land_000_mesh4
};

GJS_MESHSET opaque_meshes_al_kinder_kinder_he_land_000[5] = {
#include "assets/ChaoStgKinder/opaque_meshes_al_kinder_kinder_he_land_000.inc"
    { opaque_meshes_al_kinder_kinder_he_land_000_fields_0(opaque_materials_al_kinder_kinder_he_land_000_mesh0, opaque_display_list_al_kinder_kinder_he_land_000_mesh0) },
    { opaque_meshes_al_kinder_kinder_he_land_000_fields_1(NULL, opaque_display_list_al_kinder_kinder_he_land_000_mesh1) },
    { opaque_meshes_al_kinder_kinder_he_land_000_fields_2(NULL, opaque_display_list_al_kinder_kinder_he_land_000_mesh2) },
    { opaque_meshes_al_kinder_kinder_he_land_000_fields_3(opaque_materials_al_kinder_kinder_he_land_000_mesh3, opaque_display_list_al_kinder_kinder_he_land_000_mesh3) },
    { opaque_meshes_al_kinder_kinder_he_land_000_fields_4(opaque_materials_al_kinder_kinder_he_land_000_mesh4, opaque_display_list_al_kinder_kinder_he_land_000_mesh4) },
};

GJS_MODEL model_al_kinder_kinder_he_land_000 = {
#include "assets/ChaoStgKinder/model_al_kinder_kinder_he_land_000.inc"
    model_al_kinder_kinder_he_land_000_fields_0(vertex_arrays_al_kinder_kinder_he_land_000, NULL, opaque_meshes_al_kinder_kinder_he_land_000, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_000 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_000.inc"
    object_al_kinder_kinder_he_land_000_fields_0(&model_al_kinder_kinder_he_land_000, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_015 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_015.inc"
    object_al_kinder_kinder_he_land_015_fields_0(&chaostgkinder_he_model_01, NULL, NULL)
};

GJS_OBJECT object_al_kinder_kinder_he_land_013 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_013.inc"
    object_al_kinder_kinder_he_land_013_fields_0(&chaostgkinder_he_model_02, NULL, NULL)
};

#ifndef __cdecl
#endif

GJS_OBJECT object_al_kinder_kinder_he_land_004 = {
#include "assets/ChaoStgKinder/object_al_kinder_kinder_he_land_004.inc"
    object_al_kinder_kinder_he_land_004_fields_0(&chaostgkinder_he_model_03, NULL, NULL)
};
