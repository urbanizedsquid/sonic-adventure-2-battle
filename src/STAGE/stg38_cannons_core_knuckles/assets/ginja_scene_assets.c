#include "assets/stg38D/ginja_scene_assets.inc"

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

extern char cannons_core_knuckles_ginja_sikake_01_128_name[14];
extern NJS_TEXNAME cannons_core_knuckles_ginja_scene_texture_names[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 cannons_core_knuckles_ginja_scene_model_01_polygon_commands[170];
extern CnkNormalStream17 cannons_core_knuckles_ginja_scene_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_knuckles_ginja_scene_model_01;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 cannons_core_knuckles_ginja_scene_model_02_polygon_commands[120];
extern CnkNormalStream16 cannons_core_knuckles_ginja_scene_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_knuckles_ginja_scene_model_02;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 cannons_core_knuckles_ginja_scene_model_03_polygon_commands[214];
extern CnkNormalStream18 cannons_core_knuckles_ginja_scene_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_knuckles_ginja_scene_model_03;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 cannons_core_knuckles_ginja_scene_model_04_polygon_commands[120];
extern CnkNormalStream16 cannons_core_knuckles_ginja_scene_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_knuckles_ginja_scene_model_04;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 cannons_core_knuckles_ginja_scene_points_01[17];
extern NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_01[17];
extern NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_01[46];
extern GJS_ARRAY cannons_core_knuckles_ginja_scene_05_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_02[1];
extern Uint8 cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets_display_list[64];
extern Uint8 cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets_display_list_01[160];
extern GJS_MESHSET cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets[2];
extern GJS_MODEL cannons_core_knuckles_ginja_scene_model_05;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 cannons_core_knuckles_ginja_scene_points_02[16];
extern NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_02[16];
extern NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_02[32];
extern GJS_ARRAY cannons_core_knuckles_ginja_scene_06_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_03[10];
extern Uint8 cannons_core_knuckles_ginja_scene_06_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET cannons_core_knuckles_ginja_scene_06_opaque_mesh_sets[1];
extern GJS_MODEL cannons_core_knuckles_ginja_scene_model_06;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 cannons_core_knuckles_ginja_scene_points_03[18];
extern NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_03[18];
extern NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_03[80];
extern GJS_ARRAY cannons_core_knuckles_ginja_scene_vertex_arrays_01[4];
extern GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_04[10];
extern Uint8 cannons_core_knuckles_ginja_scene_mesh_sets_01_display_list[320];
extern GJS_MESHSET cannons_core_knuckles_ginja_scene_mesh_sets_01[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 cannons_core_knuckles_ginja_scene_points_04[18];
extern NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_04[18];
extern NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_04[60];
extern GJS_ARRAY cannons_core_knuckles_ginja_scene_07_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_05[10];
extern GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_06[1];
extern Uint8 cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets_display_list[64];
extern Uint8 cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets_display_list_01[224];
extern GJS_MESHSET cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets[2];
extern GJS_MODEL cannons_core_knuckles_ginja_scene_model_07;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 cannons_core_knuckles_ginja_scene_points_05[16];
extern NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_05[16];
extern NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_05[32];
extern GJS_ARRAY cannons_core_knuckles_ginja_scene_08_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_07[10];
extern Uint8 cannons_core_knuckles_ginja_scene_08_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET cannons_core_knuckles_ginja_scene_08_opaque_mesh_sets[1];
extern GJS_MODEL cannons_core_knuckles_ginja_scene_model_08;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 cannons_core_knuckles_ginja_scene_points_06[14];
extern NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_06[14];
extern NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_06[60];
extern GJS_ARRAY cannons_core_knuckles_ginja_scene_vertex_arrays_02[4];
extern GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_08[10];
extern Uint8 cannons_core_knuckles_ginja_scene_mesh_sets_02_display_list[224];
extern GJS_MESHSET cannons_core_knuckles_ginja_scene_mesh_sets_02[1];
extern GJS_MODEL SpringGjModel2;

#define stg32_sikake_47_128_name stg38_sikake_47_128_name
#define meteor_herd_sikake_47_model_texture_names stg38_chunk_display_textures_pointer_table
#define meteorherd_falling_placement_halfwords cannonscoreknuckles_ginja_scene_data
#define meteor_herd_sikake_47_model_vertex_commands cannons_core_knuckles_sikake_47_model_vertex_commands
#define stg32_sikake_46_128_name stg38_sikake_46_128_name

#include "src/STAGE/shared/assets/meteor_herd/geometry/meteor_herd_sikake_47_model.inc"

#undef stg32_sikake_47_128_name
#undef meteor_herd_sikake_47_model_texture_names
#undef meteorherd_falling_placement_halfwords
#undef meteor_herd_sikake_47_model_vertex_commands
#undef stg32_sikake_46_128_name

NJS_TEXLIST *cannons_core_knuckles_ginja_scene_texture_list_table[2] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_texture_list_table.inc"
    cannons_core_knuckles_ginja_scene_texture_list_table_fields_0(&ChunkDisplayTextures),
};

CCL_INFO cannons_core_knuckles_ginja_scene_collision_shapes[1] = {
    { 0, 3, 119, 0, 0, { 0.0f, 10.0f, 0.0f }, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0 },
};

char cannons_core_knuckles_ginja_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

NJS_TEXNAME cannons_core_knuckles_ginja_scene_texture_names[1] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_texture_names.inc"
    { cannons_core_knuckles_ginja_scene_texture_names_fields_0(cannons_core_knuckles_ginja_sikake_01_128_name) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg38D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(cannons_core_knuckles_ginja_scene_texture_names)
};

Sint16 cannons_core_knuckles_ginja_scene_model_01_polygon_commands[170] = {
ASSET_cannons_core_knuckles_ginja_scene_model_01_polygon_commands
};

CnkNormalStream17 cannons_core_knuckles_ginja_scene_vertex_commands_01 = {
ASSET_cannons_core_knuckles_ginja_scene_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_knuckles_ginja_scene_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_model_01.inc"
    cannons_core_knuckles_ginja_scene_model_01_fields_0((Sint32*)&cannons_core_knuckles_ginja_scene_vertex_commands_01, cannons_core_knuckles_ginja_scene_model_01_polygon_commands)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg38D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&cannons_core_knuckles_ginja_scene_model_01, NULL, NULL)
};

