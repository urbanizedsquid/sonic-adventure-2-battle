#include "assets/stg45D/ginja_scene_texture_bindings.inc"

/* Texture bindings and scene records preceding the Ginja geometry bank. */

#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
extern NJS_TEXLIST sand_ocean_2p_placement_motion_settings_texture_list;
extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_03;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST* sand_ocean_2p_ginja_scene_texture_bindings_texture_list_table_01[7];
extern CONTROL_SLOT switch_movable_control_slots[16];
extern NJS_VECTOR switch_movable_vectors;
extern Float switch_movable_aim_particle_velocity_jitter;
extern Float switch_movable_aim_particle_floor_y_offset;
extern Float switch_movable_aim_particle_base_size;
extern Float switch_movable_aim_particle_size_variation;
extern CCL_INFO parent_collision_info_1[1];
extern CCL_INFO parent_collision_info_0[1];
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST* sand_ocean_2p_ginja_scene_texture_bindings_texture_list_table_01[7] = { &switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &sand_ocean_2p_placement_motion_settings_texture_list, NULL };

CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg45D/switch_movable_word_values.inc"
    { switch_movable_word_values_fields_0(NULL) },
    { switch_movable_word_values_fields_1(NULL) },
    { switch_movable_word_values_fields_2(NULL) },
    { switch_movable_word_values_fields_3(NULL) },
    { switch_movable_word_values_fields_4(NULL) },
    { switch_movable_word_values_fields_5(NULL) },
    { switch_movable_word_values_fields_6(NULL) },
    { switch_movable_word_values_fields_7(NULL) },
    { switch_movable_word_values_fields_8(NULL) },
    { switch_movable_word_values_fields_9(NULL) },
    { switch_movable_word_values_fields_10(NULL) },
    { switch_movable_word_values_fields_11(NULL) },
    { switch_movable_word_values_fields_12(NULL) },
    { switch_movable_word_values_fields_13(NULL) },
    { switch_movable_word_values_fields_14(NULL) },
    { switch_movable_word_values_fields_15(NULL) },
};

NJS_VECTOR switch_movable_vectors = {
ASSET_switch_movable_vectors
};

Float switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;

Float switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;

Float switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;

Float switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;

CCL_INFO parent_collision_info_1[1] = {
ASSET_shared_scene_geometry_and_materials_collision_shapes_copy_1
};

CCL_INFO parent_collision_info_0[1] = {
ASSET_shared_scene_geometry_and_materials_collision_shapes_copy_2
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
extern char sand_ocean_2p_ginja_sikake_46_128_name[14];
extern char sand_ocean_2p_ginja_sikake_47_128_name[14];
extern NJS_TEXNAME sand_ocean_2p_ginja_scene_texture_bindings_texture_names[2];
extern NJS_TEXLIST sand_ocean_2p_ginja_scene_texture_bindings_texture_list;
extern Sint16 sand_ocean_2p_ginja_scene_texture_bindings_model_polygons[84];
extern CnkNormalStream8 sand_ocean_2p_ginja_scene_texture_bindings_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ginja_scene_texture_bindings_model;
extern NJS_TEXLIST* sand_ocean_2p_ginja_scene_texture_bindings_texture_list_table_02[2];

char sand_ocean_2p_ginja_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char sand_ocean_2p_ginja_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME sand_ocean_2p_ginja_scene_texture_bindings_texture_names[2] = {
#include "assets/stg45D/sand_ocean_2p_ginja_scene_texture_bindings_texture_names.inc"
    { sand_ocean_2p_ginja_scene_texture_bindings_texture_names_fields_0(sand_ocean_2p_ginja_sikake_46_128_name) },
    { sand_ocean_2p_ginja_scene_texture_bindings_texture_names_fields_1(sand_ocean_2p_ginja_sikake_47_128_name) },
};

NJS_TEXLIST sand_ocean_2p_ginja_scene_texture_bindings_texture_list = {
#include "assets/stg45D/sand_ocean_2p_ginja_scene_texture_bindings_texture_list.inc"
    sand_ocean_2p_ginja_scene_texture_bindings_texture_list_fields_0(sand_ocean_2p_ginja_scene_texture_bindings_texture_names)
};

Sint16 sand_ocean_2p_ginja_scene_texture_bindings_model_polygons[84] = {
ASSET_sand_ocean_2p_ginja_scene_texture_bindings_model_polygons
};

CnkNormalStream8 sand_ocean_2p_ginja_scene_texture_bindings_vertices = {
ASSET_sand_ocean_2p_ginja_scene_texture_bindings_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ginja_scene_texture_bindings_model = {
#include "assets/stg45D/sand_ocean_2p_ginja_scene_texture_bindings_model.inc"
    sand_ocean_2p_ginja_scene_texture_bindings_model_fields_0((Sint32*)&sand_ocean_2p_ginja_scene_texture_bindings_vertices, sand_ocean_2p_ginja_scene_texture_bindings_model_polygons)
};

NJS_TEXLIST* sand_ocean_2p_ginja_scene_texture_bindings_texture_list_table_02[2] = { &sand_ocean_2p_ginja_scene_texture_bindings_texture_list, NULL };

CCL_INFO FallingPlacementCollision[1] = {
ASSET_FallingPlacementCollision
};
