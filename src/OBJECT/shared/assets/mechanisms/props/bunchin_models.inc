#include "assets/stg07D/bunchin_models.inc"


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
extern char shared_bunchin_models_sikake_01_128_label[14];
extern char shared_bunchin_models_sikake_04_64_label[13];
extern NJS_TEXNAME shared_bunchin_models_texture_names_4[2];
extern NJS_TEXLIST BunchinMainTextureList;
extern Sint16 shared_bunchin_models_signed_halfwords_10[202];
extern CnkNormalStream34 shared_bunchin_models_vertex_commands_1;
extern NJS_CNK_MODEL BunchinTopChunkModel;
extern NJS_TEXNAME shared_bunchin_models_texture_names_5[1];
extern NJS_TEXLIST BunchinFrameTextureList;
extern Sint16 shared_bunchin_models_signed_halfwords_11[88];
extern CnkNormalStream24 shared_bunchin_models_vertex_commands_2;
extern NJS_CNK_MODEL BunchinFrameChunkModel;
extern NJS_POINT3 shared_bunchin_models_points_1[24];
extern NJS_VECTOR shared_bunchin_models_vectors_1[24];
extern GJS_ARRAY shared_bunchin_models_vertex_arrays_2[3];
extern GJS_MATERIAL shared_bunchin_models_ginja_materials_group_2[7];
extern Uint8 shared_bunchin_models_mesh_sets_3_mesh_entry_00_display_list[160];
extern GJS_MESHSET shared_bunchin_models_mesh_sets_3[1];
extern GJS_MODEL BunchinShadowGinjaModel;
extern NJS_MATERIAL shared_bunchin_models_ninja_materials[1];
extern Sint16 shared_bunchin_models_indices[22];
extern NJS_MESHSET_GC24 shared_bunchin_models_mesh_sets_4[1];
extern NJS_POINT3 shared_bunchin_models_points_2[8];
extern NJS_VECTOR shared_bunchin_models_vectors_2[8];
extern NJS_MODEL shared_bunchin_models_ninja_models_2;
extern NJS_OBJECT BunchinMobileObjectTemplate;
extern char shared_bunchin_models_sikake_11_64_label[13];
extern NJS_TEXNAME shared_bunchin_models_texture_names_6[1];
extern NJS_TEXLIST BunchinSurfaceTextureList;
extern Sint16 shared_bunchin_models_signed_halfwords_12[302];
extern CnkDiffuseStream36 shared_bunchin_models_vertex_commands_3;
extern NJS_CNK_MODEL BunchinLowerSurfaceModel;
extern Sint16 shared_bunchin_models_signed_halfwords_13[16];
extern CnkDiffuseStream4 shared_bunchin_models_vertex_commands_4;
extern NJS_CNK_MODEL BunchinUpperSurfaceModel;

char shared_bunchin_models_sikake_01_128_label[14] = "sikake_01_128";

char shared_bunchin_models_sikake_04_64_label[13] = "sikake_04_64";

NJS_TEXNAME shared_bunchin_models_texture_names_4[2] = { { shared_bunchin_models_sikake_01_128_label, 0x0u, 0x0u }, { shared_bunchin_models_sikake_04_64_label, 0x0u, 0x0u } };

NJS_TEXLIST BunchinMainTextureList = { shared_bunchin_models_texture_names_4, 2 };

Sint16 shared_bunchin_models_signed_halfwords_10[202] = {
ASSET_shared_bunchin_models_signed_halfwords_10
};

CnkNormalStream34 shared_bunchin_models_vertex_commands_1 = {
ASSET_shared_bunchin_models_vertex_commands_1
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg07D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&shared_bunchin_models_vertex_commands_1, shared_bunchin_models_signed_halfwords_10)
};

NJS_TEXNAME shared_bunchin_models_texture_names_5[1] = { { shared_bunchin_models_sikake_04_64_label, 0x0u, 0x0u } };

NJS_TEXLIST BunchinFrameTextureList = { shared_bunchin_models_texture_names_5, 1 };

Sint16 shared_bunchin_models_signed_halfwords_11[88] = {
ASSET_shared_bunchin_models_signed_halfwords_11
};

