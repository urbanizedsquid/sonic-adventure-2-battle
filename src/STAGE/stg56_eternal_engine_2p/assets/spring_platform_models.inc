#include "assets/stg56D/spring_platform_models.inc"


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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char eternal_engine_2p_spring_platform_models_sikake_02_128_name[14];
extern char eternal_engine_2p_spring_platform_models_sikake_03_64_name[13];
extern char eternal_engine_2p_spring_platform_models_sikake_06_64_name[13];
extern char eternal_engine_2p_spring_platform_models_sikake_11_64_name[13];
extern char TextureNameSikake1764[13];
extern char TextureNameSikake21128[14];
extern NJS_TEXNAME eternal_engine_2p_spring_platform_models_texture_names[6];
extern NJS_TEXLIST eternal_engine_2p_spring_platform_models_texture_list;
extern NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_01[26];
extern NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_01[26];
extern NJS_TEX eternal_engine_2p_spring_platform_models_uvs_01[76];
extern GJS_ARRAY eternal_engine_2p_spring_platform_models_01_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_01[10];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_02[2];
extern Uint8 eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list[256];
extern Uint8 eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets[2];
extern GJS_MODEL eternal_engine_2p_spring_platform_models_01_model;
extern GJS_OBJECT eternal_engine_2p_spring_platform_models_object_01;
extern NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_02[6];
extern NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_02[6];
extern NJS_TEX eternal_engine_2p_spring_platform_models_uvs_02[12];
extern GJS_ARRAY eternal_engine_2p_spring_platform_models_02_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_03[10];
extern Uint8 eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_spring_platform_models_02_model;
extern GJS_OBJECT eternal_engine_2p_spring_platform_models_object_02;
extern NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_03[86];
extern NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_03[86];
extern NJS_TEX eternal_engine_2p_spring_platform_models_uvs_03[252];
extern GJS_ARRAY eternal_engine_2p_spring_platform_models_03_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_04[10];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_05[1];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_06[1];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_07[1];
extern GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_08[1];
extern Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list[320];
extern Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_01[352];
extern Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_02[32];
extern Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_03[64];
extern Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_04[320];
extern GJS_MESHSET eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets[5];
extern GJS_MODEL eternal_engine_2p_spring_platform_models_03_model;
extern GJS_OBJECT eternal_engine_2p_spring_platform_models_object_03;
extern NJS_MATERIAL eternal_engine_2p_spring_platform_models_04_materials[1];
extern Sint16 eternal_engine_2p_spring_platform_models_04_model_mesh_sets_polygon_indices[24];
extern NJS_MESHSET_GC24 eternal_engine_2p_spring_platform_models_04_model_mesh_sets[1];
extern NJS_POINT3 eternal_engine_2p_spring_platform_models_04_positions[8];
extern NJS_VECTOR eternal_engine_2p_spring_platform_models_04_normals[8];
extern NJS_MODEL eternal_engine_2p_spring_platform_models_04_model;
extern NJS_OBJECT eternal_engine_2p_spring_platform_models_object_04;

/* String. */
char eternal_engine_2p_spring_platform_models_sikake_02_128_name[14] = {
ASSET_eternal_engine_2p_spring_platform_models_sikake_02_128_name
};

/* String. */
char eternal_engine_2p_spring_platform_models_sikake_03_64_name[13] = {
ASSET_eternal_engine_2p_spring_platform_models_sikake_03_64_name
};

/* String. */
char eternal_engine_2p_spring_platform_models_sikake_06_64_name[13] = {
ASSET_eternal_engine_2p_spring_platform_models_sikake_06_64_name
};

/* String. */
char eternal_engine_2p_spring_platform_models_sikake_11_64_name[13] = {
ASSET_eternal_engine_2p_spring_platform_models_sikake_11_64_name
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
NJS_TEXNAME eternal_engine_2p_spring_platform_models_texture_names[6] = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_texture_names.inc"
    { eternal_engine_2p_spring_platform_models_texture_names_fields_0(eternal_engine_2p_spring_platform_models_sikake_02_128_name) },
    { eternal_engine_2p_spring_platform_models_texture_names_fields_1(eternal_engine_2p_spring_platform_models_sikake_03_64_name) },
    { eternal_engine_2p_spring_platform_models_texture_names_fields_2(eternal_engine_2p_spring_platform_models_sikake_06_64_name) },
    { eternal_engine_2p_spring_platform_models_texture_names_fields_3(eternal_engine_2p_spring_platform_models_sikake_11_64_name) },
    { eternal_engine_2p_spring_platform_models_texture_names_fields_4(TextureNameSikake1764) },
    { eternal_engine_2p_spring_platform_models_texture_names_fields_5(TextureNameSikake21128) },
};

