#include "assets/stg22D/bunchin_models.inc"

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
extern char crazy_gadget_sikake_01_128_label_3[14];
extern char crazy_gadget_sikake_04_64_label_2[13];
extern NJS_TEXNAME crazy_gadget_bunchin_models_texture_names_1[2];
#include <common/bunchin.h>
extern Sint16 crazy_gadget_bunchin_models_signed_halfwords_1[202];
extern CnkNormalStream34 crazy_gadget_bunchin_models_vertex_list_1;

extern NJS_TEXNAME crazy_gadget_bunchin_models_texture_names_2[1];

extern Sint16 crazy_gadget_bunchin_models_signed_halfwords_2[88];
extern CnkNormalStream24 crazy_gadget_bunchin_models_vertex_list_2;

extern NJS_POINT3 crazy_gadget_bunchin_models_points_1[24];
extern NJS_VECTOR crazy_gadget_bunchin_models_vectors_1[24];
extern GJS_ARRAY crazy_gadget_bunchin_models_vertex_arrays[3];
extern GJS_MATERIAL crazy_gadget_bunchin_models_geometry_materials[7];
extern Uint8 crazy_gadget_bunchin_models_geometry_meshes_1_display_list[160];
extern GJS_MESHSET crazy_gadget_bunchin_models_geometry_meshes[1];

extern NJS_MATERIAL crazy_gadget_bunchin_models_materials[1];
extern Sint16 crazy_gadget_bunchin_models_model_meshes_1_indices[22];
extern NJS_MESHSET_GC24 crazy_gadget_bunchin_models_model_meshes[1];
extern NJS_POINT3 crazy_gadget_bunchin_models_points_2[8];
extern NJS_VECTOR crazy_gadget_bunchin_models_vectors_2[8];
extern NJS_MODEL crazy_gadget_bunchin_models_model;

extern char crazy_gadget_sikake_11_64_label_2[13];
extern NJS_TEXNAME crazy_gadget_bunchin_models_texture_names_3[1];

extern Sint16 crazy_gadget_bunchin_models_signed_halfwords_3[302];
extern CnkDiffuseStream36 crazy_gadget_bunchin_models_vertex_list_3;

extern Sint16 crazy_gadget_bunchin_models_signed_halfwords_4[16];
extern CnkDiffuseStream4 crazy_gadget_bunchin_models_vertex_list_4;

