#include "assets/stg53D/ginja_geometry.inc"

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
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
size_assert(CnkDiffuseStream17,284);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
size_assert(CnkDiffuseStream28,460);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
size_assert(CnkDiffuseStream30,492);
extern char cosmic_wall_2p_ginja_geometry_mad64_1_name[8];
extern char cosmic_wall_2p_ginja_geometry_miu32_cw001_name[12];
extern char cosmic_wall_2p_ginja_geometry_miu64_cw008_name[12];
extern char cosmic_wall_2p_ginja_geometry_miu64_ee002_name[12];
extern char cosmic_wall_2p_ginja_geometry_miu64_fr001_name[12];
extern char cosmic_wall_2p_ginja_geometry_miu64_fr004_name[12];
extern NJS_TEXNAME cosmic_wall_2p_ginja_geometry_01_texture_names[6];
extern NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_01;
extern NJS_POINT3 cosmic_wall_2p_ginja_geometry_01_vertex_arrays_positions[54];
extern Uint32 cosmic_wall_2p_ginja_geometry_01_vertex_arrays_colors_01[54];
extern NJS_TEX cosmic_wall_2p_ginja_geometry_01_vertex_arrays_uvs_02[60];
extern GJS_ARRAY cosmic_wall_2p_ginja_geometry_01_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_mesh_materials_01[1];
extern Uint8 cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_display_list[192];
extern Uint8 cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets[2];
extern GJS_MODEL cosmic_wall_2p_ginja_geometry_01_model;
extern GJS_OBJECT cosmic_wall_2p_ginja_geometry_object_01;
extern NJS_POINT3 cosmic_wall_2p_ginja_geometry_02_vertex_arrays_positions[74];
extern Uint32 cosmic_wall_2p_ginja_geometry_02_vertex_arrays_colors_01[74];
extern NJS_TEX cosmic_wall_2p_ginja_geometry_02_vertex_arrays_uvs_02[128];
extern GJS_ARRAY cosmic_wall_2p_ginja_geometry_02_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_03[1];
extern Uint8 cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list[288];
extern Uint8 cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_01[160];
extern Uint8 cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_02[64];
extern Uint8 cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets[4];
extern GJS_MODEL cosmic_wall_2p_ginja_geometry_02_model;
extern GJS_OBJECT cosmic_wall_2p_ginja_geometry_object_02;
extern NJS_TEXNAME cosmic_wall_2p_ginja_geometry_02_texture_names[3];
extern NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_02;
extern Sint16 cosmic_wall_2p_ginja_geometry_polygons_01[180];
extern CnkDiffuseStream28 cosmic_wall_2p_ginja_geometry_03_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_ginja_geometry_model_01;
extern NJS_TEXNAME cosmic_wall_2p_ginja_geometry_03_texture_names[2];
extern NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_03;
extern Sint16 cosmic_wall_2p_ginja_geometry_polygons_02[82];
extern CnkDiffuseStream17 cosmic_wall_2p_ginja_geometry_04_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_ginja_geometry_model_02;
extern char cosmic_wall_2p_ginja_geometry_miu32_cw002_name[12];
extern NJS_TEXNAME cosmic_wall_2p_ginja_geometry_04_texture_names[6];
extern NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_04;
extern NJS_POINT3 cosmic_wall_2p_ginja_geometry_05_vertex_arrays_positions[54];
extern Uint32 cosmic_wall_2p_ginja_geometry_05_vertex_arrays_colors_01[54];
extern NJS_TEX cosmic_wall_2p_ginja_geometry_05_vertex_arrays_uvs_02[60];
extern GJS_ARRAY cosmic_wall_2p_ginja_geometry_05_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_mesh_materials_01[1];
extern Uint8 cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_display_list[192];
extern Uint8 cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets[2];
extern GJS_MODEL cosmic_wall_2p_ginja_geometry_03_model;
extern GJS_OBJECT cosmic_wall_2p_ginja_geometry_object_03;
extern NJS_POINT3 cosmic_wall_2p_ginja_geometry_06_vertex_arrays_positions[74];
extern Uint32 cosmic_wall_2p_ginja_geometry_06_vertex_arrays_colors_01[74];
extern NJS_TEX cosmic_wall_2p_ginja_geometry_06_vertex_arrays_uvs_02[128];
extern GJS_ARRAY cosmic_wall_2p_ginja_geometry_06_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_03[1];
extern Uint8 cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list[288];
extern Uint8 cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_01[160];
extern Uint8 cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_02[64];
extern Uint8 cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets[4];
extern GJS_MODEL cosmic_wall_2p_ginja_geometry_04_model;
extern GJS_OBJECT cosmic_wall_2p_ginja_geometry_object_04;
extern NJS_TEXNAME cosmic_wall_2p_ginja_geometry_05_texture_names[3];
extern NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_05;
extern Sint16 cosmic_wall_2p_ginja_geometry_polygons_03[180];
extern CnkDiffuseStream30 cosmic_wall_2p_ginja_geometry_07_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_ginja_geometry_model_03;
extern NJS_TEXNAME cosmic_wall_2p_ginja_geometry_06_texture_names[2];
extern NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_06;
extern Sint16 cosmic_wall_2p_ginja_geometry_polygons_04[82];
extern CnkDiffuseStream17 cosmic_wall_2p_ginja_geometry_08_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_ginja_geometry_model_04;

