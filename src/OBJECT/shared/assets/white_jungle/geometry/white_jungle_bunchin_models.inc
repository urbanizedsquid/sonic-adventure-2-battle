#include "assets/stg04D/bunchin_models_runtime_records.inc"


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
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36) == 588) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char shared_bunchin_models_archive_name_sikake_01_128[14];
extern char shared_bunchin_models_archive_name_sikake_04_64[13];
extern NJS_TEXNAME shared_bunchin_models_texture_names_1[2];
extern NJS_TEXLIST BunchinMainTextureList;
extern Sint16 shared_bunchin_models_signed_halfwords_5[202];
extern CnkNormalStream34 shared_bunchin_models_cnk_normal_stream34_records;
extern NJS_CNK_MODEL BunchinTopChunkModel;
extern NJS_TEXNAME shared_bunchin_models_texture_names_2[1];
extern NJS_TEXLIST BunchinFrameTextureList;
extern Sint16 shared_bunchin_models_signed_halfwords_6[88];
extern CnkNormalStream24 shared_bunchin_models_cnk_normal_stream24_records;
extern NJS_CNK_MODEL BunchinFrameChunkModel;
extern NJS_POINT3 shared_bunchin_models_points_1_storage[24];
extern NJS_VECTOR shared_bunchin_models_vectors_1_storage[24];
extern GJS_ARRAY shared_bunchin_models_vertex_arrays_1[3];
extern GJS_MATERIAL shared_bunchin_models_ginja_materials[7];
extern Uint8 shared_bunchin_models_bytes[160];
extern GJS_MESHSET shared_bunchin_models_mesh_sets_1[1];
extern GJS_MODEL BunchinShadowGinjaModel;
extern NJS_MATERIAL shared_bunchin_models_ninja_materials_storage[1];
extern Sint16 shared_bunchin_models_signed_halfwords_7[22];
extern NJS_MESHSET_GC24 shared_bunchin_models_mesh_sets_2[1];
extern NJS_POINT3 shared_bunchin_models_points_2_storage[8];
extern NJS_VECTOR shared_bunchin_models_vectors_2_storage[8];
extern NJS_MODEL shared_bunchin_models_ninja_models_1;
extern NJS_OBJECT BunchinMobileObjectTemplate;
extern char shared_bunchin_models_archive_name_sikake_11_64[13];
extern NJS_TEXNAME shared_bunchin_models_texture_names_3[1];
extern NJS_TEXLIST BunchinSurfaceTextureList;
extern Sint16 shared_bunchin_models_signed_halfwords_8[302];
extern CnkDiffuseStream36 shared_bunchin_models_cnk_diffuse_stream36_records;
extern NJS_CNK_MODEL BunchinLowerSurfaceModel;
extern Sint16 shared_bunchin_models_signed_halfwords_9[16];
extern CnkDiffuseStream4 shared_bunchin_models_cnk_diffuse_stream4_records;
extern NJS_CNK_MODEL BunchinUpperSurfaceModel;

char shared_bunchin_models_archive_name_sikake_01_128[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_bunchin_models_archive_name_sikake_04_64[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME shared_bunchin_models_texture_names_1[2] = { { shared_bunchin_models_archive_name_sikake_01_128, 0x0u, 0x0u }, { shared_bunchin_models_archive_name_sikake_04_64, 0x0u, 0x0u } };

NJS_TEXLIST BunchinMainTextureList = { shared_bunchin_models_texture_names_1, 2 };

Sint16 shared_bunchin_models_signed_halfwords_5[202] = {
ASSET_shared_bunchin_models_signed_halfwords_5
};

CnkNormalStream34 shared_bunchin_models_cnk_normal_stream34_records = {
ASSET_shared_bunchin_models_cnk_normal_stream34_records
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg04D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&shared_bunchin_models_cnk_normal_stream34_records, shared_bunchin_models_signed_halfwords_5)
};

NJS_TEXNAME shared_bunchin_models_texture_names_2[1] = { { shared_bunchin_models_archive_name_sikake_04_64, 0x0u, 0x0u } };

NJS_TEXLIST BunchinFrameTextureList = { shared_bunchin_models_texture_names_2, 1 };

Sint16 shared_bunchin_models_signed_halfwords_6[88] = {
ASSET_shared_bunchin_models_signed_halfwords_6
};

CnkNormalStream24 shared_bunchin_models_cnk_normal_stream24_records = {
ASSET_shared_bunchin_models_cnk_normal_stream24_records
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg04D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&shared_bunchin_models_cnk_normal_stream24_records, shared_bunchin_models_signed_halfwords_6)
};

