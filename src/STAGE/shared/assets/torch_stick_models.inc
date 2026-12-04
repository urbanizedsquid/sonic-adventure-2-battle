#include "assets/stg25D/torch_stick_models.inc"

#include "assets/stg59D/torch_stick_models.inc"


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
extern char shared_torch_stick_models_dz_dc_torch_stick128_texture_name[21];
extern NJS_TEXNAME shared_torch_stick_models_texture_names_1[1];
extern NJS_TEXLIST shared_torch_stick_models_texture_lists_1;
extern NJS_POINT3 shared_torch_stick_models_points_1[37];
extern Uint32 shared_torch_stick_models_unsigned_words_1[37];
extern NJS_TEX shared_torch_stick_models_texture_coords_1[76];
extern GJS_ARRAY shared_torch_stick_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_torch_stick_models_ginja_materials_1[10];
extern Uint8 shared_torch_stick_models_bytes_1[320];
extern GJS_MESHSET shared_torch_stick_models_mesh_sets_1[1];
extern GJS_MODEL shared_torch_stick_models_ginja_models_1;
extern NJS_TEXNAME shared_torch_stick_models_texture_names_2[1];
extern NJS_TEXLIST shared_torch_stick_models_texture_lists_2;
extern NJS_POINT3 shared_torch_stick_models_points_2[36];
extern Uint32 shared_torch_stick_models_unsigned_words_2[36];
extern NJS_TEX shared_torch_stick_models_texture_coords_2[76];
extern GJS_ARRAY shared_torch_stick_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_torch_stick_models_ginja_materials_2[10];
extern Uint8 shared_torch_stick_models_bytes_2[320];
extern GJS_MESHSET shared_torch_stick_models_mesh_sets_2[1];
extern GJS_MODEL shared_torch_stick_models_ginja_models_2;
extern NJS_TEXNAME shared_torch_stick_models_texture_names_3[1];
extern NJS_TEXLIST shared_torch_stick_models_texture_lists_3;
extern NJS_POINT3 shared_torch_stick_models_points_3[37];
extern Uint32 shared_torch_stick_models_unsigned_words_3[37];
extern NJS_TEX shared_torch_stick_models_texture_coords_3[76];
extern GJS_ARRAY shared_torch_stick_models_vertex_arrays_3[4];
extern GJS_MATERIAL shared_torch_stick_models_ginja_materials_3[10];
extern Uint8 shared_torch_stick_models_bytes_3[320];
extern GJS_MESHSET shared_torch_stick_models_mesh_sets_3[1];
extern GJS_MODEL shared_torch_stick_models_ginja_models_3;
extern Sint16 shared_torch_stick_models_signed_halfwords_1[26];
extern CnkDiffuseStream4 shared_torch_stick_models_cnk_diffuse_stream4_records_1;
extern NJS_CNK_MODEL shared_torch_stick_models_chunk_models_1;
extern Sint16 shared_torch_stick_models_signed_halfwords_2[26];
extern CnkDiffuseStream4 shared_torch_stick_models_cnk_diffuse_stream4_records_2;
extern NJS_CNK_MODEL shared_torch_stick_models_chunk_models_2;
extern Sint16 shared_torch_stick_models_signed_halfwords_3[26];
extern CnkDiffuseStream4 shared_torch_stick_models_cnk_diffuse_stream4_records_3;
extern NJS_CNK_MODEL shared_torch_stick_models_chunk_models_3;

char shared_torch_stick_models_dz_dc_torch_stick128_texture_name[21] __attribute__((aligned(4))) = "dz_dc_torch_stick128";

