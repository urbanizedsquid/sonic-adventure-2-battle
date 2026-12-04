#include "assets/stg33D/gpu_geometry.inc"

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
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21,516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
extern char knuckles_vs_rouge_gpu_geometry_sikake_17_64_name[13];
extern NJS_TEXNAME knuckles_vs_rouge_gpu_geometry_texture_names[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 knuckles_vs_rouge_gpu_geometry_positions[152];
extern NJS_VECTOR knuckles_vs_rouge_gpu_geometry_vectors[152];
extern NJS_TEX knuckles_vs_rouge_gpu_geometry_uvs[272];
extern GJS_ARRAY knuckles_vs_rouge_gpu_geometry_vertex_arrays[4];
extern GJS_MATERIAL knuckles_vs_rouge_gpu_geometry_materials_01[10];
extern GJS_MATERIAL knuckles_vs_rouge_gpu_geometry_materials_02[1];
extern Uint8 knuckles_vs_rouge_gpu_geometry_mesh_sets_display_list[672];
extern Uint8 knuckles_vs_rouge_gpu_geometry_mesh_sets_display_list_01[544];
extern GJS_MESHSET knuckles_vs_rouge_gpu_geometry_mesh_sets[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME knuckles_vs_rouge_gpu_geometry_01_texture_names[1];
extern NJS_TEXLIST knuckles_vs_rouge_gpu_geometry_texture_list_01;
extern Sint16 knuckles_vs_rouge_gpu_geometry_model_01_polygons[112];
extern CnkNormalStream15 knuckles_vs_rouge_gpu_geometry_01_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_gpu_geometry_model_01;
extern NJS_TEXNAME knuckles_vs_rouge_gpu_geometry_02_texture_names[1];
extern NJS_TEXLIST knuckles_vs_rouge_gpu_geometry_texture_list_02;
extern Sint16 knuckles_vs_rouge_gpu_geometry_model_02_polygons[144];
extern CnkNormalStream21 knuckles_vs_rouge_gpu_geometry_02_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_gpu_geometry_model_02;
extern NJS_TEXNAME knuckles_vs_rouge_gpu_geometry_03_texture_names[1];
extern NJS_TEXLIST knuckles_vs_rouge_gpu_geometry_texture_list_03;
extern Sint16 knuckles_vs_rouge_gpu_geometry_model_03_polygons[282];
extern CnkNormalStream37 knuckles_vs_rouge_gpu_geometry_03_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_gpu_geometry_model_03;

char knuckles_vs_rouge_gpu_geometry_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME knuckles_vs_rouge_gpu_geometry_texture_names[1] = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_texture_names.inc"
    { knuckles_vs_rouge_gpu_geometry_texture_names_fields_0(knuckles_vs_rouge_gpu_geometry_sikake_17_64_name) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg33D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(knuckles_vs_rouge_gpu_geometry_texture_names)
};

NJS_POINT3 knuckles_vs_rouge_gpu_geometry_positions[152] = {
ASSET_knuckles_vs_rouge_gpu_geometry_positions
};

NJS_VECTOR knuckles_vs_rouge_gpu_geometry_vectors[152] = {
ASSET_knuckles_vs_rouge_gpu_geometry_vectors
};

NJS_TEX knuckles_vs_rouge_gpu_geometry_uvs[272] = {
ASSET_knuckles_vs_rouge_gpu_geometry_uvs
};

GJS_ARRAY knuckles_vs_rouge_gpu_geometry_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_vertex_arrays.inc"
    { knuckles_vs_rouge_gpu_geometry_vertex_arrays_fields_0(knuckles_vs_rouge_gpu_geometry_positions) },
    { knuckles_vs_rouge_gpu_geometry_vertex_arrays_fields_1(knuckles_vs_rouge_gpu_geometry_vectors) },
    { knuckles_vs_rouge_gpu_geometry_vertex_arrays_fields_2(knuckles_vs_rouge_gpu_geometry_uvs) },
    { knuckles_vs_rouge_gpu_geometry_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL knuckles_vs_rouge_gpu_geometry_materials_01[10] = {
ASSET_knuckles_vs_rouge_gpu_geometry_materials_01
};

GJS_MATERIAL knuckles_vs_rouge_gpu_geometry_materials_02[1] = {
ASSET_knuckles_vs_rouge_gpu_geometry_materials_02
};

Uint8 knuckles_vs_rouge_gpu_geometry_mesh_sets_display_list[672] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_gpu_geometry_mesh_sets_display_list
};

Uint8 knuckles_vs_rouge_gpu_geometry_mesh_sets_display_list_01[544] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_gpu_geometry_mesh_sets_display_list_01
};

GJS_MESHSET knuckles_vs_rouge_gpu_geometry_mesh_sets[2] = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_mesh_sets.inc"
    { knuckles_vs_rouge_gpu_geometry_mesh_sets_fields_0(knuckles_vs_rouge_gpu_geometry_materials_01, knuckles_vs_rouge_gpu_geometry_mesh_sets_display_list) },
    { knuckles_vs_rouge_gpu_geometry_mesh_sets_fields_1(knuckles_vs_rouge_gpu_geometry_materials_02, knuckles_vs_rouge_gpu_geometry_mesh_sets_display_list_01) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg33D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(knuckles_vs_rouge_gpu_geometry_vertex_arrays, NULL, knuckles_vs_rouge_gpu_geometry_mesh_sets, NULL)
};

NJS_TEXNAME knuckles_vs_rouge_gpu_geometry_01_texture_names[1] = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_01_texture_names.inc"
    { knuckles_vs_rouge_gpu_geometry_01_texture_names_fields_0(knuckles_vs_rouge_gpu_geometry_sikake_17_64_name) },
};

