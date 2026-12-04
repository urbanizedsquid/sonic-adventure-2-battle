#include "assets/stg43D/render_objects.inc"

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
extern char cosmic_wall_render_objects_mad64_1_name[8];
extern char cosmic_wall_render_objects_miu32_cw001_name[12];
extern char cosmic_wall_render_objects_miu64_cw008_name[12];
extern char cosmic_wall_render_objects_miu64_ee002_name[12];
extern char cosmic_wall_render_objects_miu64_fr001_name[12];
extern char cosmic_wall_render_objects_miu64_fr004_name[12];
extern NJS_TEXNAME cosmic_wall_render_objects_01_texture_names[6];
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_01;
extern NJS_POINT3 cosmic_wall_render_objects_positions_01[54];
extern Uint32 cosmic_wall_render_objects_01_vertex_arrays_colors_01[54];
extern NJS_TEX cosmic_wall_render_objects_uvs_01[60];
extern GJS_ARRAY cosmic_wall_render_objects_01_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_01[10];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_02[1];
extern Uint8 cosmic_wall_render_objects_01_opaque_mesh_sets_display_list[192];
extern Uint8 cosmic_wall_render_objects_01_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET cosmic_wall_render_objects_01_opaque_mesh_sets[2];
extern GJS_MODEL cosmic_wall_render_objects_01_model;
extern GJS_OBJECT cosmic_wall_render_objects_object_01;
extern NJS_POINT3 cosmic_wall_render_objects_positions_02[74];
extern Uint32 cosmic_wall_render_objects_02_vertex_arrays_colors_01[74];
extern NJS_TEX cosmic_wall_render_objects_uvs_02[128];
extern GJS_ARRAY cosmic_wall_render_objects_02_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_03[10];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_04[1];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_05[1];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_06[1];
extern Uint8 cosmic_wall_render_objects_02_opaque_mesh_sets_display_list[288];
extern Uint8 cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_01[160];
extern Uint8 cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_02[64];
extern Uint8 cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET cosmic_wall_render_objects_02_opaque_mesh_sets[4];
extern GJS_MODEL cosmic_wall_render_objects_02_model;
extern GJS_OBJECT cosmic_wall_render_objects_object_02;
extern NJS_TEXNAME cosmic_wall_render_objects_02_texture_names[3];
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_02;
extern Sint16 cosmic_wall_render_objects_model_01_polygons[179];
extern CnkDiffuseStream28 cosmic_wall_render_objects_03_vertices;
extern NJS_CNK_MODEL cosmic_wall_render_objects_model_01;
extern NJS_TEXNAME cosmic_wall_render_objects_03_texture_names[2];
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_03;
extern Sint16 cosmic_wall_render_objects_model_02_polygons[81];
extern CnkDiffuseStream17 cosmic_wall_render_objects_04_vertices;
extern NJS_CNK_MODEL cosmic_wall_render_objects_model_02;
extern char cosmic_wall_render_objects_miu32_cw002_name[12];
extern NJS_TEXNAME cosmic_wall_render_objects_04_texture_names[6];
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_04;
extern NJS_POINT3 cosmic_wall_render_objects_positions_03[54];
extern Uint32 cosmic_wall_render_objects_05_vertex_arrays_colors_01[54];
extern NJS_TEX cosmic_wall_render_objects_uvs_03[60];
extern GJS_ARRAY cosmic_wall_render_objects_05_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_07[10];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_08[1];
extern Uint8 cosmic_wall_render_objects_05_opaque_mesh_sets_display_list[192];
extern Uint8 cosmic_wall_render_objects_05_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET cosmic_wall_render_objects_05_opaque_mesh_sets[2];
extern GJS_MODEL cosmic_wall_render_objects_03_model;
extern GJS_OBJECT cosmic_wall_render_objects_object_03;
extern NJS_POINT3 cosmic_wall_render_objects_positions_04[74];
extern Uint32 cosmic_wall_render_objects_06_vertex_arrays_colors_01[74];
extern NJS_TEX cosmic_wall_render_objects_uvs_04[128];
extern GJS_ARRAY cosmic_wall_render_objects_06_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_09[10];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_10[1];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_11[1];
extern GJS_MATERIAL cosmic_wall_render_objects_materials_12[1];
extern Uint8 cosmic_wall_render_objects_06_opaque_mesh_sets_display_list[288];
extern Uint8 cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_01[160];
extern Uint8 cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_02[64];
extern Uint8 cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET cosmic_wall_render_objects_06_opaque_mesh_sets[4];
extern GJS_MODEL cosmic_wall_render_objects_04_model;
extern GJS_OBJECT cosmic_wall_render_objects_object_04;
extern NJS_TEXNAME cosmic_wall_render_objects_05_texture_names[3];
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_05;
extern Sint16 cosmic_wall_render_objects_model_03_polygons[179];
extern CnkDiffuseStream30 cosmic_wall_render_objects_07_vertices;
extern NJS_CNK_MODEL cosmic_wall_render_objects_model_03;
extern NJS_TEXNAME cosmic_wall_render_objects_06_texture_names[2];
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_06;
extern Sint16 cosmic_wall_render_objects_model_04_polygons[81];
extern CnkDiffuseStream17 cosmic_wall_render_objects_08_vertices;
extern NJS_CNK_MODEL cosmic_wall_render_objects_model_04;

