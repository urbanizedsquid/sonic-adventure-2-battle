#include "assets/stg25D/firemouth_models.inc"
#include "assets/stg59D/firemouth_models.inc"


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
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern Uint32 shared_firemouth_models_unsigned_words_3[66];
extern NJS_TEX shared_firemouth_models_texture_coords_3[140];
extern GJS_ARRAY firemouth_ginja_model_03_vertex_arrays[4];
extern GJS_MATERIAL shared_firemouth_models_ginja_materials_7[10];
extern GJS_MATERIAL shared_firemouth_models_ginja_materials_8[1];
extern Uint8 shared_firemouth_models_bytes_7[320];
extern Uint8 shared_firemouth_models_bytes_8[224];
extern GJS_MESHSET firemouth_ginja_model_03_opaque_mesh_sets[2];
extern GJS_MATERIAL shared_firemouth_models_ginja_materials_9[10];
extern Uint8 shared_firemouth_models_bytes_9[32];
extern GJS_MESHSET firemouth_ginja_model_03_transparent_mesh_sets[1];
extern GJS_MODEL firemouth_ginja_model_03;
extern Sint16 shared_firemouth_models_signed_halfwords_1[26];
extern CnkDiffuseStream4 shared_firemouth_models_cnk_diffuse_stream4_records_1;
extern NJS_CNK_MODEL firemouth_chunk_model_01;
extern Sint16 shared_firemouth_models_signed_halfwords_2[26];
extern CnkDiffuseStream4 shared_firemouth_models_cnk_diffuse_stream4_records_2;
extern NJS_CNK_MODEL firemouth_chunk_model_02;
extern Sint16 shared_firemouth_models_signed_halfwords_3[26];
extern CnkDiffuseStream4 shared_firemouth_models_cnk_diffuse_stream4_records_3;
extern NJS_CNK_MODEL firemouth_chunk_model_03;
extern NJS_MATERIAL shared_firemouth_models_ninja_materials[1];
extern Sint16 shared_firemouth_models_signed_halfwords_4[90];
extern NJS_MESHSET_GC24 firemouth_basic_model_mesh_sets[1];
extern NJS_POINT3 shared_firemouth_models_points_4[28];
extern NJS_VECTOR shared_firemouth_models_vectors[28];
extern NJS_MODEL shared_firemouth_models_ninja_models_copy;
extern NJS_OBJECT shared_firemouth_models_objects_copy;
extern char deathchamber_2p_firemouth_models_text[19];
extern char deathchamber_2p_firemouth_models_text_2[17];
extern char deathchamber_2p_firemouth_models_text_3[18];
extern NJS_TEXNAME shared_firemouth_models_texture_names_copy_1[3];
extern NJS_TEXLIST firemouth_texture_list_01;
extern NJS_POINT3 shared_firemouth_models_points_1[60];
extern Uint32 shared_firemouth_models_unsigned_words_1[60];
extern NJS_TEX shared_firemouth_models_texture_coords_1[140];
extern GJS_ARRAY firemouth_ginja_model_01_vertex_arrays[4];
extern GJS_MATERIAL shared_firemouth_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_firemouth_models_ginja_materials_2[1];
extern Uint8 shared_firemouth_models_bytes_1[320];
extern Uint8 shared_firemouth_models_bytes_2[224];
extern GJS_MESHSET firemouth_ginja_model_01_opaque_mesh_sets[2];
extern GJS_MATERIAL shared_firemouth_models_ginja_materials_3[10];
extern Uint8 shared_firemouth_models_bytes_3[32];
extern GJS_MESHSET firemouth_ginja_model_01_transparent_mesh_sets[1];
extern GJS_MODEL firemouth_ginja_model_01;
extern NJS_TEXNAME shared_firemouth_models_texture_names_copy_2[3];
extern NJS_TEXLIST firemouth_texture_list_02;
extern NJS_POINT3 shared_firemouth_models_points_2[60];
extern Uint32 shared_firemouth_models_unsigned_words_2[60];
extern NJS_TEX shared_firemouth_models_texture_coords_2[140];
extern GJS_ARRAY firemouth_ginja_model_02_vertex_arrays[4];
extern GJS_MATERIAL shared_firemouth_models_ginja_materials_4[10];
extern GJS_MATERIAL shared_firemouth_models_ginja_materials_5[1];
extern Uint8 shared_firemouth_models_bytes_4[320];
extern Uint8 shared_firemouth_models_bytes_5[224];
extern GJS_MESHSET firemouth_ginja_model_02_opaque_mesh_sets[2];
extern GJS_MATERIAL shared_firemouth_models_ginja_materials_6[10];
extern Uint8 shared_firemouth_models_bytes_6[32];
extern GJS_MESHSET firemouth_ginja_model_02_transparent_mesh_sets[1];
extern GJS_MODEL firemouth_ginja_model_02;
extern NJS_TEXNAME shared_firemouth_models_texture_names_copy_3[3];
extern NJS_TEXLIST firemouth_texture_list_03;
extern NJS_POINT3 shared_firemouth_models_points_3[66];

