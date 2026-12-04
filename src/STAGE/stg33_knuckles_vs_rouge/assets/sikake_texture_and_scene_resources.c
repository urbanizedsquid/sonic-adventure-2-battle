#include "assets/stg33D/sikake_texture_and_scene_resources.inc"

/* Scenery texture names and their associated Ginja geometry. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char knuckles_vs_rouge_sikake_texture_and_sikake_02_128_name[14];
extern char knuckles_vs_rouge_sikake_texture_and_sikake_03_64_name[13];
extern char knuckles_vs_rouge_sikake_texture_and_sikake_06_64_name[13];
extern char knuckles_vs_rouge_sikake_texture_and_sikake_11_64_name[13];
extern char knuckles_vs_rouge_sikake_texture_and_sikake_17_64_name[13];
extern char knuckles_vs_rouge_sikake_texture_and_sikake_21_128_name[14];
extern NJS_TEXNAME knuckles_vs_rouge_sikake_texture_and_scene_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_positions[26];
extern NJS_VECTOR knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_normals_01[26];
extern NJS_TEX knuckles_vs_rouge_sikake_texture_and_scene_uvs_01[76];
extern GJS_ARRAY knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays[4];
extern GJS_MATERIAL knuckles_vs_rouge_sikake_texture_and_scene_materials_01[10];
extern GJS_MATERIAL knuckles_vs_rouge_sikake_texture_and_scene_materials_02[2];
extern Uint8 knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets_display_list[256];
extern Uint8 knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets[2];
extern GJS_MODEL knuckles_vs_rouge_sikake_texture_and_scene_model;
extern GJS_OBJECT knuckles_vs_rouge_sikake_texture_and_scene_object;
extern NJS_POINT3 knuckles_vs_rouge_object_meshes_01_vertex_arrays_positions[6];
extern NJS_VECTOR knuckles_vs_rouge_object_meshes_01_vertex_arrays_normals_01[6];
extern NJS_TEX knuckles_vs_rouge_sikake_texture_and_scene_uvs_02[12];
extern GJS_ARRAY knuckles_vs_rouge_object_meshes_01_vertex_arrays[4];
extern GJS_MATERIAL knuckles_vs_rouge_sikake_texture_and_scene_materials_03[10];
extern Uint8 knuckles_vs_rouge_object_meshes_01_opaque_mesh_sets_display_list[64];

char knuckles_vs_rouge_sikake_texture_and_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char knuckles_vs_rouge_sikake_texture_and_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char knuckles_vs_rouge_sikake_texture_and_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char knuckles_vs_rouge_sikake_texture_and_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char knuckles_vs_rouge_sikake_texture_and_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char knuckles_vs_rouge_sikake_texture_and_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME knuckles_vs_rouge_sikake_texture_and_scene_texture_names[6] = {
#include "assets/stg33D/knuckles_vs_rouge_sikake_texture_and_scene_texture_names.inc"
    { knuckles_vs_rouge_sikake_texture_and_scene_texture_names_fields_0(knuckles_vs_rouge_sikake_texture_and_sikake_02_128_name) },
    { knuckles_vs_rouge_sikake_texture_and_scene_texture_names_fields_1(knuckles_vs_rouge_sikake_texture_and_sikake_03_64_name) },
    { knuckles_vs_rouge_sikake_texture_and_scene_texture_names_fields_2(knuckles_vs_rouge_sikake_texture_and_sikake_06_64_name) },
    { knuckles_vs_rouge_sikake_texture_and_scene_texture_names_fields_3(knuckles_vs_rouge_sikake_texture_and_sikake_11_64_name) },
    { knuckles_vs_rouge_sikake_texture_and_scene_texture_names_fields_4(knuckles_vs_rouge_sikake_texture_and_sikake_17_64_name) },
    { knuckles_vs_rouge_sikake_texture_and_scene_texture_names_fields_5(knuckles_vs_rouge_sikake_texture_and_sikake_21_128_name) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg33D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(knuckles_vs_rouge_sikake_texture_and_scene_texture_names)
};

NJS_POINT3 knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_positions[26] = {
ASSET_knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_positions
};

NJS_VECTOR knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_normals_01[26] = {
ASSET_knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_normals_01
};

NJS_TEX knuckles_vs_rouge_sikake_texture_and_scene_uvs_01[76] = {
ASSET_knuckles_vs_rouge_sikake_texture_and_scene_uvs_01
};

GJS_ARRAY knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays.inc"
    { knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_fields_0(knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_positions) },
    { knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_fields_1(knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_normals_01) },
    { knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_fields_2(knuckles_vs_rouge_sikake_texture_and_scene_uvs_01) },
    { knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL knuckles_vs_rouge_sikake_texture_and_scene_materials_01[10] = {
ASSET_knuckles_vs_rouge_sikake_texture_and_scene_materials_01
};

GJS_MATERIAL knuckles_vs_rouge_sikake_texture_and_scene_materials_02[2] = {
ASSET_knuckles_vs_rouge_sikake_texture_and_scene_materials_02
};

Uint8 knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets_display_list
};

Uint8 knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets_display_list_01
};

GJS_MESHSET knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets[2] = {
#include "assets/stg33D/knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets.inc"
    { knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets_fields_0(knuckles_vs_rouge_sikake_texture_and_scene_materials_01, knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets_display_list) },
    { knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets_fields_1(knuckles_vs_rouge_sikake_texture_and_scene_materials_02, knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL knuckles_vs_rouge_sikake_texture_and_scene_model = {
#include "assets/stg33D/knuckles_vs_rouge_sikake_texture_and_scene_model.inc"
    knuckles_vs_rouge_sikake_texture_and_scene_model_fields_0(knuckles_vs_rouge_sikake_texture_and_scene_vertex_arrays, NULL, knuckles_vs_rouge_sikake_texture_and_scene_opaque_mesh_sets, NULL)
};

GJS_OBJECT knuckles_vs_rouge_sikake_texture_and_scene_object = {
#include "assets/stg33D/knuckles_vs_rouge_sikake_texture_and_scene_object.inc"
    knuckles_vs_rouge_sikake_texture_and_scene_object_fields_0(&knuckles_vs_rouge_sikake_texture_and_scene_model, NULL, NULL)
};

NJS_POINT3 knuckles_vs_rouge_object_meshes_01_vertex_arrays_positions[6] = {
ASSET_knuckles_vs_rouge_object_meshes_01_vertex_arrays_positions
};

NJS_VECTOR knuckles_vs_rouge_object_meshes_01_vertex_arrays_normals_01[6] = {
ASSET_knuckles_vs_rouge_object_meshes_01_vertex_arrays_normals_01
};

NJS_TEX knuckles_vs_rouge_sikake_texture_and_scene_uvs_02[12] = {
ASSET_knuckles_vs_rouge_sikake_texture_and_scene_uvs_02
};

GJS_ARRAY knuckles_vs_rouge_object_meshes_01_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_object_meshes_01_vertex_arrays.inc"
    { knuckles_vs_rouge_object_meshes_01_vertex_arrays_fields_0(knuckles_vs_rouge_object_meshes_01_vertex_arrays_positions) },
    { knuckles_vs_rouge_object_meshes_01_vertex_arrays_fields_1(knuckles_vs_rouge_object_meshes_01_vertex_arrays_normals_01) },
    { knuckles_vs_rouge_object_meshes_01_vertex_arrays_fields_2(knuckles_vs_rouge_sikake_texture_and_scene_uvs_02) },
    { knuckles_vs_rouge_object_meshes_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL knuckles_vs_rouge_sikake_texture_and_scene_materials_03[10] = {
ASSET_knuckles_vs_rouge_sikake_texture_and_scene_materials_03
};

Uint8 knuckles_vs_rouge_object_meshes_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_object_meshes_01_opaque_mesh_sets_display_list
};

#include "assets/stg33D/object_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern GJS_MESHSET knuckles_vs_rouge_object_meshes_01_opaque_mesh_sets[1];
extern GJS_MODEL knuckles_vs_rouge_object_meshes_model;
extern GJS_OBJECT knuckles_vs_rouge_object_meshes_object;
extern NJS_POINT3 knuckles_vs_rouge_object_meshes_positions[86];
extern NJS_VECTOR knuckles_vs_rouge_object_meshes_vectors[86];
extern NJS_TEX knuckles_vs_rouge_object_meshes_uvs[252];
extern GJS_ARRAY knuckles_vs_rouge_object_meshes_02_vertex_arrays[4];
extern GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_01[10];
extern GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_02[1];
extern GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_03[1];
extern GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_04[1];
extern GJS_OBJECT knuckles_vs_rouge_sikake_texture_and_scene_object;
extern GJS_ARRAY knuckles_vs_rouge_object_meshes_01_vertex_arrays[4];
extern GJS_MATERIAL knuckles_vs_rouge_sikake_texture_and_scene_materials_03[10];
extern Uint8 knuckles_vs_rouge_object_meshes_01_opaque_mesh_sets_display_list[64];

GJS_MESHSET knuckles_vs_rouge_object_meshes_01_opaque_mesh_sets[1] = {
#include "assets/stg33D/knuckles_vs_rouge_object_meshes_01_opaque_mesh_sets.inc"
    { knuckles_vs_rouge_object_meshes_01_opaque_mesh_sets_fields_0(knuckles_vs_rouge_sikake_texture_and_scene_materials_03, knuckles_vs_rouge_object_meshes_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL knuckles_vs_rouge_object_meshes_model = {
#include "assets/stg33D/knuckles_vs_rouge_object_meshes_model.inc"
    knuckles_vs_rouge_object_meshes_model_fields_0(knuckles_vs_rouge_object_meshes_01_vertex_arrays, NULL, knuckles_vs_rouge_object_meshes_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT knuckles_vs_rouge_object_meshes_object = {
#include "assets/stg33D/knuckles_vs_rouge_object_meshes_object.inc"
    knuckles_vs_rouge_object_meshes_object_fields_0(&knuckles_vs_rouge_object_meshes_model, &knuckles_vs_rouge_sikake_texture_and_scene_object, NULL)
};

NJS_POINT3 knuckles_vs_rouge_object_meshes_positions[86] = {
ASSET_knuckles_vs_rouge_object_meshes_positions
};

NJS_VECTOR knuckles_vs_rouge_object_meshes_vectors[86] = {
ASSET_knuckles_vs_rouge_object_meshes_vectors
};

NJS_TEX knuckles_vs_rouge_object_meshes_uvs[252] = {
ASSET_knuckles_vs_rouge_object_meshes_uvs
};

GJS_ARRAY knuckles_vs_rouge_object_meshes_02_vertex_arrays[4] = {
#include "assets/stg33D/knuckles_vs_rouge_object_meshes_02_vertex_arrays.inc"
    { knuckles_vs_rouge_object_meshes_02_vertex_arrays_fields_0(knuckles_vs_rouge_object_meshes_positions) },
    { knuckles_vs_rouge_object_meshes_02_vertex_arrays_fields_1(knuckles_vs_rouge_object_meshes_vectors) },
    { knuckles_vs_rouge_object_meshes_02_vertex_arrays_fields_2(knuckles_vs_rouge_object_meshes_uvs) },
    { knuckles_vs_rouge_object_meshes_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_01[10] = {
ASSET_knuckles_vs_rouge_object_meshes_materials_01
};

GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_02[1] = {
ASSET_knuckles_vs_rouge_object_meshes_materials_02
};

GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_03[1] = {
ASSET_knuckles_vs_rouge_object_meshes_materials_03
};

GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_04[1] = {
ASSET_knuckles_vs_rouge_object_meshes_materials_04
};

/* Object model records after the published mesh bank. */

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern GJS_OBJECT knuckles_vs_rouge_object_meshes_object;
extern GJS_ARRAY knuckles_vs_rouge_object_meshes_02_vertex_arrays[4];
extern GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_01[10];
extern GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_02[1];
extern GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_03[1];
extern GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_04[1];
extern GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_05[1];
extern Uint8 knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list[320];
extern Uint8 knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_01[352];
extern Uint8 knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_02[32];
extern Uint8 knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_03[64];
extern Uint8 knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_04[320];
extern GJS_MESHSET knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets[5];
extern GJS_MODEL knuckles_vs_rouge_object_meshes_model_01;