Sint16 cannons_core_knuckles_ginja_scene_model_02_polygon_commands[120] = {
ASSET_cannons_core_knuckles_ginja_scene_model_02_polygon_commands
};

CnkNormalStream16 cannons_core_knuckles_ginja_scene_vertex_commands_02 = {
ASSET_cannons_core_knuckles_ginja_scene_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_knuckles_ginja_scene_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_model_02.inc"
    cannons_core_knuckles_ginja_scene_model_02_fields_0((Sint32*)&cannons_core_knuckles_ginja_scene_vertex_commands_02, cannons_core_knuckles_ginja_scene_model_02_polygon_commands)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg38D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&cannons_core_knuckles_ginja_scene_model_02, &SpringObj1, NULL)
};

Sint16 cannons_core_knuckles_ginja_scene_model_03_polygon_commands[214] = {
ASSET_cannons_core_knuckles_ginja_scene_model_03_polygon_commands
};

CnkNormalStream18 cannons_core_knuckles_ginja_scene_vertex_commands_03 = {
ASSET_cannons_core_knuckles_ginja_scene_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_knuckles_ginja_scene_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_model_03.inc"
    cannons_core_knuckles_ginja_scene_model_03_fields_0((Sint32*)&cannons_core_knuckles_ginja_scene_vertex_commands_03, cannons_core_knuckles_ginja_scene_model_03_polygon_commands)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg38D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&cannons_core_knuckles_ginja_scene_model_03, NULL, NULL)
};

Sint16 cannons_core_knuckles_ginja_scene_model_04_polygon_commands[120] = {
ASSET_cannons_core_knuckles_ginja_scene_model_04_polygon_commands
};

