#include "assets/stg59D/sikake_18_19_models.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
#include <OBJECT/chunk_normal_stream16.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
extern char death_chamber_2p_sikake_18_128e_texture_name[15];
extern char shared_sikake_18_19_models_sikake_19_128_texture_name[14];
extern NJS_TEXNAME shared_sikake_18_19_models_texture_names_copy[2];
extern NJS_TEXLIST short_pyramid_2p_motion_bank_texture_list;
extern NJS_POINT3 shared_sikake_18_19_models_points[8];
extern NJS_VECTOR shared_sikake_18_19_models_vectors[8];
extern NJS_TEX shared_sikake_18_19_models_texture_coords[20];
extern GJS_ARRAY shared_sikake_18_19_models_vertex_arrays[4];
extern GJS_MATERIAL shared_sikake_18_19_models_ginja_materials[10];
extern GJS_MATERIAL shared_sikake_18_19_models_ginja_materials_group_2[1];
extern Uint8 shared_sikake_18_19_models_bytes_1[32];
extern Uint8 shared_sikake_18_19_models_bytes_2[96];
extern GJS_MESHSET shared_sikake_18_19_models_mesh_sets[2];
extern GJS_MODEL short_pyramid_2p_sikake_18_19_models_model;
extern NJS_TEXNAME shared_sikake_18_19_models_texture_names_1[1];
extern NJS_TEXLIST shared_sikake_18_19_models_texture_lists_1;
extern Sint16 shared_sikake_18_19_models_signed_halfwords_1[216];
extern CnkNormalStream26 shared_sikake_18_19_models_cnk_normal_stream26_records;
extern NJS_CNK_MODEL shared_sikake_18_19_models_chunk_models_1;
extern NJS_TEXNAME shared_sikake_18_19_models_texture_names_2[1];
extern NJS_TEXLIST shared_sikake_18_19_models_texture_lists_2;
extern Sint16 shared_sikake_18_19_models_signed_halfwords_2[132];
extern CnkNormalStream16 shared_sikake_18_19_models_cnk_normal_stream16_records;
extern NJS_CNK_MODEL shared_sikake_18_19_models_chunk_models_2;
extern NJS_TEXNAME shared_sikake_18_19_models_texture_names_3[1];
extern NJS_TEXLIST shared_sikake_18_19_models_texture_lists_3;
extern Sint16 shared_sikake_18_19_models_signed_halfwords_3[198];
extern CnkNormalStream22 shared_sikake_18_19_models_cnk_normal_stream22_records;
extern NJS_CNK_MODEL shared_sikake_18_19_models_chunk_models_3;

#ifndef STG59_SIKAKE_18_TEXTURES_EXTERNAL
char death_chamber_2p_sikake_18_128e_texture_name[15] __attribute__((aligned(4))) = "sikake_18_128e";

char shared_sikake_18_19_models_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME shared_sikake_18_19_models_texture_names_copy[2] = {
#include "assets/stg47D/shared_sikake_18_19_models_texture_names_copy.inc"
    { shared_sikake_18_19_models_texture_names_copy_fields_0(death_chamber_2p_sikake_18_128e_texture_name) },
    { shared_sikake_18_19_models_texture_names_copy_fields_1(shared_sikake_18_19_models_sikake_19_128_texture_name) },
};

NJS_TEXLIST short_pyramid_2p_motion_bank_texture_list = {
#include "assets/stg47D/short_pyramid_2p_motion_bank_texture_list.inc"
    short_pyramid_2p_motion_bank_texture_list_fields_0(shared_sikake_18_19_models_texture_names_copy)
};
#endif

NJS_POINT3 shared_sikake_18_19_models_points[8] = {
ASSET_shared_sikake_18_19_models_points
};

NJS_VECTOR shared_sikake_18_19_models_vectors[8] = {
ASSET_shared_sikake_18_19_models_vectors
};

NJS_TEX shared_sikake_18_19_models_texture_coords[20] = {
ASSET_shared_sikake_18_19_models_texture_coords
};

GJS_ARRAY shared_sikake_18_19_models_vertex_arrays[4] = {
#include "assets/stg47D/shared_sikake_18_19_models_vertex_arrays.inc"
    { shared_sikake_18_19_models_vertex_arrays_fields_0(shared_sikake_18_19_models_points) },
    { shared_sikake_18_19_models_vertex_arrays_fields_1(shared_sikake_18_19_models_vectors) },
    { shared_sikake_18_19_models_vertex_arrays_fields_2(shared_sikake_18_19_models_texture_coords) },
    { shared_sikake_18_19_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_18_19_models_ginja_materials[10] = {
ASSET_shared_sikake_18_19_models_ginja_materials
};

GJS_MATERIAL shared_sikake_18_19_models_ginja_materials_group_2[1] = {
ASSET_shared_sikake_18_19_models_ginja_materials_group_2
};

Uint8 shared_sikake_18_19_models_bytes_1[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_18_19_models_bytes_1
};

Uint8 shared_sikake_18_19_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_18_19_models_bytes_2
};

GJS_MESHSET shared_sikake_18_19_models_mesh_sets[2] = {
#include "assets/stg47D/shared_sikake_18_19_models_mesh_sets.inc"
    { shared_sikake_18_19_models_mesh_sets_fields_0(shared_sikake_18_19_models_ginja_materials, shared_sikake_18_19_models_bytes_1) },
    { shared_sikake_18_19_models_mesh_sets_fields_1(shared_sikake_18_19_models_ginja_materials_group_2, shared_sikake_18_19_models_bytes_2) },
};

GJS_MODEL short_pyramid_2p_sikake_18_19_models_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_18_19_models_model.inc"
    short_pyramid_2p_sikake_18_19_models_model_fields_0(shared_sikake_18_19_models_vertex_arrays, NULL, shared_sikake_18_19_models_mesh_sets, NULL)
};

