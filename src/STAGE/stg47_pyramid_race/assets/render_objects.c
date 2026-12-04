#include "assets/stg47D/render_objects.inc"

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
extern char short_pyramid_2p_render_objects_sikake_01_128_name[14];
extern NJS_TEXNAME short_pyramid_2p_render_objects_texture_names[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 short_pyramid_2p_render_objects_model_01_polygons[169];
extern CnkNormalStream17 short_pyramid_2p_render_objects_01_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_render_objects_model_01;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 short_pyramid_2p_render_objects_model_02_polygons[119];
extern CnkNormalStream16 short_pyramid_2p_render_objects_02_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_render_objects_model_02;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 short_pyramid_2p_render_objects_model_03_polygons[213];
extern CnkNormalStream18 short_pyramid_2p_render_objects_03_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_render_objects_model_03;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 short_pyramid_2p_render_objects_model_04_polygons[119];
extern CnkNormalStream16 short_pyramid_2p_render_objects_04_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_render_objects_model_04;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 short_pyramid_2p_render_objects_positions_01[17];
extern NJS_VECTOR short_pyramid_2p_render_objects_vectors_01[17];
extern NJS_TEX short_pyramid_2p_render_objects_uvs_01[46];
extern GJS_ARRAY short_pyramid_2p_render_objects_05_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_render_objects_materials_01[10];
extern GJS_MATERIAL short_pyramid_2p_render_objects_materials_02[1];
extern Uint8 short_pyramid_2p_render_objects_05_opaque_mesh_sets_display_list[64];
extern Uint8 short_pyramid_2p_render_objects_05_opaque_mesh_sets_display_list_01[160];
extern GJS_MESHSET short_pyramid_2p_render_objects_05_opaque_mesh_sets[2];
extern GJS_MODEL short_pyramid_2p_render_objects_model_05;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 short_pyramid_2p_render_objects_positions_02[16];
extern NJS_VECTOR short_pyramid_2p_render_objects_vectors_02[16];
extern NJS_TEX short_pyramid_2p_render_objects_uvs_02[32];
extern GJS_ARRAY short_pyramid_2p_render_objects_06_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_render_objects_materials_03[10];
extern Uint8 short_pyramid_2p_render_objects_06_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET short_pyramid_2p_render_objects_06_opaque_mesh_sets[1];
extern GJS_MODEL short_pyramid_2p_render_objects_model_06;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 short_pyramid_2p_render_objects_positions_03[18];
extern NJS_VECTOR short_pyramid_2p_render_objects_vectors_03[18];
extern NJS_TEX short_pyramid_2p_render_objects_uvs_03[80];
extern GJS_ARRAY short_pyramid_2p_render_objects_vertex_arrays_01[4];
extern GJS_MATERIAL short_pyramid_2p_render_objects_materials_04[10];
extern Uint8 short_pyramid_2p_render_objects_mesh_sets_01_display_list[320];
extern GJS_MESHSET short_pyramid_2p_render_objects_mesh_sets_01[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 short_pyramid_2p_render_objects_positions_04[18];
extern NJS_VECTOR short_pyramid_2p_render_objects_vectors_04[18];
extern NJS_TEX short_pyramid_2p_render_objects_uvs_04[60];
extern GJS_ARRAY short_pyramid_2p_render_objects_07_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_render_objects_materials_05[10];
extern GJS_MATERIAL short_pyramid_2p_render_objects_materials_06[1];
extern Uint8 short_pyramid_2p_render_objects_07_opaque_mesh_sets_display_list[64];
extern Uint8 short_pyramid_2p_render_objects_07_opaque_mesh_sets_display_list_01[224];
extern GJS_MESHSET short_pyramid_2p_render_objects_07_opaque_mesh_sets[2];
extern GJS_MODEL short_pyramid_2p_render_objects_model_07;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 short_pyramid_2p_render_objects_positions_05[16];
extern NJS_VECTOR short_pyramid_2p_render_objects_vectors_05[16];
extern NJS_TEX short_pyramid_2p_render_objects_uvs_05[32];
extern GJS_ARRAY short_pyramid_2p_render_objects_08_vertex_arrays[4];
extern GJS_MATERIAL short_pyramid_2p_render_objects_materials_07[10];
extern Uint8 short_pyramid_2p_render_objects_08_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET short_pyramid_2p_render_objects_08_opaque_mesh_sets[1];
extern GJS_MODEL short_pyramid_2p_render_objects_model_08;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 short_pyramid_2p_render_objects_positions_06[14];
extern NJS_VECTOR short_pyramid_2p_render_objects_vectors_06[14];
extern NJS_TEX short_pyramid_2p_render_objects_uvs_06[60];
extern GJS_ARRAY short_pyramid_2p_render_objects_vertex_arrays_02[4];
extern GJS_MATERIAL short_pyramid_2p_render_objects_materials_08[10];
extern Uint8 short_pyramid_2p_render_objects_mesh_sets_02_display_list[224];
extern GJS_MESHSET short_pyramid_2p_render_objects_mesh_sets_02[1];
extern GJS_MODEL SpringGjModel2;

char short_pyramid_2p_render_objects_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME short_pyramid_2p_render_objects_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_texture_names.inc"
    { short_pyramid_2p_render_objects_texture_names_fields_0(short_pyramid_2p_render_objects_sikake_01_128_name) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg47D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(short_pyramid_2p_render_objects_texture_names)
};

Sint16 short_pyramid_2p_render_objects_model_01_polygons[169] = {
ASSET_short_pyramid_2p_render_objects_model_01_polygons
};

CnkNormalStream17 short_pyramid_2p_render_objects_01_vertices = {
ASSET_short_pyramid_2p_render_objects_01_vertices
};

NJS_CNK_MODEL short_pyramid_2p_render_objects_model_01 = {
#include "assets/stg47D/short_pyramid_2p_render_objects_model_01.inc"
    short_pyramid_2p_render_objects_model_01_fields_0((Sint32*)&short_pyramid_2p_render_objects_01_vertices, short_pyramid_2p_render_objects_model_01_polygons)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg47D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&short_pyramid_2p_render_objects_model_01, NULL, NULL)
};

Sint16 short_pyramid_2p_render_objects_model_02_polygons[119] = {
ASSET_short_pyramid_2p_render_objects_model_02_polygons
};

CnkNormalStream16 short_pyramid_2p_render_objects_02_vertices = {
ASSET_short_pyramid_2p_render_objects_02_vertices
};

NJS_CNK_MODEL short_pyramid_2p_render_objects_model_02 = {
#include "assets/stg47D/short_pyramid_2p_render_objects_model_02.inc"
    short_pyramid_2p_render_objects_model_02_fields_0((Sint32*)&short_pyramid_2p_render_objects_02_vertices, short_pyramid_2p_render_objects_model_02_polygons)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg47D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&short_pyramid_2p_render_objects_model_02, &SpringObj1, NULL)
};