CnkNormalStream16 cannons_core_knuckles_ginja_scene_vertex_commands_04 = {
ASSET_cannons_core_knuckles_ginja_scene_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_knuckles_ginja_scene_model_04 = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_model_04.inc"
    cannons_core_knuckles_ginja_scene_model_04_fields_0((Sint32*)&cannons_core_knuckles_ginja_scene_vertex_commands_04, cannons_core_knuckles_ginja_scene_model_04_polygon_commands)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg38D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&cannons_core_knuckles_ginja_scene_model_04, &SpringObj4, NULL)
};

NJS_POINT3 cannons_core_knuckles_ginja_scene_points_01[17] = {
ASSET_cannons_core_knuckles_ginja_scene_points_01
};

NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_01[17] = {
ASSET_cannons_core_knuckles_ginja_scene_vectors_01
};

NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_01[46] = {
ASSET_cannons_core_knuckles_ginja_scene_texcoords_01
};

GJS_ARRAY cannons_core_knuckles_ginja_scene_05_vertex_arrays[4] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_05_vertex_arrays.inc"
    { cannons_core_knuckles_ginja_scene_05_vertex_arrays_fields_0(cannons_core_knuckles_ginja_scene_points_01) },
    { cannons_core_knuckles_ginja_scene_05_vertex_arrays_fields_1(cannons_core_knuckles_ginja_scene_vectors_01) },
    { cannons_core_knuckles_ginja_scene_05_vertex_arrays_fields_2(cannons_core_knuckles_ginja_scene_texcoords_01) },
    { cannons_core_knuckles_ginja_scene_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_01[10] = {
ASSET_cannons_core_knuckles_ginja_scene_ginja_materials_01
};

GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_02[1] = {
ASSET_cannons_core_knuckles_ginja_scene_ginja_materials_02
};

Uint8 cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets_display_list
};