NJS_TEXLIST knuckles_vs_rouge_gpu_geometry_texture_list_01 = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_texture_list_01.inc"
    knuckles_vs_rouge_gpu_geometry_texture_list_01_fields_0(knuckles_vs_rouge_gpu_geometry_01_texture_names)
};

Sint16 knuckles_vs_rouge_gpu_geometry_model_01_polygons[112] = {
ASSET_knuckles_vs_rouge_gpu_geometry_model_01_polygons
};

CnkNormalStream15 knuckles_vs_rouge_gpu_geometry_01_vertices = {
ASSET_knuckles_vs_rouge_gpu_geometry_01_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_gpu_geometry_model_01 = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_model_01.inc"
    knuckles_vs_rouge_gpu_geometry_model_01_fields_0((Sint32*)&knuckles_vs_rouge_gpu_geometry_01_vertices, knuckles_vs_rouge_gpu_geometry_model_01_polygons)
};

NJS_TEXNAME knuckles_vs_rouge_gpu_geometry_02_texture_names[1] = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_02_texture_names.inc"
    { knuckles_vs_rouge_gpu_geometry_02_texture_names_fields_0(knuckles_vs_rouge_gpu_geometry_sikake_17_64_name) },
};

NJS_TEXLIST knuckles_vs_rouge_gpu_geometry_texture_list_02 = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_texture_list_02.inc"
    knuckles_vs_rouge_gpu_geometry_texture_list_02_fields_0(knuckles_vs_rouge_gpu_geometry_02_texture_names)
};

Sint16 knuckles_vs_rouge_gpu_geometry_model_02_polygons[144] = {
ASSET_knuckles_vs_rouge_gpu_geometry_model_02_polygons
};

CnkNormalStream21 knuckles_vs_rouge_gpu_geometry_02_vertices = {
ASSET_knuckles_vs_rouge_gpu_geometry_02_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_gpu_geometry_model_02 = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_model_02.inc"
    knuckles_vs_rouge_gpu_geometry_model_02_fields_0((Sint32*)&knuckles_vs_rouge_gpu_geometry_02_vertices, knuckles_vs_rouge_gpu_geometry_model_02_polygons)
};

NJS_TEXNAME knuckles_vs_rouge_gpu_geometry_03_texture_names[1] = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_03_texture_names.inc"
    { knuckles_vs_rouge_gpu_geometry_03_texture_names_fields_0(knuckles_vs_rouge_gpu_geometry_sikake_17_64_name) },
};

NJS_TEXLIST knuckles_vs_rouge_gpu_geometry_texture_list_03 = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_texture_list_03.inc"
    knuckles_vs_rouge_gpu_geometry_texture_list_03_fields_0(knuckles_vs_rouge_gpu_geometry_03_texture_names)
};

Sint16 knuckles_vs_rouge_gpu_geometry_model_03_polygons[282] = {
ASSET_knuckles_vs_rouge_gpu_geometry_model_03_polygons
};

CnkNormalStream37 knuckles_vs_rouge_gpu_geometry_03_vertices = {
ASSET_knuckles_vs_rouge_gpu_geometry_03_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_gpu_geometry_model_03 = {
#include "assets/stg33D/knuckles_vs_rouge_gpu_geometry_model_03.inc"
    knuckles_vs_rouge_gpu_geometry_model_03_fields_0((Sint32*)&knuckles_vs_rouge_gpu_geometry_03_vertices, knuckles_vs_rouge_gpu_geometry_model_03_polygons)
};

#include "assets/stg33D/f030_collision.inc"

/* Collision and model registry records. */

#include "common/fragment_collapse.h"

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST knuckles_vs_rouge_gpu_geometry_texture_list_01;
extern NJS_TEXLIST knuckles_vs_rouge_gpu_geometry_texture_list_02;
extern NJS_TEXLIST knuckles_vs_rouge_gpu_geometry_texture_list_03;
extern NJS_CNK_MODEL knuckles_vs_rouge_gpu_geometry_model_01;
extern NJS_CNK_MODEL knuckles_vs_rouge_gpu_geometry_model_02;
extern NJS_CNK_MODEL knuckles_vs_rouge_gpu_geometry_model_03;

NJS_TEXLIST *knuckles_vs_rouge_timed_burst_collision_settings_texture_list_table[5]={&FragmentCollapseTextures,&knuckles_vs_rouge_gpu_geometry_texture_list_01,&knuckles_vs_rouge_gpu_geometry_texture_list_02,&knuckles_vs_rouge_gpu_geometry_texture_list_03,NULL};

FragmentCollapseSpec fragmentCollapseSpecs[3]={
#include "assets/stg33D/F030_specs.inc"
    { F030_specs_fields_0(&knuckles_vs_rouge_gpu_geometry_texture_list_01, &knuckles_vs_rouge_gpu_geometry_model_01) },
    { F030_specs_fields_1(&knuckles_vs_rouge_gpu_geometry_texture_list_02, &knuckles_vs_rouge_gpu_geometry_model_02) },
    { F030_specs_fields_2(&knuckles_vs_rouge_gpu_geometry_texture_list_03, &knuckles_vs_rouge_gpu_geometry_model_03) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4]={
#include "assets/stg33D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&knuckles_vs_rouge_gpu_geometry_texture_list_01, NULL) },
    { F030_visuals_fields_2(&knuckles_vs_rouge_gpu_geometry_texture_list_02, NULL) },
    { F030_visuals_fields_3(&knuckles_vs_rouge_gpu_geometry_texture_list_03, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
