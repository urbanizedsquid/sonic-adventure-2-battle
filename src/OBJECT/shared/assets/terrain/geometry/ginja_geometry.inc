#include "assets/boss_fdogD/ginja_geometry_vertex_streams.inc"
#include "assets/stg03D/ginja_geometry.inc"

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
extern NJS_TEXNAME spring_ginja_texture_names[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 shared_ginja_geometry_chunk_models_1_polygon_list[170];
extern CnkNormalStream17 shared_ginja_geometry_chunk_models_1_vertex_commands;
extern NJS_CNK_MODEL SpringObj1_chunk_model;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 SpringObj2_chunk_model_polygons[120];
extern CnkNormalStream16 shared_ginja_geometry_chunk_models_2_vertex_commands;
extern NJS_CNK_MODEL SpringObj2_chunk_model;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 shared_ginja_geometry_chunk_models_3_polygon_list[214];
extern CnkNormalStream18 shared_ginja_geometry_chunk_models_3_vertex_commands;
extern NJS_CNK_MODEL SpringObj4_chunk_model;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 SpringObj3_chunk_model_polygons[120];
extern CnkNormalStream16 shared_ginja_geometry_chunk_models_4_vertex_commands;
extern NJS_CNK_MODEL SpringObj3_chunk_model;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 shared_ginja_vertex_array_group_01_positions[17];
extern NJS_VECTOR shared_ginja_vertex_array_group_01_normals[17];
extern NJS_TEX shared_ginja_vertex_array_group_01_texcoords[46];
extern GJS_ARRAY shared_ginja_model_01_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_1[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_2[1];
extern Uint8 shared_ginja_geometry_display_list_copy_9[64];
extern Uint8 shared_ginja_model_01_mesh_sets_display_list_01[160];
extern GJS_MESHSET shared_ginja_model_01_mesh_sets[2];
extern GJS_MODEL spring_ginja_object_02_model;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 shared_ginja_vertex_array_group_02_positions[16];
extern NJS_VECTOR shared_ginja_vertex_array_group_02_normals[16];
extern NJS_TEX shared_ginja_geometry_texcoords_copy_2[32];
extern GJS_ARRAY shared_ginja_model_02_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_3[10];
extern Uint8 shared_ginja_geometry_display_list_copy_11[160];
extern GJS_MESHSET shared_ginja_model_02_mesh_sets[1];
extern GJS_MODEL spring_ginja_object_03_model;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 shared_ginja_vertex_array_group_03_positions[18];
extern NJS_VECTOR shared_ginja_vertex_array_group_03_normals[18];
extern NJS_TEX shared_ginja_vertex_array_group_03_texcoords[80];
extern GJS_ARRAY spring_ginja_model_1_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_4[10];
extern Uint8 spring_ginja_model_1_mesh_sets_display_list_00[320];
extern GJS_MESHSET spring_ginja_model_1_mesh_sets[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 shared_ginja_vertex_array_group_04_positions[18];
extern NJS_VECTOR shared_ginja_vertex_array_group_04_normals[18];
extern NJS_TEX shared_ginja_vertex_array_group_04_texcoords[60];
extern GJS_ARRAY shared_ginja_model_03_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_5[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_6[1];
extern Uint8 shared_ginja_geometry_display_list_copy_13[64];
extern Uint8 shared_ginja_model_03_mesh_sets_display_list_01[224];
extern GJS_MESHSET shared_ginja_model_03_mesh_sets[2];
extern GJS_MODEL spring_ginja_object_01_model;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 shared_ginja_vertex_array_group_05_positions[16];
extern NJS_VECTOR shared_ginja_vertex_array_group_05_normals[16];
extern NJS_TEX shared_ginja_geometry_texcoords_copy_5[32];
extern GJS_ARRAY shared_ginja_model_04_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_7[10];
extern Uint8 shared_ginja_geometry_display_list_copy_15[160];
extern GJS_MESHSET shared_ginja_model_04_mesh_sets[1];
extern GJS_MODEL spring_ginja_object_04_model;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 shared_ginja_vertex_array_group_06_positions[14];
extern NJS_VECTOR shared_ginja_vertex_array_group_06_normals[14];
extern NJS_TEX shared_ginja_vertex_array_group_06_texcoords[60];
extern GJS_ARRAY spring_ginja_model_2_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_8[10];
extern Uint8 spring_ginja_model_2_mesh_sets_display_list_00[224];
extern GJS_MESHSET spring_ginja_model_2_mesh_sets[1];
extern GJS_MODEL SpringGjModel2;

char shared_ginja_geometry_archive_name_sikake_01_128[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME spring_ginja_texture_names[1] = { { shared_ginja_geometry_archive_name_sikake_01_128, 0x0u, 0x0u } };

NJS_TEXLIST spring_TexList = { spring_ginja_texture_names, 1 };

Sint16 shared_ginja_geometry_chunk_models_1_polygon_list[170] = {
ASSET_shared_ginja_geometry_polygon_list_copy_1
};

CnkNormalStream17 shared_ginja_geometry_chunk_models_1_vertex_commands = {
ASSET_shared_ginja_geometry_vertex_commands_copy_1
};

NJS_CNK_MODEL SpringObj1_chunk_model = {
#include "assets/boss_fdogD/shared_ginja_geometry_chunk_models_copy_1.inc"
    shared_ginja_geometry_chunk_models_copy_1_fields_0((Sint32*)&shared_ginja_geometry_chunk_models_1_vertex_commands, shared_ginja_geometry_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/boss_fdogD/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&SpringObj1_chunk_model, NULL, NULL)
};

Sint16 SpringObj2_chunk_model_polygons[120] = {
ASSET_lbl_3_data_11D36C
};

CnkNormalStream16 shared_ginja_geometry_chunk_models_2_vertex_commands = {
ASSET_shared_ginja_geometry_vertex_commands_copy_2
};

NJS_CNK_MODEL SpringObj2_chunk_model = {
#include "assets/boss_fdogD/shared_ginja_geometry_chunk_models_copy_2.inc"
    shared_ginja_geometry_chunk_models_copy_2_fields_0((Sint32*)&shared_ginja_geometry_chunk_models_2_vertex_commands, SpringObj2_chunk_model_polygons)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/boss_fdogD/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&SpringObj2_chunk_model, &SpringObj1, NULL)
};

Sint16 shared_ginja_geometry_chunk_models_3_polygon_list[214] = {
ASSET_shared_ginja_geometry_polygon_list_copy_3
};

CnkNormalStream18 shared_ginja_geometry_chunk_models_3_vertex_commands = {
ASSET_shared_ginja_geometry_vertex_commands_copy_3
};

NJS_CNK_MODEL SpringObj4_chunk_model = {
#include "assets/boss_fdogD/shared_ginja_geometry_chunk_models_copy_3.inc"
    shared_ginja_geometry_chunk_models_copy_3_fields_0((Sint32*)&shared_ginja_geometry_chunk_models_3_vertex_commands, shared_ginja_geometry_chunk_models_3_polygon_list)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/boss_fdogD/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&SpringObj4_chunk_model, NULL, NULL)
};

Sint16 SpringObj3_chunk_model_polygons[120] = {
ASSET_lbl_3_data_11D9F0
};

CnkNormalStream16 shared_ginja_geometry_chunk_models_4_vertex_commands = {
ASSET_shared_ginja_geometry_vertex_commands_copy_4
};

NJS_CNK_MODEL SpringObj3_chunk_model = {
#include "assets/boss_fdogD/shared_ginja_geometry_chunk_models_copy_4.inc"
    shared_ginja_geometry_chunk_models_copy_4_fields_0((Sint32*)&shared_ginja_geometry_chunk_models_4_vertex_commands, SpringObj3_chunk_model_polygons)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/boss_fdogD/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&SpringObj3_chunk_model, &SpringObj4, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_01_positions[17] = {
ASSET_shared_ginja_geometry_points_copy_1
};

NJS_VECTOR shared_ginja_vertex_array_group_01_normals[17] = {
ASSET_shared_ginja_geometry_vectors_copy_1
};

NJS_TEX shared_ginja_vertex_array_group_01_texcoords[46] = {
ASSET_shared_ginja_geometry_texcoords_copy_1
};

GJS_ARRAY shared_ginja_model_01_vertex_arrays[4] = {
#include "assets/boss_fdogD/ginja_geometry_vertex_arrays_copy_1.inc"
    { ginja_geometry_vertex_arrays_copy_1_fields_0(shared_ginja_vertex_array_group_01_positions) },
    { ginja_geometry_vertex_arrays_copy_1_fields_1(shared_ginja_vertex_array_group_01_normals) },
    { ginja_geometry_vertex_arrays_copy_1_fields_2(shared_ginja_vertex_array_group_01_texcoords) },
    { ginja_geometry_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_1[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_1
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_2[1] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_2
};

Uint8 shared_ginja_geometry_display_list_copy_9[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_9
};

Uint8 shared_ginja_model_01_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_10
};

GJS_MESHSET shared_ginja_model_01_mesh_sets[2] = {
#include "assets/boss_fdogD/shared_ginja_geometry_mesh_sets_copy_1.inc"
    { shared_ginja_geometry_mesh_sets_copy_1_fields_0(shared_ginja_geometry_ginja_materials_copy_1, shared_ginja_geometry_display_list_copy_9) },
    { shared_ginja_geometry_mesh_sets_copy_1_fields_1(shared_ginja_geometry_ginja_materials_copy_2, shared_ginja_model_01_mesh_sets_display_list_01) },
};

GJS_MODEL spring_ginja_object_02_model = {
#include "assets/boss_fdogD/shared_ginja_geometry_ginja_models_copy_1.inc"
    shared_ginja_geometry_ginja_models_copy_1_fields_0(shared_ginja_model_01_vertex_arrays, NULL, shared_ginja_model_01_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/boss_fdogD/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&spring_ginja_object_02_model, NULL, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_02_positions[16] = {
ASSET_shared_ginja_geometry_points_copy_2
};

NJS_VECTOR shared_ginja_vertex_array_group_02_normals[16] = {
ASSET_shared_ginja_geometry_vectors_copy_2
};

NJS_TEX shared_ginja_geometry_texcoords_copy_2[32] = {
ASSET_shared_ginja_geometry_texcoords_copy_2
};

GJS_ARRAY shared_ginja_model_02_vertex_arrays[4] = {
#include "assets/boss_fdogD/ginja_geometry_vertex_arrays_copy_2.inc"
    { ginja_geometry_vertex_arrays_copy_2_fields_0(shared_ginja_vertex_array_group_02_positions) },
    { ginja_geometry_vertex_arrays_copy_2_fields_1(shared_ginja_vertex_array_group_02_normals) },
    { ginja_geometry_vertex_arrays_copy_2_fields_2(shared_ginja_geometry_texcoords_copy_2) },
    { ginja_geometry_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_3[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_3
};

Uint8 shared_ginja_geometry_display_list_copy_11[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_11
};

GJS_MESHSET shared_ginja_model_02_mesh_sets[1] = {
#include "assets/boss_fdogD/shared_ginja_geometry_mesh_sets_copy_2.inc"
    { shared_ginja_geometry_mesh_sets_copy_2_fields_0(shared_ginja_geometry_ginja_materials_copy_3, shared_ginja_geometry_display_list_copy_11) },
};

GJS_MODEL spring_ginja_object_03_model = {
#include "assets/boss_fdogD/shared_ginja_geometry_ginja_models_copy_2.inc"
    shared_ginja_geometry_ginja_models_copy_2_fields_0(shared_ginja_model_02_vertex_arrays, NULL, shared_ginja_model_02_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/boss_fdogD/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&spring_ginja_object_03_model, &SpringGjObj2, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_03_positions[18] = {
ASSET_shared_ginja_geometry_points_copy_3
};

NJS_VECTOR shared_ginja_vertex_array_group_03_normals[18] = {
ASSET_shared_ginja_geometry_vectors_copy_3
};

NJS_TEX shared_ginja_vertex_array_group_03_texcoords[80] = {
ASSET_shared_ginja_geometry_texcoords_copy_3
};

GJS_ARRAY spring_ginja_model_1_vertex_arrays[4] = {
#include "assets/boss_fdogD/ginja_geometry_vertex_arrays_copy_3.inc"
    { ginja_geometry_vertex_arrays_copy_3_fields_0(shared_ginja_vertex_array_group_03_positions) },
    { ginja_geometry_vertex_arrays_copy_3_fields_1(shared_ginja_vertex_array_group_03_normals) },
    { ginja_geometry_vertex_arrays_copy_3_fields_2(shared_ginja_vertex_array_group_03_texcoords) },
    { ginja_geometry_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_4[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_4
};

Uint8 spring_ginja_model_1_mesh_sets_display_list_00[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_12
};

GJS_MESHSET spring_ginja_model_1_mesh_sets[1] = {
#include "assets/boss_fdogD/shared_ginja_geometry_mesh_sets_copy_3.inc"
    { shared_ginja_geometry_mesh_sets_copy_3_fields_0(shared_ginja_geometry_ginja_materials_copy_4, spring_ginja_model_1_mesh_sets_display_list_00) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/boss_fdogD/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(spring_ginja_model_1_vertex_arrays, NULL, spring_ginja_model_1_mesh_sets, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_04_positions[18] = {
ASSET_shared_ginja_geometry_points_copy_4
};

NJS_VECTOR shared_ginja_vertex_array_group_04_normals[18] = {
ASSET_shared_ginja_geometry_vectors_copy_4
};

NJS_TEX shared_ginja_vertex_array_group_04_texcoords[60] = {
ASSET_shared_ginja_geometry_texcoords_copy_4
};

GJS_ARRAY shared_ginja_model_03_vertex_arrays[4] = {
#include "assets/boss_fdogD/ginja_geometry_vertex_arrays_copy_4.inc"
    { ginja_geometry_vertex_arrays_copy_4_fields_0(shared_ginja_vertex_array_group_04_positions) },
    { ginja_geometry_vertex_arrays_copy_4_fields_1(shared_ginja_vertex_array_group_04_normals) },
    { ginja_geometry_vertex_arrays_copy_4_fields_2(shared_ginja_vertex_array_group_04_texcoords) },
    { ginja_geometry_vertex_arrays_copy_4_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_5[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_5
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_6[1] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_6
};

Uint8 shared_ginja_geometry_display_list_copy_13[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_13
};

Uint8 shared_ginja_model_03_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_14
};

GJS_MESHSET shared_ginja_model_03_mesh_sets[2] = {
#include "assets/boss_fdogD/shared_ginja_geometry_mesh_sets_copy_4.inc"
    { shared_ginja_geometry_mesh_sets_copy_4_fields_0(shared_ginja_geometry_ginja_materials_copy_5, shared_ginja_geometry_display_list_copy_13) },
    { shared_ginja_geometry_mesh_sets_copy_4_fields_1(shared_ginja_geometry_ginja_materials_copy_6, shared_ginja_model_03_mesh_sets_display_list_01) },
};

GJS_MODEL spring_ginja_object_01_model = {
#include "assets/boss_fdogD/shared_ginja_geometry_ginja_models_copy_3.inc"
    shared_ginja_geometry_ginja_models_copy_3_fields_0(shared_ginja_model_03_vertex_arrays, NULL, shared_ginja_model_03_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/boss_fdogD/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&spring_ginja_object_01_model, NULL, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_05_positions[16] = {
ASSET_shared_ginja_geometry_points_copy_5
};

NJS_VECTOR shared_ginja_vertex_array_group_05_normals[16] = {
ASSET_shared_ginja_geometry_vectors_copy_5
};

NJS_TEX shared_ginja_geometry_texcoords_copy_5[32] = {
ASSET_shared_ginja_geometry_texcoords_copy_5
};

GJS_ARRAY shared_ginja_model_04_vertex_arrays[4] = {
#include "assets/boss_fdogD/ginja_geometry_vertex_arrays_copy_5.inc"
    { ginja_geometry_vertex_arrays_copy_5_fields_0(shared_ginja_vertex_array_group_05_positions) },
    { ginja_geometry_vertex_arrays_copy_5_fields_1(shared_ginja_vertex_array_group_05_normals) },
    { ginja_geometry_vertex_arrays_copy_5_fields_2(shared_ginja_geometry_texcoords_copy_5) },
    { ginja_geometry_vertex_arrays_copy_5_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_7[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_7
};

Uint8 shared_ginja_geometry_display_list_copy_15[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_15
};

GJS_MESHSET shared_ginja_model_04_mesh_sets[1] = {
#include "assets/boss_fdogD/shared_ginja_geometry_mesh_sets_copy_5.inc"
    { shared_ginja_geometry_mesh_sets_copy_5_fields_0(shared_ginja_geometry_ginja_materials_copy_7, shared_ginja_geometry_display_list_copy_15) },
};

GJS_MODEL spring_ginja_object_04_model = {
#include "assets/boss_fdogD/shared_ginja_geometry_ginja_models_copy_4.inc"
    shared_ginja_geometry_ginja_models_copy_4_fields_0(shared_ginja_model_04_vertex_arrays, NULL, shared_ginja_model_04_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/boss_fdogD/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&spring_ginja_object_04_model, &SpringGjObj1, NULL)
};

NJS_POINT3 shared_ginja_vertex_array_group_06_positions[14] = {
ASSET_shared_ginja_geometry_points_copy_6
};

NJS_VECTOR shared_ginja_vertex_array_group_06_normals[14] = {
ASSET_shared_ginja_geometry_vectors_copy_6
};

NJS_TEX shared_ginja_vertex_array_group_06_texcoords[60] = {
ASSET_shared_ginja_geometry_texcoords_copy_6
};

GJS_ARRAY spring_ginja_model_2_vertex_arrays[4] = {
#include "assets/boss_fdogD/ginja_geometry_vertex_arrays_copy_6.inc"
    { ginja_geometry_vertex_arrays_copy_6_fields_0(shared_ginja_vertex_array_group_06_positions) },
    { ginja_geometry_vertex_arrays_copy_6_fields_1(shared_ginja_vertex_array_group_06_normals) },
    { ginja_geometry_vertex_arrays_copy_6_fields_2(shared_ginja_vertex_array_group_06_texcoords) },
    { ginja_geometry_vertex_arrays_copy_6_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_copy_8[10] = {
ASSET_shared_ginja_geometry_ginja_materials_copy_8
};

Uint8 spring_ginja_model_2_mesh_sets_display_list_00[224] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_16
};

GJS_MESHSET spring_ginja_model_2_mesh_sets[1] = {
#include "assets/boss_fdogD/shared_ginja_geometry_mesh_sets_copy_6.inc"
    { shared_ginja_geometry_mesh_sets_copy_6_fields_0(shared_ginja_geometry_ginja_materials_copy_8, spring_ginja_model_2_mesh_sets_display_list_00) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/boss_fdogD/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(spring_ginja_model_2_vertex_arrays, NULL, spring_ginja_model_2_mesh_sets, NULL)
};
