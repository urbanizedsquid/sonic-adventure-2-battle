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
#include "assets/stg59D/shared_scorpio_surface_models_texture_names_copy_1.inc"
    { shared_scorpio_surface_models_texture_names_copy_1_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_1_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_01 = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_lists_copy_1.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_vertex_arrays_copy_1.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_mesh_sets_copy_1.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_1_fields_0(shared_scorpio_surface_models_ginja_materials_1, shared_scorpio_surface_models_bytes_1) },
    { shared_scorpio_surface_models_mesh_sets_copy_1_fields_1(shared_scorpio_surface_models_ginja_materials_2, shared_scorpio_surface_models_bytes_2) },
};

GJS_MODEL scorpio_surface_ginja_model_01 = {
#include "assets/stg59D/shared_scorpio_surface_models_ginja_models_copy_1.inc"
    shared_scorpio_surface_models_ginja_models_copy_1_fields_0(shared_scorpio_surface_models_ginja_models_1_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_1_opaque_mesh_sets, NULL)
};

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_2[2] = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_names_copy_2.inc"
    { shared_scorpio_surface_models_texture_names_copy_2_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_2_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_02 = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_lists_copy_2.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_vertex_arrays_copy_2.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_mesh_sets_copy_2.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_2_fields_0(shared_scorpio_surface_models_ginja_materials_3, shared_scorpio_surface_models_bytes_3) },
    { shared_scorpio_surface_models_mesh_sets_copy_2_fields_1(shared_scorpio_surface_models_ginja_materials_4, shared_scorpio_surface_models_bytes_4) },
};

GJS_MODEL scorpio_surface_ginja_model_02 = {
#include "assets/stg59D/shared_scorpio_surface_models_ginja_models_copy_2.inc"
    shared_scorpio_surface_models_ginja_models_copy_2_fields_0(shared_scorpio_surface_models_ginja_models_2_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_2_opaque_mesh_sets, NULL)
};

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_3[2] = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_names_copy_3.inc"
    { shared_scorpio_surface_models_texture_names_copy_3_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_3_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_03 = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_lists_copy_3.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_vertex_arrays_copy_3.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_mesh_sets_copy_3.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_3_fields_0(shared_scorpio_surface_models_ginja_materials_5, shared_scorpio_surface_models_bytes_5) },
    { shared_scorpio_surface_models_mesh_sets_copy_3_fields_1(shared_scorpio_surface_models_ginja_materials_6, shared_scorpio_surface_models_bytes_6) },
};

GJS_MODEL scorpio_surface_ginja_model_03 = {
#include "assets/stg59D/shared_scorpio_surface_models_ginja_models_copy_3.inc"
    shared_scorpio_surface_models_ginja_models_copy_3_fields_0(shared_scorpio_surface_models_ginja_models_3_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_3_opaque_mesh_sets, NULL)
};

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_4[2] = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_names_copy_4.inc"
    { shared_scorpio_surface_models_texture_names_copy_4_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_4_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_04 = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_lists_copy_4.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_vertex_arrays_copy_4.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_mesh_sets_copy_4.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_4_fields_0(shared_scorpio_surface_models_ginja_materials_7, shared_scorpio_surface_models_bytes_7) },
    { shared_scorpio_surface_models_mesh_sets_copy_4_fields_1(shared_scorpio_surface_models_ginja_materials_8, shared_scorpio_surface_models_bytes_8) },
};

GJS_MODEL scorpio_surface_ginja_model_04 = {
#include "assets/stg59D/shared_scorpio_surface_models_ginja_models_copy_4.inc"
    shared_scorpio_surface_models_ginja_models_copy_4_fields_0(shared_scorpio_surface_models_ginja_models_4_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_4_opaque_mesh_sets, NULL)
};

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_5[2] = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_names_copy_5.inc"
    { shared_scorpio_surface_models_texture_names_copy_5_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_5_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_05 = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_lists_copy_5.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_vertex_arrays_copy_5.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_mesh_sets_copy_5.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_5_fields_0(shared_scorpio_surface_models_ginja_materials_9, shared_scorpio_surface_models_bytes_9) },
    { shared_scorpio_surface_models_mesh_sets_copy_5_fields_1(shared_scorpio_surface_models_ginja_materials_10, shared_scorpio_surface_models_bytes_10) },
};

