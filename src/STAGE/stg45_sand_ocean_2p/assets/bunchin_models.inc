#include "assets/stg45D/bunchin_models.inc"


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
extern char sand_ocean_2p_bunchin_models_sikake_01_128_name[14];
extern char sand_ocean_2p_bunchin_models_sikake_04_64_name[13];
extern NJS_TEXNAME sand_ocean_2p_bunchin_models_texture_names_01[2];
#include <common/bunchin.h>
extern Sint16 sand_ocean_2p_bunchin_top_chunk_model_polygons[202];
extern CnkNormalStream34 sand_ocean_2p_bunchin_models_vertices_01;

extern NJS_TEXNAME sand_ocean_2p_bunchin_models_texture_names_02[1];

extern Sint16 sand_ocean_2p_bunchin_frame_chunk_model_polygons[88];
extern CnkNormalStream24 sand_ocean_2p_bunchin_models_vertices_02;

extern NJS_POINT3 sand_ocean_2p_bunchin_models_vertex_arrays_positions[24];
extern NJS_VECTOR sand_ocean_2p_bunchin_models_vectors[24];
extern GJS_ARRAY sand_ocean_2p_bunchin_models_vertex_arrays[3];
extern GJS_MATERIAL sand_ocean_2p_bunchin_models_mesh_sets_mesh_materials[7];
extern Uint8 sand_ocean_2p_bunchin_models_mesh_sets_display_list[160];
extern GJS_MESHSET sand_ocean_2p_bunchin_models_mesh_sets[1];

extern NJS_MATERIAL sand_ocean_2p_bunchin_models_materials[1];
extern Sint16 sand_ocean_2p_bunchin_models_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 sand_ocean_2p_bunchin_models_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_bunchin_models_positions[8];
extern NJS_VECTOR sand_ocean_2p_bunchin_models_normals[8];
extern NJS_MODEL sand_ocean_2p_bunchin_models_model;

extern char sand_ocean_2p_bunchin_models_sikake_11_64_name[13];
extern NJS_TEXNAME sand_ocean_2p_bunchin_models_texture_names_03[1];

extern Sint16 sand_ocean_2p_bunchin_lower_surface_model_polygons[302];
extern CnkDiffuseStream36 sand_ocean_2p_bunchin_models_vertices_03;

extern Sint16 sand_ocean_2p_bunchin_upper_surface_model_polygons[16];
extern CnkDiffuseStream4 sand_ocean_2p_bunchin_models_vertices_04;

char sand_ocean_2p_bunchin_models_sikake_01_128_name[14] = {
ASSET_sand_ocean_2p_bunchin_models_sikake_01_128_name
};

char sand_ocean_2p_bunchin_models_sikake_04_64_name[13] = {
ASSET_sand_ocean_2p_bunchin_models_sikake_04_64_name
};

NJS_TEXNAME sand_ocean_2p_bunchin_models_texture_names_01[2] = {
#include "assets/stg45D/sand_ocean_2p_bunchin_models_texture_names_01.inc"
    { sand_ocean_2p_bunchin_models_texture_names_01_fields_0(sand_ocean_2p_bunchin_models_sikake_01_128_name) },
    { sand_ocean_2p_bunchin_models_texture_names_01_fields_1(sand_ocean_2p_bunchin_models_sikake_04_64_name) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg45D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(sand_ocean_2p_bunchin_models_texture_names_01)
};

Sint16 sand_ocean_2p_bunchin_top_chunk_model_polygons[202] = {
ASSET_lbl_45_data_28B80
};

CnkNormalStream34 sand_ocean_2p_bunchin_models_vertices_01 = {
ASSET_sand_ocean_2p_bunchin_models_vertices_01
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg45D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&sand_ocean_2p_bunchin_models_vertices_01, sand_ocean_2p_bunchin_top_chunk_model_polygons)
};

NJS_TEXNAME sand_ocean_2p_bunchin_models_texture_names_02[1] = {
#include "assets/stg45D/sand_ocean_2p_bunchin_models_texture_names_02.inc"
    { sand_ocean_2p_bunchin_models_texture_names_02_fields_0(sand_ocean_2p_bunchin_models_sikake_04_64_name) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg45D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(sand_ocean_2p_bunchin_models_texture_names_02)
};

Sint16 sand_ocean_2p_bunchin_frame_chunk_model_polygons[88] = {
ASSET_lbl_45_data_2907C
};

CnkNormalStream24 sand_ocean_2p_bunchin_models_vertices_02 = {
ASSET_sand_ocean_2p_bunchin_models_vertices_02
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg45D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&sand_ocean_2p_bunchin_models_vertices_02, sand_ocean_2p_bunchin_frame_chunk_model_polygons)
};

NJS_POINT3 sand_ocean_2p_bunchin_models_vertex_arrays_positions[24] = {
ASSET_sand_ocean_2p_bunchin_models_vertex_arrays_positions
};

NJS_VECTOR sand_ocean_2p_bunchin_models_vectors[24] = {
ASSET_sand_ocean_2p_bunchin_models_vectors
};

