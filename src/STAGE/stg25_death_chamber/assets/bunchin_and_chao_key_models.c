#include "assets/stg25D/bunchin_models.inc"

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
#include "assets/stg25D/shared_bunchin_models_texture_names_copy_1.inc"
    { shared_bunchin_models_texture_names_copy_1_fields_0(BunchinMainSikake01128TextureName) },
    { shared_bunchin_models_texture_names_copy_1_fields_1(BunchinMainFrameSikake0464TextureName) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg25D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(BunchinMainTextureNames)
};

Sint16 shared_bunchin_models_signed_halfwords_1[202] = {
ASSET_shared_bunchin_models_signed_halfwords_1
};

CnkNormalStream34 BunchinTopVertexCommands = {
ASSET_shared_bunchin_models_vertex_commands_copy_1
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg25D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&BunchinTopVertexCommands, shared_bunchin_models_signed_halfwords_1)
};

NJS_TEXNAME BunchinFrameTextureNames[1] = {
#include "assets/stg25D/shared_bunchin_models_texture_names_copy_2.inc"
    { shared_bunchin_models_texture_names_copy_2_fields_0(BunchinMainFrameSikake0464TextureName) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg25D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(BunchinFrameTextureNames)
};

Sint16 shared_bunchin_models_signed_halfwords_2[88] = {
ASSET_shared_bunchin_models_signed_halfwords_2
};

CnkNormalStream24 BunchinFrameVertexCommands = {
ASSET_shared_bunchin_models_vertex_commands_copy_2
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg25D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&BunchinFrameVertexCommands, shared_bunchin_models_signed_halfwords_2)
};

NJS_POINT3 BunchinShadowGinjaPoints[24] = {
ASSET_shared_bunchin_models_points_copy_1
};

NJS_VECTOR BunchinShadowGinjaNormals[24] = {
ASSET_shared_bunchin_models_vectors_copy_1
};