GJS_MODEL scorpio_surface_ginja_model_05 = {
#include "assets/stg59D/shared_scorpio_surface_models_ginja_models_copy_5.inc"
    shared_scorpio_surface_models_ginja_models_copy_5_fields_0(shared_scorpio_surface_models_ginja_models_5_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_5_opaque_mesh_sets, NULL)
};

NJS_TEXNAME shared_scorpio_surface_models_texture_names_copy_6[2] = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_names_copy_6.inc"
    { shared_scorpio_surface_models_texture_names_copy_6_fields_0(death_chamber_2p_dz_dc_scorpio128_texture_name) },
    { shared_scorpio_surface_models_texture_names_copy_6_fields_1(death_chamber_2p_kd_dc_hasira10_texture_name) },
};

NJS_TEXLIST scorpio_surface_texture_list_06 = {
#include "assets/stg59D/shared_scorpio_surface_models_texture_lists_copy_6.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_vertex_arrays_copy_6.inc"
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
#include "assets/stg59D/shared_scorpio_surface_models_mesh_sets_copy_6.inc"
    { shared_scorpio_surface_models_mesh_sets_copy_6_fields_0(shared_scorpio_surface_models_ginja_materials_11, shared_scorpio_surface_models_bytes_11) },
    { shared_scorpio_surface_models_mesh_sets_copy_6_fields_1(shared_scorpio_surface_models_ginja_materials_12, shared_scorpio_surface_models_bytes_12) },
};

GJS_MODEL scorpio_surface_ginja_model_06 = {
#include "assets/stg59D/shared_scorpio_surface_models_ginja_models_copy_6.inc"
    shared_scorpio_surface_models_ginja_models_copy_6_fields_0(shared_scorpio_surface_models_ginja_models_6_vertex_arrays, NULL, shared_scorpio_surface_models_ginja_models_6_opaque_mesh_sets, NULL)
};

GJS_MODEL *death_chamber_2p_scorpio_surface_models_model_table[6] = {
    &scorpio_surface_ginja_model_01, &scorpio_surface_ginja_model_02, &scorpio_surface_ginja_model_03,
    &scorpio_surface_ginja_model_04, &scorpio_surface_ginja_model_05, &scorpio_surface_ginja_model_06,
};

NJS_TEXLIST *death_chamber_2p_scorpio_surface_models_texture_list_table[7] = {
#include "assets/stg59D/death_chamber_2p_scorpio_surface_models_texture_list_table.inc"
    death_chamber_2p_scorpio_surface_models_texture_list_table_fields_0(&scorpio_surface_texture_list_01, &scorpio_surface_texture_list_02, &scorpio_surface_texture_list_03, &scorpio_surface_texture_list_04, &scorpio_surface_texture_list_05, &scorpio_surface_texture_list_06),
};

#include "src/STAGE/shared/assets/effects/lighting/ground_shadow_models.inc"

NJS_CNK_MODEL *VariantChunkModels[2] = { &shared_ground_shadow_models_chunk_models, &GroundShadowModel };
NJS_TEXLIST *VariantChunkTextures[4] = {
#include "assets/stg59D/VariantChunkTextures.inc"
    VariantChunkTextures_fields_0(&shared_ground_shadow_models_texture_lists, &GroundShadowTextures),
};

#include "assets/stg59D/mechanical_scene_mode.inc"
#include "assets/stg59D/mechanical_scene_models.inc"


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

#include "OBJECT/chunk_geometry.h"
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
extern char death_chamber_2p_mechanical_dz_dc_mechanix64a_name[18];
extern char death_chamber_2p_mechanical_dz_dc_mechanix64b_name[18];
extern NJS_TEXNAME death_chamber_2p_mechanical_scene_models_texture_names[2];
extern NJS_TEXLIST death_chamber_2p_mechanical_scene_models_texture_list;
extern Sint16 death_chamber_2p_mechanical_scene_models_01_model_polygon_commands[178];
extern CnkDiffuseStream26 death_chamber_2p_mechanical_scene_models_vertex_commands_01;
extern NJS_CNK_MODEL death_chamber_2p_mechanical_scene_models_01_model;
extern NJS_CNK_MODEL death_chamber_2p_mechanical_scene_models_01_model;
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

