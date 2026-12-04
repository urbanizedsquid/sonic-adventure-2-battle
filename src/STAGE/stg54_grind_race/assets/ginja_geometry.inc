#include "assets/stg54D/ginja_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
size_assert(CnkDiffuseStream36,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4,76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34,828);
extern char pyramid_cave_2p_ginja_geometry_sikake_01_128_name[14];
extern char pyramid_cave_2p_ginja_geometry_sikake_04_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_ginja_geometry_texture_names_01[2];
#include <common/bunchin.h>
extern Sint16 grind_race_bunchin_top_chunk_model_polygons[202];
extern CnkNormalStream34 pyramid_cave_2p_ginja_geometry_vertices_01;

extern NJS_TEXNAME pyramid_cave_2p_ginja_geometry_texture_names_02[1];

extern Sint16 grind_race_bunchin_frame_chunk_model_polygons[88];
extern CnkNormalStream24 pyramid_cave_2p_ginja_geometry_vertices_02;

extern NJS_POINT3 pyramid_cave_2p_ginja_geometry_positions_01[24];
extern NJS_VECTOR pyramid_cave_2p_ginja_geometry_normals_01[24];
extern GJS_ARRAY pyramid_cave_2p_ginja_geometry_vertex_arrays[3];
extern GJS_MATERIAL pyramid_cave_2p_ginja_geometry_mesh_materials[7];
extern Uint8 pyramid_cave_2p_ginja_geometry_display_list[160];
extern GJS_MESHSET pyramid_cave_2p_ginja_geometry_mesh_sets_01[1];

extern NJS_MATERIAL pyramid_cave_2p_ginja_geometry_materials[1];
extern Sint16 pyramid_cave_2p_ginja_geometry_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 pyramid_cave_2p_ginja_geometry_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_ginja_geometry_positions[8];
extern NJS_VECTOR pyramid_cave_2p_ginja_geometry_normals[8];
extern NJS_MODEL pyramid_cave_2p_ginja_geometry_model;

extern char pyramid_cave_2p_ginja_geometry_sikake_11_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_ginja_geometry_texture_names_03[1];

extern Sint16 grind_race_bunchin_lower_surface_model_polygons[302];
extern CnkDiffuseStream36 pyramid_cave_2p_ginja_geometry_vertices_03;

extern Sint16 grind_race_bunchin_upper_surface_model_polygons[16];
extern CnkDiffuseStream4 pyramid_cave_2p_ginja_geometry_vertices_04;

char pyramid_cave_2p_ginja_geometry_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char pyramid_cave_2p_ginja_geometry_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME pyramid_cave_2p_ginja_geometry_texture_names_01[2] = {
#include "assets/stg54D/pyramid_cave_2p_ginja_geometry_texture_names_01.inc"
    { pyramid_cave_2p_ginja_geometry_texture_names_01_fields_0(pyramid_cave_2p_ginja_geometry_sikake_01_128_name) },
    { pyramid_cave_2p_ginja_geometry_texture_names_01_fields_1(pyramid_cave_2p_ginja_geometry_sikake_04_64_name) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg54D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(pyramid_cave_2p_ginja_geometry_texture_names_01)
};

Sint16 grind_race_bunchin_top_chunk_model_polygons[202] = {
ASSET_lbl_54_data_1382E0
};

CnkNormalStream34 pyramid_cave_2p_ginja_geometry_vertices_01 = {
ASSET_pyramid_cave_2p_ginja_geometry_vertices_01
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg54D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&pyramid_cave_2p_ginja_geometry_vertices_01, grind_race_bunchin_top_chunk_model_polygons)
};

NJS_TEXNAME pyramid_cave_2p_ginja_geometry_texture_names_02[1] = {
#include "assets/stg54D/pyramid_cave_2p_ginja_geometry_texture_names_02.inc"
    { pyramid_cave_2p_ginja_geometry_texture_names_02_fields_0(pyramid_cave_2p_ginja_geometry_sikake_04_64_name) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg54D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(pyramid_cave_2p_ginja_geometry_texture_names_02)
};

Sint16 grind_race_bunchin_frame_chunk_model_polygons[88] = {
ASSET_lbl_54_data_1387DC
};

CnkNormalStream24 pyramid_cave_2p_ginja_geometry_vertices_02 = {
ASSET_pyramid_cave_2p_ginja_geometry_vertices_02
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg54D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&pyramid_cave_2p_ginja_geometry_vertices_02, grind_race_bunchin_frame_chunk_model_polygons)
};

NJS_POINT3 pyramid_cave_2p_ginja_geometry_positions_01[24] = {
ASSET_pyramid_cave_2p_ginja_geometry_positions_01
};

