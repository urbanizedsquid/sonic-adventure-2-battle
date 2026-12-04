#include "assets/stg25D/ceiling_door_resources.inc"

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

#define __cdecl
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

#include "include/STAGE/stg25_death_chamber/motion_controller_private.h"
#include "samt/ninja/gjmodel.h"

extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_1;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_2;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_3;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_4;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_5;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_6;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_7;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_8;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_9;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_10;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_11;
extern NJS_CNK_MODEL shared_ceiling_door_models_chunk_models_12;

extern GJS_MODEL shared_ceiling_door_models_ginja_models_1;
extern GJS_MODEL shared_ceiling_door_models_ginja_models_2;
extern GJS_MODEL shared_ceiling_door_models_ginja_models_3;
extern GJS_MODEL shared_ceiling_door_models_ginja_models_4;
extern GJS_MODEL shared_ceiling_door_models_ginja_models_5;
extern GJS_MODEL shared_ceiling_door_models_ginja_models_6;
extern GJS_MODEL shared_ceiling_door_models_ginja_models_7;
extern GJS_MODEL shared_ceiling_door_models_ginja_models_8;

extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_1;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_2;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_3;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_4;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_5;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_6;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_7;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_8;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_9;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_10;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_11;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_12;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_13;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_14;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_15;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_16;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_17;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_18;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_19;
extern NJS_TEXLIST shared_ceiling_door_models_texture_lists_20;

extern NJS_OBJECT shared_ceiling_door_models_objects_1;
extern NJS_OBJECT shared_ceiling_door_models_objects_2;
extern NJS_OBJECT shared_ceiling_door_models_objects_3;

NJS_CNK_MODEL *death_chamber_ceiling_door_resources_chunk_model_table[4][4] = {
    { &shared_ceiling_door_models_chunk_models_2, &shared_ceiling_door_models_chunk_models_3, &shared_ceiling_door_models_chunk_models_4, &shared_ceiling_door_models_chunk_models_1 },
    { &shared_ceiling_door_models_chunk_models_6, &shared_ceiling_door_models_chunk_models_7, &shared_ceiling_door_models_chunk_models_8, &shared_ceiling_door_models_chunk_models_5 },
    { &shared_ceiling_door_models_chunk_models_10, &shared_ceiling_door_models_chunk_models_11, &shared_ceiling_door_models_chunk_models_12, &shared_ceiling_door_models_chunk_models_9 },
    { &shared_ceiling_door_models_chunk_models_2, &shared_ceiling_door_models_chunk_models_3, &shared_ceiling_door_models_chunk_models_4, &shared_ceiling_door_models_chunk_models_1 },
};

NJS_TEXLIST *death_chamber_ceiling_door_resources_texture_lists_1[4][4] = {
    { &shared_ceiling_door_models_texture_lists_2, &shared_ceiling_door_models_texture_lists_3, &shared_ceiling_door_models_texture_lists_4, &shared_ceiling_door_models_texture_lists_1 },
    { &shared_ceiling_door_models_texture_lists_6, &shared_ceiling_door_models_texture_lists_7, &shared_ceiling_door_models_texture_lists_8, &shared_ceiling_door_models_texture_lists_5 },
    { &shared_ceiling_door_models_texture_lists_10, &shared_ceiling_door_models_texture_lists_11, &shared_ceiling_door_models_texture_lists_12, &shared_ceiling_door_models_texture_lists_9 },
    { &shared_ceiling_door_models_texture_lists_2, &shared_ceiling_door_models_texture_lists_3, &shared_ceiling_door_models_texture_lists_4, &shared_ceiling_door_models_texture_lists_1 },
};

GJS_MODEL *death_chamber_ceiling_door_resources_ginja_model_table[4][4] = {
    { &shared_ceiling_door_models_ginja_models_2, &shared_ceiling_door_models_ginja_models_3, &shared_ceiling_door_models_ginja_models_4, &shared_ceiling_door_models_ginja_models_1 },
    { &shared_ceiling_door_models_ginja_models_6, &shared_ceiling_door_models_ginja_models_7, &shared_ceiling_door_models_ginja_models_8, &shared_ceiling_door_models_ginja_models_5 },
    { &shared_ceiling_door_models_ginja_models_6, &shared_ceiling_door_models_ginja_models_7, &shared_ceiling_door_models_ginja_models_8, &shared_ceiling_door_models_ginja_models_5 },
    { &shared_ceiling_door_models_ginja_models_2, &shared_ceiling_door_models_ginja_models_3, &shared_ceiling_door_models_ginja_models_4, &shared_ceiling_door_models_ginja_models_1 },
};