Sint16 short_pyramid_2p_render_objects_model_03_polygons[213] = {
ASSET_short_pyramid_2p_render_objects_model_03_polygons
};

CnkNormalStream18 short_pyramid_2p_render_objects_03_vertices = {
ASSET_short_pyramid_2p_render_objects_03_vertices
};

NJS_CNK_MODEL short_pyramid_2p_render_objects_model_03 = {
#include "assets/stg47D/short_pyramid_2p_render_objects_model_03.inc"
    short_pyramid_2p_render_objects_model_03_fields_0((Sint32*)&short_pyramid_2p_render_objects_03_vertices, short_pyramid_2p_render_objects_model_03_polygons)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg47D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&short_pyramid_2p_render_objects_model_03, NULL, NULL)
};

Sint16 short_pyramid_2p_render_objects_model_04_polygons[119] = {
ASSET_short_pyramid_2p_render_objects_model_04_polygons
};

CnkNormalStream16 short_pyramid_2p_render_objects_04_vertices = {
ASSET_short_pyramid_2p_render_objects_04_vertices
};

NJS_CNK_MODEL short_pyramid_2p_render_objects_model_04 = {
#include "assets/stg47D/short_pyramid_2p_render_objects_model_04.inc"
    short_pyramid_2p_render_objects_model_04_fields_0((Sint32*)&short_pyramid_2p_render_objects_04_vertices, short_pyramid_2p_render_objects_model_04_polygons)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg47D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&short_pyramid_2p_render_objects_model_04, &SpringObj4, NULL)
};

