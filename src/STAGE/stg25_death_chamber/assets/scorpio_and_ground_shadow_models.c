#include "assets/stg59D/scorpio_surface_models.inc"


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

extern char death_chamber_2p_dz_dc_scorpio128_texture_name[17];
extern char death_chamber_2p_kd_dc_hasira10_texture_name[15];
extern NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_1[2];
extern NJS_TEXLIST scorpio_surface_texture_list_01;
extern NJS_POINT3 shared_scorpio_surface_models_points_1[16];
extern Uint32 shared_scorpio_surface_models_unsigned_words_1[16];
extern NJS_TEX shared_scorpio_surface_models_texture_coords_1[28];
extern GJS_ARRAY shared_scorpio_surface_models_ginja_models_1_vertex_arrays[4];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_2[1];
extern Uint8 shared_scorpio_surface_models_bytes_1[96];
extern Uint8 shared_scorpio_surface_models_bytes_2[32];
extern GJS_MESHSET shared_scorpio_surface_models_ginja_models_1_opaque_mesh_sets[2];
extern GJS_MODEL scorpio_surface_ginja_model_01;
extern NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_2[2];
extern NJS_TEXLIST scorpio_surface_texture_list_02;
extern NJS_POINT3 shared_scorpio_surface_models_points_2[16];
extern Uint32 shared_scorpio_surface_models_unsigned_words_2[16];
extern NJS_TEX shared_scorpio_surface_models_texture_coords_2[28];
extern GJS_ARRAY shared_scorpio_surface_models_ginja_models_2_vertex_arrays[4];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_3[10];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_4[1];
extern Uint8 shared_scorpio_surface_models_bytes_3[96];
extern Uint8 shared_scorpio_surface_models_bytes_4[32];
extern GJS_MESHSET shared_scorpio_surface_models_ginja_models_2_opaque_mesh_sets[2];
extern GJS_MODEL scorpio_surface_ginja_model_02;
extern NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_3[2];
extern NJS_TEXLIST scorpio_surface_texture_list_03;
extern NJS_POINT3 shared_scorpio_surface_models_points_3[16];
extern Uint32 shared_scorpio_surface_models_unsigned_words_3[16];
extern NJS_TEX shared_scorpio_surface_models_texture_coords_3[28];
extern GJS_ARRAY shared_scorpio_surface_models_ginja_models_3_vertex_arrays[4];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_5[10];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_6[1];
extern Uint8 shared_scorpio_surface_models_bytes_5[96];
extern Uint8 shared_scorpio_surface_models_bytes_6[32];
extern GJS_MESHSET shared_scorpio_surface_models_ginja_models_3_opaque_mesh_sets[2];
extern GJS_MODEL scorpio_surface_ginja_model_03;
extern NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_4[2];
extern NJS_TEXLIST scorpio_surface_texture_list_04;
extern NJS_POINT3 shared_scorpio_surface_models_points_4[16];
extern Uint32 shared_scorpio_surface_models_unsigned_words_4[16];
extern NJS_TEX shared_scorpio_surface_models_texture_coords_4[28];
extern GJS_ARRAY shared_scorpio_surface_models_ginja_models_4_vertex_arrays[4];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_7[10];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_8[1];
extern Uint8 shared_scorpio_surface_models_bytes_7[96];
extern Uint8 shared_scorpio_surface_models_bytes_8[32];
extern GJS_MESHSET shared_scorpio_surface_models_ginja_models_4_opaque_mesh_sets[2];
extern GJS_MODEL scorpio_surface_ginja_model_04;
extern NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_5[2];
extern NJS_TEXLIST scorpio_surface_texture_list_05;
extern NJS_POINT3 shared_scorpio_surface_models_points_5[16];
extern Uint32 shared_scorpio_surface_models_unsigned_words_5[16];
extern NJS_TEX shared_scorpio_surface_models_texture_coords_5[28];
extern GJS_ARRAY shared_scorpio_surface_models_ginja_models_5_vertex_arrays[4];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_9[10];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_10[1];
extern Uint8 shared_scorpio_surface_models_bytes_9[96];
extern Uint8 shared_scorpio_surface_models_bytes_10[32];
extern GJS_MESHSET shared_scorpio_surface_models_ginja_models_5_opaque_mesh_sets[2];
extern GJS_MODEL scorpio_surface_ginja_model_05;
extern NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_6[2];
extern NJS_TEXLIST scorpio_surface_texture_list_06;
extern NJS_POINT3 shared_scorpio_surface_models_points_6[16];
extern Uint32 shared_scorpio_surface_models_unsigned_words_6[16];
extern NJS_TEX shared_scorpio_surface_models_texture_coords_6[28];
extern GJS_ARRAY shared_scorpio_surface_models_ginja_models_6_vertex_arrays[4];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_11[10];
extern GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_12[1];
extern Uint8 shared_scorpio_surface_models_bytes_11[96];
extern Uint8 shared_scorpio_surface_models_bytes_12[32];
extern GJS_MESHSET shared_scorpio_surface_models_ginja_models_6_opaque_mesh_sets[2];
extern GJS_MODEL scorpio_surface_ginja_model_06;

char death_chamber_2p_dz_dc_scorpio128_texture_name[17] __attribute__((aligned(4))) = "dz_dc_scorpio128";

