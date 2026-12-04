#include "assets/boss_fdogD/arena_mesh_draw_lists.inc"

#include <samt/core.h>
#define GX_BE16(value) (((value)>>8)&255), ((value)&255)
#define GX_DRAW_TRIANGLES(count) 0x90, GX_BE16(count)
#define GX_DRAW_TRIANGLESTRIP(count) 0x98, GX_BE16(count)
#define GX_NOP 0
#define GX_VERTEX_P16_N16(position, normal) GX_BE16(position), GX_BE16(normal)
#define GX_VERTEX_P16_N16_T16(position, normal, uv) GX_BE16(position), GX_BE16(normal), GX_BE16(uv)

/* GX index widths ((1, 2), (2, 2), (5, 2)). */
u8 flying_dog_arena_mesh_and_child_bindings_geometry_meshes_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_flying_dog_arena_mesh_and_child_bindings_geometry_meshes_1_display_list
};

/* GX index widths ((1, 2), (2, 2), (5, 2)). */
u8 flying_dog_arena_mesh_and_child_bindings_geometry_meshes_2_display_list[512] __attribute__((aligned(32))) = {
ASSET_flying_dog_arena_mesh_and_child_bindings_geometry_meshes_2_display_list
};

/* GX index widths ((1, 2), (2, 2)). */
u8 flying_dog_arena_mesh_and_child_bindings_geometry_meshes_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_flying_dog_arena_mesh_and_child_bindings_geometry_meshes_3_display_list
};

#include "assets/boss_fdogD/arena_mesh_and_ch.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

extern GJS_ARRAY flying_dog_arena_mesh_and_child_bindings_geometry_object_1_model_vertex_arrays[4];
extern GJS_MESHSET flying_dog_scene_mesh_bindings_geometry_meshes[23];
extern GJS_MATERIAL flying_dog_arena_mesh_materials_geometry_materials_1[10];
extern GJS_MATERIAL flying_dog_arena_mesh_materials_geometry_materials_2[1];
extern GJS_MATERIAL flying_dog_arena_mesh_materials_geometry_materials_3[5];
extern u8 flying_dog_arena_mesh_and_child_bindings_geometry_meshes_1_display_list[192];
extern u8 flying_dog_arena_mesh_and_child_bindings_geometry_meshes_2_display_list[512];
extern u8 flying_dog_arena_mesh_and_child_bindings_geometry_meshes_3_display_list[192];
extern GJS_OBJECT flying_dog_opening_ginja_models_geometry_object_5;

GJS_MESHSET flying_dog_arena_mesh_and_child_bindings_geometry_meshes[3] = {
#include "assets/boss_fdogD/flying_dog_arena_mesh_and_child_bindings_geometry_meshes.inc"
    { flying_dog_arena_mesh_and_child_bindings_geometry_meshes_fields_0(flying_dog_arena_mesh_materials_geometry_materials_1, flying_dog_arena_mesh_and_child_bindings_geometry_meshes_1_display_list) },
    { flying_dog_arena_mesh_and_child_bindings_geometry_meshes_fields_1(flying_dog_arena_mesh_materials_geometry_materials_2, flying_dog_arena_mesh_and_child_bindings_geometry_meshes_2_display_list) },
    { flying_dog_arena_mesh_and_child_bindings_geometry_meshes_fields_2(flying_dog_arena_mesh_materials_geometry_materials_3, flying_dog_arena_mesh_and_child_bindings_geometry_meshes_3_display_list) },
};

GJS_MODEL flying_dog_arena_mesh_and_child_bindings_geometry_object_1_model = {
#include "assets/boss_fdogD/flying_dog_arena_mesh_and_child_bindings_geometry_obj_model.inc"
    flying_dog_arena_mesh_and_child_bindings_geometry_obj_model_fields_0(flying_dog_arena_mesh_and_child_bindings_geometry_object_1_model_vertex_arrays, NULL, flying_dog_scene_mesh_bindings_geometry_meshes, flying_dog_arena_mesh_and_child_bindings_geometry_meshes)
};

GJS_OBJECT flying_dog_arena_mesh_and_child_bindings_geometry_object_1 = {
#include "assets/boss_fdogD/flying_dog_arena_mesh_and_child_bindings_geometry_object_1.inc"
    flying_dog_arena_mesh_and_child_bindings_geometry_object_1_fields_0(&flying_dog_arena_mesh_and_child_bindings_geometry_object_1_model, &flying_dog_opening_ginja_models_geometry_object_5)
};

GJS_OBJECT flying_dog_arena_mesh_and_child_bindings_geometry_object_2 = {
#include "assets/boss_fdogD/flying_dog_arena_mesh_and_child_bindings_geometry_object_2.inc"
    flying_dog_arena_mesh_and_child_bindings_geometry_object_2_fields_0(&flying_dog_arena_mesh_and_child_bindings_geometry_object_1)
};

#include <include/boss/boss_flyingdog/runtime_private.h>

FdogChunk6 flying_dog_arena_mesh_and_child_bindings_vertex_commands = {
ASSET_flying_dog_arena_mesh_and_child_bindings_vertex_commands
};

#include "assets/boss_fdogD/flying_dog_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern NJS_MKEY_F flying_dog_flying_dog_motion_keys_motion_1_node_0_position_keys[16];
extern NJS_MKEY_A flying_dog_flying_dog_motion_keys_motion_1_node_0_rotation_keys[16];
extern NJS_MDATA2 flying_dog_flying_dog_motion_keys_motion_1_tracks[8];
extern NJS_MOTION flying_dog_flying_dog_motion_keys_motion_1;

