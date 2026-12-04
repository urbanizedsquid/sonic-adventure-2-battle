#include "assets/boss_bigfootD/f009_texture_bindings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

char big_foot_sikake_02_128_label_5[] __attribute__((aligned(4))) = "sikake_02_128";
char Sikake0364TextureName[] __attribute__((aligned(4))) = "sikake_03_64";
char big_foot_sikake_06_64_label_4[] __attribute__((aligned(4))) = "sikake_06_64";
char Sikake1164TextureName[] __attribute__((aligned(4))) = "sikake_11_64";
char Sikake1764TextureName[] __attribute__((aligned(4))) = "sikake_17_64";
char big_foot_sikake_21_128_label_3[] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME big_foot_f009_texture_bindings_texture_names[6] = {
#include "assets/boss_bigfootD/big_foot_f009_texture_bindings_texture_names.inc"
    { big_foot_f009_texture_bindings_texture_names_fields_0(big_foot_sikake_02_128_label_5) },
    { big_foot_f009_texture_bindings_texture_names_fields_1(Sikake0364TextureName) },
    { big_foot_f009_texture_bindings_texture_names_fields_2(big_foot_sikake_06_64_label_4) },
    { big_foot_f009_texture_bindings_texture_names_fields_3(Sikake1164TextureName) },
    { big_foot_f009_texture_bindings_texture_names_fields_4(Sikake1764TextureName) },
    { big_foot_f009_texture_bindings_texture_names_fields_5(big_foot_sikake_21_128_label_3) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/boss_bigfootD/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(big_foot_f009_texture_bindings_texture_names)
};

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

NJS_POINT3 big_foot_f009_texture_bindings_points_1[26] = {
ASSET_big_foot_f009_texture_bindings_points_1
};

NJS_VECTOR big_foot_texture_bindings_vectors_1[26] = {
ASSET_big_foot_texture_bindings_vectors_1
};

NJS_TEX big_foot_f009_texture_bindings_textures_1[76] = {
ASSET_big_foot_f009_texture_bindings_textures_1
};

GJS_ARRAY big_foot_f009_texture_bindings_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot/f009_texture_bindings_geometry_object_1_model_vertex_arrays.inc"
    f009_texture_bindings_geometry_object_1_model_vertex_arrays_fields_0(big_foot_f009_texture_bindings_points_1, big_foot_texture_bindings_vectors_1, big_foot_f009_texture_bindings_textures_1),
};

GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_1[10] = {
ASSET_big_foot_f009_texture_bindings_geometry_materials_1
};

GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_2[2] = {
ASSET_big_foot_f009_texture_bindings_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 big_foot_f009_texture_bindings_geometry_meshes_1_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_big_foot_f009_texture_bindings_geometry_meshes_1_1_display_list
};

Uint8 big_foot_f009_texture_bindings_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_f009_texture_bindings_geometry_meshes_1_2_display_list
};

GJS_MESHSET big_foot_f009_texture_bindings_geometry_meshes_1[2] = {
#include "assets/boss_bigfootD/big_foot_f009_texture_bindings_geometry_meshes_1.inc"
    { big_foot_f009_texture_bindings_geometry_meshes_1_fields_0(big_foot_f009_texture_bindings_geometry_materials_1, big_foot_f009_texture_bindings_geometry_meshes_1_1_display_list) },
    { big_foot_f009_texture_bindings_geometry_meshes_1_fields_1(big_foot_f009_texture_bindings_geometry_materials_2, big_foot_f009_texture_bindings_geometry_meshes_1_2_display_list) },
};

GJS_MODEL big_foot_f009_texture_bindings_geometry_object_1_model = {
#include "assets/boss_bigfootD/big_foot_f009_texture_bindings_geometry_object_1_model.inc"
    big_foot_f009_texture_bindings_geometry_object_1_model_fields_0(big_foot_f009_texture_bindings_geometry_object_1_model_vertex_arrays, NULL, big_foot_f009_texture_bindings_geometry_meshes_1, NULL)
};

