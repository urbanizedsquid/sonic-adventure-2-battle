#include "assets/stg53D/sikake_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream17 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct CnkNormalStream18 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);

extern char cosmic_wall_2p_sikake_ginja_models_sikake_01_128_name[14];
extern NJS_TEXNAME cosmic_wall_2p_sikake_ginja_models_texture_names[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 cosmic_wall_2p_sikake_ginja_models_polygons_01[170];
extern CnkNormalStream17 cosmic_wall_2p_sikake_ginja_models_01_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_ginja_models_model_01;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 cosmic_wall_2p_sikake_ginja_models_polygons_02[120];
extern CnkNormalStream16 cosmic_wall_2p_sikake_ginja_models_02_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_ginja_models_model_02;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 cosmic_wall_2p_sikake_ginja_models_polygons_03[214];
extern CnkNormalStream18 cosmic_wall_2p_sikake_ginja_models_03_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_ginja_models_model_03;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 cosmic_wall_2p_sikake_ginja_models_polygons_04[120];
extern CnkNormalStream16 cosmic_wall_2p_sikake_ginja_models_04_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_sikake_ginja_models_model_04;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_positions[17];
extern NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_normals_01[17];
extern NJS_TEX cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_uvs_02[46];
extern GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_mesh_materials_01[1];
extern Uint8 cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_display_list[64];
extern Uint8 cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_display_list_01[160];
extern GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets[2];
extern GJS_MODEL cosmic_wall_2p_sikake_ginja_models_model_05;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_positions[16];
extern NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_normals_01[16];
extern NJS_TEX cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_uvs_02[32];
extern GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets_mesh_materials[10];
extern Uint8 cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets[1];
extern GJS_MODEL cosmic_wall_2p_sikake_ginja_models_model_06;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_positions_01[18];
extern NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_normals_01_01[18];
extern NJS_TEX cosmic_wall_2p_sikake_ginja_models_uvs_02_01[80];
extern GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_vertex_arrays_01[4];
extern GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_mesh_materials_01[10];
extern Uint8 cosmic_wall_2p_sikake_ginja_models_display_list_01[320];
extern GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_mesh_sets_01[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_positions[18];
extern NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_normals_01[18];
extern NJS_TEX cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_uvs_02[60];
extern GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_mesh_materials_01[1];
extern Uint8 cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_display_list[64];
extern Uint8 cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_display_list_01[224];
extern GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets[2];
extern GJS_MODEL cosmic_wall_2p_sikake_ginja_models_model_07;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_positions[16];
extern NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_normals_01[16];
extern NJS_TEX cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_uvs_02[32];
extern GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets_mesh_materials[10];
extern Uint8 cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets[1];
extern GJS_MODEL cosmic_wall_2p_sikake_ginja_models_model_08;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_positions_02[14];
extern NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_normals_01_02[14];
extern NJS_TEX cosmic_wall_2p_sikake_ginja_models_uvs_02_02[60];
extern GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_vertex_arrays_02[4];
extern GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_mesh_materials_02[10];
extern Uint8 cosmic_wall_2p_sikake_ginja_models_display_list_02[224];
extern GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_mesh_sets_02[1];
extern GJS_MODEL SpringGjModel2;

char cosmic_wall_2p_sikake_ginja_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME cosmic_wall_2p_sikake_ginja_models_texture_names[1] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_texture_names.inc"
    { cosmic_wall_2p_sikake_ginja_models_texture_names_fields_0(cosmic_wall_2p_sikake_ginja_models_sikake_01_128_name) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg53D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(cosmic_wall_2p_sikake_ginja_models_texture_names)
};

Sint16 cosmic_wall_2p_sikake_ginja_models_polygons_01[170] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_polygons_01
};

CnkNormalStream17 cosmic_wall_2p_sikake_ginja_models_01_vertices = {
ASSET_cosmic_wall_2p_sikake_ginja_models_01_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_ginja_models_model_01 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_model_01.inc"
    cosmic_wall_2p_sikake_ginja_models_model_01_fields_0((Sint32*)&cosmic_wall_2p_sikake_ginja_models_01_vertices, cosmic_wall_2p_sikake_ginja_models_polygons_01)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg53D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&cosmic_wall_2p_sikake_ginja_models_model_01, NULL, NULL)
};

Sint16 cosmic_wall_2p_sikake_ginja_models_polygons_02[120] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_polygons_02
};

