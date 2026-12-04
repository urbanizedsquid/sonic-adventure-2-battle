#include "assets/stg03D/jungle_basic_model_set_vertex_streams.inc"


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
extern char shared_jungle_basic_model_set_miu128_green005_text[16];
extern NJS_TEXNAME shared_jungle_basic_model_set_texture_names_1[1];
extern NJS_TEXLIST shared_jungle_basic_model_set_texture_list_1;
extern NJS_POINT3 shared_jungle_basic_model_set_points_1[16];
extern Uint32 shared_jungle_basic_model_set_unsigned_words_1[16];
extern NJS_TEX shared_jungle_basic_model_set_texture_coords_1[34];
extern GJS_ARRAY shared_jungle_basic_model_set_vertex_arrays_1[4];
extern GJS_MATERIAL shared_jungle_basic_model_set_ginja_materials_1[10];
extern Uint8 shared_jungle_basic_model_set_bytes_1[160];
extern GJS_MESHSET shared_jungle_basic_model_set_mesh_sets_1[1];
extern GJS_MODEL shared_jungle_basic_model_set_ginja_model_1;
extern NJS_TEXNAME shared_jungle_basic_model_set_texture_names_2[1];
extern NJS_TEXLIST shared_jungle_basic_model_set_texture_list_2;
extern NJS_POINT3 shared_jungle_basic_model_set_points_2[27];
extern Uint32 shared_jungle_basic_model_set_unsigned_words_2[27];
extern NJS_TEX shared_jungle_basic_model_set_texture_coords_2[65];
extern GJS_ARRAY shared_jungle_basic_model_set_vertex_arrays_2[4];
extern GJS_MATERIAL shared_jungle_basic_model_set_ginja_materials_2[10];
extern Uint8 shared_jungle_basic_model_set_bytes_2[256];
extern GJS_MESHSET shared_jungle_basic_model_set_mesh_sets_2[1];
extern GJS_MODEL shared_jungle_basic_model_set_ginja_model_2;
extern NJS_MATERIAL shared_jungle_basic_model_set_ninja_materials_1[1];
extern Sint16 shared_jungle_basic_model_set_signed_halfwords_1[46];
extern NJS_MESHSET_GC24 shared_jungle_basic_model_set_mesh_sets_3[1];
extern NJS_POINT3 shared_jungle_basic_model_set_points_3[13];
extern NJS_VECTOR shared_jungle_basic_model_set_vectors_1[13];
extern NJS_MODEL shared_jungle_basic_model_set_model_1;
extern NJS_OBJECT shared_jungle_basic_model_set_object_1;
extern NJS_MATERIAL shared_jungle_basic_model_set_ninja_materials_2[1];
extern Sint16 shared_jungle_basic_model_set_signed_halfwords_2[36];
extern NJS_MESHSET_GC24 shared_jungle_basic_model_set_mesh_sets_4[1];
extern NJS_POINT3 shared_jungle_basic_model_set_points_4[17];
extern NJS_VECTOR shared_jungle_basic_model_set_vectors_2[17];
extern NJS_MODEL shared_jungle_basic_model_set_model_2;
extern NJS_OBJECT shared_jungle_basic_model_set_object_2;
extern NJS_MATERIAL shared_jungle_basic_model_set_ninja_materials_3[1];
extern Sint16 shared_jungle_basic_model_set_signed_halfwords_3[22];
extern NJS_MESHSET_GC24 shared_jungle_basic_model_set_mesh_sets_5[1];
extern NJS_POINT3 shared_jungle_basic_model_set_points_5[9];
extern NJS_VECTOR shared_jungle_basic_model_set_vectors_3[9];
extern NJS_MODEL shared_jungle_basic_model_set_model_3;
extern NJS_OBJECT shared_jungle_basic_model_set_object_3;

char shared_jungle_basic_model_set_miu128_green005_text[16] __attribute__((aligned(4))) = "miu128_green005";

NJS_TEXNAME shared_jungle_basic_model_set_texture_names_1[1] = {
#include "assets/stg19D/shared_jungle_basic_model_set_texture_names_1.inc"
    { shared_jungle_basic_model_set_texture_names_1_fields_0(shared_jungle_basic_model_set_miu128_green005_text) },
};

NJS_TEXLIST shared_jungle_basic_model_set_texture_list_1 = {
#include "assets/stg19D/shared_jungle_basic_model_set_texture_list_1.inc"
    shared_jungle_basic_model_set_texture_list_1_fields_0(shared_jungle_basic_model_set_texture_names_1)
};

NJS_POINT3 shared_jungle_basic_model_set_points_1[16] = {
ASSET_shared_jungle_basic_model_set_points_1
};

Uint32 shared_jungle_basic_model_set_unsigned_words_1[16] = {
ASSET_shared_jungle_basic_model_set_unsigned_words_1
};

