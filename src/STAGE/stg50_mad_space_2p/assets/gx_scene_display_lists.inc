#include "assets/stg50D/gx_scene_display_lists.inc"

/* Editable Ginja GX primitive/index streams; graphics command data.
 * Retained GJS_ARRAY descriptors supply component storage and counts.
 * Primitive values are pinned to Dolphin/GX/GXEnum.h, GXPrimitive. */
#include <samt/core.h>
#define GX_BE16(value) (((value)>>8)&255), ((value)&255)
#define GX_DRAW_TRIANGLES(count) 0x90, GX_BE16(count)
#define GX_DRAW_TRIANGLESTRIP(count) 0x98, GX_BE16(count)
#define GX_NOP 0
#define GX_VERTEX_P8_N8_T8(position, normal, uv) (position), (normal), (uv)

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list
};

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_01
};

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_02
};

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_03
};

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_04
};

#include "assets/stg50D/spring_ginja_basic_mo.inc"

#include <common/spring_player_platform.h>
#include <samt/ninja/njbasic.h>

typedef struct SpringMeshSet {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} SpringMeshSet;

size_assert(SpringMeshSet, 24);
size_assert(GJS_MESHSET, 16);

extern GJS_OBJECT mad_space_2p_spring_player_platform_models_object;
extern GJS_ARRAY mad_space_2p_spring_ginja_basic_models_and_settings_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_mesh_materials_03[1];
extern GJS_MATERIAL mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_mesh_materials_04[1];
extern u8 mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list[320];
extern u8 mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_01[352];
extern u8 mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_02[32];
extern u8 mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_03[64];
extern u8 mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_04[320];

GJS_MESHSET mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets[5] = {
#include "assets/stg50D/mad_space_2p/spring_ginja_basic_models_and_settings_01_opaque_mesh_sets.inc"
    { spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_fields_0(mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_mesh_materials, mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list) },
    { spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_fields_1(mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_mesh_materials_01, mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_01) },
    { spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_fields_2(mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_mesh_materials_02, mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_02) },
    { spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_fields_3(mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_mesh_materials_03, mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_03) },
    { spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_fields_4(mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_mesh_materials_04, mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL mad_space_2p_spring_ginja_basic_models_and_settings_model_01 = {
#include "assets/stg50D/mad/space_2p_spring_ginja_basic_models_and_settings_model_01.inc"
    space_2p_spring_ginja_basic_models_and_settings_model_01_fields_0(mad_space_2p_spring_ginja_basic_models_and_settings_01_vertex_arrays, mad_space_2p_spring_ginja_basic_models_and_settings_01_opaque_mesh_sets)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg50D/spring/player_platform_object_01.inc"
    player_platform_object_01_fields_0(&mad_space_2p_spring_ginja_basic_models_and_settings_model_01, &mad_space_2p_spring_player_platform_models_object)
};

/* Collision geometry for the launch platform. */
NJS_MATERIAL mad_space_2p_spring_ginja_basic_models_and_settings_02_materials[1] = {
ASSET_mad_space_2p_spring_ginja_basic_models_and_settings_02_materials
};
Sint16 madspace_2p_spring_player_platform_halfwords[24] = {
ASSET_lbl_50_data_75780
};
SpringMeshSet mad_space_2p_spring_ginja_basic_models_and_settings_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_spring_ginja_basic_models_and_s_ings_mesh_sets.inc"
mad_space_2p_spring_ginja_basic_models_and_s_ings_mesh_sets_fields_0(madspace_2p_spring_player_platform_halfwords)
};

NJS_POINT3 mad_space_2p_spring_ginja_basic_models_and_settings_02_positions[8] = {
ASSET_mad_space_2p_spring_ginja_basic_models_and_settings_02_positions
};

NJS_VECTOR mad_space_2p_spring_ginja_basic_models_and_settings_02_normals[8] = {
ASSET_mad_space_2p_spring_ginja_basic_models_and_settings_02_normals
};

NJS_MODEL mad_space_2p_spring_ginja_basic_models_and_settings_model_02 = {
#include "assets/stg50D/mad/space_2p_spring_ginja_basic_models_and_settings_model_02.inc"
    space_2p_spring_ginja_basic_models_and_settings_model_02_fields_0(mad_space_2p_spring_ginja_basic_models_and_settings_02_positions, mad_space_2p_spring_ginja_basic_models_and_settings_02_normals, (NJS_MESHSET *)mad_space_2p_spring_ginja_basic_models_and_settings_mesh_sets, mad_space_2p_spring_ginja_basic_models_and_settings_02_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg50D/spring_player/platform_object_02.inc"
    platform_object_02_fields_0(&mad_space_2p_spring_ginja_basic_models_and_settings_model_02)
};

/* Existing spring emitter-control scalars; real exported f32 objects. */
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

NJS_TEXLIST *mad_space_2p_spring_ginja_basic_models_and_settings_texture_list_table[2] = { &spring_player_platform_texture_list, NULL };

SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/stg50D/spring_player_platform_word_values.inc"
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