NJS_VECTOR pyramid_cave_2p_ginja_geometry_normals_01[24] = {
ASSET_pyramid_cave_2p_ginja_geometry_normals_01
};

GJS_ARRAY pyramid_cave_2p_ginja_geometry_vertex_arrays[3] = {
#include "assets/stg54D/pyramid_cave_2p_ginja_geometry_vertex_arrays.inc"
    { pyramid_cave_2p_ginja_geometry_vertex_arrays_fields_0(pyramid_cave_2p_ginja_geometry_positions_01) },
    { pyramid_cave_2p_ginja_geometry_vertex_arrays_fields_1(pyramid_cave_2p_ginja_geometry_normals_01) },
    { pyramid_cave_2p_ginja_geometry_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_ginja_geometry_mesh_materials[7] = {
ASSET_pyramid_cave_2p_ginja_geometry_mesh_materials
};

Uint8 pyramid_cave_2p_ginja_geometry_display_list[160] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_ginja_geometry_display_list
};

GJS_MESHSET pyramid_cave_2p_ginja_geometry_mesh_sets_01[1] = {
#include "assets/stg54D/pyramid_cave_2p_ginja_geometry_mesh_sets_01.inc"
    { pyramid_cave_2p_ginja_geometry_mesh_sets_01_fields_0(pyramid_cave_2p_ginja_geometry_mesh_materials, pyramid_cave_2p_ginja_geometry_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg54D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(pyramid_cave_2p_ginja_geometry_vertex_arrays, NULL, pyramid_cave_2p_ginja_geometry_mesh_sets_01, NULL)
};

NJS_MATERIAL pyramid_cave_2p_ginja_geometry_materials[1] = {
ASSET_pyramid_cave_2p_ginja_geometry_materials
};

Sint16 pyramid_cave_2p_ginja_geometry_mesh_sets_polygon_indices[22] = {
ASSET_pyramid_cave_2p_ginja_geometry_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_ginja_geometry_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_ginja_geometry_mesh_sets.inc"
    { pyramid_cave_2p_ginja_geometry_mesh_sets_fields_0(pyramid_cave_2p_ginja_geometry_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_ginja_geometry_positions[8] = {
ASSET_pyramid_cave_2p_ginja_geometry_positions
};

NJS_VECTOR pyramid_cave_2p_ginja_geometry_normals[8] = {
ASSET_pyramid_cave_2p_ginja_geometry_normals
};

NJS_MODEL pyramid_cave_2p_ginja_geometry_model = {
#include "assets/stg54D/pyramid_cave_2p_ginja_geometry_model.inc"
    pyramid_cave_2p_ginja_geometry_model_fields_0(pyramid_cave_2p_ginja_geometry_positions, pyramid_cave_2p_ginja_geometry_normals, (NJS_MESHSET*)&pyramid_cave_2p_ginja_geometry_mesh_sets, pyramid_cave_2p_ginja_geometry_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg54D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&pyramid_cave_2p_ginja_geometry_model, NULL, NULL)
};

char pyramid_cave_2p_ginja_geometry_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME pyramid_cave_2p_ginja_geometry_texture_names_03[1] = {
#include "assets/stg54D/pyramid_cave_2p_ginja_geometry_texture_names_03.inc"
    { pyramid_cave_2p_ginja_geometry_texture_names_03_fields_0(pyramid_cave_2p_ginja_geometry_sikake_11_64_name) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg54D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(pyramid_cave_2p_ginja_geometry_texture_names_03)
};

Sint16 grind_race_bunchin_lower_surface_model_polygons[302] = {
ASSET_lbl_54_data_139010
};

CnkDiffuseStream36 pyramid_cave_2p_ginja_geometry_vertices_03 = {
ASSET_pyramid_cave_2p_ginja_geometry_vertices_03
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg54D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&pyramid_cave_2p_ginja_geometry_vertices_03, grind_race_bunchin_lower_surface_model_polygons)
};

Sint16 grind_race_bunchin_upper_surface_model_polygons[16] = {
ASSET_lbl_54_data_1394D0
};

CnkDiffuseStream4 pyramid_cave_2p_ginja_geometry_vertices_04 = {
ASSET_pyramid_cave_2p_ginja_geometry_vertices_04
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg54D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&pyramid_cave_2p_ginja_geometry_vertices_04, grind_race_bunchin_upper_surface_model_polygons)
};

#include <common/bunchin.h>

extern NJS_TEXLIST DustTextureList;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg54D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *pyramid_cave_2p_ginja_geometry_texture_list_table[5] = {
#include "assets/stg54D/pyramid_cave_2p_ginja_geometry_texture_list_table.inc"
    pyramid_cave_2p_ginja_geometry_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &DustTextureList, &BunchinSurfaceTextureList),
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