NJS_POINT3 short_pyramid_2p_render_objects_positions_01[17] = {
ASSET_short_pyramid_2p_render_objects_positions_01
};

NJS_VECTOR short_pyramid_2p_render_objects_vectors_01[17] = {
ASSET_short_pyramid_2p_render_objects_vectors_01
};

NJS_TEX short_pyramid_2p_render_objects_uvs_01[46] = {
ASSET_short_pyramid_2p_render_objects_uvs_01
};

GJS_ARRAY short_pyramid_2p_render_objects_05_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_05_vertex_arrays.inc"
    { short_pyramid_2p_render_objects_05_vertex_arrays_fields_0(short_pyramid_2p_render_objects_positions_01) },
    { short_pyramid_2p_render_objects_05_vertex_arrays_fields_1(short_pyramid_2p_render_objects_vectors_01) },
    { short_pyramid_2p_render_objects_05_vertex_arrays_fields_2(short_pyramid_2p_render_objects_uvs_01) },
    { short_pyramid_2p_render_objects_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_render_objects_materials_01[10] = {
ASSET_short_pyramid_2p_render_objects_materials_01
};

GJS_MATERIAL short_pyramid_2p_render_objects_materials_02[1] = {
ASSET_short_pyramid_2p_render_objects_materials_02
};

Uint8 short_pyramid_2p_render_objects_05_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_render_objects_05_opaque_mesh_sets_display_list
};

