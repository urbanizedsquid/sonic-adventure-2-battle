#include "assets/stg25D/torch_shadow_models.inc"
#include "assets/stg59D/torch_shadow_models.inc"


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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char deathchamber_2p_torch_shadow_models_text[21];
extern char deathchamber_2p_torch_shadow_models_text_2[18];
extern NJS_TEXNAME shared_torch_shadow_models_texture_names_copy_1[2];
extern NJS_TEXLIST torch_shadow_texture_list_01;
extern NJS_POINT3 shared_torch_shadow_models_points_1[20];
extern Uint32 shared_torch_shadow_models_unsigned_words_1[20];
extern NJS_TEX shared_torch_shadow_models_texture_coords_1[32];
extern GJS_ARRAY shared_torch_shadow_models_ginja_models_1_vertex_arrays[4];
extern GJS_MATERIAL shared_torch_shadow_models_ginja_materials_1[10];
extern Uint8 shared_torch_shadow_models_bytes_1[128];
extern GJS_MESHSET shared_torch_shadow_models_ginja_models_1_opaque_mesh_sets[1];
extern GJS_MATERIAL shared_torch_shadow_models_ginja_materials_2[10];
extern Uint8 shared_torch_shadow_models_bytes_2[32];
extern GJS_MESHSET shared_torch_shadow_models_ginja_models_1_transparent_mesh_sets[1];
extern GJS_MODEL torch_shadow_ginja_model_01;
extern NJS_TEXNAME shared_torch_shadow_models_texture_names_copy_2[2];
extern NJS_TEXLIST torch_shadow_texture_list_02;
extern NJS_POINT3 shared_torch_shadow_models_points_2[20];
extern Uint32 shared_torch_shadow_models_unsigned_words_2[20];
extern NJS_TEX shared_torch_shadow_models_texture_coords_2[32];
extern GJS_ARRAY shared_torch_shadow_models_ginja_models_2_vertex_arrays[4];
extern GJS_MATERIAL shared_torch_shadow_models_ginja_materials_3[10];
extern Uint8 shared_torch_shadow_models_bytes_3[128];
extern GJS_MESHSET shared_torch_shadow_models_ginja_models_2_opaque_mesh_sets[1];
extern GJS_MATERIAL shared_torch_shadow_models_ginja_materials_4[10];
extern Uint8 shared_torch_shadow_models_bytes_4[32];
extern GJS_MESHSET shared_torch_shadow_models_ginja_models_2_transparent_mesh_sets[1];
extern GJS_MODEL torch_shadow_ginja_model_02;
extern NJS_TEXNAME shared_torch_shadow_models_texture_names_copy_3[2];
extern NJS_TEXLIST torch_shadow_texture_list_03;
extern NJS_POINT3 shared_torch_shadow_models_points_3[20];
extern Uint32 shared_torch_shadow_models_unsigned_words_3[20];
extern NJS_TEX shared_torch_shadow_models_texture_coords_3[32];
extern GJS_ARRAY shared_torch_shadow_models_ginja_models_3_vertex_arrays[4];
extern GJS_MATERIAL shared_torch_shadow_models_ginja_materials_5[10];
extern Uint8 shared_torch_shadow_models_bytes_5[128];
extern GJS_MESHSET shared_torch_shadow_models_ginja_models_3_opaque_mesh_sets[1];
extern GJS_MATERIAL shared_torch_shadow_models_ginja_materials_6[10];
extern Uint8 shared_torch_shadow_models_bytes_6[32];
extern GJS_MESHSET shared_torch_shadow_models_ginja_models_3_transparent_mesh_sets[1];
extern GJS_MODEL torch_shadow_ginja_model_03;
extern Sint16 shared_torch_shadow_models_signed_halfwords_1[26];
extern CnkDiffuseStream4 shared_torch_shadow_models_cnk_diffuse_stream4_records_1;
extern NJS_CNK_MODEL torch_shadow_chunk_model_01;
extern Sint16 shared_torch_shadow_models_signed_halfwords_2[26];
extern CnkDiffuseStream4 shared_torch_shadow_models_cnk_diffuse_stream4_records_2;
extern NJS_CNK_MODEL torch_shadow_chunk_model_02;
extern Sint16 shared_torch_shadow_models_signed_halfwords_3[26];
extern CnkDiffuseStream4 shared_torch_shadow_models_cnk_diffuse_stream4_records_3;
extern NJS_CNK_MODEL torch_shadow_chunk_model_03;