/* Texture list. */
NJS_TEXLIST eternal_engine_2p_spring_platform_models_texture_list = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_texture_list.inc"
    eternal_engine_2p_spring_platform_models_texture_list_fields_0(eternal_engine_2p_spring_platform_models_texture_names)
};

/* Positions. */
NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_01[26] = {
ASSET_eternal_engine_2p_spring_platform_models_positions_01
};

/* Normals. */
NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_01[26] = {
ASSET_eternal_engine_2p_spring_platform_models_vectors_01
};

/* Uv. */
NJS_TEX eternal_engine_2p_spring_platform_models_uvs_01[76] = {
ASSET_eternal_engine_2p_spring_platform_models_uvs_01
};

/* Attribute array. */
GJS_ARRAY eternal_engine_2p_spring_platform_models_01_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_01_vertex_arrays.inc"
    { eternal_engine_2p_spring_platform_models_01_vertex_arrays_fields_0(eternal_engine_2p_spring_platform_models_positions_01) },
    { eternal_engine_2p_spring_platform_models_01_vertex_arrays_fields_1(eternal_engine_2p_spring_platform_models_vectors_01) },
    { eternal_engine_2p_spring_platform_models_01_vertex_arrays_fields_2(eternal_engine_2p_spring_platform_models_uvs_01) },
    { eternal_engine_2p_spring_platform_models_01_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_01[10] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_01
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_02[2] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_02
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list_01
};

/* Meshsets. */
GJS_MESHSET eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets[2] = {
#include "assets/stg56D/eternal/engine_2p_spring_platform_models_01_opaque_mesh_sets.inc"
    { engine_2p_spring_platform_models_01_opaque_mesh_sets_fields_0(eternal_engine_2p_spring_platform_models_materials_01, eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list) },
    { engine_2p_spring_platform_models_01_opaque_mesh_sets_fields_1(eternal_engine_2p_spring_platform_models_materials_02, eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets_display_list_01) },
};

/* Model. */
GJS_MODEL eternal_engine_2p_spring_platform_models_01_model = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_01_model.inc"
    eternal_engine_2p_spring_platform_models_01_model_fields_0(eternal_engine_2p_spring_platform_models_01_vertex_arrays, NULL, eternal_engine_2p_spring_platform_models_01_opaque_mesh_sets, NULL)
};

/* Object. */
GJS_OBJECT eternal_engine_2p_spring_platform_models_object_01 = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_object_01.inc"
    eternal_engine_2p_spring_platform_models_object_01_fields_0(&eternal_engine_2p_spring_platform_models_01_model, NULL, NULL)
};

/* Positions. */
NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_02[6] = {
ASSET_eternal_engine_2p_spring_platform_models_positions_02
};

/* Normals. */
NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_02[6] = {
ASSET_eternal_engine_2p_spring_platform_models_vectors_02
};

/* Uv. */
NJS_TEX eternal_engine_2p_spring_platform_models_uvs_02[12] = {
ASSET_eternal_engine_2p_spring_platform_models_uvs_02
};

/* Attribute array. */
GJS_ARRAY eternal_engine_2p_spring_platform_models_02_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_02_vertex_arrays.inc"
    { eternal_engine_2p_spring_platform_models_02_vertex_arrays_fields_0(eternal_engine_2p_spring_platform_models_positions_02) },
    { eternal_engine_2p_spring_platform_models_02_vertex_arrays_fields_1(eternal_engine_2p_spring_platform_models_vectors_02) },
    { eternal_engine_2p_spring_platform_models_02_vertex_arrays_fields_2(eternal_engine_2p_spring_platform_models_uvs_02) },
    { eternal_engine_2p_spring_platform_models_02_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_03[10] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_03
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets_display_list
};

