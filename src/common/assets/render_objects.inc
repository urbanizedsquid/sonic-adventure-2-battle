#include "assets/stg06D/render_objects.inc"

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
extern char shared_render_objects_texture_names_1_sikake_01_128_texture_name[14];
extern NJS_TEXNAME shared_render_objects_texture_names_1[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 shared_render_objects_polygon_list_1[169];
extern CnkNormalStream17 shared_render_objects_vertex_commands_1;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_1;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 shared_render_objects_polygon_list_2[119];
extern CnkNormalStream16 shared_render_objects_vertex_commands_2;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_2;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 shared_render_objects_polygon_list_3[213];
extern CnkNormalStream18 shared_render_objects_vertex_commands_3;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_3;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 shared_render_objects_polygon_list_4[119];
extern CnkNormalStream16 shared_render_objects_vertex_commands_4;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_4;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 shared_render_objects_points_1[17];
extern NJS_VECTOR shared_render_objects_vectors_1[17];
extern NJS_TEX shared_render_objects_texcoords_1[46];
extern GJS_ARRAY shared_render_objects_vertex_arrays_1[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_1[10];
extern GJS_MATERIAL shared_render_objects_ginja_materials_2[1];
extern Uint8 shared_render_objects_display_list_copy_1[64];
extern Uint8 shared_render_objects_mesh_sets_1_mesh_entry_01_display_list[160];
extern GJS_MESHSET shared_render_objects_mesh_sets_1[2];
extern GJS_MODEL shared_render_objects_ginja_models_1;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 shared_render_objects_points_2[16];
extern NJS_VECTOR shared_render_objects_vectors_2[16];
extern NJS_TEX shared_render_objects_texcoords_2[32];
extern GJS_ARRAY shared_render_objects_vertex_arrays_2[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_3[10];
extern Uint8 shared_render_objects_display_list_copy_3[160];
extern GJS_MESHSET shared_render_objects_mesh_sets_2[1];
extern GJS_MODEL shared_render_objects_ginja_models_2;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 shared_render_objects_points_3[18];
extern NJS_VECTOR shared_render_objects_vectors_3[18];
extern NJS_TEX shared_render_objects_texcoords_3[80];
extern GJS_ARRAY shared_render_objects_vertex_arrays_3[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_4[10];
extern Uint8 shared_render_objects_mesh_sets_3_mesh_entry_00_display_list[320];
extern GJS_MESHSET shared_render_objects_mesh_sets_3[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 shared_render_objects_points_4[18];
extern NJS_VECTOR shared_render_objects_vectors_4[18];
extern NJS_TEX shared_render_objects_texcoords_4[60];
extern GJS_ARRAY shared_render_objects_vertex_arrays_4[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_5[10];
extern GJS_MATERIAL shared_render_objects_ginja_materials_6[1];
extern Uint8 shared_render_objects_display_list_copy_5[64];
extern Uint8 shared_render_objects_mesh_sets_4_mesh_entry_01_display_list[224];
extern GJS_MESHSET shared_render_objects_mesh_sets_4[2];
extern GJS_MODEL shared_render_objects_ginja_models_3;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 shared_render_objects_points_5[16];
extern NJS_VECTOR shared_render_objects_vectors_5[16];
extern NJS_TEX shared_render_objects_texcoords_5[32];
extern GJS_ARRAY shared_render_objects_vertex_arrays_5[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_7[10];
extern Uint8 shared_render_objects_display_list_copy_7[160];
extern GJS_MESHSET shared_render_objects_mesh_sets_5[1];
extern GJS_MODEL shared_render_objects_ginja_models_4;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 shared_render_objects_points_6[14];
extern NJS_VECTOR shared_render_objects_vectors_6[14];
extern NJS_TEX shared_render_objects_texcoords_6[60];
extern GJS_ARRAY shared_render_objects_vertex_arrays_6[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_8[10];
extern Uint8 shared_render_objects_mesh_sets_6_mesh_entry_00_display_list[224];
extern GJS_MESHSET shared_render_objects_mesh_sets_6[1];
extern GJS_MODEL SpringGjModel2;

char shared_render_objects_texture_names_1_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_render_objects_texture_names_1[1] = { { shared_render_objects_texture_names_1_sikake_01_128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST spring_TexList = { shared_render_objects_texture_names_1, 1 };

Sint16 shared_render_objects_polygon_list_1[169] = {
ASSET_shared_render_objects_polygon_list_1
};

CnkNormalStream17 shared_render_objects_vertex_commands_1 = {
ASSET_shared_render_objects_vertex_commands_1
};

NJS_CNK_MODEL shared_render_objects_chunk_models_1 = {
#include "assets/stg06D/shared_render_objects_chunk_models_1.inc"
    shared_render_objects_chunk_models_1_fields_0((Sint32*)&shared_render_objects_vertex_commands_1, shared_render_objects_polygon_list_1)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg06D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&shared_render_objects_chunk_models_1, NULL, NULL)
};

Sint16 shared_render_objects_polygon_list_2[119] = {
ASSET_shared_render_objects_polygon_list_2
};

CnkNormalStream16 shared_render_objects_vertex_commands_2 = {
ASSET_shared_render_objects_vertex_commands_2
};

NJS_CNK_MODEL shared_render_objects_chunk_models_2 = {
#include "assets/stg06D/shared_render_objects_chunk_models_2.inc"
    shared_render_objects_chunk_models_2_fields_0((Sint32*)&shared_render_objects_vertex_commands_2, shared_render_objects_polygon_list_2)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg06D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&shared_render_objects_chunk_models_2, &SpringObj1, NULL)
};

Sint16 shared_render_objects_polygon_list_3[213] = {
ASSET_shared_render_objects_polygon_list_3
};

CnkNormalStream18 shared_render_objects_vertex_commands_3 = {
ASSET_shared_render_objects_vertex_commands_3
};

NJS_CNK_MODEL shared_render_objects_chunk_models_3 = {
#include "assets/stg06D/shared_render_objects_chunk_models_3.inc"
    shared_render_objects_chunk_models_3_fields_0((Sint32*)&shared_render_objects_vertex_commands_3, shared_render_objects_polygon_list_3)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg06D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&shared_render_objects_chunk_models_3, NULL, NULL)
};

Sint16 shared_render_objects_polygon_list_4[119] = {
ASSET_shared_render_objects_polygon_list_4
};

CnkNormalStream16 shared_render_objects_vertex_commands_4 = {
ASSET_shared_render_objects_vertex_commands_4
};

NJS_CNK_MODEL shared_render_objects_chunk_models_4 = {
#include "assets/stg06D/shared_render_objects_chunk_models_4.inc"
    shared_render_objects_chunk_models_4_fields_0((Sint32*)&shared_render_objects_vertex_commands_4, shared_render_objects_polygon_list_4)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg06D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&shared_render_objects_chunk_models_4, &SpringObj4, NULL)
};

NJS_POINT3 shared_render_objects_points_1[17] = {
ASSET_shared_render_objects_points_1
};

NJS_VECTOR shared_render_objects_vectors_1[17] = {
ASSET_shared_render_objects_vectors_1
};

NJS_TEX shared_render_objects_texcoords_1[46] = {
ASSET_shared_render_objects_texcoords_1
};

GJS_ARRAY shared_render_objects_vertex_arrays_1[4] = {
#include "assets/stg06D/shared_render_objects_vertex_arrays_1.inc"
    { shared_render_objects_vertex_arrays_1_fields_0(shared_render_objects_points_1) },
    { shared_render_objects_vertex_arrays_1_fields_1(shared_render_objects_vectors_1) },
    { shared_render_objects_vertex_arrays_1_fields_2(shared_render_objects_texcoords_1) },
    { shared_render_objects_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_1[10] = {
ASSET_shared_render_objects_ginja_materials_1
};

GJS_MATERIAL shared_render_objects_ginja_materials_2[1] = {
ASSET_shared_render_objects_ginja_materials_2
};

Uint8 shared_render_objects_display_list_copy_1[64] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_1
};

Uint8 shared_render_objects_mesh_sets_1_mesh_entry_01_display_list[160] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_2
};

GJS_MESHSET shared_render_objects_mesh_sets_1[2] = {
#include "assets/stg06D/shared_render_objects_mesh_sets_1.inc"
    { shared_render_objects_mesh_sets_1_fields_0(shared_render_objects_ginja_materials_1, shared_render_objects_display_list_copy_1) },
    { shared_render_objects_mesh_sets_1_fields_1(shared_render_objects_ginja_materials_2, shared_render_objects_mesh_sets_1_mesh_entry_01_display_list) },
};

GJS_MODEL shared_render_objects_ginja_models_1 = {
#include "assets/stg06D/shared_render_objects_ginja_models_1.inc"
    shared_render_objects_ginja_models_1_fields_0(shared_render_objects_vertex_arrays_1, NULL, shared_render_objects_mesh_sets_1, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg06D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&shared_render_objects_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_render_objects_points_2[16] = {
ASSET_shared_render_objects_points_2
};

NJS_VECTOR shared_render_objects_vectors_2[16] = {
ASSET_shared_render_objects_vectors_2
};

NJS_TEX shared_render_objects_texcoords_2[32] = {
ASSET_shared_render_objects_texcoords_2
};

GJS_ARRAY shared_render_objects_vertex_arrays_2[4] = {
#include "assets/stg06D/shared_render_objects_vertex_arrays_2.inc"
    { shared_render_objects_vertex_arrays_2_fields_0(shared_render_objects_points_2) },
    { shared_render_objects_vertex_arrays_2_fields_1(shared_render_objects_vectors_2) },
    { shared_render_objects_vertex_arrays_2_fields_2(shared_render_objects_texcoords_2) },
    { shared_render_objects_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_3[10] = {
ASSET_shared_render_objects_ginja_materials_3
};

Uint8 shared_render_objects_display_list_copy_3[160] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_3
};

GJS_MESHSET shared_render_objects_mesh_sets_2[1] = {
#include "assets/stg06D/shared_render_objects_mesh_sets_2.inc"
    { shared_render_objects_mesh_sets_2_fields_0(shared_render_objects_ginja_materials_3, shared_render_objects_display_list_copy_3) },
};

GJS_MODEL shared_render_objects_ginja_models_2 = {
#include "assets/stg06D/shared_render_objects_ginja_models_2.inc"
    shared_render_objects_ginja_models_2_fields_0(shared_render_objects_vertex_arrays_2, NULL, shared_render_objects_mesh_sets_2, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg06D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&shared_render_objects_ginja_models_2, &SpringGjObj2, NULL)
};

NJS_POINT3 shared_render_objects_points_3[18] = {
ASSET_shared_render_objects_points_3
};

NJS_VECTOR shared_render_objects_vectors_3[18] = {
ASSET_shared_render_objects_vectors_3
};

NJS_TEX shared_render_objects_texcoords_3[80] = {
ASSET_shared_render_objects_texcoords_3
};

GJS_ARRAY shared_render_objects_vertex_arrays_3[4] = {
#include "assets/stg06D/shared_render_objects_vertex_arrays_3.inc"
    { shared_render_objects_vertex_arrays_3_fields_0(shared_render_objects_points_3) },
    { shared_render_objects_vertex_arrays_3_fields_1(shared_render_objects_vectors_3) },
    { shared_render_objects_vertex_arrays_3_fields_2(shared_render_objects_texcoords_3) },
    { shared_render_objects_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_4[10] = {
ASSET_shared_render_objects_ginja_materials_4
};

Uint8 shared_render_objects_mesh_sets_3_mesh_entry_00_display_list[320] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_4
};

GJS_MESHSET shared_render_objects_mesh_sets_3[1] = {
#include "assets/stg06D/shared_render_objects_mesh_sets_3.inc"
    { shared_render_objects_mesh_sets_3_fields_0(shared_render_objects_ginja_materials_4, shared_render_objects_mesh_sets_3_mesh_entry_00_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg06D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(shared_render_objects_vertex_arrays_3, NULL, shared_render_objects_mesh_sets_3, NULL)
};

NJS_POINT3 shared_render_objects_points_4[18] = {
ASSET_shared_render_objects_points_4
};

NJS_VECTOR shared_render_objects_vectors_4[18] = {
ASSET_shared_render_objects_vectors_4
};

NJS_TEX shared_render_objects_texcoords_4[60] = {
ASSET_shared_render_objects_texcoords_4
};

GJS_ARRAY shared_render_objects_vertex_arrays_4[4] = {
#include "assets/stg06D/shared_render_objects_vertex_arrays_4.inc"
    { shared_render_objects_vertex_arrays_4_fields_0(shared_render_objects_points_4) },
    { shared_render_objects_vertex_arrays_4_fields_1(shared_render_objects_vectors_4) },
    { shared_render_objects_vertex_arrays_4_fields_2(shared_render_objects_texcoords_4) },
    { shared_render_objects_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_5[10] = {
ASSET_shared_render_objects_ginja_materials_5
};

GJS_MATERIAL shared_render_objects_ginja_materials_6[1] = {
ASSET_shared_render_objects_ginja_materials_6
};

Uint8 shared_render_objects_display_list_copy_5[64] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_5
};

Uint8 shared_render_objects_mesh_sets_4_mesh_entry_01_display_list[224] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_6
};

GJS_MESHSET shared_render_objects_mesh_sets_4[2] = {
#include "assets/stg06D/shared_render_objects_mesh_sets_4.inc"
    { shared_render_objects_mesh_sets_4_fields_0(shared_render_objects_ginja_materials_5, shared_render_objects_display_list_copy_5) },
    { shared_render_objects_mesh_sets_4_fields_1(shared_render_objects_ginja_materials_6, shared_render_objects_mesh_sets_4_mesh_entry_01_display_list) },
};

GJS_MODEL shared_render_objects_ginja_models_3 = {
#include "assets/stg06D/shared_render_objects_ginja_models_3.inc"
    shared_render_objects_ginja_models_3_fields_0(shared_render_objects_vertex_arrays_4, NULL, shared_render_objects_mesh_sets_4, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg06D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&shared_render_objects_ginja_models_3, NULL, NULL)
};

NJS_POINT3 shared_render_objects_points_5[16] = {
ASSET_shared_render_objects_points_5
};

NJS_VECTOR shared_render_objects_vectors_5[16] = {
ASSET_shared_render_objects_vectors_5
};

NJS_TEX shared_render_objects_texcoords_5[32] = {
ASSET_shared_render_objects_texcoords_5
};

GJS_ARRAY shared_render_objects_vertex_arrays_5[4] = {
#include "assets/stg06D/shared_render_objects_vertex_arrays_5.inc"
    { shared_render_objects_vertex_arrays_5_fields_0(shared_render_objects_points_5) },
    { shared_render_objects_vertex_arrays_5_fields_1(shared_render_objects_vectors_5) },
    { shared_render_objects_vertex_arrays_5_fields_2(shared_render_objects_texcoords_5) },
    { shared_render_objects_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_7[10] = {
ASSET_shared_render_objects_ginja_materials_7
};

Uint8 shared_render_objects_display_list_copy_7[160] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_7
};

GJS_MESHSET shared_render_objects_mesh_sets_5[1] = {
#include "assets/stg06D/shared_render_objects_mesh_sets_5.inc"
    { shared_render_objects_mesh_sets_5_fields_0(shared_render_objects_ginja_materials_7, shared_render_objects_display_list_copy_7) },
};

GJS_MODEL shared_render_objects_ginja_models_4 = {
#include "assets/stg06D/shared_render_objects_ginja_models_4.inc"
    shared_render_objects_ginja_models_4_fields_0(shared_render_objects_vertex_arrays_5, NULL, shared_render_objects_mesh_sets_5, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg06D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&shared_render_objects_ginja_models_4, &SpringGjObj1, NULL)
};

NJS_POINT3 shared_render_objects_points_6[14] = {
ASSET_shared_render_objects_points_6
};

NJS_VECTOR shared_render_objects_vectors_6[14] = {
ASSET_shared_render_objects_vectors_6
};

NJS_TEX shared_render_objects_texcoords_6[60] = {
ASSET_shared_render_objects_texcoords_6
};

GJS_ARRAY shared_render_objects_vertex_arrays_6[4] = {
#include "assets/stg06D/shared_render_objects_vertex_arrays_6.inc"
    { shared_render_objects_vertex_arrays_6_fields_0(shared_render_objects_points_6) },
    { shared_render_objects_vertex_arrays_6_fields_1(shared_render_objects_vectors_6) },
    { shared_render_objects_vertex_arrays_6_fields_2(shared_render_objects_texcoords_6) },
    { shared_render_objects_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_8[10] = {
ASSET_shared_render_objects_ginja_materials_8
};

Uint8 shared_render_objects_mesh_sets_6_mesh_entry_00_display_list[224] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_display_list_copy_8
};

GJS_MESHSET shared_render_objects_mesh_sets_6[1] = {
#include "assets/stg06D/shared_render_objects_mesh_sets_6.inc"
    { shared_render_objects_mesh_sets_6_fields_0(shared_render_objects_ginja_materials_8, shared_render_objects_mesh_sets_6_mesh_entry_00_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg06D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(shared_render_objects_vertex_arrays_6, NULL, shared_render_objects_mesh_sets_6, NULL)
};
