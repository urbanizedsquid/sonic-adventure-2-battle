#include "assets/stg45D/spring_platform_models.inc"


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
extern char TextureNameSikake02128[14];
extern char TextureNameSikake0364[13];
extern char TextureNameSikake0664[13];
extern char TextureNameSikake1164[13];
extern char TextureNameSikake1764[13];
extern char TextureNameSikake21128[14];
extern NJS_TEXNAME sand_ocean_2p_spring_platform_models_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 sand_ocean_2p_spring_platform_models_positions_01[26];
extern NJS_VECTOR sand_ocean_2p_spring_platform_models_normals_01_01[26];
extern NJS_TEX sand_ocean_2p_spring_platform_models_uvs_02_01[76];
extern GJS_ARRAY sand_ocean_2p_spring_platform_models_vertex_components_01[4];
extern GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_01[10];
extern GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_01_01[2];
extern Uint8 sand_ocean_2p_spring_platform_models_display_list_01[256];
extern Uint8 sand_ocean_2p_spring_platform_models_display_list_01_01[96];
extern GJS_MESHSET sand_ocean_2p_spring_platform_models_opaque_mesh_sets_01[2];
extern GJS_MODEL sand_ocean_2p_spring_platform_models_01_model;
extern GJS_OBJECT sand_ocean_2p_spring_platform_models_object_01;
extern NJS_POINT3 sand_ocean_2p_spring_platform_models_positions_02[6];
extern NJS_VECTOR sand_ocean_2p_spring_platform_models_normals_01_02[6];
extern NJS_TEX sand_ocean_2p_spring_platform_models_uvs_02_02[12];
extern GJS_ARRAY sand_ocean_2p_spring_platform_models_vertex_components_02[4];
extern GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_01_03[10];
extern Uint8 sand_ocean_2p_spring_platform_models_display_list_01_03[64];
extern GJS_MESHSET sand_ocean_2p_spring_platform_models_opaque_mesh_sets_02[1];
extern GJS_MODEL sand_ocean_2p_spring_platform_models_02_model;
extern GJS_OBJECT sand_ocean_2p_spring_platform_models_object_02;
extern NJS_POINT3 sand_ocean_2p_spring_platform_models_positions_03[86];
extern NJS_VECTOR sand_ocean_2p_spring_platform_models_normals_01_03[86];
extern NJS_TEX sand_ocean_2p_spring_platform_models_uvs_02_03[252];
extern GJS_ARRAY sand_ocean_2p_spring_platform_models_vertex_components_03[4];
extern GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_02_01[10];
extern GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_01_02[1];
extern GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_02_02[1];
extern GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_03[1];
extern GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_04[1];
extern Uint8 sand_ocean_2p_spring_platform_models_display_list_02_01[320];
extern Uint8 sand_ocean_2p_spring_platform_models_display_list_01_02[352];
extern Uint8 sand_ocean_2p_spring_platform_models_display_list_02_02[32];
extern Uint8 sand_ocean_2p_spring_platform_models_display_list_03[64];
extern Uint8 sand_ocean_2p_spring_platform_models_display_list_04[320];
extern GJS_MESHSET sand_ocean_2p_spring_platform_models_opaque_mesh_sets_03[5];
extern GJS_MODEL sand_ocean_2p_spring_platform_models_model_03;

extern NJS_MATERIAL sand_ocean_2p_spring_platform_models_materials[1];
extern Sint16 sand_ocean_2p_spring_platform_models_mesh_sets_polygon_indices[24];
extern NJS_MESHSET_GC24 sand_ocean_2p_spring_platform_models_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_spring_platform_models_positions_04[8];
extern NJS_VECTOR sand_ocean_2p_spring_platform_models_normals[8];
extern NJS_MODEL sand_ocean_2p_spring_platform_models_model_04;

/* String. */
char TextureNameSikake02128[14] = {
ASSET_TextureNameSikake02128
};