/* Meshsets. */
GJS_MESHSET eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal/engine_2p_spring_platform_models_02_opaque_mesh_sets.inc"
    { engine_2p_spring_platform_models_02_opaque_mesh_sets_fields_0(eternal_engine_2p_spring_platform_models_materials_03, eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets_display_list) },
};

/* Model. */
GJS_MODEL eternal_engine_2p_spring_platform_models_02_model = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_02_model.inc"
    eternal_engine_2p_spring_platform_models_02_model_fields_0(eternal_engine_2p_spring_platform_models_02_vertex_arrays, NULL, eternal_engine_2p_spring_platform_models_02_opaque_mesh_sets, NULL)
};

/* Object. */
GJS_OBJECT eternal_engine_2p_spring_platform_models_object_02 = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_object_02.inc"
    eternal_engine_2p_spring_platform_models_object_02_fields_0(&eternal_engine_2p_spring_platform_models_02_model, &eternal_engine_2p_spring_platform_models_object_01, NULL)
};

/* Positions. */
NJS_POINT3 eternal_engine_2p_spring_platform_models_positions_03[86] = {
ASSET_eternal_engine_2p_spring_platform_models_positions_03
};

/* Normals. */
NJS_VECTOR eternal_engine_2p_spring_platform_models_vectors_03[86] = {
ASSET_eternal_engine_2p_spring_platform_models_vectors_03
};

/* Uv. */
NJS_TEX eternal_engine_2p_spring_platform_models_uvs_03[252] = {
ASSET_eternal_engine_2p_spring_platform_models_uvs_03
};

/* Attribute array. */
GJS_ARRAY eternal_engine_2p_spring_platform_models_03_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_03_vertex_arrays.inc"
    { eternal_engine_2p_spring_platform_models_03_vertex_arrays_fields_0(eternal_engine_2p_spring_platform_models_positions_03) },
    { eternal_engine_2p_spring_platform_models_03_vertex_arrays_fields_1(eternal_engine_2p_spring_platform_models_vectors_03) },
    { eternal_engine_2p_spring_platform_models_03_vertex_arrays_fields_2(eternal_engine_2p_spring_platform_models_uvs_03) },
    { eternal_engine_2p_spring_platform_models_03_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_04[10] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_04
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_05[1] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_05
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_06[1] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_06
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_07[1] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_07
};

/* Materials. */
GJS_MATERIAL eternal_engine_2p_spring_platform_models_materials_08[1] = {
ASSET_eternal_engine_2p_spring_platform_models_materials_08
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_01
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_02
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_03
};

/* Gx displaylist. */
Uint8 eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_04
};

/* Meshsets. */
GJS_MESHSET eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets[5] = {
#include "assets/stg56D/eternal/engine_2p_spring_platform_models_03_opaque_mesh_sets.inc"
    { engine_2p_spring_platform_models_03_opaque_mesh_sets_fields_0(eternal_engine_2p_spring_platform_models_materials_04, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list) },
    { engine_2p_spring_platform_models_03_opaque_mesh_sets_fields_1(eternal_engine_2p_spring_platform_models_materials_05, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_01) },
    { engine_2p_spring_platform_models_03_opaque_mesh_sets_fields_2(eternal_engine_2p_spring_platform_models_materials_06, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_02) },
    { engine_2p_spring_platform_models_03_opaque_mesh_sets_fields_3(eternal_engine_2p_spring_platform_models_materials_07, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_03) },
    { engine_2p_spring_platform_models_03_opaque_mesh_sets_fields_4(eternal_engine_2p_spring_platform_models_materials_08, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets_display_list_04) },
};

/* Model. */
GJS_MODEL eternal_engine_2p_spring_platform_models_03_model = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_03_model.inc"
    eternal_engine_2p_spring_platform_models_03_model_fields_0(eternal_engine_2p_spring_platform_models_03_vertex_arrays, NULL, eternal_engine_2p_spring_platform_models_03_opaque_mesh_sets, NULL)
};

/* Object. */
GJS_OBJECT eternal_engine_2p_spring_platform_models_object_03 = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_object_03.inc"
    eternal_engine_2p_spring_platform_models_object_03_fields_0(&eternal_engine_2p_spring_platform_models_03_model, &eternal_engine_2p_spring_platform_models_object_02, NULL)
};

