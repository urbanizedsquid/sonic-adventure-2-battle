#if defined(SIKAKE_38_39_MODELS_VARIANT_STG17_MISSION_STREET)
#include "assets/stg17D/sikake_38_39_models.inc"
#endif

#if defined(SIKAKE_38_39_MODELS_VARIANT_STG14_RADICAL_HIGHWAY)
#include "src/STAGE/stg14_radical_highway/assets/sikake_38_39_model_bindings.inc"
#endif

#if defined(SIKAKE_38_39_MODELS_VARIANT_STG07_AQUATIC_MINE)
#include "src/STAGE/stg07_aquatic_mine/assets/sikake_38_39_model_bindings.inc"
#endif

#if defined(SIKAKE_38_39_MODELS_POOL_QUEST)
#include "src/STAGE/stg49_pool_quest/assets/sikake_38_39_models_stage_resources.inc"
#endif

#include "assets/stg03D/sikake_38_39_models.inc"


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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
extern char sikake_variant_texture_set_01_sikake_38_128_name[14];
extern char sikake_variant_texture_set_01_sikake_39_128_name[14];
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_1[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 shared_sikake_38_39_models_points_1[8];
extern NJS_VECTOR shared_sikake_38_39_models_vectors_1[8];
extern NJS_TEX shared_sikake_38_39_models_texture_coords_1[20];
extern GJS_ARRAY shared_sikake_38_39_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_1_group_2[1];
extern Uint8 shared_sikake_38_39_models_bytes_1[32];
extern Uint8 shared_sikake_38_39_models_bytes_2[96];
extern GJS_MESHSET shared_sikake_38_39_models_mesh_sets_1[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_2[2];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_1;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_1[76];
extern CnkNormalStream8 shared_sikake_38_39_models_cnk_normal_stream8_records_1;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_1;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_3[1];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_2;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_2[26];
extern CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_1;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_2;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_4[1];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_3;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_3[26];
extern CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_2;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_3;

char sikake_variant_texture_set_01_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char sikake_variant_texture_set_01_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME shared_sikake_38_39_models_texture_names_1[2] = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_names_1.inc"
    { shared_sikake_38_39_models_texture_names_1_fields_0(sikake_variant_texture_set_01_sikake_38_128_name) },
    { shared_sikake_38_39_models_texture_names_1_fields_1(sikake_variant_texture_set_01_sikake_39_128_name) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg03D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(shared_sikake_38_39_models_texture_names_1)
};

NJS_POINT3 shared_sikake_38_39_models_points_1[8] = {
ASSET_shared_sikake_38_39_models_points_1
};

NJS_VECTOR shared_sikake_38_39_models_vectors_1[8] = {
ASSET_shared_sikake_38_39_models_vectors_1
};

NJS_TEX shared_sikake_38_39_models_texture_coords_1[20] = {
ASSET_shared_sikake_38_39_models_texture_coords_1
};

GJS_ARRAY shared_sikake_38_39_models_vertex_arrays_1[4] = {
#include "assets/stg03D/shared_sikake_38_39_models_vertex_arrays_1.inc"
    { shared_sikake_38_39_models_vertex_arrays_1_fields_0(shared_sikake_38_39_models_points_1) },
    { shared_sikake_38_39_models_vertex_arrays_1_fields_1(shared_sikake_38_39_models_vectors_1) },
    { shared_sikake_38_39_models_vertex_arrays_1_fields_2(shared_sikake_38_39_models_texture_coords_1) },
    { shared_sikake_38_39_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_1[10] = {
ASSET_shared_sikake_38_39_models_ginja_materials_1
};

GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_1_group_2[1] = {
ASSET_shared_sikake_38_39_models_ginja_materials_1_group_2
};

Uint8 shared_sikake_38_39_models_bytes_1[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_38_39_models_bytes_1
};

Uint8 shared_sikake_38_39_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_38_39_models_bytes_2
};

GJS_MESHSET shared_sikake_38_39_models_mesh_sets_1[2] = {
#include "assets/stg03D/shared_sikake_38_39_models_mesh_sets_1.inc"
    { shared_sikake_38_39_models_mesh_sets_1_fields_0(shared_sikake_38_39_models_ginja_materials_1, shared_sikake_38_39_models_bytes_1) },
    { shared_sikake_38_39_models_mesh_sets_1_fields_1(shared_sikake_38_39_models_ginja_materials_1_group_2, shared_sikake_38_39_models_bytes_2) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg03D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(shared_sikake_38_39_models_vertex_arrays_1, NULL, shared_sikake_38_39_models_mesh_sets_1, NULL)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_2[2] = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_names_2.inc"
    { shared_sikake_38_39_models_texture_names_2_fields_0(sikake_variant_texture_set_01_sikake_38_128_name) },
    { shared_sikake_38_39_models_texture_names_2_fields_1(sikake_variant_texture_set_01_sikake_39_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_1 = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_lists_1.inc"
    shared_sikake_38_39_models_texture_lists_1_fields_0(shared_sikake_38_39_models_texture_names_2)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_1[76] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_1
};

CnkNormalStream8 shared_sikake_38_39_models_cnk_normal_stream8_records_1 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream8_records_1
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_1 = {
#include "assets/stg03D/shared_sikake_38_39_models_chunk_models_1.inc"
    shared_sikake_38_39_models_chunk_models_1_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream8_records_1, shared_sikake_38_39_models_signed_halfwords_1)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_3[1] = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_names_3.inc"
    { shared_sikake_38_39_models_texture_names_3_fields_0(sikake_variant_texture_set_01_sikake_38_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_2 = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_lists_2.inc"
    shared_sikake_38_39_models_texture_lists_2_fields_0(shared_sikake_38_39_models_texture_names_3)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_2[26] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_2
};

CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_1 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream4_records_1
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_2 = {
#include "assets/stg03D/shared_sikake_38_39_models_chunk_models_2.inc"
    shared_sikake_38_39_models_chunk_models_2_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream4_records_1, shared_sikake_38_39_models_signed_halfwords_2)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_4[1] = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_names_4.inc"
    { shared_sikake_38_39_models_texture_names_4_fields_0(sikake_variant_texture_set_01_sikake_39_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_3 = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_lists_3.inc"
    shared_sikake_38_39_models_texture_lists_3_fields_0(shared_sikake_38_39_models_texture_names_4)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_3[26] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_3
};

CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_2 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream4_records_2
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_3 = {
#include "assets/stg03D/shared_sikake_38_39_models_chunk_models_3.inc"
    shared_sikake_38_39_models_chunk_models_3_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream4_records_2, shared_sikake_38_39_models_signed_halfwords_3)
};

#if defined(SIKAKE_38_39_MODELS_POOL_QUEST)
#define SIKAKE_38_39_MODELS_BOUND_RUNTIME
#include "src/STAGE/stg49_pool_quest/assets/sikake_38_39_models_stage_resources.inc"
#undef SIKAKE_38_39_MODELS_BOUND_RUNTIME
#endif

#if defined(SIKAKE_38_39_MODELS_VARIANT_STG14_RADICAL_HIGHWAY)
#undef shared_sikake_38_39_models_chunk_models_3
#undef shared_sikake_38_39_models_cnk_normal_stream4_records_2
#undef shared_sikake_38_39_models_signed_halfwords_3
#undef shared_sikake_38_39_models_texture_lists_3
#undef shared_sikake_38_39_models_texture_names_4
#undef shared_sikake_38_39_models_chunk_models_2
#undef shared_sikake_38_39_models_cnk_normal_stream4_records_1
#undef shared_sikake_38_39_models_signed_halfwords_2
#undef shared_sikake_38_39_models_texture_lists_2
#undef shared_sikake_38_39_models_texture_names_3
#undef shared_sikake_38_39_models_chunk_models_1
#undef shared_sikake_38_39_models_cnk_normal_stream8_records_1
#undef shared_sikake_38_39_models_signed_halfwords_1
#undef shared_sikake_38_39_models_texture_lists_1
#undef shared_sikake_38_39_models_texture_names_2
#undef shared_sikake_38_39_models_mesh_sets_1
#undef shared_sikake_38_39_models_bytes_2
#undef shared_sikake_38_39_models_bytes_1
#undef shared_sikake_38_39_models_ginja_materials_1_group_2
#undef shared_sikake_38_39_models_ginja_materials_1
#undef shared_sikake_38_39_models_vertex_arrays_1
#undef shared_sikake_38_39_models_texture_coords_1
#undef shared_sikake_38_39_models_vectors_1
#undef shared_sikake_38_39_models_points_1
#undef shared_sikake_38_39_models_texture_names_1
#undef sikake_variant_texture_set_01_sikake_39_128_name
#undef sikake_variant_texture_set_01_sikake_38_128_name
#endif

#if defined(SIKAKE_38_39_MODELS_VARIANT_STG07_AQUATIC_MINE)
#include "assets/stg07D/chao_key_box_display.inc"

#define shared_chao_key_box_display_resources_texture_lists aquatic_mine_chao_key_box_display_resources_texture_list_table
#define shared_chao_key_box_display_resources_debris_pieces ChaoKeyBoxPieces
#define ModelDisplayCache shared_chao_key_box_display_resources_model_render_info_records
#define ModelDisplayTextures shared_sikake_38_39_models_texture_list_1
#define shared_sikake_38_39_models_texture_lists_7 aquatic_mine_sikake_38_39_models_resource_payload_8
#define shared_sikake_38_39_models_texture_lists_8 aquatic_mine_sikake_38_39_models_resource_payload_12
#define shared_sikake_38_39_models_texture_lists_9 aquatic_mine_sikake_38_39_models_resource_payload_16
#define shared_sikake_38_39_models_chunk_models_7 aquatic_mine_sikake_38_39_models_resource_payload_11
#define shared_sikake_38_39_models_chunk_models_9 aquatic_mine_sikake_38_39_models_resource_payload_19
#define shared_sikake_38_39_models_chunk_models_8 aquatic_mine_sikake_38_39_models_resource_payload_15
#include "src/OBJECT/shared/assets/collectible/chao_key/chao_key_box_display_resources_bindings.inc"

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO ChaoKeyBoxCollision[1] = {
ASSET_ChaoKeyBoxCollision
};
#endif
