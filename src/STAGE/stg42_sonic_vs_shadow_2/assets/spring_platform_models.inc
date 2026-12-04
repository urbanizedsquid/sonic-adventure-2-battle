#include "assets/stg42D/spring_platform_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern char sonic_vs_shadow_final_spring_platform_models_sikake_02_128_name[14];
extern char sonic_vs_shadow_final_spring_platform_models_sikake_03_64_name[13];
extern char TextureNameSikake0664[13];
extern char TextureNameSikake1164[13];
extern char TextureNameSikake1764[13];
extern char TextureNameSikake21128[14];
extern NJS_TEXNAME sonic_vs_shadow_final_spring_platform_models_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 sonic_vs_shadow_final_spring_platform_models_positions_01[26];
extern NJS_VECTOR sonic_vs_shadow_final_spring_platform_models_vectors_01[26];
extern NJS_TEX sonic_vs_shadow_final_spring_platform_models_uvs_01[76];
extern GJS_ARRAY sonic_vs_shadow_final_spring_platform_models_01_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_01[10];
extern GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_02[2];
extern Uint8 sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets_display_list[256];
extern Uint8 sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets[2];
extern GJS_MODEL sonic_vs_shadow_final_spring_platform_models_01_model;
extern GJS_OBJECT sonic_vs_shadow_final_spring_platform_models_object_01;
extern NJS_POINT3 sonic_vs_shadow_final_spring_platform_models_positions_02[6];
extern NJS_VECTOR sonic_vs_shadow_final_spring_platform_models_vectors_02[6];
extern NJS_TEX sonic_vs_shadow_final_spring_platform_models_uvs_02[12];
extern GJS_ARRAY sonic_vs_shadow_final_spring_platform_models_02_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_03[10];
extern Uint8 sonic_vs_shadow_final_spring_platform_models_02_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET sonic_vs_shadow_final_spring_platform_models_02_opaque_mesh_sets[1];
extern GJS_MODEL sonic_vs_shadow_final_spring_platform_models_02_model;
extern GJS_OBJECT sonic_vs_shadow_final_spring_platform_models_object_02;
extern NJS_POINT3 sonic_vs_shadow_final_spring_platform_models_positions_03[86];
extern NJS_VECTOR sonic_vs_shadow_final_spring_platform_models_vectors_03[86];
extern NJS_TEX sonic_vs_shadow_final_spring_platform_models_uvs_03[252];
extern GJS_ARRAY sonic_vs_shadow_final_spring_platform_models_03_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_04[10];
extern GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_05[1];
extern GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_06[1];
extern GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_07[1];
extern GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_08[1];
extern Uint8 sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list[320];
extern Uint8 sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_01[352];
extern Uint8 sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_02[32];
extern Uint8 sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_03[64];
extern Uint8 sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_04[320];
extern GJS_MESHSET sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets[5];
extern GJS_MODEL sonic_vs_shadow_final_spring_platform_models_model_01;

extern NJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_04_materials[1];
extern Sint16 sonic_vs_shadow_final_spring_platform_models_model_02_face_indices[24];
extern NJS_MESHSET_GC24 sonic_vs_shadow_final_spring_platform_models_model_02_mesh_sets[1];
extern NJS_POINT3 sonic_vs_shadow_final_spring_platform_models_04_positions[8];
extern NJS_VECTOR sonic_vs_shadow_final_spring_platform_models_04_normals[8];
extern NJS_MODEL sonic_vs_shadow_final_spring_platform_models_model_02;

/* String. */
char sonic_vs_shadow_final_spring_platform_models_sikake_02_128_name[14] = "sikake_02_128";

/* String. */
char sonic_vs_shadow_final_spring_platform_models_sikake_03_64_name[13] = "sikake_03_64";

/* String. */
char TextureNameSikake0664[13] = {
ASSET_TextureNameSikake0664
};

/* String. */
char TextureNameSikake1164[13] = {
ASSET_TextureNameSikake1164
};

/* String. */
char TextureNameSikake1764[13] = {
ASSET_TextureNameSikake1764
};

