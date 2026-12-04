#include "assets/stg47D/hasira_scene_models_materials.inc"
#include "assets/stg47D/hasira_scenery_materi.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char short_pyramid_2p_hasira_kd_hb_hasira3_name[14] __attribute__((aligned(4))) = "kd_hb_hasira3";

NJS_TEXNAME short_pyramid_2p_hasira_scene_models_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_scene_models_texture_names.inc"
    { short_pyramid_2p_hasira_scene_models_texture_names_fields_0(short_pyramid_2p_hasira_kd_hb_hasira3_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_scene_models_texture_list = {
#include "assets/stg47D/short_pyramid_2p_hasira_scene_models_texture_list.inc"
    short_pyramid_2p_hasira_scene_models_texture_list_fields_0(short_pyramid_2p_hasira_scene_models_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_scene_models_points_01[24] = {
ASSET_short_pyramid_2p_hasira_scene_models_points_01
};

NJS_VECTOR short_pyramid_2p_hasira_scene_models_vectors_01[24] = {
ASSET_short_pyramid_2p_hasira_scene_models_vectors_01
};

NJS_TEX short_pyramid_2p_hasira_scene_models_texcoords[24] = {
ASSET_short_pyramid_2p_hasira_scene_models_texcoords
};

GJS_ARRAY short_pyramid_2p_hasira_scene_models_01_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_scene_models_01_vertex_arrays.inc"
    { short_pyramid_2p_hasira_scene_models_01_vertex_arrays_fields_0(short_pyramid_2p_hasira_scene_models_points_01) },
    { short_pyramid_2p_hasira_scene_models_01_vertex_arrays_fields_1(short_pyramid_2p_hasira_scene_models_vectors_01) },
    { short_pyramid_2p_hasira_scene_models_01_vertex_arrays_fields_2(short_pyramid_2p_hasira_scene_models_texcoords) },
    { short_pyramid_2p_hasira_scene_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_scene_models_ginja_materials[10] = {
ASSET_short_pyramid_2p_hasira_scene_models_ginja_materials
};

GJS_MATERIAL short_pyramid_2p_hasira_scene_models_materials[1] = {
ASSET_short_pyramid_2p_hasira_scene_models_materials
};

Uint8 short_pyramid_2p_hasira_scene_models_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_scene_models_byte_stream_01
};

Uint8 short_pyramid_2p_hasira_scene_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_scene_models_byte_stream_02
};

GJS_MESHSET short_pyramid_2p_hasira_scene_models_01_opaque_mesh_sets[2] = {
#include "assets/stg47D/short_pyramid_2p_hasira_scene_models_01_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_scene_models_01_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_scene_models_ginja_materials, short_pyramid_2p_hasira_scene_models_byte_stream_01) },
    { short_pyramid_2p_hasira_scene_models_01_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_scene_models_materials, short_pyramid_2p_hasira_scene_models_byte_stream_02) },
};

GJS_MODEL short_pyramid_2p_hasira_scene_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_hasira_scene_models_model_01.inc"
    short_pyramid_2p_hasira_scene_models_model_01_fields_0(short_pyramid_2p_hasira_scene_models_01_vertex_arrays, NULL, short_pyramid_2p_hasira_scene_models_01_opaque_mesh_sets, NULL)
};

NJS_MATERIAL short_pyramid_2p_hasira_scene_models_ninja_materials[1] = {
ASSET_short_pyramid_2p_hasira_scene_models_ninja_materials
};

Sint16 short_pyramid_2p_hasira_scene_models_model_mesh_sets_polygon_indices[22] = {
ASSET_short_pyramid_2p_hasira_scene_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_pyramid_2p_hasira_scene_models_model_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_scene_models_model_mesh_sets.inc"
    { short_pyramid_2p_hasira_scene_models_model_mesh_sets_fields_0(short_pyramid_2p_hasira_scene_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_pyramid_2p_hasira_scene_models_points_02[8] = {
ASSET_short_pyramid_2p_hasira_scene_models_points_02
};

NJS_VECTOR short_pyramid_2p_hasira_scene_models_vectors_02[8] = {
ASSET_short_pyramid_2p_hasira_scene_models_vectors_02
};

NJS_MODEL short_pyramid_2p_hasira_scene_models_model = {
#include "assets/stg47D/short_pyramid_2p_hasira_scene_models_model.inc"
    short_pyramid_2p_hasira_scene_models_model_fields_0(short_pyramid_2p_hasira_scene_models_points_02, short_pyramid_2p_hasira_scene_models_vectors_02, (NJS_MESHSET*)&short_pyramid_2p_hasira_scene_models_model_mesh_sets, short_pyramid_2p_hasira_scene_models_ninja_materials)
};

NJS_OBJECT short_pyramid_2p_hasira_scene_models_object = {
#include "assets/stg47D/short_pyramid_2p_hasira_scene_models_object.inc"
    short_pyramid_2p_hasira_scene_models_object_fields_0(&short_pyramid_2p_hasira_scene_models_model, NULL, NULL)
};

NJS_TEXLIST *short_pyramid_2p_hasira_scene_models_texture_list_table[9] = {
#include "assets/stg47D/short_pyramid_2p_hasira_scene_models_texture_list_table.inc"
    short_pyramid_2p_hasira_scene_models_texture_list_table_fields_0(&short_pyramid_2p_hasira_scene_models_texture_list),
};

#include "assets/stg47D/hasira_scene_models.inc"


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

extern char short_pyramid_2p_hasira_gjs_models_kd_hb_hasira5_name[14];
extern char short_pyramid_2p_hasira_gjs_models_kd_hb_kage1_name[12];
extern char short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi3_name[14];
extern NJS_TEXNAME short_pyramid_2p_hasira_gjs_models_01_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_hasira_gjs_models_texture_list_01;
extern NJS_POINT3 short_pyramid_2p_hasira_gjs_models_points_01[28];
extern Uint32 short_pyramid_2p_hasira_gjs_models_unsigned_words_01[28];
extern NJS_TEX short_pyramid_2p_hasira_gjs_models_texcoords_01[32];
extern GJS_ARRAY short_pyramid_2p_hasira_gjs_models_01_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_01[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_02[1];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_01[96];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_02[32];
extern GJS_MESHSET short_pyramid_2p_hasira_gjs_models_01_opaque_mesh_sets[2];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_03[10];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_03[64];
extern GJS_MESHSET short_pyramid_2p_hasira_gjs_models_01_transparent_mesh_sets[1];
extern GJS_MODEL short_pyramid_2p_hasira_gjs_models_model_01;
extern char short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi5_name[14];
extern NJS_TEXNAME short_pyramid_2p_hasira_gjs_models_02_texture_names[4];
extern NJS_TEXLIST short_pyramid_2p_hasira_gjs_models_texture_list_02;
extern NJS_POINT3 short_pyramid_2p_hasira_gjs_models_points_02[36];
extern Uint32 short_pyramid_2p_hasira_gjs_models_unsigned_words_02[36];
extern NJS_TEX short_pyramid_2p_hasira_gjs_models_texcoords_02[48];
extern GJS_ARRAY short_pyramid_2p_hasira_gjs_models_02_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_04[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_05[1];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_06[1];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_04[96];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_05[96];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_06[32];
extern GJS_MESHSET short_pyramid_2p_hasira_gjs_models_02_opaque_mesh_sets[3];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_07[10];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_07[64];
extern GJS_MESHSET short_pyramid_2p_hasira_gjs_models_02_transparent_mesh_sets[1];
extern GJS_MODEL short_pyramid_2p_hasira_gjs_models_model_02;
extern NJS_TEXNAME short_pyramid_2p_hasira_gjs_models_03_texture_names[4];
extern NJS_TEXLIST short_pyramid_2p_hasira_gjs_models_texture_list_03;
extern NJS_POINT3 short_pyramid_2p_hasira_gjs_models_points_03[36];
extern Uint32 short_pyramid_2p_hasira_gjs_models_unsigned_words_03[36];
extern NJS_TEX short_pyramid_2p_hasira_gjs_models_texcoords_03[48];
extern GJS_ARRAY short_pyramid_2p_hasira_gjs_models_03_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_08[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_09[1];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_10[1];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_08[96];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_09[96];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_10[32];
extern GJS_MESHSET short_pyramid_2p_hasira_gjs_models_03_opaque_mesh_sets[3];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_11[10];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_11[64];
extern GJS_MESHSET short_pyramid_2p_hasira_gjs_models_03_transparent_mesh_sets[1];
extern GJS_MODEL short_pyramid_2p_hasira_gjs_models_model_03;
extern NJS_TEXNAME short_pyramid_2p_hasira_gjs_models_04_texture_names[4];
extern NJS_TEXLIST short_pyramid_2p_hasira_gjs_models_texture_list_04;
extern NJS_POINT3 short_pyramid_2p_hasira_gjs_models_points_04[36];
extern Uint32 short_pyramid_2p_hasira_gjs_models_unsigned_words_04[36];
extern NJS_TEX short_pyramid_2p_hasira_gjs_models_texcoords_04[48];
extern GJS_ARRAY short_pyramid_2p_hasira_gjs_models_04_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_12[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_13[1];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_14[1];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_12[96];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_13[96];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_14[32];
extern GJS_MESHSET short_pyramid_2p_hasira_gjs_models_04_opaque_mesh_sets[3];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_15[10];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_15[64];
extern GJS_MESHSET short_pyramid_2p_hasira_gjs_models_04_transparent_mesh_sets[1];
extern GJS_MODEL short_pyramid_2p_hasira_gjs_models_model_04;
extern NJS_TEXNAME short_pyramid_2p_hasira_gjs_models_05_texture_names[4];
extern NJS_TEXLIST short_pyramid_2p_hasira_gjs_models_texture_list_05;
extern NJS_POINT3 short_pyramid_2p_hasira_gjs_models_points_05[36];
extern Uint32 short_pyramid_2p_hasira_gjs_models_unsigned_words_05[36];
extern NJS_TEX short_pyramid_2p_hasira_gjs_models_texcoords_05[48];
extern GJS_ARRAY short_pyramid_2p_hasira_gjs_models_05_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_16[10];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_17[1];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_18[1];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_16[96];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_17[96];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_18[32];
extern GJS_MESHSET short_pyramid_2p_hasira_gjs_models_05_opaque_mesh_sets[3];
extern GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_19[10];
extern Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_19[64];
extern GJS_MESHSET short_pyramid_2p_hasira_gjs_models_05_transparent_mesh_sets[1];
extern GJS_MODEL short_pyramid_2p_hasira_gjs_models_model_05;

char short_pyramid_2p_hasira_gjs_models_kd_hb_hasira5_name[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char short_pyramid_2p_hasira_gjs_models_kd_hb_kage1_name[12] __attribute__((aligned(4))) = "kd_hb_kage1";

char short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi3_name[14] __attribute__((aligned(4))) = "kd_hb_sekihi3";

NJS_TEXNAME short_pyramid_2p_hasira_gjs_models_01_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_01_texture_names.inc"
    { short_pyramid_2p_hasira_gjs_models_01_texture_names_fields_0(short_pyramid_2p_hasira_gjs_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_gjs_models_01_texture_names_fields_1(short_pyramid_2p_hasira_gjs_models_kd_hb_kage1_name) },
    { short_pyramid_2p_hasira_gjs_models_01_texture_names_fields_2(short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi3_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_gjs_models_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_texture_list_01.inc"
    short_pyramid_2p_hasira_gjs_models_texture_list_01_fields_0(short_pyramid_2p_hasira_gjs_models_01_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_gjs_models_points_01[28] = {
ASSET_short_pyramid_2p_hasira_gjs_models_points_01
};

Uint32 short_pyramid_2p_hasira_gjs_models_unsigned_words_01[28] = {
ASSET_short_pyramid_2p_hasira_gjs_models_unsigned_words_01
};

NJS_TEX short_pyramid_2p_hasira_gjs_models_texcoords_01[32] = {
ASSET_short_pyramid_2p_hasira_gjs_models_texcoords_01
};

GJS_ARRAY short_pyramid_2p_hasira_gjs_models_01_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_01_vertex_arrays.inc"
    { short_pyramid_2p_hasira_gjs_models_01_vertex_arrays_fields_0(short_pyramid_2p_hasira_gjs_models_points_01) },
    { short_pyramid_2p_hasira_gjs_models_01_vertex_arrays_fields_1(short_pyramid_2p_hasira_gjs_models_unsigned_words_01) },
    { short_pyramid_2p_hasira_gjs_models_01_vertex_arrays_fields_2(short_pyramid_2p_hasira_gjs_models_texcoords_01) },
    { short_pyramid_2p_hasira_gjs_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_01[10] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_01
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_02[1] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_02
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_01
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_02[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_02
};

GJS_MESHSET short_pyramid_2p_hasira_gjs_models_01_opaque_mesh_sets[2] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_01_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_gjs_models_01_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_gjs_models_ginja_materials_01, short_pyramid_2p_hasira_gjs_models_byte_stream_01) },
    { short_pyramid_2p_hasira_gjs_models_01_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_gjs_models_ginja_materials_02, short_pyramid_2p_hasira_gjs_models_byte_stream_02) },
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_03[10] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_03
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_03[64] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_03
};

GJS_MESHSET short_pyramid_2p_hasira_gjs_models_01_transparent_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_01_transparent_mesh_sets.inc"
    { short_pyramid_2p_hasira_gjs_models_01_transparent_mesh_sets_fields_0(short_pyramid_2p_hasira_gjs_models_ginja_materials_03, short_pyramid_2p_hasira_gjs_models_byte_stream_03) },
};

GJS_MODEL short_pyramid_2p_hasira_gjs_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_model_01.inc"
    short_pyramid_2p_hasira_gjs_models_model_01_fields_0(short_pyramid_2p_hasira_gjs_models_01_vertex_arrays, NULL, short_pyramid_2p_hasira_gjs_models_01_opaque_mesh_sets, short_pyramid_2p_hasira_gjs_models_01_transparent_mesh_sets)
};

char short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi5_name[14] __attribute__((aligned(4))) = "kd_hb_sekihi5";

NJS_TEXNAME short_pyramid_2p_hasira_gjs_models_02_texture_names[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_02_texture_names.inc"
    { short_pyramid_2p_hasira_gjs_models_02_texture_names_fields_0(short_pyramid_2p_hasira_gjs_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_gjs_models_02_texture_names_fields_1(short_pyramid_2p_hasira_gjs_models_kd_hb_kage1_name) },
    { short_pyramid_2p_hasira_gjs_models_02_texture_names_fields_2(short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi3_name) },
    { short_pyramid_2p_hasira_gjs_models_02_texture_names_fields_3(short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi5_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_gjs_models_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_texture_list_02.inc"
    short_pyramid_2p_hasira_gjs_models_texture_list_02_fields_0(short_pyramid_2p_hasira_gjs_models_02_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_gjs_models_points_02[36] = {
ASSET_short_pyramid_2p_hasira_gjs_models_points_02
};

Uint32 short_pyramid_2p_hasira_gjs_models_unsigned_words_02[36] = {
ASSET_short_pyramid_2p_hasira_gjs_models_unsigned_words_02
};

NJS_TEX short_pyramid_2p_hasira_gjs_models_texcoords_02[48] = {
ASSET_short_pyramid_2p_hasira_gjs_models_texcoords_02
};

GJS_ARRAY short_pyramid_2p_hasira_gjs_models_02_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_02_vertex_arrays.inc"
    { short_pyramid_2p_hasira_gjs_models_02_vertex_arrays_fields_0(short_pyramid_2p_hasira_gjs_models_points_02) },
    { short_pyramid_2p_hasira_gjs_models_02_vertex_arrays_fields_1(short_pyramid_2p_hasira_gjs_models_unsigned_words_02) },
    { short_pyramid_2p_hasira_gjs_models_02_vertex_arrays_fields_2(short_pyramid_2p_hasira_gjs_models_texcoords_02) },
    { short_pyramid_2p_hasira_gjs_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_04[10] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_04
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_05[1] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_05
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_06[1] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_06
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_04
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_05
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_06[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_06
};

GJS_MESHSET short_pyramid_2p_hasira_gjs_models_02_opaque_mesh_sets[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_02_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_gjs_models_02_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_gjs_models_ginja_materials_04, short_pyramid_2p_hasira_gjs_models_byte_stream_04) },
    { short_pyramid_2p_hasira_gjs_models_02_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_gjs_models_ginja_materials_05, short_pyramid_2p_hasira_gjs_models_byte_stream_05) },
    { short_pyramid_2p_hasira_gjs_models_02_opaque_mesh_sets_fields_2(short_pyramid_2p_hasira_gjs_models_ginja_materials_06, short_pyramid_2p_hasira_gjs_models_byte_stream_06) },
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_07[10] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_07
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_07[64] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_07
};

GJS_MESHSET short_pyramid_2p_hasira_gjs_models_02_transparent_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_02_transparent_mesh_sets.inc"
    { short_pyramid_2p_hasira_gjs_models_02_transparent_mesh_sets_fields_0(short_pyramid_2p_hasira_gjs_models_ginja_materials_07, short_pyramid_2p_hasira_gjs_models_byte_stream_07) },
};

GJS_MODEL short_pyramid_2p_hasira_gjs_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_model_02.inc"
    short_pyramid_2p_hasira_gjs_models_model_02_fields_0(short_pyramid_2p_hasira_gjs_models_02_vertex_arrays, NULL, short_pyramid_2p_hasira_gjs_models_02_opaque_mesh_sets, short_pyramid_2p_hasira_gjs_models_02_transparent_mesh_sets)
};

NJS_TEXNAME short_pyramid_2p_hasira_gjs_models_03_texture_names[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_03_texture_names.inc"
    { short_pyramid_2p_hasira_gjs_models_03_texture_names_fields_0(short_pyramid_2p_hasira_gjs_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_gjs_models_03_texture_names_fields_1(short_pyramid_2p_hasira_gjs_models_kd_hb_kage1_name) },
    { short_pyramid_2p_hasira_gjs_models_03_texture_names_fields_2(short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi3_name) },
    { short_pyramid_2p_hasira_gjs_models_03_texture_names_fields_3(short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi5_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_gjs_models_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_texture_list_03.inc"
    short_pyramid_2p_hasira_gjs_models_texture_list_03_fields_0(short_pyramid_2p_hasira_gjs_models_03_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_gjs_models_points_03[36] = {
ASSET_short_pyramid_2p_hasira_gjs_models_points_03
};

Uint32 short_pyramid_2p_hasira_gjs_models_unsigned_words_03[36] = {
ASSET_short_pyramid_2p_hasira_gjs_models_unsigned_words_03
};

NJS_TEX short_pyramid_2p_hasira_gjs_models_texcoords_03[48] = {
ASSET_short_pyramid_2p_hasira_gjs_models_texcoords_03
};

GJS_ARRAY short_pyramid_2p_hasira_gjs_models_03_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_03_vertex_arrays.inc"
    { short_pyramid_2p_hasira_gjs_models_03_vertex_arrays_fields_0(short_pyramid_2p_hasira_gjs_models_points_03) },
    { short_pyramid_2p_hasira_gjs_models_03_vertex_arrays_fields_1(short_pyramid_2p_hasira_gjs_models_unsigned_words_03) },
    { short_pyramid_2p_hasira_gjs_models_03_vertex_arrays_fields_2(short_pyramid_2p_hasira_gjs_models_texcoords_03) },
    { short_pyramid_2p_hasira_gjs_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_08[10] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_08
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_09[1] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_09
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_10[1] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_10
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_08[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_08
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_09[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_09
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_10[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_10
};

GJS_MESHSET short_pyramid_2p_hasira_gjs_models_03_opaque_mesh_sets[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_03_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_gjs_models_03_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_gjs_models_ginja_materials_08, short_pyramid_2p_hasira_gjs_models_byte_stream_08) },
    { short_pyramid_2p_hasira_gjs_models_03_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_gjs_models_ginja_materials_09, short_pyramid_2p_hasira_gjs_models_byte_stream_09) },
    { short_pyramid_2p_hasira_gjs_models_03_opaque_mesh_sets_fields_2(short_pyramid_2p_hasira_gjs_models_ginja_materials_10, short_pyramid_2p_hasira_gjs_models_byte_stream_10) },
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_11[10] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_11
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_11[64] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_11
};

GJS_MESHSET short_pyramid_2p_hasira_gjs_models_03_transparent_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_03_transparent_mesh_sets.inc"
    { short_pyramid_2p_hasira_gjs_models_03_transparent_mesh_sets_fields_0(short_pyramid_2p_hasira_gjs_models_ginja_materials_11, short_pyramid_2p_hasira_gjs_models_byte_stream_11) },
};

GJS_MODEL short_pyramid_2p_hasira_gjs_models_model_03 = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_model_03.inc"
    short_pyramid_2p_hasira_gjs_models_model_03_fields_0(short_pyramid_2p_hasira_gjs_models_03_vertex_arrays, NULL, short_pyramid_2p_hasira_gjs_models_03_opaque_mesh_sets, short_pyramid_2p_hasira_gjs_models_03_transparent_mesh_sets)
};

NJS_TEXNAME short_pyramid_2p_hasira_gjs_models_04_texture_names[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_04_texture_names.inc"
    { short_pyramid_2p_hasira_gjs_models_04_texture_names_fields_0(short_pyramid_2p_hasira_gjs_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_gjs_models_04_texture_names_fields_1(short_pyramid_2p_hasira_gjs_models_kd_hb_kage1_name) },
    { short_pyramid_2p_hasira_gjs_models_04_texture_names_fields_2(short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi3_name) },
    { short_pyramid_2p_hasira_gjs_models_04_texture_names_fields_3(short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi5_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_gjs_models_texture_list_04 = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_texture_list_04.inc"
    short_pyramid_2p_hasira_gjs_models_texture_list_04_fields_0(short_pyramid_2p_hasira_gjs_models_04_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_gjs_models_points_04[36] = {
ASSET_short_pyramid_2p_hasira_gjs_models_points_04
};

Uint32 short_pyramid_2p_hasira_gjs_models_unsigned_words_04[36] = {
ASSET_short_pyramid_2p_hasira_gjs_models_unsigned_words_04
};

NJS_TEX short_pyramid_2p_hasira_gjs_models_texcoords_04[48] = {
ASSET_short_pyramid_2p_hasira_gjs_models_texcoords_04
};

GJS_ARRAY short_pyramid_2p_hasira_gjs_models_04_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_04_vertex_arrays.inc"
    { short_pyramid_2p_hasira_gjs_models_04_vertex_arrays_fields_0(short_pyramid_2p_hasira_gjs_models_points_04) },
    { short_pyramid_2p_hasira_gjs_models_04_vertex_arrays_fields_1(short_pyramid_2p_hasira_gjs_models_unsigned_words_04) },
    { short_pyramid_2p_hasira_gjs_models_04_vertex_arrays_fields_2(short_pyramid_2p_hasira_gjs_models_texcoords_04) },
    { short_pyramid_2p_hasira_gjs_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_12[10] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_12
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_13[1] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_13
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_14[1] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_14
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_12[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_12
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_13[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_13
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_14[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_14
};

GJS_MESHSET short_pyramid_2p_hasira_gjs_models_04_opaque_mesh_sets[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_04_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_gjs_models_04_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_gjs_models_ginja_materials_12, short_pyramid_2p_hasira_gjs_models_byte_stream_12) },
    { short_pyramid_2p_hasira_gjs_models_04_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_gjs_models_ginja_materials_13, short_pyramid_2p_hasira_gjs_models_byte_stream_13) },
    { short_pyramid_2p_hasira_gjs_models_04_opaque_mesh_sets_fields_2(short_pyramid_2p_hasira_gjs_models_ginja_materials_14, short_pyramid_2p_hasira_gjs_models_byte_stream_14) },
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_15[10] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_15
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_15[64] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_15
};

GJS_MESHSET short_pyramid_2p_hasira_gjs_models_04_transparent_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_04_transparent_mesh_sets.inc"
    { short_pyramid_2p_hasira_gjs_models_04_transparent_mesh_sets_fields_0(short_pyramid_2p_hasira_gjs_models_ginja_materials_15, short_pyramid_2p_hasira_gjs_models_byte_stream_15) },
};

GJS_MODEL short_pyramid_2p_hasira_gjs_models_model_04 = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_model_04.inc"
    short_pyramid_2p_hasira_gjs_models_model_04_fields_0(short_pyramid_2p_hasira_gjs_models_04_vertex_arrays, NULL, short_pyramid_2p_hasira_gjs_models_04_opaque_mesh_sets, short_pyramid_2p_hasira_gjs_models_04_transparent_mesh_sets)
};

NJS_TEXNAME short_pyramid_2p_hasira_gjs_models_05_texture_names[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_05_texture_names.inc"
    { short_pyramid_2p_hasira_gjs_models_05_texture_names_fields_0(short_pyramid_2p_hasira_gjs_models_kd_hb_hasira5_name) },
    { short_pyramid_2p_hasira_gjs_models_05_texture_names_fields_1(short_pyramid_2p_hasira_gjs_models_kd_hb_kage1_name) },
    { short_pyramid_2p_hasira_gjs_models_05_texture_names_fields_2(short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi3_name) },
    { short_pyramid_2p_hasira_gjs_models_05_texture_names_fields_3(short_pyramid_2p_hasira_gjs_models_kd_hb_sekihi5_name) },
};

NJS_TEXLIST short_pyramid_2p_hasira_gjs_models_texture_list_05 = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_texture_list_05.inc"
    short_pyramid_2p_hasira_gjs_models_texture_list_05_fields_0(short_pyramid_2p_hasira_gjs_models_05_texture_names)
};

NJS_POINT3 short_pyramid_2p_hasira_gjs_models_points_05[36] = {
ASSET_short_pyramid_2p_hasira_gjs_models_points_05
};

Uint32 short_pyramid_2p_hasira_gjs_models_unsigned_words_05[36] = {
ASSET_short_pyramid_2p_hasira_gjs_models_unsigned_words_05
};

NJS_TEX short_pyramid_2p_hasira_gjs_models_texcoords_05[48] = {
ASSET_short_pyramid_2p_hasira_gjs_models_texcoords_05
};

GJS_ARRAY short_pyramid_2p_hasira_gjs_models_05_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_05_vertex_arrays.inc"
    { short_pyramid_2p_hasira_gjs_models_05_vertex_arrays_fields_0(short_pyramid_2p_hasira_gjs_models_points_05) },
    { short_pyramid_2p_hasira_gjs_models_05_vertex_arrays_fields_1(short_pyramid_2p_hasira_gjs_models_unsigned_words_05) },
    { short_pyramid_2p_hasira_gjs_models_05_vertex_arrays_fields_2(short_pyramid_2p_hasira_gjs_models_texcoords_05) },
    { short_pyramid_2p_hasira_gjs_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_16[10] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_16
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_17[1] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_17
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_18[1] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_18
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_16[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_16
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_17[96] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_17
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_18[32] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_18
};

GJS_MESHSET short_pyramid_2p_hasira_gjs_models_05_opaque_mesh_sets[3] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_05_opaque_mesh_sets.inc"
    { short_pyramid_2p_hasira_gjs_models_05_opaque_mesh_sets_fields_0(short_pyramid_2p_hasira_gjs_models_ginja_materials_16, short_pyramid_2p_hasira_gjs_models_byte_stream_16) },
    { short_pyramid_2p_hasira_gjs_models_05_opaque_mesh_sets_fields_1(short_pyramid_2p_hasira_gjs_models_ginja_materials_17, short_pyramid_2p_hasira_gjs_models_byte_stream_17) },
    { short_pyramid_2p_hasira_gjs_models_05_opaque_mesh_sets_fields_2(short_pyramid_2p_hasira_gjs_models_ginja_materials_18, short_pyramid_2p_hasira_gjs_models_byte_stream_18) },
};

GJS_MATERIAL short_pyramid_2p_hasira_gjs_models_ginja_materials_19[10] = {
ASSET_short_pyramid_2p_hasira_gjs_models_ginja_materials_19
};

Uint8 short_pyramid_2p_hasira_gjs_models_byte_stream_19[64] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_hasira_gjs_models_byte_stream_19
};

GJS_MESHSET short_pyramid_2p_hasira_gjs_models_05_transparent_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_05_transparent_mesh_sets.inc"
    { short_pyramid_2p_hasira_gjs_models_05_transparent_mesh_sets_fields_0(short_pyramid_2p_hasira_gjs_models_ginja_materials_19, short_pyramid_2p_hasira_gjs_models_byte_stream_19) },
};

GJS_MODEL short_pyramid_2p_hasira_gjs_models_model_05 = {
#include "assets/stg47D/short_pyramid_2p_hasira_gjs_models_model_05.inc"
    short_pyramid_2p_hasira_gjs_models_model_05_fields_0(short_pyramid_2p_hasira_gjs_models_05_vertex_arrays, NULL, short_pyramid_2p_hasira_gjs_models_05_opaque_mesh_sets, short_pyramid_2p_hasira_gjs_models_05_transparent_mesh_sets)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

GJS_MODEL *PlatformModels[5] = {
    &short_pyramid_2p_hasira_gjs_models_model_01,
    &short_pyramid_2p_hasira_gjs_models_model_02,
    &short_pyramid_2p_hasira_gjs_models_model_03,
    &short_pyramid_2p_hasira_gjs_models_model_04,
    &short_pyramid_2p_hasira_gjs_models_model_05,
};

NJS_TEXLIST *PlatformTextures[5] = {
    &short_pyramid_2p_hasira_gjs_models_texture_list_01,
    &short_pyramid_2p_hasira_gjs_models_texture_list_02,
    &short_pyramid_2p_hasira_gjs_models_texture_list_03,
    &short_pyramid_2p_hasira_gjs_models_texture_list_04,
    &short_pyramid_2p_hasira_gjs_models_texture_list_05,
};

Float PlatformHeights[5] __attribute__((aligned(8))) = {
ASSET_PlatformHeights
};

CCL_INFO PlatformCollision = {
ASSET_PlatformCollision
};