NJS_MKEY_F flying_dog_flying_dog_motion_keys_motion_1_node_0_position_keys[16] = {
ASSET_flying_dog_flying_dog_motion_keys_motion_1_node_0_position_keys
};

NJS_MKEY_A flying_dog_flying_dog_motion_keys_motion_1_node_0_rotation_keys[16] = {
ASSET_flying_dog_flying_dog_motion_keys_motion_1_node_0_rotation_keys
};

NJS_MDATA2 flying_dog_flying_dog_motion_keys_motion_1_tracks[8] = {
#include "assets/boss_fdogD/flying_dog_flying_dog_motion_keys_motion_1_tracks.inc"
    { flying_dog_flying_dog_motion_keys_motion_1_tracks_fields_0(flying_dog_flying_dog_motion_keys_motion_1_node_0_position_keys, flying_dog_flying_dog_motion_keys_motion_1_node_0_rotation_keys) },
    { flying_dog_flying_dog_motion_keys_motion_1_tracks_fields_1(NULL, NULL) },
    { flying_dog_flying_dog_motion_keys_motion_1_tracks_fields_2(NULL, NULL) },
    { flying_dog_flying_dog_motion_keys_motion_1_tracks_fields_3(NULL, NULL) },
    { flying_dog_flying_dog_motion_keys_motion_1_tracks_fields_4(NULL, NULL) },
    { flying_dog_flying_dog_motion_keys_motion_1_tracks_fields_5(NULL, NULL) },
    { flying_dog_flying_dog_motion_keys_motion_1_tracks_fields_6(NULL, NULL) },
    { flying_dog_flying_dog_motion_keys_motion_1_tracks_fields_7(NULL, NULL) },
};

NJS_MOTION flying_dog_flying_dog_motion_keys_motion_1 = {
#include "assets/boss_fdogD/flying_dog_flying_dog_motion_keys_motion_1.inc"
    flying_dog_flying_dog_motion_keys_motion_1_fields_0(flying_dog_flying_dog_motion_keys_motion_1_tracks)
};

extern NJS_MKEY_A flying_dog_flying_dog_motion_keys_motion_2_node_0_rotation_keys[16];
extern NJS_MKEY_F flying_dog_flying_dog_motion_keys_motion_2_node_1_position_keys[2];
extern NJS_MKEY_A flying_dog_flying_dog_motion_keys_motion_2_node_4_rotation_keys[2];
extern NJS_MKEY_A flying_dog_flying_dog_motion_keys_motion_2_node_5_rotation_keys[2];
extern NJS_MDATA2 flying_dog_flying_dog_motion_keys_motion_2_tracks[8];
extern NJS_MOTION flying_dog_flying_dog_motion_keys_motion_2;

NJS_MKEY_A flying_dog_flying_dog_motion_keys_motion_2_node_0_rotation_keys[16] = {
ASSET_flying_dog_flying_dog_motion_keys_motion_2_node_0_rotation_keys
};

NJS_MKEY_F flying_dog_flying_dog_motion_keys_motion_2_node_1_position_keys[2] = {
ASSET_flying_dog_flying_dog_motion_keys_motion_2_node_1_position_keys
};

NJS_MKEY_A flying_dog_flying_dog_motion_keys_motion_2_node_4_rotation_keys[2] = {
ASSET_flying_dog_flying_dog_motion_keys_motion_2_node_4_rotation_keys
};

NJS_MKEY_A flying_dog_flying_dog_motion_keys_motion_2_node_5_rotation_keys[2] = {
ASSET_flying_dog_flying_dog_motion_keys_motion_2_node_5_rotation_keys
};

NJS_MDATA2 flying_dog_flying_dog_motion_keys_motion_2_tracks[8] = {
#include "assets/boss_fdogD/flying_dog_flying_dog_motion_keys_motion_2_tracks.inc"
    { flying_dog_flying_dog_motion_keys_motion_2_tracks_fields_0(NULL, flying_dog_flying_dog_motion_keys_motion_2_node_0_rotation_keys) },
    { flying_dog_flying_dog_motion_keys_motion_2_tracks_fields_1(flying_dog_flying_dog_motion_keys_motion_2_node_1_position_keys, NULL) },
    { flying_dog_flying_dog_motion_keys_motion_2_tracks_fields_2(NULL, NULL) },
    { flying_dog_flying_dog_motion_keys_motion_2_tracks_fields_3(NULL, NULL) },
    { flying_dog_flying_dog_motion_keys_motion_2_tracks_fields_4(NULL, flying_dog_flying_dog_motion_keys_motion_2_node_4_rotation_keys) },
    { flying_dog_flying_dog_motion_keys_motion_2_tracks_fields_5(NULL, flying_dog_flying_dog_motion_keys_motion_2_node_5_rotation_keys) },
    { flying_dog_flying_dog_motion_keys_motion_2_tracks_fields_6(NULL, NULL) },
    { flying_dog_flying_dog_motion_keys_motion_2_tracks_fields_7(NULL, NULL) },
};

NJS_MOTION flying_dog_flying_dog_motion_keys_motion_2 = {
#include "assets/boss_fdogD/flying_dog_flying_dog_motion_keys_motion_2.inc"
    flying_dog_flying_dog_motion_keys_motion_2_fields_0(flying_dog_flying_dog_motion_keys_motion_2_tracks)
};
