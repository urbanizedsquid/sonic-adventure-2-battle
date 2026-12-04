#ifndef SIKAKE_12_13_16_MODELS_BOUND_RUNTIME
#define cannons_core_knuckles_sikake_12_13_16_models_sikake_01_128_texture_name stg52_sikake_01_128_name_02
#define cannons_core_knuckles_sikake_12_13_16_models_sikake_02_128_texture_name stg52_sikake_02_128_name_03
#define cannons_core_knuckles_sikake_12_13_16_models_sikake_03_64_texture_name stg52_sikake_03_64_name_02
#define cannons_core_knuckles_sikake_12_13_16_models_sikake_04_64_texture_name stg52_sikake_04_64_name
#define cannons_core_knuckles_sikake_12_13_16_models_sikake_12_64_texture_name stg52_sikake_12_64_name
#define cannons_core_knuckles_sikake_12_13_16_models_sikake_13_64_texture_name stg52_sikake_13_64_name
#define cannons_core_knuckles_sikake_12_13_16_models_sikake_16_64_texture_name stg52_sikake_16_64_name
#define cannons_core_knuckles_sikake_12_13_16_models_texture_names_01 stg52_sikake_12_13_16_models_pointer_table
#define cannons_core_knuckles_sikake_12_13_16_models_polygons_01 downtown_race_sikake_12_13_16_models_polygons_01
#define cannons_core_knuckles_sikake_12_13_16_models_vertices_01 downtown_race_sikake_12_13_16_models_vertices_01
#define cannons_core_knuckles_sikake_12_13_16_models_model downtown_race_sikake_12_13_16_models_model
#define cannons_core_knuckles_sikake_12_13_16_models_object downtown_race_sikake_12_13_16_models_object
#define cannons_core_knuckles_sikake_12_13_16_models_polygons_02 downtown_race_sikake_12_13_16_models_polygons_02
#define cannons_core_knuckles_sikake_12_13_16_models_vertices_02 downtown_race_sikake_12_13_16_models_vertices_02
#define cannons_core_knuckles_sikake_12_13_16_models_model_02 downtown_race_sikake_12_13_16_models_model_02
#define cannons_core_knuckles_sikake_12_13_16_models_texture_names_02 downtown_race_sikake_12_13_16_models_texture_names_02
#define cannons_core_knuckles_sikake_12_13_16_models_polygons_03 downtown_race_sikake_12_13_16_models_polygons_03
#define cannons_core_knuckles_sikake_12_13_16_models_model_03 downtown_race_sikake_12_13_16_models_model_03
#define cannons_core_eggman_sikake_prop_models_positions short_city_2p_render_objects_01_vertex_arrays_positions
#else
#include "assets/stg52D/render_objects.inc"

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
extern NJS_VECTOR short_city_2p_render_objects_01_vertex_arrays_normals_01[52];
extern NJS_TEX short_city_2p_render_objects_01_vertex_arrays_uvs_02[153];
extern GJS_ARRAY short_city_2p_render_objects_01_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_render_objects_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL short_city_2p_render_objects_01_opaque_mesh_sets_mesh_materials_01[1];
extern Uint8 short_city_2p_render_objects_01_opaque_mesh_sets_display_list[64];
extern Uint8 short_city_2p_render_objects_01_opaque_mesh_sets_display_list_01[608];
extern GJS_MESHSET short_city_2p_render_objects_01_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_render_objects_model;
extern GJS_OBJECT short_city_2p_render_objects_object;
extern NJS_POINT3 short_city_2p_render_objects_02_vertex_arrays_positions[71];
extern NJS_VECTOR short_city_2p_render_objects_02_vertex_arrays_normals_01[71];
extern NJS_TEX short_city_2p_render_objects_02_vertex_arrays_uvs_02[181];
extern GJS_ARRAY short_city_2p_render_objects_02_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_03[1];
extern GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_04[1];
extern GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_05[1];
extern Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list[160];
extern Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list_01[192];
extern Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list_02[256];
extern Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list_03[64];
extern Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list_04[160];
extern Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list_05[32];
extern GJS_MESHSET short_city_2p_render_objects_02_opaque_mesh_sets[6];
extern GJS_MATERIAL short_city_2p_render_objects_02_transparent_mesh_sets_mesh_materials[9];
extern Uint8 short_city_2p_render_objects_02_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET short_city_2p_render_objects_02_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_render_objects_model_01;
extern NJS_POINT3 short_city_2p_render_objects_01_vertex_arrays_positions[52];