CnkNormalStream16 cosmic_wall_2p_sikake_ginja_models_02_vertices = {
ASSET_cosmic_wall_2p_sikake_ginja_models_02_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_ginja_models_model_02 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_model_02.inc"
    cosmic_wall_2p_sikake_ginja_models_model_02_fields_0((Sint32*)&cosmic_wall_2p_sikake_ginja_models_02_vertices, cosmic_wall_2p_sikake_ginja_models_polygons_02)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg53D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&cosmic_wall_2p_sikake_ginja_models_model_02, &SpringObj1, NULL)
};

Sint16 cosmic_wall_2p_sikake_ginja_models_polygons_03[214] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_polygons_03
};

CnkNormalStream18 cosmic_wall_2p_sikake_ginja_models_03_vertices = {
ASSET_cosmic_wall_2p_sikake_ginja_models_03_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_ginja_models_model_03 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_model_03.inc"
    cosmic_wall_2p_sikake_ginja_models_model_03_fields_0((Sint32*)&cosmic_wall_2p_sikake_ginja_models_03_vertices, cosmic_wall_2p_sikake_ginja_models_polygons_03)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg53D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&cosmic_wall_2p_sikake_ginja_models_model_03, NULL, NULL)
};

Sint16 cosmic_wall_2p_sikake_ginja_models_polygons_04[120] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_polygons_04
};

CnkNormalStream16 cosmic_wall_2p_sikake_ginja_models_04_vertices = {
ASSET_cosmic_wall_2p_sikake_ginja_models_04_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_sikake_ginja_models_model_04 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_model_04.inc"
    cosmic_wall_2p_sikake_ginja_models_model_04_fields_0((Sint32*)&cosmic_wall_2p_sikake_ginja_models_04_vertices, cosmic_wall_2p_sikake_ginja_models_polygons_04)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg53D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&cosmic_wall_2p_sikake_ginja_models_model_04, &SpringObj4, NULL)
};

NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_positions[17] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_positions
};

NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_normals_01[17] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_normals_01
};

NJS_TEX cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_uvs_02[46] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays.inc"
    { cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_fields_0(cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_positions) },
    { cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_fields_1(cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_normals_01) },
    { cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_fields_2(cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_mesh_materials_01
};

Uint8 cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets[2] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets.inc"
    { cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_fields_0(cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_fields_1(cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cosmic_wall_2p_sikake_ginja_models_model_05 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_model_05.inc"
    cosmic_wall_2p_sikake_ginja_models_model_05_fields_0(cosmic_wall_2p_sikake_ginja_models_05_vertex_arrays, NULL, cosmic_wall_2p_sikake_ginja_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg53D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&cosmic_wall_2p_sikake_ginja_models_model_05, NULL, NULL)
};

NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_positions[16] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_positions
};

NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_normals_01[16] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_normals_01
};

NJS_TEX cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_uvs_02[32] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays.inc"
    { cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_fields_0(cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_positions) },
    { cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_fields_1(cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_normals_01) },
    { cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_fields_2(cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets_mesh_materials
};

Uint8 cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets.inc"
    { cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets_fields_0(cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_2p_sikake_ginja_models_model_06 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_model_06.inc"
    cosmic_wall_2p_sikake_ginja_models_model_06_fields_0(cosmic_wall_2p_sikake_ginja_models_06_vertex_arrays, NULL, cosmic_wall_2p_sikake_ginja_models_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg53D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&cosmic_wall_2p_sikake_ginja_models_model_06, &SpringGjObj2, NULL)
};

NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_positions_01[18] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_positions_01
};

NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_normals_01_01[18] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_normals_01_01
};

NJS_TEX cosmic_wall_2p_sikake_ginja_models_uvs_02_01[80] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_uvs_02_01
};

GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_vertex_arrays_01[4] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_vertex_arrays_01.inc"
    { cosmic_wall_2p_sikake_ginja_models_vertex_arrays_01_fields_0(cosmic_wall_2p_sikake_ginja_models_positions_01) },
    { cosmic_wall_2p_sikake_ginja_models_vertex_arrays_01_fields_1(cosmic_wall_2p_sikake_ginja_models_normals_01_01) },
    { cosmic_wall_2p_sikake_ginja_models_vertex_arrays_01_fields_2(cosmic_wall_2p_sikake_ginja_models_uvs_02_01) },
    { cosmic_wall_2p_sikake_ginja_models_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_mesh_materials_01[10] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_mesh_materials_01
};