NJS_POINT3 shared_bunchin_models_points_1_storage[24] = {
ASSET_shared_bunchin_models_points_1_storage
};

NJS_VECTOR shared_bunchin_models_vectors_1_storage[24] = {
ASSET_shared_bunchin_models_vectors_1_storage
};

GJS_ARRAY shared_bunchin_models_vertex_arrays_1[3] = {
#include "assets/stg04D/shared_bunchin_models_vertex_arrays_1.inc"
    { shared_bunchin_models_vertex_arrays_1_fields_0(shared_bunchin_models_points_1_storage) },
    { shared_bunchin_models_vertex_arrays_1_fields_1(shared_bunchin_models_vectors_1_storage) },
    { shared_bunchin_models_vertex_arrays_1_fields_2(NULL) },
};

GJS_MATERIAL shared_bunchin_models_ginja_materials[7] = {
ASSET_shared_bunchin_models_ginja_materials
};

Uint8 shared_bunchin_models_bytes[160] __attribute__((aligned(32))) = {
ASSET_shared_bunchin_models_bytes
};

GJS_MESHSET shared_bunchin_models_mesh_sets_1[1] = {
#include "assets/stg04D/shared_bunchin_models_mesh_sets_1.inc"
    { shared_bunchin_models_mesh_sets_1_fields_0(shared_bunchin_models_ginja_materials, shared_bunchin_models_bytes) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg04D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(shared_bunchin_models_vertex_arrays_1, NULL, shared_bunchin_models_mesh_sets_1, NULL)
};

NJS_MATERIAL shared_bunchin_models_ninja_materials_storage[1] = {
ASSET_shared_bunchin_models_ninja_materials_storage
};

Sint16 shared_bunchin_models_signed_halfwords_7[22] = {
ASSET_shared_bunchin_models_signed_halfwords_7
};

NJS_MESHSET_GC24 shared_bunchin_models_mesh_sets_2[1] = {
#include "assets/stg04D/shared_bunchin_bunchin_models_mesh_sets_2.inc"
    { shared_bunchin_bunchin_models_mesh_sets_2_fields_0(shared_bunchin_models_signed_halfwords_7, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_bunchin_models_points_2_storage[8] = {
ASSET_shared_bunchin_models_points_2_storage
};

NJS_VECTOR shared_bunchin_models_vectors_2_storage[8] = {
ASSET_shared_bunchin_models_vectors_2_storage
};

NJS_MODEL shared_bunchin_models_ninja_models_1 = {
#include "assets/stg04D/shared_bunchin_models_ninja_models_1.inc"
    shared_bunchin_models_ninja_models_1_fields_0(shared_bunchin_models_points_2_storage, shared_bunchin_models_vectors_2_storage, (NJS_MESHSET*)&shared_bunchin_models_mesh_sets_2, shared_bunchin_models_ninja_materials_storage)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg04D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&shared_bunchin_models_ninja_models_1, NULL, NULL)
};

char shared_bunchin_models_archive_name_sikake_11_64[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME shared_bunchin_models_texture_names_3[1] = { { shared_bunchin_models_archive_name_sikake_11_64, 0x0u, 0x0u } };

NJS_TEXLIST BunchinSurfaceTextureList = { shared_bunchin_models_texture_names_3, 1 };

Sint16 shared_bunchin_models_signed_halfwords_8[302] = {
ASSET_shared_bunchin_models_signed_halfwords_8
};

CnkDiffuseStream36 shared_bunchin_models_cnk_diffuse_stream36_records = {
ASSET_shared_bunchin_models_cnk_diffuse_stream36_records
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg04D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&shared_bunchin_models_cnk_diffuse_stream36_records, shared_bunchin_models_signed_halfwords_8)
};

Sint16 shared_bunchin_models_signed_halfwords_9[16] = {
ASSET_shared_bunchin_models_signed_halfwords_9
};

CnkDiffuseStream4 shared_bunchin_models_cnk_diffuse_stream4_records = {
ASSET_shared_bunchin_models_cnk_diffuse_stream4_records
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg04D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&shared_bunchin_models_cnk_diffuse_stream4_records, shared_bunchin_models_signed_halfwords_9)
};
