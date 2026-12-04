#include "assets/stg58D/sikake_17_geometry.inc"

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
extern char iron_gate_2p_sikake_17_geometry_sikake_17_64_name[13];
extern NJS_TEXNAME iron_gate_2p_sikake_17_geometry_texture_names_01[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 iron_gate_2p_sikake_17_geometry_positions[152];
extern NJS_VECTOR iron_gate_2p_sikake_17_geometry_vectors[152];
extern NJS_TEX iron_gate_2p_sikake_17_geometry_uvs[272];
extern GJS_ARRAY iron_gate_2p_sikake_17_geometry_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_sikake_17_geometry_materials_01[10];
extern GJS_MATERIAL iron_gate_2p_sikake_17_geometry_materials_02[1];
extern Uint8 iron_gate_2p_sikake_17_geometry_mesh_sets_display_list[672];
extern Uint8 iron_gate_2p_sikake_17_geometry_mesh_sets_display_list_01[544];
extern GJS_MESHSET iron_gate_2p_sikake_17_geometry_mesh_sets[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME iron_gate_2p_sikake_17_geometry_01_texture_names[1];
extern NJS_TEXLIST iron_gate_2p_sikake_17_geometry_texture_list_01;
extern Sint16 iron_gate_2p_sikake_17_geometry_model_01_polygons[112];
extern CnkNormalStream15 iron_gate_2p_sikake_17_geometry_01_vertices;
extern NJS_CNK_MODEL iron_gate_2p_sikake_17_geometry_model_01;
extern NJS_TEXNAME iron_gate_2p_sikake_17_geometry_02_texture_names[1];
extern NJS_TEXLIST iron_gate_2p_sikake_17_geometry_texture_list_02;
extern Sint16 iron_gate_2p_sikake_17_geometry_model_02_polygons[144];
extern CnkNormalStream21 iron_gate_2p_sikake_17_geometry_02_vertices;
extern NJS_CNK_MODEL iron_gate_2p_sikake_17_geometry_model_02;
extern NJS_TEXNAME iron_gate_2p_sikake_17_geometry_03_texture_names[1];
extern NJS_TEXLIST iron_gate_2p_sikake_17_geometry_texture_list_03;
extern Sint16 iron_gate_2p_sikake_17_geometry_model_03_polygons[282];
extern CnkNormalStream37 iron_gate_2p_sikake_17_geometry_03_vertices;
extern NJS_CNK_MODEL iron_gate_2p_sikake_17_geometry_model_03;

char iron_gate_2p_sikake_17_geometry_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME iron_gate_2p_sikake_17_geometry_texture_names_01[1] = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_texture_names_01.inc"
    { iron_gate_2p_sikake_17_geometry_texture_names_01_fields_0(iron_gate_2p_sikake_17_geometry_sikake_17_64_name) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg58D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(iron_gate_2p_sikake_17_geometry_texture_names_01)
};

NJS_POINT3 iron_gate_2p_sikake_17_geometry_positions[152] = {
ASSET_iron_gate_2p_sikake_17_geometry_positions
};

NJS_VECTOR iron_gate_2p_sikake_17_geometry_vectors[152] = {
ASSET_iron_gate_2p_sikake_17_geometry_vectors
};

NJS_TEX iron_gate_2p_sikake_17_geometry_uvs[272] = {
ASSET_iron_gate_2p_sikake_17_geometry_uvs
};

GJS_ARRAY iron_gate_2p_sikake_17_geometry_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_vertex_arrays.inc"
    { iron_gate_2p_sikake_17_geometry_vertex_arrays_fields_0(iron_gate_2p_sikake_17_geometry_positions) },
    { iron_gate_2p_sikake_17_geometry_vertex_arrays_fields_1(iron_gate_2p_sikake_17_geometry_vectors) },
    { iron_gate_2p_sikake_17_geometry_vertex_arrays_fields_2(iron_gate_2p_sikake_17_geometry_uvs) },
    { iron_gate_2p_sikake_17_geometry_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_sikake_17_geometry_materials_01[10] = {
ASSET_iron_gate_2p_sikake_17_geometry_materials_01
};

GJS_MATERIAL iron_gate_2p_sikake_17_geometry_materials_02[1] = {
ASSET_iron_gate_2p_sikake_17_geometry_materials_02
};

Uint8 iron_gate_2p_sikake_17_geometry_mesh_sets_display_list[672] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_sikake_17_geometry_mesh_sets_display_list
};

Uint8 iron_gate_2p_sikake_17_geometry_mesh_sets_display_list_01[544] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_sikake_17_geometry_mesh_sets_display_list_01
};

GJS_MESHSET iron_gate_2p_sikake_17_geometry_mesh_sets[2] = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_mesh_sets.inc"
    { iron_gate_2p_sikake_17_geometry_mesh_sets_fields_0(iron_gate_2p_sikake_17_geometry_materials_01, iron_gate_2p_sikake_17_geometry_mesh_sets_display_list) },
    { iron_gate_2p_sikake_17_geometry_mesh_sets_fields_1(iron_gate_2p_sikake_17_geometry_materials_02, iron_gate_2p_sikake_17_geometry_mesh_sets_display_list_01) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg58D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(iron_gate_2p_sikake_17_geometry_vertex_arrays, NULL, iron_gate_2p_sikake_17_geometry_mesh_sets, NULL)
};

NJS_TEXNAME iron_gate_2p_sikake_17_geometry_01_texture_names[1] = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_01_texture_names.inc"
    { iron_gate_2p_sikake_17_geometry_01_texture_names_fields_0(iron_gate_2p_sikake_17_geometry_sikake_17_64_name) },
};

