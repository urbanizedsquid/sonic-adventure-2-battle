#include "assets/stg52D/bunchin_models.inc"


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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34)==828)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36)==588)?1:-1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4)==76)?1:-1];
extern char short_city_2p_bunchin_models_sikake_01_128_name[14];
extern char short_city_2p_bunchin_models_sikake_04_64_name[13];
extern NJS_TEXNAME short_city_2p_bunchin_models_texture_names_01[2];
#include <common/bunchin.h>
extern Sint16 downtown_race_bunchin_top_chunk_model_polygons[202];
extern CnkNormalStream34 short_city_2p_bunchin_models_vertex_commands_01;

extern NJS_TEXNAME short_city_2p_bunchin_models_texture_names_02[1];

extern Sint16 downtown_race_bunchin_frame_chunk_model_polygons[88];
extern CnkNormalStream24 short_city_2p_bunchin_models_vertex_commands_02;

extern NJS_POINT3 short_city_2p_bunchin_models_points_01[24];
extern NJS_VECTOR short_city_2p_bunchin_models_vectors_01[24];
extern GJS_ARRAY short_city_2p_bunchin_models_vertex_arrays[3];
extern GJS_MATERIAL short_city_2p_bunchin_models_ginja_materials[7];
extern Uint8 short_city_2p_bunchin_models_byte_stream[160];
extern GJS_MESHSET short_city_2p_bunchin_models_mesh_sets[1];

extern NJS_MATERIAL short_city_2p_bunchin_models_ninja_materials[1];
extern Sint16 short_city_2p_bunchin_models_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_bunchin_models_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_bunchin_models_points_02[8];
extern NJS_VECTOR short_city_2p_bunchin_models_vectors_02[8];
extern NJS_MODEL short_city_2p_bunchin_models_model;

extern char short_city_2p_bunchin_models_sikake_11_64_name[13];
extern NJS_TEXNAME short_city_2p_bunchin_models_texture_names_03[1];

extern Sint16 downtown_race_bunchin_lower_surface_model_polygons[302];
extern CnkDiffuseStream36 short_city_2p_bunchin_models_vertex_commands_03;

extern Sint16 downtown_race_bunchin_upper_surface_model_polygons[16];
extern CnkDiffuseStream4 short_city_2p_bunchin_models_vertex_commands_04;

char short_city_2p_bunchin_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char short_city_2p_bunchin_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME short_city_2p_bunchin_models_texture_names_01[2] = {
#include "assets/stg52D/short_city_2p_bunchin_models_texture_names_01.inc"
    { short_city_2p_bunchin_models_texture_names_01_fields_0(short_city_2p_bunchin_models_sikake_01_128_name) },
    { short_city_2p_bunchin_models_texture_names_01_fields_1(short_city_2p_bunchin_models_sikake_04_64_name) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg52D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(short_city_2p_bunchin_models_texture_names_01)
};

Sint16 downtown_race_bunchin_top_chunk_model_polygons[202] = {
ASSET_lbl_52_data_17F000
};

CnkNormalStream34 short_city_2p_bunchin_models_vertex_commands_01 = {
ASSET_short_city_2p_bunchin_models_vertex_commands_01
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg52D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&short_city_2p_bunchin_models_vertex_commands_01, downtown_race_bunchin_top_chunk_model_polygons)
};

NJS_TEXNAME short_city_2p_bunchin_models_texture_names_02[1] = {
#include "assets/stg52D/short_city_2p_bunchin_models_texture_names_02.inc"
    { short_city_2p_bunchin_models_texture_names_02_fields_0(short_city_2p_bunchin_models_sikake_04_64_name) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg52D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(short_city_2p_bunchin_models_texture_names_02)
};

Sint16 downtown_race_bunchin_frame_chunk_model_polygons[88] = {
ASSET_lbl_52_data_17F4FC
};

CnkNormalStream24 short_city_2p_bunchin_models_vertex_commands_02 = {
ASSET_short_city_2p_bunchin_models_vertex_commands_02
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg52D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&short_city_2p_bunchin_models_vertex_commands_02, downtown_race_bunchin_frame_chunk_model_polygons)
};

NJS_POINT3 short_city_2p_bunchin_models_points_01[24] = {
ASSET_short_city_2p_bunchin_models_points_01
};