Uint8 cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets[2] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets.inc"
    { cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets_fields_0(cannons_core_knuckles_ginja_scene_ginja_materials_01, cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets_display_list) },
    { cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets_fields_1(cannons_core_knuckles_ginja_scene_ginja_materials_02, cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cannons_core_knuckles_ginja_scene_model_05 = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_model_05.inc"
    cannons_core_knuckles_ginja_scene_model_05_fields_0(cannons_core_knuckles_ginja_scene_05_vertex_arrays, NULL, cannons_core_knuckles_ginja_scene_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg38D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&cannons_core_knuckles_ginja_scene_model_05, NULL, NULL)
};

NJS_POINT3 cannons_core_knuckles_ginja_scene_points_02[16] = {
ASSET_cannons_core_knuckles_ginja_scene_points_02
};

NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_02[16] = {
ASSET_cannons_core_knuckles_ginja_scene_vectors_02
};

NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_02[32] = {
ASSET_cannons_core_knuckles_ginja_scene_texcoords_02
};

GJS_ARRAY cannons_core_knuckles_ginja_scene_06_vertex_arrays[4] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_06_vertex_arrays.inc"
    { cannons_core_knuckles_ginja_scene_06_vertex_arrays_fields_0(cannons_core_knuckles_ginja_scene_points_02) },
    { cannons_core_knuckles_ginja_scene_06_vertex_arrays_fields_1(cannons_core_knuckles_ginja_scene_vectors_02) },
    { cannons_core_knuckles_ginja_scene_06_vertex_arrays_fields_2(cannons_core_knuckles_ginja_scene_texcoords_02) },
    { cannons_core_knuckles_ginja_scene_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_03[10] = {
ASSET_cannons_core_knuckles_ginja_scene_ginja_materials_03
};

Uint8 cannons_core_knuckles_ginja_scene_06_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_ginja_scene_06_opaque_mesh_sets_display_list
};

GJS_MESHSET cannons_core_knuckles_ginja_scene_06_opaque_mesh_sets[1] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_06_opaque_mesh_sets.inc"
    { cannons_core_knuckles_ginja_scene_06_opaque_mesh_sets_fields_0(cannons_core_knuckles_ginja_scene_ginja_materials_03, cannons_core_knuckles_ginja_scene_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL cannons_core_knuckles_ginja_scene_model_06 = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_model_06.inc"
    cannons_core_knuckles_ginja_scene_model_06_fields_0(cannons_core_knuckles_ginja_scene_06_vertex_arrays, NULL, cannons_core_knuckles_ginja_scene_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg38D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&cannons_core_knuckles_ginja_scene_model_06, &SpringGjObj2, NULL)
};

NJS_POINT3 cannons_core_knuckles_ginja_scene_points_03[18] = {
ASSET_cannons_core_knuckles_ginja_scene_points_03
};

NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_03[18] = {
ASSET_cannons_core_knuckles_ginja_scene_vectors_03
};

NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_03[80] = {
ASSET_cannons_core_knuckles_ginja_scene_texcoords_03
};

GJS_ARRAY cannons_core_knuckles_ginja_scene_vertex_arrays_01[4] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_vertex_arrays_01.inc"
    { cannons_core_knuckles_ginja_scene_vertex_arrays_01_fields_0(cannons_core_knuckles_ginja_scene_points_03) },
    { cannons_core_knuckles_ginja_scene_vertex_arrays_01_fields_1(cannons_core_knuckles_ginja_scene_vectors_03) },
    { cannons_core_knuckles_ginja_scene_vertex_arrays_01_fields_2(cannons_core_knuckles_ginja_scene_texcoords_03) },
    { cannons_core_knuckles_ginja_scene_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_04[10] = {
ASSET_cannons_core_knuckles_ginja_scene_ginja_materials_04
};

Uint8 cannons_core_knuckles_ginja_scene_mesh_sets_01_display_list[320] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_ginja_scene_mesh_sets_01_display_list
};

GJS_MESHSET cannons_core_knuckles_ginja_scene_mesh_sets_01[1] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_mesh_sets_01.inc"
    { cannons_core_knuckles_ginja_scene_mesh_sets_01_fields_0(cannons_core_knuckles_ginja_scene_ginja_materials_04, cannons_core_knuckles_ginja_scene_mesh_sets_01_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg38D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(cannons_core_knuckles_ginja_scene_vertex_arrays_01, NULL, cannons_core_knuckles_ginja_scene_mesh_sets_01, NULL)
};

NJS_POINT3 cannons_core_knuckles_ginja_scene_points_04[18] = {
ASSET_cannons_core_knuckles_ginja_scene_points_04
};

NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_04[18] = {
ASSET_cannons_core_knuckles_ginja_scene_vectors_04
};

NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_04[60] = {
ASSET_cannons_core_knuckles_ginja_scene_texcoords_04
};

GJS_ARRAY cannons_core_knuckles_ginja_scene_07_vertex_arrays[4] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_07_vertex_arrays.inc"
    { cannons_core_knuckles_ginja_scene_07_vertex_arrays_fields_0(cannons_core_knuckles_ginja_scene_points_04) },
    { cannons_core_knuckles_ginja_scene_07_vertex_arrays_fields_1(cannons_core_knuckles_ginja_scene_vectors_04) },
    { cannons_core_knuckles_ginja_scene_07_vertex_arrays_fields_2(cannons_core_knuckles_ginja_scene_texcoords_04) },
    { cannons_core_knuckles_ginja_scene_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_05[10] = {
ASSET_cannons_core_knuckles_ginja_scene_ginja_materials_05
};

GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_06[1] = {
ASSET_cannons_core_knuckles_ginja_scene_ginja_materials_06
};

Uint8 cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets_display_list
};

Uint8 cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets[2] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets.inc"
    { cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets_fields_0(cannons_core_knuckles_ginja_scene_ginja_materials_05, cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets_display_list) },
    { cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets_fields_1(cannons_core_knuckles_ginja_scene_ginja_materials_06, cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cannons_core_knuckles_ginja_scene_model_07 = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_model_07.inc"
    cannons_core_knuckles_ginja_scene_model_07_fields_0(cannons_core_knuckles_ginja_scene_07_vertex_arrays, NULL, cannons_core_knuckles_ginja_scene_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg38D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&cannons_core_knuckles_ginja_scene_model_07, NULL, NULL)
};

NJS_POINT3 cannons_core_knuckles_ginja_scene_points_05[16] = {
ASSET_cannons_core_knuckles_ginja_scene_points_05
};

NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_05[16] = {
ASSET_cannons_core_knuckles_ginja_scene_vectors_05
};

NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_05[32] = {
ASSET_cannons_core_knuckles_ginja_scene_texcoords_05
};

GJS_ARRAY cannons_core_knuckles_ginja_scene_08_vertex_arrays[4] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_08_vertex_arrays.inc"
    { cannons_core_knuckles_ginja_scene_08_vertex_arrays_fields_0(cannons_core_knuckles_ginja_scene_points_05) },
    { cannons_core_knuckles_ginja_scene_08_vertex_arrays_fields_1(cannons_core_knuckles_ginja_scene_vectors_05) },
    { cannons_core_knuckles_ginja_scene_08_vertex_arrays_fields_2(cannons_core_knuckles_ginja_scene_texcoords_05) },
    { cannons_core_knuckles_ginja_scene_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_07[10] = {
ASSET_cannons_core_knuckles_ginja_scene_ginja_materials_07
};

Uint8 cannons_core_knuckles_ginja_scene_08_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_ginja_scene_08_opaque_mesh_sets_display_list
};

GJS_MESHSET cannons_core_knuckles_ginja_scene_08_opaque_mesh_sets[1] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_08_opaque_mesh_sets.inc"
    { cannons_core_knuckles_ginja_scene_08_opaque_mesh_sets_fields_0(cannons_core_knuckles_ginja_scene_ginja_materials_07, cannons_core_knuckles_ginja_scene_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL cannons_core_knuckles_ginja_scene_model_08 = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_model_08.inc"
    cannons_core_knuckles_ginja_scene_model_08_fields_0(cannons_core_knuckles_ginja_scene_08_vertex_arrays, NULL, cannons_core_knuckles_ginja_scene_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg38D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&cannons_core_knuckles_ginja_scene_model_08, &SpringGjObj1, NULL)
};

NJS_POINT3 cannons_core_knuckles_ginja_scene_points_06[14] = {
ASSET_cannons_core_knuckles_ginja_scene_points_06
};

NJS_VECTOR cannons_core_knuckles_ginja_scene_vectors_06[14] = {
ASSET_cannons_core_knuckles_ginja_scene_vectors_06
};

NJS_TEX cannons_core_knuckles_ginja_scene_texcoords_06[60] = {
ASSET_cannons_core_knuckles_ginja_scene_texcoords_06
};

GJS_ARRAY cannons_core_knuckles_ginja_scene_vertex_arrays_02[4] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_vertex_arrays_02.inc"
    { cannons_core_knuckles_ginja_scene_vertex_arrays_02_fields_0(cannons_core_knuckles_ginja_scene_points_06) },
    { cannons_core_knuckles_ginja_scene_vertex_arrays_02_fields_1(cannons_core_knuckles_ginja_scene_vectors_06) },
    { cannons_core_knuckles_ginja_scene_vertex_arrays_02_fields_2(cannons_core_knuckles_ginja_scene_texcoords_06) },
    { cannons_core_knuckles_ginja_scene_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_knuckles_ginja_scene_ginja_materials_08[10] = {
ASSET_cannons_core_knuckles_ginja_scene_ginja_materials_08
};

Uint8 cannons_core_knuckles_ginja_scene_mesh_sets_02_display_list[224] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_ginja_scene_mesh_sets_02_display_list
};

GJS_MESHSET cannons_core_knuckles_ginja_scene_mesh_sets_02[1] = {
#include "assets/stg38D/cannons_core_knuckles_ginja_scene_mesh_sets_02.inc"
    { cannons_core_knuckles_ginja_scene_mesh_sets_02_fields_0(cannons_core_knuckles_ginja_scene_ginja_materials_08, cannons_core_knuckles_ginja_scene_mesh_sets_02_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg38D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(cannons_core_knuckles_ginja_scene_vertex_arrays_02, NULL, cannons_core_knuckles_ginja_scene_mesh_sets_02, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/ninja/gjmodel.h"

#include "common/model_render_info.h"

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};



ModelRenderInfo SpringObjArr[6] = {
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
};

char DustTexture01Name[7] __attribute__((aligned(8))) = "dust01";