NJS_TEXNAME shared_torch_stick_models_texture_names_1[1] = { { shared_torch_stick_models_dz_dc_torch_stick128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_torch_stick_models_texture_lists_1 = { shared_torch_stick_models_texture_names_1, 1 };

NJS_POINT3 shared_torch_stick_models_points_1[37] = {
ASSET_shared_torch_stick_models_points_1
};

Uint32 shared_torch_stick_models_unsigned_words_1[37] = {
ASSET_shared_torch_stick_models_unsigned_words_1
};

NJS_TEX shared_torch_stick_models_texture_coords_1[76] = {
ASSET_shared_torch_stick_models_texture_coords_1
};

GJS_ARRAY shared_torch_stick_models_vertex_arrays_1[4] = {
#include "assets/stg59D/shared_torch_stick_models_vertex_arrays_1.inc"
    { shared_torch_stick_models_vertex_arrays_1_fields_0(shared_torch_stick_models_points_1) },
    { shared_torch_stick_models_vertex_arrays_1_fields_1(shared_torch_stick_models_unsigned_words_1) },
    { shared_torch_stick_models_vertex_arrays_1_fields_2(shared_torch_stick_models_texture_coords_1) },
    { shared_torch_stick_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_torch_stick_models_ginja_materials_1[10] = {
ASSET_shared_torch_stick_models_ginja_materials_1
};

Uint8 shared_torch_stick_models_bytes_1[320] __attribute__((aligned(32))) = {
ASSET_shared_torch_stick_models_bytes_1
};

GJS_MESHSET shared_torch_stick_models_mesh_sets_1[1] = {
#include "assets/stg59D/shared_torch_stick_models_mesh_sets_1.inc"
    { shared_torch_stick_models_mesh_sets_1_fields_0(shared_torch_stick_models_ginja_materials_1, shared_torch_stick_models_bytes_1) },
};

GJS_MODEL shared_torch_stick_models_ginja_models_1 = {
#include "assets/stg59D/shared_torch_stick_models_ginja_models_1.inc"
    shared_torch_stick_models_ginja_models_1_fields_0(shared_torch_stick_models_vertex_arrays_1, NULL, shared_torch_stick_models_mesh_sets_1, NULL)
};

NJS_TEXNAME shared_torch_stick_models_texture_names_2[1] = { { shared_torch_stick_models_dz_dc_torch_stick128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_torch_stick_models_texture_lists_2 = { shared_torch_stick_models_texture_names_2, 1 };

NJS_POINT3 shared_torch_stick_models_points_2[36] = {
ASSET_shared_torch_stick_models_points_2
};

Uint32 shared_torch_stick_models_unsigned_words_2[36] = {
ASSET_shared_torch_stick_models_unsigned_words_2
};

NJS_TEX shared_torch_stick_models_texture_coords_2[76] = {
ASSET_shared_torch_stick_models_texture_coords_2
};

GJS_ARRAY shared_torch_stick_models_vertex_arrays_2[4] = {
#include "assets/stg59D/shared_torch_stick_models_vertex_arrays_2.inc"
    { shared_torch_stick_models_vertex_arrays_2_fields_0(shared_torch_stick_models_points_2) },
    { shared_torch_stick_models_vertex_arrays_2_fields_1(shared_torch_stick_models_unsigned_words_2) },
    { shared_torch_stick_models_vertex_arrays_2_fields_2(shared_torch_stick_models_texture_coords_2) },
    { shared_torch_stick_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_torch_stick_models_ginja_materials_2[10] = {
ASSET_shared_torch_stick_models_ginja_materials_2
};

Uint8 shared_torch_stick_models_bytes_2[320] __attribute__((aligned(32))) = {
ASSET_shared_torch_stick_models_bytes_2
};

GJS_MESHSET shared_torch_stick_models_mesh_sets_2[1] = {
#include "assets/stg59D/shared_torch_stick_models_mesh_sets_2.inc"
    { shared_torch_stick_models_mesh_sets_2_fields_0(shared_torch_stick_models_ginja_materials_2, shared_torch_stick_models_bytes_2) },
};

GJS_MODEL shared_torch_stick_models_ginja_models_2 = {
#include "assets/stg59D/shared_torch_stick_models_ginja_models_2.inc"
    shared_torch_stick_models_ginja_models_2_fields_0(shared_torch_stick_models_vertex_arrays_2, NULL, shared_torch_stick_models_mesh_sets_2, NULL)
};

NJS_TEXNAME shared_torch_stick_models_texture_names_3[1] = { { shared_torch_stick_models_dz_dc_torch_stick128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_torch_stick_models_texture_lists_3 = { shared_torch_stick_models_texture_names_3, 1 };

NJS_POINT3 shared_torch_stick_models_points_3[37] = {
ASSET_shared_torch_stick_models_points_3
};

Uint32 shared_torch_stick_models_unsigned_words_3[37] = {
ASSET_shared_torch_stick_models_unsigned_words_3
};

NJS_TEX shared_torch_stick_models_texture_coords_3[76] = {
ASSET_shared_torch_stick_models_texture_coords_3
};

GJS_ARRAY shared_torch_stick_models_vertex_arrays_3[4] = {
#include "assets/stg59D/shared_torch_stick_models_vertex_arrays_3.inc"
    { shared_torch_stick_models_vertex_arrays_3_fields_0(shared_torch_stick_models_points_3) },
    { shared_torch_stick_models_vertex_arrays_3_fields_1(shared_torch_stick_models_unsigned_words_3) },
    { shared_torch_stick_models_vertex_arrays_3_fields_2(shared_torch_stick_models_texture_coords_3) },
    { shared_torch_stick_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_torch_stick_models_ginja_materials_3[10] = {
ASSET_shared_torch_stick_models_ginja_materials_3
};

Uint8 shared_torch_stick_models_bytes_3[320] __attribute__((aligned(32))) = {
ASSET_shared_torch_stick_models_bytes_3
};

GJS_MESHSET shared_torch_stick_models_mesh_sets_3[1] = {
#include "assets/stg59D/shared_torch_stick_models_mesh_sets_3.inc"
    { shared_torch_stick_models_mesh_sets_3_fields_0(shared_torch_stick_models_ginja_materials_3, shared_torch_stick_models_bytes_3) },
};

GJS_MODEL shared_torch_stick_models_ginja_models_3 = {
#include "assets/stg59D/shared_torch_stick_models_ginja_models_3.inc"
    shared_torch_stick_models_ginja_models_3_fields_0(shared_torch_stick_models_vertex_arrays_3, NULL, shared_torch_stick_models_mesh_sets_3, NULL)
};

Sint16 shared_torch_stick_models_signed_halfwords_1[26] = {
ASSET_shared_torch_stick_models_signed_halfwords_1
};

CnkDiffuseStream4 shared_torch_stick_models_cnk_diffuse_stream4_records_1 = {
ASSET_shared_torch_stick_models_cnk_diffuse_stream4_records_1
};

NJS_CNK_MODEL shared_torch_stick_models_chunk_models_1 = {
#include "assets/stg59D/shared_torch_stick_models_chunk_models_1.inc"
    shared_torch_stick_models_chunk_models_1_fields_0((Sint32*)&shared_torch_stick_models_cnk_diffuse_stream4_records_1, shared_torch_stick_models_signed_halfwords_1)
};

Sint16 shared_torch_stick_models_signed_halfwords_2[26] = {
ASSET_shared_torch_stick_models_signed_halfwords_2
};

CnkDiffuseStream4 shared_torch_stick_models_cnk_diffuse_stream4_records_2 = {
ASSET_shared_torch_stick_models_cnk_diffuse_stream4_records_2
};

NJS_CNK_MODEL shared_torch_stick_models_chunk_models_2 = {
#include "assets/stg59D/shared_torch_stick_models_chunk_models_2.inc"
    shared_torch_stick_models_chunk_models_2_fields_0((Sint32*)&shared_torch_stick_models_cnk_diffuse_stream4_records_2, shared_torch_stick_models_signed_halfwords_2)
};

Sint16 shared_torch_stick_models_signed_halfwords_3[26] = {
ASSET_shared_torch_stick_models_signed_halfwords_3
};

CnkDiffuseStream4 shared_torch_stick_models_cnk_diffuse_stream4_records_3 = {
ASSET_shared_torch_stick_models_cnk_diffuse_stream4_records_3
};

NJS_CNK_MODEL shared_torch_stick_models_chunk_models_3 = {
#include "assets/stg59D/shared_torch_stick_models_chunk_models_3.inc"
    shared_torch_stick_models_chunk_models_3_fields_0((Sint32*)&shared_torch_stick_models_cnk_diffuse_stream4_records_3, shared_torch_stick_models_signed_halfwords_3)
};

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

extern NJS_TEXLIST Stg25FireBlueTextures;
extern NJS_TEXLIST Stg25FireGreenTextures;
extern NJS_TEXLIST Stg25FireRedTextures;

GJS_MODEL *GlowBaseModels[3] = {
    &shared_torch_stick_models_ginja_models_1, &shared_torch_stick_models_ginja_models_2, &shared_torch_stick_models_ginja_models_3,
};

NJS_CNK_MODEL *GlowModels[3] = {
    &shared_torch_stick_models_chunk_models_1, &shared_torch_stick_models_chunk_models_2, &shared_torch_stick_models_chunk_models_3,
};

NJS_TEXLIST *GlowBaseTextures[4] = {
#include "assets/stg25D/GlowBaseTextures.inc"
    GlowBaseTextures_fields_0(&shared_torch_stick_models_texture_lists_1, &shared_torch_stick_models_texture_lists_2, &shared_torch_stick_models_texture_lists_3),
};

NJS_TEXLIST *GlowTextures[3] = {
    &Stg25FireBlueTextures, &Stg25FireGreenTextures, &Stg25FireRedTextures,
};

CCL_INFO shared_torch_stick_models_collision_shapes[3] = {
ASSET_shared_torch_stick_models_collision_shapes
};
