#include "assets/stg44D/bunchin_main_texture_list.inc"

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
#include <OBJECT/chunk_geometry.h>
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
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char mad_space_scene_texture_names_08_sikake_01_128_texture_name[14];
extern char mad_space_sikake_04_64_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_names_08[2];
#include <common/bunchin_assets.h>
extern Sint16 BunchinTopChunkModel_polygon_commands[202];
extern CnkNormalStream34 mad_space_scene_vertices_01;

extern NJS_TEXNAME mad_space_scene_texture_names_09[1];

extern Sint16 BunchinFrameChunkModel_polygon_commands[88];
extern CnkNormalStream24 mad_space_scene_vertices_02;

extern NJS_POINT3 mad_space_scene_vertex_arrays_positions[24];
extern NJS_VECTOR mad_space_scene_vertex_arrays_normals_01[24];
extern GJS_ARRAY mad_space_scene_vertex_arrays[3];
extern GJS_MATERIAL mad_space_scene_materials_66[7];
extern Uint8 mad_space_scene_mesh_sets_display_list[160];
extern GJS_MESHSET mad_space_scene_mesh_sets[1];

extern NJS_MATERIAL mad_space_scene_32_materials[1];
extern Sint16 mad_space_scene_model_11_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 mad_space_scene_model_11_mesh_sets[1];
extern NJS_POINT3 mad_space_scene_model_11_positions[8];
extern NJS_VECTOR mad_space_scene_model_11_normals[8];
extern NJS_MODEL mad_space_scene_model_11;

extern char mad_space_scene_texture_names_10_sikake_11_64_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_names_10[1];

extern Sint16 BunchinLowerSurfaceModel_polygon_commands[302];
extern CnkDiffuseStream36 mad_space_scene_vertices_03;

extern Sint16 BunchinUpperSurfaceModel_polygon_commands[16];
extern CnkDiffuseStream4 mad_space_scene_vertices_04;


char mad_space_scene_texture_names_08_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mad_space_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME mad_space_scene_texture_names_08[2] = {
#include "assets/stg44D/mad_space_scene_texture_names_08.inc"
    { mad_space_scene_texture_names_08_fields_0(mad_space_scene_texture_names_08_sikake_01_128_texture_name) },
    { mad_space_scene_texture_names_08_fields_1(mad_space_sikake_04_64_texture_name) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg44D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(mad_space_scene_texture_names_08)
};

Sint16 BunchinTopChunkModel_polygon_commands[202] = {
ASSET_BunchinTopChunkModel_polygon_commands
};

CnkNormalStream34 mad_space_scene_vertices_01 = {
ASSET_mad_space_scene_vertices_01
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg44D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&mad_space_scene_vertices_01, BunchinTopChunkModel_polygon_commands)
};

NJS_TEXNAME mad_space_scene_texture_names_09[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_09.inc"
    { mad_space_scene_texture_names_09_fields_0(mad_space_sikake_04_64_texture_name) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg44D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(mad_space_scene_texture_names_09)
};

Sint16 BunchinFrameChunkModel_polygon_commands[88] = {
ASSET_BunchinFrameChunkModel_polygon_commands
};

CnkNormalStream24 mad_space_scene_vertices_02 = {
ASSET_mad_space_scene_vertices_02
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg44D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&mad_space_scene_vertices_02, BunchinFrameChunkModel_polygon_commands)
};

NJS_POINT3 mad_space_scene_vertex_arrays_positions[24] = {
ASSET_mad_space_scene_vertex_arrays_positions
};

NJS_VECTOR mad_space_scene_vertex_arrays_normals_01[24] = {
ASSET_mad_space_scene_vertex_arrays_normals_01
};

GJS_ARRAY mad_space_scene_vertex_arrays[3] = {
#include "assets/stg44D/mad_space_scene_vertex_arrays.inc"
    { mad_space_scene_vertex_arrays_fields_0(mad_space_scene_vertex_arrays_positions) },
    { mad_space_scene_vertex_arrays_fields_1(mad_space_scene_vertex_arrays_normals_01) },
    { mad_space_scene_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_66[7] = {
ASSET_mad_space_scene_materials_66
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 mad_space_scene_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets.inc"
    { mad_space_scene_mesh_sets_fields_0(mad_space_scene_materials_66, mad_space_scene_mesh_sets_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg44D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(mad_space_scene_vertex_arrays, NULL, mad_space_scene_mesh_sets, NULL)
};

NJS_MATERIAL mad_space_scene_32_materials[1] = {
ASSET_mad_space_scene_32_materials
};

Sint16 mad_space_scene_model_11_mesh_sets_polygon_indices[22] = {
ASSET_mad_space_scene_model_11_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_model_11_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_model_11_mesh_sets.inc"
    { mad_space_scene_model_11_mesh_sets_fields_0(mad_space_scene_model_11_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_model_11_positions[8] = {
ASSET_mad_space_scene_model_11_positions
};

NJS_VECTOR mad_space_scene_model_11_normals[8] = {
ASSET_mad_space_scene_model_11_normals
};

NJS_MODEL mad_space_scene_model_11 = {
#include "assets/stg44D/mad_space_scene_model_11.inc"
    mad_space_scene_model_11_fields_0(mad_space_scene_model_11_positions, mad_space_scene_model_11_normals, (NJS_MESHSET*)&mad_space_scene_model_11_mesh_sets, mad_space_scene_32_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg44D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&mad_space_scene_model_11, NULL, NULL)
};

char mad_space_scene_texture_names_10_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME mad_space_scene_texture_names_10[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_10.inc"
    { mad_space_scene_texture_names_10_fields_0(mad_space_scene_texture_names_10_sikake_11_64_texture_name) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg44D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(mad_space_scene_texture_names_10)
};

Sint16 BunchinLowerSurfaceModel_polygon_commands[302] = {
ASSET_BunchinLowerSurfaceModel_polygon_commands
};

CnkDiffuseStream36 mad_space_scene_vertices_03 = {
ASSET_mad_space_scene_vertices_03
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg44D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&mad_space_scene_vertices_03, BunchinLowerSurfaceModel_polygon_commands)
};

Sint16 BunchinUpperSurfaceModel_polygon_commands[16] = {
ASSET_BunchinUpperSurfaceModel_polygon_commands
};

CnkDiffuseStream4 mad_space_scene_vertices_04 = {
ASSET_mad_space_scene_vertices_04
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg44D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&mad_space_scene_vertices_04, BunchinUpperSurfaceModel_polygon_commands)
};

#include "OBJECT/gc_mobile_land_api.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "Dolphin/mtx.h"
#include "Dolphin/GX/GXTypes.h"
#include <stddef.h>
#include "samt/ninja/ninja.h"
#include "Dolphin/GX/GXTexture.h"
#include "OBJECT/capture_value_gc_types.h"
#include "samt/ninja/njtexture.h"

#include <common/bunchin.h>

extern NJS_TEXLIST MadSpaceSceneTextureList_07;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg44D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *mad_space_scene_texture_list_table_12[5] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_12.inc"
    mad_space_scene_texture_list_table_12_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &MadSpaceSceneTextureList_07, &BunchinSurfaceTextureList),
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
