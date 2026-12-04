#include "assets/boss_fdogD/opening_ginja_draw_lists.inc"

#include <samt/core.h>
#define GX_BE16(value) (((value)>>8)&255), ((value)&255)
#define GX_DRAW_TRIANGLES(count) 0x90, GX_BE16(count)
#define GX_DRAW_TRIANGLESTRIP(count) 0x98, GX_BE16(count)
#define GX_NOP 0
#define GX_VERTEX_P8_N8_T8(position, normal, uv) (position), (normal), (uv)

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 flying_dog_scene_model_mesh_bindings_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_flying_dog_scene_model_mesh_bindings_geometry_meshes_1_display_list
};

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 flying_dog_scene_model_mesh_bindings_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_flying_dog_scene_model_mesh_bindings_geometry_meshes_2_display_list
};

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 flying_dog_scene_model_mesh_bindings_geometry_meshes_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_flying_dog_scene_model_mesh_bindings_geometry_meshes_3_display_list
};

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 flying_dog_scene_model_mesh_bindings_geometry_meshes_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_flying_dog_scene_model_mesh_bindings_geometry_meshes_4_display_list
};

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 flying_dog_scene_model_mesh_bindings_geometry_meshes_5_display_list[288] __attribute__((aligned(32))) = {
ASSET_flying_dog_scene_model_mesh_bindings_geometry_meshes_5_display_list
};

/* GX index widths ((1, 1), (2, 1), (5, 1)). */
u8 flying_dog_scene_model_mesh_bindings_geometry_meshes_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_flying_dog_scene_model_mesh_bindings_geometry_meshes_6_display_list
};