NJS_TEXLIST *death_chamber_ceiling_door_resources_texture_lists_2[4][4] = {
    { &shared_ceiling_door_models_texture_lists_14, &shared_ceiling_door_models_texture_lists_15, &shared_ceiling_door_models_texture_lists_16, &shared_ceiling_door_models_texture_lists_13 },
    { &shared_ceiling_door_models_texture_lists_18, &shared_ceiling_door_models_texture_lists_19, &shared_ceiling_door_models_texture_lists_20, &shared_ceiling_door_models_texture_lists_17 },
    { &shared_ceiling_door_models_texture_lists_18, &shared_ceiling_door_models_texture_lists_19, &shared_ceiling_door_models_texture_lists_20, &shared_ceiling_door_models_texture_lists_17 },
    { &shared_ceiling_door_models_texture_lists_14, &shared_ceiling_door_models_texture_lists_15, &shared_ceiling_door_models_texture_lists_16, &shared_ceiling_door_models_texture_lists_13 },
};

NJS_OBJECT *death_chamber_ceiling_door_resources_objects[4] = {
    &shared_ceiling_door_models_objects_1, &shared_ceiling_door_models_objects_2, &shared_ceiling_door_models_objects_3, &shared_ceiling_door_models_objects_1,
};

NJS_TEXLIST *death_chamber_ceiling_door_resources_texture_lists_3[21] = {
#include "assets/stg25D/death_chamber_ceiling_door_resources_texture_lists_3.inc"
    death_chamber_ceiling_door_resources_texture_lists_3_fields_0(&shared_ceiling_door_models_texture_lists_1, &shared_ceiling_door_models_texture_lists_2, &shared_ceiling_door_models_texture_lists_3, &shared_ceiling_door_models_texture_lists_4, &shared_ceiling_door_models_texture_lists_5, &shared_ceiling_door_models_texture_lists_6, &shared_ceiling_door_models_texture_lists_7, &shared_ceiling_door_models_texture_lists_8, &shared_ceiling_door_models_texture_lists_9, &shared_ceiling_door_models_texture_lists_10, &shared_ceiling_door_models_texture_lists_11, &shared_ceiling_door_models_texture_lists_12, &shared_ceiling_door_models_texture_lists_13, &shared_ceiling_door_models_texture_lists_14, &shared_ceiling_door_models_texture_lists_15, &shared_ceiling_door_models_texture_lists_16, &shared_ceiling_door_models_texture_lists_17, &shared_ceiling_door_models_texture_lists_18, &shared_ceiling_door_models_texture_lists_19, &shared_ceiling_door_models_texture_lists_20),
};

f32 death_chamber_sliding_panel_shake_base_intensity =
ASSET_lbl_25_data_8A094
;
s32 death_chamber_ceiling_door_resources_signed_words_1 =
ASSET_death_chamber_ceiling_door_resources_signed_words_1
;

CCL_INFO death_chamber_ceiling_door_resources_collision_shapes_1 = {
ASSET_death_chamber_ceiling_door_resources_collision_shapes_1
};

CCL_INFO death_chamber_ceiling_door_resources_collision_shapes_2 = {
ASSET_death_chamber_ceiling_door_resources_collision_shapes_2
};

s32 death_chamber_ceiling_door_resources_signed_words_2 =
ASSET_death_chamber_ceiling_door_resources_signed_words_2
;
f32 deathchamber_ceiling_door_float_value =
ASSET_lbl_25_data_8A100
;
s32 death_chamber_ceiling_door_resources_signed_words_3 =
ASSET_death_chamber_ceiling_door_resources_signed_words_3
;

task_exec death_chamber_ceiling_door_resources_task_callbacks[4] = {
    DoorWaitForController, DoorOpen, DoorPanelUpdateBounce, UpdateSlidingPanelTravel,
};

size_assert(death_chamber_ceiling_door_resources_texture_lists_3, 0x54);
size_assert(death_chamber_ceiling_door_resources_task_callbacks, 0x10);

#include "assets/stg25D/death_chamber_scene_chunk_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