NJS_TEXLIST iron_gate_2p_sikake_17_geometry_texture_list_01 = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_texture_list_01.inc"
    iron_gate_2p_sikake_17_geometry_texture_list_01_fields_0(iron_gate_2p_sikake_17_geometry_01_texture_names)
};

Sint16 iron_gate_2p_sikake_17_geometry_model_01_polygons[112] = {
ASSET_iron_gate_2p_sikake_17_geometry_model_01_polygons
};

CnkNormalStream15 iron_gate_2p_sikake_17_geometry_01_vertices = {
ASSET_iron_gate_2p_sikake_17_geometry_01_vertices
};

NJS_CNK_MODEL iron_gate_2p_sikake_17_geometry_model_01 = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_model_01.inc"
    iron_gate_2p_sikake_17_geometry_model_01_fields_0((Sint32*)&iron_gate_2p_sikake_17_geometry_01_vertices, iron_gate_2p_sikake_17_geometry_model_01_polygons)
};

NJS_TEXNAME iron_gate_2p_sikake_17_geometry_02_texture_names[1] = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_02_texture_names.inc"
    { iron_gate_2p_sikake_17_geometry_02_texture_names_fields_0(iron_gate_2p_sikake_17_geometry_sikake_17_64_name) },
};

NJS_TEXLIST iron_gate_2p_sikake_17_geometry_texture_list_02 = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_texture_list_02.inc"
    iron_gate_2p_sikake_17_geometry_texture_list_02_fields_0(iron_gate_2p_sikake_17_geometry_02_texture_names)
};

Sint16 iron_gate_2p_sikake_17_geometry_model_02_polygons[144] = {
ASSET_iron_gate_2p_sikake_17_geometry_model_02_polygons
};

CnkNormalStream21 iron_gate_2p_sikake_17_geometry_02_vertices = {
ASSET_iron_gate_2p_sikake_17_geometry_02_vertices
};

NJS_CNK_MODEL iron_gate_2p_sikake_17_geometry_model_02 = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_model_02.inc"
    iron_gate_2p_sikake_17_geometry_model_02_fields_0((Sint32*)&iron_gate_2p_sikake_17_geometry_02_vertices, iron_gate_2p_sikake_17_geometry_model_02_polygons)
};

NJS_TEXNAME iron_gate_2p_sikake_17_geometry_03_texture_names[1] = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_03_texture_names.inc"
    { iron_gate_2p_sikake_17_geometry_03_texture_names_fields_0(iron_gate_2p_sikake_17_geometry_sikake_17_64_name) },
};

NJS_TEXLIST iron_gate_2p_sikake_17_geometry_texture_list_03 = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_texture_list_03.inc"
    iron_gate_2p_sikake_17_geometry_texture_list_03_fields_0(iron_gate_2p_sikake_17_geometry_03_texture_names)
};

Sint16 iron_gate_2p_sikake_17_geometry_model_03_polygons[282] = {
ASSET_iron_gate_2p_sikake_17_geometry_model_03_polygons
};

CnkNormalStream37 iron_gate_2p_sikake_17_geometry_03_vertices = {
ASSET_iron_gate_2p_sikake_17_geometry_03_vertices
};

NJS_CNK_MODEL iron_gate_2p_sikake_17_geometry_model_03 = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_model_03.inc"
    iron_gate_2p_sikake_17_geometry_model_03_fields_0((Sint32*)&iron_gate_2p_sikake_17_geometry_03_vertices, iron_gate_2p_sikake_17_geometry_model_03_polygons)
};

#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST iron_gate_2p_sikake_17_geometry_texture_list_01;
extern NJS_TEXLIST iron_gate_2p_sikake_17_geometry_texture_list_02;
extern NJS_TEXLIST iron_gate_2p_sikake_17_geometry_texture_list_03;
extern NJS_CNK_MODEL iron_gate_2p_sikake_17_geometry_model_01;
extern NJS_CNK_MODEL iron_gate_2p_sikake_17_geometry_model_02;
extern NJS_CNK_MODEL iron_gate_2p_sikake_17_geometry_model_03;

NJS_TEXLIST *iron_gate_2p_sikake_17_geometry_texture_list_table[5] = {
#include "assets/stg58D/iron_gate_2p_sikake_17_geometry_texture_list_table.inc"
    iron_gate_2p_sikake_17_geometry_texture_list_table_fields_0(&FragmentCollapseTextures, &iron_gate_2p_sikake_17_geometry_texture_list_01, &iron_gate_2p_sikake_17_geometry_texture_list_02, &iron_gate_2p_sikake_17_geometry_texture_list_03),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg58D/F030_specs.inc"
    { F030_specs_fields_0(&iron_gate_2p_sikake_17_geometry_texture_list_01, &iron_gate_2p_sikake_17_geometry_model_01) },
    { F030_specs_fields_1(&iron_gate_2p_sikake_17_geometry_texture_list_02, &iron_gate_2p_sikake_17_geometry_model_02) },
    { F030_specs_fields_2(&iron_gate_2p_sikake_17_geometry_texture_list_03, &iron_gate_2p_sikake_17_geometry_model_03) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg58D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&iron_gate_2p_sikake_17_geometry_texture_list_01, NULL) },
    { F030_visuals_fields_2(&iron_gate_2p_sikake_17_geometry_texture_list_02, NULL) },
    { F030_visuals_fields_3(&iron_gate_2p_sikake_17_geometry_texture_list_03, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
