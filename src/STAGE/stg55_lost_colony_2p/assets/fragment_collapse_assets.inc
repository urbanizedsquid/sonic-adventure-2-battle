#if !defined(FRAGMENT_COLLAPSE_COLLISION_SETTINGS)
#include "assets/stg55D/sikake_17_geometry.inc"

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
extern char lost_colony_2p_sikake_17_geometry_sikake_17_64_texture_name[13];
extern NJS_TEXNAME lost_colony_2p_sikake_17_geometry_texture_names_01[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 lost_colony_2p_sikake_17_geometry_positions[152];
extern NJS_VECTOR lost_colony_2p_sikake_17_geometry_normals_01[152];
extern NJS_TEX lost_colony_2p_sikake_17_geometry_uvs_02[272];
extern GJS_ARRAY lost_colony_2p_sikake_17_geometry_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_sikake_17_geometry_mesh_materials[10];
extern GJS_MATERIAL lost_colony_2p_sikake_17_geometry_mesh_materials_01[1];
extern Uint8 lost_colony_2p_sikake_17_geometry_display_list[672];
extern Uint8 lost_colony_2p_sikake_17_geometry_display_list_01[544];
extern GJS_MESHSET lost_colony_2p_sikake_17_geometry_mesh_sets[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME lost_colony_2p_sikake_17_geometry_texture_descriptors_01[1];
extern NJS_TEXLIST lost_colony_2p_sikake_17_geometry_texture_list_01;
extern Sint16 lost_colony_2p_sikake_17_geometry_polygons_01[112];
extern CnkNormalStream15 lost_colony_2p_sikake_17_geometry_vertices_01;
extern NJS_CNK_MODEL lost_colony_2p_sikake_17_geometry_model_01;
extern NJS_TEXNAME lost_colony_2p_sikake_17_geometry_texture_descriptors_02[1];
extern NJS_TEXLIST lost_colony_2p_sikake_17_geometry_texture_list_02;
extern Sint16 lost_colony_2p_sikake_17_geometry_polygons_02[144];
extern CnkNormalStream21 lost_colony_2p_sikake_17_geometry_vertices_02;
extern NJS_CNK_MODEL lost_colony_2p_sikake_17_geometry_model_02;
extern NJS_TEXNAME lost_colony_2p_sikake_17_geometry_texture_descriptors_03[1];
extern NJS_TEXLIST lost_colony_2p_sikake_17_geometry_texture_list_03;
extern Sint16 lost_colony_2p_sikake_17_geometry_polygons_03[282];
extern CnkNormalStream37 lost_colony_2p_sikake_17_geometry_vertices_03;
extern NJS_CNK_MODEL lost_colony_2p_sikake_17_geometry_model_03;

char lost_colony_2p_sikake_17_geometry_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME lost_colony_2p_sikake_17_geometry_texture_names_01[1] = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_texture_names_01.inc"
    { lost_colony_2p_sikake_17_geometry_texture_names_01_fields_0(lost_colony_2p_sikake_17_geometry_sikake_17_64_texture_name) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg55D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(lost_colony_2p_sikake_17_geometry_texture_names_01)
};

NJS_POINT3 lost_colony_2p_sikake_17_geometry_positions[152] = {
ASSET_lost_colony_2p_sikake_17_geometry_positions
};

NJS_VECTOR lost_colony_2p_sikake_17_geometry_normals_01[152] = {
ASSET_lost_colony_2p_sikake_17_geometry_normals_01
};

NJS_TEX lost_colony_2p_sikake_17_geometry_uvs_02[272] = {
ASSET_lost_colony_2p_sikake_17_geometry_uvs_02
};

GJS_ARRAY lost_colony_2p_sikake_17_geometry_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_vertex_arrays.inc"
    { lost_colony_2p_sikake_17_geometry_vertex_arrays_fields_0(lost_colony_2p_sikake_17_geometry_positions) },
    { lost_colony_2p_sikake_17_geometry_vertex_arrays_fields_1(lost_colony_2p_sikake_17_geometry_normals_01) },
    { lost_colony_2p_sikake_17_geometry_vertex_arrays_fields_2(lost_colony_2p_sikake_17_geometry_uvs_02) },
    { lost_colony_2p_sikake_17_geometry_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_sikake_17_geometry_mesh_materials[10] = {
ASSET_lost_colony_2p_sikake_17_geometry_mesh_materials
};

GJS_MATERIAL lost_colony_2p_sikake_17_geometry_mesh_materials_01[1] = {
ASSET_lost_colony_2p_sikake_17_geometry_mesh_materials_01
};

Uint8 lost_colony_2p_sikake_17_geometry_display_list[672] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_sikake_17_geometry_display_list
};

Uint8 lost_colony_2p_sikake_17_geometry_display_list_01[544] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_sikake_17_geometry_display_list_01
};

GJS_MESHSET lost_colony_2p_sikake_17_geometry_mesh_sets[2] = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_mesh_sets.inc"
    { lost_colony_2p_sikake_17_geometry_mesh_sets_fields_0(lost_colony_2p_sikake_17_geometry_mesh_materials, lost_colony_2p_sikake_17_geometry_display_list) },
    { lost_colony_2p_sikake_17_geometry_mesh_sets_fields_1(lost_colony_2p_sikake_17_geometry_mesh_materials_01, lost_colony_2p_sikake_17_geometry_display_list_01) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg55D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(lost_colony_2p_sikake_17_geometry_vertex_arrays, NULL, lost_colony_2p_sikake_17_geometry_mesh_sets, NULL)
};

NJS_TEXNAME lost_colony_2p_sikake_17_geometry_texture_descriptors_01[1] = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_texture_descriptors_01.inc"
    { lost_colony_2p_sikake_17_geometry_texture_descriptors_01_fields_0(lost_colony_2p_sikake_17_geometry_sikake_17_64_texture_name) },
};