/* String. */
char TextureNameSikake21128[14] = {
ASSET_TextureNameSikake21128
};

/* Texture names. */
NJS_TEXNAME sonic_vs_shadow_final_spring_platform_models_texture_names[6] = {
#include "assets/stg42D/sonic_vs_shadow_final_spring_platform_models_texture_names.inc"
    { sonic_vs_shadow_final_spring_platform_models_texture_names_fields_0(sonic_vs_shadow_final_spring_platform_models_sikake_02_128_name) },
    { sonic_vs_shadow_final_spring_platform_models_texture_names_fields_1(sonic_vs_shadow_final_spring_platform_models_sikake_03_64_name) },
    { sonic_vs_shadow_final_spring_platform_models_texture_names_fields_2(TextureNameSikake0664) },
    { sonic_vs_shadow_final_spring_platform_models_texture_names_fields_3(TextureNameSikake1164) },
    { sonic_vs_shadow_final_spring_platform_models_texture_names_fields_4(TextureNameSikake1764) },
    { sonic_vs_shadow_final_spring_platform_models_texture_names_fields_5(TextureNameSikake21128) },
};

/* Texture list. */
NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg42D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(sonic_vs_shadow_final_spring_platform_models_texture_names)
};

/* Positions. */
NJS_POINT3 sonic_vs_shadow_final_spring_platform_models_positions_01[26] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_positions_01
};

/* Normals. */
NJS_VECTOR sonic_vs_shadow_final_spring_platform_models_vectors_01[26] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_vectors_01
};

/* Uv. */
NJS_TEX sonic_vs_shadow_final_spring_platform_models_uvs_01[76] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_uvs_01
};

/* Attribute array. */
GJS_ARRAY sonic_vs_shadow_final_spring_platform_models_01_vertex_arrays[4] = {
#include "assets/stg42D/sonic/vs_shadow_final_spring_platform_models_01_vertex_arrays.inc"
    vs_shadow_final_spring_platform_models_01_vertex_arrays_fields_0(sonic_vs_shadow_final_spring_platform_models_positions_01, sonic_vs_shadow_final_spring_platform_models_vectors_01, sonic_vs_shadow_final_spring_platform_models_uvs_01),
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_01[10] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_materials_01
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_02[2] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_materials_02
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets_display_list_01
};

/* Meshsets. */
GJS_MESHSET sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets[2] = {
#include "assets/stg42D/sonic/vs_shadow_final_spring_platform_models_01_opaque_mesh_sets.inc"
    { vs_shadow_final_spring_platform_models_01_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_spring_platform_models_materials_01, sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets_display_list) },
    { vs_shadow_final_spring_platform_models_01_opaque_mesh_sets_fields_1(sonic_vs_shadow_final_spring_platform_models_materials_02, sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets_display_list_01) },
};

/* Model. */
GJS_MODEL sonic_vs_shadow_final_spring_platform_models_01_model = {
#include "assets/stg42D/sonic_vs_shadow_final_spring_platform_models_01_model.inc"
    sonic_vs_shadow_final_spring_platform_models_01_model_fields_0(sonic_vs_shadow_final_spring_platform_models_01_vertex_arrays, NULL, sonic_vs_shadow_final_spring_platform_models_01_opaque_mesh_sets, NULL)
};

/* Object. */
GJS_OBJECT sonic_vs_shadow_final_spring_platform_models_object_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_spring_platform_models_object_01.inc"
    sonic_vs_shadow_final_spring_platform_models_object_01_fields_0(&sonic_vs_shadow_final_spring_platform_models_01_model, NULL, NULL)
};

/* Positions. */
NJS_POINT3 sonic_vs_shadow_final_spring_platform_models_positions_02[6] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_positions_02
};

/* Normals. */
NJS_VECTOR sonic_vs_shadow_final_spring_platform_models_vectors_02[6] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_vectors_02
};

/* Uv. */
NJS_TEX sonic_vs_shadow_final_spring_platform_models_uvs_02[12] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_uvs_02
};