NJS_TEX shared_jungle_basic_model_set_texture_coords_1[34] = {
ASSET_shared_jungle_basic_model_set_texture_coords_1
};

GJS_ARRAY shared_jungle_basic_model_set_vertex_arrays_1[4] = {
#include "assets/stg19D/shared_jungle_basic_model_set_vertex_arrays_1.inc"
    { shared_jungle_basic_model_set_vertex_arrays_1_fields_0(shared_jungle_basic_model_set_points_1) },
    { shared_jungle_basic_model_set_vertex_arrays_1_fields_1(shared_jungle_basic_model_set_unsigned_words_1) },
    { shared_jungle_basic_model_set_vertex_arrays_1_fields_2(shared_jungle_basic_model_set_texture_coords_1) },
    { shared_jungle_basic_model_set_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_jungle_basic_model_set_ginja_materials_1[10] = {
ASSET_shared_jungle_basic_model_set_ginja_materials_1
};

Uint8 shared_jungle_basic_model_set_bytes_1[160] __attribute__((aligned(32))) = {
ASSET_shared_jungle_basic_model_set_bytes_1
};

GJS_MESHSET shared_jungle_basic_model_set_mesh_sets_1[1] = {
#include "assets/stg19D/shared_jungle_basic_model_set_mesh_sets_1.inc"
    { shared_jungle_basic_model_set_mesh_sets_1_fields_0(shared_jungle_basic_model_set_ginja_materials_1, shared_jungle_basic_model_set_bytes_1) },
};

GJS_MODEL shared_jungle_basic_model_set_ginja_model_1 = {
#include "assets/stg19D/shared_jungle_basic_model_set_ginja_model_1.inc"
    shared_jungle_basic_model_set_ginja_model_1_fields_0(shared_jungle_basic_model_set_vertex_arrays_1, NULL, shared_jungle_basic_model_set_mesh_sets_1, NULL)
};

NJS_TEXNAME shared_jungle_basic_model_set_texture_names_2[1] = {
#include "assets/stg19D/shared_jungle_basic_model_set_texture_names_2.inc"
    { shared_jungle_basic_model_set_texture_names_2_fields_0(shared_jungle_basic_model_set_miu128_green005_text) },
};

NJS_TEXLIST shared_jungle_basic_model_set_texture_list_2 = {
#include "assets/stg19D/shared_jungle_basic_model_set_texture_list_2.inc"
    shared_jungle_basic_model_set_texture_list_2_fields_0(shared_jungle_basic_model_set_texture_names_2)
};

NJS_POINT3 shared_jungle_basic_model_set_points_2[27] = {
ASSET_shared_jungle_basic_model_set_points_2
};

Uint32 shared_jungle_basic_model_set_unsigned_words_2[27] = {
ASSET_shared_jungle_basic_model_set_unsigned_words_2
};

NJS_TEX shared_jungle_basic_model_set_texture_coords_2[65] = {
ASSET_shared_jungle_basic_model_set_texture_coords_2
};

GJS_ARRAY shared_jungle_basic_model_set_vertex_arrays_2[4] = {
#include "assets/stg19D/shared_jungle_basic_model_set_vertex_arrays_2.inc"
    { shared_jungle_basic_model_set_vertex_arrays_2_fields_0(shared_jungle_basic_model_set_points_2) },
    { shared_jungle_basic_model_set_vertex_arrays_2_fields_1(shared_jungle_basic_model_set_unsigned_words_2) },
    { shared_jungle_basic_model_set_vertex_arrays_2_fields_2(shared_jungle_basic_model_set_texture_coords_2) },
    { shared_jungle_basic_model_set_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_jungle_basic_model_set_ginja_materials_2[10] = {
ASSET_shared_jungle_basic_model_set_ginja_materials_2
};

Uint8 shared_jungle_basic_model_set_bytes_2[256] __attribute__((aligned(32))) = {
ASSET_shared_jungle_basic_model_set_bytes_2
};

GJS_MESHSET shared_jungle_basic_model_set_mesh_sets_2[1] = {
#include "assets/stg19D/shared_jungle_basic_model_set_mesh_sets_2.inc"
    { shared_jungle_basic_model_set_mesh_sets_2_fields_0(shared_jungle_basic_model_set_ginja_materials_2, shared_jungle_basic_model_set_bytes_2) },
};

GJS_MODEL shared_jungle_basic_model_set_ginja_model_2 = {
#include "assets/stg19D/shared_jungle_basic_model_set_ginja_model_2.inc"
    shared_jungle_basic_model_set_ginja_model_2_fields_0(shared_jungle_basic_model_set_vertex_arrays_2, NULL, shared_jungle_basic_model_set_mesh_sets_2, NULL)
};

NJS_MATERIAL shared_jungle_basic_model_set_ninja_materials_1[1] = {
ASSET_shared_jungle_basic_model_set_ninja_materials_1
};

Sint16 shared_jungle_basic_model_set_signed_halfwords_1[46] = {
ASSET_shared_jungle_basic_model_set_signed_halfwords_1
};

NJS_MESHSET_GC24 shared_jungle_basic_model_set_mesh_sets_3[1] = {
#include "assets/stg19D/shared_jungle_basic_model_set_mesh_sets_3.inc"
    { shared_jungle_basic_model_set_mesh_sets_3_fields_0(shared_jungle_basic_model_set_signed_halfwords_1, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_jungle_basic_model_set_points_3[13] = {
ASSET_shared_jungle_basic_model_set_points_3
};

NJS_VECTOR shared_jungle_basic_model_set_vectors_1[13] = {
ASSET_shared_jungle_basic_model_set_vectors_1
};

NJS_MODEL shared_jungle_basic_model_set_model_1 = {
#include "assets/stg19D/shared_jungle_basic_model_set_model_1.inc"
    shared_jungle_basic_model_set_model_1_fields_0(shared_jungle_basic_model_set_points_3, shared_jungle_basic_model_set_vectors_1, (NJS_MESHSET*)&shared_jungle_basic_model_set_mesh_sets_3, shared_jungle_basic_model_set_ninja_materials_1)
};

NJS_OBJECT shared_jungle_basic_model_set_object_1 = {
#include "assets/stg19D/shared_jungle_basic_model_set_object_1.inc"
    shared_jungle_basic_model_set_object_1_fields_0(&shared_jungle_basic_model_set_model_1, NULL, NULL)
};

NJS_MATERIAL shared_jungle_basic_model_set_ninja_materials_2[1] = {
ASSET_shared_jungle_basic_model_set_ninja_materials_2
};

Sint16 shared_jungle_basic_model_set_signed_halfwords_2[36] = {
ASSET_shared_jungle_basic_model_set_signed_halfwords_2
};

NJS_MESHSET_GC24 shared_jungle_basic_model_set_mesh_sets_4[1] = {
#include "assets/stg19D/shared_jungle_basic_model_set_mesh_sets_4.inc"
    { shared_jungle_basic_model_set_mesh_sets_4_fields_0(shared_jungle_basic_model_set_signed_halfwords_2, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_jungle_basic_model_set_points_4[17] = {
ASSET_shared_jungle_basic_model_set_points_4
};

NJS_VECTOR shared_jungle_basic_model_set_vectors_2[17] = {
ASSET_shared_jungle_basic_model_set_vectors_2
};

NJS_MODEL shared_jungle_basic_model_set_model_2 = {
#include "assets/stg19D/shared_jungle_basic_model_set_model_2.inc"
    shared_jungle_basic_model_set_model_2_fields_0(shared_jungle_basic_model_set_points_4, shared_jungle_basic_model_set_vectors_2, (NJS_MESHSET*)&shared_jungle_basic_model_set_mesh_sets_4, shared_jungle_basic_model_set_ninja_materials_2)
};

NJS_OBJECT shared_jungle_basic_model_set_object_2 = {
#include "assets/stg19D/shared_jungle_basic_model_set_object_2.inc"
    shared_jungle_basic_model_set_object_2_fields_0(&shared_jungle_basic_model_set_model_2, NULL, NULL)
};

NJS_MATERIAL shared_jungle_basic_model_set_ninja_materials_3[1] = {
ASSET_shared_jungle_basic_model_set_ninja_materials_3
};

Sint16 shared_jungle_basic_model_set_signed_halfwords_3[22] = {
ASSET_shared_jungle_basic_model_set_signed_halfwords_3
};

NJS_MESHSET_GC24 shared_jungle_basic_model_set_mesh_sets_5[1] = {
#include "assets/stg19D/shared_jungle_basic_model_set_mesh_sets_5.inc"
    { shared_jungle_basic_model_set_mesh_sets_5_fields_0(shared_jungle_basic_model_set_signed_halfwords_3, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_jungle_basic_model_set_points_5[9] = {
ASSET_shared_jungle_basic_model_set_points_5
};

NJS_VECTOR shared_jungle_basic_model_set_vectors_3[9] = {
ASSET_shared_jungle_basic_model_set_vectors_3
};

NJS_MODEL shared_jungle_basic_model_set_model_3 = {
#include "assets/stg19D/shared_jungle_basic_model_set_model_3.inc"
    shared_jungle_basic_model_set_model_3_fields_0(shared_jungle_basic_model_set_points_5, shared_jungle_basic_model_set_vectors_3, (NJS_MESHSET*)&shared_jungle_basic_model_set_mesh_sets_5, shared_jungle_basic_model_set_ninja_materials_3)
};

NJS_OBJECT shared_jungle_basic_model_set_object_3 = {
#include "assets/stg19D/shared_jungle_basic_model_set_object_3.inc"
    shared_jungle_basic_model_set_object_3_fields_0(&shared_jungle_basic_model_set_model_3, NULL, NULL)
};
