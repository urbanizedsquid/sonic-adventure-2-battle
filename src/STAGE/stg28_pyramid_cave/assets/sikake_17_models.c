#include "assets/stg03D/sikake_17_models.inc"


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
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream15[(sizeof(CnkNormalStream15)==372)?1:-1];
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21)==516)?1:-1];
typedef char CheckSize_CnkNormalStream37[(sizeof(CnkNormalStream37)==900)?1:-1];
extern char shared_sikake_17_models_sikake_17_64_text[13];
extern NJS_TEXNAME shared_sikake_17_models_texture_names_1[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 shared_sikake_17_models_points[152];
extern NJS_VECTOR shared_sikake_17_models_vectors[152];
extern NJS_TEX shared_sikake_17_models_texture_coords[272];
extern GJS_ARRAY shared_sikake_17_models_vertex_arrays[4];
extern GJS_MATERIAL shared_sikake_17_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_sikake_17_models_ginja_materials_2[1];
extern Uint8 shared_sikake_17_models_bytes_1[672];
extern Uint8 shared_sikake_17_models_bytes_2[544];
extern GJS_MESHSET shared_sikake_17_models_mesh_sets[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME shared_sikake_17_models_texture_names_2[1];
extern NJS_TEXLIST shared_sikake_17_models_texture_list_1;
extern Sint16 shared_sikake_17_models_signed_halfwords_1[112];
extern CnkNormalStream15 shared_sikake_17_models_cnk_normal_stream15_records;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_1;
extern NJS_TEXNAME shared_sikake_17_models_texture_names_3[1];
extern NJS_TEXLIST shared_sikake_17_models_texture_list_2;
extern Sint16 shared_sikake_17_models_signed_halfwords_2[144];
extern CnkNormalStream21 shared_sikake_17_models_cnk_normal_stream21_records;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_2;
extern NJS_TEXNAME shared_sikake_17_models_texture_names_4[1];
extern NJS_TEXLIST shared_sikake_17_models_texture_list_3;
extern Sint16 shared_sikake_17_models_signed_halfwords_3[282];
extern CnkNormalStream37 shared_sikake_17_models_cnk_normal_stream37_records;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_3;

char shared_sikake_17_models_sikake_17_64_text[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME shared_sikake_17_models_texture_names_1[1] = {
#include "assets/Boss_GolemED/shared_sikake_17_models_texture_names_1.inc"
    { shared_sikake_17_models_texture_names_1_fields_0(shared_sikake_17_models_sikake_17_64_text) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/Boss_GolemED/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(shared_sikake_17_models_texture_names_1)
};

NJS_POINT3 shared_sikake_17_models_points[152] = {
ASSET_shared_sikake_17_models_points
};

NJS_VECTOR shared_sikake_17_models_vectors[152] = {
ASSET_shared_sikake_17_models_vectors
};

NJS_TEX shared_sikake_17_models_texture_coords[272] = {
ASSET_shared_sikake_17_models_texture_coords
};

GJS_ARRAY shared_sikake_17_models_vertex_arrays[4] = {
#include "assets/Boss_GolemED/shared_sikake_17_models_vertex_arrays.inc"
    { shared_sikake_17_models_vertex_arrays_fields_0(shared_sikake_17_models_points) },
    { shared_sikake_17_models_vertex_arrays_fields_1(shared_sikake_17_models_vectors) },
    { shared_sikake_17_models_vertex_arrays_fields_2(shared_sikake_17_models_texture_coords) },
    { shared_sikake_17_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_17_models_ginja_materials_1[10] = {
ASSET_shared_sikake_17_models_ginja_materials_1
};

GJS_MATERIAL shared_sikake_17_models_ginja_materials_2[1] = {
ASSET_shared_sikake_17_models_ginja_materials_2
};

Uint8 shared_sikake_17_models_bytes_1[672] __attribute__((aligned(32))) = {
ASSET_shared_sikake_17_models_bytes_1
};

Uint8 shared_sikake_17_models_bytes_2[544] __attribute__((aligned(32))) = {
ASSET_shared_sikake_17_models_bytes_2
};

GJS_MESHSET shared_sikake_17_models_mesh_sets[2] = {
#include "assets/Boss_GolemED/shared_sikake_17_models_mesh_sets.inc"
    { shared_sikake_17_models_mesh_sets_fields_0(shared_sikake_17_models_ginja_materials_1, shared_sikake_17_models_bytes_1) },
    { shared_sikake_17_models_mesh_sets_fields_1(shared_sikake_17_models_ginja_materials_2, shared_sikake_17_models_bytes_2) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/Boss_GolemED/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(shared_sikake_17_models_vertex_arrays, NULL, shared_sikake_17_models_mesh_sets, NULL)
};

NJS_TEXNAME shared_sikake_17_models_texture_names_2[1] = {
#include "assets/Boss_GolemED/shared_sikake_17_models_texture_names_2.inc"
    { shared_sikake_17_models_texture_names_2_fields_0(shared_sikake_17_models_sikake_17_64_text) },
};

NJS_TEXLIST shared_sikake_17_models_texture_list_1 = {
#include "assets/Boss_GolemED/shared_sikake_17_models_texture_list_1.inc"
    shared_sikake_17_models_texture_list_1_fields_0(shared_sikake_17_models_texture_names_2)
};

Sint16 shared_sikake_17_models_signed_halfwords_1[112] = {
ASSET_shared_sikake_17_models_signed_halfwords_1
};

CnkNormalStream15 shared_sikake_17_models_cnk_normal_stream15_records = {
ASSET_shared_sikake_17_models_cnk_normal_stream15_records
};

NJS_CNK_MODEL shared_sikake_17_models_chunk_model_1 = {
#include "assets/Boss_GolemED/shared_sikake_17_models_chunk_model_1.inc"
    shared_sikake_17_models_chunk_model_1_fields_0((Sint32*)&shared_sikake_17_models_cnk_normal_stream15_records, shared_sikake_17_models_signed_halfwords_1)
};

NJS_TEXNAME shared_sikake_17_models_texture_names_3[1] = {
#include "assets/Boss_GolemED/shared_sikake_17_models_texture_names_3.inc"
    { shared_sikake_17_models_texture_names_3_fields_0(shared_sikake_17_models_sikake_17_64_text) },
};

NJS_TEXLIST shared_sikake_17_models_texture_list_2 = {
#include "assets/Boss_GolemED/shared_sikake_17_models_texture_list_2.inc"
    shared_sikake_17_models_texture_list_2_fields_0(shared_sikake_17_models_texture_names_3)
};

Sint16 shared_sikake_17_models_signed_halfwords_2[144] = {
ASSET_shared_sikake_17_models_signed_halfwords_2
};

CnkNormalStream21 shared_sikake_17_models_cnk_normal_stream21_records = {
ASSET_shared_sikake_17_models_cnk_normal_stream21_records
};

NJS_CNK_MODEL shared_sikake_17_models_chunk_model_2 = {
#include "assets/Boss_GolemED/shared_sikake_17_models_chunk_model_2.inc"
    shared_sikake_17_models_chunk_model_2_fields_0((Sint32*)&shared_sikake_17_models_cnk_normal_stream21_records, shared_sikake_17_models_signed_halfwords_2)
};

NJS_TEXNAME shared_sikake_17_models_texture_names_4[1] = {
#include "assets/Boss_GolemED/shared_sikake_17_models_texture_names_4.inc"
    { shared_sikake_17_models_texture_names_4_fields_0(shared_sikake_17_models_sikake_17_64_text) },
};

NJS_TEXLIST shared_sikake_17_models_texture_list_3 = {
#include "assets/Boss_GolemED/shared_sikake_17_models_texture_list_3.inc"
    shared_sikake_17_models_texture_list_3_fields_0(shared_sikake_17_models_texture_names_4)
};

Sint16 shared_sikake_17_models_signed_halfwords_3[282] = {
ASSET_shared_sikake_17_models_signed_halfwords_3
};

CnkNormalStream37 shared_sikake_17_models_cnk_normal_stream37_records = {
ASSET_shared_sikake_17_models_cnk_normal_stream37_records
};

NJS_CNK_MODEL shared_sikake_17_models_chunk_model_3 = {
#include "assets/Boss_GolemED/shared_sikake_17_models_chunk_model_3.inc"
    shared_sikake_17_models_chunk_model_3_fields_0((Sint32*)&shared_sikake_17_models_cnk_normal_stream37_records, shared_sikake_17_models_signed_halfwords_3)
};

#include "assets/stg28D/fragment_collapse_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/fragment_collapse.h"





extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_1;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_1;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_2;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_2;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_3;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_3;

NJS_TEXLIST *pyramid_cave_fragment_collapse_data_texture_lists[5] = {
#include "assets/stg28D/pyramid_cave_fragment_collapse_data_texture_lists.inc"
    pyramid_cave_fragment_collapse_data_texture_lists_fields_0(&FragmentCollapseTextures, &shared_sikake_17_models_texture_list_1, &shared_sikake_17_models_texture_list_2, &shared_sikake_17_models_texture_list_3),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg28D/F030_specs.inc"
    { F030_specs_fields_0(&shared_sikake_17_models_texture_list_1, &shared_sikake_17_models_chunk_model_1) },
    { F030_specs_fields_1(&shared_sikake_17_models_texture_list_2, &shared_sikake_17_models_chunk_model_2) },
    { F030_specs_fields_2(&shared_sikake_17_models_texture_list_3, &shared_sikake_17_models_chunk_model_3) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg28D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&shared_sikake_17_models_texture_list_1, NULL) },
    { F030_visuals_fields_2(&shared_sikake_17_models_texture_list_2, NULL) },
    { F030_visuals_fields_3(&shared_sikake_17_models_texture_list_3, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