GJS_OBJECT big_foot_f009_texture_bindings_geometry_object_1 = {
#include "assets/boss_bigfootD/big_foot_f009_texture_bindings_geometry_object_1.inc"
    big_foot_f009_texture_bindings_geometry_object_1_fields_0(&big_foot_f009_texture_bindings_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 big_foot_f009_texture_bindings_points_2[6] = {
ASSET_big_foot_f009_texture_bindings_points_2
};

NJS_VECTOR big_foot_texture_bindings_vectors_2[6] = {
ASSET_big_foot_texture_bindings_vectors_2
};

NJS_TEX big_foot_f009_texture_bindings_textures_2[12] = {
ASSET_big_foot_f009_texture_bindings_textures_2
};

GJS_ARRAY big_foot_f009_texture_bindings_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot/f009_texture_bindings_geometry_object_2_model_vertex_arrays.inc"
    f009_texture_bindings_geometry_object_2_model_vertex_arrays_fields_0(big_foot_f009_texture_bindings_points_2, big_foot_texture_bindings_vectors_2, big_foot_f009_texture_bindings_textures_2),
};

GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_3[10] = {
ASSET_big_foot_f009_texture_bindings_geometry_materials_3
};

Uint8 big_foot_f009_texture_bindings_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_f009_texture_bindings_geometry_meshes_2_1_display_list
};

GJS_MESHSET big_foot_f009_texture_bindings_geometry_meshes_2[1] = {
#include "assets/boss_bigfootD/big_foot_f009_texture_bindings_geometry_meshes_2.inc"
    { big_foot_f009_texture_bindings_geometry_meshes_2_fields_0(big_foot_f009_texture_bindings_geometry_materials_3, big_foot_f009_texture_bindings_geometry_meshes_2_1_display_list) },
};

GJS_MODEL big_foot_f009_texture_bindings_geometry_object_2_model = {
#include "assets/boss_bigfootD/big_foot_f009_texture_bindings_geometry_object_2_model.inc"
    big_foot_f009_texture_bindings_geometry_object_2_model_fields_0(big_foot_f009_texture_bindings_geometry_object_2_model_vertex_arrays, NULL, big_foot_f009_texture_bindings_geometry_meshes_2, NULL)
};

GJS_OBJECT big_foot_f009_texture_bindings_geometry_object_2 = {
#include "assets/boss_bigfootD/big_foot_f009_texture_bindings_geometry_object_2.inc"
    big_foot_f009_texture_bindings_geometry_object_2_fields_0(&big_foot_f009_texture_bindings_geometry_object_2_model, &big_foot_f009_texture_bindings_geometry_object_1, NULL)
};

NJS_POINT3 big_foot_f009_texture_bindings_points_3[86] = {
ASSET_big_foot_f009_texture_bindings_points_3
};

NJS_VECTOR big_foot_texture_bindings_vectors_3[86] = {
ASSET_big_foot_texture_bindings_vectors_3
};

NJS_TEX big_foot_f009_texture_bindings_textures_3[252] = {
ASSET_big_foot_f009_texture_bindings_textures_3
};

GJS_ARRAY big_foot_spring_head_and_collision_models_geometry_model_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_spring/head_and_collision_models_geometry_model_vertex_arrays.inc"
    head_and_collision_models_geometry_model_vertex_arrays_fields_0(big_foot_f009_texture_bindings_points_3, big_foot_texture_bindings_vectors_3, big_foot_f009_texture_bindings_textures_3),
};

GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_4[10] = {
ASSET_big_foot_f009_texture_bindings_geometry_materials_4
};

GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_5[1] = {
ASSET_big_foot_f009_texture_bindings_geometry_materials_5
};

GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_6[1] = {
ASSET_big_foot_f009_texture_bindings_geometry_materials_6
};

GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_7[1] = {
ASSET_big_foot_f009_texture_bindings_geometry_materials_7
};

GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_8[1] = {
ASSET_big_foot_f009_texture_bindings_geometry_materials_8
};

Uint8 big_foot_spring_head_and_collision_models_geometry_meshes_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_and_collision_models_geometry_meshes_1_display_list
};

Uint8 big_foot_spring_head_and_collision_models_geometry_meshes_2_display_list[352] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_and_collision_models_geometry_meshes_2_display_list
};

Uint8 big_foot_spring_head_and_collision_models_geometry_meshes_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_and_collision_models_geometry_meshes_3_display_list
};

Uint8 big_foot_spring_head_and_collision_models_geometry_meshes_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_and_collision_models_geometry_meshes_4_display_list
};

Uint8 big_foot_spring_head_and_collision_models_geometry_meshes_5_display_list[320] __attribute__((aligned(32))) = {
ASSET_big_foot_spring_head_and_collision_models_geometry_meshes_5_display_list
};

#include "assets/boss_bigfootD/spring_head_an.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/njmotion.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_4[];

extern GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_5[];

extern GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_6[];

extern GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_7[];

extern GJS_MATERIAL big_foot_f009_texture_bindings_geometry_materials_8[];

extern u8 big_foot_spring_head_and_collision_models_geometry_meshes_1_display_list[];

