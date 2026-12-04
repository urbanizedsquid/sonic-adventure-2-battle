#include "assets/stg28D/bunchin_shapes_and_effects.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/model_render_info.h"
#include "common/bunchin.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX11(v0,v1) v0,v1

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

extern NJS_TEXLIST DustTextureList;

char pyramid_cave_sikake_01_128_label_3[14] __attribute__((aligned(32))) = "sikake_01_128";

char pyramid_cave_sikake_04_64_label_2[13] = {
ASSET_pyramid_cave_sikake_04_64_label_2
};

NJS_TEXNAME pyramid_cave_bunchin_shapes_and_effects_texture_names_1[2] = {
#include "assets/stg28D/pyramid_cave_bunchin_shapes_and_effects_texture_names_1.inc"
    { pyramid_cave_bunchin_shapes_and_effects_texture_names_1_fields_0(pyramid_cave_sikake_01_128_label_3) },
    { pyramid_cave_bunchin_shapes_and_effects_texture_names_1_fields_1(pyramid_cave_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg28D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(pyramid_cave_bunchin_shapes_and_effects_texture_names_1)
};

Sint16 pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_1[202] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_1
};

CnkNormalStream34 pyramid_cave_bunchin_shapes_and_effects_vertex_list_1 = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_vertex_list_1
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg28D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&pyramid_cave_bunchin_shapes_and_effects_vertex_list_1, pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_1)
};

NJS_TEXNAME pyramid_cave_bunchin_shapes_and_effects_texture_names_2[1] = {
#include "assets/stg28D/pyramid_cave_bunchin_shapes_and_effects_texture_names_2.inc"
    { pyramid_cave_bunchin_shapes_and_effects_texture_names_2_fields_0(pyramid_cave_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg28D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(pyramid_cave_bunchin_shapes_and_effects_texture_names_2)
};

Sint16 pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_2[88] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_2
};

CnkNormalStream24 pyramid_cave_bunchin_shapes_and_effects_vertex_list_2 = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_vertex_list_2
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg28D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&pyramid_cave_bunchin_shapes_and_effects_vertex_list_2, pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_2)
};

NJS_POINT3 pyramid_cave_bunchin_shapes_and_effects_points_1[24] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_points_1
};

NJS_VECTOR pyramid_cave_bunchin_shapes_and_effects_vectors_1[24] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_vectors_1
};

GJS_ARRAY pyramid_cave_bunchin_shapes_and_effects_vertex_arrays[3] = {
#include "assets/stg28D/pyramid_cave_bunchin_shapes_and_effects_vertex_arrays.inc"
    { pyramid_cave_bunchin_shapes_and_effects_vertex_arrays_fields_0(pyramid_cave_bunchin_shapes_and_effects_points_1) },
    { pyramid_cave_bunchin_shapes_and_effects_vertex_arrays_fields_1(pyramid_cave_bunchin_shapes_and_effects_vectors_1) },
    { pyramid_cave_bunchin_shapes_and_effects_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL pyramid_cave_bunchin_shapes_and_effects_geometry_materials[7] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_geometry_materials
};

Uint8 pyramid_cave_bunchin_shapes_and_effects_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_geometry_meshes_1_display_list
};

