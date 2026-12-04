/** Mounted rocket transport for the Knuckles and Rouge duel arena. */
#include "assets/stg04D/launcher_with_collisi.inc"
#include "assets/stg33D/launcher_with_collision_presets.inc"

#include "assets/stg33D/arena_prop_models.inc"

/* Scene prop model records. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char knuckles_vs_rouge_arena_prop_models_sikake_01_128_name[14];
extern char knuckles_vs_rouge_arena_prop_models_sikake_02_128_name[14];
extern char knuckles_vs_rouge_arena_prop_models_sikake_03_64_name[13];
extern NJS_TEXNAME knuckles_vs_rouge_arena_prop_models_texture_names[3];
#include <common/trajectory_launcher_types.h>
extern Sint16 knuckles_vs_rouge_sdk_scene_01_model_polygons[326];

char knuckles_vs_rouge_arena_prop_models_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char knuckles_vs_rouge_arena_prop_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char knuckles_vs_rouge_arena_prop_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME knuckles_vs_rouge_arena_prop_models_texture_names[3] = { { knuckles_vs_rouge_arena_prop_models_sikake_01_128_name, 0x0u, 0x0u }, { knuckles_vs_rouge_arena_prop_models_sikake_02_128_name, 0x0u, 0x0u }, { knuckles_vs_rouge_arena_prop_models_sikake_03_64_name, 0x0u, 0x0u } };

NJS_TEXLIST family_texture_list_01 = { knuckles_vs_rouge_arena_prop_models_texture_names, 3 };

Sint16 knuckles_vs_rouge_sdk_scene_01_model_polygons[326] = {
ASSET_knuckles_vs_rouge_sdk_scene_01_model_polygons
};

#include "assets/stg33D/sdk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream17 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream31 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31, 756);

typedef struct CnkNormalStream33 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33, 804);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern CnkNormalStream31 knuckles_vs_rouge_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_01_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_01;
extern Sint16 knuckles_vs_rouge_sdk_scene_02_model_polygon_commands[318];
extern CnkNormalStream31 knuckles_vs_rouge_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_02_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_02;
extern Sint16 knuckles_vs_rouge_sdk_scene_03_model_polygon_commands[312];
extern CnkNormalStream31 knuckles_vs_rouge_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_03_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_03;
extern Sint16 knuckles_vs_rouge_sdk_scene_04_model_polygon_commands[314];
extern CnkNormalStream31 knuckles_vs_rouge_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_04_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_04;
extern NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_05;
extern Sint16 knuckles_vs_rouge_sdk_scene_06_model_polygon_commands[216];
extern CnkNormalStream26 knuckles_vs_rouge_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_06_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_06;
extern Sint16 knuckles_vs_rouge_sdk_scene_07_model_polygon_commands[80];
extern CnkNormalStream8 knuckles_vs_rouge_sdk_scene_vertex_commands_06;
extern NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_07_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_07;
extern Sint16 knuckles_vs_rouge_sdk_scene_08_model_polygon_commands[204];
extern CnkNormalStream17 knuckles_vs_rouge_sdk_scene_vertex_commands_07;
extern NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_08_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_08;
extern Sint16 knuckles_vs_rouge_sdk_scene_model_polygon_commands[364];
extern CnkNormalStream33 knuckles_vs_rouge_sdk_scene_vertex_commands_08;
extern NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_model;
extern Sint16 knuckles_vs_rouge_sdk_scene_01_model_polygons[326];

CnkNormalStream31 knuckles_vs_rouge_sdk_scene_vertex_commands_01 = {
ASSET_knuckles_vs_rouge_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_01_model = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_01_model.inc"
    knuckles_vs_rouge_sdk_scene_01_model_fields_0((Sint32*)&knuckles_vs_rouge_sdk_scene_vertex_commands_01, knuckles_vs_rouge_sdk_scene_01_model_polygons)
};

NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_01 = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_object_01.inc"
    knuckles_vs_rouge_sdk_scene_object_01_fields_0(&knuckles_vs_rouge_sdk_scene_01_model, NULL, NULL)
};

Sint16 knuckles_vs_rouge_sdk_scene_02_model_polygon_commands[318] = {
ASSET_knuckles_vs_rouge_sdk_scene_02_model_polygon_commands
};

CnkNormalStream31 knuckles_vs_rouge_sdk_scene_vertex_commands_02 = {
ASSET_knuckles_vs_rouge_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_02_model = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_02_model.inc"
    knuckles_vs_rouge_sdk_scene_02_model_fields_0((Sint32*)&knuckles_vs_rouge_sdk_scene_vertex_commands_02, knuckles_vs_rouge_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_02 = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_object_02.inc"
    knuckles_vs_rouge_sdk_scene_object_02_fields_0(&knuckles_vs_rouge_sdk_scene_02_model, NULL, &knuckles_vs_rouge_sdk_scene_object_01)
};

Sint16 knuckles_vs_rouge_sdk_scene_03_model_polygon_commands[312] = {
ASSET_knuckles_vs_rouge_sdk_scene_03_model_polygon_commands
};

CnkNormalStream31 knuckles_vs_rouge_sdk_scene_vertex_commands_03 = {
ASSET_knuckles_vs_rouge_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_03_model = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_03_model.inc"
    knuckles_vs_rouge_sdk_scene_03_model_fields_0((Sint32*)&knuckles_vs_rouge_sdk_scene_vertex_commands_03, knuckles_vs_rouge_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_03 = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_object_03.inc"
    knuckles_vs_rouge_sdk_scene_object_03_fields_0(&knuckles_vs_rouge_sdk_scene_03_model, NULL, &knuckles_vs_rouge_sdk_scene_object_02)
};

Sint16 knuckles_vs_rouge_sdk_scene_04_model_polygon_commands[314] = {
ASSET_knuckles_vs_rouge_sdk_scene_04_model_polygon_commands
};

CnkNormalStream31 knuckles_vs_rouge_sdk_scene_vertex_commands_04 = {
ASSET_knuckles_vs_rouge_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_04_model = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_04_model.inc"
    knuckles_vs_rouge_sdk_scene_04_model_fields_0((Sint32*)&knuckles_vs_rouge_sdk_scene_vertex_commands_04, knuckles_vs_rouge_sdk_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_04 = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_object_04.inc"
    knuckles_vs_rouge_sdk_scene_object_04_fields_0(&knuckles_vs_rouge_sdk_scene_04_model, NULL, &knuckles_vs_rouge_sdk_scene_object_03)
};

NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_05 = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_object_05.inc"
    knuckles_vs_rouge_sdk_scene_object_05_fields_0(NULL, NULL, NULL)
};

Sint16 knuckles_vs_rouge_sdk_scene_06_model_polygon_commands[216] = {
ASSET_knuckles_vs_rouge_sdk_scene_06_model_polygon_commands
};

CnkNormalStream26 knuckles_vs_rouge_sdk_scene_vertex_commands_05 = {
ASSET_knuckles_vs_rouge_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_06_model = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_06_model.inc"
    knuckles_vs_rouge_sdk_scene_06_model_fields_0((Sint32*)&knuckles_vs_rouge_sdk_scene_vertex_commands_05, knuckles_vs_rouge_sdk_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_06 = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_object_06.inc"
    knuckles_vs_rouge_sdk_scene_object_06_fields_0(&knuckles_vs_rouge_sdk_scene_06_model, &knuckles_vs_rouge_sdk_scene_object_05, NULL)
};

Sint16 knuckles_vs_rouge_sdk_scene_07_model_polygon_commands[80] = {
ASSET_knuckles_vs_rouge_sdk_scene_07_model_polygon_commands
};

CnkNormalStream8 knuckles_vs_rouge_sdk_scene_vertex_commands_06 = {
ASSET_knuckles_vs_rouge_sdk_scene_vertex_commands_06
};

NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_07_model = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_07_model.inc"
    knuckles_vs_rouge_sdk_scene_07_model_fields_0((Sint32*)&knuckles_vs_rouge_sdk_scene_vertex_commands_06, knuckles_vs_rouge_sdk_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_07 = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_object_07.inc"
    knuckles_vs_rouge_sdk_scene_object_07_fields_0(&knuckles_vs_rouge_sdk_scene_07_model, &knuckles_vs_rouge_sdk_scene_object_06, &knuckles_vs_rouge_sdk_scene_object_04)
};

Sint16 knuckles_vs_rouge_sdk_scene_08_model_polygon_commands[204] = {
ASSET_knuckles_vs_rouge_sdk_scene_08_model_polygon_commands
};

CnkNormalStream17 knuckles_vs_rouge_sdk_scene_vertex_commands_07 = {
ASSET_knuckles_vs_rouge_sdk_scene_vertex_commands_07
};

NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_08_model = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_08_model.inc"
    knuckles_vs_rouge_sdk_scene_08_model_fields_0((Sint32*)&knuckles_vs_rouge_sdk_scene_vertex_commands_07, knuckles_vs_rouge_sdk_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT knuckles_vs_rouge_sdk_scene_object_08 = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_object_08.inc"
    knuckles_vs_rouge_sdk_scene_object_08_fields_0(&knuckles_vs_rouge_sdk_scene_08_model, NULL, &knuckles_vs_rouge_sdk_scene_object_07)
};

Sint16 knuckles_vs_rouge_sdk_scene_model_polygon_commands[364] = {
ASSET_knuckles_vs_rouge_sdk_scene_model_polygon_commands
};

CnkNormalStream33 knuckles_vs_rouge_sdk_scene_vertex_commands_08 = {
ASSET_knuckles_vs_rouge_sdk_scene_vertex_commands_08
};

NJS_CNK_MODEL knuckles_vs_rouge_sdk_scene_model = {
#include "assets/stg33D/knuckles_vs_rouge_sdk_scene_model.inc"
    knuckles_vs_rouge_sdk_scene_model_fields_0((Sint32*)&knuckles_vs_rouge_sdk_scene_vertex_commands_08, knuckles_vs_rouge_sdk_scene_model_polygon_commands)
};


NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg33D/family_chunk_object.inc"
    family_chunk_object_fields_0(&knuckles_vs_rouge_sdk_scene_model, &knuckles_vs_rouge_sdk_scene_object_08, NULL)
};

#include "common/trajectory_launcher_types.h"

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
extern NJS_POINT3 shared_ginja_scene_model_bank_points_1[6];
extern NJS_VECTOR shared_ginja_scene_model_bank_vectors_1[6];
extern NJS_TEX shared_ginja_scene_model_bank_texture_coords_1[8];
extern GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_1_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_1[10];
extern Uint8 shared_launcher_with_collision_presets_mesh_sets_1_mesh_entry_00_display_list[64];
extern GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_1_opaque_mesh_sets[1];
extern GJS_MODEL shared_launcher_with_collision_presets_ginja_objects_1_ginja_model;
extern GJS_OBJECT shared_launcher_with_collision_presets_ginja_objects_2_sibling;
extern NJS_POINT3 shared_ginja_scene_model_bank_points_2[6];
extern NJS_VECTOR shared_ginja_scene_model_bank_vectors_2[6];
extern NJS_TEX shared_ginja_scene_model_bank_texture_coords_2[8];
extern GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_2_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_1_group_2[10];
extern Uint8 shared_launcher_with_collision_presets_mesh_sets_2_mesh_entry_00_display_list[64];
extern GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_2_opaque_mesh_sets[1];
extern GJS_MODEL shared_launcher_with_collision_presets_ginja_objects_2_ginja_model;
extern GJS_OBJECT family_object_01_child;
extern NJS_POINT3 shared_ginja_scene_model_bank_points_3[36];
extern NJS_VECTOR shared_ginja_scene_model_bank_vectors_3[36];
extern NJS_TEX shared_ginja_scene_model_bank_texture_coords_3[112];
extern GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_3_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_2[10];
extern GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_3[1];
extern GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_2_group_2[1];
extern Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_00_display_list[256];
extern Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_01_display_list[96];
extern Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_02_display_list[192];
extern GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_3_opaque_mesh_sets[3];
extern GJS_MODEL family_object_01_ginja_model;

NJS_POINT3 shared_ginja_scene_model_bank_points_1[6] = {
ASSET_shared_ginja_scene_model_bank_points_1
};

NJS_VECTOR shared_ginja_scene_model_bank_vectors_1[6] = {
ASSET_shared_ginja_scene_model_bank_vectors_1
};

NJS_TEX shared_ginja_scene_model_bank_texture_coords_1[8] = {
ASSET_shared_ginja_scene_model_bank_texture_coords_1
};

GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_1_vertex_arrays[4] = {
#include "assets/stg33D/shared_launcher_with_collision_presets_vertex_arrays_copy_1.inc"
    { shared_launcher_with_collision_presets_vertex_arrays_copy_1_fields_0(shared_ginja_scene_model_bank_points_1) },
    { shared_launcher_with_collision_presets_vertex_arrays_copy_1_fields_1(shared_ginja_scene_model_bank_vectors_1) },
    { shared_launcher_with_collision_presets_vertex_arrays_copy_1_fields_2(shared_ginja_scene_model_bank_texture_coords_1) },
    { shared_launcher_with_collision_presets_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_1[10] = {
ASSET_shared_ginja_scene_model_bank_ginja_materials_1
};

Uint8 shared_launcher_with_collision_presets_mesh_sets_1_mesh_entry_00_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_6
};

GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_1_opaque_mesh_sets[1] = {
#include "assets/stg33D/shared_launcher_with_collision_presets_mesh_sets_copy_1.inc"
    { shared_launcher_with_collision_presets_mesh_sets_copy_1_fields_0(shared_ginja_scene_model_bank_ginja_materials_1, shared_launcher_with_collision_presets_mesh_sets_1_mesh_entry_00_display_list) },
};

GJS_MODEL shared_launcher_with_collision_presets_ginja_objects_1_ginja_model = {
#include "assets/stg33D/shared_launcher_with_collision_presets_ginja_models_copy_1.inc"
    shared_launcher_with_collision_presets_ginja_models_copy_1_fields_0(shared_launcher_with_collision_presets_ginja_models_1_vertex_arrays, NULL, shared_launcher_with_collision_presets_ginja_models_1_opaque_mesh_sets, NULL)
};

GJS_OBJECT shared_launcher_with_collision_presets_ginja_objects_2_sibling = {
#include "assets/stg33D/shared_launcher_with_collision_presets_ginja_objects_copy_1.inc"
    shared_launcher_with_collision_presets_ginja_objects_copy_1_fields_0(&shared_launcher_with_collision_presets_ginja_objects_1_ginja_model, NULL, NULL)
};

NJS_POINT3 shared_ginja_scene_model_bank_points_2[6] = {
ASSET_shared_ginja_scene_model_bank_points_2
};

NJS_VECTOR shared_ginja_scene_model_bank_vectors_2[6] = {
ASSET_shared_ginja_scene_model_bank_vectors_2
};

NJS_TEX shared_ginja_scene_model_bank_texture_coords_2[8] = {
ASSET_shared_ginja_scene_model_bank_texture_coords_2
};

GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_2_vertex_arrays[4] = {
#include "assets/stg33D/shared_launcher_with_collision_presets_vertex_arrays_copy_2.inc"
    { shared_launcher_with_collision_presets_vertex_arrays_copy_2_fields_0(shared_ginja_scene_model_bank_points_2) },
    { shared_launcher_with_collision_presets_vertex_arrays_copy_2_fields_1(shared_ginja_scene_model_bank_vectors_2) },
    { shared_launcher_with_collision_presets_vertex_arrays_copy_2_fields_2(shared_ginja_scene_model_bank_texture_coords_2) },
    { shared_launcher_with_collision_presets_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_1_group_2[10] = {
ASSET_shared_ginja_scene_model_bank_ginja_materials_1_group_2
};

Uint8 shared_launcher_with_collision_presets_mesh_sets_2_mesh_entry_00_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_7
};

GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_2_opaque_mesh_sets[1] = {
#include "assets/stg33D/shared_launcher_with_collision_presets_mesh_sets_copy_2.inc"
    { shared_launcher_with_collision_presets_mesh_sets_copy_2_fields_0(shared_ginja_scene_model_bank_ginja_materials_1_group_2, shared_launcher_with_collision_presets_mesh_sets_2_mesh_entry_00_display_list) },
};

GJS_MODEL shared_launcher_with_collision_presets_ginja_objects_2_ginja_model = {
#include "assets/stg33D/shared_launcher_with_collision_presets_ginja_models_copy_2.inc"
    shared_launcher_with_collision_presets_ginja_models_copy_2_fields_0(shared_launcher_with_collision_presets_ginja_models_2_vertex_arrays, NULL, shared_launcher_with_collision_presets_ginja_models_2_opaque_mesh_sets, NULL)
};

GJS_OBJECT family_object_01_child = {
#include "assets/stg33D/shared_launcher_with_collision_presets_ginja_objects_copy_2.inc"
    shared_launcher_with_collision_presets_ginja_objects_copy_2_fields_0(&shared_launcher_with_collision_presets_ginja_objects_2_ginja_model, NULL, &shared_launcher_with_collision_presets_ginja_objects_2_sibling)
};

NJS_POINT3 shared_ginja_scene_model_bank_points_3[36] = {
ASSET_shared_ginja_scene_model_bank_points_3
};

NJS_VECTOR shared_ginja_scene_model_bank_vectors_3[36] = {
ASSET_shared_ginja_scene_model_bank_vectors_3
};

NJS_TEX shared_ginja_scene_model_bank_texture_coords_3[112] = {
ASSET_shared_ginja_scene_model_bank_texture_coords_3
};

GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_3_vertex_arrays[4] = {
#include "assets/stg33D/shared_launcher_with_collision_presets_vertex_arrays_copy_3.inc"
    { shared_launcher_with_collision_presets_vertex_arrays_copy_3_fields_0(shared_ginja_scene_model_bank_points_3) },
    { shared_launcher_with_collision_presets_vertex_arrays_copy_3_fields_1(shared_ginja_scene_model_bank_vectors_3) },
    { shared_launcher_with_collision_presets_vertex_arrays_copy_3_fields_2(shared_ginja_scene_model_bank_texture_coords_3) },
    { shared_launcher_with_collision_presets_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_2[10] = {
ASSET_shared_ginja_scene_model_bank_ginja_materials_2
};

GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_3[1] = {
ASSET_shared_ginja_scene_model_bank_ginja_materials_3
};

GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_2_group_2[1] = {
ASSET_shared_ginja_scene_model_bank_ginja_materials_2_group_2
};

Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_00_display_list[256] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_8
};

Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_01_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_9
};

Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_02_display_list[192] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_10
};

GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_3_opaque_mesh_sets[3] = {
#include "assets/stg33D/shared_launcher_with_collision_presets_mesh_sets_copy_3.inc"
    { shared_launcher_with_collision_presets_mesh_sets_copy_3_fields_0(shared_ginja_scene_model_bank_ginja_materials_2, shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_00_display_list) },
    { shared_launcher_with_collision_presets_mesh_sets_copy_3_fields_1(shared_ginja_scene_model_bank_ginja_materials_3, shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_01_display_list) },
    { shared_launcher_with_collision_presets_mesh_sets_copy_3_fields_2(shared_ginja_scene_model_bank_ginja_materials_2_group_2, shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_02_display_list) },
};

GJS_MODEL family_object_01_ginja_model = {
#include "assets/stg33D/shared_launcher_with_collision_presets_ginja_models_copy_3.inc"
    shared_launcher_with_collision_presets_ginja_models_copy_3_fields_0(shared_launcher_with_collision_presets_ginja_models_3_vertex_arrays, NULL, shared_launcher_with_collision_presets_ginja_models_3_opaque_mesh_sets, NULL)
};


/* Ginja scene model and texture records. */

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST knuckles_vs_rouge_scenery_motion_settings_texture_list;
extern char knuckles_vs_rouge_arena_prop_models_sikake_02_128_name[14];
extern char knuckles_vs_rouge_arena_prop_models_sikake_03_64_name[13];