Uint8 cosmic_wall_2p_sikake_ginja_models_display_list_01[320] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sikake_ginja_models_display_list_01
};

GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_mesh_sets_01[1] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_mesh_sets_01.inc"
    { cosmic_wall_2p_sikake_ginja_models_mesh_sets_01_fields_0(cosmic_wall_2p_sikake_ginja_models_mesh_materials_01, cosmic_wall_2p_sikake_ginja_models_display_list_01) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg53D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(cosmic_wall_2p_sikake_ginja_models_vertex_arrays_01, NULL, cosmic_wall_2p_sikake_ginja_models_mesh_sets_01, NULL)
};

NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_positions[18] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_positions
};

NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_normals_01[18] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_normals_01
};

NJS_TEX cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_uvs_02[60] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays.inc"
    { cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_fields_0(cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_positions) },
    { cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_fields_1(cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_normals_01) },
    { cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_fields_2(cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_mesh_materials_01
};

Uint8 cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets[2] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets.inc"
    { cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_fields_0(cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_fields_1(cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cosmic_wall_2p_sikake_ginja_models_model_07 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_model_07.inc"
    cosmic_wall_2p_sikake_ginja_models_model_07_fields_0(cosmic_wall_2p_sikake_ginja_models_07_vertex_arrays, NULL, cosmic_wall_2p_sikake_ginja_models_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg53D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&cosmic_wall_2p_sikake_ginja_models_model_07, NULL, NULL)
};

NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_positions[16] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_positions
};

NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_normals_01[16] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_normals_01
};

NJS_TEX cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_uvs_02[32] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays.inc"
    { cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_fields_0(cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_positions) },
    { cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_fields_1(cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_normals_01) },
    { cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_fields_2(cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets_mesh_materials
};

Uint8 cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets.inc"
    { cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets_fields_0(cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_2p_sikake_ginja_models_model_08 = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_model_08.inc"
    cosmic_wall_2p_sikake_ginja_models_model_08_fields_0(cosmic_wall_2p_sikake_ginja_models_08_vertex_arrays, NULL, cosmic_wall_2p_sikake_ginja_models_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg53D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&cosmic_wall_2p_sikake_ginja_models_model_08, &SpringGjObj1, NULL)
};

NJS_POINT3 cosmic_wall_2p_sikake_ginja_models_positions_02[14] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_positions_02
};

NJS_VECTOR cosmic_wall_2p_sikake_ginja_models_normals_01_02[14] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_normals_01_02
};

NJS_TEX cosmic_wall_2p_sikake_ginja_models_uvs_02_02[60] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_uvs_02_02
};

GJS_ARRAY cosmic_wall_2p_sikake_ginja_models_vertex_arrays_02[4] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_vertex_arrays_02.inc"
    { cosmic_wall_2p_sikake_ginja_models_vertex_arrays_02_fields_0(cosmic_wall_2p_sikake_ginja_models_positions_02) },
    { cosmic_wall_2p_sikake_ginja_models_vertex_arrays_02_fields_1(cosmic_wall_2p_sikake_ginja_models_normals_01_02) },
    { cosmic_wall_2p_sikake_ginja_models_vertex_arrays_02_fields_2(cosmic_wall_2p_sikake_ginja_models_uvs_02_02) },
    { cosmic_wall_2p_sikake_ginja_models_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_sikake_ginja_models_mesh_materials_02[10] = {
ASSET_cosmic_wall_2p_sikake_ginja_models_mesh_materials_02
};

Uint8 cosmic_wall_2p_sikake_ginja_models_display_list_02[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_sikake_ginja_models_display_list_02
};

GJS_MESHSET cosmic_wall_2p_sikake_ginja_models_mesh_sets_02[1] = {
#include "assets/stg53D/cosmic_wall_2p_sikake_ginja_models_mesh_sets_02.inc"
    { cosmic_wall_2p_sikake_ginja_models_mesh_sets_02_fields_0(cosmic_wall_2p_sikake_ginja_models_mesh_materials_02, cosmic_wall_2p_sikake_ginja_models_display_list_02) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg53D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(cosmic_wall_2p_sikake_ginja_models_vertex_arrays_02, NULL, cosmic_wall_2p_sikake_ginja_models_mesh_sets_02, NULL)
};

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg53D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};