char deathchamber_2p_torch_shadow_models_text[21] __attribute__((aligned(4))) = "dz_dc_torch_stick128";

char deathchamber_2p_torch_shadow_models_text_2[18] __attribute__((aligned(4))) = "dz_dc_torchkage32";

NJS_TEXNAME shared_torch_shadow_models_texture_names_copy_1[2] = {
#include "assets/stg25D/shared_torch_shadow_models_texture_names_copy_1.inc"
    { shared_torch_shadow_models_texture_names_copy_1_fields_0(deathchamber_2p_torch_shadow_models_text) },
    { shared_torch_shadow_models_texture_names_copy_1_fields_1(deathchamber_2p_torch_shadow_models_text_2) },
};

NJS_TEXLIST torch_shadow_texture_list_01 = {
#include "assets/stg25D/shared_torch_shadow_models_texture_lists_copy_1.inc"
    shared_torch_shadow_models_texture_lists_copy_1_fields_0(shared_torch_shadow_models_texture_names_copy_1)
};

NJS_POINT3 shared_torch_shadow_models_points_1[20] = {
ASSET_shared_torch_shadow_models_points_1
};

Uint32 shared_torch_shadow_models_unsigned_words_1[20] = {
ASSET_shared_torch_shadow_models_unsigned_words_1
};

NJS_TEX shared_torch_shadow_models_texture_coords_1[32] = {
ASSET_shared_torch_shadow_models_texture_coords_1
};

