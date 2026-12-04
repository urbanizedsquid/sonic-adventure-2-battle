#include "assets/stg20D/bunchin_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
size_assert(CnkDiffuseStream36, 588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);
extern char eggman_tails_sikake_01_128_label_3[14];
extern char eggman_tails_sikake_04_64_label_2[13];
extern NJS_TEXNAME eggman_tails_bunchin_models_texture_names_1[2];
#include <common/bunchin.h>
extern Sint16 eggman_tails_bunchin_models_signed_halfwords_1[202];
extern CnkNormalStream34 eggman_tails_bunchin_models_vertex_list_1;

extern NJS_TEXNAME eggman_tails_bunchin_models_texture_names_2[1];

extern Sint16 eggman_tails_bunchin_models_signed_halfwords_2[88];
extern CnkNormalStream24 eggman_tails_bunchin_models_vertex_list_2;

extern NJS_POINT3 eggman_tails_bunchin_models_points_1[24];
extern NJS_VECTOR eggman_tails_bunchin_models_vectors_1[24];
extern GJS_ARRAY eggman_tails_bunchin_models_vertex_arrays[3];
extern GJS_MATERIAL eggman_tails_bunchin_models_geometry_materials[7];
extern Uint8 eggman_tails_bunchin_models_geometry_meshes_1_display_list[160];
extern GJS_MESHSET eggman_tails_bunchin_models_geometry_meshes[1];

extern NJS_MATERIAL eggman_tails_bunchin_models_materials[1];
extern Sint16 eggman_tails_bunchin_models_model_meshes_1_indices[22];
extern NJS_MESHSET_GC24 eggman_tails_bunchin_models_model_meshes[1];
extern NJS_POINT3 eggman_tails_bunchin_models_points_2[8];
extern NJS_VECTOR eggman_tails_bunchin_models_vectors_2[8];
extern NJS_MODEL eggman_tails_bunchin_models_model;

extern char eggman_tails_sikake_11_64_label_2[13];
extern NJS_TEXNAME eggman_tails_bunchin_models_texture_names_3[1];

extern Sint16 eggman_tails_bunchin_models_signed_halfwords_3[302];
extern CnkDiffuseStream36 eggman_tails_bunchin_models_vertex_list_3;

extern Sint16 eggman_tails_bunchin_models_signed_halfwords_4[16];
extern CnkDiffuseStream4 eggman_tails_bunchin_models_vertex_list_4;