/* String. */
char TextureNameSikake0364[13] = {
ASSET_TextureNameSikake0364
};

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
NJS_TEXNAME sand_ocean_2p_spring_platform_models_texture_names[6] = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_texture_names.inc"
    { sand_ocean_2p_spring_platform_models_texture_names_fields_0(TextureNameSikake02128) },
    { sand_ocean_2p_spring_platform_models_texture_names_fields_1(TextureNameSikake0364) },
    { sand_ocean_2p_spring_platform_models_texture_names_fields_2(TextureNameSikake0664) },
    { sand_ocean_2p_spring_platform_models_texture_names_fields_3(TextureNameSikake1164) },
    { sand_ocean_2p_spring_platform_models_texture_names_fields_4(TextureNameSikake1764) },
    { sand_ocean_2p_spring_platform_models_texture_names_fields_5(TextureNameSikake21128) },
};

/* Texture list. */
NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg45D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(sand_ocean_2p_spring_platform_models_texture_names)
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_spring_platform_models_positions_01[26] = {
ASSET_sand_ocean_2p_spring_platform_models_positions_01
};

/* Normals. */
NJS_VECTOR sand_ocean_2p_spring_platform_models_normals_01_01[26] = {
ASSET_sand_ocean_2p_spring_platform_models_normals_01_01
};

/* Uv. */
NJS_TEX sand_ocean_2p_spring_platform_models_uvs_02_01[76] = {
ASSET_sand_ocean_2p_spring_platform_models_uvs_02_01
};