char cosmic_wall_render_objects_mad64_1_name[8] __attribute__((aligned(4))) = "mad64_1";

char cosmic_wall_render_objects_miu32_cw001_name[12] __attribute__((aligned(4))) = "miu32_cw001";

char cosmic_wall_render_objects_miu64_cw008_name[12] __attribute__((aligned(4))) = "miu64_cw008";

char cosmic_wall_render_objects_miu64_ee002_name[12] __attribute__((aligned(4))) = "miu64_ee002";

char cosmic_wall_render_objects_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char cosmic_wall_render_objects_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_render_objects_01_texture_names[6] = {
#include "assets/stg43D/cosmic_wall_render_objects_01_texture_names.inc"
    { cosmic_wall_render_objects_01_texture_names_fields_0(cosmic_wall_render_objects_mad64_1_name) },
    { cosmic_wall_render_objects_01_texture_names_fields_1(cosmic_wall_render_objects_miu32_cw001_name) },
    { cosmic_wall_render_objects_01_texture_names_fields_2(cosmic_wall_render_objects_miu64_cw008_name) },
    { cosmic_wall_render_objects_01_texture_names_fields_3(cosmic_wall_render_objects_miu64_ee002_name) },
    { cosmic_wall_render_objects_01_texture_names_fields_4(cosmic_wall_render_objects_miu64_fr001_name) },
    { cosmic_wall_render_objects_01_texture_names_fields_5(cosmic_wall_render_objects_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_render_objects_texture_list_01 = {
#include "assets/stg43D/cosmic_wall_render_objects_texture_list_01.inc"
    cosmic_wall_render_objects_texture_list_01_fields_0(cosmic_wall_render_objects_01_texture_names)
};

NJS_POINT3 cosmic_wall_render_objects_positions_01[54] = {
ASSET_cosmic_wall_render_objects_positions_01
};

Uint32 cosmic_wall_render_objects_01_vertex_arrays_colors_01[54] = {
ASSET_cosmic_wall_render_objects_01_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_render_objects_uvs_01[60] = {
ASSET_cosmic_wall_render_objects_uvs_01
};

GJS_ARRAY cosmic_wall_render_objects_01_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_render_objects_01_vertex_arrays.inc"
    { cosmic_wall_render_objects_01_vertex_arrays_fields_0(cosmic_wall_render_objects_positions_01) },
    { cosmic_wall_render_objects_01_vertex_arrays_fields_1(cosmic_wall_render_objects_01_vertex_arrays_colors_01) },
    { cosmic_wall_render_objects_01_vertex_arrays_fields_2(cosmic_wall_render_objects_uvs_01) },
    { cosmic_wall_render_objects_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_render_objects_materials_01[10] = {
ASSET_cosmic_wall_render_objects_materials_01
};

GJS_MATERIAL cosmic_wall_render_objects_materials_02[1] = {
ASSET_cosmic_wall_render_objects_materials_02
};

Uint8 cosmic_wall_render_objects_01_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_01_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_render_objects_01_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cosmic_wall_render_objects_01_opaque_mesh_sets[2] = {
#include "assets/stg43D/cosmic_wall_render_objects_01_opaque_mesh_sets.inc"
    { cosmic_wall_render_objects_01_opaque_mesh_sets_fields_0(cosmic_wall_render_objects_materials_01, cosmic_wall_render_objects_01_opaque_mesh_sets_display_list) },
    { cosmic_wall_render_objects_01_opaque_mesh_sets_fields_1(cosmic_wall_render_objects_materials_02, cosmic_wall_render_objects_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cosmic_wall_render_objects_01_model = {
#include "assets/stg43D/cosmic_wall_render_objects_01_model.inc"
    cosmic_wall_render_objects_01_model_fields_0(cosmic_wall_render_objects_01_vertex_arrays, NULL, cosmic_wall_render_objects_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_render_objects_object_01 = {
#include "assets/stg43D/cosmic_wall_render_objects_object_01.inc"
    cosmic_wall_render_objects_object_01_fields_0(&cosmic_wall_render_objects_01_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_render_objects_positions_02[74] = {
ASSET_cosmic_wall_render_objects_positions_02
};

Uint32 cosmic_wall_render_objects_02_vertex_arrays_colors_01[74] = {
ASSET_cosmic_wall_render_objects_02_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_render_objects_uvs_02[128] = {
ASSET_cosmic_wall_render_objects_uvs_02
};

GJS_ARRAY cosmic_wall_render_objects_02_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_render_objects_02_vertex_arrays.inc"
    { cosmic_wall_render_objects_02_vertex_arrays_fields_0(cosmic_wall_render_objects_positions_02) },
    { cosmic_wall_render_objects_02_vertex_arrays_fields_1(cosmic_wall_render_objects_02_vertex_arrays_colors_01) },
    { cosmic_wall_render_objects_02_vertex_arrays_fields_2(cosmic_wall_render_objects_uvs_02) },
    { cosmic_wall_render_objects_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_render_objects_materials_03[10] = {
ASSET_cosmic_wall_render_objects_materials_03
};

GJS_MATERIAL cosmic_wall_render_objects_materials_04[1] = {
ASSET_cosmic_wall_render_objects_materials_04
};

GJS_MATERIAL cosmic_wall_render_objects_materials_05[1] = {
ASSET_cosmic_wall_render_objects_materials_05
};

GJS_MATERIAL cosmic_wall_render_objects_materials_06[1] = {
ASSET_cosmic_wall_render_objects_materials_06
};

Uint8 cosmic_wall_render_objects_02_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_02_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_02
};

Uint8 cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_03
};

GJS_MESHSET cosmic_wall_render_objects_02_opaque_mesh_sets[4] = {
#include "assets/stg43D/cosmic_wall_render_objects_02_opaque_mesh_sets.inc"
    { cosmic_wall_render_objects_02_opaque_mesh_sets_fields_0(cosmic_wall_render_objects_materials_03, cosmic_wall_render_objects_02_opaque_mesh_sets_display_list) },
    { cosmic_wall_render_objects_02_opaque_mesh_sets_fields_1(cosmic_wall_render_objects_materials_04, cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_render_objects_02_opaque_mesh_sets_fields_2(cosmic_wall_render_objects_materials_05, cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_02) },
    { cosmic_wall_render_objects_02_opaque_mesh_sets_fields_3(cosmic_wall_render_objects_materials_06, cosmic_wall_render_objects_02_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL cosmic_wall_render_objects_02_model = {
#include "assets/stg43D/cosmic_wall_render_objects_02_model.inc"
    cosmic_wall_render_objects_02_model_fields_0(cosmic_wall_render_objects_02_vertex_arrays, NULL, cosmic_wall_render_objects_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_render_objects_object_02 = {
#include "assets/stg43D/cosmic_wall_render_objects_object_02.inc"
    cosmic_wall_render_objects_object_02_fields_0(&cosmic_wall_render_objects_02_model, &cosmic_wall_render_objects_object_01, NULL)
};

NJS_TEXNAME cosmic_wall_render_objects_02_texture_names[3] = {
#include "assets/stg43D/cosmic_wall_render_objects_02_texture_names.inc"
    { cosmic_wall_render_objects_02_texture_names_fields_0(cosmic_wall_render_objects_miu64_cw008_name) },
    { cosmic_wall_render_objects_02_texture_names_fields_1(cosmic_wall_render_objects_miu64_ee002_name) },
    { cosmic_wall_render_objects_02_texture_names_fields_2(cosmic_wall_render_objects_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_render_objects_texture_list_02 = {
#include "assets/stg43D/cosmic_wall_render_objects_texture_list_02.inc"
    cosmic_wall_render_objects_texture_list_02_fields_0(cosmic_wall_render_objects_02_texture_names)
};

Sint16 cosmic_wall_render_objects_model_01_polygons[179] = {
ASSET_cosmic_wall_render_objects_model_01_polygons
};

CnkDiffuseStream28 cosmic_wall_render_objects_03_vertices = {
ASSET_cosmic_wall_render_objects_03_vertices
};

NJS_CNK_MODEL cosmic_wall_render_objects_model_01 = {
#include "assets/stg43D/cosmic_wall_render_objects_model_01.inc"
    cosmic_wall_render_objects_model_01_fields_0((Sint32*)&cosmic_wall_render_objects_03_vertices, cosmic_wall_render_objects_model_01_polygons)
};

NJS_TEXNAME cosmic_wall_render_objects_03_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_render_objects_03_texture_names.inc"
    { cosmic_wall_render_objects_03_texture_names_fields_0(cosmic_wall_render_objects_mad64_1_name) },
    { cosmic_wall_render_objects_03_texture_names_fields_1(cosmic_wall_render_objects_miu64_fr001_name) },
};

NJS_TEXLIST cosmic_wall_render_objects_texture_list_03 = {
#include "assets/stg43D/cosmic_wall_render_objects_texture_list_03.inc"
    cosmic_wall_render_objects_texture_list_03_fields_0(cosmic_wall_render_objects_03_texture_names)
};

Sint16 cosmic_wall_render_objects_model_02_polygons[81] = {
ASSET_cosmic_wall_render_objects_model_02_polygons
};

CnkDiffuseStream17 cosmic_wall_render_objects_04_vertices = {
ASSET_cosmic_wall_render_objects_04_vertices
};

NJS_CNK_MODEL cosmic_wall_render_objects_model_02 = {
#include "assets/stg43D/cosmic_wall_render_objects_model_02.inc"
    cosmic_wall_render_objects_model_02_fields_0((Sint32*)&cosmic_wall_render_objects_04_vertices, cosmic_wall_render_objects_model_02_polygons)
};

char cosmic_wall_render_objects_miu32_cw002_name[12] __attribute__((aligned(4))) = "miu32_cw002";

NJS_TEXNAME cosmic_wall_render_objects_04_texture_names[6] = {
#include "assets/stg43D/cosmic_wall_render_objects_04_texture_names.inc"
    { cosmic_wall_render_objects_04_texture_names_fields_0(cosmic_wall_render_objects_mad64_1_name) },
    { cosmic_wall_render_objects_04_texture_names_fields_1(cosmic_wall_render_objects_miu32_cw002_name) },
    { cosmic_wall_render_objects_04_texture_names_fields_2(cosmic_wall_render_objects_miu64_cw008_name) },
    { cosmic_wall_render_objects_04_texture_names_fields_3(cosmic_wall_render_objects_miu64_ee002_name) },
    { cosmic_wall_render_objects_04_texture_names_fields_4(cosmic_wall_render_objects_miu64_fr001_name) },
    { cosmic_wall_render_objects_04_texture_names_fields_5(cosmic_wall_render_objects_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_render_objects_texture_list_04 = {
#include "assets/stg43D/cosmic_wall_render_objects_texture_list_04.inc"
    cosmic_wall_render_objects_texture_list_04_fields_0(cosmic_wall_render_objects_04_texture_names)
};

NJS_POINT3 cosmic_wall_render_objects_positions_03[54] = {
ASSET_cosmic_wall_render_objects_positions_03
};

Uint32 cosmic_wall_render_objects_05_vertex_arrays_colors_01[54] = {
ASSET_cosmic_wall_render_objects_05_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_render_objects_uvs_03[60] = {
ASSET_cosmic_wall_render_objects_uvs_03
};

GJS_ARRAY cosmic_wall_render_objects_05_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_render_objects_05_vertex_arrays.inc"
    { cosmic_wall_render_objects_05_vertex_arrays_fields_0(cosmic_wall_render_objects_positions_03) },
    { cosmic_wall_render_objects_05_vertex_arrays_fields_1(cosmic_wall_render_objects_05_vertex_arrays_colors_01) },
    { cosmic_wall_render_objects_05_vertex_arrays_fields_2(cosmic_wall_render_objects_uvs_03) },
    { cosmic_wall_render_objects_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_render_objects_materials_07[10] = {
ASSET_cosmic_wall_render_objects_materials_07
};

GJS_MATERIAL cosmic_wall_render_objects_materials_08[1] = {
ASSET_cosmic_wall_render_objects_materials_08
};

Uint8 cosmic_wall_render_objects_05_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_05_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_render_objects_05_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cosmic_wall_render_objects_05_opaque_mesh_sets[2] = {
#include "assets/stg43D/cosmic_wall_render_objects_05_opaque_mesh_sets.inc"
    { cosmic_wall_render_objects_05_opaque_mesh_sets_fields_0(cosmic_wall_render_objects_materials_07, cosmic_wall_render_objects_05_opaque_mesh_sets_display_list) },
    { cosmic_wall_render_objects_05_opaque_mesh_sets_fields_1(cosmic_wall_render_objects_materials_08, cosmic_wall_render_objects_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cosmic_wall_render_objects_03_model = {
#include "assets/stg43D/cosmic_wall_render_objects_03_model.inc"
    cosmic_wall_render_objects_03_model_fields_0(cosmic_wall_render_objects_05_vertex_arrays, NULL, cosmic_wall_render_objects_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_render_objects_object_03 = {
#include "assets/stg43D/cosmic_wall_render_objects_object_03.inc"
    cosmic_wall_render_objects_object_03_fields_0(&cosmic_wall_render_objects_03_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_render_objects_positions_04[74] = {
ASSET_cosmic_wall_render_objects_positions_04
};

Uint32 cosmic_wall_render_objects_06_vertex_arrays_colors_01[74] = {
ASSET_cosmic_wall_render_objects_06_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_render_objects_uvs_04[128] = {
ASSET_cosmic_wall_render_objects_uvs_04
};

GJS_ARRAY cosmic_wall_render_objects_06_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_render_objects_06_vertex_arrays.inc"
    { cosmic_wall_render_objects_06_vertex_arrays_fields_0(cosmic_wall_render_objects_positions_04) },
    { cosmic_wall_render_objects_06_vertex_arrays_fields_1(cosmic_wall_render_objects_06_vertex_arrays_colors_01) },
    { cosmic_wall_render_objects_06_vertex_arrays_fields_2(cosmic_wall_render_objects_uvs_04) },
    { cosmic_wall_render_objects_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_render_objects_materials_09[10] = {
ASSET_cosmic_wall_render_objects_materials_09
};

GJS_MATERIAL cosmic_wall_render_objects_materials_10[1] = {
ASSET_cosmic_wall_render_objects_materials_10
};

GJS_MATERIAL cosmic_wall_render_objects_materials_11[1] = {
ASSET_cosmic_wall_render_objects_materials_11
};

GJS_MATERIAL cosmic_wall_render_objects_materials_12[1] = {
ASSET_cosmic_wall_render_objects_materials_12
};

Uint8 cosmic_wall_render_objects_06_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_06_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_02
};

Uint8 cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_03
};

GJS_MESHSET cosmic_wall_render_objects_06_opaque_mesh_sets[4] = {
#include "assets/stg43D/cosmic_wall_render_objects_06_opaque_mesh_sets.inc"
    { cosmic_wall_render_objects_06_opaque_mesh_sets_fields_0(cosmic_wall_render_objects_materials_09, cosmic_wall_render_objects_06_opaque_mesh_sets_display_list) },
    { cosmic_wall_render_objects_06_opaque_mesh_sets_fields_1(cosmic_wall_render_objects_materials_10, cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_render_objects_06_opaque_mesh_sets_fields_2(cosmic_wall_render_objects_materials_11, cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_02) },
    { cosmic_wall_render_objects_06_opaque_mesh_sets_fields_3(cosmic_wall_render_objects_materials_12, cosmic_wall_render_objects_06_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL cosmic_wall_render_objects_04_model = {
#include "assets/stg43D/cosmic_wall_render_objects_04_model.inc"
    cosmic_wall_render_objects_04_model_fields_0(cosmic_wall_render_objects_06_vertex_arrays, NULL, cosmic_wall_render_objects_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_render_objects_object_04 = {
#include "assets/stg43D/cosmic_wall_render_objects_object_04.inc"
    cosmic_wall_render_objects_object_04_fields_0(&cosmic_wall_render_objects_04_model, &cosmic_wall_render_objects_object_03, NULL)
};

NJS_TEXNAME cosmic_wall_render_objects_05_texture_names[3] = {
#include "assets/stg43D/cosmic_wall_render_objects_05_texture_names.inc"
    { cosmic_wall_render_objects_05_texture_names_fields_0(cosmic_wall_render_objects_miu64_cw008_name) },
    { cosmic_wall_render_objects_05_texture_names_fields_1(cosmic_wall_render_objects_miu64_ee002_name) },
    { cosmic_wall_render_objects_05_texture_names_fields_2(cosmic_wall_render_objects_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_render_objects_texture_list_05 = {
#include "assets/stg43D/cosmic_wall_render_objects_texture_list_05.inc"
    cosmic_wall_render_objects_texture_list_05_fields_0(cosmic_wall_render_objects_05_texture_names)
};

Sint16 cosmic_wall_render_objects_model_03_polygons[179] = {
ASSET_cosmic_wall_render_objects_model_03_polygons
};

CnkDiffuseStream30 cosmic_wall_render_objects_07_vertices = {
ASSET_cosmic_wall_render_objects_07_vertices
};

NJS_CNK_MODEL cosmic_wall_render_objects_model_03 = {
#include "assets/stg43D/cosmic_wall_render_objects_model_03.inc"
    cosmic_wall_render_objects_model_03_fields_0((Sint32*)&cosmic_wall_render_objects_07_vertices, cosmic_wall_render_objects_model_03_polygons)
};

NJS_TEXNAME cosmic_wall_render_objects_06_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_render_objects_06_texture_names.inc"
    { cosmic_wall_render_objects_06_texture_names_fields_0(cosmic_wall_render_objects_mad64_1_name) },
    { cosmic_wall_render_objects_06_texture_names_fields_1(cosmic_wall_render_objects_miu64_fr001_name) },
};

NJS_TEXLIST cosmic_wall_render_objects_texture_list_06 = {
#include "assets/stg43D/cosmic_wall_render_objects_texture_list_06.inc"
    cosmic_wall_render_objects_texture_list_06_fields_0(cosmic_wall_render_objects_06_texture_names)
};

Sint16 cosmic_wall_render_objects_model_04_polygons[81] = {
ASSET_cosmic_wall_render_objects_model_04_polygons
};

CnkDiffuseStream17 cosmic_wall_render_objects_08_vertices = {
ASSET_cosmic_wall_render_objects_08_vertices
};

NJS_CNK_MODEL cosmic_wall_render_objects_model_04 = {
#include "assets/stg43D/cosmic_wall_render_objects_model_04.inc"
    cosmic_wall_render_objects_model_04_fields_0((Sint32*)&cosmic_wall_render_objects_08_vertices, cosmic_wall_render_objects_model_04_polygons)
};

#include "common/fragment_collapse_spec.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_03;
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_02;
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_01;
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_06;
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_05;
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_04;
extern NJS_CNK_MODEL cosmic_wall_render_objects_model_01;
extern NJS_CNK_MODEL cosmic_wall_render_objects_model_02;
extern NJS_CNK_MODEL cosmic_wall_render_objects_model_03;
extern NJS_CNK_MODEL cosmic_wall_render_objects_model_04;

NJS_TEXLIST *cosmic_wall_render_objects_texture_list_table[7] = {
#include "assets/stg43D/cosmic_wall_render_objects_texture_list_table.inc"
    cosmic_wall_render_objects_texture_list_table_fields_0(&cosmic_wall_render_objects_texture_list_03, &cosmic_wall_render_objects_texture_list_02, &cosmic_wall_render_objects_texture_list_01, &cosmic_wall_render_objects_texture_list_06, &cosmic_wall_render_objects_texture_list_05, &cosmic_wall_render_objects_texture_list_04),
};

FragmentCollapseSpec cosmic_wall_render_objects_fragment_collapse_spec_values_01[2] = {
#include "assets/stg43D/cosmic_wall_render_objects_fragment_collapse_spec_values_01.inc"
    { cosmic_wall_render_objects_fragment_collapse_spec_values_01_fields_0(&cosmic_wall_render_objects_texture_list_02, &cosmic_wall_render_objects_model_01) },
    { cosmic_wall_render_objects_fragment_collapse_spec_values_01_fields_1(&cosmic_wall_render_objects_texture_list_03, &cosmic_wall_render_objects_model_02) },
};

FragmentCollapseSpec cosmic_wall_render_objects_fragment_collapse_spec_values_02[2] = {
#include "assets/stg43D/cosmic_wall_render_objects_fragment_collapse_spec_values_02.inc"
    { cosmic_wall_render_objects_fragment_collapse_spec_values_02_fields_0(&cosmic_wall_render_objects_texture_list_05, &cosmic_wall_render_objects_model_03) },
    { cosmic_wall_render_objects_fragment_collapse_spec_values_02_fields_1(&cosmic_wall_render_objects_texture_list_06, &cosmic_wall_render_objects_model_04) },
};

CCL_INFO cosmic_wall_render_objects_collision_shapes[1] = {
ASSET_cosmic_wall_render_objects_collision_shapes
};

int cosmic_wall_render_objects_signed_word =
ASSET_cosmic_wall_render_objects_signed_word
;
char cosmic_wall_render_objects_miu128_meh001_name[14] __attribute__((aligned(8))) = "miu128_meh001";