char death_chamber_2p_kd_dc_hasira10_texture_name[15] __attribute__((aligned(4))) = "kd_dc_hasira10";

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_1[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_names_copy_1.inc"
    { shared_scorpio_surface_models_texture_names_copy_1_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_1_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_01 = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_lists_copy_1.inc"
    shared_scorpio_surface_models_texture_lists_copy_1_fields_0(shared_scorpio_surface_models_texture_names_copy_1)
};

NJS_POINT3 shared_scorpio_surface_models_points_1[16] = {
ASSET_shared_scorpio_surface_models_points_1
};

Uint32 shared_scorpio_surface_models_unsigned_words_1[16] = {
ASSET_shared_scorpio_surface_models_unsigned_words_1
};

NJS_TEX shared_scorpio_surface_models_texture_coords_1[28] = {
ASSET_shared_scorpio_surface_models_texture_coords_1
};

GJS_ARRAY shared_scorpio_surface_models_ginja_models_1_vertex_arrays[4] = {
#include "assets/stg25D/shared_scorpio_surface_models_vertex_arrays_copy_1.inc"
    { shared_scorpio_surface_models_vertex_arrays_copy_1_fields_0(shared_scorpio_surface_models_points_1) },
    { shared_scorpio_surface_models_vertex_arrays_copy_1_fields_1(shared_scorpio_surface_models_unsigned_words_1) },
    { shared_scorpio_surface_models_vertex_arrays_copy_1_fields_2(shared_scorpio_surface_models_texture_coords_1) },
    { shared_scorpio_surface_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_1[10] = {
ASSET_shared_scorpio_surface_models_ginja_materials_1
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_2[1] = {
ASSET_shared_scorpio_surface_models_ginja_materials_2
};

Uint8 shared_scorpio_surface_models_bytes_1[96] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_1
};

Uint8 shared_scorpio_surface_models_bytes_2[32] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_2
};

GJS_MESHSET shared_scorpio_surface_models_ginja_models_1_opaque_mesh_sets[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_mesh_sets_copy_1.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_1_fields_0(shared_scorpio_surface_models_ginja_materials_1, shared_scorpio_surface_models_bytes_1) },
    { shared_scorpio_surface_models_mesh_sets_copy_1_fields_1(shared_scorpio_surface_models_ginja_materials_2, shared_scorpio_surface_models_bytes_2) },
};

GJS_MODEL scorpio_surface_ginja_model_01 = {
#include "assets/stg25D/shared_scorpio_surface_models_ginja_models_copy_1.inc"
    shared_scorpio_surface_models_ginja_models_copy_1_fields_0(shared_scorpio_surface_models_ginja_models_1_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_1_opaque_mesh_sets, NULL)
};

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_2[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_names_copy_2.inc"
    { shared_scorpio_surface_models_texture_names_copy_2_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_2_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_02 = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_lists_copy_2.inc"
    shared_scorpio_surface_models_texture_lists_copy_2_fields_0(shared_scorpio_surface_models_texture_names_copy_2)
};

NJS_POINT3 shared_scorpio_surface_models_points_2[16] = {
ASSET_shared_scorpio_surface_models_points_2
};

Uint32 shared_scorpio_surface_models_unsigned_words_2[16] = {
ASSET_shared_scorpio_surface_models_unsigned_words_2
};

NJS_TEX shared_scorpio_surface_models_texture_coords_2[28] = {
ASSET_shared_scorpio_surface_models_texture_coords_2
};

GJS_ARRAY shared_scorpio_surface_models_ginja_models_2_vertex_arrays[4] = {
#include "assets/stg25D/shared_scorpio_surface_models_vertex_arrays_copy_2.inc"
    { shared_scorpio_surface_models_vertex_arrays_copy_2_fields_0(shared_scorpio_surface_models_points_2) },
    { shared_scorpio_surface_models_vertex_arrays_copy_2_fields_1(shared_scorpio_surface_models_unsigned_words_2) },
    { shared_scorpio_surface_models_vertex_arrays_copy_2_fields_2(shared_scorpio_surface_models_texture_coords_2) },
    { shared_scorpio_surface_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_3[10] = {
ASSET_shared_scorpio_surface_models_ginja_materials_3
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_4[1] = {
ASSET_shared_scorpio_surface_models_ginja_materials_4
};

Uint8 shared_scorpio_surface_models_bytes_3[96] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_3
};

Uint8 shared_scorpio_surface_models_bytes_4[32] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_4
};

GJS_MESHSET shared_scorpio_surface_models_ginja_models_2_opaque_mesh_sets[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_mesh_sets_copy_2.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_2_fields_0(shared_scorpio_surface_models_ginja_materials_3, shared_scorpio_surface_models_bytes_3) },
    { shared_scorpio_surface_models_mesh_sets_copy_2_fields_1(shared_scorpio_surface_models_ginja_materials_4, shared_scorpio_surface_models_bytes_4) },
};

GJS_MODEL scorpio_surface_ginja_model_02 = {
#include "assets/stg25D/shared_scorpio_surface_models_ginja_models_copy_2.inc"
    shared_scorpio_surface_models_ginja_models_copy_2_fields_0(shared_scorpio_surface_models_ginja_models_2_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_2_opaque_mesh_sets, NULL)
};

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_3[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_names_copy_3.inc"
    { shared_scorpio_surface_models_texture_names_copy_3_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_3_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_03 = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_lists_copy_3.inc"
    shared_scorpio_surface_models_texture_lists_copy_3_fields_0(shared_scorpio_surface_models_texture_names_copy_3)
};

NJS_POINT3 shared_scorpio_surface_models_points_3[16] = {
ASSET_shared_scorpio_surface_models_points_3
};

Uint32 shared_scorpio_surface_models_unsigned_words_3[16] = {
ASSET_shared_scorpio_surface_models_unsigned_words_3
};

NJS_TEX shared_scorpio_surface_models_texture_coords_3[28] = {
ASSET_shared_scorpio_surface_models_texture_coords_3
};

GJS_ARRAY shared_scorpio_surface_models_ginja_models_3_vertex_arrays[4] = {
#include "assets/stg25D/shared_scorpio_surface_models_vertex_arrays_copy_3.inc"
    { shared_scorpio_surface_models_vertex_arrays_copy_3_fields_0(shared_scorpio_surface_models_points_3) },
    { shared_scorpio_surface_models_vertex_arrays_copy_3_fields_1(shared_scorpio_surface_models_unsigned_words_3) },
    { shared_scorpio_surface_models_vertex_arrays_copy_3_fields_2(shared_scorpio_surface_models_texture_coords_3) },
    { shared_scorpio_surface_models_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_5[10] = {
ASSET_shared_scorpio_surface_models_ginja_materials_5
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_6[1] = {
ASSET_shared_scorpio_surface_models_ginja_materials_6
};

Uint8 shared_scorpio_surface_models_bytes_5[96] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_5
};

Uint8 shared_scorpio_surface_models_bytes_6[32] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_6
};

GJS_MESHSET shared_scorpio_surface_models_ginja_models_3_opaque_mesh_sets[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_mesh_sets_copy_3.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_3_fields_0(shared_scorpio_surface_models_ginja_materials_5, shared_scorpio_surface_models_bytes_5) },
    { shared_scorpio_surface_models_mesh_sets_copy_3_fields_1(shared_scorpio_surface_models_ginja_materials_6, shared_scorpio_surface_models_bytes_6) },
};

GJS_MODEL scorpio_surface_ginja_model_03 = {
#include "assets/stg25D/shared_scorpio_surface_models_ginja_models_copy_3.inc"
    shared_scorpio_surface_models_ginja_models_copy_3_fields_0(shared_scorpio_surface_models_ginja_models_3_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_3_opaque_mesh_sets, NULL)
};

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_4[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_names_copy_4.inc"
    { shared_scorpio_surface_models_texture_names_copy_4_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_4_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_04 = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_lists_copy_4.inc"
    shared_scorpio_surface_models_texture_lists_copy_4_fields_0(shared_scorpio_surface_models_texture_names_copy_4)
};

NJS_POINT3 shared_scorpio_surface_models_points_4[16] = {
ASSET_shared_scorpio_surface_models_points_4
};

Uint32 shared_scorpio_surface_models_unsigned_words_4[16] = {
ASSET_shared_scorpio_surface_models_unsigned_words_4
};

NJS_TEX shared_scorpio_surface_models_texture_coords_4[28] = {
ASSET_shared_scorpio_surface_models_texture_coords_4
};

GJS_ARRAY shared_scorpio_surface_models_ginja_models_4_vertex_arrays[4] = {
#include "assets/stg25D/shared_scorpio_surface_models_vertex_arrays_copy_4.inc"
    { shared_scorpio_surface_models_vertex_arrays_copy_4_fields_0(shared_scorpio_surface_models_points_4) },
    { shared_scorpio_surface_models_vertex_arrays_copy_4_fields_1(shared_scorpio_surface_models_unsigned_words_4) },
    { shared_scorpio_surface_models_vertex_arrays_copy_4_fields_2(shared_scorpio_surface_models_texture_coords_4) },
    { shared_scorpio_surface_models_vertex_arrays_copy_4_fields_3(NULL) },
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_7[10] = {
ASSET_shared_scorpio_surface_models_ginja_materials_7
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_8[1] = {
ASSET_shared_scorpio_surface_models_ginja_materials_8
};

Uint8 shared_scorpio_surface_models_bytes_7[96] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_7
};

Uint8 shared_scorpio_surface_models_bytes_8[32] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_8
};

GJS_MESHSET shared_scorpio_surface_models_ginja_models_4_opaque_mesh_sets[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_mesh_sets_copy_4.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_4_fields_0(shared_scorpio_surface_models_ginja_materials_7, shared_scorpio_surface_models_bytes_7) },
    { shared_scorpio_surface_models_mesh_sets_copy_4_fields_1(shared_scorpio_surface_models_ginja_materials_8, shared_scorpio_surface_models_bytes_8) },
};

GJS_MODEL scorpio_surface_ginja_model_04 = {
#include "assets/stg25D/shared_scorpio_surface_models_ginja_models_copy_4.inc"
    shared_scorpio_surface_models_ginja_models_copy_4_fields_0(shared_scorpio_surface_models_ginja_models_4_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_4_opaque_mesh_sets, NULL)
};

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_5[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_names_copy_5.inc"
    { shared_scorpio_surface_models_texture_names_copy_5_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_5_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_05 = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_lists_copy_5.inc"
    shared_scorpio_surface_models_texture_lists_copy_5_fields_0(shared_scorpio_surface_models_texture_names_copy_5)
};

NJS_POINT3 shared_scorpio_surface_models_points_5[16] = {
ASSET_shared_scorpio_surface_models_points_5
};

Uint32 shared_scorpio_surface_models_unsigned_words_5[16] = {
ASSET_shared_scorpio_surface_models_unsigned_words_5
};

NJS_TEX shared_scorpio_surface_models_texture_coords_5[28] = {
ASSET_shared_scorpio_surface_models_texture_coords_5
};

GJS_ARRAY shared_scorpio_surface_models_ginja_models_5_vertex_arrays[4] = {
#include "assets/stg25D/shared_scorpio_surface_models_vertex_arrays_copy_5.inc"
    { shared_scorpio_surface_models_vertex_arrays_copy_5_fields_0(shared_scorpio_surface_models_points_5) },
    { shared_scorpio_surface_models_vertex_arrays_copy_5_fields_1(shared_scorpio_surface_models_unsigned_words_5) },
    { shared_scorpio_surface_models_vertex_arrays_copy_5_fields_2(shared_scorpio_surface_models_texture_coords_5) },
    { shared_scorpio_surface_models_vertex_arrays_copy_5_fields_3(NULL) },
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_9[10] = {
ASSET_shared_scorpio_surface_models_ginja_materials_9
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_10[1] = {
ASSET_shared_scorpio_surface_models_ginja_materials_10
};

Uint8 shared_scorpio_surface_models_bytes_9[96] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_9
};

Uint8 shared_scorpio_surface_models_bytes_10[32] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_10
};

GJS_MESHSET shared_scorpio_surface_models_ginja_models_5_opaque_mesh_sets[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_mesh_sets_copy_5.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_5_fields_0(shared_scorpio_surface_models_ginja_materials_9, shared_scorpio_surface_models_bytes_9) },
    { shared_scorpio_surface_models_mesh_sets_copy_5_fields_1(shared_scorpio_surface_models_ginja_materials_10, shared_scorpio_surface_models_bytes_10) },
};

GJS_MODEL scorpio_surface_ginja_model_05 = {
#include "assets/stg25D/shared_scorpio_surface_models_ginja_models_copy_5.inc"
    shared_scorpio_surface_models_ginja_models_copy_5_fields_0(shared_scorpio_surface_models_ginja_models_5_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_5_opaque_mesh_sets, NULL)
};

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_6[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_names_copy_6.inc"
    { shared_scorpio_surface_models_texture_names_copy_6_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_6_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_06 = {
#include "assets/stg25D/shared_scorpio_surface_models_texture_lists_copy_6.inc"
    shared_scorpio_surface_models_texture_lists_copy_6_fields_0(shared_scorpio_surface_models_texture_names_copy_6)
};

NJS_POINT3 shared_scorpio_surface_models_points_6[16] = {
ASSET_shared_scorpio_surface_models_points_6
};

Uint32 shared_scorpio_surface_models_unsigned_words_6[16] = {
ASSET_shared_scorpio_surface_models_unsigned_words_6
};

NJS_TEX shared_scorpio_surface_models_texture_coords_6[28] = {
ASSET_shared_scorpio_surface_models_texture_coords_6
};

GJS_ARRAY shared_scorpio_surface_models_ginja_models_6_vertex_arrays[4] = {
#include "assets/stg25D/shared_scorpio_surface_models_vertex_arrays_copy_6.inc"
    { shared_scorpio_surface_models_vertex_arrays_copy_6_fields_0(shared_scorpio_surface_models_points_6) },
    { shared_scorpio_surface_models_vertex_arrays_copy_6_fields_1(shared_scorpio_surface_models_unsigned_words_6) },
    { shared_scorpio_surface_models_vertex_arrays_copy_6_fields_2(shared_scorpio_surface_models_texture_coords_6) },
    { shared_scorpio_surface_models_vertex_arrays_copy_6_fields_3(NULL) },
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_11[10] = {
ASSET_shared_scorpio_surface_models_ginja_materials_11
};

GJS_MATERIAL shared_scorpio_surface_models_ginja_materials_12[1] = {
ASSET_shared_scorpio_surface_models_ginja_materials_12
};

Uint8 shared_scorpio_surface_models_bytes_11[96] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_11
};

Uint8 shared_scorpio_surface_models_bytes_12[32] __attribute__((aligned(32))) = {
ASSET_shared_scorpio_surface_models_bytes_12
};

GJS_MESHSET shared_scorpio_surface_models_ginja_models_6_opaque_mesh_sets[2] = {
#include "assets/stg25D/shared_scorpio_surface_models_mesh_sets_copy_6.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_6_fields_0(shared_scorpio_surface_models_ginja_materials_11, shared_scorpio_surface_models_bytes_11) },
    { shared_scorpio_surface_models_mesh_sets_copy_6_fields_1(shared_scorpio_surface_models_ginja_materials_12, shared_scorpio_surface_models_bytes_12) },
};

GJS_MODEL scorpio_surface_ginja_model_06 = {
#include "assets/stg25D/shared_scorpio_surface_models_ginja_models_copy_6.inc"
    shared_scorpio_surface_models_ginja_models_copy_6_fields_0(shared_scorpio_surface_models_ginja_models_6_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_6_opaque_mesh_sets, NULL)
};

GJS_MODEL *death_chamber_scorpio_surface_models_ginja_model_table[6] = {
    &scorpio_surface_ginja_model_01, &scorpio_surface_ginja_model_02, &scorpio_surface_ginja_model_03,
    &scorpio_surface_ginja_model_04, &scorpio_surface_ginja_model_05, &scorpio_surface_ginja_model_06,
};

NJS_TEXLIST *death_chamber_scorpio_surface_models_texture_lists[7] = {
#include "assets/stg25D/death_chamber_scorpio_surface_models_texture_lists.inc"
    death_chamber_scorpio_surface_models_texture_lists_fields_0(&scorpio_surface_texture_list_01, &scorpio_surface_texture_list_02, &scorpio_surface_texture_list_03, &scorpio_surface_texture_list_04, &scorpio_surface_texture_list_05, &scorpio_surface_texture_list_06),
};

#include "assets/stg59D/ground_shadow_models.inc"

#include "OBJECT/chunk_geometry.h"

#ifndef __cdecl
#define __cdecl
#endif

extern char shared_ground_shadow_models_texture_names_1_dz_dc_marukage64_texture_name[17];
extern NJS_TEXNAME shared_ground_shadow_models_texture_names_1[1];
extern NJS_TEXLIST shared_ground_shadow_models_texture_lists;

char shared_ground_shadow_models_texture_names_1_dz_dc_marukage64_texture_name[17] __attribute__((aligned(4))) = "dz_dc_marukage64";

NJS_TEXNAME shared_ground_shadow_models_texture_names_1[1] = {
#include "assets/stg25D/shared_ground_shadow_models_texture_names_1.inc"
    { shared_ground_shadow_models_texture_names_1_fields_0(shared_ground_shadow_models_texture_names_1_dz_dc_marukage64_texture_name) },
};

NJS_TEXLIST shared_ground_shadow_models_texture_lists = {
#include "assets/stg25D/shared_ground_shadow_models_texture_lists.inc"
    shared_ground_shadow_models_texture_lists_fields_0(shared_ground_shadow_models_texture_names_1)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern Sint16 shared_ground_shadow_models_signed_halfwords_1[26];
extern CnkDiffuseStream4 shared_ground_shadow_models_cnk_diffuse_stream4_records_1;
extern NJS_CNK_MODEL shared_ground_shadow_models_chunk_models;
extern char shared_ground_shadow_models_texture_names_2_dz_dc_marukage32_texture_name[17];
extern NJS_TEXNAME shared_ground_shadow_models_texture_names_2[1];
extern NJS_TEXLIST GroundShadowTextures;
extern Sint16 shared_ground_shadow_models_signed_halfwords_2[26];
extern CnkDiffuseStream4 shared_ground_shadow_models_cnk_diffuse_stream4_records_2;
extern NJS_CNK_MODEL GroundShadowModel;

Sint16 shared_ground_shadow_models_signed_halfwords_1[26] = {
ASSET_shared_ground_shadow_models_signed_halfwords_1
};

CnkDiffuseStream4 shared_ground_shadow_models_cnk_diffuse_stream4_records_1 = {
ASSET_shared_ground_shadow_models_cnk_diffuse_stream4_records_1
};

NJS_CNK_MODEL shared_ground_shadow_models_chunk_models = {
#include "assets/stg25D/shared_ground_shadow_models_chunk_models.inc"
    shared_ground_shadow_models_chunk_models_fields_0((Sint32*)&shared_ground_shadow_models_cnk_diffuse_stream4_records_1, shared_ground_shadow_models_signed_halfwords_1)
};

char shared_ground_shadow_models_texture_names_2_dz_dc_marukage32_texture_name[17] __attribute__((aligned(4))) = "dz_dc_marukage32";

NJS_TEXNAME shared_ground_shadow_models_texture_names_2[1] = {
#include "assets/stg25D/shared_ground_shadow_models_texture_names_2.inc"
    { shared_ground_shadow_models_texture_names_2_fields_0(shared_ground_shadow_models_texture_names_2_dz_dc_marukage32_texture_name) },
};

NJS_TEXLIST GroundShadowTextures = {
#include "assets/stg25D/GroundShadowTextures.inc"
    GroundShadowTextures_fields_0(shared_ground_shadow_models_texture_names_2)
};

Sint16 shared_ground_shadow_models_signed_halfwords_2[26] = {
ASSET_shared_ground_shadow_models_signed_halfwords_2
};

CnkDiffuseStream4 shared_ground_shadow_models_cnk_diffuse_stream4_records_2 = {
ASSET_shared_ground_shadow_models_cnk_diffuse_stream4_records_2
};

NJS_CNK_MODEL GroundShadowModel = {
#include "assets/stg25D/GroundShadowModel.inc"
    GroundShadowModel_fields_0((Sint32*)&shared_ground_shadow_models_cnk_diffuse_stream4_records_2, shared_ground_shadow_models_signed_halfwords_2)
};

#include <common/ground_shadow.h>
#include <common/variant_chunk.h>

extern NJS_CNK_MODEL shared_ground_shadow_models_chunk_models;
extern NJS_TEXLIST shared_ground_shadow_models_texture_lists;

NJS_CNK_MODEL *VariantChunkModels[2] = { &shared_ground_shadow_models_chunk_models, &GroundShadowModel };
NJS_TEXLIST *VariantChunkTextures[4] = {
#include "assets/stg25D/VariantChunkTextures.inc"
    VariantChunkTextures_fields_0(&shared_ground_shadow_models_texture_lists, &GroundShadowTextures),
};

#include "assets/stg59D/mechanical_scene_mode.inc"



#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[19];
    Uint32 end;
} CnkDiffuseStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream19[(sizeof(CnkDiffuseStream19) == 316) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
extern char TextureNameDzDcMechanix64a[18];
extern char death_chamber_dz_dc_mechanix64b_label_2[18];
extern NJS_TEXNAME death_chamber_mechanical_scene_models_texture_list_names[2];
extern NJS_TEXLIST death_chamber_mechanical_scene_models_texture_list;
extern Sint16 death_chamber_mechanical_scene_models_chunk_model_polygon_list[178];
extern CnkDiffuseStream26 death_chamber_mechanical_scene_models_vertex_list;
extern NJS_CNK_MODEL death_chamber_mechanical_scene_models_chunk_model;
extern NJS_CNK_MODEL death_chamber_mechanical_scene_models_chunk_model;
extern NJS_CNK_OBJECT death_chamber_2p_mechanical_scene_models_object_01;
extern Sint16 death_chamber_2p_mechanical_scene_models_02_model_polygon_commands[122];
extern CnkDiffuseStream19 death_chamber_2p_mechanical_scene_models_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_mechanical_scene_models_02_model;
extern NJS_CNK_OBJECT death_chamber_2p_mechanical_scene_models_object_02;
extern Sint16 death_chamber_2p_mechanical_scene_models_03_model_polygon_commands[56];
extern CnkDiffuseStream12 death_chamber_2p_mechanical_scene_models_vertex_commands_03;
extern NJS_CNK_MODEL death_chamber_2p_mechanical_scene_models_03_model;
extern NJS_CNK_OBJECT death_chamber_2p_mechanical_scene_models_object_03;
extern NJS_CNK_OBJECT death_chamber_2p_mechanical_scene_models_object_04;

char TextureNameDzDcMechanix64a[18] __attribute__((aligned(4))) = "dz_dc_mechanix64a";

char death_chamber_dz_dc_mechanix64b_label_2[18] __attribute__((aligned(4))) = "dz_dc_mechanix64b";

NJS_TEXNAME death_chamber_mechanical_scene_models_texture_list_names[2] = {
#include "assets/stg25D/death_chamber_mechanical_scene_models_texture_list_names.inc"
    { death_chamber_mechanical_scene_models_texture_list_names_fields_0(TextureNameDzDcMechanix64a) },
    { death_chamber_mechanical_scene_models_texture_list_names_fields_1(death_chamber_dz_dc_mechanix64b_label_2) },
};

NJS_TEXLIST death_chamber_mechanical_scene_models_texture_list = {
#include "assets/stg25D/death_chamber_mechanical_scene_models_texture_list.inc"
    death_chamber_mechanical_scene_models_texture_list_fields_0(death_chamber_mechanical_scene_models_texture_list_names)
};

Sint16 death_chamber_mechanical_scene_models_chunk_model_polygon_list[178] = {
ASSET_death_chamber_2p_mechanical_scene_models_01_model_polygon_commands
};

CnkDiffuseStream26 death_chamber_mechanical_scene_models_vertex_list = {
ASSET_death_chamber_2p_mechanical_scene_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_mechanical_scene_models_chunk_model = {
#include "assets/stg25D/death_chamber_mechanical_scene_models_chunk_model.inc"
    death_chamber_mechanical_scene_models_chunk_model_fields_0((Sint32*)&death_chamber_mechanical_scene_models_vertex_list, death_chamber_mechanical_scene_models_chunk_model_polygon_list)
};

#include "assets/stg25D/variant_chunk_resources_part_02.inc"

#include "samt/ninja/njdraw.h"
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef char CnkDiffuseStream19Layout[(
    sizeof(CnkDiffuseStream19) == 316 &&
    offsetof(CnkDiffuseStream19, header) == 0 &&
    offsetof(CnkDiffuseStream19, range) == 4 &&
    offsetof(CnkDiffuseStream19, vertices) == 8 &&
    offsetof(CnkDiffuseStream19, end) == 312
) ? 1 : -1];
typedef char CnkDiffuseStream12Layout[(
    sizeof(CnkDiffuseStream12) == 204 &&
    offsetof(CnkDiffuseStream12, header) == 0 &&
    offsetof(CnkDiffuseStream12, range) == 4 &&
    offsetof(CnkDiffuseStream12, vertices) == 8 &&
    offsetof(CnkDiffuseStream12, end) == 200
) ? 1 : -1];
extern NJS_CNK_MODEL death_chamber_mechanical_scene_models_chunk_model;
extern NJS_CNK_OBJECT death_chamber_stage_chunk_objects_3;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_26[122];
extern CnkDiffuseStream19 death_chamber_stage_vertex_commands_26;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_26;
extern NJS_CNK_OBJECT death_chamber_stage_chunk_objects_4;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_27[56];
extern CnkDiffuseStream12 death_chamber_stage_vertex_commands_27;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_27;
extern NJS_CNK_OBJECT death_chamber_stage_chunk_objects_5;
extern NJS_CNK_OBJECT death_chamber_stage_chunk_objects_6;

NJS_CNK_OBJECT death_chamber_stage_chunk_objects_3 = {
#include "assets/stg25D/death_chamber_stage_chunk_objects_3.inc"
    death_chamber_stage_chunk_objects_3_fields_0(&death_chamber_mechanical_scene_models_chunk_model, NULL, NULL)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_26[122] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_26
};

CnkDiffuseStream19 death_chamber_stage_vertex_commands_26 = {
ASSET_death_chamber_stage_vertex_commands_26
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_26 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_26.inc"
    death_chamber_stage_chunk_models_26_fields_0((Sint32*)&death_chamber_stage_vertex_commands_26, death_chamber_stage_resource_signed_halfwords_bank_26)
};

NJS_CNK_OBJECT death_chamber_stage_chunk_objects_4 = {
#include "assets/stg25D/death_chamber_stage_chunk_objects_4.inc"
    death_chamber_stage_chunk_objects_4_fields_0(&death_chamber_stage_chunk_models_26, NULL, &death_chamber_stage_chunk_objects_3)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_27[56] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_27
};

CnkDiffuseStream12 death_chamber_stage_vertex_commands_27 = {
ASSET_death_chamber_stage_vertex_commands_27
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_27 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_27.inc"
    death_chamber_stage_chunk_models_27_fields_0((Sint32*)&death_chamber_stage_vertex_commands_27, death_chamber_stage_resource_signed_halfwords_bank_27)
};

NJS_CNK_OBJECT death_chamber_stage_chunk_objects_5 = {
#include "assets/stg25D/death_chamber_stage_chunk_objects_5.inc"
    death_chamber_stage_chunk_objects_5_fields_0(&death_chamber_stage_chunk_models_27, NULL, &death_chamber_stage_chunk_objects_4)
};

NJS_CNK_OBJECT death_chamber_stage_chunk_objects_6 = {
#include "assets/stg25D/death_chamber_stage_chunk_objects_6.inc"
    death_chamber_stage_chunk_objects_6_fields_0(NULL, &death_chamber_stage_chunk_objects_5, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

/* Position tracks for the existing stage object model. */
NJS_MKEY_F death_chamber_stage_float_keys_1[100] = {
ASSET_death_chamber_stage_float_keys_1
};

NJS_MKEY_F death_chamber_stage_float_keys_2[100] = {
ASSET_death_chamber_stage_float_keys_2
};

NJS_MDATA3 death_chamber_stage_motion_tracks_4[4] = {
#include "assets/stg25D/death_chamber_stage_motion_tracks_4.inc"
    { death_chamber_stage_motion_tracks_4_fields_0(0, 0, 0) },
    { death_chamber_stage_motion_tracks_4_fields_1(death_chamber_stage_float_keys_1, 0, 0) },
    { death_chamber_stage_motion_tracks_4_fields_2(death_chamber_stage_float_keys_2, 0, 0) },
    { death_chamber_stage_motion_tracks_4_fields_3(0, 0, 0) },
};

NJS_MOTION death_chamber_stage_motions_4 = {
#include "assets/stg25D/death_chamber_stage_motions_4.inc"
    death_chamber_stage_motions_4_fields_0(death_chamber_stage_motion_tracks_4)
};

extern NJS_TEXLIST death_chamber_mechanical_scene_models_texture_list;

NJS_TEXLIST *death_chamber_stage_texture_list_table_6[2] = {
#include "assets/stg25D/death_chamber_stage_texture_list_table_6.inc"
    death_chamber_stage_texture_list_table_6_fields_0(&death_chamber_mechanical_scene_models_texture_list),
};

#include "assets/stg25D/variant_chunk_resources.inc"


/* Mechanical prop textures and Chunk model geometry. */


size_assert(CnkDiffuseStream4, 76);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[128];
    Uint32 end;
} CnkDiffuseStream128;
size_assert(CnkDiffuseStream128, 2060);

extern char TextureNameDzDcMechanix128b[19];
extern char TextureNameDzDcMechanix64d[18];
extern NJS_TEXNAME death_chamber_stage_texture_names_20[2];
extern NJS_TEXLIST death_chamber_stage_texture_lists_19;
extern Sint16 death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model_polygon_list[26];
extern CnkDiffuseStream4 death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model_vertex_list;
extern NJS_CNK_MODEL death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model;
extern NJS_CNK_OBJECT death_chamber_chunk_rotation_motion_chunk_object_child_sibling;
extern Sint16 death_chamber_chunk_rotation_motion_chunk_object_child_model_polygon_list[430];
extern CnkDiffuseStream128 death_chamber_chunk_rotation_motion_chunk_object_child_model_vertex_list;
extern NJS_CNK_MODEL death_chamber_chunk_rotation_motion_chunk_object_child_model;
extern NJS_CNK_OBJECT death_chamber_chunk_rotation_motion_chunk_object_child;

char TextureNameDzDcMechanix128b[19] __attribute__((aligned(4))) = "dz_dc_mechanix128b";

char TextureNameDzDcMechanix64d[18] __attribute__((aligned(4))) = "dz_dc_mechanix64d";

NJS_TEXNAME death_chamber_stage_texture_names_20[2] = {
#include "assets/stg25D/death_chamber_stage_texture_names_20.inc"
    { death_chamber_stage_texture_names_20_fields_0(TextureNameDzDcMechanix128b) },
    { death_chamber_stage_texture_names_20_fields_1(TextureNameDzDcMechanix64d) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_19 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_19.inc"
    death_chamber_stage_texture_lists_19_fields_0(death_chamber_stage_texture_names_20)
};

Sint16 death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model_polygon_list[26] = {
ASSET_death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model_polygon_list
};

CnkDiffuseStream4 death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model_vertex_list = {
ASSET_death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model_vertex_list
};

NJS_CNK_MODEL death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model = {
#include "assets/stg25D/death_chamber/chunk_rotation_motion_chunk_object_child_sibling_model.inc"
    chunk_rotation_motion_chunk_object_child_sibling_model_fields_0((Sint32*)&death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model_vertex_list, death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_chunk_rotation_motion_chunk_object_child_sibling = {
#include "assets/stg25D/death/chamber_chunk_rotation_motion_chunk_object_child_sibling.inc"
    chamber_chunk_rotation_motion_chunk_object_child_sibling_fields_0(&death_chamber_chunk_rotation_motion_chunk_object_child_sibling_model)
};

Sint16 death_chamber_chunk_rotation_motion_chunk_object_child_model_polygon_list[430] = {
ASSET_death_chamber_chunk_rotation_motion_chunk_object_child_model_polygon_list
};

CnkDiffuseStream128 death_chamber_chunk_rotation_motion_chunk_object_child_model_vertex_list = {
ASSET_death_chamber_chunk_rotation_motion_chunk_object_child_model_vertex_list
};

NJS_CNK_MODEL death_chamber_chunk_rotation_motion_chunk_object_child_model = {
#include "assets/stg25D/death/chamber_chunk_rotation_motion_chunk_object_child_model.inc"
    chamber_chunk_rotation_motion_chunk_object_child_model_fields_0((Sint32*)&death_chamber_chunk_rotation_motion_chunk_object_child_model_vertex_list, death_chamber_chunk_rotation_motion_chunk_object_child_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_chunk_rotation_motion_chunk_object_child = {
#include "assets/stg25D/death_chamber_chunk_rotation_motion_chunk_object_child.inc"
    death_chamber_chunk_rotation_motion_chunk_object_child_fields_0(&death_chamber_chunk_rotation_motion_chunk_object_child_model, NULL, &death_chamber_chunk_rotation_motion_chunk_object_child_sibling)
};

#include "assets/stg25D/chunk_rotation_motion.inc"


extern NJS_CNK_OBJECT death_chamber_chunk_rotation_motion_chunk_object_child;
extern NJS_CNK_OBJECT death_chamber_chunk_rotation_motion_chunk_object;

NJS_CNK_OBJECT death_chamber_chunk_rotation_motion_chunk_object = {
#include "assets/stg25D/death_chamber_chunk_rotation_motion_chunk_object.inc"
    death_chamber_chunk_rotation_motion_chunk_object_fields_0(NULL, &death_chamber_chunk_rotation_motion_chunk_object_child, NULL)
};

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

extern NJS_MKEY_A death_chamber_chunk_rotation_motion_node_2_rotation_keys[100];
extern NJS_MDATA3 death_chamber_chunk_rotation_motion_tracks[3];

NJS_MKEY_A death_chamber_chunk_rotation_motion_node_2_rotation_keys[100] = {
ASSET_death_chamber_chunk_rotation_motion_node_2_rotation_keys
};

NJS_MDATA3 death_chamber_chunk_rotation_motion_tracks[3] = {
#include "assets/stg25D/death_chamber_chunk_rotation_motion_tracks.inc"
    { death_chamber_chunk_rotation_motion_tracks_fields_0(NULL, NULL, NULL) },
    { death_chamber_chunk_rotation_motion_tracks_fields_1(NULL, NULL, NULL) },
    { death_chamber_chunk_rotation_motion_tracks_fields_2(NULL, death_chamber_chunk_rotation_motion_node_2_rotation_keys, NULL) },
};

extern NJS_MOTION death_chamber_chunk_rotation_motion;

NJS_MOTION death_chamber_chunk_rotation_motion = {
#include "assets/stg25D/death_chamber_chunk_rotation_motion.inc"
    death_chamber_chunk_rotation_motion_fields_0(death_chamber_chunk_rotation_motion_tracks)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

extern NJS_TEXLIST death_chamber_stage_texture_lists_19;

NJS_TEXLIST *death_chamber_chunk_rotation_motion_texture_lists[2] = {
#include "assets/stg25D/death_chamber_chunk_rotation_motion_texture_lists.inc"
    death_chamber_chunk_rotation_motion_texture_lists_fields_0(&death_chamber_stage_texture_lists_19),
};