NJS_VECTOR short_city_2p_render_objects_01_vertex_arrays_normals_01[52] = {
ASSET_short_city_2p_render_objects_01_vertex_arrays_normals_01
};

NJS_TEX short_city_2p_render_objects_01_vertex_arrays_uvs_02[153] = {
ASSET_short_city_2p_render_objects_01_vertex_arrays_uvs_02
};

GJS_ARRAY short_city_2p_render_objects_01_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_render_objects_01_vertex_arrays.inc"
    { short_city_2p_render_objects_01_vertex_arrays_fields_0(short_city_2p_render_objects_01_vertex_arrays_positions) },
    { short_city_2p_render_objects_01_vertex_arrays_fields_1(short_city_2p_render_objects_01_vertex_arrays_normals_01) },
    { short_city_2p_render_objects_01_vertex_arrays_fields_2(short_city_2p_render_objects_01_vertex_arrays_uvs_02) },
    { short_city_2p_render_objects_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_render_objects_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_city_2p_render_objects_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_city_2p_render_objects_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_city_2p_render_objects_01_opaque_mesh_sets_mesh_materials_01
};

Uint8 short_city_2p_render_objects_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_render_objects_01_opaque_mesh_sets_display_list
};

Uint8 short_city_2p_render_objects_01_opaque_mesh_sets_display_list_01[608] __attribute__((aligned(32))) = {
ASSET_short_city_2p_render_objects_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_city_2p_render_objects_01_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_render_objects_01_opaque_mesh_sets.inc"
    { short_city_2p_render_objects_01_opaque_mesh_sets_fields_0(short_city_2p_render_objects_01_opaque_mesh_sets_mesh_materials, short_city_2p_render_objects_01_opaque_mesh_sets_display_list) },
    { short_city_2p_render_objects_01_opaque_mesh_sets_fields_1(short_city_2p_render_objects_01_opaque_mesh_sets_mesh_materials_01, short_city_2p_render_objects_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_city_2p_render_objects_model = {
#include "assets/stg52D/short_city_2p_render_objects_model.inc"
    short_city_2p_render_objects_model_fields_0(short_city_2p_render_objects_01_vertex_arrays, NULL, short_city_2p_render_objects_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_render_objects_object = {
#include "assets/stg52D/short_city_2p_render_objects_object.inc"
    short_city_2p_render_objects_object_fields_0(&short_city_2p_render_objects_model, NULL, NULL)
};

NJS_POINT3 short_city_2p_render_objects_02_vertex_arrays_positions[71] = {
ASSET_short_city_2p_render_objects_02_vertex_arrays_positions
};

NJS_VECTOR short_city_2p_render_objects_02_vertex_arrays_normals_01[71] = {
ASSET_short_city_2p_render_objects_02_vertex_arrays_normals_01
};

NJS_TEX short_city_2p_render_objects_02_vertex_arrays_uvs_02[181] = {
ASSET_short_city_2p_render_objects_02_vertex_arrays_uvs_02
};

GJS_ARRAY short_city_2p_render_objects_02_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_render_objects_02_vertex_arrays.inc"
    { short_city_2p_render_objects_02_vertex_arrays_fields_0(short_city_2p_render_objects_02_vertex_arrays_positions) },
    { short_city_2p_render_objects_02_vertex_arrays_fields_1(short_city_2p_render_objects_02_vertex_arrays_normals_01) },
    { short_city_2p_render_objects_02_vertex_arrays_fields_2(short_city_2p_render_objects_02_vertex_arrays_uvs_02) },
    { short_city_2p_render_objects_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_04
};

GJS_MATERIAL short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_05
};

Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_display_list
};

Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_display_list_01
};

Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list_02[256] __attribute__((aligned(32))) = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_display_list_02
};

Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_display_list_03
};

Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_display_list_04
};