char death_chamber_2p_mechanical_dz_dc_mechanix64a_name[18] __attribute__((aligned(4))) = "dz_dc_mechanix64a";

char death_chamber_2p_mechanical_dz_dc_mechanix64b_name[18] __attribute__((aligned(4))) = "dz_dc_mechanix64b";

NJS_TEXNAME death_chamber_2p_mechanical_scene_models_texture_names[2] = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_texture_names.inc"
    { death_chamber_2p_mechanical_scene_models_texture_names_fields_0(death_chamber_2p_mechanical_dz_dc_mechanix64a_name) },
    { death_chamber_2p_mechanical_scene_models_texture_names_fields_1(death_chamber_2p_mechanical_dz_dc_mechanix64b_name) },
};

NJS_TEXLIST death_chamber_2p_mechanical_scene_models_texture_list = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_texture_list.inc"
    death_chamber_2p_mechanical_scene_models_texture_list_fields_0(death_chamber_2p_mechanical_scene_models_texture_names)
};

Sint16 death_chamber_2p_mechanical_scene_models_01_model_polygon_commands[178] = {
ASSET_death_chamber_2p_mechanical_scene_models_01_model_polygon_commands
};

CnkDiffuseStream26 death_chamber_2p_mechanical_scene_models_vertex_commands_01 = {
ASSET_death_chamber_2p_mechanical_scene_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_mechanical_scene_models_01_model = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_01_model.inc"
    death_chamber_2p_mechanical_scene_models_01_model_fields_0((Sint32*)&death_chamber_2p_mechanical_scene_models_vertex_commands_01, death_chamber_2p_mechanical_scene_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_mechanical_scene_models_object_01 = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_object_01.inc"
    death_chamber_2p_mechanical_scene_models_object_01_fields_0(&death_chamber_2p_mechanical_scene_models_01_model, NULL, NULL)
};

Sint16 death_chamber_2p_mechanical_scene_models_02_model_polygon_commands[122] = {
ASSET_death_chamber_2p_mechanical_scene_models_02_model_polygon_commands
};

CnkDiffuseStream19 death_chamber_2p_mechanical_scene_models_vertex_commands_02 = {
ASSET_death_chamber_2p_mechanical_scene_models_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_mechanical_scene_models_02_model = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_02_model.inc"
    death_chamber_2p_mechanical_scene_models_02_model_fields_0((Sint32*)&death_chamber_2p_mechanical_scene_models_vertex_commands_02, death_chamber_2p_mechanical_scene_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_mechanical_scene_models_object_02 = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_object_02.inc"
    death_chamber_2p_mechanical_scene_models_object_02_fields_0(&death_chamber_2p_mechanical_scene_models_02_model, NULL, &death_chamber_2p_mechanical_scene_models_object_01)
};

Sint16 death_chamber_2p_mechanical_scene_models_03_model_polygon_commands[56] = {
ASSET_death_chamber_2p_mechanical_scene_models_03_model_polygon_commands
};

CnkDiffuseStream12 death_chamber_2p_mechanical_scene_models_vertex_commands_03 = {
ASSET_death_chamber_2p_mechanical_scene_models_vertex_commands_03
};

NJS_CNK_MODEL death_chamber_2p_mechanical_scene_models_03_model = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_03_model.inc"
    death_chamber_2p_mechanical_scene_models_03_model_fields_0((Sint32*)&death_chamber_2p_mechanical_scene_models_vertex_commands_03, death_chamber_2p_mechanical_scene_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_mechanical_scene_models_object_03 = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_object_03.inc"
    death_chamber_2p_mechanical_scene_models_object_03_fields_0(&death_chamber_2p_mechanical_scene_models_03_model, NULL, &death_chamber_2p_mechanical_scene_models_object_02)
};

NJS_CNK_OBJECT death_chamber_2p_mechanical_scene_models_object_04 = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_object_04.inc"
    death_chamber_2p_mechanical_scene_models_object_04_fields_0(NULL, &death_chamber_2p_mechanical_scene_models_object_03, NULL)
};

/* Editable Ninja position/rotation/scale motion. Original GC symbols and definition order retained. */

extern NJS_MKEY_F death_chamber_2p_mechanical_scene_models_vector_keys_01[100];
extern NJS_MKEY_F death_chamber_2p_mechanical_scene_models_vector_keys_02[100];
extern NJS_MDATA3 death_chamber_2p_mechanical_scene_models_motion_tracks[4];
extern NJS_MOTION death_chamber_2p_mechanical_scene_models_motion;

NJS_MKEY_F death_chamber_2p_mechanical_scene_models_vector_keys_01[100] = {
ASSET_death_chamber_2p_mechanical_scene_models_vector_keys_01
};

NJS_MKEY_F death_chamber_2p_mechanical_scene_models_vector_keys_02[100] = {
ASSET_death_chamber_2p_mechanical_scene_models_vector_keys_02
};

NJS_MDATA3 death_chamber_2p_mechanical_scene_models_motion_tracks[4] = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_motion_tracks.inc"
    { death_chamber_2p_mechanical_scene_models_motion_tracks_fields_0(0, 0, 0) },
    { death_chamber_2p_mechanical_scene_models_motion_tracks_fields_1(death_chamber_2p_mechanical_scene_models_vector_keys_01, 0, 0) },
    { death_chamber_2p_mechanical_scene_models_motion_tracks_fields_2(death_chamber_2p_mechanical_scene_models_vector_keys_02, 0, 0) },
    { death_chamber_2p_mechanical_scene_models_motion_tracks_fields_3(0, 0, 0) },
};

