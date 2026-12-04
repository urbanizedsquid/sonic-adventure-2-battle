#include "assets/stg41D/bunchin_models.inc"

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
extern char BunchinMainSikake01128TextureName[14];
extern char BunchinMainFrameSikake0464TextureName[13];
extern NJS_TEXNAME BunchinMainTextureNames[2];
#include <common/bunchin.h>
extern Sint16 shared_bunchin_models_signed_halfwords_1[202];
extern CnkNormalStream34 BunchinTopVertexCommands;

extern NJS_TEXNAME BunchinFrameTextureNames[1];

extern Sint16 shared_bunchin_models_signed_halfwords_2[88];
extern CnkNormalStream24 BunchinFrameVertexCommands;

extern NJS_POINT3 BunchinShadowGinjaPoints[24];
extern NJS_VECTOR BunchinShadowGinjaNormals[24];
extern GJS_ARRAY shared_bunchin_models_vertex_arrays_copy[3];
extern GJS_MATERIAL shared_bunchin_mesh_materials[7];
extern Uint8 BunchinShadowGinjaDisplayList[160];
extern GJS_MESHSET BunchinShadowGinjaMeshSets[1];

extern NJS_MATERIAL shared_bunchin_models_ninja_materials_copy[1];
extern Sint16 shared_bunchin_models_indices_copy[22];
extern NJS_MESHSET_GC24 BunchinMobileBasicMeshSets[1];
extern NJS_POINT3 BunchinMobileBasicPoints[8];
extern NJS_VECTOR BunchinMobileBasicNormals[8];
extern NJS_MODEL shared_bunchin_models_ninja_models_copy;

extern char BunchinSurfaceSikake1164TextureName[13];
extern NJS_TEXNAME BunchinSurfaceTextureNames[1];

extern Sint16 shared_bunchin_models_signed_halfwords_3[302];
extern CnkDiffuseStream36 BunchinLowerSurfaceVertexCommands;

extern Sint16 shared_bunchin_models_signed_halfwords_4[16];
extern CnkDiffuseStream4 BunchinUpperSurfaceVertexCommands;

char BunchinMainSikake01128TextureName[14] __attribute__((aligned(4))) = "sikake_01_128";

