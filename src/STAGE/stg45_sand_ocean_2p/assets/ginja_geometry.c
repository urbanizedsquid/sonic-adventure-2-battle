#include "assets/stg45D/ginja_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include <common/model_render_info.h>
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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18,444);
extern char sand_ocean_2p_ginja_geometry_sikake_01_128_name[14];
extern NJS_TEXNAME sand_ocean_2p_ginja_geometry_texture_names[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 sand_ocean_2p_ginja_geometry_model_01_polygons[170];
extern CnkNormalStream17 sand_ocean_2p_ginja_geometry_01_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ginja_geometry_model_01;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 sand_ocean_2p_ginja_geometry_model_02_polygons[120];
extern CnkNormalStream16 sand_ocean_2p_ginja_geometry_02_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ginja_geometry_model_02;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 sand_ocean_2p_ginja_geometry_model_03_polygons[214];
extern CnkNormalStream18 sand_ocean_2p_ginja_geometry_03_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ginja_geometry_model_03;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 sand_ocean_2p_ginja_geometry_model_04_polygons[120];
extern CnkNormalStream16 sand_ocean_2p_ginja_geometry_04_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ginja_geometry_model_04;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_01[17];
extern NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_01[17];
extern NJS_TEX sand_ocean_2p_ginja_geometry_uvs_01[46];
extern GJS_ARRAY sand_ocean_2p_ginja_geometry_05_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_01[10];
extern GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_02[1];
extern Uint8 sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets_display_list[64];
extern Uint8 sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01[160];
extern GJS_MESHSET sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets[2];
extern GJS_MODEL sand_ocean_2p_ginja_geometry_model_05;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_02[16];
extern NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_02[16];
extern NJS_TEX sand_ocean_2p_ginja_geometry_uvs_02[32];
extern GJS_ARRAY sand_ocean_2p_ginja_geometry_06_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_03[10];
extern Uint8 sand_ocean_2p_ginja_geometry_06_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET sand_ocean_2p_ginja_geometry_06_opaque_mesh_sets[1];
extern GJS_MODEL sand_ocean_2p_ginja_geometry_model_06;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_03[18];
extern NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_03[18];
extern NJS_TEX sand_ocean_2p_ginja_geometry_uvs_03[80];
extern GJS_ARRAY sand_ocean_2p_ginja_geometry_vertex_arrays_01[4];
extern GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_04[10];
extern Uint8 sand_ocean_2p_ginja_geometry_mesh_sets_01_display_list[320];
extern GJS_MESHSET sand_ocean_2p_ginja_geometry_mesh_sets_01[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_04[18];
extern NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_04[18];
extern NJS_TEX sand_ocean_2p_ginja_geometry_uvs_04[60];
extern GJS_ARRAY sand_ocean_2p_ginja_geometry_07_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_05[10];
extern GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_06[1];
extern Uint8 sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets_display_list[64];
extern Uint8 sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets_display_list_01[224];
extern GJS_MESHSET sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets[2];
extern GJS_MODEL sand_ocean_2p_ginja_geometry_model_07;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_05[16];
extern NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_05[16];
extern NJS_TEX sand_ocean_2p_ginja_geometry_uvs_05[32];
extern GJS_ARRAY sand_ocean_2p_ginja_geometry_08_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_07[10];
extern Uint8 sand_ocean_2p_ginja_geometry_08_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET sand_ocean_2p_ginja_geometry_08_opaque_mesh_sets[1];
extern GJS_MODEL sand_ocean_2p_ginja_geometry_model_08;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_06[14];
extern NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_06[14];
extern NJS_TEX sand_ocean_2p_ginja_geometry_uvs_06[60];
extern GJS_ARRAY sand_ocean_2p_ginja_geometry_vertex_arrays_02[4];
extern GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_08[10];
extern Uint8 sand_ocean_2p_ginja_geometry_mesh_sets_02_display_list[224];
extern GJS_MESHSET sand_ocean_2p_ginja_geometry_mesh_sets_02[1];
extern GJS_MODEL SpringGjModel2;

char sand_ocean_2p_ginja_geometry_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME sand_ocean_2p_ginja_geometry_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_texture_names.inc"
    { sand_ocean_2p_ginja_geometry_texture_names_fields_0(sand_ocean_2p_ginja_geometry_sikake_01_128_name) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg45D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(sand_ocean_2p_ginja_geometry_texture_names)
};

Sint16 sand_ocean_2p_ginja_geometry_model_01_polygons[170] = {
ASSET_sand_ocean_2p_ginja_geometry_model_01_polygons
};

CnkNormalStream17 sand_ocean_2p_ginja_geometry_01_vertices = {
ASSET_sand_ocean_2p_ginja_geometry_01_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ginja_geometry_model_01 = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_model_01.inc"
    sand_ocean_2p_ginja_geometry_model_01_fields_0((Sint32*)&sand_ocean_2p_ginja_geometry_01_vertices, sand_ocean_2p_ginja_geometry_model_01_polygons)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg45D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&sand_ocean_2p_ginja_geometry_model_01, NULL, NULL)
};

Sint16 sand_ocean_2p_ginja_geometry_model_02_polygons[120] = {
ASSET_sand_ocean_2p_ginja_geometry_model_02_polygons
};

CnkNormalStream16 sand_ocean_2p_ginja_geometry_02_vertices = {
ASSET_sand_ocean_2p_ginja_geometry_02_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ginja_geometry_model_02 = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_model_02.inc"
    sand_ocean_2p_ginja_geometry_model_02_fields_0((Sint32*)&sand_ocean_2p_ginja_geometry_02_vertices, sand_ocean_2p_ginja_geometry_model_02_polygons)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg45D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&sand_ocean_2p_ginja_geometry_model_02, &SpringObj1, NULL)
};