char deathchamber_2p_firemouth_models_text[19] __attribute__((aligned(4))) = "dz_dc_firemouth256";

char deathchamber_2p_firemouth_models_text_2[17] __attribute__((aligned(4))) = "dz_dc_marukage64";

char deathchamber_2p_firemouth_models_text_3[18] __attribute__((aligned(4))) = "dz_dc_mechanix64d";

NJS_TEXNAME shared_firemouth_models_texture_names_copy_1[3] = {
#include "assets/stg25D/shared_firemouth_models_texture_names_copy_1.inc"
    { shared_firemouth_models_texture_names_copy_1_fields_0(deathchamber_2p_firemouth_models_text) },
    { shared_firemouth_models_texture_names_copy_1_fields_1(deathchamber_2p_firemouth_models_text_2) },
    { shared_firemouth_models_texture_names_copy_1_fields_2(deathchamber_2p_firemouth_models_text_3) },
};

NJS_TEXLIST firemouth_texture_list_01 = {
#include "assets/stg25D/shared_firemouth_models_texture_lists_copy_1.inc"
    shared_firemouth_models_texture_lists_copy_1_fields_0(shared_firemouth_models_texture_names_copy_1)
};

NJS_POINT3 shared_firemouth_models_points_1[60] = {
ASSET_shared_firemouth_models_points_1
};

Uint32 shared_firemouth_models_unsigned_words_1[60] = {
ASSET_shared_firemouth_models_unsigned_words_1
};

NJS_TEX shared_firemouth_models_texture_coords_1[140] = {
ASSET_shared_firemouth_models_texture_coords_1
};

