#include "assets/stg50D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
extern char mad_space_2p_render_objects_sikake_17_64_name[13];
extern NJS_TEXNAME mad_space_2p_render_objects_texture_names[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 mad_space_2p_render_objects_positions[152];
extern NJS_VECTOR mad_space_2p_render_objects_normals_01[152];
extern NJS_TEX mad_space_2p_render_objects_uvs_02[272];
extern GJS_ARRAY mad_space_2p_render_objects_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_render_objects_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_render_objects_mesh_materials_01[1];
extern Uint8 mad_space_2p_render_objects_display_list[672];
extern Uint8 mad_space_2p_render_objects_display_list_01[544];
extern GJS_MESHSET mad_space_2p_render_objects_mesh_sets[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME mad_space_2p_render_objects_01_texture_names[1];
extern NJS_TEXLIST mad_space_2p_render_objects_texture_list_01;
extern Sint16 mad_space_2p_render_objects_polygons_01[111];
extern CnkNormalStream15 mad_space_2p_render_objects_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_render_objects_model_01;
extern NJS_TEXNAME mad_space_2p_render_objects_02_texture_names[1];
extern NJS_TEXLIST mad_space_2p_render_objects_texture_list_02;
extern Sint16 mad_space_2p_render_objects_polygons_02[143];
extern CnkNormalStream21 mad_space_2p_render_objects_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_render_objects_model_02;
extern NJS_TEXNAME mad_space_2p_render_objects_03_texture_names[1];
extern NJS_TEXLIST mad_space_2p_render_objects_texture_list_03;
extern Sint16 mad_space_2p_render_objects_polygons_03[281];
extern CnkNormalStream37 mad_space_2p_render_objects_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_render_objects_model_03;

Uint32 omochao_fallback_dialogue_unsigned_word = 0x1100;
char mad_space_2p_render_objects_sikake_17_64_name[13] __attribute__((aligned(32))) = "sikake_17_64";

NJS_TEXNAME mad_space_2p_render_objects_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_render_objects_texture_names.inc"
    { mad_space_2p_render_objects_texture_names_fields_0(mad_space_2p_render_objects_sikake_17_64_name) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg50D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(mad_space_2p_render_objects_texture_names)
};

NJS_POINT3 mad_space_2p_render_objects_positions[152] = {
ASSET_mad_space_2p_render_objects_positions
};

NJS_VECTOR mad_space_2p_render_objects_normals_01[152] = {
ASSET_mad_space_2p_render_objects_normals_01
};

NJS_TEX mad_space_2p_render_objects_uvs_02[272] = {
ASSET_mad_space_2p_render_objects_uvs_02
};

GJS_ARRAY mad_space_2p_render_objects_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_render_objects_vertex_arrays.inc"
    { mad_space_2p_render_objects_vertex_arrays_fields_0(mad_space_2p_render_objects_positions) },
    { mad_space_2p_render_objects_vertex_arrays_fields_1(mad_space_2p_render_objects_normals_01) },
    { mad_space_2p_render_objects_vertex_arrays_fields_2(mad_space_2p_render_objects_uvs_02) },
    { mad_space_2p_render_objects_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_render_objects_mesh_materials[10] = {
ASSET_mad_space_2p_render_objects_mesh_materials
};

GJS_MATERIAL mad_space_2p_render_objects_mesh_materials_01[1] = {
ASSET_mad_space_2p_render_objects_mesh_materials_01
};

Uint8 mad_space_2p_render_objects_display_list[672] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_render_objects_display_list
};

Uint8 mad_space_2p_render_objects_display_list_01[544] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_render_objects_display_list_01
};

GJS_MESHSET mad_space_2p_render_objects_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_render_objects_mesh_sets.inc"
    { mad_space_2p_render_objects_mesh_sets_fields_0(mad_space_2p_render_objects_mesh_materials, mad_space_2p_render_objects_display_list) },
    { mad_space_2p_render_objects_mesh_sets_fields_1(mad_space_2p_render_objects_mesh_materials_01, mad_space_2p_render_objects_display_list_01) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg50D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(mad_space_2p_render_objects_vertex_arrays, NULL, mad_space_2p_render_objects_mesh_sets, NULL)
};

NJS_TEXNAME mad_space_2p_render_objects_01_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_render_objects_01_texture_names.inc"
    { mad_space_2p_render_objects_01_texture_names_fields_0(mad_space_2p_render_objects_sikake_17_64_name) },
};

