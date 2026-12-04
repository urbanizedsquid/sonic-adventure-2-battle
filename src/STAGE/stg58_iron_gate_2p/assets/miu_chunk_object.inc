#include "src/OBJECT/shared/assets/scene/models/miu_chunk_object.inc"

#include "assets/stg58D/miu_scene_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST iron_gate_2p_miu_chunk_object_texture_list;
extern NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_02;
extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;
extern NJS_TEXLIST iron_gate_2p_miu_chunk_scene_texture_list;

NJS_TEXLIST *iron_gate_2p_miu_scene_collision_texture_list_table[5] = {
#include "assets/stg58D/iron_gate_2p_miu_scene_collision_texture_list_table.inc"
    iron_gate_2p_miu_scene_collision_texture_list_table_fields_0(&iron_gate_2p_miu_chunk_object_texture_list, &iron_gate_2p_vertex_models_texture_list_02, &iron_gate_2p_spring_particle_texture_names_texture_list, &iron_gate_2p_miu_chunk_scene_texture_list),
};

CCL_INFO iron_gate_2p_miu_scene_collision_collision_shapes[5] = {
ASSET_iron_gate_2p_miu_scene_collision_collision_shapes
};