GJS_ARRAY shared_bunchin_models_vertex_arrays_copy[3] = {
#include "assets/stg25D/shared_bunchin_models_vertex_arrays_copy.inc"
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
#include "assets/stg25D/shared_bunchin_models_mesh_sets_copy_1.inc"
    { shared_bunchin_models_mesh_sets_copy_1_fields_0(shared_bunchin_mesh_materials, BunchinShadowGinjaDisplayList) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg25D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(shared_bunchin_models_vertex_arrays_copy, NULL, BunchinShadowGinjaMeshSets, NULL)
};

NJS_MATERIAL shared_bunchin_models_ninja_materials_copy[1] = {
ASSET_shared_bunchin_models_ninja_materials_copy
};

Sint16 shared_bunchin_models_indices_copy[22] = {
ASSET_shared_bunchin_models_indices_copy
};

NJS_MESHSET_GC24 BunchinMobileBasicMeshSets[1] = {
#include "assets/stg25D/shared_bunchin_models_mesh_sets_copy_2.inc"
    { shared_bunchin_models_mesh_sets_copy_2_fields_0(shared_bunchin_models_indices_copy, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 BunchinMobileBasicPoints[8] = {
ASSET_shared_bunchin_models_points_copy_2
};

NJS_VECTOR BunchinMobileBasicNormals[8] = {
ASSET_shared_bunchin_models_vectors_copy_2
};

NJS_MODEL shared_bunchin_models_ninja_models_copy = {
#include "assets/stg25D/shared_bunchin_models_ninja_models_copy.inc"
    shared_bunchin_models_ninja_models_copy_fields_0(BunchinMobileBasicPoints, BunchinMobileBasicNormals, (NJS_MESHSET*)&BunchinMobileBasicMeshSets, shared_bunchin_models_ninja_materials_copy)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg25D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&shared_bunchin_models_ninja_models_copy, NULL, NULL)
};

char BunchinSurfaceSikake1164TextureName[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME BunchinSurfaceTextureNames[1] = {
#include "assets/stg25D/shared_bunchin_models_texture_names_copy_3.inc"
    { shared_bunchin_models_texture_names_copy_3_fields_0(BunchinSurfaceSikake1164TextureName) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg25D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(BunchinSurfaceTextureNames)
};

Sint16 shared_bunchin_models_signed_halfwords_3[302] = {
ASSET_shared_bunchin_models_signed_halfwords_3
};

CnkDiffuseStream36 BunchinLowerSurfaceVertexCommands = {
ASSET_shared_bunchin_models_vertex_commands_copy_3
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg25D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&BunchinLowerSurfaceVertexCommands, shared_bunchin_models_signed_halfwords_3)
};

Sint16 shared_bunchin_models_signed_halfwords_4[16] = {
ASSET_shared_bunchin_models_signed_halfwords_4
};

CnkDiffuseStream4 BunchinUpperSurfaceVertexCommands = {
ASSET_shared_bunchin_models_vertex_commands_copy_4
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg25D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&BunchinUpperSurfaceVertexCommands, shared_bunchin_models_signed_halfwords_4)
};



extern NJS_TEXLIST death_chamber_surface_particle_settings_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg25D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *death_chamber_bunchin_models_texture_lists[5] = {
#include "assets/stg25D/death_chamber_bunchin_models_texture_lists.inc"
    death_chamber_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &death_chamber_surface_particle_settings_texture_list, &BunchinSurfaceTextureList),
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

#include "assets/stg25D/e678_polygon_list_copy.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52) == 1260) ? 1 : -1];
extern char chaoKeySikake36TextureName[13];
extern char chaoKeySikake40TextureName[13];
extern char chaoKeySikake42TextureName[13];
extern NJS_TEXNAME chaoKeySikakeTextureNames[3];
#include <common/chao_key.h>
extern Sint16 chaoKeyChildPolygonCommands[26];
extern CnkNormalStream4 chaoKeyChildVertexCommands;
extern NJS_CNK_MODEL chaoKeyChildChunkModel;
extern NJS_CNK_OBJECT chaoKeyChildChunkObject;
extern Sint16 chaoKeyRootPolygonCommands[188];
extern CnkNormalStream52 chaoKeyModelVertexCommands;

char chaoKeySikake36TextureName[13] __attribute__((aligned(8))) = "sikake_36_32";

char chaoKeySikake40TextureName[13] __attribute__((aligned(4))) = "sikake_40_64";

char chaoKeySikake42TextureName[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME chaoKeySikakeTextureNames[3] = {
#include "assets/stg25D/shared_data100_7_e678_texture_names_copy.inc"
    { shared_data100_7_e678_texture_names_copy_fields_0(chaoKeySikake36TextureName) },
    { shared_data100_7_e678_texture_names_copy_fields_1(chaoKeySikake40TextureName) },
    { shared_data100_7_e678_texture_names_copy_fields_2(chaoKeySikake42TextureName) },
};

NJS_TEXLIST chaoKeyTextures = {
#include "assets/stg25D/F034_textures.inc"
    F034_textures_fields_0(chaoKeySikakeTextureNames)
};

Sint16 chaoKeyChildPolygonCommands[26] = {
ASSET_chaoKeyChildPolygonCommands
};

CnkNormalStream4 chaoKeyChildVertexCommands = {
ASSET_shared_data100_7_e678_vertex_commands_copy_1
};

NJS_CNK_MODEL chaoKeyChildChunkModel = {
#include "assets/stg25D/shared_data100_7_e678_chunk_models_copy.inc"
    shared_data100_7_e678_chunk_models_copy_fields_0((Sint32*)&chaoKeyChildVertexCommands, chaoKeyChildPolygonCommands)
};

NJS_CNK_OBJECT chaoKeyChildChunkObject = {
#include "assets/stg25D/shared_data100_7_e678_chunk_objects_copy.inc"
    shared_data100_7_e678_chunk_objects_copy_fields_0(&chaoKeyChildChunkModel, NULL, NULL)
};

Sint16 chaoKeyRootPolygonCommands[188] = {
ASSET_chaoKeyRootPolygonCommands
};

CnkNormalStream52 chaoKeyModelVertexCommands = {
ASSET_shared_data100_7_e678_vertex_commands_copy_2
};

NJS_CNK_MODEL chaoKeyChunkModel = {
#include "assets/stg25D/F034_model.inc"
    F034_model_fields_0((Sint32*)&chaoKeyModelVertexCommands, chaoKeyRootPolygonCommands)
};


NJS_CNK_OBJECT chaoKeyChunkObject = {
#include "assets/stg25D/F034_o/bject.inc"
    bject_fields_0(&chaoKeyChunkModel, &chaoKeyChildChunkObject)
};

NJS_TEXLIST *death_chamber_stage_texture_list_table_10[2] = {
#include "assets/stg25D/death_chamber_stage_texture_list_table_10.inc"
    death_chamber_stage_texture_list_table_10_fields_0(&chaoKeyTextures),
};
s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;
s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;

CCL_INFO chaoKeyCollisionShape[1] = {
ASSET_chaoKeyCollisionShape
};

ChaoKeyPosition chaoKeyCollectionDestination = {
ASSET_chaoKeyCollectionDestination
};
f32 chaoKeyCollectionScale =
ASSET_chaoKeyCollectionScale
;