/* Attribute array. */
GJS_ARRAY sonic_vs_shadow_final_spring_platform_models_02_vertex_arrays[4] = {
#include "assets/stg42D/sonic/vs_shadow_final_spring_platform_models_02_vertex_arrays.inc"
    vs_shadow_final_spring_platform_models_02_vertex_arrays_fields_0(sonic_vs_shadow_final_spring_platform_models_positions_02, sonic_vs_shadow_final_spring_platform_models_vectors_02, sonic_vs_shadow_final_spring_platform_models_uvs_02),
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_03[10] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_materials_03
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_spring_platform_models_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_spring_platform_models_02_opaque_mesh_sets_display_list
};

/* Meshsets. */
GJS_MESHSET sonic_vs_shadow_final_spring_platform_models_02_opaque_mesh_sets[1] = {
#include "assets/stg42D/sonic/vs_shadow_final_spring_platform_models_02_opaque_mesh_sets.inc"
    { vs_shadow_final_spring_platform_models_02_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_spring_platform_models_materials_03, sonic_vs_shadow_final_spring_platform_models_02_opaque_mesh_sets_display_list) },
};

/* Model. */
GJS_MODEL sonic_vs_shadow_final_spring_platform_models_02_model = {
#include "assets/stg42D/sonic_vs_shadow_final_spring_platform_models_02_model.inc"
    sonic_vs_shadow_final_spring_platform_models_02_model_fields_0(sonic_vs_shadow_final_spring_platform_models_02_vertex_arrays, NULL, sonic_vs_shadow_final_spring_platform_models_02_opaque_mesh_sets, NULL)
};

/* Object. */
GJS_OBJECT sonic_vs_shadow_final_spring_platform_models_object_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_spring_platform_models_object_02.inc"
    sonic_vs_shadow_final_spring_platform_models_object_02_fields_0(&sonic_vs_shadow_final_spring_platform_models_02_model, &sonic_vs_shadow_final_spring_platform_models_object_01, NULL)
};

/* Positions. */
NJS_POINT3 sonic_vs_shadow_final_spring_platform_models_positions_03[86] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_positions_03
};

/* Normals. */
NJS_VECTOR sonic_vs_shadow_final_spring_platform_models_vectors_03[86] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_vectors_03
};

/* Uv. */
NJS_TEX sonic_vs_shadow_final_spring_platform_models_uvs_03[252] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_uvs_03
};

/* Attribute array. */
GJS_ARRAY sonic_vs_shadow_final_spring_platform_models_03_vertex_arrays[4] = {
#include "assets/stg42D/sonic/vs_shadow_final_spring_platform_models_03_vertex_arrays.inc"
    vs_shadow_final_spring_platform_models_03_vertex_arrays_fields_0(sonic_vs_shadow_final_spring_platform_models_positions_03, sonic_vs_shadow_final_spring_platform_models_vectors_03, sonic_vs_shadow_final_spring_platform_models_uvs_03),
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_04[10] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_materials_04
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_05[1] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_materials_05
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_06[1] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_materials_06
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_07[1] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_materials_07
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_materials_08[1] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_materials_08
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_01
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_02
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_03
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_04
};

/* Meshsets. */
GJS_MESHSET sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets[5] = {
#include "assets/stg42D/sonic/vs_shadow_final_spring_platform_models_03_opaque_mesh_sets.inc"
    { vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_spring_platform_models_materials_04, sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list) },
    { vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_fields_1(sonic_vs_shadow_final_spring_platform_models_materials_05, sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_01) },
    { vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_fields_2(sonic_vs_shadow_final_spring_platform_models_materials_06, sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_02) },
    { vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_fields_3(sonic_vs_shadow_final_spring_platform_models_materials_07, sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_03) },
    { vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_fields_4(sonic_vs_shadow_final_spring_platform_models_materials_08, sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets_display_list_04) },
};