extern u8 big_foot_spring_head_and_collision_models_geometry_meshes_2_display_list[];

extern u8 big_foot_spring_head_and_collision_models_geometry_meshes_3_display_list[];

extern u8 big_foot_spring_head_and_collision_models_geometry_meshes_4_display_list[];

extern u8 big_foot_spring_head_and_collision_models_geometry_meshes_5_display_list[];

GJS_MESHSET big_foot_spring_head_and_collision_models_geometry_meshes[5] = {
#include "assets/boss_bigfootD/big_foot_spring_head_and_collision_models_geometry_meshes.inc"
    { big_foot_spring_head_and_collision_models_geometry_meshes_fields_0(big_foot_f009_texture_bindings_geometry_materials_4, big_foot_spring_head_and_collision_models_geometry_meshes_1_display_list) },
    { big_foot_spring_head_and_collision_models_geometry_meshes_fields_1(big_foot_f009_texture_bindings_geometry_materials_5, big_foot_spring_head_and_collision_models_geometry_meshes_2_display_list) },
    { big_foot_spring_head_and_collision_models_geometry_meshes_fields_2(big_foot_f009_texture_bindings_geometry_materials_6, big_foot_spring_head_and_collision_models_geometry_meshes_3_display_list) },
    { big_foot_spring_head_and_collision_models_geometry_meshes_fields_3(big_foot_f009_texture_bindings_geometry_materials_7, big_foot_spring_head_and_collision_models_geometry_meshes_4_display_list) },
    { big_foot_spring_head_and_collision_models_geometry_meshes_fields_4(big_foot_f009_texture_bindings_geometry_materials_8, big_foot_spring_head_and_collision_models_geometry_meshes_5_display_list) },
};

extern GJS_ARRAY big_foot_spring_head_and_collision_models_geometry_model_vertex_arrays[];

extern GJS_MESHSET big_foot_spring_head_and_collision_models_geometry_meshes[];

extern GJS_OBJECT big_foot_f009_texture_bindings_geometry_object_2;

GJS_MODEL big_foot_spring_head_and_collision_models_geometry_model = {
#include "assets/boss_bigfootD/big_foot_spring_head_and_collision_models_geometry_model.inc"
    big_foot_spring_head_and_collision_models_geometry_model_fields_0(big_foot_spring_head_and_collision_models_geometry_model_vertex_arrays, NULL, big_foot_spring_head_and_collision_models_geometry_meshes, NULL)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/boss_bigfootD/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&big_foot_spring_head_and_collision_models_geometry_model, &big_foot_f009_texture_bindings_geometry_object_2, NULL)
};

NJS_MATERIAL big_foot_spring_head_and_collision_models_materials[1] = {
ASSET_big_foot_spring_head_and_collision_models_materials
};

Sint16 big_foot_spring_head_and_collision_models_model_meshes_1_indices[24] = {
ASSET_big_foot_spring_head_and_collision_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 big_foot_spring_head_and_collision_models_model_meshes[1] = {
#include "assets/boss_bigfootD/big_foot_spring_head_and_collision_models_model_meshes.inc"
    { big_foot_spring_head_and_collision_models_model_meshes_fields_0(big_foot_spring_head_and_collision_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 big_foot_spring_head_and_collision_models_points[8] = {
ASSET_big_foot_spring_head_and_collision_models_points
};

NJS_VECTOR big_foot_spring_head_and_collision_models_vectors[8] = {
ASSET_big_foot_spring_head_and_collision_models_vectors
};

NJS_MODEL big_foot_spring_head_and_collision_models_model = {
#include "assets/boss_bigfootD/big_foot_spring_head_and_collision_models_model.inc"
    big_foot_spring_head_and_collision_models_model_fields_0(big_foot_spring_head_and_collision_models_points, big_foot_spring_head_and_collision_models_vectors, (NJS_MESHSET*)&big_foot_spring_head_and_collision_models_model_meshes, big_foot_spring_head_and_collision_models_materials)
};

#include "assets/boss_bigfootD/spring_platfor.inc"

#include "common/spring_player_platform.h"

#include <samt/ninja/njbasic.h>

extern NJS_MODEL big_foot_spring_head_and_collision_models_model;

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/boss_bigfootD/spring/player_platform_object_02.inc"
    player_platform_object_02_fields_0(&big_foot_spring_head_and_collision_models_model)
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

NJS_TEXLIST* big_foot_spring_platform_settings_texture_lists[2] = { &spring_player_platform_texture_list, NULL };

SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/boss_bigfootD/spring_player_platform_word_values.inc"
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