Sint16 sand_ocean_2p_ginja_geometry_model_03_polygons[214] = {
ASSET_sand_ocean_2p_ginja_geometry_model_03_polygons
};

CnkNormalStream18 sand_ocean_2p_ginja_geometry_03_vertices = {
ASSET_sand_ocean_2p_ginja_geometry_03_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ginja_geometry_model_03 = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_model_03.inc"
    sand_ocean_2p_ginja_geometry_model_03_fields_0((Sint32*)&sand_ocean_2p_ginja_geometry_03_vertices, sand_ocean_2p_ginja_geometry_model_03_polygons)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg45D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&sand_ocean_2p_ginja_geometry_model_03, NULL, NULL)
};

Sint16 sand_ocean_2p_ginja_geometry_model_04_polygons[120] = {
ASSET_sand_ocean_2p_ginja_geometry_model_04_polygons
};

CnkNormalStream16 sand_ocean_2p_ginja_geometry_04_vertices = {
ASSET_sand_ocean_2p_ginja_geometry_04_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ginja_geometry_model_04 = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_model_04.inc"
    sand_ocean_2p_ginja_geometry_model_04_fields_0((Sint32*)&sand_ocean_2p_ginja_geometry_04_vertices, sand_ocean_2p_ginja_geometry_model_04_polygons)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg45D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&sand_ocean_2p_ginja_geometry_model_04, &SpringObj4, NULL)
};

NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_01[17] = {
ASSET_sand_ocean_2p_ginja_geometry_positions_01
};

NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_01[17] = {
ASSET_sand_ocean_2p_ginja_geometry_vectors_01
};

NJS_TEX sand_ocean_2p_ginja_geometry_uvs_01[46] = {
ASSET_sand_ocean_2p_ginja_geometry_uvs_01
};