/* Basic material. */
NJS_MATERIAL eternal_engine_2p_spring_platform_models_04_materials[1] = {
ASSET_eternal_engine_2p_spring_platform_models_04_materials
};

/* Basic indices. */
Sint16 eternal_engine_2p_spring_platform_models_04_model_mesh_sets_polygon_indices[24] = {
ASSET_eternal_engine_2p_spring_platform_models_04_model_mesh_sets_polygon_indices
};

/* Basic meshset. */
NJS_MESHSET_GC24 eternal_engine_2p_spring_platform_models_04_model_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_04_model_mesh_sets.inc"
    { eternal_engine_2p_spring_platform_models_04_model_mesh_sets_fields_0(eternal_engine_2p_spring_platform_models_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* Positions. */
NJS_POINT3 eternal_engine_2p_spring_platform_models_04_positions[8] = {
ASSET_eternal_engine_2p_spring_platform_models_04_positions
};

/* Normals. */
NJS_VECTOR eternal_engine_2p_spring_platform_models_04_normals[8] = {
ASSET_eternal_engine_2p_spring_platform_models_04_normals
};

/* Model. */
NJS_MODEL eternal_engine_2p_spring_platform_models_04_model = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_04_model.inc"
    eternal_engine_2p_spring_platform_models_04_model_fields_0(eternal_engine_2p_spring_platform_models_04_positions, eternal_engine_2p_spring_platform_models_04_normals, (NJS_MESHSET*)&eternal_engine_2p_spring_platform_models_04_model_mesh_sets, eternal_engine_2p_spring_platform_models_04_materials)
};

/* Object. */
NJS_OBJECT eternal_engine_2p_spring_platform_models_object_04 = {
#include "assets/stg56D/eternal_engine_2p_spring_platform_models_object_04.inc"
    eternal_engine_2p_spring_platform_models_object_04_fields_0(&eternal_engine_2p_spring_platform_models_04_model, NULL, NULL)
};

#define spring_player_platform_rider_y_offset_character_0 eternal_engine_2p_spring_platform_sonic_rider_y_offset
#define spring_player_platform_rider_y_offset_character_15 eternal_engine_2p_spring_platform_tikal_rider_y_offset
#define spring_player_platform_rider_y_offset_character_1 eternal_engine_2p_spring_platform_shadow_rider_y_offset
#define spring_player_platform_rider_y_offset_character_16 eternal_engine_2p_stage_objects_float_value_10
#define spring_player_platform_rider_y_offset_character_4 eternal_engine_2p_spring_platform_knuckles_rider_y_offset
#define spring_player_platform_rider_y_offset_character_14 eternal_engine_2p_stage_objects_float_value_11
#define spring_player_platform_collision_shapes eternal_engine_2p_stage_objects_collision_shapes
#define spring_player_platform_rider_y_offset_character_5 eternal_engine_2p_spring_platform_rouge_rider_y_offset
#define spring_player_platform_rider_y_offset_character_13 eternal_engine_2p_stage_objects_float_value_12
#define spring_player_platform_rider_y_offset_character_7 eternal_engine_2p_spring_platform_egg_walker_rider_y_offset
#define security_hall_spring_platform_runtime_texture_lists eternal_engine_2p_object_meshes_texture_list_values_pointer_04
#define spring_player_platform_vertical_acceleration_scale eternal_engine_2p_stage_objects_float_value_14
#define spring_player_platform_rider_y_offset_character_6 eternal_engine_2p_spring_platform_tails_walker_rider_y_offset
#define spring_player_platform_rider_y_offset_character_8 eternal_engine_2p_spring_platform_amy_rider_y_offset
#define spring_player_platform_render_bindings eternal_engine_2p_stage_objects_stage_spring_model_values
#define spring_player_platform_rider_y_offset_character_12 eternal_engine_2p_spring_platform_metal_sonic_rider_y_offset
#define spring_player_platform_max_vertical_speed eternal_engine_2p_stage_objects_float_value_13
#define spring_player_platform_texture_list eternal_engine_2p_spring_platform_models_texture_list

#include "src/OBJECT/shared/assets/platform/launchers/spring_platform_runtime.inc"