Uint8 short_city_2p_render_objects_02_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_render_objects_02_opaque_mesh_sets_display_list_05
};

GJS_MESHSET short_city_2p_render_objects_02_opaque_mesh_sets[6] = {
#include "assets/stg52D/short_city_2p_render_objects_02_opaque_mesh_sets.inc"
    { short_city_2p_render_objects_02_opaque_mesh_sets_fields_0(short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials, short_city_2p_render_objects_02_opaque_mesh_sets_display_list) },
    { short_city_2p_render_objects_02_opaque_mesh_sets_fields_1(short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_01, short_city_2p_render_objects_02_opaque_mesh_sets_display_list_01) },
    { short_city_2p_render_objects_02_opaque_mesh_sets_fields_2(short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_02, short_city_2p_render_objects_02_opaque_mesh_sets_display_list_02) },
    { short_city_2p_render_objects_02_opaque_mesh_sets_fields_3(short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_03, short_city_2p_render_objects_02_opaque_mesh_sets_display_list_03) },
    { short_city_2p_render_objects_02_opaque_mesh_sets_fields_4(short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_04, short_city_2p_render_objects_02_opaque_mesh_sets_display_list_04) },
    { short_city_2p_render_objects_02_opaque_mesh_sets_fields_5(short_city_2p_render_objects_02_opaque_mesh_sets_mesh_materials_05, short_city_2p_render_objects_02_opaque_mesh_sets_display_list_05) },
};

GJS_MATERIAL short_city_2p_render_objects_02_transparent_mesh_sets_mesh_materials[9] = {
ASSET_short_city_2p_render_objects_02_transparent_mesh_sets_mesh_materials
};

Uint8 short_city_2p_render_objects_02_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_render_objects_02_transparent_mesh_sets_display_list
};

GJS_MESHSET short_city_2p_render_objects_02_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_render_objects_02_transparent_mesh_sets.inc"
    { short_city_2p_render_objects_02_transparent_mesh_sets_fields_0(short_city_2p_render_objects_02_transparent_mesh_sets_mesh_materials, short_city_2p_render_objects_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL short_city_2p_render_objects_model_01 = {
#include "assets/stg52D/short_city_2p_render_objects_model_01.inc"
    short_city_2p_render_objects_model_01_fields_0(short_city_2p_render_objects_02_vertex_arrays, NULL, short_city_2p_render_objects_02_opaque_mesh_sets, short_city_2p_render_objects_02_transparent_mesh_sets)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"


extern GJS_OBJECT short_city_2p_render_objects_object;
extern GJS_MODEL short_city_2p_render_objects_model_01;
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg52D/rota/ting_pickup_object.inc"
    ting_pickup_object_fields_0(&short_city_2p_render_objects_model_01, &short_city_2p_render_objects_object)
};

NJS_TEXLIST *short_city_2p_render_objects_texture_list_table[3] = {
#include "assets/stg52D/short_city_2p_render_objects_texture_list_table.inc"
    short_city_2p_render_objects_texture_list_table_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg52D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg52D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};

char *HINT_MESSAGES[3] = { NULL, NULL, NULL };

char HINT_TIMER_TASK_NAME[17] __attribute__((aligned(4))) = "SearchBoxManExec";

char HINT_MESSAGE_TASK_NAME[14] __attribute__((aligned(4))) = "PauseHintExec";

char rotating_pickup_no_text_name[7] __attribute__((aligned(4))) = "NoText";
#endif