extern GJS_OBJECT family_object_01_child;
extern GJS_MODEL family_object_01_ginja_model;

extern NJS_TEXNAME KnucklesVsRougeLauncherWithCollisionPresetsTextureNames[2];

extern NJS_MATERIAL knuckles_vs_rouge_launcher_with_collision_presets_materials[1];
extern Sint16 KnucklesVsRougeLauncherWithCollisionPresetsSignedShortValues[42];
extern NJS_MESHSET_GC24 knuckles_vs_rouge_launcher_with_collision_presets_mesh_sets;
extern NJS_POINT3 knuckles_vs_rouge_launcher_with_collision_presets_positions[17];
extern NJS_VECTOR knuckles_vs_rouge_launcher_with_collision_presets_normals[17];
extern NJS_MODEL KnucklesVsRougeLauncherWithCollisionPresetsModel;

extern NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_01[6];
extern NJS_MKEY_A KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_01[4];
extern NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_02[7];
extern NJS_MKEY_A KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_02[7];
extern NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_03[7];
extern NJS_MKEY_A KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_03[7];
extern NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_04[7];
extern NJS_MKEY_A KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_04[7];
extern NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_05[7];
extern NJS_MKEY_A KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_05[7];
extern NJS_MDATA2 KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01[9];

extern NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_06[2];
extern NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_07[2];
extern NJS_MDATA2 KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_02[3];

