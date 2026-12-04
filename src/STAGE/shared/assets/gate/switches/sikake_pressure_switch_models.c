#ifdef STAGE_15_SIKAKE_PRESSURE_SWITCH_MODELS_BINDINGS
#include "assets/stg15D/sikake_pressure_switch_collision.inc"
#endif

#ifdef STAGE_56_SIKAKE_PRESSURE_SWITCH_MODELS_BINDINGS
#include "assets/stg56D/ginja_object_models.inc"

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
extern char eternal_engine_2p_ginja_object_models_sikake_01_128_name[14];
extern NJS_TEXNAME eternal_engine_2p_ginja_object_models_texture_names_01[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 eternal_engine_2p_ginja_object_models_model_01_polygons[170];
extern CnkNormalStream17 eternal_engine_2p_ginja_object_models_01_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_ginja_object_models_model_01;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 eternal_engine_2p_ginja_object_models_model_02_polygons[120];
extern CnkNormalStream16 eternal_engine_2p_ginja_object_models_02_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_ginja_object_models_model_02;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 eternal_engine_2p_ginja_object_models_model_03_polygons[214];
extern CnkNormalStream18 eternal_engine_2p_ginja_object_models_03_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_ginja_object_models_model_03;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 eternal_engine_2p_ginja_object_models_model_04_polygons[120];
extern CnkNormalStream16 eternal_engine_2p_ginja_object_models_04_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_ginja_object_models_model_04;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_01[17];
extern NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_01[17];
extern NJS_TEX eternal_engine_2p_ginja_object_models_uvs_01[46];
extern GJS_ARRAY eternal_engine_2p_ginja_object_models_05_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_01[10];
extern GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_02[1];
extern Uint8 eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets_display_list[64];
extern Uint8 eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets_display_list_01[160];
extern GJS_MESHSET eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets[2];
extern GJS_MODEL eternal_engine_2p_ginja_object_models_model_05;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_02[16];
extern NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_02[16];
extern NJS_TEX eternal_engine_2p_ginja_object_models_uvs_02[32];
extern GJS_ARRAY eternal_engine_2p_ginja_object_models_06_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_03[10];
extern Uint8 eternal_engine_2p_ginja_object_models_06_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET eternal_engine_2p_ginja_object_models_06_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_ginja_object_models_model_06;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_03[18];
extern NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_03[18];
extern NJS_TEX eternal_engine_2p_ginja_object_models_uvs_03[80];
extern GJS_ARRAY eternal_engine_2p_ginja_object_models_vertex_arrays_03[4];
extern GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_04[10];
extern Uint8 eternal_engine_2p_ginja_object_models_mesh_sets_03_display_list[320];
extern GJS_MESHSET eternal_engine_2p_ginja_object_models_mesh_sets_03[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_04[18];
extern NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_04[18];
extern NJS_TEX eternal_engine_2p_ginja_object_models_uvs_04[60];
extern GJS_ARRAY eternal_engine_2p_ginja_object_models_07_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_05[10];
extern GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_06[1];
extern Uint8 eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets_display_list[64];
extern Uint8 eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets_display_list_01[224];
extern GJS_MESHSET eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets[2];
extern GJS_MODEL eternal_engine_2p_ginja_object_models_model_07;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_05[16];
extern NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_05[16];
extern NJS_TEX eternal_engine_2p_ginja_object_models_uvs_05[32];
extern GJS_ARRAY eternal_engine_2p_ginja_object_models_08_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_07[10];
extern Uint8 eternal_engine_2p_ginja_object_models_08_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET eternal_engine_2p_ginja_object_models_08_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_ginja_object_models_model_08;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_06[14];
extern NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_06[14];
extern NJS_TEX eternal_engine_2p_ginja_object_models_uvs_06[60];
extern GJS_ARRAY eternal_engine_2p_ginja_object_models_vertex_arrays_06[4];
extern GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_08[10];
extern Uint8 eternal_engine_2p_ginja_object_models_mesh_sets_06_display_list[224];
extern GJS_MESHSET eternal_engine_2p_ginja_object_models_mesh_sets_06[1];
extern GJS_MODEL SpringGjModel2;

char eternal_engine_2p_ginja_object_models_sikake_01_128_name[14] = {
ASSET_eternal_engine_2p_ginja_object_models_sikake_01_128_name
};

NJS_TEXNAME eternal_engine_2p_ginja_object_models_texture_names_01[1] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_texture_names_01.inc"
    { eternal_engine_2p_ginja_object_models_texture_names_01_fields_0(eternal_engine_2p_ginja_object_models_sikake_01_128_name) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg56D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(eternal_engine_2p_ginja_object_models_texture_names_01)
};

Sint16 eternal_engine_2p_ginja_object_models_model_01_polygons[170] = {
ASSET_eternal_engine_2p_ginja_object_models_model_01_polygons
};

CnkNormalStream17 eternal_engine_2p_ginja_object_models_01_vertices = {
ASSET_eternal_engine_2p_ginja_object_models_01_vertices
};

NJS_CNK_MODEL eternal_engine_2p_ginja_object_models_model_01 = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_model_01.inc"
    eternal_engine_2p_ginja_object_models_model_01_fields_0((Sint32*)&eternal_engine_2p_ginja_object_models_01_vertices, eternal_engine_2p_ginja_object_models_model_01_polygons)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg56D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&eternal_engine_2p_ginja_object_models_model_01, NULL, NULL)
};