GJS_MESHSET pyramid_cave_bunchin_shapes_and_effects_geometry_meshes[1] = {
#include "assets/stg28D/pyramid_cave_bunchin_shapes_and_effects_geometry_meshes.inc"
    { pyramid_cave_bunchin_shapes_and_effects_geometry_meshes_fields_0(pyramid_cave_bunchin_shapes_and_effects_geometry_materials, pyramid_cave_bunchin_shapes_and_effects_geometry_meshes_1_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg28D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(pyramid_cave_bunchin_shapes_and_effects_vertex_arrays, NULL, pyramid_cave_bunchin_shapes_and_effects_geometry_meshes, NULL)
};

NJS_MATERIAL pyramid_cave_bunchin_shapes_and_effects_materials[1] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_materials
};

Sint16 pyramid_cave_bunchin_shapes_and_effects_model_meshes_1_indices[22] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_bunchin_shapes_and_effects_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_bunchin_shapes_and_effects_model_meshes.inc"
    { pyramid_cave_bunchin_shapes_and_effects_model_meshes_fields_0(pyramid_cave_bunchin_shapes_and_effects_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_bunchin_shapes_and_effects_points_2[8] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_points_2
};

NJS_VECTOR pyramid_cave_bunchin_shapes_and_effects_vectors_2[8] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_vectors_2
};

NJS_MODEL pyramid_cave_bunchin_shapes_and_effects_model = {
#include "assets/stg28D/pyramid_cave_bunchin_shapes_and_effects_model.inc"
    pyramid_cave_bunchin_shapes_and_effects_model_fields_0(pyramid_cave_bunchin_shapes_and_effects_points_2, pyramid_cave_bunchin_shapes_and_effects_vectors_2, (NJS_MESHSET*)&pyramid_cave_bunchin_shapes_and_effects_model_meshes, pyramid_cave_bunchin_shapes_and_effects_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg28D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&pyramid_cave_bunchin_shapes_and_effects_model, NULL, NULL)
};

char pyramid_cave_sikake_11_64_label_2[13] = {
ASSET_pyramid_cave_sikake_11_64_label_2
};

NJS_TEXNAME pyramid_cave_bunchin_shapes_and_effects_texture_names_3[1] = {
#include "assets/stg28D/pyramid_cave_bunchin_shapes_and_effects_texture_names_3.inc"
    { pyramid_cave_bunchin_shapes_and_effects_texture_names_3_fields_0(pyramid_cave_sikake_11_64_label_2) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg28D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(pyramid_cave_bunchin_shapes_and_effects_texture_names_3)
};

Sint16 pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_3[302] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_3
};

CnkDiffuseStream36 pyramid_cave_bunchin_shapes_and_effects_vertex_list_3 = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_vertex_list_3
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg28D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&pyramid_cave_bunchin_shapes_and_effects_vertex_list_3, pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_3)
};

Sint16 pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_4[16] = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_4
};

CnkDiffuseStream4 pyramid_cave_bunchin_shapes_and_effects_vertex_list_4 = {
ASSET_pyramid_cave_bunchin_shapes_and_effects_vertex_list_4
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg28D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&pyramid_cave_bunchin_shapes_and_effects_vertex_list_4, pyramid_cave_bunchin_shapes_and_effects_signed_halfwords_4)
};

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg28D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *pyramid_cave_bunchin_shapes_and_effects_texture_lists[5] = {
#include "assets/stg28D/pyramid_cave_bunchin_shapes_and_effects_texture_lists.inc"
    pyramid_cave_bunchin_shapes_and_effects_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &DustTextureList, &BunchinSurfaceTextureList),
};

Float BunchinRiseSpeed =
ASSET_BunchinRiseSpeed
;

Float BunchinGravity =
ASSET_BunchinGravity
;

Float BunchinFallDamping =
ASSET_BunchinFallDamping
;

Float BunchinBounceDamping =
ASSET_BunchinBounceDamping
;

Float BunchinSpringStrength =
ASSET_BunchinSpringStrength
;

CCL_INFO BunchinCollisionInfo[3] = {
ASSET_BunchinCollisionInfo
};

Float BunchinDustDensity =
ASSET_BunchinDustDensity
;

Float BunchinDustSpeed =
ASSET_BunchinDustSpeed
;

Float BunchinDustSize =
ASSET_BunchinDustSize
;

Uint32 BunchinWaitFrames =
ASSET_BunchinWaitFrames
;

Uint32 BunchinImpactVolume =
ASSET_BunchinImpactVolume
;

Uint32 BunchinPulseStep =
ASSET_BunchinPulseStep
;
