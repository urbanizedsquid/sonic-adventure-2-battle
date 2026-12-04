#include "assets/stg59D/sikake_20_21_models.inc"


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
#include <OBJECT/chunk_normal_stream16.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
extern char deathchamber_2p_motion_text[15];
extern char shared_sikake_20_21_models_archive_name_sikake_21_128[14];
extern NJS_TEXNAME shared_sikake_20_textures_texture_names[2];
extern NJS_TEXLIST death_chamber_2p_sikake_20_textures_texture_list;
extern NJS_POINT3 shared_sikake_20_21_models_points_2[8];
extern NJS_VECTOR shared_sikake_20_21_models_vectors_2[8];
extern NJS_TEX shared_sikake_20_21_models_texture_coords_2[20];
extern GJS_ARRAY shared_sikake_20_21_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_sikake_20_21_models_ginja_materials_2[10];
extern GJS_MATERIAL shared_sikake_20_21_models_ginja_materials_2_group_2[1];
extern Uint8 shared_sikake_20_21_models_bytes_3[32];
extern Uint8 shared_sikake_20_21_models_bytes_4[96];
extern GJS_MESHSET shared_sikake_20_21_models_mesh_sets_2[2];
extern GJS_MODEL death_chamber_2p_sikake_20_21_models_model;
extern NJS_TEXNAME shared_sikake_20_21_models_texture_names_5[1];
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_4;
extern Sint16 shared_sikake_20_21_models_signed_halfwords_4[150];
extern CnkNormalStream16 shared_sikake_20_21_models_cnk_normal_stream16_records_2;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_4;
extern NJS_TEXNAME shared_sikake_20_21_models_texture_names_6[2];
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_5;
extern Sint16 shared_sikake_20_21_models_signed_halfwords_5[182];
extern CnkNormalStream19 shared_sikake_20_21_models_cnk_normal_stream19_records_2;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_5;
extern NJS_TEXNAME shared_sikake_20_21_models_texture_names_7[1];
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_6;
extern Sint16 shared_sikake_20_21_models_signed_halfwords_6[156];
extern CnkNormalStream18 shared_sikake_20_21_models_cnk_normal_stream18_records_2;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_6;

#ifndef STG59_SIKAKE_20_TEXTURES_EXTERNAL
#define SIKAKE_20_TEXTURE_ALIGNMENT 4
#include "src/STAGE/shared/assets/scene/texture_banks/sikake_20_textures.inc"
#undef SIKAKE_20_TEXTURE_ALIGNMENT
#endif

NJS_POINT3 shared_sikake_20_21_models_points_2[8] = {
ASSET_shared_sikake_20_21_models_points_2
};

NJS_VECTOR shared_sikake_20_21_models_vectors_2[8] = {
ASSET_shared_sikake_20_21_models_vectors_2
};

NJS_TEX shared_sikake_20_21_models_texture_coords_2[20] = {
ASSET_shared_sikake_20_21_models_texture_coords_2
};