Sint16 eternal_engine_2p_ginja_object_models_model_02_polygons[120] = {
ASSET_eternal_engine_2p_ginja_object_models_model_02_polygons
};

CnkNormalStream16 eternal_engine_2p_ginja_object_models_02_vertices = {
ASSET_eternal_engine_2p_ginja_object_models_02_vertices
};

NJS_CNK_MODEL eternal_engine_2p_ginja_object_models_model_02 = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_model_02.inc"
    eternal_engine_2p_ginja_object_models_model_02_fields_0((Sint32*)&eternal_engine_2p_ginja_object_models_02_vertices, eternal_engine_2p_ginja_object_models_model_02_polygons)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg56D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&eternal_engine_2p_ginja_object_models_model_02, &SpringObj1, NULL)
};

Sint16 eternal_engine_2p_ginja_object_models_model_03_polygons[214] = {
ASSET_eternal_engine_2p_ginja_object_models_model_03_polygons
};

CnkNormalStream18 eternal_engine_2p_ginja_object_models_03_vertices = {
ASSET_eternal_engine_2p_ginja_object_models_03_vertices
};

NJS_CNK_MODEL eternal_engine_2p_ginja_object_models_model_03 = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_model_03.inc"
    eternal_engine_2p_ginja_object_models_model_03_fields_0((Sint32*)&eternal_engine_2p_ginja_object_models_03_vertices, eternal_engine_2p_ginja_object_models_model_03_polygons)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg56D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&eternal_engine_2p_ginja_object_models_model_03, NULL, NULL)
};

Sint16 eternal_engine_2p_ginja_object_models_model_04_polygons[120] = {
ASSET_eternal_engine_2p_ginja_object_models_model_04_polygons
};

CnkNormalStream16 eternal_engine_2p_ginja_object_models_04_vertices = {
ASSET_eternal_engine_2p_ginja_object_models_04_vertices
};

NJS_CNK_MODEL eternal_engine_2p_ginja_object_models_model_04 = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_model_04.inc"
    eternal_engine_2p_ginja_object_models_model_04_fields_0((Sint32*)&eternal_engine_2p_ginja_object_models_04_vertices, eternal_engine_2p_ginja_object_models_model_04_polygons)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg56D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&eternal_engine_2p_ginja_object_models_model_04, &SpringObj4, NULL)
};

NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_01[17] = {
ASSET_eternal_engine_2p_ginja_object_models_positions_01
};

NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_01[17] = {
ASSET_eternal_engine_2p_ginja_object_models_vectors_01
};

NJS_TEX eternal_engine_2p_ginja_object_models_uvs_01[46] = {
ASSET_eternal_engine_2p_ginja_object_models_uvs_01
};

GJS_ARRAY eternal_engine_2p_ginja_object_models_05_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_05_vertex_arrays.inc"
    { eternal_engine_2p_ginja_object_models_05_vertex_arrays_fields_0(eternal_engine_2p_ginja_object_models_positions_01) },
    { eternal_engine_2p_ginja_object_models_05_vertex_arrays_fields_1(eternal_engine_2p_ginja_object_models_vectors_01) },
    { eternal_engine_2p_ginja_object_models_05_vertex_arrays_fields_2(eternal_engine_2p_ginja_object_models_uvs_01) },
    { eternal_engine_2p_ginja_object_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_01[10] = {
ASSET_eternal_engine_2p_ginja_object_models_materials_01
};

GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_02[1] = {
ASSET_eternal_engine_2p_ginja_object_models_materials_02
};

Uint8 eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets[2] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets.inc"
    { eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets_fields_0(eternal_engine_2p_ginja_object_models_materials_01, eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets_fields_1(eternal_engine_2p_ginja_object_models_materials_02, eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL eternal_engine_2p_ginja_object_models_model_05 = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_model_05.inc"
    eternal_engine_2p_ginja_object_models_model_05_fields_0(eternal_engine_2p_ginja_object_models_05_vertex_arrays, NULL, eternal_engine_2p_ginja_object_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg56D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&eternal_engine_2p_ginja_object_models_model_05, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_02[16] = {
ASSET_eternal_engine_2p_ginja_object_models_positions_02
};

NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_02[16] = {
ASSET_eternal_engine_2p_ginja_object_models_vectors_02
};

NJS_TEX eternal_engine_2p_ginja_object_models_uvs_02[32] = {
ASSET_eternal_engine_2p_ginja_object_models_uvs_02
};

GJS_ARRAY eternal_engine_2p_ginja_object_models_06_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_06_vertex_arrays.inc"
    { eternal_engine_2p_ginja_object_models_06_vertex_arrays_fields_0(eternal_engine_2p_ginja_object_models_positions_02) },
    { eternal_engine_2p_ginja_object_models_06_vertex_arrays_fields_1(eternal_engine_2p_ginja_object_models_vectors_02) },
    { eternal_engine_2p_ginja_object_models_06_vertex_arrays_fields_2(eternal_engine_2p_ginja_object_models_uvs_02) },
    { eternal_engine_2p_ginja_object_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_03[10] = {
ASSET_eternal_engine_2p_ginja_object_models_materials_03
};

Uint8 eternal_engine_2p_ginja_object_models_06_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_ginja_object_models_06_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_ginja_object_models_06_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_06_opaque_mesh_sets.inc"
    { eternal_engine_2p_ginja_object_models_06_opaque_mesh_sets_fields_0(eternal_engine_2p_ginja_object_models_materials_03, eternal_engine_2p_ginja_object_models_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_ginja_object_models_model_06 = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_model_06.inc"
    eternal_engine_2p_ginja_object_models_model_06_fields_0(eternal_engine_2p_ginja_object_models_06_vertex_arrays, NULL, eternal_engine_2p_ginja_object_models_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg56D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&eternal_engine_2p_ginja_object_models_model_06, &SpringGjObj2, NULL)
};

NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_03[18] = {
ASSET_eternal_engine_2p_ginja_object_models_positions_03
};

NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_03[18] = {
ASSET_eternal_engine_2p_ginja_object_models_vectors_03
};

NJS_TEX eternal_engine_2p_ginja_object_models_uvs_03[80] = {
ASSET_eternal_engine_2p_ginja_object_models_uvs_03
};

GJS_ARRAY eternal_engine_2p_ginja_object_models_vertex_arrays_03[4] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_vertex_arrays_03.inc"
    { eternal_engine_2p_ginja_object_models_vertex_arrays_03_fields_0(eternal_engine_2p_ginja_object_models_positions_03) },
    { eternal_engine_2p_ginja_object_models_vertex_arrays_03_fields_1(eternal_engine_2p_ginja_object_models_vectors_03) },
    { eternal_engine_2p_ginja_object_models_vertex_arrays_03_fields_2(eternal_engine_2p_ginja_object_models_uvs_03) },
    { eternal_engine_2p_ginja_object_models_vertex_arrays_03_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_04[10] = {
ASSET_eternal_engine_2p_ginja_object_models_materials_04
};

Uint8 eternal_engine_2p_ginja_object_models_mesh_sets_03_display_list[320] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_ginja_object_models_mesh_sets_03_display_list
};

GJS_MESHSET eternal_engine_2p_ginja_object_models_mesh_sets_03[1] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_mesh_sets_03.inc"
    { eternal_engine_2p_ginja_object_models_mesh_sets_03_fields_0(eternal_engine_2p_ginja_object_models_materials_04, eternal_engine_2p_ginja_object_models_mesh_sets_03_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg56D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(eternal_engine_2p_ginja_object_models_vertex_arrays_03, NULL, eternal_engine_2p_ginja_object_models_mesh_sets_03, NULL)
};

NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_04[18] = {
ASSET_eternal_engine_2p_ginja_object_models_positions_04
};

NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_04[18] = {
ASSET_eternal_engine_2p_ginja_object_models_vectors_04
};

NJS_TEX eternal_engine_2p_ginja_object_models_uvs_04[60] = {
ASSET_eternal_engine_2p_ginja_object_models_uvs_04
};

GJS_ARRAY eternal_engine_2p_ginja_object_models_07_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_07_vertex_arrays.inc"
    { eternal_engine_2p_ginja_object_models_07_vertex_arrays_fields_0(eternal_engine_2p_ginja_object_models_positions_04) },
    { eternal_engine_2p_ginja_object_models_07_vertex_arrays_fields_1(eternal_engine_2p_ginja_object_models_vectors_04) },
    { eternal_engine_2p_ginja_object_models_07_vertex_arrays_fields_2(eternal_engine_2p_ginja_object_models_uvs_04) },
    { eternal_engine_2p_ginja_object_models_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_05[10] = {
ASSET_eternal_engine_2p_ginja_object_models_materials_05
};

GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_06[1] = {
ASSET_eternal_engine_2p_ginja_object_models_materials_06
};

Uint8 eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets_display_list_01
};

GJS_MESHSET eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets[2] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets.inc"
    { eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets_fields_0(eternal_engine_2p_ginja_object_models_materials_05, eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets_fields_1(eternal_engine_2p_ginja_object_models_materials_06, eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL eternal_engine_2p_ginja_object_models_model_07 = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_model_07.inc"
    eternal_engine_2p_ginja_object_models_model_07_fields_0(eternal_engine_2p_ginja_object_models_07_vertex_arrays, NULL, eternal_engine_2p_ginja_object_models_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg56D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&eternal_engine_2p_ginja_object_models_model_07, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_05[16] = {
ASSET_eternal_engine_2p_ginja_object_models_positions_05
};

NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_05[16] = {
ASSET_eternal_engine_2p_ginja_object_models_vectors_05
};

NJS_TEX eternal_engine_2p_ginja_object_models_uvs_05[32] = {
ASSET_eternal_engine_2p_ginja_object_models_uvs_05
};

GJS_ARRAY eternal_engine_2p_ginja_object_models_08_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_08_vertex_arrays.inc"
    { eternal_engine_2p_ginja_object_models_08_vertex_arrays_fields_0(eternal_engine_2p_ginja_object_models_positions_05) },
    { eternal_engine_2p_ginja_object_models_08_vertex_arrays_fields_1(eternal_engine_2p_ginja_object_models_vectors_05) },
    { eternal_engine_2p_ginja_object_models_08_vertex_arrays_fields_2(eternal_engine_2p_ginja_object_models_uvs_05) },
    { eternal_engine_2p_ginja_object_models_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_07[10] = {
ASSET_eternal_engine_2p_ginja_object_models_materials_07
};

Uint8 eternal_engine_2p_ginja_object_models_08_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_ginja_object_models_08_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_ginja_object_models_08_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_08_opaque_mesh_sets.inc"
    { eternal_engine_2p_ginja_object_models_08_opaque_mesh_sets_fields_0(eternal_engine_2p_ginja_object_models_materials_07, eternal_engine_2p_ginja_object_models_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_ginja_object_models_model_08 = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_model_08.inc"
    eternal_engine_2p_ginja_object_models_model_08_fields_0(eternal_engine_2p_ginja_object_models_08_vertex_arrays, NULL, eternal_engine_2p_ginja_object_models_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg56D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&eternal_engine_2p_ginja_object_models_model_08, &SpringGjObj1, NULL)
};

NJS_POINT3 eternal_engine_2p_ginja_object_models_positions_06[14] = {
ASSET_eternal_engine_2p_ginja_object_models_positions_06
};

NJS_VECTOR eternal_engine_2p_ginja_object_models_vectors_06[14] = {
ASSET_eternal_engine_2p_ginja_object_models_vectors_06
};

NJS_TEX eternal_engine_2p_ginja_object_models_uvs_06[60] = {
ASSET_eternal_engine_2p_ginja_object_models_uvs_06
};

GJS_ARRAY eternal_engine_2p_ginja_object_models_vertex_arrays_06[4] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_vertex_arrays_06.inc"
    { eternal_engine_2p_ginja_object_models_vertex_arrays_06_fields_0(eternal_engine_2p_ginja_object_models_positions_06) },
    { eternal_engine_2p_ginja_object_models_vertex_arrays_06_fields_1(eternal_engine_2p_ginja_object_models_vectors_06) },
    { eternal_engine_2p_ginja_object_models_vertex_arrays_06_fields_2(eternal_engine_2p_ginja_object_models_uvs_06) },
    { eternal_engine_2p_ginja_object_models_vertex_arrays_06_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_ginja_object_models_materials_08[10] = {
ASSET_eternal_engine_2p_ginja_object_models_materials_08
};

Uint8 eternal_engine_2p_ginja_object_models_mesh_sets_06_display_list[224] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_ginja_object_models_mesh_sets_06_display_list
};

GJS_MESHSET eternal_engine_2p_ginja_object_models_mesh_sets_06[1] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_mesh_sets_06.inc"
    { eternal_engine_2p_ginja_object_models_mesh_sets_06_fields_0(eternal_engine_2p_ginja_object_models_materials_08, eternal_engine_2p_ginja_object_models_mesh_sets_06_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg56D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(eternal_engine_2p_ginja_object_models_vertex_arrays_06, NULL, eternal_engine_2p_ginja_object_models_mesh_sets_06, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/model_render_info.h"
#include "include/chao/shared/al_particle_gc_local.h"

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg56D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};

char TextureNameDust01[7] __attribute__((aligned(8))) = "dust01";

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME eternal_engine_2p_ginja_object_models_texture_names[8] = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_texture_names.inc"
    { eternal_engine_2p_ginja_object_models_texture_names_fields_0(TextureNameDust01) },
    { eternal_engine_2p_ginja_object_models_texture_names_fields_1(TextureNameDust02) },
    { eternal_engine_2p_ginja_object_models_texture_names_fields_2(TextureNameDust03) },
    { eternal_engine_2p_ginja_object_models_texture_names_fields_3(TextureNameDust04) },
    { eternal_engine_2p_ginja_object_models_texture_names_fields_4(TextureNameDust05) },
    { eternal_engine_2p_ginja_object_models_texture_names_fields_5(TextureNameDust06) },
    { eternal_engine_2p_ginja_object_models_texture_names_fields_6(TextureNameDust07) },
    { eternal_engine_2p_ginja_object_models_texture_names_fields_7(TextureNameDust08) },
};

NJS_TEXLIST eternal_engine_2p_ginja_object_models_texture_list = {
#include "assets/stg56D/eternal_engine_2p_ginja_object_models_texture_list.inc"
    eternal_engine_2p_ginja_object_models_texture_list_fields_0(eternal_engine_2p_ginja_object_models_texture_names)
};

extern s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_ginja_object_models_particle_descriptors_01 = {
    0x1u, &eternal_engine_2p_ginja_object_models_texture_list, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_ginja_object_models_particle_descriptors_02 = {
    0x1u, &eternal_engine_2p_ginja_object_models_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_ginja_object_models_particle_descriptors_03 = {
    0x101u, &eternal_engine_2p_ginja_object_models_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_ginja_object_models_particle_descriptors_04 = {
    0x101u, &eternal_engine_2p_ginja_object_models_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL,
};

/* Stage56 symbol names for the shared pressure switch models. */
#define weapons_bed_2p_sikake_01_128_label_8 stg56_sikake_01_128_name
#define weapons_bed_2p_shared_sikake_01_models_texture_names_copy eternal_engine_2p_object_meshes_texture_list_02_01_texture_names
#define weapons_bed_2p_sikake_pressure_switch_models_texture_lists eternal_engine_2p_object_meshes_texture_list_02_01
#define weapons_bed_2p_sikake_pressure_switch_models_resource_payload_1 eternal_engine_2p_stage_objects_model_01_polygon_stream
#define weapons_bed_2p_sikake_pressure_switch_models_resource_payload_2 eternal_engine_2p_stage_objects_model_01_vertex_stream

#define weapons_bed_2p_sikake_pressure_switch_models_resource_payload_3 eternal_engine_2p_stage_objects_model_02_polygon_stream
#define weapons_bed_2p_sikake_pressure_switch_models_resource_payload_4 eternal_engine_2p_stage_objects_model_02_vertex_stream
#define weapons_bed_2p_pressure_switch_tinted_chunk_model eternal_engine_2p_stage_objects_model_02
#define weapons_bed_2p_sikake_pressure_switch_models_resource_payload_5 eternal_engine_2p_stage_objects_model_03_polygon_stream
#define weapons_bed_2p_sikake_pressure_switch_models_resource_payload_6 eternal_engine_2p_stage_objects_model_03_vertex_stream
#define weapons_bed_2p_pressure_switch_base_chunk_model eternal_engine_2p_stage_objects_model_03
#define weapons_bed_2p_sikake_pressure_switch_models_unsigned_words_1 eternal_engine_2p_sikake_pressure_switch_models_unsigned_words_1
#define weapons_bed_2p_sikake_pressure_switch_models_unsigned_words_2 eternal_engine_2p_sikake_pressure_switch_models_unsigned_words_2
#define weapons_bed_2p_sikake_pressure_switch_models_unsigned_words_3 eternal_engine_2p_sikake_pressure_switch_models_unsigned_words_3
#endif

#include "src/STAGE/shared/assets/gate/switches/sikake_pressure_switch_models.inc"

#ifdef STAGE_15_SIKAKE_PRESSURE_SWITCH_MODELS_BINDINGS

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO weapons_bed_2p_sikake_pressure_switch_models_collision_shapes[2] = {
ASSET_weapons_bed_2p_sikake_pressure_switch_models_collision_shapes
};
#endif
