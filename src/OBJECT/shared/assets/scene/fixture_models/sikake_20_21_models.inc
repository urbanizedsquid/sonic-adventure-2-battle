#if defined(SIKAKE_20_21_MODELS_IRON_GATE_2P)
#include "src/STAGE/stg58_iron_gate_2p/assets/sikake_20_21_models_stage_resources.inc"
#endif

#include "assets/stg03D/sikake_20_21_models.inc"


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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19)==468)?1:-1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18)==444)?1:-1];
extern char jungle_sikake_20_21_models_text[14];
extern char shared_sikake_20_21_models_archive_name_sikake_21_128[14];
extern NJS_TEXNAME shared_sikake_20_21_models_texture_names_1[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 shared_sikake_20_21_models_points_1[8];
extern NJS_VECTOR shared_sikake_20_21_models_vectors_1[8];
extern NJS_TEX shared_sikake_20_21_models_texture_coords_1[20];
extern GJS_ARRAY shared_sikake_20_21_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_sikake_20_21_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_sikake_20_21_models_ginja_materials_1_group_2[1];
extern Uint8 shared_sikake_20_21_models_bytes_1[32];
extern Uint8 shared_sikake_20_21_models_bytes_2[96];
extern GJS_MESHSET shared_sikake_20_21_models_mesh_sets_1[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME shared_sikake_20_21_models_texture_names_2[1];
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_1;
extern Sint16 shared_sikake_20_21_models_signed_halfwords_1[150];
extern CnkNormalStream16 shared_sikake_20_21_models_cnk_normal_stream16_records_1;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_1;
extern NJS_TEXNAME shared_sikake_20_21_models_texture_names_3[2];
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_2;
extern Sint16 shared_sikake_20_21_models_signed_halfwords_2[182];
extern CnkNormalStream19 shared_sikake_20_21_models_cnk_normal_stream19_records_1;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_2;
extern NJS_TEXNAME shared_sikake_20_21_models_texture_names_4[1];
extern NJS_TEXLIST shared_sikake_20_21_models_texture_lists_3;
extern Sint16 shared_sikake_20_21_models_signed_halfwords_3[156];
extern CnkNormalStream18 shared_sikake_20_21_models_cnk_normal_stream18_records_1;
extern NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_3;

char jungle_sikake_20_21_models_text[14] __attribute__((aligned(4))) = "sikake_20_128";

char shared_sikake_20_21_models_archive_name_sikake_21_128[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME shared_sikake_20_21_models_texture_names_1[2] = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_texture_names_1.inc"
    { shared_sikake_20_21_models_texture_names_1_fields_0(jungle_sikake_20_21_models_text) },
    { shared_sikake_20_21_models_texture_names_1_fields_1(shared_sikake_20_21_models_archive_name_sikake_21_128) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/Boss_GolemED/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(shared_sikake_20_21_models_texture_names_1)
};

NJS_POINT3 shared_sikake_20_21_models_points_1[8] = {
ASSET_shared_sikake_20_21_models_points_1
};

NJS_VECTOR shared_sikake_20_21_models_vectors_1[8] = {
ASSET_shared_sikake_20_21_models_vectors_1
};

NJS_TEX shared_sikake_20_21_models_texture_coords_1[20] = {
ASSET_shared_sikake_20_21_models_texture_coords_1
};

GJS_ARRAY shared_sikake_20_21_models_vertex_arrays_1[4] = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_vertex_arrays_1.inc"
    { shared_sikake_20_21_models_vertex_arrays_1_fields_0(shared_sikake_20_21_models_points_1) },
    { shared_sikake_20_21_models_vertex_arrays_1_fields_1(shared_sikake_20_21_models_vectors_1) },
    { shared_sikake_20_21_models_vertex_arrays_1_fields_2(shared_sikake_20_21_models_texture_coords_1) },
    { shared_sikake_20_21_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_20_21_models_ginja_materials_1[10] = {
ASSET_shared_sikake_20_21_models_ginja_materials_1
};

GJS_MATERIAL shared_sikake_20_21_models_ginja_materials_1_group_2[1] = {
ASSET_shared_sikake_20_21_models_ginja_materials_1_group_2
};

Uint8 shared_sikake_20_21_models_bytes_1[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_20_21_models_bytes_1
};

Uint8 shared_sikake_20_21_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_20_21_models_bytes_2
};

GJS_MESHSET shared_sikake_20_21_models_mesh_sets_1[2] = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_mesh_sets_1.inc"
    { shared_sikake_20_21_models_mesh_sets_1_fields_0(shared_sikake_20_21_models_ginja_materials_1, shared_sikake_20_21_models_bytes_1) },
    { shared_sikake_20_21_models_mesh_sets_1_fields_1(shared_sikake_20_21_models_ginja_materials_1_group_2, shared_sikake_20_21_models_bytes_2) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/Boss_GolemED/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(shared_sikake_20_21_models_vertex_arrays_1, NULL, shared_sikake_20_21_models_mesh_sets_1, NULL)
};

NJS_TEXNAME shared_sikake_20_21_models_texture_names_2[1] = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_texture_names_2.inc"
    { shared_sikake_20_21_models_texture_names_2_fields_0(shared_sikake_20_21_models_archive_name_sikake_21_128) },
};

NJS_TEXLIST shared_sikake_20_21_models_texture_lists_1 = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_texture_lists_1.inc"
    shared_sikake_20_21_models_texture_lists_1_fields_0(shared_sikake_20_21_models_texture_names_2)
};

Sint16 shared_sikake_20_21_models_signed_halfwords_1[150] = {
ASSET_shared_sikake_20_21_models_signed_halfwords_1
};

CnkNormalStream16 shared_sikake_20_21_models_cnk_normal_stream16_records_1 = {
ASSET_shared_sikake_20_21_models_cnk_normal_stream16_records_1
};

NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_1 = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_chunk_models_1.inc"
    shared_sikake_20_21_models_chunk_models_1_fields_0((Sint32*)&shared_sikake_20_21_models_cnk_normal_stream16_records_1, shared_sikake_20_21_models_signed_halfwords_1)
};