GJS_ARRAY firemouth_ginja_model_01_vertex_arrays[4] = {
#include "assets/stg25D/shared_firemouth_models_vertex_arrays_copy_1.inc"
    { shared_firemouth_models_vertex_arrays_copy_1_fields_0(shared_firemouth_models_points_1) },
    { shared_firemouth_models_vertex_arrays_copy_1_fields_1(shared_firemouth_models_unsigned_words_1) },
    { shared_firemouth_models_vertex_arrays_copy_1_fields_2(shared_firemouth_models_texture_coords_1) },
    { shared_firemouth_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL shared_firemouth_models_ginja_materials_1[10] = {
ASSET_shared_firemouth_models_ginja_materials_1
};

GJS_MATERIAL shared_firemouth_models_ginja_materials_2[1] = {
ASSET_shared_firemouth_models_ginja_materials_2
};

Uint8 shared_firemouth_models_bytes_1[320] __attribute__((aligned(32))) = {
ASSET_shared_firemouth_models_bytes_1
};

Uint8 shared_firemouth_models_bytes_2[224] __attribute__((aligned(32))) = {
ASSET_shared_firemouth_models_bytes_2
};

GJS_MESHSET firemouth_ginja_model_01_opaque_mesh_sets[2] = {
#include "assets/stg25D/shared_firemouth_models_mesh_sets_copy_1.inc"
    { shared_firemouth_models_mesh_sets_copy_1_fields_0(shared_firemouth_models_ginja_materials_1, shared_firemouth_models_bytes_1) },
    { shared_firemouth_models_mesh_sets_copy_1_fields_1(shared_firemouth_models_ginja_materials_2, shared_firemouth_models_bytes_2) },
};

GJS_MATERIAL shared_firemouth_models_ginja_materials_3[10] = {
ASSET_shared_firemouth_models_ginja_materials_3
};

Uint8 shared_firemouth_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_shared_firemouth_models_bytes_3
};

GJS_MESHSET firemouth_ginja_model_01_transparent_mesh_sets[1] = {
#include "assets/stg25D/shared_firemouth_models_mesh_sets_copy_2.inc"
    { shared_firemouth_models_mesh_sets_copy_2_fields_0(shared_firemouth_models_ginja_materials_3, shared_firemouth_models_bytes_3) },
};

GJS_MODEL firemouth_ginja_model_01 = {
#include "assets/stg25D/shared_firemouth_models_ginja_models_copy_1.inc"
    shared_firemouth_models_ginja_models_copy_1_fields_0(firemouth_ginja_model_01_vertex_arrays, NULL, firemouth_ginja_model_01_opaque_mesh_sets, firemouth_ginja_model_01_transparent_mesh_sets)
};

NJS_TEXNAME shared_firemouth_models_texture_names_copy_2[3] = {
#include "assets/stg25D/shared_firemouth_models_texture_names_copy_2.inc"
    { shared_firemouth_models_texture_names_copy_2_fields_0(deathchamber_2p_firemouth_models_text) },
    { shared_firemouth_models_texture_names_copy_2_fields_1(deathchamber_2p_firemouth_models_text_2) },
    { shared_firemouth_models_texture_names_copy_2_fields_2(deathchamber_2p_firemouth_models_text_3) },
};

NJS_TEXLIST firemouth_texture_list_02 = {
#include "assets/stg25D/shared_firemouth_models_texture_lists_copy_2.inc"
    shared_firemouth_models_texture_lists_copy_2_fields_0(shared_firemouth_models_texture_names_copy_2)
};

NJS_POINT3 shared_firemouth_models_points_2[60] = {
ASSET_shared_firemouth_models_points_2
};

Uint32 shared_firemouth_models_unsigned_words_2[60] = {
ASSET_shared_firemouth_models_unsigned_words_2
};

NJS_TEX shared_firemouth_models_texture_coords_2[140] = {
ASSET_shared_firemouth_models_texture_coords_2
};

GJS_ARRAY firemouth_ginja_model_02_vertex_arrays[4] = {
#include "assets/stg25D/shared_firemouth_models_vertex_arrays_copy_2.inc"
    { shared_firemouth_models_vertex_arrays_copy_2_fields_0(shared_firemouth_models_points_2) },
    { shared_firemouth_models_vertex_arrays_copy_2_fields_1(shared_firemouth_models_unsigned_words_2) },
    { shared_firemouth_models_vertex_arrays_copy_2_fields_2(shared_firemouth_models_texture_coords_2) },
    { shared_firemouth_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_firemouth_models_ginja_materials_4[10] = {
ASSET_shared_firemouth_models_ginja_materials_4
};

GJS_MATERIAL shared_firemouth_models_ginja_materials_5[1] = {
ASSET_shared_firemouth_models_ginja_materials_5
};

Uint8 shared_firemouth_models_bytes_4[320] __attribute__((aligned(32))) = {
ASSET_shared_firemouth_models_bytes_4
};

Uint8 shared_firemouth_models_bytes_5[224] __attribute__((aligned(32))) = {
ASSET_shared_firemouth_models_bytes_5
};

GJS_MESHSET firemouth_ginja_model_02_opaque_mesh_sets[2] = {
#include "assets/stg25D/shared_firemouth_models_mesh_sets_copy_3.inc"
    { shared_firemouth_models_mesh_sets_copy_3_fields_0(shared_firemouth_models_ginja_materials_4, shared_firemouth_models_bytes_4) },
    { shared_firemouth_models_mesh_sets_copy_3_fields_1(shared_firemouth_models_ginja_materials_5, shared_firemouth_models_bytes_5) },
};

GJS_MATERIAL shared_firemouth_models_ginja_materials_6[10] = {
ASSET_shared_firemouth_models_ginja_materials_6
};

Uint8 shared_firemouth_models_bytes_6[32] __attribute__((aligned(32))) = {
ASSET_shared_firemouth_models_bytes_6
};

GJS_MESHSET firemouth_ginja_model_02_transparent_mesh_sets[1] = {
#include "assets/stg25D/shared_firemouth_models_mesh_sets_copy_4.inc"
    { shared_firemouth_models_mesh_sets_copy_4_fields_0(shared_firemouth_models_ginja_materials_6, shared_firemouth_models_bytes_6) },
};

GJS_MODEL firemouth_ginja_model_02 = {
#include "assets/stg25D/shared_firemouth_models_ginja_models_copy_2.inc"
    shared_firemouth_models_ginja_models_copy_2_fields_0(firemouth_ginja_model_02_vertex_arrays, NULL, firemouth_ginja_model_02_opaque_mesh_sets, firemouth_ginja_model_02_transparent_mesh_sets)
};

NJS_TEXNAME shared_firemouth_models_texture_names_copy_3[3] = {
#include "assets/stg25D/shared_firemouth_models_texture_names_copy_3.inc"
    { shared_firemouth_models_texture_names_copy_3_fields_0(deathchamber_2p_firemouth_models_text) },
    { shared_firemouth_models_texture_names_copy_3_fields_1(deathchamber_2p_firemouth_models_text_2) },
    { shared_firemouth_models_texture_names_copy_3_fields_2(deathchamber_2p_firemouth_models_text_3) },
};

NJS_TEXLIST firemouth_texture_list_03 = {
#include "assets/stg25D/shared_firemouth_models_texture_lists_copy_3.inc"
    shared_firemouth_models_texture_lists_copy_3_fields_0(shared_firemouth_models_texture_names_copy_3)
};

NJS_POINT3 shared_firemouth_models_points_3[66] = {
ASSET_shared_firemouth_models_points_3
};

Uint32 shared_firemouth_models_unsigned_words_3[66] = {
ASSET_shared_firemouth_models_unsigned_words_3
};

NJS_TEX shared_firemouth_models_texture_coords_3[140] = {
ASSET_shared_firemouth_models_texture_coords_3
};

GJS_ARRAY firemouth_ginja_model_03_vertex_arrays[4] = {
#include "assets/stg25D/shared_firemouth_models_vertex_arrays_copy_3.inc"
    { shared_firemouth_models_vertex_arrays_copy_3_fields_0(shared_firemouth_models_points_3) },
    { shared_firemouth_models_vertex_arrays_copy_3_fields_1(shared_firemouth_models_unsigned_words_3) },
    { shared_firemouth_models_vertex_arrays_copy_3_fields_2(shared_firemouth_models_texture_coords_3) },
    { shared_firemouth_models_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL shared_firemouth_models_ginja_materials_7[10] = {
ASSET_shared_firemouth_models_ginja_materials_7
};

GJS_MATERIAL shared_firemouth_models_ginja_materials_8[1] = {
ASSET_shared_firemouth_models_ginja_materials_8
};

Uint8 shared_firemouth_models_bytes_7[320] __attribute__((aligned(32))) = {
ASSET_shared_firemouth_models_bytes_7
};

Uint8 shared_firemouth_models_bytes_8[224] __attribute__((aligned(32))) = {
ASSET_shared_firemouth_models_bytes_8
};

GJS_MESHSET firemouth_ginja_model_03_opaque_mesh_sets[2] = {
#include "assets/stg25D/shared_firemouth_models_mesh_sets_copy_5.inc"
    { shared_firemouth_models_mesh_sets_copy_5_fields_0(shared_firemouth_models_ginja_materials_7, shared_firemouth_models_bytes_7) },
    { shared_firemouth_models_mesh_sets_copy_5_fields_1(shared_firemouth_models_ginja_materials_8, shared_firemouth_models_bytes_8) },
};

GJS_MATERIAL shared_firemouth_models_ginja_materials_9[10] = {
ASSET_shared_firemouth_models_ginja_materials_9
};

Uint8 shared_firemouth_models_bytes_9[32] __attribute__((aligned(32))) = {
ASSET_shared_firemouth_models_bytes_9
};

GJS_MESHSET firemouth_ginja_model_03_transparent_mesh_sets[1] = {
#include "assets/stg25D/shared_firemouth_models_mesh_sets_copy_6.inc"
    { shared_firemouth_models_mesh_sets_copy_6_fields_0(shared_firemouth_models_ginja_materials_9, shared_firemouth_models_bytes_9) },
};

GJS_MODEL firemouth_ginja_model_03 = {
#include "assets/stg25D/shared_firemouth_models_ginja_models_copy_3.inc"
    shared_firemouth_models_ginja_models_copy_3_fields_0(firemouth_ginja_model_03_vertex_arrays, NULL, firemouth_ginja_model_03_opaque_mesh_sets, firemouth_ginja_model_03_transparent_mesh_sets)
};

Sint16 shared_firemouth_models_signed_halfwords_1[26] = {
ASSET_shared_firemouth_models_signed_halfwords_1
};

CnkDiffuseStream4 shared_firemouth_models_cnk_diffuse_stream4_records_1 = {
ASSET_shared_firemouth_models_cnk_diffuse_stream4_records_1
};

NJS_CNK_MODEL firemouth_chunk_model_01 = {
#include "assets/stg25D/shared_firemouth_models_chunk_models_copy_1.inc"
    shared_firemouth_models_chunk_models_copy_1_fields_0((Sint32*)&shared_firemouth_models_cnk_diffuse_stream4_records_1, shared_firemouth_models_signed_halfwords_1)
};

Sint16 shared_firemouth_models_signed_halfwords_2[26] = {
ASSET_shared_firemouth_models_signed_halfwords_2
};

CnkDiffuseStream4 shared_firemouth_models_cnk_diffuse_stream4_records_2 = {
ASSET_shared_firemouth_models_cnk_diffuse_stream4_records_2
};

NJS_CNK_MODEL firemouth_chunk_model_02 = {
#include "assets/stg25D/shared_firemouth_models_chunk_models_copy_2.inc"
    shared_firemouth_models_chunk_models_copy_2_fields_0((Sint32*)&shared_firemouth_models_cnk_diffuse_stream4_records_2, shared_firemouth_models_signed_halfwords_2)
};

Sint16 shared_firemouth_models_signed_halfwords_3[26] = {
ASSET_shared_firemouth_models_signed_halfwords_3
};

CnkDiffuseStream4 shared_firemouth_models_cnk_diffuse_stream4_records_3 = {
ASSET_shared_firemouth_models_cnk_diffuse_stream4_records_3
};

NJS_CNK_MODEL firemouth_chunk_model_03 = {
#include "assets/stg25D/shared_firemouth_models_chunk_models_copy_3.inc"
    shared_firemouth_models_chunk_models_copy_3_fields_0((Sint32*)&shared_firemouth_models_cnk_diffuse_stream4_records_3, shared_firemouth_models_signed_halfwords_3)
};

NJS_MATERIAL shared_firemouth_models_ninja_materials[1] = {
ASSET_shared_firemouth_models_ninja_materials
};

Sint16 shared_firemouth_models_signed_halfwords_4[90] = {
ASSET_shared_firemouth_models_signed_halfwords_4
};

NJS_MESHSET_GC24 firemouth_basic_model_mesh_sets[1] = {
#include "assets/stg25D/shared_firemouth_models_mesh_sets_copy_7.inc"
    { shared_firemouth_models_mesh_sets_copy_7_fields_0(shared_firemouth_models_signed_halfwords_4, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_firemouth_models_points_4[28] = {
ASSET_shared_firemouth_models_points_4
};

NJS_VECTOR shared_firemouth_models_vectors[28] = {
ASSET_shared_firemouth_models_vectors
};

NJS_MODEL shared_firemouth_models_ninja_models_copy = {
#include "assets/stg25D/shared_firemouth_models_ninja_models_copy.inc"
    shared_firemouth_models_ninja_models_copy_fields_0(shared_firemouth_models_points_4, shared_firemouth_models_vectors, (NJS_MESHSET*)&firemouth_basic_model_mesh_sets, shared_firemouth_models_ninja_materials)
};

NJS_OBJECT shared_firemouth_models_objects_copy = {
#include "assets/stg25D/shared_firemouth_models_objects_copy.inc"
    shared_firemouth_models_objects_copy_fields_0(&shared_firemouth_models_ninja_models_copy, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST Stg25FireBlueTextures;
extern NJS_TEXLIST Stg25FireGreenTextures;
extern NJS_TEXLIST Stg25FireRedTextures;

GJS_MODEL *death_chamber_firemouth_models_ginja_model_table[3] = {
    &firemouth_ginja_model_01, &firemouth_ginja_model_02, &firemouth_ginja_model_03,
};
NJS_CNK_MODEL *death_chamber_firemouth_models_chunk_model_table[3] = {
    &firemouth_chunk_model_01, &firemouth_chunk_model_02, &firemouth_chunk_model_03,
};
NJS_TEXLIST *death_chamber_firemouth_models_texture_lists_1[4] = {
#include "assets/stg25D/death_chamber_firemouth_models_texture_lists_1.inc"
    death_chamber_firemouth_models_texture_lists_1_fields_0(&firemouth_texture_list_01, &firemouth_texture_list_02, &firemouth_texture_list_03),
};
NJS_TEXLIST *death_chamber_firemouth_models_texture_lists_2[3] = {
    &Stg25FireBlueTextures, &Stg25FireGreenTextures, &Stg25FireRedTextures,
};

CCL_INFO death_chamber_firemouth_models_collision_shapes = {
ASSET_death_chamber_firemouth_models_collision_shapes
};

s32 death_chamber_firemouth_models_signed_words =
ASSET_death_chamber_firemouth_models_signed_words
;
f32 death_chamber_object_mouth_float_100 =
ASSET_death_chamber_object_mouth_float_100
;
f32 death_chamber_object_mouth_float_20 =
ASSET_death_chamber_object_mouth_float_20
;