NJS_MOTION death_chamber_2p_mechanical_scene_models_motion = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_motion.inc"
    death_chamber_2p_mechanical_scene_models_motion_fields_0(death_chamber_2p_mechanical_scene_models_motion_tracks)
};

NJS_TEXLIST *death_chamber_2p_mechanical_scene_models_texture_list_table[2] = {
#include "assets/stg59D/death_chamber_2p_mechanical_scene_models_texture_list_table.inc"
    death_chamber_2p_mechanical_scene_models_texture_list_table_fields_0(&death_chamber_2p_mechanical_scene_models_texture_list),
};

#include "assets/stg59D/mechanical_scene_models_motion_channels.inc"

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
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[128];
    Uint32 end;
} CnkDiffuseStream128;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream128[(sizeof(CnkDiffuseStream128) == 2060) ? 1 : -1];
extern char death_chamber_2p_mechanical_object_models_dz_dc_mechanix128b_name[19];
extern char death_chamber_2p_mechanical_object_models_dz_dc_mechanix64d_name[18];
extern NJS_TEXNAME death_chamber_2p_mechanical_object_models_texture_names[2];
extern NJS_TEXLIST death_chamber_2p_mechanical_object_models_texture_list;
extern Sint16 death_chamber_2p_mechanical_object_models_01_model_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_mechanical_object_models_vertex_commands_01;
extern NJS_CNK_MODEL death_chamber_2p_mechanical_object_models_01_model;
extern NJS_CNK_OBJECT death_chamber_2p_mechanical_object_models_object_01;
extern Sint16 death_chamber_2p_mechanical_object_models_02_model_polygon_commands[430];
extern CnkDiffuseStream128 death_chamber_2p_mechanical_object_models_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_mechanical_object_models_02_model;
extern NJS_CNK_OBJECT death_chamber_2p_mechanical_object_models_object_02;
extern NJS_CNK_OBJECT death_chamber_2p_mechanical_object_models_object_02;
extern NJS_CNK_OBJECT death_chamber_2p_mechanical_object_models_object_03;

char death_chamber_2p_mechanical_object_models_dz_dc_mechanix128b_name[19] __attribute__((aligned(4))) = "dz_dc_mechanix128b";

char death_chamber_2p_mechanical_object_models_dz_dc_mechanix64d_name[18] __attribute__((aligned(4))) = "dz_dc_mechanix64d";

NJS_TEXNAME death_chamber_2p_mechanical_object_models_texture_names[2] = {
#include "assets/stg59D/death_chamber_2p_mechanical_object_models_texture_names.inc"
    { death_chamber_2p_mechanical_object_models_texture_names_fields_0(death_chamber_2p_mechanical_object_models_dz_dc_mechanix128b_name) },
    { death_chamber_2p_mechanical_object_models_texture_names_fields_1(death_chamber_2p_mechanical_object_models_dz_dc_mechanix64d_name) },
};

