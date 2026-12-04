#include "assets/stg43D/spring_models.inc"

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
extern char shared_spring_models_sikake_01_128_texture_name[14];
extern NJS_TEXNAME shared_spring_models_texture_names_copy[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 spring_resource_chunk_object_01_polygon_list[170];
extern CnkNormalStream17 spring_resource_chunk_object_01_vertex_commands;
extern NJS_CNK_MODEL spring_resource_chunk_object_01_model;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 spring_resource_chunk_object_02_model_polygons[120];
extern CnkNormalStream16 spring_resource_chunk_object_02_vertex_commands;
extern NJS_CNK_MODEL spring_resource_chunk_object_02_model;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 spring_resource_chunk_object_04_polygon_list[214];
extern CnkNormalStream18 spring_resource_chunk_object_04_vertex_commands;
extern NJS_CNK_MODEL spring_resource_chunk_object_04_model;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 spring_resource_chunk_object_03_model_polygons[120];
extern CnkNormalStream16 spring_resource_chunk_object_03_vertex_commands;
extern NJS_CNK_MODEL spring_resource_chunk_object_03_model;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 spring_resource_ginja_bank_01_positions[17];
extern NJS_VECTOR spring_resource_ginja_bank_01_normals[17];
extern NJS_TEX spring_resource_ginja_bank_01_texcoords[46];
extern GJS_ARRAY spring_resource_ginja_bank_01_vertex_arrays[4];
extern GJS_MATERIAL shared_spring_models_ginja_materials_copy_1[10];
extern GJS_MATERIAL spring_resource_mesh_bank_01_material_01[1];
extern Uint8 shared_spring_models_display_list_copy_1[64];
extern Uint8 spring_resource_mesh_bank_01_display_list_01[160];
extern GJS_MESHSET spring_resource_ginja_bank_01_mesh_sets[2];
extern GJS_MODEL spring_resource_ginja_object_02_model;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 spring_resource_ginja_bank_02_positions[16];
extern NJS_VECTOR spring_resource_ginja_bank_02_normals[16];
extern NJS_TEX shared_spring_models_texcoords_copy_2[32];
extern GJS_ARRAY spring_resource_ginja_bank_02_vertex_arrays[4];
extern GJS_MATERIAL shared_spring_models_ginja_materials_copy_3[10];
extern Uint8 shared_spring_models_display_list_copy_3[160];
extern GJS_MESHSET spring_resource_ginja_bank_02_mesh_sets[1];
extern GJS_MODEL spring_resource_ginja_object_03_model;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 spring_resource_ginja_bank_03_positions[18];
extern NJS_VECTOR spring_resource_ginja_bank_03_normals[18];
extern NJS_TEX spring_resource_ginja_bank_03_texcoords[80];
extern GJS_ARRAY spring_resource_ginja_bank_03_vertex_arrays[4];
extern GJS_MATERIAL shared_spring_models_ginja_materials_copy_4[10];
extern Uint8 spring_resource_mesh_bank_03_display_list_00[320];
extern GJS_MESHSET spring_resource_ginja_bank_03_mesh_sets[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 spring_resource_ginja_bank_04_positions[18];
extern NJS_VECTOR spring_resource_ginja_bank_04_normals[18];
extern NJS_TEX spring_resource_ginja_bank_04_texcoords[60];
extern GJS_ARRAY spring_resource_ginja_bank_04_vertex_arrays[4];
extern GJS_MATERIAL shared_spring_models_ginja_materials_copy_5[10];
extern GJS_MATERIAL spring_resource_mesh_bank_04_material_01[1];
extern Uint8 shared_spring_models_display_list_copy_5[64];
extern Uint8 spring_resource_mesh_bank_04_display_list_01[224];
extern GJS_MESHSET spring_resource_ginja_bank_04_mesh_sets[2];
extern GJS_MODEL spring_resource_ginja_object_01_model;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 spring_resource_ginja_bank_05_positions[16];
extern NJS_VECTOR spring_resource_ginja_bank_05_normals[16];
extern NJS_TEX shared_spring_models_texcoords_copy_5[32];
extern GJS_ARRAY spring_resource_ginja_bank_05_vertex_arrays[4];
extern GJS_MATERIAL shared_spring_models_ginja_materials_copy_7[10];
extern Uint8 shared_spring_models_display_list_copy_7[160];
extern GJS_MESHSET spring_resource_ginja_bank_05_mesh_sets[1];
extern GJS_MODEL spring_resource_ginja_object_04_model;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 spring_resource_ginja_bank_06_positions[14];
extern NJS_VECTOR spring_resource_ginja_bank_06_normals[14];
extern NJS_TEX spring_resource_ginja_bank_06_texcoords[60];
extern GJS_ARRAY spring_resource_ginja_bank_06_vertex_arrays[4];
extern GJS_MATERIAL spring_resource_mesh_bank_06_material_00[10];
extern Uint8 spring_resource_mesh_bank_06_display_list_00[224];
extern GJS_MESHSET spring_resource_ginja_bank_06_mesh_sets[1];
extern GJS_MODEL SpringGjModel2;

char shared_spring_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_spring_models_texture_names_copy[1] = {
#include "assets/stg43D/shared_spring_models_texture_names_copy.inc"
    { shared_spring_models_texture_names_copy_fields_0(shared_spring_models_sikake_01_128_texture_name) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg43D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(shared_spring_models_texture_names_copy)
};

Sint16 spring_resource_chunk_object_01_polygon_list[170] = {
ASSET_shared_spring_models_polygon_list_copy_1
};

CnkNormalStream17 spring_resource_chunk_object_01_vertex_commands = {
ASSET_shared_spring_models_vertex_commands_copy_1
};

NJS_CNK_MODEL spring_resource_chunk_object_01_model = {
#include "assets/stg43D/shared_spring_models_chunk_models_copy_1.inc"
    shared_spring_models_chunk_models_copy_1_fields_0((Sint32*)&spring_resource_chunk_object_01_vertex_commands, spring_resource_chunk_object_01_polygon_list)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg43D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&spring_resource_chunk_object_01_model, NULL, NULL)
};

Sint16 spring_resource_chunk_object_02_model_polygons[120] = {
ASSET_lbl_22_data_10386C
};

CnkNormalStream16 spring_resource_chunk_object_02_vertex_commands = {
ASSET_shared_spring_models_vertex_commands_copy_2
};

NJS_CNK_MODEL spring_resource_chunk_object_02_model = {
#include "assets/stg43D/shared_spring_models_chunk_models_copy_2.inc"
    shared_spring_models_chunk_models_copy_2_fields_0((Sint32*)&spring_resource_chunk_object_02_vertex_commands, spring_resource_chunk_object_02_model_polygons)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg43D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&spring_resource_chunk_object_02_model, &SpringObj1, NULL)
};

Sint16 spring_resource_chunk_object_04_polygon_list[214] = {
ASSET_shared_spring_models_polygon_list_copy_3
};

CnkNormalStream18 spring_resource_chunk_object_04_vertex_commands = {
ASSET_shared_spring_models_vertex_commands_copy_3
};

NJS_CNK_MODEL spring_resource_chunk_object_04_model = {
#include "assets/stg43D/shared_spring_models_chunk_models_copy_3.inc"
    shared_spring_models_chunk_models_copy_3_fields_0((Sint32*)&spring_resource_chunk_object_04_vertex_commands, spring_resource_chunk_object_04_polygon_list)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg43D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&spring_resource_chunk_object_04_model, NULL, NULL)
};

