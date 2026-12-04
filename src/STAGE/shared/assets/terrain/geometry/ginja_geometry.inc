#include "assets/stg50D/ginja_geometry.inc"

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
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);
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
extern char shared_ginja_geometry_archive_name_sikake_01_128[14];
extern NJS_TEXNAME shared_ginja_geometry_texture_names_6[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 shared_ginja_geometry_polygon_list_8[170];
extern CnkNormalStream17 shared_ginja_geometry_vertex_commands_8;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_8;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 shared_ginja_geometry_polygon_list_9[120];
extern CnkNormalStream16 shared_ginja_geometry_vertex_commands_9;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_9;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 shared_ginja_geometry_polygon_list_10[280];
extern CnkNormalStream18 shared_ginja_geometry_vertex_commands_10;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_10;
extern Sint16 shared_ginja_geometry_polygon_list_11[214];
extern CnkNormalStream18 shared_ginja_geometry_vertex_commands_11;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_11;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 shared_ginja_geometry_polygon_list_12[120];
extern CnkNormalStream16 shared_ginja_geometry_vertex_commands_12;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_12;
extern NJS_CNK_OBJECT SpringObj3;
extern Sint16 shared_ginja_geometry_polygon_list_13[214];
extern CnkNormalStream14 shared_ginja_geometry_vertex_commands_13;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_13;
extern NJS_POINT3 shared_ginja_geometry_points_8[17];
extern NJS_VECTOR shared_ginja_geometry_vectors_8[17];
extern NJS_TEX shared_ginja_geometry_texcoords_8[46];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_8[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_11[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_12[1];
extern Uint8 shared_ginja_geometry_display_list_copy_19[64];
extern Uint8 shared_ginja_mesh_group_08_display_list_01[160];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_8[2];
extern GJS_MODEL shared_ginja_geometry_ginja_models_5;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 shared_ginja_geometry_points_9[16];
extern NJS_VECTOR shared_ginja_geometry_vectors_9[16];
extern NJS_TEX shared_ginja_geometry_texcoords_9[32];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_9[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_13[10];
extern Uint8 shared_ginja_geometry_display_list_copy_21[160];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_9[1];
extern GJS_MODEL shared_ginja_geometry_ginja_models_6;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 shared_ginja_geometry_points_10[18];
extern NJS_VECTOR shared_ginja_geometry_vectors_10[18];
extern NJS_TEX shared_ginja_geometry_texcoords_10[80];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_10[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_14[10];
extern Uint8 shared_ginja_mesh_group_10_display_list_00[320];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_10[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 shared_ginja_geometry_points_11[18];
extern NJS_VECTOR shared_ginja_geometry_vectors_11[18];
extern NJS_TEX shared_ginja_geometry_texcoords_11[60];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_11[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_15[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_16[1];
extern Uint8 shared_ginja_geometry_display_list_copy_23[64];
extern Uint8 shared_ginja_mesh_group_11_display_list_01[224];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_11[2];
extern GJS_MODEL shared_ginja_geometry_ginja_models_7;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 shared_ginja_geometry_points_12[16];
extern NJS_VECTOR shared_ginja_geometry_vectors_12[16];
extern NJS_TEX shared_ginja_geometry_texcoords_12[32];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_12[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_17[10];
extern Uint8 shared_ginja_geometry_display_list_copy_25[160];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_12[1];
extern GJS_MODEL shared_ginja_geometry_ginja_models_8;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 shared_ginja_geometry_points_13[14];
extern NJS_VECTOR shared_ginja_geometry_vectors_13[14];
extern NJS_TEX shared_ginja_geometry_texcoords_13[60];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_13[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_18[10];
extern Uint8 shared_ginja_mesh_group_13_display_list_00[224];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_13[1];
extern GJS_MODEL SpringGjModel2;

char shared_ginja_geometry_archive_name_sikake_01_128[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_ginja_geometry_texture_names_6[1] = { { shared_ginja_geometry_archive_name_sikake_01_128, 0x0u, 0x0u } };

NJS_TEXLIST spring_TexList = { shared_ginja_geometry_texture_names_6, 1 };

Sint16 shared_ginja_geometry_polygon_list_8[170] = {
ASSET_shared_ginja_geometry_polygon_list_8
};

CnkNormalStream17 shared_ginja_geometry_vertex_commands_8 = {
ASSET_shared_ginja_geometry_vertex_commands_8
};

NJS_CNK_MODEL shared_ginja_geometry_chunk_models_8 = {
#include "assets/stg05D/shared_ginja_geometry_chunk_models_8.inc"
    shared_ginja_geometry_chunk_models_8_fields_0((Sint32*)&shared_ginja_geometry_vertex_commands_8, shared_ginja_geometry_polygon_list_8)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg05D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&shared_ginja_geometry_chunk_models_8, NULL, NULL)
};

Sint16 shared_ginja_geometry_polygon_list_9[120] = {
ASSET_shared_ginja_geometry_polygon_list_9
};

CnkNormalStream16 shared_ginja_geometry_vertex_commands_9 = {
ASSET_shared_ginja_geometry_vertex_commands_9
};

NJS_CNK_MODEL shared_ginja_geometry_chunk_models_9 = {
#include "assets/stg05D/shared_ginja_geometry_chunk_models_9.inc"
    shared_ginja_geometry_chunk_models_9_fields_0((Sint32*)&shared_ginja_geometry_vertex_commands_9, shared_ginja_geometry_polygon_list_9)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg05D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&shared_ginja_geometry_chunk_models_9, &SpringObj1, NULL)
};

Sint16 shared_ginja_geometry_polygon_list_10[280] = {
ASSET_shared_ginja_geometry_polygon_list_10
};

CnkNormalStream18 shared_ginja_geometry_vertex_commands_10 = {
ASSET_shared_ginja_geometry_vertex_commands_10
};

NJS_CNK_MODEL shared_ginja_geometry_chunk_models_10 = {
#include "assets/stg05D/shared_ginja_geometry_chunk_models_10.inc"
    shared_ginja_geometry_chunk_models_10_fields_0((Sint32*)&shared_ginja_geometry_vertex_commands_10, shared_ginja_geometry_polygon_list_10)
};

Sint16 shared_ginja_geometry_polygon_list_11[214] = {
ASSET_shared_ginja_geometry_polygon_list_11
};

CnkNormalStream18 shared_ginja_geometry_vertex_commands_11 = {
ASSET_shared_ginja_geometry_vertex_commands_11
};

NJS_CNK_MODEL shared_ginja_geometry_chunk_models_11 = {
#include "assets/stg05D/shared_ginja_geometry_chunk_models_11.inc"
    shared_ginja_geometry_chunk_models_11_fields_0((Sint32*)&shared_ginja_geometry_vertex_commands_11, shared_ginja_geometry_polygon_list_11)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg05D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&shared_ginja_geometry_chunk_models_11, NULL, NULL)
};

Sint16 shared_ginja_geometry_polygon_list_12[120] = {
ASSET_shared_ginja_geometry_polygon_list_12
};

CnkNormalStream16 shared_ginja_geometry_vertex_commands_12 = {
ASSET_shared_ginja_geometry_vertex_commands_12
};

NJS_CNK_MODEL shared_ginja_geometry_chunk_models_12 = {
#include "assets/stg05D/shared_ginja_geometry_chunk_models_12.inc"
    shared_ginja_geometry_chunk_models_12_fields_0((Sint32*)&shared_ginja_geometry_vertex_commands_12, shared_ginja_geometry_polygon_list_12)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg05D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&shared_ginja_geometry_chunk_models_12, &SpringObj4, NULL)
};

Sint16 shared_ginja_geometry_polygon_list_13[214] = {
ASSET_shared_ginja_geometry_polygon_list_13
};

CnkNormalStream14 shared_ginja_geometry_vertex_commands_13 = {
ASSET_shared_ginja_geometry_vertex_commands_13
};

NJS_CNK_MODEL shared_ginja_geometry_chunk_models_13 = {
#include "assets/stg05D/shared_ginja_geometry_chunk_models_13.inc"
    shared_ginja_geometry_chunk_models_13_fields_0((Sint32*)&shared_ginja_geometry_vertex_commands_13, shared_ginja_geometry_polygon_list_13)
};

NJS_POINT3 shared_ginja_geometry_points_8[17] = {
ASSET_shared_ginja_geometry_points_8
};

NJS_VECTOR shared_ginja_geometry_vectors_8[17] = {
ASSET_shared_ginja_geometry_vectors_8
};

NJS_TEX shared_ginja_geometry_texcoords_8[46] = {
ASSET_shared_ginja_geometry_texcoords_8
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_8[4] = {
#include "assets/stg05D/shared_ginja_geometry_vertex_arrays_8.inc"
    { shared_ginja_geometry_vertex_arrays_8_fields_0(shared_ginja_geometry_points_8) },
    { shared_ginja_geometry_vertex_arrays_8_fields_1(shared_ginja_geometry_vectors_8) },
    { shared_ginja_geometry_vertex_arrays_8_fields_2(shared_ginja_geometry_texcoords_8) },
    { shared_ginja_geometry_vertex_arrays_8_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_11[10] = {
ASSET_shared_ginja_geometry_ginja_materials_11
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_12[1] = {
ASSET_shared_ginja_geometry_ginja_materials_12
};

Uint8 shared_ginja_geometry_display_list_copy_19[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_19
};

Uint8 shared_ginja_mesh_group_08_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_20
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_8[2] = {
#include "assets/stg05D/shared_ginja_geometry_mesh_sets_8.inc"
    { shared_ginja_geometry_mesh_sets_8_fields_0(shared_ginja_geometry_ginja_materials_11, shared_ginja_geometry_display_list_copy_19) },
    { shared_ginja_geometry_mesh_sets_8_fields_1(shared_ginja_geometry_ginja_materials_12, shared_ginja_mesh_group_08_display_list_01) },
};

GJS_MODEL shared_ginja_geometry_ginja_models_5 = {
#include "assets/stg05D/shared_ginja_geometry_ginja_models_5.inc"
    shared_ginja_geometry_ginja_models_5_fields_0(shared_ginja_geometry_vertex_arrays_8, NULL, shared_ginja_geometry_mesh_sets_8, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg05D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&shared_ginja_geometry_ginja_models_5, NULL, NULL)
};

NJS_POINT3 shared_ginja_geometry_points_9[16] = {
ASSET_shared_ginja_geometry_points_9
};

NJS_VECTOR shared_ginja_geometry_vectors_9[16] = {
ASSET_shared_ginja_geometry_vectors_9
};

NJS_TEX shared_ginja_geometry_texcoords_9[32] = {
ASSET_shared_ginja_geometry_texcoords_9
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_9[4] = {
#include "assets/stg05D/shared_ginja_geometry_vertex_arrays_9.inc"
    { shared_ginja_geometry_vertex_arrays_9_fields_0(shared_ginja_geometry_points_9) },
    { shared_ginja_geometry_vertex_arrays_9_fields_1(shared_ginja_geometry_vectors_9) },
    { shared_ginja_geometry_vertex_arrays_9_fields_2(shared_ginja_geometry_texcoords_9) },
    { shared_ginja_geometry_vertex_arrays_9_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_13[10] = {
ASSET_shared_ginja_geometry_ginja_materials_13
};

Uint8 shared_ginja_geometry_display_list_copy_21[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_21
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_9[1] = {
#include "assets/stg05D/shared_ginja_geometry_mesh_sets_9.inc"
    { shared_ginja_geometry_mesh_sets_9_fields_0(shared_ginja_geometry_ginja_materials_13, shared_ginja_geometry_display_list_copy_21) },
};

GJS_MODEL shared_ginja_geometry_ginja_models_6 = {
#include "assets/stg05D/shared_ginja_geometry_ginja_models_6.inc"
    shared_ginja_geometry_ginja_models_6_fields_0(shared_ginja_geometry_vertex_arrays_9, NULL, shared_ginja_geometry_mesh_sets_9, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg05D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&shared_ginja_geometry_ginja_models_6, &SpringGjObj2, NULL)
};

NJS_POINT3 shared_ginja_geometry_points_10[18] = {
ASSET_shared_ginja_geometry_points_10
};

NJS_VECTOR shared_ginja_geometry_vectors_10[18] = {
ASSET_shared_ginja_geometry_vectors_10
};

NJS_TEX shared_ginja_geometry_texcoords_10[80] = {
ASSET_shared_ginja_geometry_texcoords_10
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_10[4] = {
#include "assets/stg05D/shared_ginja_geometry_vertex_arrays_10.inc"
    { shared_ginja_geometry_vertex_arrays_10_fields_0(shared_ginja_geometry_points_10) },
    { shared_ginja_geometry_vertex_arrays_10_fields_1(shared_ginja_geometry_vectors_10) },
    { shared_ginja_geometry_vertex_arrays_10_fields_2(shared_ginja_geometry_texcoords_10) },
    { shared_ginja_geometry_vertex_arrays_10_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_14[10] = {
ASSET_shared_ginja_geometry_ginja_materials_14
};

Uint8 shared_ginja_mesh_group_10_display_list_00[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_22
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_10[1] = {
#include "assets/stg05D/shared_ginja_geometry_mesh_sets_10.inc"
    { shared_ginja_geometry_mesh_sets_10_fields_0(shared_ginja_geometry_ginja_materials_14, shared_ginja_mesh_group_10_display_list_00) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg05D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(shared_ginja_geometry_vertex_arrays_10, NULL, shared_ginja_geometry_mesh_sets_10, NULL)
};

NJS_POINT3 shared_ginja_geometry_points_11[18] = {
ASSET_shared_ginja_geometry_points_11
};

NJS_VECTOR shared_ginja_geometry_vectors_11[18] = {
ASSET_shared_ginja_geometry_vectors_11
};

NJS_TEX shared_ginja_geometry_texcoords_11[60] = {
ASSET_shared_ginja_geometry_texcoords_11
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_11[4] = {
#include "assets/stg05D/shared_ginja_geometry_vertex_arrays_11.inc"
    { shared_ginja_geometry_vertex_arrays_11_fields_0(shared_ginja_geometry_points_11) },
    { shared_ginja_geometry_vertex_arrays_11_fields_1(shared_ginja_geometry_vectors_11) },
    { shared_ginja_geometry_vertex_arrays_11_fields_2(shared_ginja_geometry_texcoords_11) },
    { shared_ginja_geometry_vertex_arrays_11_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_15[10] = {
ASSET_shared_ginja_geometry_ginja_materials_15
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_16[1] = {
ASSET_shared_ginja_geometry_ginja_materials_16
};

Uint8 shared_ginja_geometry_display_list_copy_23[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_23
};

Uint8 shared_ginja_mesh_group_11_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_24
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_11[2] = {
#include "assets/stg05D/shared_ginja_geometry_mesh_sets_11.inc"
    { shared_ginja_geometry_mesh_sets_11_fields_0(shared_ginja_geometry_ginja_materials_15, shared_ginja_geometry_display_list_copy_23) },
    { shared_ginja_geometry_mesh_sets_11_fields_1(shared_ginja_geometry_ginja_materials_16, shared_ginja_mesh_group_11_display_list_01) },
};

GJS_MODEL shared_ginja_geometry_ginja_models_7 = {
#include "assets/stg05D/shared_ginja_geometry_ginja_models_7.inc"
    shared_ginja_geometry_ginja_models_7_fields_0(shared_ginja_geometry_vertex_arrays_11, NULL, shared_ginja_geometry_mesh_sets_11, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg05D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&shared_ginja_geometry_ginja_models_7, NULL, NULL)
};

NJS_POINT3 shared_ginja_geometry_points_12[16] = {
ASSET_shared_ginja_geometry_points_12
};

NJS_VECTOR shared_ginja_geometry_vectors_12[16] = {
ASSET_shared_ginja_geometry_vectors_12
};

NJS_TEX shared_ginja_geometry_texcoords_12[32] = {
ASSET_shared_ginja_geometry_texcoords_12
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_12[4] = {
#include "assets/stg05D/shared_ginja_geometry_vertex_arrays_12.inc"
    { shared_ginja_geometry_vertex_arrays_12_fields_0(shared_ginja_geometry_points_12) },
    { shared_ginja_geometry_vertex_arrays_12_fields_1(shared_ginja_geometry_vectors_12) },
    { shared_ginja_geometry_vertex_arrays_12_fields_2(shared_ginja_geometry_texcoords_12) },
    { shared_ginja_geometry_vertex_arrays_12_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_17[10] = {
ASSET_shared_ginja_geometry_ginja_materials_17
};

Uint8 shared_ginja_geometry_display_list_copy_25[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_25
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_12[1] = {
#include "assets/stg05D/shared_ginja_geometry_mesh_sets_12.inc"
    { shared_ginja_geometry_mesh_sets_12_fields_0(shared_ginja_geometry_ginja_materials_17, shared_ginja_geometry_display_list_copy_25) },
};

GJS_MODEL shared_ginja_geometry_ginja_models_8 = {
#include "assets/stg05D/shared_ginja_geometry_ginja_models_8.inc"
    shared_ginja_geometry_ginja_models_8_fields_0(shared_ginja_geometry_vertex_arrays_12, NULL, shared_ginja_geometry_mesh_sets_12, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg05D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&shared_ginja_geometry_ginja_models_8, &SpringGjObj1, NULL)
};

NJS_POINT3 shared_ginja_geometry_points_13[14] = {
ASSET_shared_ginja_geometry_points_13
};

NJS_VECTOR shared_ginja_geometry_vectors_13[14] = {
ASSET_shared_ginja_geometry_vectors_13
};

NJS_TEX shared_ginja_geometry_texcoords_13[60] = {
ASSET_shared_ginja_geometry_texcoords_13
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_13[4] = {
#include "assets/stg05D/shared_ginja_geometry_vertex_arrays_13.inc"
    { shared_ginja_geometry_vertex_arrays_13_fields_0(shared_ginja_geometry_points_13) },
    { shared_ginja_geometry_vertex_arrays_13_fields_1(shared_ginja_geometry_vectors_13) },
    { shared_ginja_geometry_vertex_arrays_13_fields_2(shared_ginja_geometry_texcoords_13) },
    { shared_ginja_geometry_vertex_arrays_13_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_18[10] = {
ASSET_shared_ginja_geometry_ginja_materials_18
};

Uint8 shared_ginja_mesh_group_13_display_list_00[224] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_26
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_13[1] = {
#include "assets/stg05D/shared_ginja_geometry_mesh_sets_13.inc"
    { shared_ginja_geometry_mesh_sets_13_fields_0(shared_ginja_geometry_ginja_materials_18, shared_ginja_mesh_group_13_display_list_00) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg05D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(shared_ginja_geometry_vertex_arrays_13, NULL, shared_ginja_geometry_mesh_sets_13, NULL)
};