CnkNormalStream24 shared_bunchin_models_vertex_commands_2 = {
ASSET_shared_bunchin_models_vertex_commands_2
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg07D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&shared_bunchin_models_vertex_commands_2, shared_bunchin_models_signed_halfwords_11)
};

NJS_POINT3 shared_bunchin_models_points_1[24] = {
ASSET_shared_bunchin_models_points_1
};

NJS_VECTOR shared_bunchin_models_vectors_1[24] = {
ASSET_shared_bunchin_models_vectors_1
};

GJS_ARRAY shared_bunchin_models_vertex_arrays_2[3] = {
#include "assets/stg07D/shared_bunchin_models_vertex_arrays_2.inc"
    { shared_bunchin_models_vertex_arrays_2_fields_0(shared_bunchin_models_points_1) },
    { shared_bunchin_models_vertex_arrays_2_fields_1(shared_bunchin_models_vectors_1) },
    { shared_bunchin_models_vertex_arrays_2_fields_2(NULL) },
};

GJS_MATERIAL shared_bunchin_models_ginja_materials_group_2[7] = {
ASSET_shared_bunchin_models_ginja_materials_group_2
};

Uint8 shared_bunchin_models_mesh_sets_3_mesh_entry_00_display_list[160] __attribute__((aligned(32))) = {
ASSET_shared_bunchin_models_display_list_copy_1
};

GJS_MESHSET shared_bunchin_models_mesh_sets_3[1] = {
#include "assets/stg07D/shared_bunchin_models_mesh_sets_3.inc"
    { shared_bunchin_models_mesh_sets_3_fields_0(shared_bunchin_models_ginja_materials_group_2, shared_bunchin_models_mesh_sets_3_mesh_entry_00_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg07D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(shared_bunchin_models_vertex_arrays_2, NULL, shared_bunchin_models_mesh_sets_3, NULL)
};

NJS_MATERIAL shared_bunchin_models_ninja_materials[1] = {
ASSET_shared_bunchin_models_ninja_materials
};

Sint16 shared_bunchin_models_indices[22] = {
ASSET_shared_bunchin_models_indices
};

NJS_MESHSET_GC24 shared_bunchin_models_mesh_sets_4[1] = {
#include "assets/stg07D/shared_bunchin_bunchin_models_mesh_sets_4.inc"
    { shared_bunchin_bunchin_models_mesh_sets_4_fields_0(shared_bunchin_models_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_bunchin_models_points_2[8] = {
ASSET_shared_bunchin_models_points_2
};

NJS_VECTOR shared_bunchin_models_vectors_2[8] = {
ASSET_shared_bunchin_models_vectors_2
};

NJS_MODEL shared_bunchin_models_ninja_models_2 = {
#include "assets/stg07D/shared_bunchin_models_ninja_models_2.inc"
    shared_bunchin_models_ninja_models_2_fields_0(shared_bunchin_models_points_2, shared_bunchin_models_vectors_2, (NJS_MESHSET*)&shared_bunchin_models_mesh_sets_4, shared_bunchin_models_ninja_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg07D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&shared_bunchin_models_ninja_models_2, NULL, NULL)
};

char shared_bunchin_models_sikake_11_64_label[13] = "sikake_11_64";

NJS_TEXNAME shared_bunchin_models_texture_names_6[1] = { { shared_bunchin_models_sikake_11_64_label, 0x0u, 0x0u } };

NJS_TEXLIST BunchinSurfaceTextureList = { shared_bunchin_models_texture_names_6, 1 };

Sint16 shared_bunchin_models_signed_halfwords_12[302] = {
ASSET_shared_bunchin_models_signed_halfwords_12
};

CnkDiffuseStream36 shared_bunchin_models_vertex_commands_3 = {
ASSET_shared_bunchin_models_vertex_commands_3
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg07D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&shared_bunchin_models_vertex_commands_3, shared_bunchin_models_signed_halfwords_12)
};

Sint16 shared_bunchin_models_signed_halfwords_13[16] = {
ASSET_shared_bunchin_models_signed_halfwords_13
};

CnkDiffuseStream4 shared_bunchin_models_vertex_commands_4 = {
ASSET_shared_bunchin_models_vertex_commands_4
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg07D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&shared_bunchin_models_vertex_commands_4, shared_bunchin_models_signed_halfwords_13)
};