extern Float trajectory_launcher_child_travel_limit_y;
extern Float trajectory_launcher_drift_particle_velocity_jitter;
extern Float trajectory_launcher_drift_particle_floor_y_offset;
extern Float trajectory_launcher_drift_particle_base_size;
extern Float trajectory_launcher_drift_particle_size_variation;
extern NJS_TEXLIST *KnucklesVsRougeLauncherWithCollisionPresetsTextureListPointers[5];

#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg33D/family_object_01.inc"
    family_object_01_fields_0(&family_object_01_ginja_model, &family_object_01_child, NULL)
};

NJS_TEXNAME KnucklesVsRougeLauncherWithCollisionPresetsTextureNames[2] = {
#include "assets/stg33D/KnucklesVsRougeLauncherWithCollisionPresetsTextureNames.inc"
    { KnucklesVsRougeLauncherWithCollisionPresetsTextureNames_fields_0(knuckles_vs_rouge_arena_prop_models_sikake_02_128_name) },
    { KnucklesVsRougeLauncherWithCollisionPresetsTextureNames_fields_1(knuckles_vs_rouge_arena_prop_models_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg33D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(KnucklesVsRougeLauncherWithCollisionPresetsTextureNames)
};

NJS_MATERIAL knuckles_vs_rouge_launcher_with_collision_presets_materials[1] = {
ASSET_knuckles_vs_rouge_launcher_with_collision_presets_materials
};

Sint16 KnucklesVsRougeLauncherWithCollisionPresetsSignedShortValues[42] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsSignedShortValues
};

NJS_MESHSET_GC24 knuckles_vs_rouge_launcher_with_collision_presets_mesh_sets = {
#include "assets/stg33D/knuckles_vs_rouge_launcher_with_collision_presets_mesh_sets.inc"
    knuckles_vs_rouge_launcher_with_collision_presets_mesh_sets_fields_0(KnucklesVsRougeLauncherWithCollisionPresetsSignedShortValues, NULL, NULL, NULL, NULL)
};

NJS_POINT3 knuckles_vs_rouge_launcher_with_collision_presets_positions[17] = {
ASSET_knuckles_vs_rouge_launcher_with_collision_presets_positions
};

NJS_VECTOR knuckles_vs_rouge_launcher_with_collision_presets_normals[17] = {
ASSET_knuckles_vs_rouge_launcher_with_collision_presets_normals
};

NJS_MODEL KnucklesVsRougeLauncherWithCollisionPresetsModel = {
#include "assets/stg33D/KnucklesVsRougeLauncherWithCollisionPresetsModel.inc"
    KnucklesVsRougeLauncherWithCollisionPresetsModel_fields_0(knuckles_vs_rouge_launcher_with_collision_presets_positions, knuckles_vs_rouge_launcher_with_collision_presets_normals, (NJS_MESHSET *)&knuckles_vs_rouge_launcher_with_collision_presets_mesh_sets, knuckles_vs_rouge_launcher_with_collision_presets_materials)
};

RocketBasicObject family_object_02 = {
#include "assets/stg33D/family_object_02.inc"
    family_object_02_fields_0((RocketBasicModel *)&KnucklesVsRougeLauncherWithCollisionPresetsModel, NULL, NULL)
};

NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_01[6] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_01
};

