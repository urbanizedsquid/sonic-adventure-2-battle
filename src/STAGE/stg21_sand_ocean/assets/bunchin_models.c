#include "assets/stg21D/bunchin_models.inc"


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
extern char sand_ocean_sikake_01_128_label_2[14];
extern char sand_ocean_sikake_04_64_label_2[13];
extern NJS_TEXNAME sand_ocean_bunchin_models_texture_names_1[2];
#include <common/bunchin.h>
extern Sint16 sand_ocean_bunchin_models_signed_halfwords_1[202];
extern CnkNormalStream34 sand_ocean_bunchin_models_vertex_commands_1;

extern NJS_TEXNAME sand_ocean_bunchin_models_texture_names_2[1];

extern Sint16 sand_ocean_bunchin_models_signed_halfwords_2[88];
extern CnkNormalStream24 sand_ocean_bunchin_models_vertex_commands_2;

extern NJS_POINT3 sand_ocean_bunchin_models_vertex_arrays_1_components[24];
extern NJS_VECTOR sand_ocean_bunchin_models_vertex_arrays_2_components[24];
extern GJS_ARRAY sand_ocean_bunchin_models_vertex_arrays[3];
extern GJS_MATERIAL sand_ocean_bunchin_models_geometry_meshes_1_materials[7];
extern Uint8 sand_ocean_bunchin_models_geometry_meshes_1_display_list[160];
extern GJS_MESHSET sand_ocean_bunchin_models_geometry_meshes[1];

extern NJS_MATERIAL sand_ocean_bunchin_models_ninja_materials[1];
extern Sint16 sand_ocean_bunchin_models_model_meshes_1_indices[22];
extern NJS_MESHSET_GC24 sand_ocean_bunchin_models_model_meshes[1];
extern NJS_POINT3 sand_ocean_bunchin_models_model_points[8];
extern NJS_VECTOR sand_ocean_bunchin_models_model_normals[8];
extern NJS_MODEL sand_ocean_bunchin_models_model;

extern char sand_ocean_sikake_11_64_label_2[13];
extern NJS_TEXNAME sand_ocean_bunchin_models_texture_names_3[1];

extern Sint16 sand_ocean_bunchin_models_signed_halfwords_3[302];
extern CnkDiffuseStream36 sand_ocean_bunchin_models_vertex_commands_3;

extern Sint16 sand_ocean_bunchin_models_signed_halfwords_4[16];
extern CnkDiffuseStream4 sand_ocean_bunchin_models_vertex_commands_4;