NJS_VECTOR short_city_2p_bunchin_models_vectors_01[24] = {
ASSET_short_city_2p_bunchin_models_vectors_01
};

GJS_ARRAY short_city_2p_bunchin_models_vertex_arrays[3] = {
#include "assets/stg52D/short_city_2p_bunchin_models_vertex_arrays.inc"
    { short_city_2p_bunchin_models_vertex_arrays_fields_0(short_city_2p_bunchin_models_points_01) },
    { short_city_2p_bunchin_models_vertex_arrays_fields_1(short_city_2p_bunchin_models_vectors_01) },
    { short_city_2p_bunchin_models_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL short_city_2p_bunchin_models_ginja_materials[7] = {
ASSET_short_city_2p_bunchin_models_ginja_materials
};

Uint8 short_city_2p_bunchin_models_byte_stream[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_bunchin_models_byte_stream
};

GJS_MESHSET short_city_2p_bunchin_models_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_bunchin_models_mesh_sets.inc"
    { short_city_2p_bunchin_models_mesh_sets_fields_0(short_city_2p_bunchin_models_ginja_materials, short_city_2p_bunchin_models_byte_stream) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg52D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(short_city_2p_bunchin_models_vertex_arrays, NULL, short_city_2p_bunchin_models_mesh_sets, NULL)
};

NJS_MATERIAL short_city_2p_bunchin_models_ninja_materials[1] = {
ASSET_short_city_2p_bunchin_models_ninja_materials
};

Sint16 short_city_2p_bunchin_models_model_mesh_sets_polygon_indices[22] = {
ASSET_short_city_2p_bunchin_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_city_2p_bunchin_models_model_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_bunchin_models_model_mesh_sets.inc"
    { short_city_2p_bunchin_models_model_mesh_sets_fields_0(short_city_2p_bunchin_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_city_2p_bunchin_models_points_02[8] = {
ASSET_short_city_2p_bunchin_models_points_02
};

NJS_VECTOR short_city_2p_bunchin_models_vectors_02[8] = {
ASSET_short_city_2p_bunchin_models_vectors_02
};

NJS_MODEL short_city_2p_bunchin_models_model = {
#include "assets/stg52D/short_city_2p_bunchin_models_model.inc"
    short_city_2p_bunchin_models_model_fields_0(short_city_2p_bunchin_models_points_02, short_city_2p_bunchin_models_vectors_02, (NJS_MESHSET*)&short_city_2p_bunchin_models_model_mesh_sets, short_city_2p_bunchin_models_ninja_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg52D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&short_city_2p_bunchin_models_model, NULL, NULL)
};

char short_city_2p_bunchin_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME short_city_2p_bunchin_models_texture_names_03[1] = {
#include "assets/stg52D/short_city_2p_bunchin_models_texture_names_03.inc"
    { short_city_2p_bunchin_models_texture_names_03_fields_0(short_city_2p_bunchin_models_sikake_11_64_name) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg52D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(short_city_2p_bunchin_models_texture_names_03)
};

Sint16 downtown_race_bunchin_lower_surface_model_polygons[302] = {
ASSET_lbl_52_data_17FD30
};

CnkDiffuseStream36 short_city_2p_bunchin_models_vertex_commands_03 = {
ASSET_short_city_2p_bunchin_models_vertex_commands_03
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg52D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&short_city_2p_bunchin_models_vertex_commands_03, downtown_race_bunchin_lower_surface_model_polygons)
};

Sint16 downtown_race_bunchin_upper_surface_model_polygons[16] = {
ASSET_lbl_52_data_1801F0
};

CnkDiffuseStream4 short_city_2p_bunchin_models_vertex_commands_04 = {
ASSET_short_city_2p_bunchin_models_vertex_commands_04
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg52D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&short_city_2p_bunchin_models_vertex_commands_04, downtown_race_bunchin_upper_surface_model_polygons)
};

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

#include "common/bunchin.h"

extern NJS_TEXLIST DustTextureList;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg52D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *short_city_2p_bunchin_models_texture_list_table[5] = {
#include "assets/stg52D/short_city_2p_bunchin_models_texture_list_table.inc"
    short_city_2p_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &DustTextureList, &BunchinSurfaceTextureList),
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