GJS_ARRAY shared_torch_shadow_models_ginja_models_1_vertex_arrays[4] = {
#include "assets/stg25D/shared_torch_shadow_models_vertex_arrays_copy_1.inc"
    { shared_torch_shadow_models_vertex_arrays_copy_1_fields_0(shared_torch_shadow_models_points_1) },
    { shared_torch_shadow_models_vertex_arrays_copy_1_fields_1(shared_torch_shadow_models_unsigned_words_1) },
    { shared_torch_shadow_models_vertex_arrays_copy_1_fields_2(shared_torch_shadow_models_texture_coords_1) },
    { shared_torch_shadow_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL shared_torch_shadow_models_ginja_materials_1[10] = {
ASSET_shared_torch_shadow_models_ginja_materials_1
};

Uint8 shared_torch_shadow_models_bytes_1[128] __attribute__((aligned(32))) = {
ASSET_shared_torch_shadow_models_bytes_1
};

GJS_MESHSET shared_torch_shadow_models_ginja_models_1_opaque_mesh_sets[1] = {
#include "assets/stg25D/shared_torch_shadow_models_mesh_sets_copy_1.inc"
    { shared_torch_shadow_models_mesh_sets_copy_1_fields_0(shared_torch_shadow_models_ginja_materials_1, shared_torch_shadow_models_bytes_1) },
};

GJS_MATERIAL shared_torch_shadow_models_ginja_materials_2[10] = {
ASSET_shared_torch_shadow_models_ginja_materials_2
};

Uint8 shared_torch_shadow_models_bytes_2[32] __attribute__((aligned(32))) = {
ASSET_shared_torch_shadow_models_bytes_2
};

GJS_MESHSET shared_torch_shadow_models_ginja_models_1_transparent_mesh_sets[1] = {
#include "assets/stg25D/shared_torch_shadow_models_mesh_sets_copy_2.inc"
    { shared_torch_shadow_models_mesh_sets_copy_2_fields_0(shared_torch_shadow_models_ginja_materials_2, shared_torch_shadow_models_bytes_2) },
};

GJS_MODEL torch_shadow_ginja_model_01 = {
#include "assets/stg25D/shared_torch_shadow_models_ginja_models_copy_1.inc"
    shared_torch_shadow_models_ginja_models_copy_1_fields_0(shared_torch_shadow_models_ginja_models_1_vertex_arrays, NULL, shared_torch_shadow_models_ginja_models_1_opaque_mesh_sets, shared_torch_shadow_models_ginja_models_1_transparent_mesh_sets)
};

NJS_TEXNAME shared_torch_shadow_models_texture_names_copy_2[2] = {
#include "assets/stg25D/shared_torch_shadow_models_texture_names_copy_2.inc"
    { shared_torch_shadow_models_texture_names_copy_2_fields_0(deathchamber_2p_torch_shadow_models_text) },
    { shared_torch_shadow_models_texture_names_copy_2_fields_1(deathchamber_2p_torch_shadow_models_text_2) },
};

NJS_TEXLIST torch_shadow_texture_list_02 = {
#include "assets/stg25D/shared_torch_shadow_models_texture_lists_copy_2.inc"
    shared_torch_shadow_models_texture_lists_copy_2_fields_0(shared_torch_shadow_models_texture_names_copy_2)
};

NJS_POINT3 shared_torch_shadow_models_points_2[20] = {
ASSET_shared_torch_shadow_models_points_2
};

Uint32 shared_torch_shadow_models_unsigned_words_2[20] = {
ASSET_shared_torch_shadow_models_unsigned_words_2
};

NJS_TEX shared_torch_shadow_models_texture_coords_2[32] = {
ASSET_shared_torch_shadow_models_texture_coords_2
};

GJS_ARRAY shared_torch_shadow_models_ginja_models_2_vertex_arrays[4] = {
#include "assets/stg25D/shared_torch_shadow_models_vertex_arrays_copy_2.inc"
    { shared_torch_shadow_models_vertex_arrays_copy_2_fields_0(shared_torch_shadow_models_points_2) },
    { shared_torch_shadow_models_vertex_arrays_copy_2_fields_1(shared_torch_shadow_models_unsigned_words_2) },
    { shared_torch_shadow_models_vertex_arrays_copy_2_fields_2(shared_torch_shadow_models_texture_coords_2) },
    { shared_torch_shadow_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_torch_shadow_models_ginja_materials_3[10] = {
ASSET_shared_torch_shadow_models_ginja_materials_3
};

Uint8 shared_torch_shadow_models_bytes_3[128] __attribute__((aligned(32))) = {
ASSET_shared_torch_shadow_models_bytes_3
};

GJS_MESHSET shared_torch_shadow_models_ginja_models_2_opaque_mesh_sets[1] = {
#include "assets/stg25D/shared_torch_shadow_models_mesh_sets_copy_3.inc"
    { shared_torch_shadow_models_mesh_sets_copy_3_fields_0(shared_torch_shadow_models_ginja_materials_3, shared_torch_shadow_models_bytes_3) },
};

GJS_MATERIAL shared_torch_shadow_models_ginja_materials_4[10] = {
ASSET_shared_torch_shadow_models_ginja_materials_4
};

Uint8 shared_torch_shadow_models_bytes_4[32] __attribute__((aligned(32))) = {
ASSET_shared_torch_shadow_models_bytes_4
};

GJS_MESHSET shared_torch_shadow_models_ginja_models_2_transparent_mesh_sets[1] = {
#include "assets/stg25D/shared_torch_shadow_models_mesh_sets_copy_4.inc"
    { shared_torch_shadow_models_mesh_sets_copy_4_fields_0(shared_torch_shadow_models_ginja_materials_4, shared_torch_shadow_models_bytes_4) },
};

GJS_MODEL torch_shadow_ginja_model_02 = {
#include "assets/stg25D/shared_torch_shadow_models_ginja_models_copy_2.inc"
    shared_torch_shadow_models_ginja_models_copy_2_fields_0(shared_torch_shadow_models_ginja_models_2_vertex_arrays, NULL, shared_torch_shadow_models_ginja_models_2_opaque_mesh_sets, shared_torch_shadow_models_ginja_models_2_transparent_mesh_sets)
};

NJS_TEXNAME shared_torch_shadow_models_texture_names_copy_3[2] = {
#include "assets/stg25D/shared_torch_shadow_models_texture_names_copy_3.inc"
    { shared_torch_shadow_models_texture_names_copy_3_fields_0(deathchamber_2p_torch_shadow_models_text) },
    { shared_torch_shadow_models_texture_names_copy_3_fields_1(deathchamber_2p_torch_shadow_models_text_2) },
};

NJS_TEXLIST torch_shadow_texture_list_03 = {
#include "assets/stg25D/shared_torch_shadow_models_texture_lists_copy_3.inc"
    shared_torch_shadow_models_texture_lists_copy_3_fields_0(shared_torch_shadow_models_texture_names_copy_3)
};

NJS_POINT3 shared_torch_shadow_models_points_3[20] = {
ASSET_shared_torch_shadow_models_points_3
};

Uint32 shared_torch_shadow_models_unsigned_words_3[20] = {
ASSET_shared_torch_shadow_models_unsigned_words_3
};

NJS_TEX shared_torch_shadow_models_texture_coords_3[32] = {
ASSET_shared_torch_shadow_models_texture_coords_3
};

GJS_ARRAY shared_torch_shadow_models_ginja_models_3_vertex_arrays[4] = {
#include "assets/stg25D/shared_torch_shadow_models_vertex_arrays_copy_3.inc"
    { shared_torch_shadow_models_vertex_arrays_copy_3_fields_0(shared_torch_shadow_models_points_3) },
    { shared_torch_shadow_models_vertex_arrays_copy_3_fields_1(shared_torch_shadow_models_unsigned_words_3) },
    { shared_torch_shadow_models_vertex_arrays_copy_3_fields_2(shared_torch_shadow_models_texture_coords_3) },
    { shared_torch_shadow_models_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL shared_torch_shadow_models_ginja_materials_5[10] = {
ASSET_shared_torch_shadow_models_ginja_materials_5
};

Uint8 shared_torch_shadow_models_bytes_5[128] __attribute__((aligned(32))) = {
ASSET_shared_torch_shadow_models_bytes_5
};

GJS_MESHSET shared_torch_shadow_models_ginja_models_3_opaque_mesh_sets[1] = {
#include "assets/stg25D/shared_torch_shadow_models_mesh_sets_copy_5.inc"
    { shared_torch_shadow_models_mesh_sets_copy_5_fields_0(shared_torch_shadow_models_ginja_materials_5, shared_torch_shadow_models_bytes_5) },
};

GJS_MATERIAL shared_torch_shadow_models_ginja_materials_6[10] = {
ASSET_shared_torch_shadow_models_ginja_materials_6
};

Uint8 shared_torch_shadow_models_bytes_6[32] __attribute__((aligned(32))) = {
ASSET_shared_torch_shadow_models_bytes_6
};

GJS_MESHSET shared_torch_shadow_models_ginja_models_3_transparent_mesh_sets[1] = {
#include "assets/stg25D/shared_torch_shadow_models_mesh_sets_copy_6.inc"
    { shared_torch_shadow_models_mesh_sets_copy_6_fields_0(shared_torch_shadow_models_ginja_materials_6, shared_torch_shadow_models_bytes_6) },
};

GJS_MODEL torch_shadow_ginja_model_03 = {
#include "assets/stg25D/shared_torch_shadow_models_ginja_models_copy_3.inc"
    shared_torch_shadow_models_ginja_models_copy_3_fields_0(shared_torch_shadow_models_ginja_models_3_vertex_arrays, NULL, shared_torch_shadow_models_ginja_models_3_opaque_mesh_sets, shared_torch_shadow_models_ginja_models_3_transparent_mesh_sets)
};

Sint16 shared_torch_shadow_models_signed_halfwords_1[26] = {
ASSET_shared_torch_shadow_models_signed_halfwords_1
};

CnkDiffuseStream4 shared_torch_shadow_models_cnk_diffuse_stream4_records_1 = {
ASSET_shared_torch_shadow_models_cnk_diffuse_stream4_records_1
};

NJS_CNK_MODEL torch_shadow_chunk_model_01 = {
#include "assets/stg25D/shared_torch_shadow_models_chunk_models_copy_1.inc"
    shared_torch_shadow_models_chunk_models_copy_1_fields_0((Sint32*)&shared_torch_shadow_models_cnk_diffuse_stream4_records_1, shared_torch_shadow_models_signed_halfwords_1)
};

Sint16 shared_torch_shadow_models_signed_halfwords_2[26] = {
ASSET_shared_torch_shadow_models_signed_halfwords_2
};

CnkDiffuseStream4 shared_torch_shadow_models_cnk_diffuse_stream4_records_2 = {
ASSET_shared_torch_shadow_models_cnk_diffuse_stream4_records_2
};

NJS_CNK_MODEL torch_shadow_chunk_model_02 = {
#include "assets/stg25D/shared_torch_shadow_models_chunk_models_copy_2.inc"
    shared_torch_shadow_models_chunk_models_copy_2_fields_0((Sint32*)&shared_torch_shadow_models_cnk_diffuse_stream4_records_2, shared_torch_shadow_models_signed_halfwords_2)
};

Sint16 shared_torch_shadow_models_signed_halfwords_3[26] = {
ASSET_shared_torch_shadow_models_signed_halfwords_3
};

CnkDiffuseStream4 shared_torch_shadow_models_cnk_diffuse_stream4_records_3 = {
ASSET_shared_torch_shadow_models_cnk_diffuse_stream4_records_3
};

NJS_CNK_MODEL torch_shadow_chunk_model_03 = {
#include "assets/stg25D/shared_torch_shadow_models_chunk_models_copy_3.inc"
    shared_torch_shadow_models_chunk_models_copy_3_fields_0((Sint32*)&shared_torch_shadow_models_cnk_diffuse_stream4_records_3, shared_torch_shadow_models_signed_halfwords_3)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST Stg25FireBlueTextures;
extern NJS_TEXLIST Stg25FireGreenTextures;
extern NJS_TEXLIST Stg25FireRedTextures;

GJS_MODEL *death_chamber_torch_shadow_models_ginja_model_table[3] = {
    &torch_shadow_ginja_model_01, &torch_shadow_ginja_model_02, &torch_shadow_ginja_model_03,
};
NJS_CNK_MODEL *death_chamber_torch_shadow_models_chunk_model_table[3] = {
    &torch_shadow_chunk_model_01, &torch_shadow_chunk_model_02, &torch_shadow_chunk_model_03,
};
NJS_TEXLIST *death_chamber_torch_shadow_models_texture_lists_1[4] = {
#include "assets/stg25D/death_chamber_torch_shadow_models_texture_lists_1.inc"
    death_chamber_torch_shadow_models_texture_lists_1_fields_0(&torch_shadow_texture_list_01, &torch_shadow_texture_list_02, &torch_shadow_texture_list_03),
};
NJS_TEXLIST *death_chamber_torch_shadow_models_texture_lists_2[3] = {
    &Stg25FireBlueTextures, &Stg25FireGreenTextures, &Stg25FireRedTextures,
};

CCL_INFO death_chamber_torch_shadow_models_collision_shapes[2] = {
ASSET_death_chamber_torch_shadow_models_collision_shapes
};

s32 death_chamber_torch_shadow_models_signed_words =
ASSET_death_chamber_torch_shadow_models_signed_words
;
f32 death_chamber_fire_torch_update_float_100 =
ASSET_death_chamber_fire_torch_update_float_100
;
