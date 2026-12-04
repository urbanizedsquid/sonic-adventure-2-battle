
#include "assets/stg59D/ceiling_door_models.inc"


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
    CnkDiffuseVertex vertices[22];
    Uint32 end;
} CnkDiffuseStream22;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CheckSize_CnkDiffuseStream22[(sizeof(CnkDiffuseStream22) == 364) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24) == 396) ? 1 : -1];
extern char deathchamber_2p_ceiling_door_models_text[20];
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_1[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_1;
extern Sint16 shared_ceiling_door_models_signed_halfwords_1[92];
extern CnkDiffuseStream22 shared_ceiling_door_models_cnk_diffuse_stream22_records_1;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_1;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_2[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_2;
extern Sint16 shared_ceiling_door_models_signed_halfwords_2[92];
extern CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_1;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_2;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_3[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_3;
extern Sint16 shared_ceiling_door_models_signed_halfwords_3[92];
extern CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_2;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_3;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_4[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_4;
extern Sint16 shared_ceiling_door_models_signed_halfwords_4[92];
extern CnkDiffuseStream22 shared_ceiling_door_models_cnk_diffuse_stream22_records_2;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_4;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_5[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_5;
extern Sint16 shared_ceiling_door_models_signed_halfwords_5[92];
extern CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_3;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_5;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_6[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_6;
extern Sint16 shared_ceiling_door_models_signed_halfwords_6[92];
extern CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_4;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_6;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_7[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_7;
extern Sint16 shared_ceiling_door_models_signed_halfwords_7[92];
extern CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_5;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_7;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_8[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_8;
extern Sint16 shared_ceiling_door_models_signed_halfwords_8[92];
extern CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_6;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_8;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_9[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_9;
extern Sint16 shared_ceiling_door_models_signed_halfwords_9[92];
extern CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_7;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_9;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_10[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_10;
extern Sint16 shared_ceiling_door_models_signed_halfwords_10[92];
extern CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_8;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_10;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_11[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_11;
extern Sint16 shared_ceiling_door_models_signed_halfwords_11[92];
extern CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_9;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_11;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_12[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_12;
extern Sint16 shared_ceiling_door_models_signed_halfwords_12[92];
extern CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_10;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_12;
extern char deathchamber_2p_ceiling_door_models_text_2[14];
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_13[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_13;
extern NJS_POINT3 shared_ceiling_door_models_points_1[16];
extern Uint32 shared_ceiling_door_models_unsigned_words_1[16];
extern NJS_TEX shared_ceiling_door_models_texture_coords_1[28];
extern GJS_ARRAY shared_ceiling_door_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_2[4];
extern Uint8 shared_ceiling_door_models_bytes_1[128];
extern Uint8 shared_ceiling_door_models_bytes_2[32];
extern GJS_MESHSET shared_ceiling_door_models_mesh_sets_1[2];
extern GJS_MODEL shared_ceiling_door_models_ginja_models_1;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_14[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_14;
extern NJS_POINT3 shared_ceiling_door_models_points_2[16];
extern Uint32 shared_ceiling_door_models_unsigned_words_2[16];
extern NJS_TEX shared_ceiling_door_models_texture_coords_2[28];
extern GJS_ARRAY shared_ceiling_door_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_3[10];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_4[4];
extern Uint8 shared_ceiling_door_models_bytes_3[128];
extern Uint8 shared_ceiling_door_models_bytes_4[32];
extern GJS_MESHSET shared_ceiling_door_models_mesh_sets_2[2];
extern GJS_MODEL shared_ceiling_door_models_ginja_models_2;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_15[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_15;
extern NJS_POINT3 shared_ceiling_door_models_points_3[16];
extern Uint32 shared_ceiling_door_models_unsigned_words_3[16];
extern NJS_TEX shared_ceiling_door_models_texture_coords_3[28];
extern GJS_ARRAY shared_ceiling_door_models_vertex_arrays_3[4];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_5[10];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_6[4];
extern Uint8 shared_ceiling_door_models_bytes_5[128];
extern Uint8 shared_ceiling_door_models_bytes_6[32];
extern GJS_MESHSET shared_ceiling_door_models_mesh_sets_3[2];
extern GJS_MODEL shared_ceiling_door_models_ginja_models_3;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_16[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_16;
extern NJS_POINT3 shared_ceiling_door_models_points_4[16];
extern Uint32 shared_ceiling_door_models_unsigned_words_4[16];
extern NJS_TEX shared_ceiling_door_models_texture_coords_4[28];
extern GJS_ARRAY shared_ceiling_door_models_vertex_arrays_4[4];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_7[10];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_8[4];
extern Uint8 shared_ceiling_door_models_bytes_7[128];
extern Uint8 shared_ceiling_door_models_bytes_8[32];
extern GJS_MESHSET shared_ceiling_door_models_mesh_sets_4[2];
extern GJS_MODEL shared_ceiling_door_models_ginja_models_4;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_17[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_17;
extern NJS_POINT3 shared_ceiling_door_models_points_5[30];
extern Uint32 shared_ceiling_door_models_unsigned_words_5[30];
extern NJS_TEX shared_ceiling_door_models_texture_coords_5[32];
extern GJS_ARRAY shared_ceiling_door_models_vertex_arrays_5[4];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_9[10];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_10[4];
extern Uint8 shared_ceiling_door_models_bytes_9[160];
extern Uint8 shared_ceiling_door_models_bytes_10[32];
extern GJS_MESHSET shared_ceiling_door_models_mesh_sets_5[2];
extern GJS_MODEL shared_ceiling_door_models_ginja_models_5;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_18[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_18;
extern NJS_POINT3 shared_ceiling_door_models_points_6[30];
extern Uint32 shared_ceiling_door_models_unsigned_words_6[30];
extern NJS_TEX shared_ceiling_door_models_texture_coords_6[32];
extern GJS_ARRAY shared_ceiling_door_models_vertex_arrays_6[4];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_11[10];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_12[4];
extern Uint8 shared_ceiling_door_models_bytes_11[160];
extern Uint8 shared_ceiling_door_models_bytes_12[32];
extern GJS_MESHSET shared_ceiling_door_models_mesh_sets_6[2];
extern GJS_MODEL shared_ceiling_door_models_ginja_models_6;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_19[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_19;
extern NJS_POINT3 shared_ceiling_door_models_points_7[32];
extern Uint32 shared_ceiling_door_models_unsigned_words_7[32];
extern NJS_TEX shared_ceiling_door_models_texture_coords_7[32];
extern GJS_ARRAY shared_ceiling_door_models_vertex_arrays_7[4];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_13[10];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_14[4];
extern Uint8 shared_ceiling_door_models_bytes_13[160];
extern Uint8 shared_ceiling_door_models_bytes_14[32];
extern GJS_MESHSET shared_ceiling_door_models_mesh_sets_7[2];
extern GJS_MODEL shared_ceiling_door_models_ginja_models_7;
extern NJS_TEXNAME shared_ceiling_door_models_texture_names_20[1];
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_20;
extern NJS_POINT3 shared_ceiling_door_models_points_8[28];
extern Uint32 shared_ceiling_door_models_unsigned_words_8[28];
extern NJS_TEX shared_ceiling_door_models_texture_coords_8[32];
extern GJS_ARRAY shared_ceiling_door_models_vertex_arrays_8[4];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_15[10];
extern GJS_MATERIAL shared_ceiling_door_models_ginja_materials_16[4];
extern Uint8 shared_ceiling_door_models_bytes_15[160];
extern Uint8 shared_ceiling_door_models_bytes_16[32];
extern GJS_MESHSET shared_ceiling_door_models_mesh_sets_8[2];
extern GJS_MODEL shared_ceiling_door_models_ginja_models_8;
extern NJS_MATERIAL shared_ceiling_door_models_ninja_materials_1[1];
extern Sint16 shared_ceiling_door_models_signed_halfwords_13[28];
extern NJS_MESHSET_GC24 shared_ceiling_door_models_mesh_sets_9[1];
extern NJS_POINT3 shared_ceiling_door_models_points_9[8];
extern NJS_VECTOR shared_ceiling_door_models_vectors_1[8];
extern NJS_MODEL shared_ceiling_door_models_ninja_models_1;
extern NJS_OBJECT shared_ceiling_door_models_objects_1;
extern NJS_MATERIAL shared_ceiling_door_models_ninja_materials_2[1];
extern Sint16 shared_ceiling_door_models_signed_halfwords_14[28];
extern NJS_MESHSET_GC24 shared_ceiling_door_models_mesh_sets_10[1];
extern NJS_POINT3 shared_ceiling_door_models_points_10[8];
extern NJS_VECTOR shared_ceiling_door_models_vectors_2[8];
extern NJS_MODEL shared_ceiling_door_models_ninja_models_2;
extern NJS_OBJECT shared_ceiling_door_models_objects_2;
extern NJS_MATERIAL shared_ceiling_door_models_ninja_materials_3[1];
extern Sint16 shared_ceiling_door_models_signed_halfwords_15[28];
extern NJS_MESHSET_GC24 shared_ceiling_door_models_mesh_sets_11[1];
extern NJS_POINT3 shared_ceiling_door_models_points_11[8];
extern NJS_VECTOR shared_ceiling_door_models_vectors_3[8];
extern NJS_MODEL shared_ceiling_door_models_ninja_models_3;
extern NJS_OBJECT shared_ceiling_door_models_objects_3;

char deathchamber_2p_ceiling_door_models_text[20] __attribute__((aligned(4))) = "dz_ghostceilingdoor";

NJS_TEXNAME shared_ceiling_door_models_texture_names_1[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_1.inc"
    { shared_ceiling_door_models_texture_names_1_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_1 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_1.inc"
    shared_ceiling_door_models_texture_lists_1_fields_0(shared_ceiling_door_models_texture_names_1)
};

Sint16 shared_ceiling_door_models_signed_halfwords_1[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_1
};

CnkDiffuseStream22 shared_ceiling_door_models_cnk_diffuse_stream22_records_1 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream22_records_1
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_1 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_1.inc"
    shared_ceiling_door_models_chunk_models_1_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream22_records_1, shared_ceiling_door_models_signed_halfwords_1)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_2[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_2.inc"
    { shared_ceiling_door_models_texture_names_2_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_2 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_2.inc"
    shared_ceiling_door_models_texture_lists_2_fields_0(shared_ceiling_door_models_texture_names_2)
};

Sint16 shared_ceiling_door_models_signed_halfwords_2[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_2
};

CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_1 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream24_records_1
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_2 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_2.inc"
    shared_ceiling_door_models_chunk_models_2_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream24_records_1, shared_ceiling_door_models_signed_halfwords_2)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_3[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_3.inc"
    { shared_ceiling_door_models_texture_names_3_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_3 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_3.inc"
    shared_ceiling_door_models_texture_lists_3_fields_0(shared_ceiling_door_models_texture_names_3)
};

Sint16 shared_ceiling_door_models_signed_halfwords_3[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_3
};

CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_2 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream24_records_2
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_3 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_3.inc"
    shared_ceiling_door_models_chunk_models_3_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream24_records_2, shared_ceiling_door_models_signed_halfwords_3)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_4[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_4.inc"
    { shared_ceiling_door_models_texture_names_4_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_4 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_4.inc"
    shared_ceiling_door_models_texture_lists_4_fields_0(shared_ceiling_door_models_texture_names_4)
};

Sint16 shared_ceiling_door_models_signed_halfwords_4[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_4
};

CnkDiffuseStream22 shared_ceiling_door_models_cnk_diffuse_stream22_records_2 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream22_records_2
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_4 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_4.inc"
    shared_ceiling_door_models_chunk_models_4_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream22_records_2, shared_ceiling_door_models_signed_halfwords_4)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_5[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_5.inc"
    { shared_ceiling_door_models_texture_names_5_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_5 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_5.inc"
    shared_ceiling_door_models_texture_lists_5_fields_0(shared_ceiling_door_models_texture_names_5)
};

Sint16 shared_ceiling_door_models_signed_halfwords_5[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_5
};

CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_3 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream24_records_3
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_5 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_5.inc"
    shared_ceiling_door_models_chunk_models_5_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream24_records_3, shared_ceiling_door_models_signed_halfwords_5)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_6[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_6.inc"
    { shared_ceiling_door_models_texture_names_6_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_6 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_6.inc"
    shared_ceiling_door_models_texture_lists_6_fields_0(shared_ceiling_door_models_texture_names_6)
};

Sint16 shared_ceiling_door_models_signed_halfwords_6[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_6
};

CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_4 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream24_records_4
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_6 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_6.inc"
    shared_ceiling_door_models_chunk_models_6_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream24_records_4, shared_ceiling_door_models_signed_halfwords_6)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_7[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_7.inc"
    { shared_ceiling_door_models_texture_names_7_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_7 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_7.inc"
    shared_ceiling_door_models_texture_lists_7_fields_0(shared_ceiling_door_models_texture_names_7)
};

Sint16 shared_ceiling_door_models_signed_halfwords_7[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_7
};

CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_5 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream24_records_5
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_7 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_7.inc"
    shared_ceiling_door_models_chunk_models_7_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream24_records_5, shared_ceiling_door_models_signed_halfwords_7)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_8[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_8.inc"
    { shared_ceiling_door_models_texture_names_8_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_8 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_8.inc"
    shared_ceiling_door_models_texture_lists_8_fields_0(shared_ceiling_door_models_texture_names_8)
};

Sint16 shared_ceiling_door_models_signed_halfwords_8[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_8
};

CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_6 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream24_records_6
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_8 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_8.inc"
    shared_ceiling_door_models_chunk_models_8_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream24_records_6, shared_ceiling_door_models_signed_halfwords_8)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_9[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_9.inc"
    { shared_ceiling_door_models_texture_names_9_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_9 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_9.inc"
    shared_ceiling_door_models_texture_lists_9_fields_0(shared_ceiling_door_models_texture_names_9)
};

Sint16 shared_ceiling_door_models_signed_halfwords_9[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_9
};

CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_7 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream24_records_7
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_9 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_9.inc"
    shared_ceiling_door_models_chunk_models_9_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream24_records_7, shared_ceiling_door_models_signed_halfwords_9)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_10[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_10.inc"
    { shared_ceiling_door_models_texture_names_10_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_10 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_10.inc"
    shared_ceiling_door_models_texture_lists_10_fields_0(shared_ceiling_door_models_texture_names_10)
};

Sint16 shared_ceiling_door_models_signed_halfwords_10[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_10
};

CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_8 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream24_records_8
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_10 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_10.inc"
    shared_ceiling_door_models_chunk_models_10_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream24_records_8, shared_ceiling_door_models_signed_halfwords_10)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_11[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_11.inc"
    { shared_ceiling_door_models_texture_names_11_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_11 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_11.inc"
    shared_ceiling_door_models_texture_lists_11_fields_0(shared_ceiling_door_models_texture_names_11)
};

Sint16 shared_ceiling_door_models_signed_halfwords_11[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_11
};

CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_9 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream24_records_9
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_11 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_11.inc"
    shared_ceiling_door_models_chunk_models_11_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream24_records_9, shared_ceiling_door_models_signed_halfwords_11)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_12[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_12.inc"
    { shared_ceiling_door_models_texture_names_12_fields_0(deathchamber_2p_ceiling_door_models_text) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_12 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_12.inc"
    shared_ceiling_door_models_texture_lists_12_fields_0(shared_ceiling_door_models_texture_names_12)
};

Sint16 shared_ceiling_door_models_signed_halfwords_12[92] = {
ASSET_shared_ceiling_door_models_signed_halfwords_12
};

CnkDiffuseStream24 shared_ceiling_door_models_cnk_diffuse_stream24_records_10 = {
ASSET_shared_ceiling_door_models_cnk_diffuse_stream24_records_10
};

NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_12 = {
#include "assets/stg25D/shared_ceiling_door_models_chunk_models_12.inc"
    shared_ceiling_door_models_chunk_models_12_fields_0((Sint32*)&shared_ceiling_door_models_cnk_diffuse_stream24_records_10, shared_ceiling_door_models_signed_halfwords_12)
};

char deathchamber_2p_ceiling_door_models_text_2[14] __attribute__((aligned(4))) = "kd_dc_hasira1";

NJS_TEXNAME shared_ceiling_door_models_texture_names_13[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_13.inc"
    { shared_ceiling_door_models_texture_names_13_fields_0(deathchamber_2p_ceiling_door_models_text_2) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_13 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_13.inc"
    shared_ceiling_door_models_texture_lists_13_fields_0(shared_ceiling_door_models_texture_names_13)
};

NJS_POINT3 shared_ceiling_door_models_points_1[16] = {
ASSET_shared_ceiling_door_models_points_1
};

Uint32 shared_ceiling_door_models_unsigned_words_1[16] = {
ASSET_shared_ceiling_door_models_unsigned_words_1
};

NJS_TEX shared_ceiling_door_models_texture_coords_1[28] = {
ASSET_shared_ceiling_door_models_texture_coords_1
};

GJS_ARRAY shared_ceiling_door_models_vertex_arrays_1[4] = {
#include "assets/stg25D/shared_ceiling_door_models_vertex_arrays_1.inc"
    { shared_ceiling_door_models_vertex_arrays_1_fields_0(shared_ceiling_door_models_points_1) },
    { shared_ceiling_door_models_vertex_arrays_1_fields_1(shared_ceiling_door_models_unsigned_words_1) },
    { shared_ceiling_door_models_vertex_arrays_1_fields_2(shared_ceiling_door_models_texture_coords_1) },
    { shared_ceiling_door_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_1[10] = {
ASSET_shared_ceiling_door_models_ginja_materials_1
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_2[4] = {
ASSET_shared_ceiling_door_models_ginja_materials_2
};

Uint8 shared_ceiling_door_models_bytes_1[128] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_1
};

Uint8 shared_ceiling_door_models_bytes_2[32] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_2
};

GJS_MESHSET shared_ceiling_door_models_mesh_sets_1[2] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_1.inc"
    { shared_ceiling_door_models_mesh_sets_1_fields_0(shared_ceiling_door_models_ginja_materials_1, shared_ceiling_door_models_bytes_1) },
    { shared_ceiling_door_models_mesh_sets_1_fields_1(shared_ceiling_door_models_ginja_materials_2, shared_ceiling_door_models_bytes_2) },
};

GJS_MODEL shared_ceiling_door_models_ginja_models_1 = {
#include "assets/stg25D/shared_ceiling_door_models_ginja_models_1.inc"
    shared_ceiling_door_models_ginja_models_1_fields_0(shared_ceiling_door_models_vertex_arrays_1, NULL, shared_ceiling_door_models_mesh_sets_1, NULL)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_14[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_14.inc"
    { shared_ceiling_door_models_texture_names_14_fields_0(deathchamber_2p_ceiling_door_models_text_2) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_14 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_14.inc"
    shared_ceiling_door_models_texture_lists_14_fields_0(shared_ceiling_door_models_texture_names_14)
};

NJS_POINT3 shared_ceiling_door_models_points_2[16] = {
ASSET_shared_ceiling_door_models_points_2
};

Uint32 shared_ceiling_door_models_unsigned_words_2[16] = {
ASSET_shared_ceiling_door_models_unsigned_words_2
};

NJS_TEX shared_ceiling_door_models_texture_coords_2[28] = {
ASSET_shared_ceiling_door_models_texture_coords_2
};

GJS_ARRAY shared_ceiling_door_models_vertex_arrays_2[4] = {
#include "assets/stg25D/shared_ceiling_door_models_vertex_arrays_2.inc"
    { shared_ceiling_door_models_vertex_arrays_2_fields_0(shared_ceiling_door_models_points_2) },
    { shared_ceiling_door_models_vertex_arrays_2_fields_1(shared_ceiling_door_models_unsigned_words_2) },
    { shared_ceiling_door_models_vertex_arrays_2_fields_2(shared_ceiling_door_models_texture_coords_2) },
    { shared_ceiling_door_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_3[10] = {
ASSET_shared_ceiling_door_models_ginja_materials_3
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_4[4] = {
ASSET_shared_ceiling_door_models_ginja_materials_4
};

Uint8 shared_ceiling_door_models_bytes_3[128] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_3
};

Uint8 shared_ceiling_door_models_bytes_4[32] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_4
};

GJS_MESHSET shared_ceiling_door_models_mesh_sets_2[2] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_2.inc"
    { shared_ceiling_door_models_mesh_sets_2_fields_0(shared_ceiling_door_models_ginja_materials_3, shared_ceiling_door_models_bytes_3) },
    { shared_ceiling_door_models_mesh_sets_2_fields_1(shared_ceiling_door_models_ginja_materials_4, shared_ceiling_door_models_bytes_4) },
};

GJS_MODEL shared_ceiling_door_models_ginja_models_2 = {
#include "assets/stg25D/shared_ceiling_door_models_ginja_models_2.inc"
    shared_ceiling_door_models_ginja_models_2_fields_0(shared_ceiling_door_models_vertex_arrays_2, NULL, shared_ceiling_door_models_mesh_sets_2, NULL)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_15[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_15.inc"
    { shared_ceiling_door_models_texture_names_15_fields_0(deathchamber_2p_ceiling_door_models_text_2) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_15 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_15.inc"
    shared_ceiling_door_models_texture_lists_15_fields_0(shared_ceiling_door_models_texture_names_15)
};

NJS_POINT3 shared_ceiling_door_models_points_3[16] = {
ASSET_shared_ceiling_door_models_points_3
};

Uint32 shared_ceiling_door_models_unsigned_words_3[16] = {
ASSET_shared_ceiling_door_models_unsigned_words_3
};

NJS_TEX shared_ceiling_door_models_texture_coords_3[28] = {
ASSET_shared_ceiling_door_models_texture_coords_3
};

GJS_ARRAY shared_ceiling_door_models_vertex_arrays_3[4] = {
#include "assets/stg25D/shared_ceiling_door_models_vertex_arrays_3.inc"
    { shared_ceiling_door_models_vertex_arrays_3_fields_0(shared_ceiling_door_models_points_3) },
    { shared_ceiling_door_models_vertex_arrays_3_fields_1(shared_ceiling_door_models_unsigned_words_3) },
    { shared_ceiling_door_models_vertex_arrays_3_fields_2(shared_ceiling_door_models_texture_coords_3) },
    { shared_ceiling_door_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_5[10] = {
ASSET_shared_ceiling_door_models_ginja_materials_5
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_6[4] = {
ASSET_shared_ceiling_door_models_ginja_materials_6
};

Uint8 shared_ceiling_door_models_bytes_5[128] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_5
};

Uint8 shared_ceiling_door_models_bytes_6[32] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_6
};

GJS_MESHSET shared_ceiling_door_models_mesh_sets_3[2] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_3.inc"
    { shared_ceiling_door_models_mesh_sets_3_fields_0(shared_ceiling_door_models_ginja_materials_5, shared_ceiling_door_models_bytes_5) },
    { shared_ceiling_door_models_mesh_sets_3_fields_1(shared_ceiling_door_models_ginja_materials_6, shared_ceiling_door_models_bytes_6) },
};

GJS_MODEL shared_ceiling_door_models_ginja_models_3 = {
#include "assets/stg25D/shared_ceiling_door_models_ginja_models_3.inc"
    shared_ceiling_door_models_ginja_models_3_fields_0(shared_ceiling_door_models_vertex_arrays_3, NULL, shared_ceiling_door_models_mesh_sets_3, NULL)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_16[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_16.inc"
    { shared_ceiling_door_models_texture_names_16_fields_0(deathchamber_2p_ceiling_door_models_text_2) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_16 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_16.inc"
    shared_ceiling_door_models_texture_lists_16_fields_0(shared_ceiling_door_models_texture_names_16)
};

NJS_POINT3 shared_ceiling_door_models_points_4[16] = {
ASSET_shared_ceiling_door_models_points_4
};

Uint32 shared_ceiling_door_models_unsigned_words_4[16] = {
ASSET_shared_ceiling_door_models_unsigned_words_4
};

NJS_TEX shared_ceiling_door_models_texture_coords_4[28] = {
ASSET_shared_ceiling_door_models_texture_coords_4
};

GJS_ARRAY shared_ceiling_door_models_vertex_arrays_4[4] = {
#include "assets/stg25D/shared_ceiling_door_models_vertex_arrays_4.inc"
    { shared_ceiling_door_models_vertex_arrays_4_fields_0(shared_ceiling_door_models_points_4) },
    { shared_ceiling_door_models_vertex_arrays_4_fields_1(shared_ceiling_door_models_unsigned_words_4) },
    { shared_ceiling_door_models_vertex_arrays_4_fields_2(shared_ceiling_door_models_texture_coords_4) },
    { shared_ceiling_door_models_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_7[10] = {
ASSET_shared_ceiling_door_models_ginja_materials_7
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_8[4] = {
ASSET_shared_ceiling_door_models_ginja_materials_8
};

Uint8 shared_ceiling_door_models_bytes_7[128] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_7
};

Uint8 shared_ceiling_door_models_bytes_8[32] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_8
};

GJS_MESHSET shared_ceiling_door_models_mesh_sets_4[2] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_4.inc"
    { shared_ceiling_door_models_mesh_sets_4_fields_0(shared_ceiling_door_models_ginja_materials_7, shared_ceiling_door_models_bytes_7) },
    { shared_ceiling_door_models_mesh_sets_4_fields_1(shared_ceiling_door_models_ginja_materials_8, shared_ceiling_door_models_bytes_8) },
};

GJS_MODEL shared_ceiling_door_models_ginja_models_4 = {
#include "assets/stg25D/shared_ceiling_door_models_ginja_models_4.inc"
    shared_ceiling_door_models_ginja_models_4_fields_0(shared_ceiling_door_models_vertex_arrays_4, NULL, shared_ceiling_door_models_mesh_sets_4, NULL)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_17[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_17.inc"
    { shared_ceiling_door_models_texture_names_17_fields_0(deathchamber_2p_ceiling_door_models_text_2) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_17 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_17.inc"
    shared_ceiling_door_models_texture_lists_17_fields_0(shared_ceiling_door_models_texture_names_17)
};

NJS_POINT3 shared_ceiling_door_models_points_5[30] = {
ASSET_shared_ceiling_door_models_points_5
};

Uint32 shared_ceiling_door_models_unsigned_words_5[30] = {
ASSET_shared_ceiling_door_models_unsigned_words_5
};

NJS_TEX shared_ceiling_door_models_texture_coords_5[32] = {
ASSET_shared_ceiling_door_models_texture_coords_5
};

GJS_ARRAY shared_ceiling_door_models_vertex_arrays_5[4] = {
#include "assets/stg25D/shared_ceiling_door_models_vertex_arrays_5.inc"
    { shared_ceiling_door_models_vertex_arrays_5_fields_0(shared_ceiling_door_models_points_5) },
    { shared_ceiling_door_models_vertex_arrays_5_fields_1(shared_ceiling_door_models_unsigned_words_5) },
    { shared_ceiling_door_models_vertex_arrays_5_fields_2(shared_ceiling_door_models_texture_coords_5) },
    { shared_ceiling_door_models_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_9[10] = {
ASSET_shared_ceiling_door_models_ginja_materials_9
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_10[4] = {
ASSET_shared_ceiling_door_models_ginja_materials_10
};

Uint8 shared_ceiling_door_models_bytes_9[160] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_9
};

Uint8 shared_ceiling_door_models_bytes_10[32] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_10
};

GJS_MESHSET shared_ceiling_door_models_mesh_sets_5[2] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_5.inc"
    { shared_ceiling_door_models_mesh_sets_5_fields_0(shared_ceiling_door_models_ginja_materials_9, shared_ceiling_door_models_bytes_9) },
    { shared_ceiling_door_models_mesh_sets_5_fields_1(shared_ceiling_door_models_ginja_materials_10, shared_ceiling_door_models_bytes_10) },
};

GJS_MODEL shared_ceiling_door_models_ginja_models_5 = {
#include "assets/stg25D/shared_ceiling_door_models_ginja_models_5.inc"
    shared_ceiling_door_models_ginja_models_5_fields_0(shared_ceiling_door_models_vertex_arrays_5, NULL, shared_ceiling_door_models_mesh_sets_5, NULL)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_18[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_18.inc"
    { shared_ceiling_door_models_texture_names_18_fields_0(deathchamber_2p_ceiling_door_models_text_2) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_18 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_18.inc"
    shared_ceiling_door_models_texture_lists_18_fields_0(shared_ceiling_door_models_texture_names_18)
};

NJS_POINT3 shared_ceiling_door_models_points_6[30] = {
ASSET_shared_ceiling_door_models_points_6
};

Uint32 shared_ceiling_door_models_unsigned_words_6[30] = {
ASSET_shared_ceiling_door_models_unsigned_words_6
};

NJS_TEX shared_ceiling_door_models_texture_coords_6[32] = {
ASSET_shared_ceiling_door_models_texture_coords_6
};

GJS_ARRAY shared_ceiling_door_models_vertex_arrays_6[4] = {
#include "assets/stg25D/shared_ceiling_door_models_vertex_arrays_6.inc"
    { shared_ceiling_door_models_vertex_arrays_6_fields_0(shared_ceiling_door_models_points_6) },
    { shared_ceiling_door_models_vertex_arrays_6_fields_1(shared_ceiling_door_models_unsigned_words_6) },
    { shared_ceiling_door_models_vertex_arrays_6_fields_2(shared_ceiling_door_models_texture_coords_6) },
    { shared_ceiling_door_models_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_11[10] = {
ASSET_shared_ceiling_door_models_ginja_materials_11
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_12[4] = {
ASSET_shared_ceiling_door_models_ginja_materials_12
};

Uint8 shared_ceiling_door_models_bytes_11[160] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_11
};

Uint8 shared_ceiling_door_models_bytes_12[32] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_12
};

GJS_MESHSET shared_ceiling_door_models_mesh_sets_6[2] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_6.inc"
    { shared_ceiling_door_models_mesh_sets_6_fields_0(shared_ceiling_door_models_ginja_materials_11, shared_ceiling_door_models_bytes_11) },
    { shared_ceiling_door_models_mesh_sets_6_fields_1(shared_ceiling_door_models_ginja_materials_12, shared_ceiling_door_models_bytes_12) },
};

GJS_MODEL shared_ceiling_door_models_ginja_models_6 = {
#include "assets/stg25D/shared_ceiling_door_models_ginja_models_6.inc"
    shared_ceiling_door_models_ginja_models_6_fields_0(shared_ceiling_door_models_vertex_arrays_6, NULL, shared_ceiling_door_models_mesh_sets_6, NULL)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_19[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_19.inc"
    { shared_ceiling_door_models_texture_names_19_fields_0(deathchamber_2p_ceiling_door_models_text_2) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_19 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_19.inc"
    shared_ceiling_door_models_texture_lists_19_fields_0(shared_ceiling_door_models_texture_names_19)
};

NJS_POINT3 shared_ceiling_door_models_points_7[32] = {
ASSET_shared_ceiling_door_models_points_7
};

Uint32 shared_ceiling_door_models_unsigned_words_7[32] = {
ASSET_shared_ceiling_door_models_unsigned_words_7
};

NJS_TEX shared_ceiling_door_models_texture_coords_7[32] = {
ASSET_shared_ceiling_door_models_texture_coords_7
};

GJS_ARRAY shared_ceiling_door_models_vertex_arrays_7[4] = {
#include "assets/stg25D/shared_ceiling_door_models_vertex_arrays_7.inc"
    { shared_ceiling_door_models_vertex_arrays_7_fields_0(shared_ceiling_door_models_points_7) },
    { shared_ceiling_door_models_vertex_arrays_7_fields_1(shared_ceiling_door_models_unsigned_words_7) },
    { shared_ceiling_door_models_vertex_arrays_7_fields_2(shared_ceiling_door_models_texture_coords_7) },
    { shared_ceiling_door_models_vertex_arrays_7_fields_3(NULL) },
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_13[10] = {
ASSET_shared_ceiling_door_models_ginja_materials_13
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_14[4] = {
ASSET_shared_ceiling_door_models_ginja_materials_14
};

Uint8 shared_ceiling_door_models_bytes_13[160] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_13
};

Uint8 shared_ceiling_door_models_bytes_14[32] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_14
};

GJS_MESHSET shared_ceiling_door_models_mesh_sets_7[2] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_7.inc"
    { shared_ceiling_door_models_mesh_sets_7_fields_0(shared_ceiling_door_models_ginja_materials_13, shared_ceiling_door_models_bytes_13) },
    { shared_ceiling_door_models_mesh_sets_7_fields_1(shared_ceiling_door_models_ginja_materials_14, shared_ceiling_door_models_bytes_14) },
};

GJS_MODEL shared_ceiling_door_models_ginja_models_7 = {
#include "assets/stg25D/shared_ceiling_door_models_ginja_models_7.inc"
    shared_ceiling_door_models_ginja_models_7_fields_0(shared_ceiling_door_models_vertex_arrays_7, NULL, shared_ceiling_door_models_mesh_sets_7, NULL)
};

NJS_TEXNAME shared_ceiling_door_models_texture_names_20[1] = {
#include "assets/stg25D/shared_ceiling_door_models_texture_names_20.inc"
    { shared_ceiling_door_models_texture_names_20_fields_0(deathchamber_2p_ceiling_door_models_text_2) },
};

NJS_TEXLIST shared_ceiling_door_models_texture_lists_20 = {
#include "assets/stg25D/shared_ceiling_door_models_texture_lists_20.inc"
    shared_ceiling_door_models_texture_lists_20_fields_0(shared_ceiling_door_models_texture_names_20)
};

NJS_POINT3 shared_ceiling_door_models_points_8[28] = {
ASSET_shared_ceiling_door_models_points_8
};

Uint32 shared_ceiling_door_models_unsigned_words_8[28] = {
ASSET_shared_ceiling_door_models_unsigned_words_8
};

NJS_TEX shared_ceiling_door_models_texture_coords_8[32] = {
ASSET_shared_ceiling_door_models_texture_coords_8
};

GJS_ARRAY shared_ceiling_door_models_vertex_arrays_8[4] = {
#include "assets/stg25D/shared_ceiling_door_models_vertex_arrays_8.inc"
    { shared_ceiling_door_models_vertex_arrays_8_fields_0(shared_ceiling_door_models_points_8) },
    { shared_ceiling_door_models_vertex_arrays_8_fields_1(shared_ceiling_door_models_unsigned_words_8) },
    { shared_ceiling_door_models_vertex_arrays_8_fields_2(shared_ceiling_door_models_texture_coords_8) },
    { shared_ceiling_door_models_vertex_arrays_8_fields_3(NULL) },
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_15[10] = {
ASSET_shared_ceiling_door_models_ginja_materials_15
};

GJS_MATERIAL shared_ceiling_door_models_ginja_materials_16[4] = {
ASSET_shared_ceiling_door_models_ginja_materials_16
};

Uint8 shared_ceiling_door_models_bytes_15[160] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_15
};

Uint8 shared_ceiling_door_models_bytes_16[32] __attribute__((aligned(32))) = {
ASSET_shared_ceiling_door_models_bytes_16
};

GJS_MESHSET shared_ceiling_door_models_mesh_sets_8[2] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_8.inc"
    { shared_ceiling_door_models_mesh_sets_8_fields_0(shared_ceiling_door_models_ginja_materials_15, shared_ceiling_door_models_bytes_15) },
    { shared_ceiling_door_models_mesh_sets_8_fields_1(shared_ceiling_door_models_ginja_materials_16, shared_ceiling_door_models_bytes_16) },
};

GJS_MODEL shared_ceiling_door_models_ginja_models_8 = {
#include "assets/stg25D/shared_ceiling_door_models_ginja_models_8.inc"
    shared_ceiling_door_models_ginja_models_8_fields_0(shared_ceiling_door_models_vertex_arrays_8, NULL, shared_ceiling_door_models_mesh_sets_8, NULL)
};

NJS_MATERIAL shared_ceiling_door_models_ninja_materials_1[1] = {
ASSET_shared_ceiling_door_models_ninja_materials_1
};

Sint16 shared_ceiling_door_models_signed_halfwords_13[28] = {
ASSET_shared_ceiling_door_models_signed_halfwords_13
};

NJS_MESHSET_GC24 shared_ceiling_door_models_mesh_sets_9[1] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_9.inc"
    { shared_ceiling_door_models_mesh_sets_9_fields_0(shared_ceiling_door_models_signed_halfwords_13, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_ceiling_door_models_points_9[8] = {
ASSET_shared_ceiling_door_models_points_9
};

NJS_VECTOR shared_ceiling_door_models_vectors_1[8] = {
ASSET_shared_ceiling_door_models_vectors_1
};

NJS_MODEL shared_ceiling_door_models_ninja_models_1 = {
#include "assets/stg25D/shared_ceiling_door_models_ninja_models_1.inc"
    shared_ceiling_door_models_ninja_models_1_fields_0(shared_ceiling_door_models_points_9, shared_ceiling_door_models_vectors_1, (NJS_MESHSET*)&shared_ceiling_door_models_mesh_sets_9, shared_ceiling_door_models_ninja_materials_1)
};

NJS_OBJECT shared_ceiling_door_models_objects_1 = {
#include "assets/stg25D/shared_ceiling_door_models_objects_1.inc"
    shared_ceiling_door_models_objects_1_fields_0(&shared_ceiling_door_models_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL shared_ceiling_door_models_ninja_materials_2[1] = {
ASSET_shared_ceiling_door_models_ninja_materials_2
};

Sint16 shared_ceiling_door_models_signed_halfwords_14[28] = {
ASSET_shared_ceiling_door_models_signed_halfwords_14
};

NJS_MESHSET_GC24 shared_ceiling_door_models_mesh_sets_10[1] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_10.inc"
    { shared_ceiling_door_models_mesh_sets_10_fields_0(shared_ceiling_door_models_signed_halfwords_14, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_ceiling_door_models_points_10[8] = {
ASSET_shared_ceiling_door_models_points_10
};

NJS_VECTOR shared_ceiling_door_models_vectors_2[8] = {
ASSET_shared_ceiling_door_models_vectors_2
};

NJS_MODEL shared_ceiling_door_models_ninja_models_2 = {
#include "assets/stg25D/shared_ceiling_door_models_ninja_models_2.inc"
    shared_ceiling_door_models_ninja_models_2_fields_0(shared_ceiling_door_models_points_10, shared_ceiling_door_models_vectors_2, (NJS_MESHSET*)&shared_ceiling_door_models_mesh_sets_10, shared_ceiling_door_models_ninja_materials_2)
};

NJS_OBJECT shared_ceiling_door_models_objects_2 = {
#include "assets/stg25D/shared_ceiling_door_models_objects_2.inc"
    shared_ceiling_door_models_objects_2_fields_0(&shared_ceiling_door_models_ninja_models_2, NULL, NULL)
};

NJS_MATERIAL shared_ceiling_door_models_ninja_materials_3[1] = {
ASSET_shared_ceiling_door_models_ninja_materials_3
};

Sint16 shared_ceiling_door_models_signed_halfwords_15[28] = {
ASSET_shared_ceiling_door_models_signed_halfwords_15
};

NJS_MESHSET_GC24 shared_ceiling_door_models_mesh_sets_11[1] = {
#include "assets/stg25D/shared_ceiling_door_models_mesh_sets_11.inc"
    { shared_ceiling_door_models_mesh_sets_11_fields_0(shared_ceiling_door_models_signed_halfwords_15, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_ceiling_door_models_points_11[8] = {
ASSET_shared_ceiling_door_models_points_11
};

NJS_VECTOR shared_ceiling_door_models_vectors_3[8] = {
ASSET_shared_ceiling_door_models_vectors_3
};

NJS_MODEL shared_ceiling_door_models_ninja_models_3 = {
#include "assets/stg25D/shared_ceiling_door_models_ninja_models_3.inc"
    shared_ceiling_door_models_ninja_models_3_fields_0(shared_ceiling_door_models_points_11, shared_ceiling_door_models_vectors_3, (NJS_MESHSET*)&shared_ceiling_door_models_mesh_sets_11, shared_ceiling_door_models_ninja_materials_3)
};

NJS_OBJECT shared_ceiling_door_models_objects_3 = {
#include "assets/stg25D/shared_ceiling_door_models_objects_3.inc"
    shared_ceiling_door_models_objects_3_fields_0(&shared_ceiling_door_models_ninja_models_3, NULL, NULL)
};


/** Death Chamber sliding doors, including their controller states, camera effects and moving collision. */
#include <include/STAGE/stg59_death_chamber_2p/panel_private.h>

s32 GetStageSoundVolume(task *owner, s32 nearVolume, s32 farVolume, f32 radius, s32 *outVolume)
{
    f32 distance;
    f32 weighted;
    s32 volume;
    s32 active;
    s32 player;
    taskwk *work;
    NJS_POINT3 *position;

    work = owner->twp;
    active = 0;
    for (player = 0; player <= 1; ++player) {
        if (playertwp[player] != NULL && (player != 1 || sa2GameState.TWO_PLAYER != 0)) {
            position = &playertwp[player]->pos;
            distance = sqrtf((position->z - work->pos.z) * (position->z - work->pos.z) +
                             ((position->x - work->pos.x) * (position->x - work->pos.x) +
                              (position->y - work->pos.y) * (position->y - work->pos.y)));
            if (distance <= radius) {
                weighted = (f32)(s32)((u32)nearVolume - (u32)farVolume) / radius;
                weighted *= radius - distance;
                volume = (s32)((f32)farVolume + weighted);
                if ((active && volume > *outVolume) || !active) {
                    *outVolume = volume;
                }
                active = 1;
            }
        }
    }
    return active;
}

#include <sqrtf.h>

void LoopSlidingPanelSound(task *tp, s32 tone, const void *owner, s32 timer,
    s32 maximum, s32 minimum, f32 radius)
/** Keeps a sliding panel audible nearby and sets its loop volume from distance. */
{

    s32 volume;

    s32 active = GetStageSoundVolume( tp ,  maximum ,  minimum , radius, &volume);

    if (active) {

        SE_CallTimed(tone,  owner , 1, 0, (s16)timer);

        SE_SetVoiceVolume( owner , -1, (s8)volume);

    }

}


void PlaySlidingPanelSound(task *tp, s32 tone, s32 maximum, s32 minimum, f32 radius)
{

    s32 volume;

    s32 active = GetStageSoundVolume( tp ,  maximum ,  minimum , radius, &volume);

    if (active) {

        SE_Call(tone,  tp , 0, 0);

        SE_SetVoiceVolume( tp , -1, (s8)volume);

    }

}


void ObjectDoor(task *tp) {

    taskwk *work = tp->twp;

    task *collisionTask;

    NJS_OBJECT *object;

    f32 offsetX;
    f32 offsetZ;

    CCL_INFO collision;

    u32 attributes;

    if (CheckRangeOut(tp) != 0) return;

    collisionTask = CreateChildTask(2, ObjectDoorChildExec, tp);

    if (collisionTask == NULL) return;

    tp->disp = ObjectDoorDisp;

    tp->disp_dely = ObjectDoorDispDely;

    tp->exec = ObjectDoorExec;

    tp->dest = ObjectDoorDest;

    object = LandAllocMobileObject();

    tp->awp = (anywk *)object;

    tp->twp->scl.x = ((((tp->twp->ang.z & 0xFF00) % 512) ? 4 : 5) == 5) ? 1.0f : 0.8f;

    switch ((s32)fabsf((f32)tp->twp->ang.x) % 4) {

    case 0: case 3:

        *object = *DeathChamber2pCeilingDoorObjectPointers[(s32)fabsf((f32)tp->twp->ang.x) % 4];

        PANEL_MOTION(tp)->pivot = work->pos;

        PANEL_MOTION(tp)->pivot.y += 50.0f * tp->twp->scl.x;

        break;

    case 1: case 2:

        *object = *DeathChamber2pCeilingDoorObjectPointers[(s32)fabsf((f32)tp->twp->ang.x) % 4];

        PANEL_MOTION(tp)->pivot = work->pos;

        PolarOffset(work->ang.y, (50.0f * tp->twp->scl.x) / 2.0f, &offsetX, &offsetZ);

        PANEL_MOTION(tp)->pivot.x = PANEL_MOTION(tp)->pivot.x + offsetX;

        PANEL_MOTION(tp)->pivot.z += offsetZ;

        break;

    }

    object->evalflags &= ~7U;

    object->scl[0] = object->scl[1] = object->scl[2] = tp->twp->scl.x;

    object->ang.x = 0;

    object->ang.y = work->ang.y;

    object->ang.z = 0;

    object->pos.x = work->pos.x;

    object->pos.y = work->pos.y;

    object->pos.z = work->pos.z;

    attributes = 0x48000001U;

    LandAddMobileEntry(attributes, tp, object);

    if ((s32)fabsf((f32)tp->twp->ang.x) % 4 == 0 || (s32)fabsf((f32)tp->twp->ang.x) % 4 == 3)

        collision = DeathChamber2pCeilingDoorCollisionShapes_01;

    else collision = DeathChamber2pCeilingDoorCollisionShapes_02;

    collision.a *= tp->twp->scl.x;

    collision.b *= tp->twp->scl.x;

    collision.center.y *= tp->twp->scl.x;

    collision.center.z *= tp->twp->scl.x;

    CCL_Init(collisionTask, &collision, 1, 4);

    collisionTask->twp->pos = tp->twp->pos;

    collisionTask->twp->ang.x = collisionTask->twp->ang.z = 0;

    collisionTask->twp->ang.y = tp->twp->ang.y;

    tp->work.f = 0.0f;

    tp->twp->mode = 0;

    tp->twp->smode = -1;

    PANEL_MOTION(tp)->origin = work->pos;

}
// Remove and release the mobile collision object stored on the task.
void ObjectDoorDest(task *tp)
{

    if ( tp ->awp) {

        LandRemoveMobileEntry( tp ,  tp ->awp);

        LandFreeMobileObject( tp ->awp);

    }

     tp ->awp = NULL;

}


void ObjectDoorExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    NJS_POINT3 previous;
    f32 offsetX;
    f32 offsetZ;

    if (CheckRangeOut(tp) != 0) {
        return;
    }
    ApplyPendingSlidingPanelMode(tp);
    stg59_object_door_exec_callback_table[tp->twp->mode](tp);
    object = (NJS_OBJECT *)tp->awp;
    previous = work->pos;
    switch ((s32)fabsf((f32)tp->twp->ang.x) % 4) {
    case 0:
    case 3:
        work->pos.y = tp->mwp->acc.y + tp->work.f;
        break;
    case 1:
    case 2:
        PolarOffset(work->ang.y, tp->work.f, &offsetX, &offsetZ);
        work->pos.x = tp->mwp->acc.x + offsetX;
        work->pos.z = tp->mwp->acc.z + offsetZ;
        break;
    }
    tp->fwp[0].pos_spd.x = tp->fwp[1].pos_spd.x = work->pos.x - previous.x;
    tp->fwp[0].pos_spd.y = tp->fwp[1].pos_spd.y = work->pos.y - previous.y;
    tp->fwp[0].pos_spd.z = tp->fwp[1].pos_spd.z = work->pos.z - previous.z;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    if (EitherPlayerWithinSphere(&object->pos, 10.0f + 71.0f * tp->twp->scl.x)) {
        work->flag |= 0x100;
    } else {
        work->flag &= ~0x100;
    }
    if (tp->twp->mode == 3) {
        CCL_Entry(tp);
    }
}

void ObjectDoorDisp(task *tp)
{
    taskwk *twp = tp->twp;
    OnControl3D(0x2400);
    if (PANEL_KIND(tp) == 0 || PANEL_KIND(tp) == 2) {
        njPushMatrixEx();
        njTranslateEx(&PANEL_MOTION(tp)->pivot);
        njRotateY(NULL, twp->ang.y);
        njSetTexture(DeathChamber2pCeilingDoorTextureListPointers_02[PANEL_KIND(tp)][PANEL_VARIANT(tp)]);
        if (PANEL_KIND(tp) == 2) {
            njRotateY(NULL, 0x8000);
        }
        ScaledPropDrawModel(DeathChamber2pCeilingDoorModelPointers_02[PANEL_KIND(tp)][PANEL_VARIANT(tp)], tp->twp->scl.x);
        njPopMatrixEx();
    }
    if (((PANEL_KIND(tp) != 0 && PANEL_KIND(tp) != 3) || !CheckSlidingPanelCameraCrossing(tp)) &&
        ((PANEL_KIND(tp) != 2 && PANEL_KIND(tp) != 1) || !DoorIntersectsCameraSightline(tp))) {
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        njSetTexture(DeathChamber2pCeilingDoorTextureListPointers_01[PANEL_KIND(tp)][PANEL_VARIANT(tp)]);
        GroundShadowDrawScaled(DeathChamber2pCeilingDoorModelPointers_01[PANEL_KIND(tp)][PANEL_VARIANT(tp)], tp->twp->scl.x);
        njPopMatrixEx();
    }
    OffControl3D(0x2400);
}

void ObjectDoorDispDely(task *tp)
{
    taskwk *twp = tp->twp;
    if (((PANEL_KIND(tp) == 0 || PANEL_KIND(tp) == 3) && CheckSlidingPanelCameraCrossing(tp)) ||
        ((PANEL_KIND(tp) == 2 || PANEL_KIND(tp) == 1) && DoorIntersectsCameraSightline(tp))) {
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        njSetTexture(DeathChamber2pCeilingDoorTextureListPointers_01[PANEL_KIND(tp)][PANEL_VARIANT(tp)]);
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800);
        gjSetRenderControlMask(0xFF, 0x8800);
        DrawUniformScaledColoredModel(DeathChamber2pCeilingDoorModelPointers_01[PANEL_KIND(tp)][PANEL_VARIANT(tp)], 0x65FFFFFF, tp->twp->scl.x);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
        njPopMatrixEx();
    }
}

void ApplyPendingSlidingPanelMode(task *tp)
{
    if (tp->twp->smode != -1) {
        tp->twp->mode = tp->twp->smode;
        tp->twp->smode = -1;
    }
}

void RequestSlidingPanelMode(task *tp, s32 mode)
{

     tp ->twp->smode = (s8) mode ;

}


void DoorWaitForController(task *owner) {

    taskwk *work = owner->twp;

    task *linked;

    linked = SpringLookupTask((owner->twp->ang.z & 0xFF));

    if ((linked != NULL) && ((s8)(u8)linked->twp->mode == 3)) {

        RequestSlidingPanelMode(owner, 1);

    }

}

/** Follows the linked controller's countdown, reaching full travel as its opening cue plays. */
void DoorOpen(task *owner) {

    taskwk *work = owner->twp;

    task *linked;

    f32 cosine;

    linked = SpringLookupTask((owner->twp->ang.z & 0xFF));

    if (linked != NULL) {

        cosine = njCos((Angle)((u32)PANEL_CONTROLLER_TIMER(linked) * 0x333u));

        owner->work.f = (f32)(48.0 * (1.0 - cosine) * (f64)owner->twp->scl.x);

        if (PANEL_CONTROLLER_TIMER(linked) >= 0x14) {

            if (sa2GameState.TWO_PLAYER == 0) {

                ApplySlidingPanelScreenEffect(owner);

            }

            owner->work.f = 48.0f * owner->twp->scl.x;

            owner->twp->scl.y = 0.200000003f;

            PlaySlidingPanelSound(owner, 2, DeathChamber2pCeilingDoorSignedWord_02, DeathChamber2pCeilingDoorSignedWord_03, DeathChamber2pCeilingDoorFloatValue_02);

            RequestSlidingPanelMode(owner, 2);

        }

        if ((s8)(u8)linked->twp->mode != 3) {

            owner->work.f = 0.0f;

            PlaySlidingPanelSound(owner, 2, DeathChamber2pCeilingDoorSignedWord_02, DeathChamber2pCeilingDoorSignedWord_03, DeathChamber2pCeilingDoorFloatValue_02);

            RequestSlidingPanelMode(owner, 0);

        }

    }

}

/** Keeps the door rebounding at full travel until its controller releases it. */
void DoorPanelUpdateBounce(task *owner) {

    taskwk *work = owner->twp;

    task *linked;

    linked = SpringLookupTask((owner->twp->ang.z & 0xFF));

    if (linked != NULL) {

        owner->work.f = (48.0f * owner->twp->scl.x) + (owner->twp->scl.y * njCos((Angle)(((u32)PANEL_CONTROLLER_TIMER(linked) - 0x14u) << 15)));

        owner->twp->scl.y *= 0.899999976f;

        if ((f32)PANEL_CONTROLLER_TIMER(linked) >= (20.0f + (0.0666999966f * linked->twp->scl.x))) {

            owner->work.f = 48.0f * owner->twp->scl.x;

            RequestSlidingPanelMode(owner, 3);

        }

        if ((s8)(u8)linked->twp->mode != 3) {

            owner->work.f = 0.0f;

            PlaySlidingPanelSound(owner, 2, DeathChamber2pCeilingDoorSignedWord_02, DeathChamber2pCeilingDoorSignedWord_03, DeathChamber2pCeilingDoorFloatValue_02);

            RequestSlidingPanelMode(owner, 0);

        }

    }

}

void UpdateSlidingPanelTravel(task *owner)
{
    Angle3 angle;
    NJS_POINT3 point;
    f32 offsetX;
    f32 offsetZ;
    f32 height;
    f32 completedMovement;
    f32 segmentMovement;
    f32 width;
    f32 segmentDuration;
    taskwk *work;
    s32 duration;
    s32 elapsed;
    s32 soundDuration;
    s32 effectInterval;
    task *linked;

    work = owner->twp;
    linked = SpringLookupTask(owner->twp->ang.z & 0xFF);
    if (linked != NULL) {
        duration = (s32)(linked->twp->scl.x - (20.0f + (0.0667f * linked->twp->scl.x)));
        segmentDuration = (f32)duration / 16.0f;
        elapsed = (s32)((f32)PANEL_CONTROLLER_TIMER(linked) - (20.0f + (0.0667f * linked->twp->scl.x)));
        soundDuration = (s32)segmentDuration;
        if (soundDuration < 15) {
            soundDuration = 15;
        }
        /* Give the looping sound its own identity within the panel task. */
        LoopSlidingPanelSound(owner, 0x1016, (u8 *)owner + 1,
            soundDuration, DeathChamber2pCeilingDoorSignedWord_02, DeathChamber2pCeilingDoorSignedWord_03, DeathChamber2pCeilingDoorFloatValue_02);
        completedMovement = 3.0f * owner->twp->scl.x * (f32)(s32)((f32)elapsed / segmentDuration);
        segmentMovement = (f32)((f64)(3.0f * owner->twp->scl.x) *
                  (1.0 - njCos((s32)(16384.0f *
            (WrapFloatPeriod((f32)elapsed, segmentDuration) / segmentDuration)))));
        owner->work.f = (48.0f * owner->twp->scl.x) - (completedMovement + segmentMovement);
        if (owner->work.f <= 0.0f) {
            owner->work.f = 0.0f;
        }
        effectInterval = (s32)segmentDuration;
        if (effectInterval < 15) {
            effectInterval = (s32)(2.0f * segmentDuration);
            if (effectInterval < 15) {
                effectInterval = 15;
            }
        }
        if (elapsed % effectInterval == 0) {
            CreateSlidingPanelTravelDust(owner, completedMovement + segmentMovement);
        }
        if (linked->twp->mode != 3) {
            if ((s32)fabsf((f32)owner->twp->ang.x) % 4 == 3) {
                height = 50.0f * owner->twp->scl.x;
                width = 10.0f * owner->twp->scl.x;
                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0;
                point = work->pos;
                PolarOffset(work->ang.y, width / 2.0f, &offsetX, &offsetZ);
                point.x += offsetX;
                point.z += offsetZ;
                point.y += 2.0f;
                EmitPlayerDustQuad(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
                                   4.0f, 1.0f + (1.0f / 32768.0f) * (f32)rand(), 0.1f);
                if (sa2GameState.TWO_PLAYER == 0) {
                    ApplySlidingPanelScreenEffect(owner);
                }
            }
            owner->work.f = 0.0f;
            PlaySlidingPanelSound(owner, 2, DeathChamber2pCeilingDoorSignedWord_02, DeathChamber2pCeilingDoorSignedWord_03, DeathChamber2pCeilingDoorFloatValue_02);
            RequestSlidingPanelMode(owner, 0);
        }
    }
}

task *SpringLookupTask(s32 id)
{

    task *selected = NULL;
    task *candidate;

    s32 index;
    s32 selectedMode;
    s32 selectedFrame;

    taskwk *candidateWork;

    if (SpringTasks == NULL) return NULL;

    for (index = 0; index < 32; ++index) {

        candidate = SpringTasks[index];

        if (candidate != NULL && (candidateWork = candidate->twp) != NULL && (candidate->twp->ang.z & 0xFF) == id) {

            if (selected == NULL) {

                selected = candidate;

                selectedMode = candidate->twp->mode;

                selectedFrame = PANEL_CONTROLLER_TIMER(candidate);

            } else if (candidate->twp->mode == 3 && (selectedMode != 3 || PANEL_CONTROLLER_TIMER(candidate) < selectedFrame)) {

                selected = candidate;

                selectedMode = candidate->twp->mode;

                selectedFrame = PANEL_CONTROLLER_TIMER(candidate);

            }

        }

    }

    return selected;

}

s32 CheckSlidingPanelCameraCrossing(task *tp)
{
    NJS_POINT3 player;
    NJS_POINT3 camera;
    taskwk *twp = tp->twp;
    f32 factor;
    f32 x;
    f32 y;
    f32 extent;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, (Angle)(0u - (u32)twp->ang.y));
    njTranslate(NULL, -twp->pos.x, -twp->pos.y, -twp->pos.z);
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &player);
    njCalcPoint(NULL, &pCameraLocations[CurrentCameraNumber]->pos, &camera);
    njPopMatrixEx();

    if (player.z == camera.z) {
        return 0;
    }
    if (player.z * camera.z > 0.0f) {
        return 0;
    }
    factor = -camera.z / (player.z - camera.z);
    x = camera.x + factor * (player.x - camera.x);
    y = camera.y + factor * (player.y - camera.y);
    extent = 50.0f * tp->twp->scl.x;
    return 0.5f * -extent - 5.0f < x && x < 5.0f + 0.5f * extent && -10.0f < y && y < extent;
}

s32 DoorIntersectsCameraSightline(task *tp)
{
    NJS_POINT3 player;
    NJS_POINT3 camera;
    taskwk *twp = tp->twp;
    f32 factor;
    f32 x;
    f32 z;
    f32 extent;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, -twp->ang.y);
    njTranslate(NULL, -twp->pos.x, -twp->pos.y, -twp->pos.z);
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &player);
    njCalcPoint(NULL, &pCameraLocations[CurrentCameraNumber]->pos, &camera);
    njPopMatrixEx();
    if (player.y == camera.y) {
        return 0;
    }
    if (player.y * camera.y > 0.0f) {
        return 0;
    }
    factor = -camera.y / (player.y - camera.y);
    x = camera.x + factor * (player.x - camera.x);
    z = camera.z + factor * (player.z - camera.z);
    extent = 50.0f * tp->twp->scl.x;
    return (0.5f * -extent - 5.0f) < x && x < (5.0f + 0.5f * extent) &&
           (0.5f * -extent - 5.0f) < z && z < (5.0f + 0.5f * extent);
}

void ApplySlidingPanelScreenEffect(task *tp)
{
    taskwk *twp = tp->twp;
    f32 distance = njDistanceP2P(&twp->pos, &playertwp[0]->pos);
    f32 intensity;
    s32 player = 0;
    if (sa2GameState.TWO_PLAYER) {
        f32 otherDistance = njDistanceP2P(&twp->pos, &playertwp[1]->pos);
        if (otherDistance < distance) {
            distance = otherDistance;
            player = 1;
        }
    }
    if (distance > 1.0f) {
        intensity = DeathChamber2pCeilingDoorFloatValue_01 / distance;
    } else {
        intensity = DeathChamber2pCeilingDoorFloatValue_01;
    }
    if (camera_system_work[player].shake_timer > 0) {
        if (camera_system_work[player].shake_inten <= intensity) {
            StartCameraShake(player, intensity, DeathChamber2pCeilingDoorSignedWord_01);
        }
    } else {
        StartCameraShake(player, intensity, DeathChamber2pCeilingDoorSignedWord_01);
    }
}

extern const f32 death_chamber_2p_stage_sound_polar_offset_radius;
void CreateSlidingPanelTravelDust(task *owner, f32 movement)
{
    Angle3 angle;
    NJS_POINT3 point;
    NJS_POINT3 offset;
    f32 offsetX;
    f32 offsetZ;
    f32 height;
    f32 width;
    taskwk *work;

    work = owner->twp;
    height = 50.0f * owner->twp->scl.x;
    width = 10.0f * owner->twp->scl.x;
    switch ((s32)fabsf((f32)owner->twp->ang.x) % 4) {
    case 0:
        angle.x = 0;
        angle.y = work->ang.y;
        angle.z = 0;
        point = owner->mwp->spd;
        PolarOffset(work->ang.y, width / 2.0f, &offsetX, &offsetZ);
        point.x += offsetX;
        point.z += offsetZ;
        point.y -= 4.0f;
        EmitPlayerDustQuad(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        return;
    case 2:
        angle.x = 0x4000;
        angle.y = work->ang.y;
        angle.z = 0;
        point = owner->mwp->spd;
        PolarOffset(work->ang.y, death_chamber_2p_stage_sound_polar_offset_radius, &offsetX, &offsetZ);
        point.x += offsetX;
        point.z += offsetZ;
        point.y += width / 2.0f;
        EmitPlayerDustQuad(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        return;
    case 1:
        angle.x = 0;
        angle.y = work->ang.y;
        angle.z = 0;
        point = work->pos;
        point.y += 2.0f;
        EmitPlayerDustQuad(&point, (4.0f + height) / 2.0f, (4.0f + height) / 2.0f, &angle,
            3.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        return;
    case 3:
        angle.x = 0;
        angle.y = work->ang.y;
        angle.z = 0;
        point = work->pos;
        PolarOffset(work->ang.y, width / 2.0f, &offsetX, &offsetZ);
        point.x += offsetX;
        point.z += offsetZ;
        point.y += movement;
        EmitPlayerDustQuad(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        angle.x = 0x4000;
        angle.y = (Angle)((u32)work->ang.y + 0x4000u);
        angle.z = 0;
        point = work->pos;
        RotateStagePointXZ(-width / 2.0f, -(height - 4.0f) / 2.0f, angle.y, &offset);
        point.x += offset.x;
        point.z += offset.z;
        point.y += movement / 2.0f;
        EmitPlayerDustQuad(&point, (4.0f + width) / 2.0f, movement / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        angle.y = (Angle)((u32)work->ang.y - 0x4000u);
        point = work->pos;
        RotateStagePointXZ(width / 2.0f, -(height - 4.0f) / 2.0f, angle.y, &offset);
        point.x += offset.x;
        point.z += offset.z;
        point.y += movement / 2.0f;
        EmitPlayerDustQuad(&point, (4.0f + width) / 2.0f, movement / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
    }
}

void ObjectDoorChildExec(task *tp)
{
    task *parent = tp->ptp;
    tp->twp->pos = parent->twp->pos;
    tp->twp->ang.y = parent->twp->ang.y;
    CCL_Entry(tp);
}

#include "src/STAGE/stg59_death_chamber_2p/assets/ceiling_door_resources.inc"