char eggman_tails_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eggman_tails_bunchin_models_texture_names_1[2] = {
#include "assets/stg20D/eggman_tails_bunchin_models_texture_names_1.inc"
    { eggman_tails_bunchin_models_texture_names_1_fields_0(eggman_tails_sikake_01_128_label_3) },
    { eggman_tails_bunchin_models_texture_names_1_fields_1(eggman_tails_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg20D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(eggman_tails_bunchin_models_texture_names_1)
};

Sint16 eggman_tails_bunchin_models_signed_halfwords_1[202] = {
ASSET_eggman_tails_bunchin_models_signed_halfwords_1
};

CnkNormalStream34 eggman_tails_bunchin_models_vertex_list_1 = {
ASSET_eggman_tails_bunchin_models_vertex_list_1
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg20D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&eggman_tails_bunchin_models_vertex_list_1, eggman_tails_bunchin_models_signed_halfwords_1)
};

NJS_TEXNAME eggman_tails_bunchin_models_texture_names_2[1] = {
#include "assets/stg20D/eggman_tails_bunchin_models_texture_names_2.inc"
    { eggman_tails_bunchin_models_texture_names_2_fields_0(eggman_tails_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg20D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(eggman_tails_bunchin_models_texture_names_2)
};

Sint16 eggman_tails_bunchin_models_signed_halfwords_2[88] = {
ASSET_eggman_tails_bunchin_models_signed_halfwords_2
};

CnkNormalStream24 eggman_tails_bunchin_models_vertex_list_2 = {
ASSET_eggman_tails_bunchin_models_vertex_list_2
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg20D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&eggman_tails_bunchin_models_vertex_list_2, eggman_tails_bunchin_models_signed_halfwords_2)
};

NJS_POINT3 eggman_tails_bunchin_models_points_1[24] = {
ASSET_eggman_tails_bunchin_models_points_1
};

NJS_VECTOR eggman_tails_bunchin_models_vectors_1[24] = {
ASSET_eggman_tails_bunchin_models_vectors_1
};

GJS_ARRAY eggman_tails_bunchin_models_vertex_arrays[3] = {
#include "assets/stg20D/eggman_tails_bunchin_models_vertex_arrays.inc"
    { eggman_tails_bunchin_models_vertex_arrays_fields_0(eggman_tails_bunchin_models_points_1) },
    { eggman_tails_bunchin_models_vertex_arrays_fields_1(eggman_tails_bunchin_models_vectors_1) },
    { eggman_tails_bunchin_models_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL eggman_tails_bunchin_models_geometry_materials[7] = {
ASSET_eggman_tails_bunchin_models_geometry_materials
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 eggman_tails_bunchin_models_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_eggman_tails_bunchin_models_geometry_meshes_1_display_list
};

GJS_MESHSET eggman_tails_bunchin_models_geometry_meshes[1] = {
#include "assets/stg20D/eggman_tails_bunchin_models_geometry_meshes.inc"
    { eggman_tails_bunchin_models_geometry_meshes_fields_0(eggman_tails_bunchin_models_geometry_materials, eggman_tails_bunchin_models_geometry_meshes_1_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg20D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(eggman_tails_bunchin_models_vertex_arrays, NULL, eggman_tails_bunchin_models_geometry_meshes, NULL)
};

NJS_MATERIAL eggman_tails_bunchin_models_materials[1] = {
ASSET_eggman_tails_bunchin_models_materials
};

Sint16 eggman_tails_bunchin_models_model_meshes_1_indices[22] = {
ASSET_eggman_tails_bunchin_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 eggman_tails_bunchin_models_model_meshes[1] = {
#include "assets/stg20D/eggman_tails_bunchin_models_model_meshes.inc"
    { eggman_tails_bunchin_models_model_meshes_fields_0(eggman_tails_bunchin_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eggman_tails_bunchin_models_points_2[8] = {
ASSET_eggman_tails_bunchin_models_points_2
};

NJS_VECTOR eggman_tails_bunchin_models_vectors_2[8] = {
ASSET_eggman_tails_bunchin_models_vectors_2
};

NJS_MODEL eggman_tails_bunchin_models_model = {
#include "assets/stg20D/eggman_tails_bunchin_models_model.inc"
    eggman_tails_bunchin_models_model_fields_0(eggman_tails_bunchin_models_points_2, eggman_tails_bunchin_models_vectors_2, (NJS_MESHSET*)&eggman_tails_bunchin_models_model_meshes, eggman_tails_bunchin_models_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg20D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&eggman_tails_bunchin_models_model, NULL, NULL)
};

char eggman_tails_sikake_11_64_label_2[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME eggman_tails_bunchin_models_texture_names_3[1] = {
#include "assets/stg20D/eggman_tails_bunchin_models_texture_names_3.inc"
    { eggman_tails_bunchin_models_texture_names_3_fields_0(eggman_tails_sikake_11_64_label_2) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg20D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(eggman_tails_bunchin_models_texture_names_3)
};

Sint16 eggman_tails_bunchin_models_signed_halfwords_3[302] = {
ASSET_eggman_tails_bunchin_models_signed_halfwords_3
};

CnkDiffuseStream36 eggman_tails_bunchin_models_vertex_list_3 = {
ASSET_eggman_tails_bunchin_models_vertex_list_3
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg20D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&eggman_tails_bunchin_models_vertex_list_3, eggman_tails_bunchin_models_signed_halfwords_3)
};

Sint16 eggman_tails_bunchin_models_signed_halfwords_4[16] = {
ASSET_eggman_tails_bunchin_models_signed_halfwords_4
};

CnkDiffuseStream4 eggman_tails_bunchin_models_vertex_list_4 = {
ASSET_eggman_tails_bunchin_models_vertex_list_4
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg20D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&eggman_tails_bunchin_models_vertex_list_4, eggman_tails_bunchin_models_signed_halfwords_4)
};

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
#include "common/bunchin.h"

extern NJS_TEXLIST eggman_tails_spring_texture_resources_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg20D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *eggman_tails_bunchin_models_texture_lists[5] = {
#include "assets/stg20D/eggman_tails_bunchin_models_texture_lists.inc"
    eggman_tails_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &eggman_tails_spring_texture_resources_texture_list, &BunchinSurfaceTextureList),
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
