#include "assets/stg08D/model_resources_vertex_streams.inc"
#include "assets/stg18D/model_resources.inc"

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
extern char family_01_texture_set_05_sikake_01_128_name[14];
extern NJS_TEXNAME shared_model_resources_texture_names_5[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 shared_model_resources_polygon_list_4[170];
extern CnkNormalStream17 shared_model_resources_vertex_commands_4;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_4;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 shared_model_resources_polygon_list_5[120];
extern CnkNormalStream16 shared_model_resources_vertex_commands_5;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_5;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 shared_model_resources_polygon_list_6[280];
extern CnkNormalStream18 shared_model_resources_vertex_commands_6;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_6;
extern Sint16 shared_model_resources_polygon_list_7[214];
extern CnkNormalStream18 shared_model_resources_vertex_commands_7;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_7;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 shared_model_resources_polygon_list_8[120];
extern CnkNormalStream16 shared_model_resources_vertex_commands_8;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_8;
extern NJS_CNK_OBJECT SpringObj3;
extern Sint16 shared_model_resources_polygon_list_9[214];
extern CnkNormalStream14 shared_model_resources_vertex_commands_9;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_9;
extern NJS_POINT3 shared_model_resources_points_2[17];
extern NJS_VECTOR shared_model_resources_vectors_2[17];
extern NJS_TEX shared_model_resources_texcoords_2[46];
extern GJS_ARRAY shared_model_resources_vertex_arrays_2[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_3[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_4[1];
extern Uint8 shared_model_resources_display_list_copy_3[64];
extern Uint8 PumpkinHillModelBankMeshSet2Entry1DisplayList[160];
extern GJS_MESHSET shared_model_resources_mesh_sets_2[2];
extern GJS_MODEL shared_model_resources_ginja_models_1;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 shared_model_resources_points_3[16];
extern NJS_VECTOR shared_model_resources_vectors_3[16];
extern NJS_TEX shared_model_resources_texcoords_3[32];
extern GJS_ARRAY shared_model_resources_vertex_arrays_3[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_5[10];
extern Uint8 shared_model_resources_display_list_copy_5[160];
extern GJS_MESHSET shared_model_resources_mesh_sets_3[1];
extern GJS_MODEL shared_model_resources_ginja_models_2;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 shared_model_resources_points_4[18];
extern NJS_VECTOR shared_model_resources_vectors_4[18];
extern NJS_TEX shared_model_resources_texcoords_4[80];
extern GJS_ARRAY shared_model_resources_vertex_arrays_4[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_6[10];
extern Uint8 PumpkinHillModelBankMeshSet4Entry0DisplayList[320];
extern GJS_MESHSET shared_model_resources_mesh_sets_4[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 shared_model_resources_points_5[18];
extern NJS_VECTOR shared_model_resources_vectors_5[18];
extern NJS_TEX shared_model_resources_texcoords_5[60];
extern GJS_ARRAY shared_model_resources_vertex_arrays_5[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_7[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_8[1];
extern Uint8 shared_model_resources_display_list_copy_7[64];
extern Uint8 PumpkinHillModelBankMeshSet5Entry1DisplayList[224];
extern GJS_MESHSET shared_model_resources_mesh_sets_5[2];
extern GJS_MODEL shared_model_resources_ginja_models_3;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 shared_model_resources_points_6[16];
extern NJS_VECTOR shared_model_resources_vectors_6[16];
extern NJS_TEX shared_model_resources_texcoords_6[32];
extern GJS_ARRAY shared_model_resources_vertex_arrays_6[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_9[10];
extern Uint8 shared_model_resources_display_list_copy_9[160];
extern GJS_MESHSET shared_model_resources_mesh_sets_6[1];
extern GJS_MODEL shared_model_resources_ginja_models_4;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 shared_model_resources_points_7[14];
extern NJS_VECTOR shared_model_resources_vectors_7[14];
extern NJS_TEX shared_model_resources_texcoords_7[60];
extern GJS_ARRAY shared_model_resources_vertex_arrays_7[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_10[10];
extern Uint8 PumpkinHillModelBankMeshSet7Entry0DisplayList[224];
extern GJS_MESHSET shared_model_resources_mesh_sets_7[1];
extern GJS_MODEL SpringGjModel2;

char family_01_texture_set_05_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_model_resources_texture_names_5[1] = { { family_01_texture_set_05_sikake_01_128_name, 0x0u, 0x0u } };

NJS_TEXLIST spring_TexList = { shared_model_resources_texture_names_5, 1 };

Sint16 shared_model_resources_polygon_list_4[170] = {
ASSET_shared_model_resources_polygon_list_4
};

CnkNormalStream17 shared_model_resources_vertex_commands_4 = {
ASSET_shared_model_resources_vertex_commands_4
};

NJS_CNK_MODEL shared_model_resources_chunk_models_4 = {
#include "assets/stg08D/shared_model_resources_chunk_models_4.inc"
    shared_model_resources_chunk_models_4_fields_0((Sint32*)&shared_model_resources_vertex_commands_4, shared_model_resources_polygon_list_4)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg08D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&shared_model_resources_chunk_models_4, NULL, NULL)
};

Sint16 shared_model_resources_polygon_list_5[120] = {
ASSET_shared_model_resources_polygon_list_5
};

CnkNormalStream16 shared_model_resources_vertex_commands_5 = {
ASSET_shared_model_resources_vertex_commands_5
};

NJS_CNK_MODEL shared_model_resources_chunk_models_5 = {
#include "assets/stg08D/shared_model_resources_chunk_models_5.inc"
    shared_model_resources_chunk_models_5_fields_0((Sint32*)&shared_model_resources_vertex_commands_5, shared_model_resources_polygon_list_5)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg08D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&shared_model_resources_chunk_models_5, &SpringObj1, NULL)
};

Sint16 shared_model_resources_polygon_list_6[280] = {
ASSET_shared_model_resources_polygon_list_6
};

CnkNormalStream18 shared_model_resources_vertex_commands_6 = {
ASSET_shared_model_resources_vertex_commands_6
};

NJS_CNK_MODEL shared_model_resources_chunk_models_6 = {
#include "assets/stg08D/shared_model_resources_chunk_models_6.inc"
    shared_model_resources_chunk_models_6_fields_0((Sint32*)&shared_model_resources_vertex_commands_6, shared_model_resources_polygon_list_6)
};

Sint16 shared_model_resources_polygon_list_7[214] = {
ASSET_shared_model_resources_polygon_list_7
};

CnkNormalStream18 shared_model_resources_vertex_commands_7 = {
ASSET_shared_model_resources_vertex_commands_7
};

NJS_CNK_MODEL shared_model_resources_chunk_models_7 = {
#include "assets/stg08D/shared_model_resources_chunk_models_7.inc"
    shared_model_resources_chunk_models_7_fields_0((Sint32*)&shared_model_resources_vertex_commands_7, shared_model_resources_polygon_list_7)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg08D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&shared_model_resources_chunk_models_7, NULL, NULL)
};

Sint16 shared_model_resources_polygon_list_8[120] = {
ASSET_shared_model_resources_polygon_list_8
};

CnkNormalStream16 shared_model_resources_vertex_commands_8 = {
ASSET_shared_model_resources_vertex_commands_8
};

NJS_CNK_MODEL shared_model_resources_chunk_models_8 = {
#include "assets/stg08D/shared_model_resources_chunk_models_8.inc"
    shared_model_resources_chunk_models_8_fields_0((Sint32*)&shared_model_resources_vertex_commands_8, shared_model_resources_polygon_list_8)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg08D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&shared_model_resources_chunk_models_8, &SpringObj4, NULL)
};

Sint16 shared_model_resources_polygon_list_9[214] = {
ASSET_shared_model_resources_polygon_list_9
};

CnkNormalStream14 shared_model_resources_vertex_commands_9 = {
ASSET_shared_model_resources_vertex_commands_9
};

NJS_CNK_MODEL shared_model_resources_chunk_models_9 = {
#include "assets/stg08D/shared_model_resources_chunk_models_9.inc"
    shared_model_resources_chunk_models_9_fields_0((Sint32*)&shared_model_resources_vertex_commands_9, shared_model_resources_polygon_list_9)
};

NJS_POINT3 shared_model_resources_points_2[17] = {
ASSET_shared_model_resources_points_2
};

NJS_VECTOR shared_model_resources_vectors_2[17] = {
ASSET_shared_model_resources_vectors_2
};

NJS_TEX shared_model_resources_texcoords_2[46] = {
ASSET_shared_model_resources_texcoords_2
};

GJS_ARRAY shared_model_resources_vertex_arrays_2[4] = {
#include "assets/stg08D/shared_model_resources_vertex_arrays_2.inc"
    { shared_model_resources_vertex_arrays_2_fields_0(shared_model_resources_points_2) },
    { shared_model_resources_vertex_arrays_2_fields_1(shared_model_resources_vectors_2) },
    { shared_model_resources_vertex_arrays_2_fields_2(shared_model_resources_texcoords_2) },
    { shared_model_resources_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_3[10] = {
ASSET_shared_model_resources_ginja_materials_3
};

GJS_MATERIAL shared_model_resources_ginja_materials_4[1] = {
ASSET_shared_model_resources_ginja_materials_4
};

Uint8 shared_model_resources_display_list_copy_3[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_3
};

Uint8 PumpkinHillModelBankMeshSet2Entry1DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_4
};

GJS_MESHSET shared_model_resources_mesh_sets_2[2] = {
#include "assets/stg08D/shared_model_resources_mesh_sets_2.inc"
    { shared_model_resources_mesh_sets_2_fields_0(shared_model_resources_ginja_materials_3, shared_model_resources_display_list_copy_3) },
    { shared_model_resources_mesh_sets_2_fields_1(shared_model_resources_ginja_materials_4, PumpkinHillModelBankMeshSet2Entry1DisplayList) },
};

GJS_MODEL shared_model_resources_ginja_models_1 = {
#include "assets/stg08D/shared_model_resources_ginja_models_1.inc"
    shared_model_resources_ginja_models_1_fields_0(shared_model_resources_vertex_arrays_2, NULL, shared_model_resources_mesh_sets_2, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg08D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&shared_model_resources_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_model_resources_points_3[16] = {
ASSET_shared_model_resources_points_3
};

NJS_VECTOR shared_model_resources_vectors_3[16] = {
ASSET_shared_model_resources_vectors_3
};

NJS_TEX shared_model_resources_texcoords_3[32] = {
ASSET_shared_model_resources_texcoords_3
};

GJS_ARRAY shared_model_resources_vertex_arrays_3[4] = {
#include "assets/stg08D/shared_model_resources_vertex_arrays_3.inc"
    { shared_model_resources_vertex_arrays_3_fields_0(shared_model_resources_points_3) },
    { shared_model_resources_vertex_arrays_3_fields_1(shared_model_resources_vectors_3) },
    { shared_model_resources_vertex_arrays_3_fields_2(shared_model_resources_texcoords_3) },
    { shared_model_resources_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_5[10] = {
ASSET_shared_model_resources_ginja_materials_5
};

Uint8 shared_model_resources_display_list_copy_5[160] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_5
};

GJS_MESHSET shared_model_resources_mesh_sets_3[1] = {
#include "assets/stg08D/shared_model_resources_mesh_sets_3.inc"
    { shared_model_resources_mesh_sets_3_fields_0(shared_model_resources_ginja_materials_5, shared_model_resources_display_list_copy_5) },
};

GJS_MODEL shared_model_resources_ginja_models_2 = {
#include "assets/stg08D/shared_model_resources_ginja_models_2.inc"
    shared_model_resources_ginja_models_2_fields_0(shared_model_resources_vertex_arrays_3, NULL, shared_model_resources_mesh_sets_3, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg08D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&shared_model_resources_ginja_models_2, &SpringGjObj2, NULL)
};

NJS_POINT3 shared_model_resources_points_4[18] = {
ASSET_shared_model_resources_points_4
};

NJS_VECTOR shared_model_resources_vectors_4[18] = {
ASSET_shared_model_resources_vectors_4
};

NJS_TEX shared_model_resources_texcoords_4[80] = {
ASSET_shared_model_resources_texcoords_4
};

GJS_ARRAY shared_model_resources_vertex_arrays_4[4] = {
#include "assets/stg08D/shared_model_resources_vertex_arrays_4.inc"
    { shared_model_resources_vertex_arrays_4_fields_0(shared_model_resources_points_4) },
    { shared_model_resources_vertex_arrays_4_fields_1(shared_model_resources_vectors_4) },
    { shared_model_resources_vertex_arrays_4_fields_2(shared_model_resources_texcoords_4) },
    { shared_model_resources_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_6[10] = {
ASSET_shared_model_resources_ginja_materials_6
};

Uint8 PumpkinHillModelBankMeshSet4Entry0DisplayList[320] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_6
};

GJS_MESHSET shared_model_resources_mesh_sets_4[1] = {
#include "assets/stg08D/shared_model_resources_mesh_sets_4.inc"
    { shared_model_resources_mesh_sets_4_fields_0(shared_model_resources_ginja_materials_6, PumpkinHillModelBankMeshSet4Entry0DisplayList) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg08D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(shared_model_resources_vertex_arrays_4, NULL, shared_model_resources_mesh_sets_4, NULL)
};

NJS_POINT3 shared_model_resources_points_5[18] = {
ASSET_shared_model_resources_points_5
};

NJS_VECTOR shared_model_resources_vectors_5[18] = {
ASSET_shared_model_resources_vectors_5
};

NJS_TEX shared_model_resources_texcoords_5[60] = {
ASSET_shared_model_resources_texcoords_5
};

GJS_ARRAY shared_model_resources_vertex_arrays_5[4] = {
#include "assets/stg08D/shared_model_resources_vertex_arrays_5.inc"
    { shared_model_resources_vertex_arrays_5_fields_0(shared_model_resources_points_5) },
    { shared_model_resources_vertex_arrays_5_fields_1(shared_model_resources_vectors_5) },
    { shared_model_resources_vertex_arrays_5_fields_2(shared_model_resources_texcoords_5) },
    { shared_model_resources_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_7[10] = {
ASSET_shared_model_resources_ginja_materials_7
};

GJS_MATERIAL shared_model_resources_ginja_materials_8[1] = {
ASSET_shared_model_resources_ginja_materials_8
};

Uint8 shared_model_resources_display_list_copy_7[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_7
};

Uint8 PumpkinHillModelBankMeshSet5Entry1DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_8
};

GJS_MESHSET shared_model_resources_mesh_sets_5[2] = {
#include "assets/stg08D/shared_model_resources_mesh_sets_5.inc"
    { shared_model_resources_mesh_sets_5_fields_0(shared_model_resources_ginja_materials_7, shared_model_resources_display_list_copy_7) },
    { shared_model_resources_mesh_sets_5_fields_1(shared_model_resources_ginja_materials_8, PumpkinHillModelBankMeshSet5Entry1DisplayList) },
};

GJS_MODEL shared_model_resources_ginja_models_3 = {
#include "assets/stg08D/shared_model_resources_ginja_models_3.inc"
    shared_model_resources_ginja_models_3_fields_0(shared_model_resources_vertex_arrays_5, NULL, shared_model_resources_mesh_sets_5, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg08D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&shared_model_resources_ginja_models_3, NULL, NULL)
};

NJS_POINT3 shared_model_resources_points_6[16] = {
ASSET_shared_model_resources_points_6
};

NJS_VECTOR shared_model_resources_vectors_6[16] = {
ASSET_shared_model_resources_vectors_6
};

NJS_TEX shared_model_resources_texcoords_6[32] = {
ASSET_shared_model_resources_texcoords_6
};

GJS_ARRAY shared_model_resources_vertex_arrays_6[4] = {
#include "assets/stg08D/shared_model_resources_vertex_arrays_6.inc"
    { shared_model_resources_vertex_arrays_6_fields_0(shared_model_resources_points_6) },
    { shared_model_resources_vertex_arrays_6_fields_1(shared_model_resources_vectors_6) },
    { shared_model_resources_vertex_arrays_6_fields_2(shared_model_resources_texcoords_6) },
    { shared_model_resources_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_9[10] = {
ASSET_shared_model_resources_ginja_materials_9
};

Uint8 shared_model_resources_display_list_copy_9[160] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_9
};

GJS_MESHSET shared_model_resources_mesh_sets_6[1] = {
#include "assets/stg08D/shared_model_resources_mesh_sets_6.inc"
    { shared_model_resources_mesh_sets_6_fields_0(shared_model_resources_ginja_materials_9, shared_model_resources_display_list_copy_9) },
};

GJS_MODEL shared_model_resources_ginja_models_4 = {
#include "assets/stg08D/shared_model_resources_ginja_models_4.inc"
    shared_model_resources_ginja_models_4_fields_0(shared_model_resources_vertex_arrays_6, NULL, shared_model_resources_mesh_sets_6, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg08D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&shared_model_resources_ginja_models_4, &SpringGjObj1, NULL)
};

NJS_POINT3 shared_model_resources_points_7[14] = {
ASSET_shared_model_resources_points_7
};

NJS_VECTOR shared_model_resources_vectors_7[14] = {
ASSET_shared_model_resources_vectors_7
};

NJS_TEX shared_model_resources_texcoords_7[60] = {
ASSET_shared_model_resources_texcoords_7
};

GJS_ARRAY shared_model_resources_vertex_arrays_7[4] = {
#include "assets/stg08D/shared_model_resources_vertex_arrays_7.inc"
    { shared_model_resources_vertex_arrays_7_fields_0(shared_model_resources_points_7) },
    { shared_model_resources_vertex_arrays_7_fields_1(shared_model_resources_vectors_7) },
    { shared_model_resources_vertex_arrays_7_fields_2(shared_model_resources_texcoords_7) },
    { shared_model_resources_vertex_arrays_7_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_10[10] = {
ASSET_shared_model_resources_ginja_materials_10
};

Uint8 PumpkinHillModelBankMeshSet7Entry0DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_10
};

GJS_MESHSET shared_model_resources_mesh_sets_7[1] = {
#include "assets/stg08D/shared_model_resources_mesh_sets_7.inc"
    { shared_model_resources_mesh_sets_7_fields_0(shared_model_resources_ginja_materials_10, PumpkinHillModelBankMeshSet7Entry0DisplayList) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg08D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(shared_model_resources_vertex_arrays_7, NULL, shared_model_resources_mesh_sets_7, NULL)
};