/* Attribute array. */
GJS_ARRAY sand_ocean_2p_spring_platform_models_vertex_components_01[4] = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_vertex_components_01.inc"
    { sand_ocean_2p_spring_platform_models_vertex_components_01_fields_0(sand_ocean_2p_spring_platform_models_positions_01) },
    { sand_ocean_2p_spring_platform_models_vertex_components_01_fields_1(sand_ocean_2p_spring_platform_models_normals_01_01) },
    { sand_ocean_2p_spring_platform_models_vertex_components_01_fields_2(sand_ocean_2p_spring_platform_models_uvs_02_01) },
    { sand_ocean_2p_spring_platform_models_vertex_components_01_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_01[10] = {
ASSET_sand_ocean_2p_spring_platform_models_mesh_materials_01
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_01_01[2] = {
ASSET_sand_ocean_2p_spring_platform_models_mesh_materials_01_01
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_spring_platform_models_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_spring_platform_models_display_list_01
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_spring_platform_models_display_list_01_01[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_spring_platform_models_display_list_01_01
};

/* Meshsets. */
GJS_MESHSET sand_ocean_2p_spring_platform_models_opaque_mesh_sets_01[2] = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_opaque_mesh_sets_01.inc"
    { sand_ocean_2p_spring_platform_models_opaque_mesh_sets_01_fields_0(sand_ocean_2p_spring_platform_models_mesh_materials_01, sand_ocean_2p_spring_platform_models_display_list_01) },
    { sand_ocean_2p_spring_platform_models_opaque_mesh_sets_01_fields_1(sand_ocean_2p_spring_platform_models_mesh_materials_01_01, sand_ocean_2p_spring_platform_models_display_list_01_01) },
};

/* Model. */
GJS_MODEL sand_ocean_2p_spring_platform_models_01_model = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_01_model.inc"
    sand_ocean_2p_spring_platform_models_01_model_fields_0(sand_ocean_2p_spring_platform_models_vertex_components_01, NULL, sand_ocean_2p_spring_platform_models_opaque_mesh_sets_01, NULL)
};

/* Object. */
GJS_OBJECT sand_ocean_2p_spring_platform_models_object_01 = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_object_01.inc"
    sand_ocean_2p_spring_platform_models_object_01_fields_0(&sand_ocean_2p_spring_platform_models_01_model, NULL, NULL)
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_spring_platform_models_positions_02[6] = {
ASSET_sand_ocean_2p_spring_platform_models_positions_02
};

/* Normals. */
NJS_VECTOR sand_ocean_2p_spring_platform_models_normals_01_02[6] = {
ASSET_sand_ocean_2p_spring_platform_models_normals_01_02
};

/* Uv. */
NJS_TEX sand_ocean_2p_spring_platform_models_uvs_02_02[12] = {
ASSET_sand_ocean_2p_spring_platform_models_uvs_02_02
};

/* Attribute array. */
GJS_ARRAY sand_ocean_2p_spring_platform_models_vertex_components_02[4] = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_vertex_components_02.inc"
    { sand_ocean_2p_spring_platform_models_vertex_components_02_fields_0(sand_ocean_2p_spring_platform_models_positions_02) },
    { sand_ocean_2p_spring_platform_models_vertex_components_02_fields_1(sand_ocean_2p_spring_platform_models_normals_01_02) },
    { sand_ocean_2p_spring_platform_models_vertex_components_02_fields_2(sand_ocean_2p_spring_platform_models_uvs_02_02) },
    { sand_ocean_2p_spring_platform_models_vertex_components_02_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_01_03[10] = {
ASSET_sand_ocean_2p_spring_platform_models_mesh_materials_01_03
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_spring_platform_models_display_list_01_03[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_spring_platform_models_display_list_01_03
};

/* Meshsets. */
GJS_MESHSET sand_ocean_2p_spring_platform_models_opaque_mesh_sets_02[1] = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_opaque_mesh_sets_02.inc"
    { sand_ocean_2p_spring_platform_models_opaque_mesh_sets_02_fields_0(sand_ocean_2p_spring_platform_models_mesh_materials_01_03, sand_ocean_2p_spring_platform_models_display_list_01_03) },
};

/* Model. */
GJS_MODEL sand_ocean_2p_spring_platform_models_02_model = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_02_model.inc"
    sand_ocean_2p_spring_platform_models_02_model_fields_0(sand_ocean_2p_spring_platform_models_vertex_components_02, NULL, sand_ocean_2p_spring_platform_models_opaque_mesh_sets_02, NULL)
};

/* Object. */
GJS_OBJECT sand_ocean_2p_spring_platform_models_object_02 = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_object_02.inc"
    sand_ocean_2p_spring_platform_models_object_02_fields_0(&sand_ocean_2p_spring_platform_models_02_model, &sand_ocean_2p_spring_platform_models_object_01, NULL)
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_spring_platform_models_positions_03[86] = {
ASSET_sand_ocean_2p_spring_platform_models_positions_03
};

/* Normals. */
NJS_VECTOR sand_ocean_2p_spring_platform_models_normals_01_03[86] = {
ASSET_sand_ocean_2p_spring_platform_models_normals_01_03
};

/* Uv. */
NJS_TEX sand_ocean_2p_spring_platform_models_uvs_02_03[252] = {
ASSET_sand_ocean_2p_spring_platform_models_uvs_02_03
};

/* Attribute array. */
GJS_ARRAY sand_ocean_2p_spring_platform_models_vertex_components_03[4] = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_vertex_components_03.inc"
    { sand_ocean_2p_spring_platform_models_vertex_components_03_fields_0(sand_ocean_2p_spring_platform_models_positions_03) },
    { sand_ocean_2p_spring_platform_models_vertex_components_03_fields_1(sand_ocean_2p_spring_platform_models_normals_01_03) },
    { sand_ocean_2p_spring_platform_models_vertex_components_03_fields_2(sand_ocean_2p_spring_platform_models_uvs_02_03) },
    { sand_ocean_2p_spring_platform_models_vertex_components_03_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_02_01[10] = {
ASSET_sand_ocean_2p_spring_platform_models_mesh_materials_02_01
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_01_02[1] = {
ASSET_sand_ocean_2p_spring_platform_models_mesh_materials_01_02
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_02_02[1] = {
ASSET_sand_ocean_2p_spring_platform_models_mesh_materials_02_02
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_03[1] = {
ASSET_sand_ocean_2p_spring_platform_models_mesh_materials_03
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_spring_platform_models_mesh_materials_04[1] = {
ASSET_sand_ocean_2p_spring_platform_models_mesh_materials_04
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_spring_platform_models_display_list_02_01[320] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_spring_platform_models_display_list_02_01
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_spring_platform_models_display_list_01_02[352] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_spring_platform_models_display_list_01_02
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_spring_platform_models_display_list_02_02[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_spring_platform_models_display_list_02_02
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_spring_platform_models_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_spring_platform_models_display_list_03
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_spring_platform_models_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_spring_platform_models_display_list_04
};

/* Meshsets. */
GJS_MESHSET sand_ocean_2p_spring_platform_models_opaque_mesh_sets_03[5] = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_opaque_mesh_sets_03.inc"
    { sand_ocean_2p_spring_platform_models_opaque_mesh_sets_03_fields_0(sand_ocean_2p_spring_platform_models_mesh_materials_02_01, sand_ocean_2p_spring_platform_models_display_list_02_01) },
    { sand_ocean_2p_spring_platform_models_opaque_mesh_sets_03_fields_1(sand_ocean_2p_spring_platform_models_mesh_materials_01_02, sand_ocean_2p_spring_platform_models_display_list_01_02) },
    { sand_ocean_2p_spring_platform_models_opaque_mesh_sets_03_fields_2(sand_ocean_2p_spring_platform_models_mesh_materials_02_02, sand_ocean_2p_spring_platform_models_display_list_02_02) },
    { sand_ocean_2p_spring_platform_models_opaque_mesh_sets_03_fields_3(sand_ocean_2p_spring_platform_models_mesh_materials_03, sand_ocean_2p_spring_platform_models_display_list_03) },
    { sand_ocean_2p_spring_platform_models_opaque_mesh_sets_03_fields_4(sand_ocean_2p_spring_platform_models_mesh_materials_04, sand_ocean_2p_spring_platform_models_display_list_04) },
};

/* Model. */
GJS_MODEL sand_ocean_2p_spring_platform_models_model_03 = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_model_03.inc"
    sand_ocean_2p_spring_platform_models_model_03_fields_0(sand_ocean_2p_spring_platform_models_vertex_components_03, NULL, sand_ocean_2p_spring_platform_models_opaque_mesh_sets_03, NULL)
};

/* Object. */
GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg45D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&sand_ocean_2p_spring_platform_models_model_03, &sand_ocean_2p_spring_platform_models_object_02, NULL)
};

/* Basic material. */
NJS_MATERIAL sand_ocean_2p_spring_platform_models_materials[1] = {
ASSET_sand_ocean_2p_spring_platform_models_materials
};

/* Basic indices. */
Sint16 sand_ocean_2p_spring_platform_models_mesh_sets_polygon_indices[24] = {
ASSET_sand_ocean_2p_spring_platform_models_mesh_sets_polygon_indices
};

/* Basic meshset. */
NJS_MESHSET_GC24 sand_ocean_2p_spring_platform_models_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_mesh_sets.inc"
    { sand_ocean_2p_spring_platform_models_mesh_sets_fields_0(sand_ocean_2p_spring_platform_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_spring_platform_models_positions_04[8] = {
ASSET_sand_ocean_2p_spring_platform_models_positions_04
};

/* Normals. */
NJS_VECTOR sand_ocean_2p_spring_platform_models_normals[8] = {
ASSET_sand_ocean_2p_spring_platform_models_normals
};

/* Model. */
NJS_MODEL sand_ocean_2p_spring_platform_models_model_04 = {
#include "assets/stg45D/sand_ocean_2p_spring_platform_models_model_04.inc"
    sand_ocean_2p_spring_platform_models_model_04_fields_0(sand_ocean_2p_spring_platform_models_positions_04, sand_ocean_2p_spring_platform_models_normals, (NJS_MESHSET*)&sand_ocean_2p_spring_platform_models_mesh_sets, sand_ocean_2p_spring_platform_models_materials)
};

/* Object. */
NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg45D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&sand_ocean_2p_spring_platform_models_model_04, NULL, NULL)
};

#include "assets/stg45D/spring_platform_models_collision.inc"

#include <common/spring_player_platform.h>
#include <samt/sonic/c_colli/ccl_info.h>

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

NJS_TEXLIST *sand_ocean_2p_spring_platform_runtime_records_texture_list_table[2] = { &spring_player_platform_texture_list, NULL };

SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/stg45D/spring_player_platform_word_values.inc"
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