char crazy_gadget_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char crazy_gadget_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME crazy_gadget_bunchin_models_texture_names_1[2] = {
#include "assets/stg22D/crazy_gadget_bunchin_models_texture_names_1.inc"
    { crazy_gadget_bunchin_models_texture_names_1_fields_0(crazy_gadget_sikake_01_128_label_3) },
    { crazy_gadget_bunchin_models_texture_names_1_fields_1(crazy_gadget_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg22D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(crazy_gadget_bunchin_models_texture_names_1)
};

Sint16 crazy_gadget_bunchin_models_signed_halfwords_1[202] = {
ASSET_crazy_gadget_bunchin_models_signed_halfwords_1
};

CnkNormalStream34 crazy_gadget_bunchin_models_vertex_list_1 = {
ASSET_crazy_gadget_bunchin_models_vertex_list_1
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg22D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&crazy_gadget_bunchin_models_vertex_list_1, crazy_gadget_bunchin_models_signed_halfwords_1)
};

NJS_TEXNAME crazy_gadget_bunchin_models_texture_names_2[1] = {
#include "assets/stg22D/crazy_gadget_bunchin_models_texture_names_2.inc"
    { crazy_gadget_bunchin_models_texture_names_2_fields_0(crazy_gadget_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg22D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(crazy_gadget_bunchin_models_texture_names_2)
};

Sint16 crazy_gadget_bunchin_models_signed_halfwords_2[88] = {
ASSET_crazy_gadget_bunchin_models_signed_halfwords_2
};

CnkNormalStream24 crazy_gadget_bunchin_models_vertex_list_2 = {
ASSET_crazy_gadget_bunchin_models_vertex_list_2
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg22D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&crazy_gadget_bunchin_models_vertex_list_2, crazy_gadget_bunchin_models_signed_halfwords_2)
};

NJS_POINT3 crazy_gadget_bunchin_models_points_1[24] = {
ASSET_crazy_gadget_bunchin_models_points_1
};

NJS_VECTOR crazy_gadget_bunchin_models_vectors_1[24] = {
ASSET_crazy_gadget_bunchin_models_vectors_1
};

GJS_ARRAY crazy_gadget_bunchin_models_vertex_arrays[3] = {
#include "assets/stg22D/crazy_gadget_bunchin_models_vertex_arrays.inc"
    { crazy_gadget_bunchin_models_vertex_arrays_fields_0(crazy_gadget_bunchin_models_points_1) },
    { crazy_gadget_bunchin_models_vertex_arrays_fields_1(crazy_gadget_bunchin_models_vectors_1) },
    { crazy_gadget_bunchin_models_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL crazy_gadget_bunchin_models_geometry_materials[7] = {
ASSET_crazy_gadget_bunchin_models_geometry_materials
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 crazy_gadget_bunchin_models_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_bunchin_models_geometry_meshes_1_display_list
};

GJS_MESHSET crazy_gadget_bunchin_models_geometry_meshes[1] = {
#include "assets/stg22D/crazy_gadget_bunchin_models_geometry_meshes.inc"
    { crazy_gadget_bunchin_models_geometry_meshes_fields_0(crazy_gadget_bunchin_models_geometry_materials, crazy_gadget_bunchin_models_geometry_meshes_1_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg22D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(crazy_gadget_bunchin_models_vertex_arrays, NULL, crazy_gadget_bunchin_models_geometry_meshes, NULL)
};

NJS_MATERIAL crazy_gadget_bunchin_models_materials[1] = {
ASSET_crazy_gadget_bunchin_models_materials
};

Sint16 crazy_gadget_bunchin_models_model_meshes_1_indices[22] = {
ASSET_crazy_gadget_bunchin_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 crazy_gadget_bunchin_models_model_meshes[1] = {
#include "assets/stg22D/crazy_gadget_bunchin_models_model_meshes.inc"
    { crazy_gadget_bunchin_models_model_meshes_fields_0(crazy_gadget_bunchin_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_bunchin_models_points_2[8] = {
ASSET_crazy_gadget_bunchin_models_points_2
};

NJS_VECTOR crazy_gadget_bunchin_models_vectors_2[8] = {
ASSET_crazy_gadget_bunchin_models_vectors_2
};

NJS_MODEL crazy_gadget_bunchin_models_model = {
#include "assets/stg22D/crazy_gadget_bunchin_models_model.inc"
    crazy_gadget_bunchin_models_model_fields_0(crazy_gadget_bunchin_models_points_2, crazy_gadget_bunchin_models_vectors_2, (NJS_MESHSET*)&crazy_gadget_bunchin_models_model_meshes, crazy_gadget_bunchin_models_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg22D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&crazy_gadget_bunchin_models_model, NULL, NULL)
};

char crazy_gadget_sikake_11_64_label_2[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME crazy_gadget_bunchin_models_texture_names_3[1] = {
#include "assets/stg22D/crazy_gadget_bunchin_models_texture_names_3.inc"
    { crazy_gadget_bunchin_models_texture_names_3_fields_0(crazy_gadget_sikake_11_64_label_2) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg22D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(crazy_gadget_bunchin_models_texture_names_3)
};

Sint16 crazy_gadget_bunchin_models_signed_halfwords_3[302] = {
ASSET_crazy_gadget_bunchin_models_signed_halfwords_3
};

CnkDiffuseStream36 crazy_gadget_bunchin_models_vertex_list_3 = {
ASSET_crazy_gadget_bunchin_models_vertex_list_3
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg22D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&crazy_gadget_bunchin_models_vertex_list_3, crazy_gadget_bunchin_models_signed_halfwords_3)
};

Sint16 crazy_gadget_bunchin_models_signed_halfwords_4[16] = {
ASSET_crazy_gadget_bunchin_models_signed_halfwords_4
};

CnkDiffuseStream4 crazy_gadget_bunchin_models_vertex_list_4 = {
ASSET_crazy_gadget_bunchin_models_vertex_list_4
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg22D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&crazy_gadget_bunchin_models_vertex_list_4, crazy_gadget_bunchin_models_signed_halfwords_4)
};

#include <common/bunchin.h>

extern NJS_TEXLIST crazy_gadget_dust_texture_list;
BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg22D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};
NJS_TEXLIST *crazy_gadget_bunchin_models_texture_lists[5] = {
#include "assets/stg22D/crazy_gadget_bunchin_models_texture_lists.inc"
    crazy_gadget_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &crazy_gadget_dust_texture_list, &BunchinSurfaceTextureList),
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