Uint8 short_pyramid_2p_render_objects_05_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_render_objects_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_pyramid_2p_render_objects_05_opaque_mesh_sets[2] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_05_opaque_mesh_sets.inc"
    { short_pyramid_2p_render_objects_05_opaque_mesh_sets_fields_0(short_pyramid_2p_render_objects_materials_01, short_pyramid_2p_render_objects_05_opaque_mesh_sets_display_list) },
    { short_pyramid_2p_render_objects_05_opaque_mesh_sets_fields_1(short_pyramid_2p_render_objects_materials_02, short_pyramid_2p_render_objects_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_pyramid_2p_render_objects_model_05 = {
#include "assets/stg47D/short_pyramid_2p_render_objects_model_05.inc"
    short_pyramid_2p_render_objects_model_05_fields_0(short_pyramid_2p_render_objects_05_vertex_arrays, NULL, short_pyramid_2p_render_objects_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg47D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&short_pyramid_2p_render_objects_model_05, NULL, NULL)
};

NJS_POINT3 short_pyramid_2p_render_objects_positions_02[16] = {
ASSET_short_pyramid_2p_render_objects_positions_02
};

NJS_VECTOR short_pyramid_2p_render_objects_vectors_02[16] = {
ASSET_short_pyramid_2p_render_objects_vectors_02
};

NJS_TEX short_pyramid_2p_render_objects_uvs_02[32] = {
ASSET_short_pyramid_2p_render_objects_uvs_02
};

GJS_ARRAY short_pyramid_2p_render_objects_06_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_06_vertex_arrays.inc"
    { short_pyramid_2p_render_objects_06_vertex_arrays_fields_0(short_pyramid_2p_render_objects_positions_02) },
    { short_pyramid_2p_render_objects_06_vertex_arrays_fields_1(short_pyramid_2p_render_objects_vectors_02) },
    { short_pyramid_2p_render_objects_06_vertex_arrays_fields_2(short_pyramid_2p_render_objects_uvs_02) },
    { short_pyramid_2p_render_objects_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_render_objects_materials_03[10] = {
ASSET_short_pyramid_2p_render_objects_materials_03
};

Uint8 short_pyramid_2p_render_objects_06_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_render_objects_06_opaque_mesh_sets_display_list
};

GJS_MESHSET short_pyramid_2p_render_objects_06_opaque_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_06_opaque_mesh_sets.inc"
    { short_pyramid_2p_render_objects_06_opaque_mesh_sets_fields_0(short_pyramid_2p_render_objects_materials_03, short_pyramid_2p_render_objects_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_pyramid_2p_render_objects_model_06 = {
#include "assets/stg47D/short_pyramid_2p_render_objects_model_06.inc"
    short_pyramid_2p_render_objects_model_06_fields_0(short_pyramid_2p_render_objects_06_vertex_arrays, NULL, short_pyramid_2p_render_objects_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg47D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&short_pyramid_2p_render_objects_model_06, &SpringGjObj2, NULL)
};

NJS_POINT3 short_pyramid_2p_render_objects_positions_03[18] = {
ASSET_short_pyramid_2p_render_objects_positions_03
};

NJS_VECTOR short_pyramid_2p_render_objects_vectors_03[18] = {
ASSET_short_pyramid_2p_render_objects_vectors_03
};

NJS_TEX short_pyramid_2p_render_objects_uvs_03[80] = {
ASSET_short_pyramid_2p_render_objects_uvs_03
};

GJS_ARRAY short_pyramid_2p_render_objects_vertex_arrays_01[4] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_vertex_arrays_01.inc"
    { short_pyramid_2p_render_objects_vertex_arrays_01_fields_0(short_pyramid_2p_render_objects_positions_03) },
    { short_pyramid_2p_render_objects_vertex_arrays_01_fields_1(short_pyramid_2p_render_objects_vectors_03) },
    { short_pyramid_2p_render_objects_vertex_arrays_01_fields_2(short_pyramid_2p_render_objects_uvs_03) },
    { short_pyramid_2p_render_objects_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_render_objects_materials_04[10] = {
ASSET_short_pyramid_2p_render_objects_materials_04
};

Uint8 short_pyramid_2p_render_objects_mesh_sets_01_display_list[320] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_render_objects_mesh_sets_01_display_list
};

GJS_MESHSET short_pyramid_2p_render_objects_mesh_sets_01[1] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_mesh_sets_01.inc"
    { short_pyramid_2p_render_objects_mesh_sets_01_fields_0(short_pyramid_2p_render_objects_materials_04, short_pyramid_2p_render_objects_mesh_sets_01_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg47D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(short_pyramid_2p_render_objects_vertex_arrays_01, NULL, short_pyramid_2p_render_objects_mesh_sets_01, NULL)
};

NJS_POINT3 short_pyramid_2p_render_objects_positions_04[18] = {
ASSET_short_pyramid_2p_render_objects_positions_04
};

NJS_VECTOR short_pyramid_2p_render_objects_vectors_04[18] = {
ASSET_short_pyramid_2p_render_objects_vectors_04
};

NJS_TEX short_pyramid_2p_render_objects_uvs_04[60] = {
ASSET_short_pyramid_2p_render_objects_uvs_04
};

GJS_ARRAY short_pyramid_2p_render_objects_07_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_07_vertex_arrays.inc"
    { short_pyramid_2p_render_objects_07_vertex_arrays_fields_0(short_pyramid_2p_render_objects_positions_04) },
    { short_pyramid_2p_render_objects_07_vertex_arrays_fields_1(short_pyramid_2p_render_objects_vectors_04) },
    { short_pyramid_2p_render_objects_07_vertex_arrays_fields_2(short_pyramid_2p_render_objects_uvs_04) },
    { short_pyramid_2p_render_objects_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_render_objects_materials_05[10] = {
ASSET_short_pyramid_2p_render_objects_materials_05
};

GJS_MATERIAL short_pyramid_2p_render_objects_materials_06[1] = {
ASSET_short_pyramid_2p_render_objects_materials_06
};

Uint8 short_pyramid_2p_render_objects_07_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_render_objects_07_opaque_mesh_sets_display_list
};

Uint8 short_pyramid_2p_render_objects_07_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_render_objects_07_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_pyramid_2p_render_objects_07_opaque_mesh_sets[2] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_07_opaque_mesh_sets.inc"
    { short_pyramid_2p_render_objects_07_opaque_mesh_sets_fields_0(short_pyramid_2p_render_objects_materials_05, short_pyramid_2p_render_objects_07_opaque_mesh_sets_display_list) },
    { short_pyramid_2p_render_objects_07_opaque_mesh_sets_fields_1(short_pyramid_2p_render_objects_materials_06, short_pyramid_2p_render_objects_07_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_pyramid_2p_render_objects_model_07 = {
#include "assets/stg47D/short_pyramid_2p_render_objects_model_07.inc"
    short_pyramid_2p_render_objects_model_07_fields_0(short_pyramid_2p_render_objects_07_vertex_arrays, NULL, short_pyramid_2p_render_objects_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg47D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&short_pyramid_2p_render_objects_model_07, NULL, NULL)
};

NJS_POINT3 short_pyramid_2p_render_objects_positions_05[16] = {
ASSET_short_pyramid_2p_render_objects_positions_05
};

NJS_VECTOR short_pyramid_2p_render_objects_vectors_05[16] = {
ASSET_short_pyramid_2p_render_objects_vectors_05
};

NJS_TEX short_pyramid_2p_render_objects_uvs_05[32] = {
ASSET_short_pyramid_2p_render_objects_uvs_05
};

GJS_ARRAY short_pyramid_2p_render_objects_08_vertex_arrays[4] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_08_vertex_arrays.inc"
    { short_pyramid_2p_render_objects_08_vertex_arrays_fields_0(short_pyramid_2p_render_objects_positions_05) },
    { short_pyramid_2p_render_objects_08_vertex_arrays_fields_1(short_pyramid_2p_render_objects_vectors_05) },
    { short_pyramid_2p_render_objects_08_vertex_arrays_fields_2(short_pyramid_2p_render_objects_uvs_05) },
    { short_pyramid_2p_render_objects_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_render_objects_materials_07[10] = {
ASSET_short_pyramid_2p_render_objects_materials_07
};

Uint8 short_pyramid_2p_render_objects_08_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_render_objects_08_opaque_mesh_sets_display_list
};

GJS_MESHSET short_pyramid_2p_render_objects_08_opaque_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_08_opaque_mesh_sets.inc"
    { short_pyramid_2p_render_objects_08_opaque_mesh_sets_fields_0(short_pyramid_2p_render_objects_materials_07, short_pyramid_2p_render_objects_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_pyramid_2p_render_objects_model_08 = {
#include "assets/stg47D/short_pyramid_2p_render_objects_model_08.inc"
    short_pyramid_2p_render_objects_model_08_fields_0(short_pyramid_2p_render_objects_08_vertex_arrays, NULL, short_pyramid_2p_render_objects_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg47D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&short_pyramid_2p_render_objects_model_08, &SpringGjObj1, NULL)
};

NJS_POINT3 short_pyramid_2p_render_objects_positions_06[14] = {
ASSET_short_pyramid_2p_render_objects_positions_06
};

NJS_VECTOR short_pyramid_2p_render_objects_vectors_06[14] = {
ASSET_short_pyramid_2p_render_objects_vectors_06
};

NJS_TEX short_pyramid_2p_render_objects_uvs_06[60] = {
ASSET_short_pyramid_2p_render_objects_uvs_06
};

GJS_ARRAY short_pyramid_2p_render_objects_vertex_arrays_02[4] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_vertex_arrays_02.inc"
    { short_pyramid_2p_render_objects_vertex_arrays_02_fields_0(short_pyramid_2p_render_objects_positions_06) },
    { short_pyramid_2p_render_objects_vertex_arrays_02_fields_1(short_pyramid_2p_render_objects_vectors_06) },
    { short_pyramid_2p_render_objects_vertex_arrays_02_fields_2(short_pyramid_2p_render_objects_uvs_06) },
    { short_pyramid_2p_render_objects_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL short_pyramid_2p_render_objects_materials_08[10] = {
ASSET_short_pyramid_2p_render_objects_materials_08
};

Uint8 short_pyramid_2p_render_objects_mesh_sets_02_display_list[224] __attribute__((aligned(32))) = {
ASSET_short_pyramid_2p_render_objects_mesh_sets_02_display_list
};

GJS_MESHSET short_pyramid_2p_render_objects_mesh_sets_02[1] = {
#include "assets/stg47D/short_pyramid_2p_render_objects_mesh_sets_02.inc"
    { short_pyramid_2p_render_objects_mesh_sets_02_fields_0(short_pyramid_2p_render_objects_materials_08, short_pyramid_2p_render_objects_mesh_sets_02_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg47D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(short_pyramid_2p_render_objects_vertex_arrays_02, NULL, short_pyramid_2p_render_objects_mesh_sets_02, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"
#include "common/model_render_info.h"

extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg47D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};

char short_pyramid_2p_render_objects_dust01_name[7] __attribute__((aligned(8))) = "dust01";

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char short_pyramid_2p_render_objects_dust01_name[7];
extern char short_pyramid_2p_dust02_name[7];
extern char short_pyramid_2p_dust03_name[7];
extern char short_pyramid_2p_dust04_name[7];
extern char short_pyramid_2p_dust05_name[7];
extern char short_pyramid_2p_dust06_name[7];
extern char short_pyramid_2p_dust07_name[7];
extern char short_pyramid_2p_dust08_name[7];
extern NJS_TEXNAME short_pyramid_2p_scene_texture_descriptors[8];
extern NJS_TEXLIST short_pyramid_2p_scene_texture_list_01;

char short_pyramid_2p_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char short_pyramid_2p_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char short_pyramid_2p_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char short_pyramid_2p_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char short_pyramid_2p_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char short_pyramid_2p_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char short_pyramid_2p_dust08_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME short_pyramid_2p_scene_texture_descriptors[8] = {
#include "assets/stg47D/short_pyramid_2p_scene_texture_descriptors.inc"
    { short_pyramid_2p_scene_texture_descriptors_fields_0(short_pyramid_2p_render_objects_dust01_name) },
    { short_pyramid_2p_scene_texture_descriptors_fields_1(short_pyramid_2p_dust02_name) },
    { short_pyramid_2p_scene_texture_descriptors_fields_2(short_pyramid_2p_dust03_name) },
    { short_pyramid_2p_scene_texture_descriptors_fields_3(short_pyramid_2p_dust04_name) },
    { short_pyramid_2p_scene_texture_descriptors_fields_4(short_pyramid_2p_dust05_name) },
    { short_pyramid_2p_scene_texture_descriptors_fields_5(short_pyramid_2p_dust06_name) },
    { short_pyramid_2p_scene_texture_descriptors_fields_6(short_pyramid_2p_dust07_name) },
    { short_pyramid_2p_scene_texture_descriptors_fields_7(short_pyramid_2p_dust08_name) },
};

NJS_TEXLIST short_pyramid_2p_scene_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_scene_texture_list_01.inc"
    short_pyramid_2p_scene_texture_list_01_fields_0(short_pyramid_2p_scene_texture_descriptors)
};

#include "assets/stg47D/pressure_switch_textu.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/task.h"

extern NJS_TEXLIST short_pyramid_2p_scene_texture_list_01;
s32 PhaseParticleUpdateFading(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
s32 PhaseParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
s32 PhaseParticleUpdateSimple(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

GC_FLOAT_PHASE_INITIAL short_pyramid_2p_pressure_switch_texture_and_dust_gc_float_phase_initial = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xff706058u, 0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0x0u, 0.0f
};

GC_FLOAT_PHASE_STYLE PlayerDustStyle = {
    0x2u, &short_pyramid_2p_scene_texture_list_01, 0, 8,
    0.150000006f, 0.964999974f, 0.000199999995f, 0.0799999982f,
    PhaseParticleUpdateFading, 22500.0f, &short_pyramid_2p_pressure_switch_texture_and_dust_gc_float_phase_initial, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE PhaseParticleFadingStyle = {
    0x1u, &short_pyramid_2p_scene_texture_list_01, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE PhaseParticleStyle = {
    0x1u, &short_pyramid_2p_scene_texture_list_01, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE PhaseParticleExplicitStyle = {
    0x101u, &short_pyramid_2p_scene_texture_list_01, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE PhaseParticleDirectionalStyle = {
    0x101u, &short_pyramid_2p_scene_texture_list_01, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL
};

task *PlayerDustTasks[2] = { NULL, NULL };

char PlayerDustTaskName[10] __attribute__((aligned(4))) = "SmokeExec";

char short_pyramid_2p_pressure_switch_texture_and_dust_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME short_pyramid_2p_pressure_switch_texture_and_dust_texture_names[1] = { { short_pyramid_2p_pressure_switch_texture_and_dust_sikake_01_128_name, 0x0u, 0x0u } };

NJS_TEXLIST short_pyramid_2p_pressure_switch_texture_and_dust_texture_list = { short_pyramid_2p_pressure_switch_texture_and_dust_texture_names, 1 };

Sint16 short_pyramid_2p_pressure_switch_texture_and_dust_model_polygons[96] = {
ASSET_short_pyramid_2p_pressure_switch_texture_and_dust_model_polygons
};

CnkNormalStream9 short_pyramid_2p_pressure_switch_texture_and_dust_vertices = {
ASSET_short_pyramid_2p_pressure_switch_texture_and_dust_vertices
};

NJS_CNK_MODEL short_pyramid_2p_pressure_switch_texture_and_dust_model = {
#include "assets/stg47D/short_pyramid_2p_pressure_switch_texture_and_dust_model.inc"
    short_pyramid_2p_pressure_switch_texture_and_dust_model_fields_0((Sint32*)&short_pyramid_2p_pressure_switch_texture_and_dust_vertices, short_pyramid_2p_pressure_switch_texture_and_dust_model_polygons)
};

#include "assets/stg47D/spring_chunk_model.inc"

#include "OBJECT/verified_stg47_ninja_graphs_gc_types_gc.h"
#include <OBJECT/stg47d_gora_polygon_commands_gc.h>

/* Model vertex limit 50. */
Sint16 short_pyramid_2p_spring_chunk_model_model_01_polygons[616] = {
ASSET_short_pyramid_2p_spring_chunk_model_model_01_polygons
};


CnkNormalVertexList50 short_pyramid_2p_spring_chunk_model_model_01_vertices = {
ASSET_short_pyramid_2p_spring_chunk_model_model_01_vertices
};

NJS_CNK_MODEL short_pyramid_2p_spring_chunk_model_model_01 = {
#include "assets/stg47D/short_pyramid_2p_spring_chunk_model_model_01.inc"
    short_pyramid_2p_spring_chunk_model_model_01_fields_0((Sint32*)&short_pyramid_2p_spring_chunk_model_model_01_vertices, short_pyramid_2p_spring_chunk_model_model_01_polygons)
};

#include "samt/sonic/c_colli/ccl_info.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

Sint16 short_pyramid_2p_spring_chunk_model_model_02_polygons[224] = {
ASSET_short_pyramid_2p_spring_chunk_model_model_02_polygons
};

CnkNormalVertexList24 short_pyramid_2p_spring_chunk_model_model_02_vertices = {
ASSET_short_pyramid_2p_spring_chunk_model_model_02_vertices
};

NJS_CNK_MODEL short_pyramid_2p_spring_chunk_model_model_02 = {
#include "assets/stg47D/short_pyramid_2p_spring_chunk_model_model_02.inc"
    short_pyramid_2p_spring_chunk_model_model_02_fields_0((Sint32*)&short_pyramid_2p_spring_chunk_model_model_02_vertices, short_pyramid_2p_spring_chunk_model_model_02_polygons)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_11 =
ASSET_lbl_47_data_D05F0
;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_11 =
ASSET_lbl_47_data_D05F4
;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_11 =
ASSET_lbl_47_data_D05F8
;

CCL_INFO short_pyramid_2p_spring_chunk_model_collision_shapes[2] = {
ASSET_short_pyramid_2p_spring_chunk_model_collision_shapes
};