NJS_TEXLIST lost_colony_2p_sikake_17_geometry_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_texture_list_01.inc"
    lost_colony_2p_sikake_17_geometry_texture_list_01_fields_0(lost_colony_2p_sikake_17_geometry_texture_descriptors_01)
};

Sint16 lost_colony_2p_sikake_17_geometry_polygons_01[112] = {
ASSET_lost_colony_2p_sikake_17_geometry_polygons_01
};

CnkNormalStream15 lost_colony_2p_sikake_17_geometry_vertices_01 = {
ASSET_lost_colony_2p_sikake_17_geometry_vertices_01
};

NJS_CNK_MODEL lost_colony_2p_sikake_17_geometry_model_01 = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_model_01.inc"
    lost_colony_2p_sikake_17_geometry_model_01_fields_0((Sint32*)&lost_colony_2p_sikake_17_geometry_vertices_01, lost_colony_2p_sikake_17_geometry_polygons_01)
};

NJS_TEXNAME lost_colony_2p_sikake_17_geometry_texture_descriptors_02[1] = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_texture_descriptors_02.inc"
    { lost_colony_2p_sikake_17_geometry_texture_descriptors_02_fields_0(lost_colony_2p_sikake_17_geometry_sikake_17_64_texture_name) },
};

NJS_TEXLIST lost_colony_2p_sikake_17_geometry_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_texture_list_02.inc"
    lost_colony_2p_sikake_17_geometry_texture_list_02_fields_0(lost_colony_2p_sikake_17_geometry_texture_descriptors_02)
};

Sint16 lost_colony_2p_sikake_17_geometry_polygons_02[144] = {
ASSET_lost_colony_2p_sikake_17_geometry_polygons_02
};

CnkNormalStream21 lost_colony_2p_sikake_17_geometry_vertices_02 = {
ASSET_lost_colony_2p_sikake_17_geometry_vertices_02
};

NJS_CNK_MODEL lost_colony_2p_sikake_17_geometry_model_02 = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_model_02.inc"
    lost_colony_2p_sikake_17_geometry_model_02_fields_0((Sint32*)&lost_colony_2p_sikake_17_geometry_vertices_02, lost_colony_2p_sikake_17_geometry_polygons_02)
};

NJS_TEXNAME lost_colony_2p_sikake_17_geometry_texture_descriptors_03[1] = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_texture_descriptors_03.inc"
    { lost_colony_2p_sikake_17_geometry_texture_descriptors_03_fields_0(lost_colony_2p_sikake_17_geometry_sikake_17_64_texture_name) },
};

NJS_TEXLIST lost_colony_2p_sikake_17_geometry_texture_list_03 = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_texture_list_03.inc"
    lost_colony_2p_sikake_17_geometry_texture_list_03_fields_0(lost_colony_2p_sikake_17_geometry_texture_descriptors_03)
};

Sint16 lost_colony_2p_sikake_17_geometry_polygons_03[282] = {
ASSET_lost_colony_2p_sikake_17_geometry_polygons_03
};

CnkNormalStream37 lost_colony_2p_sikake_17_geometry_vertices_03 = {
ASSET_lost_colony_2p_sikake_17_geometry_vertices_03
};

NJS_CNK_MODEL lost_colony_2p_sikake_17_geometry_model_03 = {
#include "assets/stg55D/lost_colony_2p_sikake_17_geometry_model_03.inc"
    lost_colony_2p_sikake_17_geometry_model_03_fields_0((Sint32*)&lost_colony_2p_sikake_17_geometry_vertices_03, lost_colony_2p_sikake_17_geometry_polygons_03)
};
#else
#include "assets/stg55D/fragment_collapse.inc"

#include "common/fragment_collapse.h"

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST lost_colony_2p_sikake_17_geometry_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_sikake_17_geometry_texture_list_02;
extern NJS_TEXLIST lost_colony_2p_sikake_17_geometry_texture_list_03;
extern NJS_CNK_MODEL lost_colony_2p_sikake_17_geometry_model_01;
extern NJS_CNK_MODEL lost_colony_2p_sikake_17_geometry_model_02;
extern NJS_CNK_MODEL lost_colony_2p_sikake_17_geometry_model_03;

NJS_TEXLIST *lost_colony_2p_fragment_collapse_texture_list_table[5] = {
#include "assets/stg55D/lost_colony_2p_fragment_collapse_texture_list_table.inc"
    lost_colony_2p_fragment_collapse_texture_list_table_fields_0(&FragmentCollapseTextures, &lost_colony_2p_sikake_17_geometry_texture_list_01, &lost_colony_2p_sikake_17_geometry_texture_list_02, &lost_colony_2p_sikake_17_geometry_texture_list_03),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg55D/F030_specs.inc"
    { F030_specs_fields_0(&lost_colony_2p_sikake_17_geometry_texture_list_01, &lost_colony_2p_sikake_17_geometry_model_01) },
    { F030_specs_fields_1(&lost_colony_2p_sikake_17_geometry_texture_list_02, &lost_colony_2p_sikake_17_geometry_model_02) },
    { F030_specs_fields_2(&lost_colony_2p_sikake_17_geometry_texture_list_03, &lost_colony_2p_sikake_17_geometry_model_03) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg55D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&lost_colony_2p_sikake_17_geometry_texture_list_01, NULL) },
    { F030_visuals_fields_2(&lost_colony_2p_sikake_17_geometry_texture_list_02, NULL) },
    { F030_visuals_fields_3(&lost_colony_2p_sikake_17_geometry_texture_list_03, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
#endif