NJS_TEXNAME shared_sikake_20_21_models_texture_names_3[2] = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_texture_names_3.inc"
    { shared_sikake_20_21_models_texture_names_3_fields_0(jungle_sikake_20_21_models_text) },
    { shared_sikake_20_21_models_texture_names_3_fields_1(shared_sikake_20_21_models_archive_name_sikake_21_128) },
};

NJS_TEXLIST shared_sikake_20_21_models_texture_lists_2 = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_texture_lists_2.inc"
    shared_sikake_20_21_models_texture_lists_2_fields_0(shared_sikake_20_21_models_texture_names_3)
};

Sint16 shared_sikake_20_21_models_signed_halfwords_2[182] = {
ASSET_shared_sikake_20_21_models_signed_halfwords_2
};

CnkNormalStream19 shared_sikake_20_21_models_cnk_normal_stream19_records_1 = {
ASSET_shared_sikake_20_21_models_cnk_normal_stream19_records_1
};

NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_2 = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_chunk_models_2.inc"
    shared_sikake_20_21_models_chunk_models_2_fields_0((Sint32*)&shared_sikake_20_21_models_cnk_normal_stream19_records_1, shared_sikake_20_21_models_signed_halfwords_2)
};

NJS_TEXNAME shared_sikake_20_21_models_texture_names_4[1] = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_texture_names_4.inc"
    { shared_sikake_20_21_models_texture_names_4_fields_0(jungle_sikake_20_21_models_text) },
};

NJS_TEXLIST shared_sikake_20_21_models_texture_lists_3 = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_texture_lists_3.inc"
    shared_sikake_20_21_models_texture_lists_3_fields_0(shared_sikake_20_21_models_texture_names_4)
};

Sint16 shared_sikake_20_21_models_signed_halfwords_3[156] = {
ASSET_shared_sikake_20_21_models_signed_halfwords_3
};

CnkNormalStream18 shared_sikake_20_21_models_cnk_normal_stream18_records_1 = {
ASSET_shared_sikake_20_21_models_cnk_normal_stream18_records_1
};

NJS_CNK_MODEL shared_sikake_20_21_models_chunk_models_3 = {
#include "assets/Boss_GolemED/shared_sikake_20_21_models_chunk_models_3.inc"
    shared_sikake_20_21_models_chunk_models_3_fields_0((Sint32*)&shared_sikake_20_21_models_cnk_normal_stream18_records_1, shared_sikake_20_21_models_signed_halfwords_3)
};

#if defined(SIKAKE_20_21_MODELS_IRON_GATE_2P)
#define SIKAKE_20_21_MODELS_BOUND_RUNTIME
#include "src/STAGE/stg58_iron_gate_2p/assets/sikake_20_21_models_stage_resources.inc"
#undef SIKAKE_20_21_MODELS_BOUND_RUNTIME
#endif

#if defined(ORIGINAL_STAGE_MODEL_BANK_IRON_CONTAINER_KNUCKLES_VS_ROUGE)
#include "src/OBJECT/shared/assets/mechanisms/props/iron_container_fragment_bindings.inc"
#endif