char cosmic_wall_2p_ginja_geometry_mad64_1_name[8] __attribute__((aligned(4))) = "mad64_1";

char cosmic_wall_2p_ginja_geometry_miu32_cw001_name[12] __attribute__((aligned(4))) = "miu32_cw001";

char cosmic_wall_2p_ginja_geometry_miu64_cw008_name[12] __attribute__((aligned(4))) = "miu64_cw008";

char cosmic_wall_2p_ginja_geometry_miu64_ee002_name[12] __attribute__((aligned(4))) = "miu64_ee002";

char cosmic_wall_2p_ginja_geometry_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char cosmic_wall_2p_ginja_geometry_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_2p_ginja_geometry_01_texture_names[6] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_01_texture_names.inc"
    { cosmic_wall_2p_ginja_geometry_01_texture_names_fields_0(cosmic_wall_2p_ginja_geometry_mad64_1_name) },
    { cosmic_wall_2p_ginja_geometry_01_texture_names_fields_1(cosmic_wall_2p_ginja_geometry_miu32_cw001_name) },
    { cosmic_wall_2p_ginja_geometry_01_texture_names_fields_2(cosmic_wall_2p_ginja_geometry_miu64_cw008_name) },
    { cosmic_wall_2p_ginja_geometry_01_texture_names_fields_3(cosmic_wall_2p_ginja_geometry_miu64_ee002_name) },
    { cosmic_wall_2p_ginja_geometry_01_texture_names_fields_4(cosmic_wall_2p_ginja_geometry_miu64_fr001_name) },
    { cosmic_wall_2p_ginja_geometry_01_texture_names_fields_5(cosmic_wall_2p_ginja_geometry_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_texture_list_01.inc"
    cosmic_wall_2p_ginja_geometry_texture_list_01_fields_0(cosmic_wall_2p_ginja_geometry_01_texture_names)
};

NJS_POINT3 cosmic_wall_2p_ginja_geometry_01_vertex_arrays_positions[54] = {
ASSET_cosmic_wall_2p_ginja_geometry_01_vertex_arrays_positions
};

Uint32 cosmic_wall_2p_ginja_geometry_01_vertex_arrays_colors_01[54] = {
ASSET_cosmic_wall_2p_ginja_geometry_01_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_2p_ginja_geometry_01_vertex_arrays_uvs_02[60] = {
ASSET_cosmic_wall_2p_ginja_geometry_01_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_ginja_geometry_01_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_01_vertex_arrays.inc"
    { cosmic_wall_2p_ginja_geometry_01_vertex_arrays_fields_0(cosmic_wall_2p_ginja_geometry_01_vertex_arrays_positions) },
    { cosmic_wall_2p_ginja_geometry_01_vertex_arrays_fields_1(cosmic_wall_2p_ginja_geometry_01_vertex_arrays_colors_01) },
    { cosmic_wall_2p_ginja_geometry_01_vertex_arrays_fields_2(cosmic_wall_2p_ginja_geometry_01_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_ginja_geometry_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_mesh_materials_01
};

Uint8 cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets[2] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets.inc"
    { cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_fields_0(cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_fields_1(cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cosmic_wall_2p_ginja_geometry_01_model = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_01_model.inc"
    cosmic_wall_2p_ginja_geometry_01_model_fields_0(cosmic_wall_2p_ginja_geometry_01_vertex_arrays, NULL, cosmic_wall_2p_ginja_geometry_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_ginja_geometry_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_object_01.inc"
    cosmic_wall_2p_ginja_geometry_object_01_fields_0(&cosmic_wall_2p_ginja_geometry_01_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_2p_ginja_geometry_02_vertex_arrays_positions[74] = {
ASSET_cosmic_wall_2p_ginja_geometry_02_vertex_arrays_positions
};

Uint32 cosmic_wall_2p_ginja_geometry_02_vertex_arrays_colors_01[74] = {
ASSET_cosmic_wall_2p_ginja_geometry_02_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_2p_ginja_geometry_02_vertex_arrays_uvs_02[128] = {
ASSET_cosmic_wall_2p_ginja_geometry_02_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_ginja_geometry_02_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_02_vertex_arrays.inc"
    { cosmic_wall_2p_ginja_geometry_02_vertex_arrays_fields_0(cosmic_wall_2p_ginja_geometry_02_vertex_arrays_positions) },
    { cosmic_wall_2p_ginja_geometry_02_vertex_arrays_fields_1(cosmic_wall_2p_ginja_geometry_02_vertex_arrays_colors_01) },
    { cosmic_wall_2p_ginja_geometry_02_vertex_arrays_fields_2(cosmic_wall_2p_ginja_geometry_02_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_ginja_geometry_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_03
};

Uint8 cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_02
};

Uint8 cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_03
};

GJS_MESHSET cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets[4] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets.inc"
    { cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_fields_0(cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_fields_1(cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_fields_2(cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_02, cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_02) },
    { cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_fields_3(cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_mesh_materials_03, cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL cosmic_wall_2p_ginja_geometry_02_model = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_02_model.inc"
    cosmic_wall_2p_ginja_geometry_02_model_fields_0(cosmic_wall_2p_ginja_geometry_02_vertex_arrays, NULL, cosmic_wall_2p_ginja_geometry_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_ginja_geometry_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_object_02.inc"
    cosmic_wall_2p_ginja_geometry_object_02_fields_0(&cosmic_wall_2p_ginja_geometry_02_model, &cosmic_wall_2p_ginja_geometry_object_01, NULL)
};

NJS_TEXNAME cosmic_wall_2p_ginja_geometry_02_texture_names[3] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_02_texture_names.inc"
    { cosmic_wall_2p_ginja_geometry_02_texture_names_fields_0(cosmic_wall_2p_ginja_geometry_miu64_cw008_name) },
    { cosmic_wall_2p_ginja_geometry_02_texture_names_fields_1(cosmic_wall_2p_ginja_geometry_miu64_ee002_name) },
    { cosmic_wall_2p_ginja_geometry_02_texture_names_fields_2(cosmic_wall_2p_ginja_geometry_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_texture_list_02.inc"
    cosmic_wall_2p_ginja_geometry_texture_list_02_fields_0(cosmic_wall_2p_ginja_geometry_02_texture_names)
};

Sint16 cosmic_wall_2p_ginja_geometry_polygons_01[180] = {
ASSET_cosmic_wall_2p_ginja_geometry_polygons_01
};

CnkDiffuseStream28 cosmic_wall_2p_ginja_geometry_03_vertices = {
ASSET_cosmic_wall_2p_ginja_geometry_03_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_ginja_geometry_model_01 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_model_01.inc"
    cosmic_wall_2p_ginja_geometry_model_01_fields_0((Sint32*)&cosmic_wall_2p_ginja_geometry_03_vertices, cosmic_wall_2p_ginja_geometry_polygons_01)
};

NJS_TEXNAME cosmic_wall_2p_ginja_geometry_03_texture_names[2] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_03_texture_names.inc"
    { cosmic_wall_2p_ginja_geometry_03_texture_names_fields_0(cosmic_wall_2p_ginja_geometry_mad64_1_name) },
    { cosmic_wall_2p_ginja_geometry_03_texture_names_fields_1(cosmic_wall_2p_ginja_geometry_miu64_fr001_name) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_03 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_texture_list_03.inc"
    cosmic_wall_2p_ginja_geometry_texture_list_03_fields_0(cosmic_wall_2p_ginja_geometry_03_texture_names)
};

Sint16 cosmic_wall_2p_ginja_geometry_polygons_02[82] = {
ASSET_cosmic_wall_2p_ginja_geometry_polygons_02
};

CnkDiffuseStream17 cosmic_wall_2p_ginja_geometry_04_vertices = {
ASSET_cosmic_wall_2p_ginja_geometry_04_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_ginja_geometry_model_02 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_model_02.inc"
    cosmic_wall_2p_ginja_geometry_model_02_fields_0((Sint32*)&cosmic_wall_2p_ginja_geometry_04_vertices, cosmic_wall_2p_ginja_geometry_polygons_02)
};

char cosmic_wall_2p_ginja_geometry_miu32_cw002_name[12] __attribute__((aligned(4))) = "miu32_cw002";

NJS_TEXNAME cosmic_wall_2p_ginja_geometry_04_texture_names[6] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_04_texture_names.inc"
    { cosmic_wall_2p_ginja_geometry_04_texture_names_fields_0(cosmic_wall_2p_ginja_geometry_mad64_1_name) },
    { cosmic_wall_2p_ginja_geometry_04_texture_names_fields_1(cosmic_wall_2p_ginja_geometry_miu32_cw002_name) },
    { cosmic_wall_2p_ginja_geometry_04_texture_names_fields_2(cosmic_wall_2p_ginja_geometry_miu64_cw008_name) },
    { cosmic_wall_2p_ginja_geometry_04_texture_names_fields_3(cosmic_wall_2p_ginja_geometry_miu64_ee002_name) },
    { cosmic_wall_2p_ginja_geometry_04_texture_names_fields_4(cosmic_wall_2p_ginja_geometry_miu64_fr001_name) },
    { cosmic_wall_2p_ginja_geometry_04_texture_names_fields_5(cosmic_wall_2p_ginja_geometry_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_04 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_texture_list_04.inc"
    cosmic_wall_2p_ginja_geometry_texture_list_04_fields_0(cosmic_wall_2p_ginja_geometry_04_texture_names)
};

NJS_POINT3 cosmic_wall_2p_ginja_geometry_05_vertex_arrays_positions[54] = {
ASSET_cosmic_wall_2p_ginja_geometry_05_vertex_arrays_positions
};

Uint32 cosmic_wall_2p_ginja_geometry_05_vertex_arrays_colors_01[54] = {
ASSET_cosmic_wall_2p_ginja_geometry_05_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_2p_ginja_geometry_05_vertex_arrays_uvs_02[60] = {
ASSET_cosmic_wall_2p_ginja_geometry_05_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_ginja_geometry_05_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_05_vertex_arrays.inc"
    { cosmic_wall_2p_ginja_geometry_05_vertex_arrays_fields_0(cosmic_wall_2p_ginja_geometry_05_vertex_arrays_positions) },
    { cosmic_wall_2p_ginja_geometry_05_vertex_arrays_fields_1(cosmic_wall_2p_ginja_geometry_05_vertex_arrays_colors_01) },
    { cosmic_wall_2p_ginja_geometry_05_vertex_arrays_fields_2(cosmic_wall_2p_ginja_geometry_05_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_ginja_geometry_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_mesh_materials_01
};

Uint8 cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets[2] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets.inc"
    { cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_fields_0(cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_fields_1(cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cosmic_wall_2p_ginja_geometry_03_model = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_03_model.inc"
    cosmic_wall_2p_ginja_geometry_03_model_fields_0(cosmic_wall_2p_ginja_geometry_05_vertex_arrays, NULL, cosmic_wall_2p_ginja_geometry_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_ginja_geometry_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_object_03.inc"
    cosmic_wall_2p_ginja_geometry_object_03_fields_0(&cosmic_wall_2p_ginja_geometry_03_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_2p_ginja_geometry_06_vertex_arrays_positions[74] = {
ASSET_cosmic_wall_2p_ginja_geometry_06_vertex_arrays_positions
};

Uint32 cosmic_wall_2p_ginja_geometry_06_vertex_arrays_colors_01[74] = {
ASSET_cosmic_wall_2p_ginja_geometry_06_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_2p_ginja_geometry_06_vertex_arrays_uvs_02[128] = {
ASSET_cosmic_wall_2p_ginja_geometry_06_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_ginja_geometry_06_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_06_vertex_arrays.inc"
    { cosmic_wall_2p_ginja_geometry_06_vertex_arrays_fields_0(cosmic_wall_2p_ginja_geometry_06_vertex_arrays_positions) },
    { cosmic_wall_2p_ginja_geometry_06_vertex_arrays_fields_1(cosmic_wall_2p_ginja_geometry_06_vertex_arrays_colors_01) },
    { cosmic_wall_2p_ginja_geometry_06_vertex_arrays_fields_2(cosmic_wall_2p_ginja_geometry_06_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_ginja_geometry_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_03
};

Uint8 cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_02
};

Uint8 cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_03
};

GJS_MESHSET cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets[4] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets.inc"
    { cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_fields_0(cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_fields_1(cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_fields_2(cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_02, cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_02) },
    { cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_fields_3(cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_mesh_materials_03, cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL cosmic_wall_2p_ginja_geometry_04_model = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_04_model.inc"
    cosmic_wall_2p_ginja_geometry_04_model_fields_0(cosmic_wall_2p_ginja_geometry_06_vertex_arrays, NULL, cosmic_wall_2p_ginja_geometry_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_ginja_geometry_object_04 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_object_04.inc"
    cosmic_wall_2p_ginja_geometry_object_04_fields_0(&cosmic_wall_2p_ginja_geometry_04_model, &cosmic_wall_2p_ginja_geometry_object_03, NULL)
};

NJS_TEXNAME cosmic_wall_2p_ginja_geometry_05_texture_names[3] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_05_texture_names.inc"
    { cosmic_wall_2p_ginja_geometry_05_texture_names_fields_0(cosmic_wall_2p_ginja_geometry_miu64_cw008_name) },
    { cosmic_wall_2p_ginja_geometry_05_texture_names_fields_1(cosmic_wall_2p_ginja_geometry_miu64_ee002_name) },
    { cosmic_wall_2p_ginja_geometry_05_texture_names_fields_2(cosmic_wall_2p_ginja_geometry_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_05 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_texture_list_05.inc"
    cosmic_wall_2p_ginja_geometry_texture_list_05_fields_0(cosmic_wall_2p_ginja_geometry_05_texture_names)
};

Sint16 cosmic_wall_2p_ginja_geometry_polygons_03[180] = {
ASSET_cosmic_wall_2p_ginja_geometry_polygons_03
};

CnkDiffuseStream30 cosmic_wall_2p_ginja_geometry_07_vertices = {
ASSET_cosmic_wall_2p_ginja_geometry_07_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_ginja_geometry_model_03 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_model_03.inc"
    cosmic_wall_2p_ginja_geometry_model_03_fields_0((Sint32*)&cosmic_wall_2p_ginja_geometry_07_vertices, cosmic_wall_2p_ginja_geometry_polygons_03)
};

NJS_TEXNAME cosmic_wall_2p_ginja_geometry_06_texture_names[2] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_06_texture_names.inc"
    { cosmic_wall_2p_ginja_geometry_06_texture_names_fields_0(cosmic_wall_2p_ginja_geometry_mad64_1_name) },
    { cosmic_wall_2p_ginja_geometry_06_texture_names_fields_1(cosmic_wall_2p_ginja_geometry_miu64_fr001_name) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_geometry_texture_list_06 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_texture_list_06.inc"
    cosmic_wall_2p_ginja_geometry_texture_list_06_fields_0(cosmic_wall_2p_ginja_geometry_06_texture_names)
};

Sint16 cosmic_wall_2p_ginja_geometry_polygons_04[82] = {
ASSET_cosmic_wall_2p_ginja_geometry_polygons_04
};

CnkDiffuseStream17 cosmic_wall_2p_ginja_geometry_08_vertices = {
ASSET_cosmic_wall_2p_ginja_geometry_08_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_ginja_geometry_model_04 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_model_04.inc"
    cosmic_wall_2p_ginja_geometry_model_04_fields_0((Sint32*)&cosmic_wall_2p_ginja_geometry_08_vertices, cosmic_wall_2p_ginja_geometry_polygons_04)
};

#include "samt/sonic/c_colli/ccl_info.h"

typedef struct SceneFragmentGC {
    NJS_TEXLIST* textures;
    NJS_CNK_MODEL* model;
    s32 count;
} SceneFragmentGC;
size_assert(SceneFragmentGC, 12);

NJS_TEXLIST* cosmic_wall_2p_ginja_geometry_texture_list_table[7] = {
    &cosmic_wall_2p_ginja_geometry_texture_list_03, &cosmic_wall_2p_ginja_geometry_texture_list_02, &cosmic_wall_2p_ginja_geometry_texture_list_01,
    &cosmic_wall_2p_ginja_geometry_texture_list_06, &cosmic_wall_2p_ginja_geometry_texture_list_05, &cosmic_wall_2p_ginja_geometry_texture_list_04, NULL,
};

SceneFragmentGC cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_01[2] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_01.inc"
    { cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_01_fields_0(&cosmic_wall_2p_ginja_geometry_texture_list_02, &cosmic_wall_2p_ginja_geometry_model_01) },
    { cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_01_fields_1(&cosmic_wall_2p_ginja_geometry_texture_list_03, &cosmic_wall_2p_ginja_geometry_model_02) },
};

SceneFragmentGC cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_02[2] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_02.inc"
    { cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_02_fields_0(&cosmic_wall_2p_ginja_geometry_texture_list_05, &cosmic_wall_2p_ginja_geometry_model_03) },
    { cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_02_fields_1(&cosmic_wall_2p_ginja_geometry_texture_list_06, &cosmic_wall_2p_ginja_geometry_model_04) },
};

CCL_INFO cosmic_wall_2p_ginja_geometry_collision_shapes = {
ASSET_cosmic_wall_2p_ginja_geometry_collision_shapes
};

int cosmic_wall_2p_ginja_geometry_signed_word =
ASSET_cosmic_wall_2p_ginja_geometry_signed_word
;