/* Model. */
GJS_MODEL sonic_vs_shadow_final_spring_platform_models_model_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_spring_platform_models_model_01.inc"
    sonic_vs_shadow_final_spring_platform_models_model_01_fields_0(sonic_vs_shadow_final_spring_platform_models_03_vertex_arrays, NULL, sonic_vs_shadow_final_spring_platform_models_03_opaque_mesh_sets, NULL)
};

/* Object. */
GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg42D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&sonic_vs_shadow_final_spring_platform_models_model_01, &sonic_vs_shadow_final_spring_platform_models_object_02, NULL)
};

/* Basic material. */
NJS_MATERIAL sonic_vs_shadow_final_spring_platform_models_04_materials[1] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_04_materials
};

/* Basic indices. */
Sint16 sonic_vs_shadow_final_spring_platform_models_model_02_face_indices[24] = {
ASSET_lbl_42_data_20A00
};

/* Basic meshset. */
NJS_MESHSET_GC24 sonic_vs_shadow_final_spring_platform_models_model_02_mesh_sets[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_spring_platform_models_l_02_mesh_sets.inc"
sonic_vs_shadow_final_spring_platform_models_l_02_mesh_sets_fields_0(sonic_vs_shadow_final_spring_platform_models_model_02_face_indices)
};

/* Positions. */
NJS_POINT3 sonic_vs_shadow_final_spring_platform_models_04_positions[8] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_04_positions
};

/* Normals. */
NJS_VECTOR sonic_vs_shadow_final_spring_platform_models_04_normals[8] = {
ASSET_sonic_vs_shadow_final_spring_platform_models_04_normals
};

/* Model. */
NJS_MODEL sonic_vs_shadow_final_spring_platform_models_model_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_spring_platform_models_model_02.inc"
    sonic_vs_shadow_final_spring_platform_models_model_02_fields_0(sonic_vs_shadow_final_spring_platform_models_04_positions, sonic_vs_shadow_final_spring_platform_models_04_normals, (NJS_MESHSET*)&sonic_vs_shadow_final_spring_platform_models_model_02_mesh_sets, sonic_vs_shadow_final_spring_platform_models_04_materials)
};

/* Object. */
NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg42D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&sonic_vs_shadow_final_spring_platform_models_model_02, NULL, NULL)
};

#include "assets/stg42D/spring_platform_contr.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/spring_player_platform.h"

f32 spring_player_platform_rider_y_offset_character_0 =
ASSET_spring_player_platform_rider_y_offset_character_0
;

f32 spring_player_platform_rider_y_offset_character_1 =
ASSET_spring_player_platform_rider_y_offset_character_1
;

f32 spring_player_platform_rider_y_offset_character_4 =
ASSET_spring_player_platform_rider_y_offset_character_4
;

f32 spring_player_platform_rider_y_offset_character_5 =
ASSET_spring_player_platform_rider_y_offset_character_5
;

f32 spring_player_platform_rider_y_offset_character_7 =
ASSET_spring_player_platform_rider_y_offset_character_7
;

f32 spring_player_platform_rider_y_offset_character_6 =
ASSET_spring_player_platform_rider_y_offset_character_6
;

f32 spring_player_platform_rider_y_offset_character_8 =
ASSET_spring_player_platform_rider_y_offset_character_8
;

f32 spring_player_platform_rider_y_offset_character_12 =
ASSET_spring_player_platform_rider_y_offset_character_12
;

f32 spring_player_platform_rider_y_offset_character_15 =
ASSET_spring_player_platform_rider_y_offset_character_15
;

f32 spring_player_platform_rider_y_offset_character_16 =
ASSET_spring_player_platform_rider_y_offset_character_16
;

f32 spring_player_platform_rider_y_offset_character_14 =
ASSET_spring_player_platform_rider_y_offset_character_14
;

f32 spring_player_platform_rider_y_offset_character_13 =
ASSET_spring_player_platform_rider_y_offset_character_13
;

NJS_TEXLIST *sonic_vs_shadow_final_spring_platform_controls_texture_list_table[2] = { &spring_player_platform_texture_list, NULL };

SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/stg42D/spring_player_platform_word_values.inc"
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