extern NJS_MATERIAL knuckles_vs_rouge_object_meshes_03_materials[1];
extern Sint16 knuckles_vs_rouge_object_meshes_model_02_mesh_sets_polygon_indices[24];
extern NJS_MESHSET_GC24 knuckles_vs_rouge_object_meshes_model_02_mesh_sets;
extern NJS_POINT3 knuckles_vs_rouge_object_meshes_03_positions[8];
extern NJS_VECTOR knuckles_vs_rouge_object_meshes_03_normals[8];
extern NJS_MODEL knuckles_vs_rouge_object_meshes_model_02;

extern Float spring_player_platform_rider_y_offset_character_0;
extern Float spring_player_platform_rider_y_offset_character_1;
extern Float spring_player_platform_rider_y_offset_character_4;
extern Float spring_player_platform_rider_y_offset_character_5;
extern Float spring_player_platform_rider_y_offset_character_7;
extern Float spring_player_platform_rider_y_offset_character_6;
extern Float spring_player_platform_rider_y_offset_character_8;
extern Float spring_player_platform_rider_y_offset_character_12;
extern Float spring_player_platform_rider_y_offset_character_15;
extern Float spring_player_platform_rider_y_offset_character_16;
extern Float spring_player_platform_rider_y_offset_character_14;
extern Float spring_player_platform_rider_y_offset_character_13;