char sand_ocean_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char sand_ocean_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME sand_ocean_bunchin_models_texture_names_1[2] = {
#include "assets/stg21D/sand_ocean_bunchin_models_texture_names_1.inc"
    { sand_ocean_bunchin_models_texture_names_1_fields_0(sand_ocean_sikake_01_128_label_2) },
    { sand_ocean_bunchin_models_texture_names_1_fields_1(sand_ocean_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg21D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(sand_ocean_bunchin_models_texture_names_1)
};

Sint16 sand_ocean_bunchin_models_signed_halfwords_1[202] = {
ASSET_sand_ocean_bunchin_models_signed_halfwords_1
};

CnkNormalStream34 sand_ocean_bunchin_models_vertex_commands_1 = {
ASSET_sand_ocean_bunchin_models_vertex_commands_1
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg21D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&sand_ocean_bunchin_models_vertex_commands_1, sand_ocean_bunchin_models_signed_halfwords_1)
};

NJS_TEXNAME sand_ocean_bunchin_models_texture_names_2[1] = {
#include "assets/stg21D/sand_ocean_bunchin_models_texture_names_2.inc"
    { sand_ocean_bunchin_models_texture_names_2_fields_0(sand_ocean_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg21D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(sand_ocean_bunchin_models_texture_names_2)
};

Sint16 sand_ocean_bunchin_models_signed_halfwords_2[88] = {
ASSET_sand_ocean_bunchin_models_signed_halfwords_2
};

CnkNormalStream24 sand_ocean_bunchin_models_vertex_commands_2 = {
ASSET_sand_ocean_bunchin_models_vertex_commands_2
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg21D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&sand_ocean_bunchin_models_vertex_commands_2, sand_ocean_bunchin_models_signed_halfwords_2)
};

NJS_POINT3 sand_ocean_bunchin_models_vertex_arrays_1_components[24] = {
ASSET_sand_ocean_bunchin_models_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_bunchin_models_vertex_arrays_2_components[24] = {
ASSET_sand_ocean_bunchin_models_vertex_arrays_2_components
};

GJS_ARRAY sand_ocean_bunchin_models_vertex_arrays[3] = {
#include "assets/stg21D/sand_ocean_bunchin_models_vertex_arrays.inc"
    { sand_ocean_bunchin_models_vertex_arrays_fields_0(sand_ocean_bunchin_models_vertex_arrays_1_components) },
    { sand_ocean_bunchin_models_vertex_arrays_fields_1(sand_ocean_bunchin_models_vertex_arrays_2_components) },
    { sand_ocean_bunchin_models_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL sand_ocean_bunchin_models_geometry_meshes_1_materials[7] = {
ASSET_sand_ocean_bunchin_models_geometry_meshes_1_materials
};

Uint8 sand_ocean_bunchin_models_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_sand_ocean_bunchin_models_geometry_meshes_1_display_list
};

GJS_MESHSET sand_ocean_bunchin_models_geometry_meshes[1] = {
#include "assets/stg21D/sand_ocean_bunchin_models_geometry_meshes.inc"
    { sand_ocean_bunchin_models_geometry_meshes_fields_0(sand_ocean_bunchin_models_geometry_meshes_1_materials, sand_ocean_bunchin_models_geometry_meshes_1_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg21D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(sand_ocean_bunchin_models_vertex_arrays, NULL, sand_ocean_bunchin_models_geometry_meshes, NULL)
};

NJS_MATERIAL sand_ocean_bunchin_models_ninja_materials[1] = {
ASSET_sand_ocean_bunchin_models_ninja_materials
};

Sint16 sand_ocean_bunchin_models_model_meshes_1_indices[22] = {
ASSET_sand_ocean_bunchin_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 sand_ocean_bunchin_models_model_meshes[1] = {
#include "assets/stg21D/sand_ocean_bunchin_models_model_meshes.inc"
    { sand_ocean_bunchin_models_model_meshes_fields_0(sand_ocean_bunchin_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_bunchin_models_model_points[8] = {
ASSET_sand_ocean_bunchin_models_model_points
};

NJS_VECTOR sand_ocean_bunchin_models_model_normals[8] = {
ASSET_sand_ocean_bunchin_models_model_normals
};

NJS_MODEL sand_ocean_bunchin_models_model = {
#include "assets/stg21D/sand_ocean_bunchin_models_model.inc"
    sand_ocean_bunchin_models_model_fields_0(sand_ocean_bunchin_models_model_points, sand_ocean_bunchin_models_model_normals, (NJS_MESHSET*)&sand_ocean_bunchin_models_model_meshes, sand_ocean_bunchin_models_ninja_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg21D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&sand_ocean_bunchin_models_model, NULL, NULL)
};

char sand_ocean_sikake_11_64_label_2[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME sand_ocean_bunchin_models_texture_names_3[1] = {
#include "assets/stg21D/sand_ocean_bunchin_models_texture_names_3.inc"
    { sand_ocean_bunchin_models_texture_names_3_fields_0(sand_ocean_sikake_11_64_label_2) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg21D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(sand_ocean_bunchin_models_texture_names_3)
};

Sint16 sand_ocean_bunchin_models_signed_halfwords_3[302] = {
ASSET_sand_ocean_bunchin_models_signed_halfwords_3
};

CnkDiffuseStream36 sand_ocean_bunchin_models_vertex_commands_3 = {
ASSET_sand_ocean_bunchin_models_vertex_commands_3
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg21D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&sand_ocean_bunchin_models_vertex_commands_3, sand_ocean_bunchin_models_signed_halfwords_3)
};

Sint16 sand_ocean_bunchin_models_signed_halfwords_4[16] = {
ASSET_sand_ocean_bunchin_models_signed_halfwords_4
};

CnkDiffuseStream4 sand_ocean_bunchin_models_vertex_commands_4 = {
ASSET_sand_ocean_bunchin_models_vertex_commands_4
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg21D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&sand_ocean_bunchin_models_vertex_commands_4, sand_ocean_bunchin_models_signed_halfwords_4)
};

#include "common/bunchin.h"

extern NJS_TEXLIST DustTextureList;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg21D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *sand_ocean_bunchin_models_texture_lists[5] = {
#include "assets/stg21D/sand_ocean_bunchin_models_texture_lists.inc"
    sand_ocean_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &DustTextureList, &BunchinSurfaceTextureList),
};

f32 BunchinRiseSpeed =
ASSET_BunchinRiseSpeed
;
f32 BunchinGravity =
ASSET_BunchinGravity
;
f32 BunchinFallDamping =
ASSET_BunchinFallDamping
;
f32 BunchinBounceDamping =
ASSET_BunchinBounceDamping
;
f32 BunchinSpringStrength =
ASSET_BunchinSpringStrength
;

CCL_INFO BunchinCollisionInfo[3] = {
ASSET_BunchinCollisionInfo
};

f32 BunchinDustDensity =
ASSET_BunchinDustDensity
;
f32 BunchinDustSpeed =
ASSET_BunchinDustSpeed
;
f32 BunchinDustSize =
ASSET_BunchinDustSize
;
u32 BunchinWaitFrames =
ASSET_BunchinWaitFrames
;
u32 BunchinImpactVolume =
ASSET_BunchinImpactVolume
;
u32 BunchinPulseStep =
ASSET_BunchinPulseStep
;
