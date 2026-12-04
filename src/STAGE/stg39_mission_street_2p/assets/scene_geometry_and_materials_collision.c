#include "assets/stg39D/scene_geometry_and_materials_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/switch_control_registry.h"
#include "sa2b_types.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_03;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST mission_2p_mission_scene_texture_bank_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *mission_2p_scene_texture_list_table_03[7] = {
#include "assets/stg39D/mission_2p_scene_texture_list_table_03.inc"
    mission_2p_scene_texture_list_table_03_fields_0(&switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &mission_2p_mission_scene_texture_bank_texture_list),
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg39D/switch_movable_word_values.inc"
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

f32 switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;

f32 switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;

f32 switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;

CCL_INFO parent_collision_info_1[1] = {
ASSET_shared_scene_geometry_and_materials_collision_shapes_copy_1
};

CCL_INFO parent_collision_info_0[1] = {
ASSET_shared_scene_geometry_and_materials_collision_shapes_copy_2
};

char mission_2p_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char mission_2p_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME mission_2p_scene_texture_names_04[2] = {
#include "assets/stg39D/mission_2p_scene_texture_names_04.inc"
    { mission_2p_scene_texture_names_04_fields_0(mission_2p_sikake_46_128_name) },
    { mission_2p_scene_texture_names_04_fields_1(mission_2p_sikake_47_128_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg39D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(mission_2p_scene_texture_names_04)
};

Sint16 ChunkDisplayModel_polygon_commands[84] = {
ASSET_ChunkDisplayModel_polygon_commands
};

CnkNormalStream8 mission_2p_scene_vertices_03 = {
ASSET_mission_2p_scene_vertices_03
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg39D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&mission_2p_scene_vertices_03, ChunkDisplayModel_polygon_commands)
};

NJS_TEXLIST *mission_2p_scene_texture_list_table_04[2] = {
#include "assets/stg39D/mission_2p_scene_texture_list_table_04.inc"
    mission_2p_scene_texture_list_table_04_fields_0(&ChunkDisplayTextures),
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO mission_2p_scene_collision_shapes_03[1] = {
ASSET_mission_2p_scene_collision_shapes_03
};
