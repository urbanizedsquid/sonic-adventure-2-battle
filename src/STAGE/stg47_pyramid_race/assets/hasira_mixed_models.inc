#include "assets/stg47D/hasira_mixed_models.inc"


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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream9[(sizeof(CnkDiffuseStream9) == 156) ? 1 : -1];
extern char short_pyramid_2p_hasira_mixed_models_kd_hb_hasira3_name[14];
extern char short_pyramid_2p_hasira_mixed_models_kd_hb_hasira5_name[14];
extern char short_pyramid_2p_hasira_mixed_models_kd_hb_sekihi1_name[14];
extern NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_01_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_01;
extern NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_01[27];
extern Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_01[27];
extern NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_01[36];
extern GJS_ARRAY short_pyramid_2p_hasira_mixed_models_01_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_01[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_02[1];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_03[1];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_01[96];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_02[32];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_03[96];
extern GJS_MESHSET short_pyramid_2p_hasira_mixed_models_01_opaque_mesh_sets[3];
extern GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_01;
extern NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_02_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_02;
extern NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_02[27];
extern Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_02[27];
extern NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_02[36];
extern GJS_ARRAY short_pyramid_2p_hasira_mixed_models_02_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_04[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_05[1];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_06[1];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_04[96];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_05[32];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_06[96];
extern GJS_MESHSET short_pyramid_2p_hasira_mixed_models_02_opaque_mesh_sets[3];
extern GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_02;
extern NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_03_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_03;
extern NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_03[27];
extern Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_03[27];
extern NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_03[36];
extern GJS_ARRAY short_pyramid_2p_hasira_mixed_models_03_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_07[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_08[1];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_09[1];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_07[96];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_08[32];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_09[96];
extern GJS_MESHSET short_pyramid_2p_hasira_mixed_models_03_opaque_mesh_sets[3];
extern GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_03;
extern NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_04_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_04;
extern NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_04[25];
extern Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_04[25];
extern NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_04[36];
extern GJS_ARRAY short_pyramid_2p_hasira_mixed_models_04_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_10[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_11[1];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_12[1];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_10[96];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_11[32];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_12[96];
extern GJS_MESHSET short_pyramid_2p_hasira_mixed_models_04_opaque_mesh_sets[3];
extern GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_04;
extern NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_05_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_05;
extern NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_05[25];
extern Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_05[25];
extern NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_05[36];
extern GJS_ARRAY short_pyramid_2p_hasira_mixed_models_05_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_13[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_14[1];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_15[1];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_13[96];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_14[32];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_15[96];
extern GJS_MESHSET short_pyramid_2p_hasira_mixed_models_05_opaque_mesh_sets[3];
extern GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_05;
extern NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_06_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_06;
extern NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_06[26];
extern Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_06[26];
extern NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_06[36];
extern GJS_ARRAY short_pyramid_2p_hasira_mixed_models_06_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_16[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_17[1];
extern GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_18[1];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_16[96];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_17[32];
extern Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_18[96];
extern GJS_MESHSET short_pyramid_2p_hasira_mixed_models_06_opaque_mesh_sets[3];
extern GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_06;
extern char short_pyramid_2p_hasira_mixed_models_kd_hb_kage1_name[12];
extern NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_07_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_07;
extern Sint16 short_pyramid_2p_hasira_mixed_models_model_07_polygon_commands[52];
extern CnkDiffuseStream9 short_pyramid_2p_hasira_mixed_models_vertex_commands;
extern NJS_CNK_MODEL short_pyramid_2p_hasira_mixed_models_model_07;
extern NJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ninja_materials_01[1];
extern Sint16 short_pyramid_2p_hasira_mixed_models_01_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 short_pyramid_2p_hasira_mixed_models_01_model_mesh_sets[1];
extern NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_07[8];
extern NJS_VECTOR short_pyramid_2p_hasira_mixed_models_vectors_01[8];
extern NJS_MODEL short_pyramid_2p_hasira_mixed_models_01_model;
extern NJS_OBJECT short_pyramid_2p_hasira_mixed_models_object_01;
extern NJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ninja_materials_02[1];
extern Sint16 short_pyramid_2p_hasira_mixed_models_02_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 short_pyramid_2p_hasira_mixed_models_02_model_mesh_sets[1];
extern NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_08[8];
extern NJS_VECTOR short_pyramid_2p_hasira_mixed_models_vectors_02[8];
extern NJS_MODEL short_pyramid_2p_hasira_mixed_models_02_model;
extern NJS_OBJECT short_pyramid_2p_hasira_mixed_models_object_02;
extern NJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ninja_materials_03[1];
extern Sint16 short_pyramid_2p_hasira_mixed_models_03_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 short_pyramid_2p_hasira_mixed_models_03_model_mesh_sets[1];
extern NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_09[8];
extern NJS_VECTOR short_pyramid_2p_hasira_mixed_models_vectors_03[8];
extern NJS_MODEL short_pyramid_2p_hasira_mixed_models_03_model;
extern NJS_OBJECT short_pyramid_2p_hasira_mixed_models_object_03;

char short_pyramid_2p_hasira_mixed_models_kd_hb_hasira3_name[14] __attribute__((aligned(4))) = "kd_hb_hasira3";

char short_pyramid_2p_hasira_mixed_models_kd_hb_hasira5_name[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char short_pyramid_2p_hasira_mixed_models_kd_hb_sekihi1_name[14] __attribute__((aligned(4))) = "kd_hb_sekihi1";

NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_01_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_01_texture_names.inc"
    { short_pyramid_2p_hasira_mixed_models_01_texture_names_fields_0(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira3_name) },
    { short_pyramid_2p_hasira_mixed_models_01_texture_names_fields_1(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_mixed_models_01_texture_names_fields_2(short_pyramid_2p_hasira_mixed_models_kd_hb_sekihi1_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_texture_list_01.inc"
    short_pyramid_2p_hasira_mixed_models_texture_list_01_fields_0(short_pyramid_2p_hasira_mixed_models_01_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_01[27] = {
ASSET_short_pyramid_2p_hasira_mixed_models_points_01
};

Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_01[27] = {
ASSET_short_pyramid_2p_hasira_mixed_models_unsigned_words_01
};

NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_01[36] = {
ASSET_short_pyramid_2p_hasira_mixed_models_texcoords_01
};

GJS_ARRAY short_pyramid_2p_hasira_mixed_models_01_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_01_vertex_arrays.inc"
    { short_pyramid_2p_hasira_mixed_models_01_vertex_arrays_fields_0(short_pyramid_2p_hasira_mixed_models_points_01) },
    { short_pyramid_2p_hasira_mixed_models_01_vertex_arrays_fields_1(short_pyramid_2p_hasira_mixed_models_unsigned_words_01) },
    { short_pyramid_2p_hasira_mixed_models_01_vertex_arrays_fields_2(short_pyramid_2p_hasira_mixed_models_texcoords_01) },
    { short_pyramid_2p_hasira_mixed_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_01[10] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_01
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_02[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_02
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_03[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_03
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_01
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_02[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_02
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_03
};

GJS_MESHSET short_pyramid_2p_hasira_mixed_models_01_opaque_mesh_sets[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_01_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_mixed_models_01_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_mixed_models_ginja_materials_01, short_pyramid_2p_hasira_mixed_models_byte_stream_01) },
    { short_pyramid_2p_hasira_mixed_models_01_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_mixed_models_ginja_materials_02, short_pyramid_2p_hasira_mixed_models_byte_stream_02) },
    { short_pyramid_2p_hasira_mixed_models_01_opaque_mesh_sets_fields_2(short_pyramid_2p_hasira_mixed_models_ginja_materials_03, short_pyramid_2p_hasira_mixed_models_byte_stream_03) },
};

GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_model_01.inc"
    short_pyramid_2p_hasira_mixed_models_model_01_fields_0(short_pyramid_2p_hasira_mixed_models_01_vertex_arrays, NULL, short_pyramid_2p_hasira_mixed_models_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_02_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_02_texture_names.inc"
    { short_pyramid_2p_hasira_mixed_models_02_texture_names_fields_0(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira3_name) },
    { short_pyramid_2p_hasira_mixed_models_02_texture_names_fields_1(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_mixed_models_02_texture_names_fields_2(short_pyramid_2p_hasira_mixed_models_kd_hb_sekihi1_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_texture_list_02.inc"
    short_pyramid_2p_hasira_mixed_models_texture_list_02_fields_0(short_pyramid_2p_hasira_mixed_models_02_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_02[27] = {
ASSET_short_pyramid_2p_hasira_mixed_models_points_02
};

Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_02[27] = {
ASSET_short_pyramid_2p_hasira_mixed_models_unsigned_words_02
};

NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_02[36] = {
ASSET_short_pyramid_2p_hasira_mixed_models_texcoords_02
};

GJS_ARRAY short_pyramid_2p_hasira_mixed_models_02_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_02_vertex_arrays.inc"
    { short_pyramid_2p_hasira_mixed_models_02_vertex_arrays_fields_0(short_pyramid_2p_hasira_mixed_models_points_02) },
    { short_pyramid_2p_hasira_mixed_models_02_vertex_arrays_fields_1(short_pyramid_2p_hasira_mixed_models_unsigned_words_02) },
    { short_pyramid_2p_hasira_mixed_models_02_vertex_arrays_fields_2(short_pyramid_2p_hasira_mixed_models_texcoords_02) },
    { short_pyramid_2p_hasira_mixed_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_04[10] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_04
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_05[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_05
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_06[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_06
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_04
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_05[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_05
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_06
};

GJS_MESHSET short_pyramid_2p_hasira_mixed_models_02_opaque_mesh_sets[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_02_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_mixed_models_02_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_mixed_models_ginja_materials_04, short_pyramid_2p_hasira_mixed_models_byte_stream_04) },
    { short_pyramid_2p_hasira_mixed_models_02_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_mixed_models_ginja_materials_05, short_pyramid_2p_hasira_mixed_models_byte_stream_05) },
    { short_pyramid_2p_hasira_mixed_models_02_opaque_mesh_sets_fields_2(short_pyramid_2p_hasira_mixed_models_ginja_materials_06, short_pyramid_2p_hasira_mixed_models_byte_stream_06) },
};

GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_model_02.inc"
    short_pyramid_2p_hasira_mixed_models_model_02_fields_0(short_pyramid_2p_hasira_mixed_models_02_vertex_arrays, NULL, short_pyramid_2p_hasira_mixed_models_02_opaque_mesh_sets, NULL)
};

NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_03_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_03_texture_names.inc"
    { short_pyramid_2p_hasira_mixed_models_03_texture_names_fields_0(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira3_name) },
    { short_pyramid_2p_hasira_mixed_models_03_texture_names_fields_1(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_mixed_models_03_texture_names_fields_2(short_pyramid_2p_hasira_mixed_models_kd_hb_sekihi1_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_texture_list_03.inc"
    short_pyramid_2p_hasira_mixed_models_texture_list_03_fields_0(short_pyramid_2p_hasira_mixed_models_03_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_03[27] = {
ASSET_short_pyramid_2p_hasira_mixed_models_points_03
};

Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_03[27] = {
ASSET_short_pyramid_2p_hasira_mixed_models_unsigned_words_03
};

NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_03[36] = {
ASSET_short_pyramid_2p_hasira_mixed_models_texcoords_03
};

GJS_ARRAY short_pyramid_2p_hasira_mixed_models_03_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_03_vertex_arrays.inc"
    { short_pyramid_2p_hasira_mixed_models_03_vertex_arrays_fields_0(short_pyramid_2p_hasira_mixed_models_points_03) },
    { short_pyramid_2p_hasira_mixed_models_03_vertex_arrays_fields_1(short_pyramid_2p_hasira_mixed_models_unsigned_words_03) },
    { short_pyramid_2p_hasira_mixed_models_03_vertex_arrays_fields_2(short_pyramid_2p_hasira_mixed_models_texcoords_03) },
    { short_pyramid_2p_hasira_mixed_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_07[10] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_07
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_08[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_08
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_09[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_09
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_07[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_07
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_08[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_08
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_09[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_09
};

GJS_MESHSET short_pyramid_2p_hasira_mixed_models_03_opaque_mesh_sets[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_03_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_mixed_models_03_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_mixed_models_ginja_materials_07, short_pyramid_2p_hasira_mixed_models_byte_stream_07) },
    { short_pyramid_2p_hasira_mixed_models_03_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_mixed_models_ginja_materials_08, short_pyramid_2p_hasira_mixed_models_byte_stream_08) },
    { short_pyramid_2p_hasira_mixed_models_03_opaque_mesh_sets_fields_2(short_pyramid_2p_hasira_mixed_models_ginja_materials_09, short_pyramid_2p_hasira_mixed_models_byte_stream_09) },
};

GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_03 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_model_03.inc"
    short_pyramid_2p_hasira_mixed_models_model_03_fields_0(short_pyramid_2p_hasira_mixed_models_03_vertex_arrays, NULL, short_pyramid_2p_hasira_mixed_models_03_opaque_mesh_sets, NULL)
};

NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_04_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_04_texture_names.inc"
    { short_pyramid_2p_hasira_mixed_models_04_texture_names_fields_0(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira3_name) },
    { short_pyramid_2p_hasira_mixed_models_04_texture_names_fields_1(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_mixed_models_04_texture_names_fields_2(short_pyramid_2p_hasira_mixed_models_kd_hb_sekihi1_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_04 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_texture_list_04.inc"
    short_pyramid_2p_hasira_mixed_models_texture_list_04_fields_0(short_pyramid_2p_hasira_mixed_models_04_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_04[25] = {
ASSET_short_pyramid_2p_hasira_mixed_models_points_04
};

Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_04[25] = {
ASSET_short_pyramid_2p_hasira_mixed_models_unsigned_words_04
};

NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_04[36] = {
ASSET_short_pyramid_2p_hasira_mixed_models_texcoords_04
};

GJS_ARRAY short_pyramid_2p_hasira_mixed_models_04_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_04_vertex_arrays.inc"
    { short_pyramid_2p_hasira_mixed_models_04_vertex_arrays_fields_0(short_pyramid_2p_hasira_mixed_models_points_04) },
    { short_pyramid_2p_hasira_mixed_models_04_vertex_arrays_fields_1(short_pyramid_2p_hasira_mixed_models_unsigned_words_04) },
    { short_pyramid_2p_hasira_mixed_models_04_vertex_arrays_fields_2(short_pyramid_2p_hasira_mixed_models_texcoords_04) },
    { short_pyramid_2p_hasira_mixed_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_10[10] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_10
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_11[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_11
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_12[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_12
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_10[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_10
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_11[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_11
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_12[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_12
};

GJS_MESHSET short_pyramid_2p_hasira_mixed_models_04_opaque_mesh_sets[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_04_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_mixed_models_04_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_mixed_models_ginja_materials_10, short_pyramid_2p_hasira_mixed_models_byte_stream_10) },
    { short_pyramid_2p_hasira_mixed_models_04_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_mixed_models_ginja_materials_11, short_pyramid_2p_hasira_mixed_models_byte_stream_11) },
    { short_pyramid_2p_hasira_mixed_models_04_opaque_mesh_sets_fields_2(short_pyramid_2p_hasira_mixed_models_ginja_materials_12, short_pyramid_2p_hasira_mixed_models_byte_stream_12) },
};

GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_04 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_model_04.inc"
    short_pyramid_2p_hasira_mixed_models_model_04_fields_0(short_pyramid_2p_hasira_mixed_models_04_vertex_arrays, NULL, short_pyramid_2p_hasira_mixed_models_04_opaque_mesh_sets, NULL)
};

NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_05_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_05_texture_names.inc"
    { short_pyramid_2p_hasira_mixed_models_05_texture_names_fields_0(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira3_name) },
    { short_pyramid_2p_hasira_mixed_models_05_texture_names_fields_1(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_mixed_models_05_texture_names_fields_2(short_pyramid_2p_hasira_mixed_models_kd_hb_sekihi1_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_05 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_texture_list_05.inc"
    short_pyramid_2p_hasira_mixed_models_texture_list_05_fields_0(short_pyramid_2p_hasira_mixed_models_05_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_05[25] = {
ASSET_short_pyramid_2p_hasira_mixed_models_points_05
};

Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_05[25] = {
ASSET_short_pyramid_2p_hasira_mixed_models_unsigned_words_05
};

NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_05[36] = {
ASSET_short_pyramid_2p_hasira_mixed_models_texcoords_05
};

GJS_ARRAY short_pyramid_2p_hasira_mixed_models_05_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_05_vertex_arrays.inc"
    { short_pyramid_2p_hasira_mixed_models_05_vertex_arrays_fields_0(short_pyramid_2p_hasira_mixed_models_points_05) },
    { short_pyramid_2p_hasira_mixed_models_05_vertex_arrays_fields_1(short_pyramid_2p_hasira_mixed_models_unsigned_words_05) },
    { short_pyramid_2p_hasira_mixed_models_05_vertex_arrays_fields_2(short_pyramid_2p_hasira_mixed_models_texcoords_05) },
    { short_pyramid_2p_hasira_mixed_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_13[10] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_13
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_14[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_14
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_15[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_15
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_13[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_13
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_14[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_14
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_15[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_15
};

GJS_MESHSET short_pyramid_2p_hasira_mixed_models_05_opaque_mesh_sets[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_05_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_mixed_models_05_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_mixed_models_ginja_materials_13, short_pyramid_2p_hasira_mixed_models_byte_stream_13) },
    { short_pyramid_2p_hasira_mixed_models_05_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_mixed_models_ginja_materials_14, short_pyramid_2p_hasira_mixed_models_byte_stream_14) },
    { short_pyramid_2p_hasira_mixed_models_05_opaque_mesh_sets_fields_2(short_pyramid_2p_hasira_mixed_models_ginja_materials_15, short_pyramid_2p_hasira_mixed_models_byte_stream_15) },
};

GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_05 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_model_05.inc"
    short_pyramid_2p_hasira_mixed_models_model_05_fields_0(short_pyramid_2p_hasira_mixed_models_05_vertex_arrays, NULL, short_pyramid_2p_hasira_mixed_models_05_opaque_mesh_sets, NULL)
};

NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_06_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_06_texture_names.inc"
    { short_pyramid_2p_hasira_mixed_models_06_texture_names_fields_0(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira3_name) },
    { short_pyramid_2p_hasira_mixed_models_06_texture_names_fields_1(short_pyramid_2p_hasira_mixed_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_mixed_models_06_texture_names_fields_2(short_pyramid_2p_hasira_mixed_models_kd_hb_sekihi1_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_06 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_texture_list_06.inc"
    short_pyramid_2p_hasira_mixed_models_texture_list_06_fields_0(short_pyramid_2p_hasira_mixed_models_06_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_06[26] = {
ASSET_short_pyramid_2p_hasira_mixed_models_points_06
};

Uint32 short_pyramid_2p_hasira_mixed_models_unsigned_words_06[26] = {
ASSET_short_pyramid_2p_hasira_mixed_models_unsigned_words_06
};

NJS_TEX short_pyramid_2p_hasira_mixed_models_texcoords_06[36] = {
ASSET_short_pyramid_2p_hasira_mixed_models_texcoords_06
};

GJS_ARRAY short_pyramid_2p_hasira_mixed_models_06_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_06_vertex_arrays.inc"
    { short_pyramid_2p_hasira_mixed_models_06_vertex_arrays_fields_0(short_pyramid_2p_hasira_mixed_models_points_06) },
    { short_pyramid_2p_hasira_mixed_models_06_vertex_arrays_fields_1(short_pyramid_2p_hasira_mixed_models_unsigned_words_06) },
    { short_pyramid_2p_hasira_mixed_models_06_vertex_arrays_fields_2(short_pyramid_2p_hasira_mixed_models_texcoords_06) },
    { short_pyramid_2p_hasira_mixed_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_16[10] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_16
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_17[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_17
};

GJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ginja_materials_18[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ginja_materials_18
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_16[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_16
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_17[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_17
};

Uint8 short_pyramid_2p_hasira_mixed_models_byte_stream_18[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_mixed_models_byte_stream_18
};

GJS_MESHSET short_pyramid_2p_hasira_mixed_models_06_opaque_mesh_sets[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_06_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_mixed_models_06_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_mixed_models_ginja_materials_16, short_pyramid_2p_hasira_mixed_models_byte_stream_16) },
    { short_pyramid_2p_hasira_mixed_models_06_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_mixed_models_ginja_materials_17, short_pyramid_2p_hasira_mixed_models_byte_stream_17) },
    { short_pyramid_2p_hasira_mixed_models_06_opaque_mesh_sets_fields_2(short_pyramid_2p_hasira_mixed_models_ginja_materials_18, short_pyramid_2p_hasira_mixed_models_byte_stream_18) },
};

GJS_MODEL short_pyramid_2p_hasira_mixed_models_model_06 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_model_06.inc"
    short_pyramid_2p_hasira_mixed_models_model_06_fields_0(short_pyramid_2p_hasira_mixed_models_06_vertex_arrays, NULL, short_pyramid_2p_hasira_mixed_models_06_opaque_mesh_sets, NULL)
};

char short_pyramid_2p_hasira_mixed_models_kd_hb_kage1_name[12] __attribute__((aligned(4))) = "kd_hb_kage1";

NJS_TEXNAME short_pyramid_2p_hasira_mixed_models_07_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_07_texture_names.inc"
    { short_pyramid_2p_hasira_mixed_models_07_texture_names_fields_0(short_pyramid_2p_hasira_mixed_models_kd_hb_kage1_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_mixed_models_texture_list_07 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_texture_list_07.inc"
    short_pyramid_2p_hasira_mixed_models_texture_list_07_fields_0(short_pyramid_2p_hasira_mixed_models_07_texture_names)
};

Sint16 short_pyramid_2p_hasira_mixed_models_model_07_polygon_commands[52] = {
ASSET_short_pyramid_2p_hasira_mixed_models_model_07_polygon_commands
};

CnkDiffuseStream9 short_pyramid_2p_hasira_mixed_models_vertex_commands = {
ASSET_short_pyramid_2p_hasira_mixed_models_vertex_commands
};

NJS_CNK_MODEL short_pyramid_2p_hasira_mixed_models_model_07 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_model_07.inc"
    short_pyramid_2p_hasira_mixed_models_model_07_fields_0((Sint32*)&short_pyramid_2p_hasira_mixed_models_vertex_commands, short_pyramid_2p_hasira_mixed_models_model_07_polygon_commands)
};

NJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ninja_materials_01[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ninja_materials_01
};

Sint16 short_pyramid_2p_hasira_mixed_models_01_model_mesh_sets_polygon_indices[16] = {
ASSET_short_pyramid_2p_hasira_mixed_models_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_pyramid_2p_hasira_mixed_models_01_model_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_01_model_mesh_sets.inc"
    { short_pyramid_2p_hasira_mixed_models_01_model_mesh_sets_fields_0(short_pyramid_2p_hasira_mixed_models_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_07[8] = {
ASSET_short_pyramid_2p_hasira_mixed_models_points_07
};

NJS_VECTOR short_pyramid_2p_hasira_mixed_models_vectors_01[8] = {
ASSET_short_pyramid_2p_hasira_mixed_models_vectors_01
};

NJS_MODEL short_pyramid_2p_hasira_mixed_models_01_model = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_01_model.inc"
    short_pyramid_2p_hasira_mixed_models_01_model_fields_0(short_pyramid_2p_hasira_mixed_models_points_07, short_pyramid_2p_hasira_mixed_models_vectors_01, (NJS_MESHSET*)&short_pyramid_2p_hasira_mixed_models_01_model_mesh_sets, short_pyramid_2p_hasira_mixed_models_ninja_materials_01)
};

NJS_OBJECT short_pyramid_2p_hasira_mixed_models_object_01 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_object_01.inc"
    short_pyramid_2p_hasira_mixed_models_object_01_fields_0(&short_pyramid_2p_hasira_mixed_models_01_model, NULL, NULL)
};

NJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ninja_materials_02[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ninja_materials_02
};

Sint16 short_pyramid_2p_hasira_mixed_models_02_model_mesh_sets_polygon_indices[16] = {
ASSET_short_pyramid_2p_hasira_mixed_models_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_pyramid_2p_hasira_mixed_models_02_model_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_02_model_mesh_sets.inc"
    { short_pyramid_2p_hasira_mixed_models_02_model_mesh_sets_fields_0(short_pyramid_2p_hasira_mixed_models_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_08[8] = {
ASSET_short_pyramid_2p_hasira_mixed_models_points_08
};

NJS_VECTOR short_pyramid_2p_hasira_mixed_models_vectors_02[8] = {
ASSET_short_pyramid_2p_hasira_mixed_models_vectors_02
};

NJS_MODEL short_pyramid_2p_hasira_mixed_models_02_model = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_02_model.inc"
    short_pyramid_2p_hasira_mixed_models_02_model_fields_0(short_pyramid_2p_hasira_mixed_models_points_08, short_pyramid_2p_hasira_mixed_models_vectors_02, (NJS_MESHSET*)&short_pyramid_2p_hasira_mixed_models_02_model_mesh_sets, short_pyramid_2p_hasira_mixed_models_ninja_materials_02)
};

NJS_OBJECT short_pyramid_2p_hasira_mixed_models_object_02 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_object_02.inc"
    short_pyramid_2p_hasira_mixed_models_object_02_fields_0(&short_pyramid_2p_hasira_mixed_models_02_model, NULL, NULL)
};

NJS_MATERIAL short_pyramid_2p_hasira_mixed_models_ninja_materials_03[1] = {
ASSET_short_pyramid_2p_hasira_mixed_models_ninja_materials_03
};

Sint16 short_pyramid_2p_hasira_mixed_models_03_model_mesh_sets_polygon_indices[16] = {
ASSET_short_pyramid_2p_hasira_mixed_models_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_pyramid_2p_hasira_mixed_models_03_model_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_03_model_mesh_sets.inc"
    { short_pyramid_2p_hasira_mixed_models_03_model_mesh_sets_fields_0(short_pyramid_2p_hasira_mixed_models_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_pyramid_2p_hasira_mixed_models_points_09[8] = {
ASSET_short_pyramid_2p_hasira_mixed_models_points_09
};

NJS_VECTOR short_pyramid_2p_hasira_mixed_models_vectors_03[8] = {
ASSET_short_pyramid_2p_hasira_mixed_models_vectors_03
};

NJS_MODEL short_pyramid_2p_hasira_mixed_models_03_model = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_03_model.inc"
    short_pyramid_2p_hasira_mixed_models_03_model_fields_0(short_pyramid_2p_hasira_mixed_models_points_09, short_pyramid_2p_hasira_mixed_models_vectors_03, (NJS_MESHSET*)&short_pyramid_2p_hasira_mixed_models_03_model_mesh_sets, short_pyramid_2p_hasira_mixed_models_ninja_materials_03)
};

NJS_OBJECT short_pyramid_2p_hasira_mixed_models_object_03 = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_object_03.inc"
    short_pyramid_2p_hasira_mixed_models_object_03_fields_0(&short_pyramid_2p_hasira_mixed_models_03_model, NULL, NULL)
};

GJS_MODEL *short_pyramid_2p_hasira_mixed_models_model_table[6] = {
    &short_pyramid_2p_hasira_mixed_models_model_01,
    &short_pyramid_2p_hasira_mixed_models_model_02,
    &short_pyramid_2p_hasira_mixed_models_model_03,
    &short_pyramid_2p_hasira_mixed_models_model_04,
    &short_pyramid_2p_hasira_mixed_models_model_05,
    &short_pyramid_2p_hasira_mixed_models_model_06,
};

NJS_TEXLIST *short_pyramid_2p_hasira_mixed_models_texture_list_table[8] = {
#include "assets/stg47D/short_pyramid_2p_hasira_mixed_models_texture_list_table.inc"
    short_pyramid_2p_hasira_mixed_models_texture_list_table_fields_0(&short_pyramid_2p_hasira_mixed_models_texture_list_01, &short_pyramid_2p_hasira_mixed_models_texture_list_02, &short_pyramid_2p_hasira_mixed_models_texture_list_03, &short_pyramid_2p_hasira_mixed_models_texture_list_04, &short_pyramid_2p_hasira_mixed_models_texture_list_05, &short_pyramid_2p_hasira_mixed_models_texture_list_06, &short_pyramid_2p_hasira_mixed_models_texture_list_07),
};

NJS_OBJECT *short_pyramid_2p_hasira_mixed_models_object_table[6] = {
    &short_pyramid_2p_hasira_mixed_models_object_01,
    &short_pyramid_2p_hasira_mixed_models_object_02,
    &short_pyramid_2p_hasira_mixed_models_object_03,
    &short_pyramid_2p_hasira_mixed_models_object_01,
    &short_pyramid_2p_hasira_mixed_models_object_02,
    &short_pyramid_2p_hasira_mixed_models_object_03,
};

Float short_pyramid_2p_hasira_mixed_models_parameters[6] = {
ASSET_short_pyramid_2p_hasira_mixed_models_parameters
};