/* Door side texture names and the two Chunk models. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
size_assert(CnkDiffuseStream25, 412);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
size_assert(CnkDiffuseStream32, 524);

char death_chamber_dz_dc_doorside_text[15] __attribute__((aligned(4))) = "dz_dc_doorside";

char death_chamber_dz_dc_doorside_lite_text[20] __attribute__((aligned(4))) = "dz_dc_doorside_lite";

char death_chamber_dz_dc_doorsidesmall_text[20] __attribute__((aligned(4))) = "dz_dc_doorsidesmall";

NJS_TEXNAME death_chamber_door_side_models_texture_list_1_names[3] = {
#include "assets/stg25D/death_chamber_door_side_models_texture_list_1_names.inc"
    { death_chamber_door_side_models_texture_list_1_names_fields_0(death_chamber_dz_dc_doorside_text) },
    { death_chamber_door_side_models_texture_list_1_names_fields_1(death_chamber_dz_dc_doorside_lite_text) },
    { death_chamber_door_side_models_texture_list_1_names_fields_2(death_chamber_dz_dc_doorsidesmall_text) },
};

NJS_TEXLIST death_chamber_door_side_models_texture_list_1 = {
#include "assets/stg25D/death_chamber_door_side_models_texture_list_1.inc"
    death_chamber_door_side_models_texture_list_1_fields_0(death_chamber_door_side_models_texture_list_1_names)
};

Sint16 death_chamber_door_side_models_chunk_model_1_polygon_list[126] = {
ASSET_death_chamber_door_side_models_chunk_model_1_polygon_list
};

CnkDiffuseStream25 death_chamber_door_side_models_vertex_list_1 = {
ASSET_death_chamber_door_side_models_vertex_list_1
};

NJS_CNK_MODEL death_chamber_door_side_models_chunk_model_1 = {
#include "assets/stg25D/death_chamber_door_side_models_chunk_model_1.inc"
    death_chamber_door_side_models_chunk_model_1_fields_0((Sint32*)&death_chamber_door_side_models_vertex_list_1, death_chamber_door_side_models_chunk_model_1_polygon_list)
};

Sint16 death_chamber_door_side_models_chunk_model_2_polygon_list[194] = {
ASSET_death_chamber_door_side_models_chunk_model_2_polygon_list
};

CnkDiffuseStream32 death_chamber_door_side_models_vertex_list_2 = {
ASSET_death_chamber_door_side_models_vertex_list_2
};

NJS_CNK_MODEL death_chamber_door_side_models_chunk_model_2 = {
#include "assets/stg25D/death_chamber_door_side_models_chunk_model_2.inc"
    death_chamber_door_side_models_chunk_model_2_fields_0((Sint32*)&death_chamber_door_side_models_vertex_list_2, death_chamber_door_side_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME death_chamber_door_side_models_texture_list_2_names[3] = {
#include "assets/stg25D/death_chamber_door_side_models_texture_list_2_names.inc"
    { death_chamber_door_side_models_texture_list_2_names_fields_0(death_chamber_dz_dc_doorside_text) },
    { death_chamber_door_side_models_texture_list_2_names_fields_1(death_chamber_dz_dc_doorside_lite_text) },
    { death_chamber_door_side_models_texture_list_2_names_fields_2(death_chamber_dz_dc_doorsidesmall_text) },
};

NJS_TEXLIST death_chamber_door_side_models_texture_list_2 = {
#include "assets/stg25D/death_chamber_door_side_models_texture_list_2.inc"
    death_chamber_door_side_models_texture_list_2_fields_0(death_chamber_door_side_models_texture_list_2_names)
};

#include "assets/stg25D/death_chamber_scene_chunk.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef char CnkDiffuseStream25Layout[(
    sizeof(CnkDiffuseStream25) == 412 &&
    offsetof(CnkDiffuseStream25, header) == 0 &&
    offsetof(CnkDiffuseStream25, range) == 4 &&
    offsetof(CnkDiffuseStream25, vertices) == 8 &&
    offsetof(CnkDiffuseStream25, end) == 408
) ? 1 : -1];
typedef char CnkDiffuseStream32Layout[(
    sizeof(CnkDiffuseStream32) == 524 &&
    offsetof(CnkDiffuseStream32, header) == 0 &&
    offsetof(CnkDiffuseStream32, range) == 4 &&
    offsetof(CnkDiffuseStream32, vertices) == 8 &&
    offsetof(CnkDiffuseStream32, end) == 520
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
typedef char CnkDiffuseStream40Layout[(
    sizeof(CnkDiffuseStream40) == 652 &&
    offsetof(CnkDiffuseStream40, header) == 0 &&
    offsetof(CnkDiffuseStream40, range) == 4 &&
    offsetof(CnkDiffuseStream40, vertices) == 8 &&
    offsetof(CnkDiffuseStream40, end) == 648
) ? 1 : -1];
extern char death_chamber_dz_dc_doorside_text[15];
extern char death_chamber_dz_dc_doorside_lite_text[20];
extern char death_chamber_dz_dc_doorsidesmall_text[20];
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_10[126];
extern CnkDiffuseStream25 death_chamber_stage_vertex_commands_10;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_10;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_11[194];
extern CnkDiffuseStream32 death_chamber_stage_vertex_commands_11;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_11;
extern NJS_TEXNAME death_chamber_stage_texture_names_11[3];
extern NJS_TEXLIST death_chamber_stage_texture_lists_10;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_12[194];
extern CnkDiffuseStream32 death_chamber_stage_vertex_commands_12;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_12;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_13[126];
extern CnkDiffuseStream25 death_chamber_stage_vertex_commands_13;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_13;
extern NJS_TEXNAME death_chamber_stage_texture_names_12[3];
extern NJS_TEXLIST death_chamber_stage_texture_lists_11;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_14[168];
extern CnkDiffuseStream32 death_chamber_stage_vertex_commands_14;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_14;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_15[266];
extern CnkDiffuseStream40 death_chamber_stage_vertex_commands_15;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_15;
extern NJS_TEXNAME death_chamber_stage_texture_names_13[3];
extern NJS_TEXLIST death_chamber_stage_texture_lists_12;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_16[266];
extern CnkDiffuseStream40 death_chamber_stage_vertex_commands_16;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_16;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_17[168];
extern CnkDiffuseStream32 death_chamber_stage_vertex_commands_17;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_17;
extern NJS_TEXNAME death_chamber_stage_texture_names_14[3];
extern NJS_TEXLIST death_chamber_stage_texture_lists_13;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_18[168];
extern CnkDiffuseStream32 death_chamber_stage_vertex_commands_18;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_18;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_19[266];
extern CnkDiffuseStream40 death_chamber_stage_vertex_commands_19;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_19;

Sint16 death_chamber_stage_resource_signed_halfwords_bank_10[126] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_10
};

CnkDiffuseStream25 death_chamber_stage_vertex_commands_10 = {
ASSET_death_chamber_stage_vertex_commands_10
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_10 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_10.inc"
    death_chamber_stage_chunk_models_10_fields_0((Sint32*)&death_chamber_stage_vertex_commands_10, death_chamber_stage_resource_signed_halfwords_bank_10)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_11[194] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_11
};

CnkDiffuseStream32 death_chamber_stage_vertex_commands_11 = {
ASSET_death_chamber_stage_vertex_commands_11
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_11 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_11.inc"
    death_chamber_stage_chunk_models_11_fields_0((Sint32*)&death_chamber_stage_vertex_commands_11, death_chamber_stage_resource_signed_halfwords_bank_11)
};

NJS_TEXNAME death_chamber_stage_texture_names_11[3] = {
#include "assets/stg25D/death_chamber_stage_texture_names_11.inc"
    { death_chamber_stage_texture_names_11_fields_0(death_chamber_dz_dc_doorside_text) },
    { death_chamber_stage_texture_names_11_fields_1(death_chamber_dz_dc_doorside_lite_text) },
    { death_chamber_stage_texture_names_11_fields_2(death_chamber_dz_dc_doorsidesmall_text) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_10 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_10.inc"
    death_chamber_stage_texture_lists_10_fields_0(death_chamber_stage_texture_names_11)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_12[194] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_12
};

CnkDiffuseStream32 death_chamber_stage_vertex_commands_12 = {
ASSET_death_chamber_stage_vertex_commands_12
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_12 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_12.inc"
    death_chamber_stage_chunk_models_12_fields_0((Sint32*)&death_chamber_stage_vertex_commands_12, death_chamber_stage_resource_signed_halfwords_bank_12)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_13[126] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_13
};

CnkDiffuseStream25 death_chamber_stage_vertex_commands_13 = {
ASSET_death_chamber_stage_vertex_commands_13
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_13 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_13.inc"
    death_chamber_stage_chunk_models_13_fields_0((Sint32*)&death_chamber_stage_vertex_commands_13, death_chamber_stage_resource_signed_halfwords_bank_13)
};

NJS_TEXNAME death_chamber_stage_texture_names_12[3] = {
#include "assets/stg25D/death_chamber_stage_texture_names_12.inc"
    { death_chamber_stage_texture_names_12_fields_0(death_chamber_dz_dc_doorside_text) },
    { death_chamber_stage_texture_names_12_fields_1(death_chamber_dz_dc_doorside_lite_text) },
    { death_chamber_stage_texture_names_12_fields_2(death_chamber_dz_dc_doorsidesmall_text) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_11 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_11.inc"
    death_chamber_stage_texture_lists_11_fields_0(death_chamber_stage_texture_names_12)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_14[168] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_14
};

CnkDiffuseStream32 death_chamber_stage_vertex_commands_14 = {
ASSET_death_chamber_stage_vertex_commands_14
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_14 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_14.inc"
    death_chamber_stage_chunk_models_14_fields_0((Sint32*)&death_chamber_stage_vertex_commands_14, death_chamber_stage_resource_signed_halfwords_bank_14)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_15[266] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_15
};

CnkDiffuseStream40 death_chamber_stage_vertex_commands_15 = {
ASSET_death_chamber_stage_vertex_commands_15
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_15 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_15.inc"
    death_chamber_stage_chunk_models_15_fields_0((Sint32*)&death_chamber_stage_vertex_commands_15, death_chamber_stage_resource_signed_halfwords_bank_15)
};

NJS_TEXNAME death_chamber_stage_texture_names_13[3] = {
#include "assets/stg25D/death_chamber_stage_texture_names_13.inc"
    { death_chamber_stage_texture_names_13_fields_0(death_chamber_dz_dc_doorside_text) },
    { death_chamber_stage_texture_names_13_fields_1(death_chamber_dz_dc_doorside_lite_text) },
    { death_chamber_stage_texture_names_13_fields_2(death_chamber_dz_dc_doorsidesmall_text) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_12 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_12.inc"
    death_chamber_stage_texture_lists_12_fields_0(death_chamber_stage_texture_names_13)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_16[266] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_16
};

CnkDiffuseStream40 death_chamber_stage_vertex_commands_16 = {
ASSET_death_chamber_stage_vertex_commands_16
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_16 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_16.inc"
    death_chamber_stage_chunk_models_16_fields_0((Sint32*)&death_chamber_stage_vertex_commands_16, death_chamber_stage_resource_signed_halfwords_bank_16)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_17[168] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_17
};

CnkDiffuseStream32 death_chamber_stage_vertex_commands_17 = {
ASSET_death_chamber_stage_vertex_commands_17
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_17 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_17.inc"
    death_chamber_stage_chunk_models_17_fields_0((Sint32*)&death_chamber_stage_vertex_commands_17, death_chamber_stage_resource_signed_halfwords_bank_17)
};

NJS_TEXNAME death_chamber_stage_texture_names_14[3] = {
#include "assets/stg25D/death_chamber_stage_texture_names_14.inc"
    { death_chamber_stage_texture_names_14_fields_0(death_chamber_dz_dc_doorside_text) },
    { death_chamber_stage_texture_names_14_fields_1(death_chamber_dz_dc_doorside_lite_text) },
    { death_chamber_stage_texture_names_14_fields_2(death_chamber_dz_dc_doorsidesmall_text) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_13 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_13.inc"
    death_chamber_stage_texture_lists_13_fields_0(death_chamber_stage_texture_names_14)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_18[168] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_18
};

CnkDiffuseStream32 death_chamber_stage_vertex_commands_18 = {
ASSET_death_chamber_stage_vertex_commands_18
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_18 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_18.inc"
    death_chamber_stage_chunk_models_18_fields_0((Sint32*)&death_chamber_stage_vertex_commands_18, death_chamber_stage_resource_signed_halfwords_bank_18)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_19[266] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_19
};

CnkDiffuseStream40 death_chamber_stage_vertex_commands_19 = {
ASSET_death_chamber_stage_vertex_commands_19
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_19 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_19.inc"
    death_chamber_stage_chunk_models_19_fields_0((Sint32*)&death_chamber_stage_vertex_commands_19, death_chamber_stage_resource_signed_halfwords_bank_19)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "common/model_render_info.h"


extern NJS_CNK_MODEL death_chamber_door_side_models_chunk_model_2;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_11;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_12;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_15;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_16;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_19;
extern NJS_CNK_MODEL death_chamber_door_side_models_chunk_model_1;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_10;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_13;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_14;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_17;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_18;
extern NJS_TEXLIST death_chamber_door_side_models_texture_list_1;
extern NJS_TEXLIST death_chamber_door_side_models_texture_list_2;
extern NJS_TEXLIST death_chamber_stage_texture_lists_10;
extern NJS_TEXLIST death_chamber_stage_texture_lists_11;
extern NJS_TEXLIST death_chamber_stage_texture_lists_12;
extern NJS_TEXLIST death_chamber_stage_texture_lists_13;

NJS_CNK_MODEL *death_chamber_stage_chunk_model_table_3[6] = {
    &death_chamber_door_side_models_chunk_model_2, &death_chamber_stage_chunk_models_11, &death_chamber_stage_chunk_models_12,
    &death_chamber_stage_chunk_models_15, &death_chamber_stage_chunk_models_16, &death_chamber_stage_chunk_models_19,
};

NJS_CNK_MODEL *death_chamber_stage_chunk_model_table_4[6] = {
    &death_chamber_door_side_models_chunk_model_1, &death_chamber_stage_chunk_models_10, &death_chamber_stage_chunk_models_13,
    &death_chamber_stage_chunk_models_14, &death_chamber_stage_chunk_models_17, &death_chamber_stage_chunk_models_18,
};

NJS_TEXLIST *death_chamber_stage_texture_list_table_3[7] = {
#include "assets/stg25D/death_chamber_stage_texture_list_table_3.inc"
    death_chamber_stage_texture_list_table_3_fields_0(&death_chamber_door_side_models_texture_list_1, &death_chamber_door_side_models_texture_list_2, &death_chamber_stage_texture_lists_10, &death_chamber_stage_texture_lists_11, &death_chamber_stage_texture_lists_12, &death_chamber_stage_texture_lists_13),
};

ModelRenderInfo death_chamber_pulse_clip_models[6] = {
#include "assets/stg25D/death_chamber_pulse_clip_models.inc"
    { death_chamber_pulse_clip_models_fields_0(&death_chamber_door_side_models_texture_list_1, NULL) },
    { death_chamber_pulse_clip_models_fields_1(&death_chamber_door_side_models_texture_list_2, NULL) },
    { death_chamber_pulse_clip_models_fields_2(&death_chamber_stage_texture_lists_10, NULL) },
    { death_chamber_pulse_clip_models_fields_3(&death_chamber_stage_texture_lists_11, NULL) },
    { death_chamber_pulse_clip_models_fields_4(&death_chamber_stage_texture_lists_12, NULL) },
    { death_chamber_pulse_clip_models_fields_5(&death_chamber_stage_texture_lists_13, NULL) },
};

#include "assets/stg25D/scene_chunk_models.inc"



size_assert(CnkDiffuseStream25, 412);


char TextureNameDzDcMechanix64c[18] __attribute__((aligned(4))) = "dz_dc_mechanix64c";

NJS_TEXNAME death_chamber_scene_chunk_models_texture_list_names[1] = {
#include "assets/stg25D/death_chamber_scene_chunk_models_texture_list_names.inc"
    { death_chamber_scene_chunk_models_texture_list_names_fields_0(TextureNameDzDcMechanix64c) },
};

NJS_TEXLIST death_chamber_scene_chunk_models_texture_list = {
#include "assets/stg25D/death_chamber_scene_chunk_models_texture_list.inc"
    death_chamber_scene_chunk_models_texture_list_fields_0(death_chamber_scene_chunk_models_texture_list_names)
};

Sint16 death_chamber_scene_chunk_models_chunk_model_polygon_list[130] = {
ASSET_death_chamber_scene_chunk_models_chunk_model_polygon_list
};

CnkDiffuseStream25 death_chamber_scene_chunk_models_vertex_list = {
ASSET_death_chamber_scene_chunk_models_vertex_list
};

NJS_CNK_MODEL death_chamber_scene_chunk_models_chunk_model = {
#include "assets/stg25D/death_chamber_scene_chunk_models_chunk_model.inc"
    death_chamber_scene_chunk_models_chunk_model_fields_0((Sint32*)&death_chamber_scene_chunk_models_vertex_list, death_chamber_scene_chunk_models_chunk_model_polygon_list)
};

NJS_TEXLIST *death_chamber_scene_chunk_models_texture_lists[2] = {
#include "assets/stg25D/death_chamber_scene_chunk_models_texture_lists.inc"
    death_chamber_scene_chunk_models_texture_lists_fields_0(&death_chamber_scene_chunk_models_texture_list),
};
