

#include "src/STAGE/stg07_aquatic_mine/assets/sikake_38_39_model_bindings.inc"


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




#include "assets/stg07D/chao_key_box_display.inc"



#include "samt/core.h"
#include "OBJECT/debris_piece_canonical_types.h"
typedef DebrisPiece ContainerDebrisPiece;
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST shared_sikake_38_39_models_texture_list_1;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST aquatic_mine_sikake_38_39_models_resource_payload_8;
extern NJS_TEXLIST aquatic_mine_sikake_38_39_models_resource_payload_12;
extern NJS_TEXLIST aquatic_mine_sikake_38_39_models_resource_payload_16;
extern NJS_CNK_MODEL aquatic_mine_sikake_38_39_models_resource_payload_11;
extern NJS_CNK_MODEL aquatic_mine_sikake_38_39_models_resource_payload_15;
extern NJS_CNK_MODEL aquatic_mine_sikake_38_39_models_resource_payload_19;

NJS_TEXLIST *aquatic_mine_chao_key_box_display_resources_texture_list_table[6] = {
#include "assets/stg14D/shared_chao_key_box_display_resources_resource_payload.inc"
    shared_chao_key_box_display_resources_resource_payload_fields_0(&shared_sikake_38_39_models_texture_list_1, &aquatic_mine_sikake_38_39_models_resource_payload_8, &aquatic_mine_sikake_38_39_models_resource_payload_12, &aquatic_mine_sikake_38_39_models_resource_payload_16, &chaoKeyTextures),
};

ContainerDebrisPiece ChaoKeyBoxPieces[9] = {
    { &aquatic_mine_sikake_38_39_models_resource_payload_8, &aquatic_mine_sikake_38_39_models_resource_payload_11, { 0.0f, 10.0f, 10.0f }, { 0, 0, 0 } },
    { &aquatic_mine_sikake_38_39_models_resource_payload_8, &aquatic_mine_sikake_38_39_models_resource_payload_11, { 8.5f, 10.0f, 8.5f }, { 0, 16384, 0 } },
    { &aquatic_mine_sikake_38_39_models_resource_payload_8, &aquatic_mine_sikake_38_39_models_resource_payload_11, { 8.5f, 10.0f, -8.5f }, { 0, 32768, 0 } },
    { &aquatic_mine_sikake_38_39_models_resource_payload_12, &aquatic_mine_sikake_38_39_models_resource_payload_15, { 10.0f, 10.0f, 0.0f }, { 0, 16384, 0 } },
    { &aquatic_mine_sikake_38_39_models_resource_payload_8, &aquatic_mine_sikake_38_39_models_resource_payload_11, { -8.5f, 10.0f, -8.5f }, { 0, -16384, 0 } },
    { &aquatic_mine_sikake_38_39_models_resource_payload_12, &aquatic_mine_sikake_38_39_models_resource_payload_15, { 0.0f, 10.0f, -10.0f }, { 0, 32768, 0 } },
    { &aquatic_mine_sikake_38_39_models_resource_payload_12, &aquatic_mine_sikake_38_39_models_resource_payload_15, { -10.0f, -10.0f, 0.0f }, { 0, -16384, 0 } },
    { &aquatic_mine_sikake_38_39_models_resource_payload_8, &aquatic_mine_sikake_38_39_models_resource_payload_11, { -8.5f, 10.0f, 8.5f }, { 0, 0, 0 } },
    { &aquatic_mine_sikake_38_39_models_resource_payload_16, &aquatic_mine_sikake_38_39_models_resource_payload_19, { 0.0f, 20.0499992f, 0.0f }, { -16384, -16384, 0 } },
};

ModelRenderInfo shared_chao_key_box_display_resources_model_render_info_records[3] = {
#include "assets/stg14D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&shared_sikake_38_39_models_texture_list_1, NULL) },
    { ModelDisplayCache_fields_1(&aquatic_mine_sikake_38_39_models_resource_payload_8, NULL) },
    { ModelDisplayCache_fields_2(&aquatic_mine_sikake_38_39_models_resource_payload_12, NULL) },
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO ChaoKeyBoxCollision[1] = {
ASSET_ChaoKeyBoxCollision
};