GJS_MATERIAL knuckles_vs_rouge_object_meshes_materials_05[1] = {
ASSET_knuckles_vs_rouge_object_meshes_materials_05
};

Uint8 knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list
};

Uint8 knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_01
};

Uint8 knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_02
};

Uint8 knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_03
};

Uint8 knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_04
};

GJS_MESHSET knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets[5] = {
#include "assets/stg33D/knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets.inc"
    { knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_fields_0(knuckles_vs_rouge_object_meshes_materials_01, knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list) },
    { knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_fields_1(knuckles_vs_rouge_object_meshes_materials_02, knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_01) },
    { knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_fields_2(knuckles_vs_rouge_object_meshes_materials_03, knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_02) },
    { knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_fields_3(knuckles_vs_rouge_object_meshes_materials_04, knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_03) },
    { knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_fields_4(knuckles_vs_rouge_object_meshes_materials_05, knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL knuckles_vs_rouge_object_meshes_model_01 = {
#include "assets/stg33D/knuckles_vs_rouge_object_meshes_model_01.inc"
    knuckles_vs_rouge_object_meshes_model_01_fields_0(knuckles_vs_rouge_object_meshes_02_vertex_arrays, NULL, knuckles_vs_rouge_object_meshes_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg33D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&knuckles_vs_rouge_object_meshes_model_01, &knuckles_vs_rouge_object_meshes_object, NULL)
};

NJS_MATERIAL knuckles_vs_rouge_object_meshes_03_materials[1] = {
ASSET_knuckles_vs_rouge_object_meshes_03_materials
};

Sint16 knuckles_vs_rouge_object_meshes_model_02_mesh_sets_polygon_indices[24] = {
ASSET_knuckles_vs_rouge_object_meshes_model_02_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 knuckles_vs_rouge_object_meshes_model_02_mesh_sets = {
#include "assets/stg33D/knuckles_vs_rouge_object_meshes_model_02_mesh_sets.inc"
    knuckles_vs_rouge_object_meshes_model_02_mesh_sets_fields_0(knuckles_vs_rouge_object_meshes_model_02_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 knuckles_vs_rouge_object_meshes_03_positions[8] = {
ASSET_knuckles_vs_rouge_object_meshes_03_positions
};

NJS_VECTOR knuckles_vs_rouge_object_meshes_03_normals[8] = {
ASSET_knuckles_vs_rouge_object_meshes_03_normals
};

NJS_MODEL knuckles_vs_rouge_object_meshes_model_02 = {
#include "assets/stg33D/knuckles_vs_rouge_object_meshes_model_02.inc"
    knuckles_vs_rouge_object_meshes_model_02_fields_0(knuckles_vs_rouge_object_meshes_03_positions, knuckles_vs_rouge_object_meshes_03_normals, (NJS_MESHSET*)&knuckles_vs_rouge_object_meshes_model_02_mesh_sets, knuckles_vs_rouge_object_meshes_03_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg33D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&knuckles_vs_rouge_object_meshes_model_02, NULL, NULL)
};

Float spring_player_platform_rider_y_offset_character_0 =
ASSET_spring_player_platform_rider_y_offset_character_0
;

Float spring_player_platform_rider_y_offset_character_1 =
ASSET_spring_player_platform_rider_y_offset_character_1
;

Float spring_player_platform_rider_y_offset_character_4 =
ASSET_spring_player_platform_rider_y_offset_character_4
;

Float spring_player_platform_rider_y_offset_character_5 =
ASSET_spring_player_platform_rider_y_offset_character_5
;

Float spring_player_platform_rider_y_offset_character_7 =
ASSET_spring_player_platform_rider_y_offset_character_7
;

Float spring_player_platform_rider_y_offset_character_6 =
ASSET_spring_player_platform_rider_y_offset_character_6
;

Float spring_player_platform_rider_y_offset_character_8 =
ASSET_spring_player_platform_rider_y_offset_character_8
;

Float spring_player_platform_rider_y_offset_character_12 =
ASSET_spring_player_platform_rider_y_offset_character_12
;

Float spring_player_platform_rider_y_offset_character_15 =
ASSET_spring_player_platform_rider_y_offset_character_15
;

Float spring_player_platform_rider_y_offset_character_16 =
ASSET_spring_player_platform_rider_y_offset_character_16
;

Float spring_player_platform_rider_y_offset_character_14 =
ASSET_spring_player_platform_rider_y_offset_character_14
;

Float spring_player_platform_rider_y_offset_character_13 =
ASSET_spring_player_platform_rider_y_offset_character_13
;

#include <common/spring_player_platform.h>

NJS_TEXLIST *knuckles_vs_rouge_object_meshes_texture_list_table[2] = {
#include "assets/stg33D/knuckles_vs_rouge_object_meshes_texture_list_table.inc"
    knuckles_vs_rouge_object_meshes_texture_list_table_fields_0(&spring_player_platform_texture_list),
};

SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/stg33D/spring_player_platform_word_values.inc"
    { spring_player_platform_word_values_fields_0(&spring_player_platform_texture_list, NULL) },
    { spring_player_platform_word_values_fields_1(&spring_player_platform_texture_list, NULL) },
    { spring_player_platform_word_values_fields_2(&spring_player_platform_texture_list, NULL) },
};

CCL_INFO spring_player_platform_collision_shapes = {
ASSET_spring_player_platform_collision_shapes
};

f32 spring_player_platform_max_vertical_speed =
ASSET_spring_player_platform_max_vertical_speed
;

f32 spring_player_platform_vertical_acceleration_scale =
ASSET_spring_player_platform_vertical_acceleration_scale
;