GJS_ARRAY sand_ocean_2p_ginja_geometry_05_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_05_vertex_arrays.inc"
    { sand_ocean_2p_ginja_geometry_05_vertex_arrays_fields_0(sand_ocean_2p_ginja_geometry_positions_01) },
    { sand_ocean_2p_ginja_geometry_05_vertex_arrays_fields_1(sand_ocean_2p_ginja_geometry_vectors_01) },
    { sand_ocean_2p_ginja_geometry_05_vertex_arrays_fields_2(sand_ocean_2p_ginja_geometry_uvs_01) },
    { sand_ocean_2p_ginja_geometry_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_01[10] = {
ASSET_sand_ocean_2p_ginja_geometry_materials_01
};

GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_02[1] = {
ASSET_sand_ocean_2p_ginja_geometry_materials_02
};

Uint8 sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets[2] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets.inc"
    { sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets_fields_0(sand_ocean_2p_ginja_geometry_materials_01, sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets_fields_1(sand_ocean_2p_ginja_geometry_materials_02, sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL sand_ocean_2p_ginja_geometry_model_05 = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_model_05.inc"
    sand_ocean_2p_ginja_geometry_model_05_fields_0(sand_ocean_2p_ginja_geometry_05_vertex_arrays, NULL, sand_ocean_2p_ginja_geometry_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg45D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&sand_ocean_2p_ginja_geometry_model_05, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_02[16] = {
ASSET_sand_ocean_2p_ginja_geometry_positions_02
};

NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_02[16] = {
ASSET_sand_ocean_2p_ginja_geometry_vectors_02
};

NJS_TEX sand_ocean_2p_ginja_geometry_uvs_02[32] = {
ASSET_sand_ocean_2p_ginja_geometry_uvs_02
};

GJS_ARRAY sand_ocean_2p_ginja_geometry_06_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_06_vertex_arrays.inc"
    { sand_ocean_2p_ginja_geometry_06_vertex_arrays_fields_0(sand_ocean_2p_ginja_geometry_positions_02) },
    { sand_ocean_2p_ginja_geometry_06_vertex_arrays_fields_1(sand_ocean_2p_ginja_geometry_vectors_02) },
    { sand_ocean_2p_ginja_geometry_06_vertex_arrays_fields_2(sand_ocean_2p_ginja_geometry_uvs_02) },
    { sand_ocean_2p_ginja_geometry_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_03[10] = {
ASSET_sand_ocean_2p_ginja_geometry_materials_03
};

Uint8 sand_ocean_2p_ginja_geometry_06_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_ginja_geometry_06_opaque_mesh_sets_display_list
};

GJS_MESHSET sand_ocean_2p_ginja_geometry_06_opaque_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_06_opaque_mesh_sets.inc"
    { sand_ocean_2p_ginja_geometry_06_opaque_mesh_sets_fields_0(sand_ocean_2p_ginja_geometry_materials_03, sand_ocean_2p_ginja_geometry_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL sand_ocean_2p_ginja_geometry_model_06 = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_model_06.inc"
    sand_ocean_2p_ginja_geometry_model_06_fields_0(sand_ocean_2p_ginja_geometry_06_vertex_arrays, NULL, sand_ocean_2p_ginja_geometry_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg45D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&sand_ocean_2p_ginja_geometry_model_06, &SpringGjObj2, NULL)
};

NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_03[18] = {
ASSET_sand_ocean_2p_ginja_geometry_positions_03
};

NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_03[18] = {
ASSET_sand_ocean_2p_ginja_geometry_vectors_03
};

NJS_TEX sand_ocean_2p_ginja_geometry_uvs_03[80] = {
ASSET_sand_ocean_2p_ginja_geometry_uvs_03
};

GJS_ARRAY sand_ocean_2p_ginja_geometry_vertex_arrays_01[4] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_vertex_arrays_01.inc"
    { sand_ocean_2p_ginja_geometry_vertex_arrays_01_fields_0(sand_ocean_2p_ginja_geometry_positions_03) },
    { sand_ocean_2p_ginja_geometry_vertex_arrays_01_fields_1(sand_ocean_2p_ginja_geometry_vectors_03) },
    { sand_ocean_2p_ginja_geometry_vertex_arrays_01_fields_2(sand_ocean_2p_ginja_geometry_uvs_03) },
    { sand_ocean_2p_ginja_geometry_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_04[10] = {
ASSET_sand_ocean_2p_ginja_geometry_materials_04
};

Uint8 sand_ocean_2p_ginja_geometry_mesh_sets_01_display_list[320] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_ginja_geometry_mesh_sets_01_display_list
};

GJS_MESHSET sand_ocean_2p_ginja_geometry_mesh_sets_01[1] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_mesh_sets_01.inc"
    { sand_ocean_2p_ginja_geometry_mesh_sets_01_fields_0(sand_ocean_2p_ginja_geometry_materials_04, sand_ocean_2p_ginja_geometry_mesh_sets_01_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg45D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(sand_ocean_2p_ginja_geometry_vertex_arrays_01, NULL, sand_ocean_2p_ginja_geometry_mesh_sets_01, NULL)
};

NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_04[18] = {
ASSET_sand_ocean_2p_ginja_geometry_positions_04
};

NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_04[18] = {
ASSET_sand_ocean_2p_ginja_geometry_vectors_04
};

NJS_TEX sand_ocean_2p_ginja_geometry_uvs_04[60] = {
ASSET_sand_ocean_2p_ginja_geometry_uvs_04
};

GJS_ARRAY sand_ocean_2p_ginja_geometry_07_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_07_vertex_arrays.inc"
    { sand_ocean_2p_ginja_geometry_07_vertex_arrays_fields_0(sand_ocean_2p_ginja_geometry_positions_04) },
    { sand_ocean_2p_ginja_geometry_07_vertex_arrays_fields_1(sand_ocean_2p_ginja_geometry_vectors_04) },
    { sand_ocean_2p_ginja_geometry_07_vertex_arrays_fields_2(sand_ocean_2p_ginja_geometry_uvs_04) },
    { sand_ocean_2p_ginja_geometry_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_05[10] = {
ASSET_sand_ocean_2p_ginja_geometry_materials_05
};

GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_06[1] = {
ASSET_sand_ocean_2p_ginja_geometry_materials_06
};

Uint8 sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets_display_list_01
};

GJS_MESHSET sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets[2] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets.inc"
    { sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets_fields_0(sand_ocean_2p_ginja_geometry_materials_05, sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets_fields_1(sand_ocean_2p_ginja_geometry_materials_06, sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL sand_ocean_2p_ginja_geometry_model_07 = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_model_07.inc"
    sand_ocean_2p_ginja_geometry_model_07_fields_0(sand_ocean_2p_ginja_geometry_07_vertex_arrays, NULL, sand_ocean_2p_ginja_geometry_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg45D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&sand_ocean_2p_ginja_geometry_model_07, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_05[16] = {
ASSET_sand_ocean_2p_ginja_geometry_positions_05
};

NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_05[16] = {
ASSET_sand_ocean_2p_ginja_geometry_vectors_05
};

NJS_TEX sand_ocean_2p_ginja_geometry_uvs_05[32] = {
ASSET_sand_ocean_2p_ginja_geometry_uvs_05
};

GJS_ARRAY sand_ocean_2p_ginja_geometry_08_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_08_vertex_arrays.inc"
    { sand_ocean_2p_ginja_geometry_08_vertex_arrays_fields_0(sand_ocean_2p_ginja_geometry_positions_05) },
    { sand_ocean_2p_ginja_geometry_08_vertex_arrays_fields_1(sand_ocean_2p_ginja_geometry_vectors_05) },
    { sand_ocean_2p_ginja_geometry_08_vertex_arrays_fields_2(sand_ocean_2p_ginja_geometry_uvs_05) },
    { sand_ocean_2p_ginja_geometry_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_07[10] = {
ASSET_sand_ocean_2p_ginja_geometry_materials_07
};

Uint8 sand_ocean_2p_ginja_geometry_08_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_ginja_geometry_08_opaque_mesh_sets_display_list
};

GJS_MESHSET sand_ocean_2p_ginja_geometry_08_opaque_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_08_opaque_mesh_sets.inc"
    { sand_ocean_2p_ginja_geometry_08_opaque_mesh_sets_fields_0(sand_ocean_2p_ginja_geometry_materials_07, sand_ocean_2p_ginja_geometry_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL sand_ocean_2p_ginja_geometry_model_08 = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_model_08.inc"
    sand_ocean_2p_ginja_geometry_model_08_fields_0(sand_ocean_2p_ginja_geometry_08_vertex_arrays, NULL, sand_ocean_2p_ginja_geometry_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg45D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&sand_ocean_2p_ginja_geometry_model_08, &SpringGjObj1, NULL)
};

NJS_POINT3 sand_ocean_2p_ginja_geometry_positions_06[14] = {
ASSET_sand_ocean_2p_ginja_geometry_positions_06
};

NJS_VECTOR sand_ocean_2p_ginja_geometry_vectors_06[14] = {
ASSET_sand_ocean_2p_ginja_geometry_vectors_06
};

NJS_TEX sand_ocean_2p_ginja_geometry_uvs_06[60] = {
ASSET_sand_ocean_2p_ginja_geometry_uvs_06
};

GJS_ARRAY sand_ocean_2p_ginja_geometry_vertex_arrays_02[4] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_vertex_arrays_02.inc"
    { sand_ocean_2p_ginja_geometry_vertex_arrays_02_fields_0(sand_ocean_2p_ginja_geometry_positions_06) },
    { sand_ocean_2p_ginja_geometry_vertex_arrays_02_fields_1(sand_ocean_2p_ginja_geometry_vectors_06) },
    { sand_ocean_2p_ginja_geometry_vertex_arrays_02_fields_2(sand_ocean_2p_ginja_geometry_uvs_06) },
    { sand_ocean_2p_ginja_geometry_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_ginja_geometry_materials_08[10] = {
ASSET_sand_ocean_2p_ginja_geometry_materials_08
};

Uint8 sand_ocean_2p_ginja_geometry_mesh_sets_02_display_list[224] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_ginja_geometry_mesh_sets_02_display_list
};

GJS_MESHSET sand_ocean_2p_ginja_geometry_mesh_sets_02[1] = {
#include "assets/stg45D/sand_ocean_2p_ginja_geometry_mesh_sets_02.inc"
    { sand_ocean_2p_ginja_geometry_mesh_sets_02_fields_0(sand_ocean_2p_ginja_geometry_materials_08, sand_ocean_2p_ginja_geometry_mesh_sets_02_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg45D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(sand_ocean_2p_ginja_geometry_vertex_arrays_02, NULL, sand_ocean_2p_ginja_geometry_mesh_sets_02, NULL)
};

/* Model records following the authored Ginja scene geometry. */

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"

extern ModelRenderInfo SpringObjArr[6];
extern NJS_TEXLIST spring_TexList;
extern CCL_INFO spr_colli_info;
extern CCL_INFO spr_colli_info_b;

CCL_INFO spr_colli_info = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg45D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};