GJS_ARRAY sand_ocean_2p_bunchin_models_vertex_arrays[3] = {
#include "assets/stg45D/sand_ocean_2p_bunchin_models_vertex_arrays.inc"
    { sand_ocean_2p_bunchin_models_vertex_arrays_fields_0(sand_ocean_2p_bunchin_models_vertex_arrays_positions) },
    { sand_ocean_2p_bunchin_models_vertex_arrays_fields_1(sand_ocean_2p_bunchin_models_vectors) },
    { sand_ocean_2p_bunchin_models_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL sand_ocean_2p_bunchin_models_mesh_sets_mesh_materials[7] = {
ASSET_sand_ocean_2p_bunchin_models_mesh_sets_mesh_materials
};

Uint8 sand_ocean_2p_bunchin_models_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_bunchin_models_mesh_sets_display_list
};

GJS_MESHSET sand_ocean_2p_bunchin_models_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_bunchin_models_mesh_sets.inc"
    { sand_ocean_2p_bunchin_models_mesh_sets_fields_0(sand_ocean_2p_bunchin_models_mesh_sets_mesh_materials, sand_ocean_2p_bunchin_models_mesh_sets_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg45D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(sand_ocean_2p_bunchin_models_vertex_arrays, NULL, sand_ocean_2p_bunchin_models_mesh_sets, NULL)
};

NJS_MATERIAL sand_ocean_2p_bunchin_models_materials[1] = {
ASSET_sand_ocean_2p_bunchin_models_materials
};

Sint16 sand_ocean_2p_bunchin_models_model_mesh_sets_polygon_indices[22] = {
ASSET_sand_ocean_2p_bunchin_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sand_ocean_2p_bunchin_models_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_bunchin_models_model_mesh_sets.inc"
    { sand_ocean_2p_bunchin_models_model_mesh_sets_fields_0(sand_ocean_2p_bunchin_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_bunchin_models_positions[8] = {
ASSET_sand_ocean_2p_bunchin_models_positions
};

NJS_VECTOR sand_ocean_2p_bunchin_models_normals[8] = {
ASSET_sand_ocean_2p_bunchin_models_normals
};

NJS_MODEL sand_ocean_2p_bunchin_models_model = {
#include "assets/stg45D/sand_ocean_2p_bunchin_models_model.inc"
    sand_ocean_2p_bunchin_models_model_fields_0(sand_ocean_2p_bunchin_models_positions, sand_ocean_2p_bunchin_models_normals, (NJS_MESHSET*)&sand_ocean_2p_bunchin_models_model_mesh_sets, sand_ocean_2p_bunchin_models_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg45D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&sand_ocean_2p_bunchin_models_model, NULL, NULL)
};

char sand_ocean_2p_bunchin_models_sikake_11_64_name[13] = {
ASSET_sand_ocean_2p_bunchin_models_sikake_11_64_name
};

NJS_TEXNAME sand_ocean_2p_bunchin_models_texture_names_03[1] = {
#include "assets/stg45D/sand_ocean_2p_bunchin_models_texture_names_03.inc"
    { sand_ocean_2p_bunchin_models_texture_names_03_fields_0(sand_ocean_2p_bunchin_models_sikake_11_64_name) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg45D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(sand_ocean_2p_bunchin_models_texture_names_03)
};

Sint16 sand_ocean_2p_bunchin_lower_surface_model_polygons[302] = {
ASSET_lbl_45_data_298B0
};

CnkDiffuseStream36 sand_ocean_2p_bunchin_models_vertices_03 = {
ASSET_sand_ocean_2p_bunchin_models_vertices_03
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg45D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&sand_ocean_2p_bunchin_models_vertices_03, sand_ocean_2p_bunchin_lower_surface_model_polygons)
};

Sint16 sand_ocean_2p_bunchin_upper_surface_model_polygons[16] = {
ASSET_lbl_45_data_29D70
};

CnkDiffuseStream4 sand_ocean_2p_bunchin_models_vertices_04 = {
ASSET_sand_ocean_2p_bunchin_models_vertices_04
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg45D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&sand_ocean_2p_bunchin_models_vertices_04, sand_ocean_2p_bunchin_upper_surface_model_polygons)
};

/* Model records following the native Bunchin model bank. */

#include "common/bunchin.h"

extern NJS_TEXLIST sand_ocean_2p_sikake_placement_model_records_texture_list;

BunchinModelBinding BunchinCompiledModelBinding={
#include "assets/stg45D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *sand_ocean_2p_bunchin_models_texture_list_table[5]={
#include "assets/stg45D/sand_ocean_2p_bunchin_models_texture_list_table.inc"
    sand_ocean_2p_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &sand_ocean_2p_sikake_placement_model_records_texture_list, &BunchinSurfaceTextureList),
};

f32 BunchinRiseSpeed=
ASSET_BunchinRiseSpeed
;

f32 BunchinGravity=
ASSET_BunchinGravity
;

f32 BunchinFallDamping=
ASSET_BunchinFallDamping
;

f32 BunchinBounceDamping=
ASSET_BunchinBounceDamping
;

f32 BunchinSpringStrength=
ASSET_BunchinSpringStrength
;

CCL_INFO BunchinCollisionInfo[3]={
ASSET_BunchinCollisionInfo
};

f32 BunchinDustDensity=
ASSET_BunchinDustDensity
;

f32 BunchinDustSpeed=
ASSET_BunchinDustSpeed
;

f32 BunchinDustSize=
ASSET_BunchinDustSize
;

u32 BunchinWaitFrames=
ASSET_BunchinWaitFrames
;

u32 BunchinImpactVolume=
ASSET_BunchinImpactVolume
;

u32 BunchinPulseStep=
ASSET_BunchinPulseStep
;