NJS_MKEY_A KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_01[4] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_01
};

NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_02[7] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_02
};

NJS_MKEY_A KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_02[7] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_02
};

NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_03[7] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_03
};

NJS_MKEY_A KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_03[7] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_03
};

NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_04[7] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_04
};

NJS_MKEY_A KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_04[7] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_04
};

NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_05[7] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_05
};

NJS_MKEY_A KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_05[7] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_05
};

NJS_MDATA2 KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01[9] = {
#include "assets/stg33D/KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01.inc"
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01_fields_0(NULL, NULL) },
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01_fields_1(KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_01, NULL) },
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01_fields_2(NULL, NULL) },
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01_fields_3(NULL, KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_01) },
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01_fields_4(NULL, NULL) },
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01_fields_5(KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_02, KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_02) },
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01_fields_6(KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_03, KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_03) },
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01_fields_7(KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_04, KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_04) },
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01_fields_8(KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_05, KnucklesVsRougeLauncherWithCollisionPresetsAngleKeys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg33D/family_motion_01.inc"
    family_motion_01_fields_0(KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_01)
};

NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_06[2] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_06
};

NJS_MKEY_F KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_07[2] = {
ASSET_KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_07
};

NJS_MDATA2 KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_02[3] = {
#include "assets/stg33D/KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_02.inc"
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_02_fields_0(NULL, NULL) },
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_02_fields_1(KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_06, NULL) },
    { KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_02_fields_2(KnucklesVsRougeLauncherWithCollisionPresetsVectorKeys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg33D/family_motion_02.inc"
    family_motion_02_fields_0(KnucklesVsRougeLauncherWithCollisionPresetsMotionTracks_02)
};

Float trajectory_launcher_child_travel_limit_y =
ASSET_trajectory_launcher_child_travel_limit_y
;

NJS_VECTOR family_points_01 = {
ASSET_family_points_01
};

NJS_VECTOR family_points_02 = {
ASSET_family_points_02
};

NJS_VECTOR family_vectors = {
ASSET_family_vectors
};

Float trajectory_launcher_drift_particle_velocity_jitter =
ASSET_trajectory_launcher_drift_particle_velocity_jitter
;

Float trajectory_launcher_drift_particle_floor_y_offset =
ASSET_trajectory_launcher_drift_particle_floor_y_offset
;

Float trajectory_launcher_drift_particle_base_size =
ASSET_trajectory_launcher_drift_particle_base_size
;

Float trajectory_launcher_drift_particle_size_variation =
ASSET_trajectory_launcher_drift_particle_size_variation
;

NJS_TEXLIST *KnucklesVsRougeLauncherWithCollisionPresetsTextureListPointers[5] = {&family_texture_list_01, &family_texture_list_02, &knuckles_vs_rouge_scenery_motion_settings_texture_list, &al_fast_animated_particle_textures, NULL};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