Sint16 spring_resource_chunk_object_03_model_polygons[120] = {
ASSET_lbl_22_data_103EF0
};

CnkNormalStream16 spring_resource_chunk_object_03_vertex_commands = {
ASSET_shared_spring_models_vertex_commands_copy_4
};

NJS_CNK_MODEL spring_resource_chunk_object_03_model = {
#include "assets/stg43D/shared_spring_models_chunk_models_copy_4.inc"
    shared_spring_models_chunk_models_copy_4_fields_0((Sint32*)&spring_resource_chunk_object_03_vertex_commands, spring_resource_chunk_object_03_model_polygons)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg43D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&spring_resource_chunk_object_03_model, &SpringObj4, NULL)
};

NJS_POINT3 spring_resource_ginja_bank_01_positions[17] = {
ASSET_shared_spring_models_points_copy_1
};

NJS_VECTOR spring_resource_ginja_bank_01_normals[17] = {
ASSET_shared_spring_models_vectors_copy_1
};

NJS_TEX spring_resource_ginja_bank_01_texcoords[46] = {
ASSET_shared_spring_models_texcoords_copy_1
};

GJS_ARRAY spring_resource_ginja_bank_01_vertex_arrays[4] = {
#include "assets/stg43D/shared_spring_models_vertex_arrays_copy_1.inc"
    { shared_spring_models_vertex_arrays_copy_1_fields_0(spring_resource_ginja_bank_01_positions) },
    { shared_spring_models_vertex_arrays_copy_1_fields_1(spring_resource_ginja_bank_01_normals) },
    { shared_spring_models_vertex_arrays_copy_1_fields_2(spring_resource_ginja_bank_01_texcoords) },
    { shared_spring_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL shared_spring_models_ginja_materials_copy_1[10] = {
ASSET_shared_spring_models_ginja_materials_copy_1
};

GJS_MATERIAL spring_resource_mesh_bank_01_material_01[1] = {
ASSET_shared_spring_models_ginja_materials_copy_2
};

Uint8 shared_spring_models_display_list_copy_1[64] __attribute__((aligned(32))) = {
ASSET_shared_spring_models_display_list_copy_1
};

Uint8 spring_resource_mesh_bank_01_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_shared_spring_models_display_list_copy_2
};

GJS_MESHSET spring_resource_ginja_bank_01_mesh_sets[2] = {
#include "assets/stg43D/shared_spring_models_mesh_sets_copy_1.inc"
    { shared_spring_models_mesh_sets_copy_1_fields_0(shared_spring_models_ginja_materials_copy_1, shared_spring_models_display_list_copy_1) },
    { shared_spring_models_mesh_sets_copy_1_fields_1(spring_resource_mesh_bank_01_material_01, spring_resource_mesh_bank_01_display_list_01) },
};

GJS_MODEL spring_resource_ginja_object_02_model = {
#include "assets/stg43D/shared_spring_models_ginja_models_copy_1.inc"
    shared_spring_models_ginja_models_copy_1_fields_0(spring_resource_ginja_bank_01_vertex_arrays, NULL, spring_resource_ginja_bank_01_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg43D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&spring_resource_ginja_object_02_model, NULL, NULL)
};

NJS_POINT3 spring_resource_ginja_bank_02_positions[16] = {
ASSET_shared_spring_models_points_copy_2
};

NJS_VECTOR spring_resource_ginja_bank_02_normals[16] = {
ASSET_shared_spring_models_vectors_copy_2
};

NJS_TEX shared_spring_models_texcoords_copy_2[32] = {
ASSET_shared_spring_models_texcoords_copy_2
};

GJS_ARRAY spring_resource_ginja_bank_02_vertex_arrays[4] = {
#include "assets/stg43D/shared_spring_models_vertex_arrays_copy_2.inc"
    { shared_spring_models_vertex_arrays_copy_2_fields_0(spring_resource_ginja_bank_02_positions) },
    { shared_spring_models_vertex_arrays_copy_2_fields_1(spring_resource_ginja_bank_02_normals) },
    { shared_spring_models_vertex_arrays_copy_2_fields_2(shared_spring_models_texcoords_copy_2) },
    { shared_spring_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_spring_models_ginja_materials_copy_3[10] = {
ASSET_shared_spring_models_ginja_materials_copy_3
};

Uint8 shared_spring_models_display_list_copy_3[160] __attribute__((aligned(32))) = {
ASSET_shared_spring_models_display_list_copy_3
};

GJS_MESHSET spring_resource_ginja_bank_02_mesh_sets[1] = {
#include "assets/stg43D/shared_spring_models_mesh_sets_copy_2.inc"
    { shared_spring_models_mesh_sets_copy_2_fields_0(shared_spring_models_ginja_materials_copy_3, shared_spring_models_display_list_copy_3) },
};

GJS_MODEL spring_resource_ginja_object_03_model = {
#include "assets/stg43D/shared_spring_models_ginja_models_copy_2.inc"
    shared_spring_models_ginja_models_copy_2_fields_0(spring_resource_ginja_bank_02_vertex_arrays, NULL, spring_resource_ginja_bank_02_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg43D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&spring_resource_ginja_object_03_model, &SpringGjObj2, NULL)
};

NJS_POINT3 spring_resource_ginja_bank_03_positions[18] = {
ASSET_shared_spring_models_points_copy_3
};

NJS_VECTOR spring_resource_ginja_bank_03_normals[18] = {
ASSET_shared_spring_models_vectors_copy_3
};

NJS_TEX spring_resource_ginja_bank_03_texcoords[80] = {
ASSET_shared_spring_models_texcoords_copy_3
};

GJS_ARRAY spring_resource_ginja_bank_03_vertex_arrays[4] = {
#include "assets/stg43D/shared_spring_models_vertex_arrays_copy_3.inc"
    { shared_spring_models_vertex_arrays_copy_3_fields_0(spring_resource_ginja_bank_03_positions) },
    { shared_spring_models_vertex_arrays_copy_3_fields_1(spring_resource_ginja_bank_03_normals) },
    { shared_spring_models_vertex_arrays_copy_3_fields_2(spring_resource_ginja_bank_03_texcoords) },
    { shared_spring_models_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL shared_spring_models_ginja_materials_copy_4[10] = {
ASSET_shared_spring_models_ginja_materials_copy_4
};

Uint8 spring_resource_mesh_bank_03_display_list_00[320] __attribute__((aligned(32))) = {
ASSET_shared_spring_models_display_list_copy_4
};

GJS_MESHSET spring_resource_ginja_bank_03_mesh_sets[1] = {
#include "assets/stg43D/shared_spring_models_mesh_sets_copy_3.inc"
    { shared_spring_models_mesh_sets_copy_3_fields_0(shared_spring_models_ginja_materials_copy_4, spring_resource_mesh_bank_03_display_list_00) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg43D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(spring_resource_ginja_bank_03_vertex_arrays, NULL, spring_resource_ginja_bank_03_mesh_sets, NULL)
};

NJS_POINT3 spring_resource_ginja_bank_04_positions[18] = {
ASSET_shared_spring_models_points_copy_4
};

NJS_VECTOR spring_resource_ginja_bank_04_normals[18] = {
ASSET_shared_spring_models_vectors_copy_4
};

NJS_TEX spring_resource_ginja_bank_04_texcoords[60] = {
ASSET_shared_spring_models_texcoords_copy_4
};

GJS_ARRAY spring_resource_ginja_bank_04_vertex_arrays[4] = {
#include "assets/stg43D/shared_spring_models_vertex_arrays_copy_4.inc"
    { shared_spring_models_vertex_arrays_copy_4_fields_0(spring_resource_ginja_bank_04_positions) },
    { shared_spring_models_vertex_arrays_copy_4_fields_1(spring_resource_ginja_bank_04_normals) },
    { shared_spring_models_vertex_arrays_copy_4_fields_2(spring_resource_ginja_bank_04_texcoords) },
    { shared_spring_models_vertex_arrays_copy_4_fields_3(NULL) },
};

GJS_MATERIAL shared_spring_models_ginja_materials_copy_5[10] = {
ASSET_shared_spring_models_ginja_materials_copy_5
};

GJS_MATERIAL spring_resource_mesh_bank_04_material_01[1] = {
ASSET_shared_spring_models_ginja_materials_copy_6
};

Uint8 shared_spring_models_display_list_copy_5[64] __attribute__((aligned(32))) = {
ASSET_shared_spring_models_display_list_copy_5
};

Uint8 spring_resource_mesh_bank_04_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_shared_spring_models_display_list_copy_6
};

GJS_MESHSET spring_resource_ginja_bank_04_mesh_sets[2] = {
#include "assets/stg43D/shared_spring_models_mesh_sets_copy_4.inc"
    { shared_spring_models_mesh_sets_copy_4_fields_0(shared_spring_models_ginja_materials_copy_5, shared_spring_models_display_list_copy_5) },
    { shared_spring_models_mesh_sets_copy_4_fields_1(spring_resource_mesh_bank_04_material_01, spring_resource_mesh_bank_04_display_list_01) },
};

GJS_MODEL spring_resource_ginja_object_01_model = {
#include "assets/stg43D/shared_spring_models_ginja_models_copy_3.inc"
    shared_spring_models_ginja_models_copy_3_fields_0(spring_resource_ginja_bank_04_vertex_arrays, NULL, spring_resource_ginja_bank_04_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg43D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&spring_resource_ginja_object_01_model, NULL, NULL)
};

NJS_POINT3 spring_resource_ginja_bank_05_positions[16] = {
ASSET_shared_spring_models_points_copy_5
};

NJS_VECTOR spring_resource_ginja_bank_05_normals[16] = {
ASSET_shared_spring_models_vectors_copy_5
};

NJS_TEX shared_spring_models_texcoords_copy_5[32] = {
ASSET_shared_spring_models_texcoords_copy_5
};

GJS_ARRAY spring_resource_ginja_bank_05_vertex_arrays[4] = {
#include "assets/stg43D/shared_spring_models_vertex_arrays_copy_5.inc"
    { shared_spring_models_vertex_arrays_copy_5_fields_0(spring_resource_ginja_bank_05_positions) },
    { shared_spring_models_vertex_arrays_copy_5_fields_1(spring_resource_ginja_bank_05_normals) },
    { shared_spring_models_vertex_arrays_copy_5_fields_2(shared_spring_models_texcoords_copy_5) },
    { shared_spring_models_vertex_arrays_copy_5_fields_3(NULL) },
};

GJS_MATERIAL shared_spring_models_ginja_materials_copy_7[10] = {
ASSET_shared_spring_models_ginja_materials_copy_7
};

Uint8 shared_spring_models_display_list_copy_7[160] __attribute__((aligned(32))) = {
ASSET_shared_spring_models_display_list_copy_7
};

GJS_MESHSET spring_resource_ginja_bank_05_mesh_sets[1] = {
#include "assets/stg43D/shared_spring_models_mesh_sets_copy_5.inc"
    { shared_spring_models_mesh_sets_copy_5_fields_0(shared_spring_models_ginja_materials_copy_7, shared_spring_models_display_list_copy_7) },
};

GJS_MODEL spring_resource_ginja_object_04_model = {
#include "assets/stg43D/shared_spring_models_ginja_models_copy_4.inc"
    shared_spring_models_ginja_models_copy_4_fields_0(spring_resource_ginja_bank_05_vertex_arrays, NULL, spring_resource_ginja_bank_05_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg43D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&spring_resource_ginja_object_04_model, &SpringGjObj1, NULL)
};

NJS_POINT3 spring_resource_ginja_bank_06_positions[14] = {
ASSET_shared_spring_models_points_copy_6
};

NJS_VECTOR spring_resource_ginja_bank_06_normals[14] = {
ASSET_shared_spring_models_vectors_copy_6
};

NJS_TEX spring_resource_ginja_bank_06_texcoords[60] = {
ASSET_shared_spring_models_texcoords_copy_6
};

GJS_ARRAY spring_resource_ginja_bank_06_vertex_arrays[4] = {
#include "assets/stg43D/shared_spring_models_vertex_arrays_copy_6.inc"
    { shared_spring_models_vertex_arrays_copy_6_fields_0(spring_resource_ginja_bank_06_positions) },
    { shared_spring_models_vertex_arrays_copy_6_fields_1(spring_resource_ginja_bank_06_normals) },
    { shared_spring_models_vertex_arrays_copy_6_fields_2(spring_resource_ginja_bank_06_texcoords) },
    { shared_spring_models_vertex_arrays_copy_6_fields_3(NULL) },
};

GJS_MATERIAL spring_resource_mesh_bank_06_material_00[10] = {
ASSET_shared_spring_models_ginja_materials_copy_8
};

Uint8 spring_resource_mesh_bank_06_display_list_00[224] __attribute__((aligned(32))) = {
ASSET_shared_spring_models_display_list_copy_8
};

GJS_MESHSET spring_resource_ginja_bank_06_mesh_sets[1] = {
#include "assets/stg43D/shared_spring_models_mesh_sets_copy_6.inc"
    { shared_spring_models_mesh_sets_copy_6_fields_0(spring_resource_mesh_bank_06_material_00, spring_resource_mesh_bank_06_display_list_00) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg43D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(spring_resource_ginja_bank_06_vertex_arrays, NULL, spring_resource_ginja_bank_06_mesh_sets, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST spring_TexList;

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

#include "common/model_render_info.h"

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg43D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};

char DustTexture01Name[7] __attribute__((aligned(8))) = "dust01";
