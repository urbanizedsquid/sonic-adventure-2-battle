#include "assets/stg24D/render_objects.inc"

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
extern NJS_VECTOR eternal_engine_render_objects_vectors_1[52];
extern NJS_TEX eternal_engine_render_objects_textures_1[153];
extern GJS_ARRAY eternal_engine_render_objects_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_render_objects_geometry_materials_1[10];
extern GJS_MATERIAL eternal_engine_render_objects_geometry_materials_2[1];
extern Uint8 eternal_engine_render_objects_geometry_meshes_1_1_display_list[64];
extern Uint8 eternal_engine_render_objects_geometry_meshes_1_2_display_list[608];
extern GJS_MESHSET eternal_engine_render_objects_geometry_meshes_1[2];
extern GJS_MODEL eternal_engine_render_objects_geometry_object_model;
extern GJS_OBJECT eternal_engine_render_objects_geometry_object;
extern NJS_POINT3 eternal_engine_render_objects_points[71];
extern NJS_VECTOR eternal_engine_render_objects_vectors_2[71];
extern NJS_TEX eternal_engine_render_objects_textures_2[181];
extern GJS_ARRAY eternal_engine_render_objects_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_render_objects_geometry_materials_3[10];
extern GJS_MATERIAL eternal_engine_render_objects_geometry_materials_4[1];
extern GJS_MATERIAL eternal_engine_render_objects_geometry_materials_5[1];
extern GJS_MATERIAL eternal_engine_render_objects_geometry_materials_6[1];
extern GJS_MATERIAL eternal_engine_render_objects_geometry_materials_7[1];
extern GJS_MATERIAL eternal_engine_render_objects_geometry_materials_8[1];
extern Uint8 eternal_engine_render_objects_geometry_meshes_2_1_display_list[160];
extern Uint8 eternal_engine_render_objects_geometry_meshes_2_2_display_list[192];
extern Uint8 eternal_engine_render_objects_geometry_meshes_2_3_display_list[256];
extern Uint8 eternal_engine_render_objects_geometry_meshes_2_4_display_list[64];
extern Uint8 eternal_engine_render_objects_geometry_meshes_2_5_display_list[160];
extern Uint8 eternal_engine_render_objects_geometry_meshes_2_6_display_list[32];
extern GJS_MESHSET eternal_engine_render_objects_geometry_meshes_2[6];
extern GJS_MATERIAL eternal_engine_render_objects_geometry_materials_9[9];
extern Uint8 eternal_engine_render_objects_geometry_meshes_3_1_display_list[32];
extern GJS_MESHSET eternal_engine_render_objects_geometry_meshes_3[1];
extern GJS_MODEL eternal_engine_render_objects_geometry_model_2;
extern NJS_POINT3 cannons_core_eggman_sikake_prop_models_positions[52];

NJS_VECTOR eternal_engine_render_objects_vectors_1[52] = {
ASSET_eternal_engine_render_objects_vectors_1
};

NJS_TEX eternal_engine_render_objects_textures_1[153] = {
ASSET_eternal_engine_render_objects_textures_1
};

GJS_ARRAY eternal_engine_render_objects_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg24D/eternal/engine_render_objects_geometry_object_model_vertex_arrays.inc"
    engine_render_objects_geometry_object_model_vertex_arrays_fields_0(cannons_core_eggman_sikake_prop_models_positions, eternal_engine_render_objects_vectors_1, eternal_engine_render_objects_textures_1),
};

GJS_MATERIAL eternal_engine_render_objects_geometry_materials_1[10] = {
ASSET_eternal_engine_render_objects_geometry_materials_1
};

GJS_MATERIAL eternal_engine_render_objects_geometry_materials_2[1] = {
ASSET_eternal_engine_render_objects_geometry_materials_2
};

Uint8 eternal_engine_render_objects_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_render_objects_geometry_meshes_1_1_display_list
};

Uint8 eternal_engine_render_objects_geometry_meshes_1_2_display_list[608] __attribute__((aligned(32))) = {
ASSET_eternal_engine_render_objects_geometry_meshes_1_2_display_list
};

GJS_MESHSET eternal_engine_render_objects_geometry_meshes_1[2] = {
#include "assets/stg24D/eternal_engine_render_objects_geometry_meshes_1.inc"
    { eternal_engine_render_objects_geometry_meshes_1_fields_0(eternal_engine_render_objects_geometry_materials_1, eternal_engine_render_objects_geometry_meshes_1_1_display_list) },
    { eternal_engine_render_objects_geometry_meshes_1_fields_1(eternal_engine_render_objects_geometry_materials_2, eternal_engine_render_objects_geometry_meshes_1_2_display_list) },
};

GJS_MODEL eternal_engine_render_objects_geometry_object_model = {
#include "assets/stg24D/eternal_engine_render_objects_geometry_object_model.inc"
    eternal_engine_render_objects_geometry_object_model_fields_0(eternal_engine_render_objects_geometry_object_model_vertex_arrays, NULL, eternal_engine_render_objects_geometry_meshes_1, NULL)
};

