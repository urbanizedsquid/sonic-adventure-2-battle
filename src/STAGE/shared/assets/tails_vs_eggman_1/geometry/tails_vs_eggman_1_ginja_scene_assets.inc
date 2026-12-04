#include "assets/stg20D/ginja_scene_assets_materials.inc"
#include "assets/stg40D/ginja_scene_assets_display_lists.inc"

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

extern char shared_ginja_scene_assets_texture_names_2_sikake_01_128_texture_name[14];
extern NJS_TEXNAME shared_ginja_scene_assets_texture_names_2[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 shared_ginja_scene_assets_polygon_list_1[170];
extern CnkNormalStream17 shared_ginja_scene_assets_vertex_commands_1;
extern NJS_CNK_MODEL shared_ginja_scene_assets_chunk_models_1;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 shared_ginja_scene_assets_polygon_list_2[120];
extern CnkNormalStream16 shared_ginja_scene_assets_vertex_commands_2;
extern NJS_CNK_MODEL shared_ginja_scene_assets_chunk_models_2;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 shared_ginja_scene_assets_polygon_list_3[214];
extern CnkNormalStream18 shared_ginja_scene_assets_vertex_commands_3;
extern NJS_CNK_MODEL shared_ginja_scene_assets_chunk_models_3;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 shared_ginja_scene_assets_polygon_list_4[120];
extern CnkNormalStream16 shared_ginja_scene_assets_vertex_commands_4;
extern NJS_CNK_MODEL shared_ginja_scene_assets_chunk_models_4;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 shared_ginja_scene_assets_points_2[17];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_2[17];
extern NJS_TEX shared_ginja_scene_assets_texcoords_1[46];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_4[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_1[10];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_2[1];
extern Uint8 shared_ginja_scene_assets_display_list_copy_11[64];
extern Uint8 shared_ginja_scene_assets_mesh_sets_5_mesh_entry_01_display_list[160];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_5[2];
extern GJS_MODEL shared_ginja_scene_assets_ginja_models_4;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 shared_ginja_scene_assets_points_3[16];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_3[16];
extern NJS_TEX shared_ginja_scene_assets_texcoords_2[32];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_5[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_3[10];
extern Uint8 shared_ginja_scene_assets_display_list_copy_13[160];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_6[1];
extern GJS_MODEL shared_ginja_scene_assets_ginja_models_5;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 shared_ginja_scene_assets_points_4[18];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_4[18];
extern NJS_TEX shared_ginja_scene_assets_texcoords_3[80];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_6[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_4[10];
extern Uint8 shared_ginja_scene_assets_mesh_sets_7_mesh_entry_00_display_list[320];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_7[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 shared_ginja_scene_assets_points_5[18];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_5[18];
extern NJS_TEX shared_ginja_scene_assets_texcoords_4[60];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_7[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_5[10];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_6[1];
extern Uint8 shared_ginja_scene_assets_display_list_copy_15[64];
extern Uint8 shared_ginja_scene_assets_mesh_sets_8_mesh_entry_01_display_list[224];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_8[2];
extern GJS_MODEL shared_ginja_scene_assets_ginja_models_6;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 shared_ginja_scene_assets_points_6[16];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_6[16];
extern NJS_TEX shared_ginja_scene_assets_texcoords_5[32];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_8[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_7[10];
extern Uint8 shared_ginja_scene_assets_display_list_copy_17[160];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_9[1];
extern GJS_MODEL shared_ginja_scene_assets_ginja_models_7;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 shared_ginja_scene_assets_points_7[14];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_7[14];
extern NJS_TEX shared_ginja_scene_assets_texcoords_6[60];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_9[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_8[10];
extern Uint8 shared_ginja_scene_assets_mesh_sets_10_mesh_entry_00_display_list[224];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_10[1];
extern GJS_MODEL SpringGjModel2;

char shared_ginja_scene_assets_texture_names_2_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_ginja_scene_assets_texture_names_2[1] = { { shared_ginja_scene_assets_texture_names_2_sikake_01_128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST spring_TexList = { shared_ginja_scene_assets_texture_names_2, 1 };

Sint16 shared_ginja_scene_assets_polygon_list_1[170] = {
ASSET_shared_ginja_scene_assets_polygon_list_1
};

CnkNormalStream17 shared_ginja_scene_assets_vertex_commands_1 = {
ASSET_shared_ginja_scene_assets_vertex_commands_1
};

NJS_CNK_MODEL shared_ginja_scene_assets_chunk_models_1 = {
#include "assets/stg20D/shared_ginja_scene_assets_chunk_models_1.inc"
    shared_ginja_scene_assets_chunk_models_1_fields_0((Sint32*)&shared_ginja_scene_assets_vertex_commands_1, shared_ginja_scene_assets_polygon_list_1)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg20D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&shared_ginja_scene_assets_chunk_models_1, NULL, NULL)
};

Sint16 shared_ginja_scene_assets_polygon_list_2[120] = {
ASSET_shared_ginja_scene_assets_polygon_list_2
};

CnkNormalStream16 shared_ginja_scene_assets_vertex_commands_2 = {
ASSET_shared_ginja_scene_assets_vertex_commands_2
};

NJS_CNK_MODEL shared_ginja_scene_assets_chunk_models_2 = {
#include "assets/stg20D/shared_ginja_scene_assets_chunk_models_2.inc"
    shared_ginja_scene_assets_chunk_models_2_fields_0((Sint32*)&shared_ginja_scene_assets_vertex_commands_2, shared_ginja_scene_assets_polygon_list_2)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg20D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&shared_ginja_scene_assets_chunk_models_2, &SpringObj1, NULL)
};

Sint16 shared_ginja_scene_assets_polygon_list_3[214] = {
ASSET_shared_ginja_scene_assets_polygon_list_3
};

CnkNormalStream18 shared_ginja_scene_assets_vertex_commands_3 = {
ASSET_shared_ginja_scene_assets_vertex_commands_3
};

NJS_CNK_MODEL shared_ginja_scene_assets_chunk_models_3 = {
#include "assets/stg20D/shared_ginja_scene_assets_chunk_models_3.inc"
    shared_ginja_scene_assets_chunk_models_3_fields_0((Sint32*)&shared_ginja_scene_assets_vertex_commands_3, shared_ginja_scene_assets_polygon_list_3)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg20D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&shared_ginja_scene_assets_chunk_models_3, NULL, NULL)
};

Sint16 shared_ginja_scene_assets_polygon_list_4[120] = {
ASSET_shared_ginja_scene_assets_polygon_list_4
};

CnkNormalStream16 shared_ginja_scene_assets_vertex_commands_4 = {
ASSET_shared_ginja_scene_assets_vertex_commands_4
};

NJS_CNK_MODEL shared_ginja_scene_assets_chunk_models_4 = {
#include "assets/stg20D/shared_ginja_scene_assets_chunk_models_4.inc"
    shared_ginja_scene_assets_chunk_models_4_fields_0((Sint32*)&shared_ginja_scene_assets_vertex_commands_4, shared_ginja_scene_assets_polygon_list_4)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg20D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&shared_ginja_scene_assets_chunk_models_4, &SpringObj4, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_2[17] = {
ASSET_shared_ginja_scene_assets_points_2
};

NJS_VECTOR shared_ginja_scene_assets_vectors_2[17] = {
ASSET_shared_ginja_scene_assets_vectors_2
};

NJS_TEX shared_ginja_scene_assets_texcoords_1[46] = {
ASSET_shared_ginja_scene_assets_texcoords_1
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_4[4] = {
#include "assets/stg20D/shared_ginja_scene_assets_vertex_arrays_4.inc"
    { shared_ginja_scene_assets_vertex_arrays_4_fields_0(shared_ginja_scene_assets_points_2) },
    { shared_ginja_scene_assets_vertex_arrays_4_fields_1(shared_ginja_scene_assets_vectors_2) },
    { shared_ginja_scene_assets_vertex_arrays_4_fields_2(shared_ginja_scene_assets_texcoords_1) },
    { shared_ginja_scene_assets_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_1[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_1
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_2[1] = {
ASSET_shared_ginja_scene_assets_ginja_materials_2
};

Uint8 shared_ginja_scene_assets_display_list_copy_11[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_11
};

Uint8 shared_ginja_scene_assets_mesh_sets_5_mesh_entry_01_display_list[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_12
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_5[2] = {
#include "assets/stg20D/shared_ginja_scene_assets_mesh_sets_5.inc"
    { shared_ginja_scene_assets_mesh_sets_5_fields_0(shared_ginja_scene_assets_ginja_materials_1, shared_ginja_scene_assets_display_list_copy_11) },
    { shared_ginja_scene_assets_mesh_sets_5_fields_1(shared_ginja_scene_assets_ginja_materials_2, shared_ginja_scene_assets_mesh_sets_5_mesh_entry_01_display_list) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_models_4 = {
#include "assets/stg20D/shared_ginja_scene_assets_ginja_models_4.inc"
    shared_ginja_scene_assets_ginja_models_4_fields_0(shared_ginja_scene_assets_vertex_arrays_4, NULL, shared_ginja_scene_assets_mesh_sets_5, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg20D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&shared_ginja_scene_assets_ginja_models_4, NULL, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_3[16] = {
ASSET_shared_ginja_scene_assets_points_3
};

NJS_VECTOR shared_ginja_scene_assets_vectors_3[16] = {
ASSET_shared_ginja_scene_assets_vectors_3
};

NJS_TEX shared_ginja_scene_assets_texcoords_2[32] = {
ASSET_shared_ginja_scene_assets_texcoords_2
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_5[4] = {
#include "assets/stg20D/shared_ginja_scene_assets_vertex_arrays_5.inc"
    { shared_ginja_scene_assets_vertex_arrays_5_fields_0(shared_ginja_scene_assets_points_3) },
    { shared_ginja_scene_assets_vertex_arrays_5_fields_1(shared_ginja_scene_assets_vectors_3) },
    { shared_ginja_scene_assets_vertex_arrays_5_fields_2(shared_ginja_scene_assets_texcoords_2) },
    { shared_ginja_scene_assets_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_3[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_3
};

Uint8 shared_ginja_scene_assets_display_list_copy_13[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_13
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_6[1] = {
#include "assets/stg20D/shared_ginja_scene_assets_mesh_sets_6.inc"
    { shared_ginja_scene_assets_mesh_sets_6_fields_0(shared_ginja_scene_assets_ginja_materials_3, shared_ginja_scene_assets_display_list_copy_13) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_models_5 = {
#include "assets/stg20D/shared_ginja_scene_assets_ginja_models_5.inc"
    shared_ginja_scene_assets_ginja_models_5_fields_0(shared_ginja_scene_assets_vertex_arrays_5, NULL, shared_ginja_scene_assets_mesh_sets_6, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg20D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&shared_ginja_scene_assets_ginja_models_5, &SpringGjObj2, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_4[18] = {
ASSET_shared_ginja_scene_assets_points_4
};

NJS_VECTOR shared_ginja_scene_assets_vectors_4[18] = {
ASSET_shared_ginja_scene_assets_vectors_4
};

NJS_TEX shared_ginja_scene_assets_texcoords_3[80] = {
ASSET_shared_ginja_scene_assets_texcoords_3
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_6[4] = {
#include "assets/stg20D/shared_ginja_scene_assets_vertex_arrays_6.inc"
    { shared_ginja_scene_assets_vertex_arrays_6_fields_0(shared_ginja_scene_assets_points_4) },
    { shared_ginja_scene_assets_vertex_arrays_6_fields_1(shared_ginja_scene_assets_vectors_4) },
    { shared_ginja_scene_assets_vertex_arrays_6_fields_2(shared_ginja_scene_assets_texcoords_3) },
    { shared_ginja_scene_assets_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_4[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_4
};

Uint8 shared_ginja_scene_assets_mesh_sets_7_mesh_entry_00_display_list[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_14
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_7[1] = {
#include "assets/stg20D/shared_ginja_scene_assets_mesh_sets_7.inc"
    { shared_ginja_scene_assets_mesh_sets_7_fields_0(shared_ginja_scene_assets_ginja_materials_4, shared_ginja_scene_assets_mesh_sets_7_mesh_entry_00_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg20D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(shared_ginja_scene_assets_vertex_arrays_6, NULL, shared_ginja_scene_assets_mesh_sets_7, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_5[18] = {
ASSET_shared_ginja_scene_assets_points_5
};

NJS_VECTOR shared_ginja_scene_assets_vectors_5[18] = {
ASSET_shared_ginja_scene_assets_vectors_5
};

NJS_TEX shared_ginja_scene_assets_texcoords_4[60] = {
ASSET_shared_ginja_scene_assets_texcoords_4
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_7[4] = {
#include "assets/stg20D/shared_ginja_scene_assets_vertex_arrays_7.inc"
    { shared_ginja_scene_assets_vertex_arrays_7_fields_0(shared_ginja_scene_assets_points_5) },
    { shared_ginja_scene_assets_vertex_arrays_7_fields_1(shared_ginja_scene_assets_vectors_5) },
    { shared_ginja_scene_assets_vertex_arrays_7_fields_2(shared_ginja_scene_assets_texcoords_4) },
    { shared_ginja_scene_assets_vertex_arrays_7_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_5[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_5
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_6[1] = {
ASSET_shared_ginja_scene_assets_ginja_materials_6
};

Uint8 shared_ginja_scene_assets_display_list_copy_15[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_15
};

Uint8 shared_ginja_scene_assets_mesh_sets_8_mesh_entry_01_display_list[224] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_16
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_8[2] = {
#include "assets/stg20D/shared_ginja_scene_assets_mesh_sets_8.inc"
    { shared_ginja_scene_assets_mesh_sets_8_fields_0(shared_ginja_scene_assets_ginja_materials_5, shared_ginja_scene_assets_display_list_copy_15) },
    { shared_ginja_scene_assets_mesh_sets_8_fields_1(shared_ginja_scene_assets_ginja_materials_6, shared_ginja_scene_assets_mesh_sets_8_mesh_entry_01_display_list) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_models_6 = {
#include "assets/stg20D/shared_ginja_scene_assets_ginja_models_6.inc"
    shared_ginja_scene_assets_ginja_models_6_fields_0(shared_ginja_scene_assets_vertex_arrays_7, NULL, shared_ginja_scene_assets_mesh_sets_8, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg20D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&shared_ginja_scene_assets_ginja_models_6, NULL, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_6[16] = {
ASSET_shared_ginja_scene_assets_points_6
};

NJS_VECTOR shared_ginja_scene_assets_vectors_6[16] = {
ASSET_shared_ginja_scene_assets_vectors_6
};

NJS_TEX shared_ginja_scene_assets_texcoords_5[32] = {
ASSET_shared_ginja_scene_assets_texcoords_5
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_8[4] = {
#include "assets/stg20D/shared_ginja_scene_assets_vertex_arrays_8.inc"
    { shared_ginja_scene_assets_vertex_arrays_8_fields_0(shared_ginja_scene_assets_points_6) },
    { shared_ginja_scene_assets_vertex_arrays_8_fields_1(shared_ginja_scene_assets_vectors_6) },
    { shared_ginja_scene_assets_vertex_arrays_8_fields_2(shared_ginja_scene_assets_texcoords_5) },
    { shared_ginja_scene_assets_vertex_arrays_8_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_7[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_7
};

Uint8 shared_ginja_scene_assets_display_list_copy_17[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_17
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_9[1] = {
#include "assets/stg20D/shared_ginja_scene_assets_mesh_sets_9.inc"
    { shared_ginja_scene_assets_mesh_sets_9_fields_0(shared_ginja_scene_assets_ginja_materials_7, shared_ginja_scene_assets_display_list_copy_17) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_models_7 = {
#include "assets/stg20D/shared_ginja_scene_assets_ginja_models_7.inc"
    shared_ginja_scene_assets_ginja_models_7_fields_0(shared_ginja_scene_assets_vertex_arrays_8, NULL, shared_ginja_scene_assets_mesh_sets_9, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg20D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&shared_ginja_scene_assets_ginja_models_7, &SpringGjObj1, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_7[14] = {
ASSET_shared_ginja_scene_assets_points_7
};

NJS_VECTOR shared_ginja_scene_assets_vectors_7[14] = {
ASSET_shared_ginja_scene_assets_vectors_7
};

NJS_TEX shared_ginja_scene_assets_texcoords_6[60] = {
ASSET_shared_ginja_scene_assets_texcoords_6
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_9[4] = {
#include "assets/stg20D/shared_ginja_scene_assets_vertex_arrays_9.inc"
    { shared_ginja_scene_assets_vertex_arrays_9_fields_0(shared_ginja_scene_assets_points_7) },
    { shared_ginja_scene_assets_vertex_arrays_9_fields_1(shared_ginja_scene_assets_vectors_7) },
    { shared_ginja_scene_assets_vertex_arrays_9_fields_2(shared_ginja_scene_assets_texcoords_6) },
    { shared_ginja_scene_assets_vertex_arrays_9_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_8[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_8
};

Uint8 shared_ginja_scene_assets_mesh_sets_10_mesh_entry_00_display_list[224] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_18
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_10[1] = {
#include "assets/stg20D/shared_ginja_scene_assets_mesh_sets_10.inc"
    { shared_ginja_scene_assets_mesh_sets_10_fields_0(shared_ginja_scene_assets_ginja_materials_8, shared_ginja_scene_assets_mesh_sets_10_mesh_entry_00_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg20D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(shared_ginja_scene_assets_vertex_arrays_9, NULL, shared_ginja_scene_assets_mesh_sets_10, NULL)
};