GJS_ARRAY shared_sikake_20_21_models_vertex_arrays_2[4] = {
#include "assets/stg59D/shared_sikake_20_21_models_vertex_arrays_2.inc"
    { shared_sikake_20_21_models_vertex_arrays_2_fields_0(shared_sikake_20_21_models_points_2) },
    { shared_sikake_20_21_models_vertex_arrays_2_fields_1(shared_sikake_20_21_models_vectors_2) },
    { shared_sikake_20_21_models_vertex_arrays_2_fields_2(shared_sikake_20_21_models_texture_coords_2) },
    { shared_sikake_20_21_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_20_21_models_ginja_materials_2[10] = {
ASSET_shared_sikake_20_21_models_ginja_materials_2
};

GJS_MATERIAL shared_sikake_20_21_models_ginja_materials_2_group_2[1] = {
ASSET_shared_sikake_20_21_models_ginja_materials_2_group_2
};

Uint8 shared_sikake_20_21_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_20_21_models_bytes_3
};

Uint8 shared_sikake_20_21_models_bytes_4[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_20_21_models_bytes_4
};

GJS_MESHSET shared_sikake_20_21_models_mesh_sets_2[2] = {
#include "assets/stg59D/shared_sikake_20_21_models_mesh_sets_2.inc"
    { shared_sikake_20_21_models_mesh_sets_2_fields_0(shared_sikake_20_21_models_ginja_materials_2, shared_sikake_20_21_models_bytes_3) },
    { shared_sikake_20_21_models_mesh_sets_2_fields_1(shared_sikake_20_21_models_ginja_materials_2_group_2, shared_sikake_20_21_models_bytes_4) },
};

GJS_MODEL death_chamber_2p_sikake_20_21_models_model = {
#include "assets/stg59D/death_chamber_2p_sikake_20_21_models_model.inc"
    death_chamber_2p_sikake_20_21_models_model_fields_0(shared_sikake_20_21_models_vertex_arrays_2, NULL, shared_sikake_20_21_models_mesh_sets_2, NULL)
};

NJS_TEXNAME shared_sikake_20_21_models_texture_names_5[1] = { { shared_sikake_20_21_models_archive_name_sikake_21_128, 0x0u, 0x0u } };

NJS_TEXLIST shared_sikake_20_21_models_texture_lists_4 = { shared_sikake_20_21_models_texture_names_5, 1 };

Sint16 shared_sikake_20_21_models_signed_halfwords_4[150] = {
ASSET_shared_sikake_20_21_models_signed_halfwords_4
};

CnkNormalStream16 shared_sikake_20_21_models_cnk_normal_stream16_records_2 = {
ASSET_shared_sikake_20_21_models_cnk_normal_stream16_records_2
};

NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_4 = {
#include "assets/stg59D/shared_sikake_20_21_models_chunk_models_4.inc"
    shared_sikake_20_21_models_chunk_models_4_fields_0((Sint32*)&shared_sikake_20_21_models_cnk_normal_stream16_records_2, shared_sikake_20_21_models_signed_halfwords_4)
};

NJS_TEXNAME shared_sikake_20_21_models_texture_names_6[2] = { { deathchamber_2p_motion_text, 0x0u, 0x0u }, { shared_sikake_20_21_models_archive_name_sikake_21_128, 0x0u, 0x0u } };

NJS_TEXLIST shared_sikake_20_21_models_texture_lists_5 = { shared_sikake_20_21_models_texture_names_6, 2 };

Sint16 shared_sikake_20_21_models_signed_halfwords_5[182] = {
ASSET_shared_sikake_20_21_models_signed_halfwords_5
};

CnkNormalStream19 shared_sikake_20_21_models_cnk_normal_stream19_records_2 = {
ASSET_shared_sikake_20_21_models_cnk_normal_stream19_records_2
};

NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_5 = {
#include "assets/stg59D/shared_sikake_20_21_models_chunk_models_5.inc"
    shared_sikake_20_21_models_chunk_models_5_fields_0((Sint32*)&shared_sikake_20_21_models_cnk_normal_stream19_records_2, shared_sikake_20_21_models_signed_halfwords_5)
};

NJS_TEXNAME shared_sikake_20_21_models_texture_names_7[1] = { { deathchamber_2p_motion_text, 0x0u, 0x0u } };

NJS_TEXLIST shared_sikake_20_21_models_texture_lists_6 = { shared_sikake_20_21_models_texture_names_7, 1 };

Sint16 shared_sikake_20_21_models_signed_halfwords_6[156] = {
ASSET_shared_sikake_20_21_models_signed_halfwords_6
};

CnkNormalStream18 shared_sikake_20_21_models_cnk_normal_stream18_records_2 = {
ASSET_shared_sikake_20_21_models_cnk_normal_stream18_records_2
};

NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_6 = {
#include "assets/stg59D/shared_sikake_20_21_models_chunk_models_6.inc"
    shared_sikake_20_21_models_chunk_models_6_fields_0((Sint32*)&shared_sikake_20_21_models_cnk_normal_stream18_records_2, shared_sikake_20_21_models_signed_halfwords_6)
};