GJS_OBJECT eternal_engine_render_objects_geometry_object = {
#include "assets/stg24D/eternal_engine_render_objects_geometry_object.inc"
    eternal_engine_render_objects_geometry_object_fields_0(&eternal_engine_render_objects_geometry_object_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_render_objects_points[71] = {
ASSET_eternal_engine_render_objects_points
};

NJS_VECTOR eternal_engine_render_objects_vectors_2[71] = {
ASSET_eternal_engine_render_objects_vectors_2
};

NJS_TEX eternal_engine_render_objects_textures_2[181] = {
ASSET_eternal_engine_render_objects_textures_2
};

GJS_ARRAY eternal_engine_render_objects_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg24D/eternal/engine_render_objects_geometry_model_2_vertex_arrays.inc"
    engine_render_objects_geometry_model_2_vertex_arrays_fields_0(eternal_engine_render_objects_points, eternal_engine_render_objects_vectors_2, eternal_engine_render_objects_textures_2),
};

GJS_MATERIAL eternal_engine_render_objects_geometry_materials_3[10] = {
ASSET_eternal_engine_render_objects_geometry_materials_3
};

GJS_MATERIAL eternal_engine_render_objects_geometry_materials_4[1] = {
ASSET_eternal_engine_render_objects_geometry_materials_4
};

GJS_MATERIAL eternal_engine_render_objects_geometry_materials_5[1] = {
ASSET_eternal_engine_render_objects_geometry_materials_5
};

GJS_MATERIAL eternal_engine_render_objects_geometry_materials_6[1] = {
ASSET_eternal_engine_render_objects_geometry_materials_6
};

GJS_MATERIAL eternal_engine_render_objects_geometry_materials_7[1] = {
ASSET_eternal_engine_render_objects_geometry_materials_7
};

GJS_MATERIAL eternal_engine_render_objects_geometry_materials_8[1] = {
ASSET_eternal_engine_render_objects_geometry_materials_8
};

Uint8 eternal_engine_render_objects_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_render_objects_geometry_meshes_2_1_display_list
};

Uint8 eternal_engine_render_objects_geometry_meshes_2_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_eternal_engine_render_objects_geometry_meshes_2_2_display_list
};

Uint8 eternal_engine_render_objects_geometry_meshes_2_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_eternal_engine_render_objects_geometry_meshes_2_3_display_list
};

Uint8 eternal_engine_render_objects_geometry_meshes_2_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_render_objects_geometry_meshes_2_4_display_list
};

Uint8 eternal_engine_render_objects_geometry_meshes_2_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_render_objects_geometry_meshes_2_5_display_list
};

Uint8 eternal_engine_render_objects_geometry_meshes_2_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_render_objects_geometry_meshes_2_6_display_list
};

GJS_MESHSET eternal_engine_render_objects_geometry_meshes_2[6] = {
#include "assets/stg24D/eternal_engine_render_objects_geometry_meshes_2.inc"
    { eternal_engine_render_objects_geometry_meshes_2_fields_0(eternal_engine_render_objects_geometry_materials_3, eternal_engine_render_objects_geometry_meshes_2_1_display_list) },
    { eternal_engine_render_objects_geometry_meshes_2_fields_1(eternal_engine_render_objects_geometry_materials_4, eternal_engine_render_objects_geometry_meshes_2_2_display_list) },
    { eternal_engine_render_objects_geometry_meshes_2_fields_2(eternal_engine_render_objects_geometry_materials_5, eternal_engine_render_objects_geometry_meshes_2_3_display_list) },
    { eternal_engine_render_objects_geometry_meshes_2_fields_3(eternal_engine_render_objects_geometry_materials_6, eternal_engine_render_objects_geometry_meshes_2_4_display_list) },
    { eternal_engine_render_objects_geometry_meshes_2_fields_4(eternal_engine_render_objects_geometry_materials_7, eternal_engine_render_objects_geometry_meshes_2_5_display_list) },
    { eternal_engine_render_objects_geometry_meshes_2_fields_5(eternal_engine_render_objects_geometry_materials_8, eternal_engine_render_objects_geometry_meshes_2_6_display_list) },
};

GJS_MATERIAL eternal_engine_render_objects_geometry_materials_9[9] = {
ASSET_eternal_engine_render_objects_geometry_materials_9
};

Uint8 eternal_engine_render_objects_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_render_objects_geometry_meshes_3_1_display_list
};

GJS_MESHSET eternal_engine_render_objects_geometry_meshes_3[1] = {
#include "assets/stg24D/eternal_engine_render_objects_geometry_meshes_3.inc"
    { eternal_engine_render_objects_geometry_meshes_3_fields_0(eternal_engine_render_objects_geometry_materials_9, eternal_engine_render_objects_geometry_meshes_3_1_display_list) },
};

GJS_MODEL eternal_engine_render_objects_geometry_model_2 = {
#include "assets/stg24D/eternal_engine_render_objects_geometry_model_2.inc"
    eternal_engine_render_objects_geometry_model_2_fields_0(eternal_engine_render_objects_geometry_model_2_vertex_arrays, NULL, eternal_engine_render_objects_geometry_meshes_2, eternal_engine_render_objects_geometry_meshes_3)
};

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"


extern GJS_OBJECT eternal_engine_render_objects_geometry_object;
extern GJS_MODEL eternal_engine_render_objects_geometry_model_2;
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg24D/r/otating_pickup_object.inc"
    otating_pickup_object_fields_0(&eternal_engine_render_objects_geometry_model_2, &eternal_engine_render_objects_geometry_object)
};

NJS_TEXLIST *eternal_engine_render_objects_texture_lists[3] = {
#include "assets/stg24D/eternal_engine_render_objects_texture_lists.inc"
    eternal_engine_render_objects_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg24D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg24D/rotating_pickup_word_values_02.inc"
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