NJS_TEXLIST mad_space_2p_render_objects_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_render_objects_texture_list_01.inc"
    mad_space_2p_render_objects_texture_list_01_fields_0(mad_space_2p_render_objects_01_texture_names)
};

Sint16 mad_space_2p_render_objects_polygons_01[111] = {
ASSET_mad_space_2p_render_objects_polygons_01
};

CnkNormalStream15 mad_space_2p_render_objects_01_vertices = {
ASSET_mad_space_2p_render_objects_01_vertices
};

NJS_CNK_MODEL mad_space_2p_render_objects_model_01 = {
#include "assets/stg50D/mad_space_2p_render_objects_model_01.inc"
    mad_space_2p_render_objects_model_01_fields_0((Sint32*)&mad_space_2p_render_objects_01_vertices, mad_space_2p_render_objects_polygons_01)
};

NJS_TEXNAME mad_space_2p_render_objects_02_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_render_objects_02_texture_names.inc"
    { mad_space_2p_render_objects_02_texture_names_fields_0(mad_space_2p_render_objects_sikake_17_64_name) },
};

NJS_TEXLIST mad_space_2p_render_objects_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_render_objects_texture_list_02.inc"
    mad_space_2p_render_objects_texture_list_02_fields_0(mad_space_2p_render_objects_02_texture_names)
};

Sint16 mad_space_2p_render_objects_polygons_02[143] = {
ASSET_mad_space_2p_render_objects_polygons_02
};

CnkNormalStream21 mad_space_2p_render_objects_02_vertices = {
ASSET_mad_space_2p_render_objects_02_vertices
};

NJS_CNK_MODEL mad_space_2p_render_objects_model_02 = {
#include "assets/stg50D/mad_space_2p_render_objects_model_02.inc"
    mad_space_2p_render_objects_model_02_fields_0((Sint32*)&mad_space_2p_render_objects_02_vertices, mad_space_2p_render_objects_polygons_02)
};

NJS_TEXNAME mad_space_2p_render_objects_03_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_render_objects_03_texture_names.inc"
    { mad_space_2p_render_objects_03_texture_names_fields_0(mad_space_2p_render_objects_sikake_17_64_name) },
};

NJS_TEXLIST mad_space_2p_render_objects_texture_list_03 = {
#include "assets/stg50D/mad_space_2p_render_objects_texture_list_03.inc"
    mad_space_2p_render_objects_texture_list_03_fields_0(mad_space_2p_render_objects_03_texture_names)
};

Sint16 mad_space_2p_render_objects_polygons_03[281] = {
ASSET_mad_space_2p_render_objects_polygons_03
};

CnkNormalStream37 mad_space_2p_render_objects_03_vertices = {
ASSET_mad_space_2p_render_objects_03_vertices
};

NJS_CNK_MODEL mad_space_2p_render_objects_model_03 = {
#include "assets/stg50D/mad_space_2p_render_objects_model_03.inc"
    mad_space_2p_render_objects_model_03_fields_0((Sint32*)&mad_space_2p_render_objects_03_vertices, mad_space_2p_render_objects_polygons_03)
};

#include "common/fragment_collapse.h"

extern NJS_TEXLIST FragmentCollapseTextures;

NJS_TEXLIST *mad_space_2p_render_objects_texture_list_table[5] = {
#include "assets/stg50D/mad_space_2p_render_objects_texture_list_table.inc"
    mad_space_2p_render_objects_texture_list_table_fields_0(&FragmentCollapseTextures, &mad_space_2p_render_objects_texture_list_01, &mad_space_2p_render_objects_texture_list_02, &mad_space_2p_render_objects_texture_list_03),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg50D/F030_specs.inc"
    { F030_specs_fields_0(&mad_space_2p_render_objects_texture_list_01, &mad_space_2p_render_objects_model_01) },
    { F030_specs_fields_1(&mad_space_2p_render_objects_texture_list_02, &mad_space_2p_render_objects_model_02) },
    { F030_specs_fields_2(&mad_space_2p_render_objects_texture_list_03, &mad_space_2p_render_objects_model_03) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg50D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&mad_space_2p_render_objects_texture_list_01, NULL) },
    { F030_visuals_fields_2(&mad_space_2p_render_objects_texture_list_02, NULL) },
    { F030_visuals_fields_3(&mad_space_2p_render_objects_texture_list_03, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