char BunchinMainFrameSikake0464TextureName[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME BunchinMainTextureNames[2] = {
#include "assets/stg41D/shared_bunchin_models_texture_names_copy_1.inc"
    { shared_bunchin_models_texture_names_copy_1_fields_0(BunchinMainSikake01128TextureName) },
    { shared_bunchin_models_texture_names_copy_1_fields_1(BunchinMainFrameSikake0464TextureName) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg41D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(BunchinMainTextureNames)
};

Sint16 shared_bunchin_models_signed_halfwords_1[202] = {
ASSET_shared_bunchin_models_signed_halfwords_1
};

CnkNormalStream34 BunchinTopVertexCommands = {
ASSET_shared_bunchin_models_vertex_commands_copy_1
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg41D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&BunchinTopVertexCommands, shared_bunchin_models_signed_halfwords_1)
};

NJS_TEXNAME BunchinFrameTextureNames[1] = {
#include "assets/stg41D/shared_bunchin_models_texture_names_copy_2.inc"
    { shared_bunchin_models_texture_names_copy_2_fields_0(BunchinMainFrameSikake0464TextureName) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg41D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(BunchinFrameTextureNames)
};

Sint16 shared_bunchin_models_signed_halfwords_2[88] = {
ASSET_shared_bunchin_models_signed_halfwords_2
};

CnkNormalStream24 BunchinFrameVertexCommands = {
ASSET_shared_bunchin_models_vertex_commands_copy_2
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg41D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&BunchinFrameVertexCommands, shared_bunchin_models_signed_halfwords_2)
};

NJS_POINT3 BunchinShadowGinjaPoints[24] = {
ASSET_shared_bunchin_models_points_copy_1
};

NJS_VECTOR BunchinShadowGinjaNormals[24] = {
ASSET_shared_bunchin_models_vectors_copy_1
};

GJS_ARRAY shared_bunchin_models_vertex_arrays_copy[3] = {
#include "assets/stg41D/shared_bunchin_models_vertex_arrays_copy.inc"
    { shared_bunchin_models_vertex_arrays_copy_fields_0(BunchinShadowGinjaPoints) },
    { shared_bunchin_models_vertex_arrays_copy_fields_1(BunchinShadowGinjaNormals) },
    { shared_bunchin_models_vertex_arrays_copy_fields_2(NULL) },
};

GJS_MATERIAL shared_bunchin_mesh_materials[7] = {
ASSET_shared_bunchin_mesh_materials
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 BunchinShadowGinjaDisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_bunchin_models_display_list_copy_2
};

GJS_MESHSET BunchinShadowGinjaMeshSets[1] = {
#include "assets/stg41D/shared_bunchin_models_mesh_sets_copy_1.inc"
    { shared_bunchin_models_mesh_sets_copy_1_fields_0(shared_bunchin_mesh_materials, BunchinShadowGinjaDisplayList) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg41D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(shared_bunchin_models_vertex_arrays_copy, NULL, BunchinShadowGinjaMeshSets, NULL)
};

NJS_MATERIAL shared_bunchin_models_ninja_materials_copy[1] = {
ASSET_shared_bunchin_models_ninja_materials_copy
};

Sint16 shared_bunchin_models_indices_copy[22] = {
ASSET_shared_bunchin_models_indices_copy
};

NJS_MESHSET_GC24 BunchinMobileBasicMeshSets[1] = {
#include "assets/stg41D/shared_bunchin_models_mesh_sets_copy_2.inc"
    { shared_bunchin_models_mesh_sets_copy_2_fields_0(shared_bunchin_models_indices_copy, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 BunchinMobileBasicPoints[8] = {
ASSET_shared_bunchin_models_points_copy_2
};

NJS_VECTOR BunchinMobileBasicNormals[8] = {
ASSET_shared_bunchin_models_vectors_copy_2
};

NJS_MODEL shared_bunchin_models_ninja_models_copy = {
#include "assets/stg41D/shared_bunchin_models_ninja_models_copy.inc"
    shared_bunchin_models_ninja_models_copy_fields_0(BunchinMobileBasicPoints, BunchinMobileBasicNormals, (NJS_MESHSET*)&BunchinMobileBasicMeshSets, shared_bunchin_models_ninja_materials_copy)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg41D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&shared_bunchin_models_ninja_models_copy, NULL, NULL)
};

char BunchinSurfaceSikake1164TextureName[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME BunchinSurfaceTextureNames[1] = {
#include "assets/stg41D/shared_bunchin_models_texture_names_copy_3.inc"
    { shared_bunchin_models_texture_names_copy_3_fields_0(BunchinSurfaceSikake1164TextureName) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg41D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(BunchinSurfaceTextureNames)
};

Sint16 shared_bunchin_models_signed_halfwords_3[302] = {
ASSET_shared_bunchin_models_signed_halfwords_3
};

CnkDiffuseStream36 BunchinLowerSurfaceVertexCommands = {
ASSET_shared_bunchin_models_vertex_commands_copy_3
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg41D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&BunchinLowerSurfaceVertexCommands, shared_bunchin_models_signed_halfwords_3)
};

Sint16 shared_bunchin_models_signed_halfwords_4[16] = {
ASSET_shared_bunchin_models_signed_halfwords_4
};

CnkDiffuseStream4 BunchinUpperSurfaceVertexCommands = {
ASSET_shared_bunchin_models_vertex_commands_copy_4
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg41D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&BunchinUpperSurfaceVertexCommands, shared_bunchin_models_signed_halfwords_4)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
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

#include "common/bunchin.h"

extern NJS_TEXLIST wild_canyon_2p_dust_and_smoke_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg41D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *wild_canyon_2p_bunchin_models_texture_list_table[5] = {
#include "assets/stg41D/wild_canyon_2p_bunchin_models_texture_list_table.inc"
    wild_canyon_2p_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &wild_canyon_2p_dust_and_smoke_texture_list, &BunchinSurfaceTextureList),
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