NJS_TEXLIST death_chamber_2p_mechanical_object_models_texture_list = {
#include "assets/stg59D/death_chamber_2p_mechanical_object_models_texture_list.inc"
    death_chamber_2p_mechanical_object_models_texture_list_fields_0(death_chamber_2p_mechanical_object_models_texture_names)
};

Sint16 death_chamber_2p_mechanical_object_models_01_model_polygon_commands[26] = {
ASSET_death_chamber_2p_mechanical_object_models_01_model_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_mechanical_object_models_vertex_commands_01 = {
ASSET_death_chamber_2p_mechanical_object_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_mechanical_object_models_01_model = {
#include "assets/stg59D/death_chamber_2p_mechanical_object_models_01_model.inc"
    death_chamber_2p_mechanical_object_models_01_model_fields_0((Sint32*)&death_chamber_2p_mechanical_object_models_vertex_commands_01, death_chamber_2p_mechanical_object_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_mechanical_object_models_object_01 = {
#include "assets/stg59D/death_chamber_2p_mechanical_object_models_object_01.inc"
    death_chamber_2p_mechanical_object_models_object_01_fields_0(&death_chamber_2p_mechanical_object_models_01_model, NULL, NULL)
};

Sint16 death_chamber_2p_mechanical_object_models_02_model_polygon_commands[430] = {
ASSET_death_chamber_2p_mechanical_object_models_02_model_polygon_commands
};

CnkDiffuseStream128 death_chamber_2p_mechanical_object_models_vertex_commands_02 = {
ASSET_death_chamber_2p_mechanical_object_models_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_mechanical_object_models_02_model = {
#include "assets/stg59D/death_chamber_2p_mechanical_object_models_02_model.inc"
    death_chamber_2p_mechanical_object_models_02_model_fields_0((Sint32*)&death_chamber_2p_mechanical_object_models_vertex_commands_02, death_chamber_2p_mechanical_object_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_mechanical_object_models_object_02 = {
#include "assets/stg59D/death_chamber_2p_mechanical_object_models_object_02.inc"
    death_chamber_2p_mechanical_object_models_object_02_fields_0(&death_chamber_2p_mechanical_object_models_02_model, NULL, &death_chamber_2p_mechanical_object_models_object_01)
};

NJS_CNK_OBJECT death_chamber_2p_mechanical_object_models_object_03 = {
#include "assets/stg59D/death_chamber_2p_mechanical_object_models_object_03.inc"
    death_chamber_2p_mechanical_object_models_object_03_fields_0(NULL, &death_chamber_2p_mechanical_object_models_object_02, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_A death_chamber_2p_transform_motion_three_nodes_angle_keys[100];
extern NJS_MDATA3 death_chamber_2p_mechanical_object_models_motion_tracks[3];
extern NJS_MDATA3 death_chamber_2p_mechanical_object_models_motion_tracks[3];
extern NJS_MOTION death_chamber_2p_mechanical_object_models_motion;

NJS_MKEY_A death_chamber_2p_transform_motion_three_nodes_angle_keys[100] = {
ASSET_death_chamber_2p_transform_motion_three_nodes_angle_keys
};

NJS_MDATA3 death_chamber_2p_mechanical_object_models_motion_tracks[3] = {
#include "assets/stg59D/death_chamber_2p_mechanical_object_models_motion_tracks.inc"
    { death_chamber_2p_mechanical_object_models_motion_tracks_fields_0(NULL, NULL, NULL) },
    { death_chamber_2p_mechanical_object_models_motion_tracks_fields_1(NULL, NULL, NULL) },
    { death_chamber_2p_mechanical_object_models_motion_tracks_fields_2(NULL, death_chamber_2p_transform_motion_three_nodes_angle_keys, NULL) },
};

NJS_MOTION death_chamber_2p_mechanical_object_models_motion = {
#include "assets/stg59D/death_chamber_2p_mechanical_object_models_motion.inc"
    death_chamber_2p_mechanical_object_models_motion_fields_0(death_chamber_2p_mechanical_object_models_motion_tracks)
};

NJS_TEXLIST *death_chamber_2p_mechanical_object_models_texture_list_table[2] = { &death_chamber_2p_mechanical_object_models_texture_list, NULL };