NJS_TEXNAME shared_sikake_18_19_models_texture_names_1[1] = {
#include "assets/stg47D/shared_sikake_18_19_models_texture_names_1.inc"
    { shared_sikake_18_19_models_texture_names_1_fields_0(death_chamber_2p_sikake_18_128e_texture_name) },
};

NJS_TEXLIST shared_sikake_18_19_models_texture_lists_1 = {
#include "assets/stg47D/shared_sikake_18_19_models_texture_lists_1.inc"
    shared_sikake_18_19_models_texture_lists_1_fields_0(shared_sikake_18_19_models_texture_names_1)
};

Sint16 shared_sikake_18_19_models_signed_halfwords_1[216] = {
ASSET_shared_sikake_18_19_models_signed_halfwords_1
};

CnkNormalStream26 shared_sikake_18_19_models_cnk_normal_stream26_records = {
ASSET_shared_sikake_18_19_models_cnk_normal_stream26_records
};

NJS_CNK_MODEL shared_sikake_18_19_models_chunk_models_1 = {
#include "assets/stg47D/shared_sikake_18_19_models_chunk_models_1.inc"
    shared_sikake_18_19_models_chunk_models_1_fields_0((Sint32*)&shared_sikake_18_19_models_cnk_normal_stream26_records, shared_sikake_18_19_models_signed_halfwords_1)
};

NJS_TEXNAME shared_sikake_18_19_models_texture_names_2[1] = {
#include "assets/stg47D/shared_sikake_18_19_models_texture_names_2.inc"
    { shared_sikake_18_19_models_texture_names_2_fields_0(death_chamber_2p_sikake_18_128e_texture_name) },
};

NJS_TEXLIST shared_sikake_18_19_models_texture_lists_2 = {
#include "assets/stg47D/shared_sikake_18_19_models_texture_lists_2.inc"
    shared_sikake_18_19_models_texture_lists_2_fields_0(shared_sikake_18_19_models_texture_names_2)
};

Sint16 shared_sikake_18_19_models_signed_halfwords_2[132] = {
ASSET_shared_sikake_18_19_models_signed_halfwords_2
};

CnkNormalStream16 shared_sikake_18_19_models_cnk_normal_stream16_records = {
ASSET_shared_sikake_18_19_models_cnk_normal_stream16_records
};

NJS_CNK_MODEL shared_sikake_18_19_models_chunk_models_2 = {
#include "assets/stg47D/shared_sikake_18_19_models_chunk_models_2.inc"
    shared_sikake_18_19_models_chunk_models_2_fields_0((Sint32*)&shared_sikake_18_19_models_cnk_normal_stream16_records, shared_sikake_18_19_models_signed_halfwords_2)
};

NJS_TEXNAME shared_sikake_18_19_models_texture_names_3[1] = {
#include "assets/stg47D/shared_sikake_18_19_models_texture_names_3.inc"
    { shared_sikake_18_19_models_texture_names_3_fields_0(death_chamber_2p_sikake_18_128e_texture_name) },
};

NJS_TEXLIST shared_sikake_18_19_models_texture_lists_3 = {
#include "assets/stg47D/shared_sikake_18_19_models_texture_lists_3.inc"
    shared_sikake_18_19_models_texture_lists_3_fields_0(shared_sikake_18_19_models_texture_names_3)
};

Sint16 shared_sikake_18_19_models_signed_halfwords_3[198] = {
ASSET_shared_sikake_18_19_models_signed_halfwords_3
};

CnkNormalStream22 shared_sikake_18_19_models_cnk_normal_stream22_records = {
ASSET_shared_sikake_18_19_models_cnk_normal_stream22_records
};

NJS_CNK_MODEL shared_sikake_18_19_models_chunk_models_3 = {
#include "assets/stg47D/shared_sikake_18_19_models_chunk_models_3.inc"
    shared_sikake_18_19_models_chunk_models_3_fields_0((Sint32*)&shared_sikake_18_19_models_cnk_normal_stream22_records, shared_sikake_18_19_models_signed_halfwords_3)
};
