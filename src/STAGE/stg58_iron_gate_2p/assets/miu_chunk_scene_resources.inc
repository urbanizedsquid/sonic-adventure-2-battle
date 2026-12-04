#include "assets/stg58D/miu_chunk_scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[147];
    Uint32 end;
} CnkDiffuseStream147;
size_assert(CnkDiffuseStream147, 2364);

extern CnkDiffuseStream147 shared_miu_chunk_mesh_vertex_commands;
extern Sint16 iron_gate_2p_miu_chunk_scene_model_polygon_stream[742];

NJS_CNK_MODEL iron_gate_2p_miu_chunk_scene_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_scene_model.inc"
    iron_gate_2p_miu_chunk_scene_model_fields_0((Sint32*)&shared_miu_chunk_mesh_vertex_commands, iron_gate_2p_miu_chunk_scene_model_polygon_stream)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_scene_object = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_scene_object.inc"
    iron_gate_2p_miu_chunk_scene_object_fields_0(&iron_gate_2p_miu_chunk_scene_model, NULL, NULL)
};

extern NJS_TEXLIST iron_gate_2p_miu_chunk_mesh_texture_list;
extern NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_02;
extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;
extern NJS_TEXLIST iron_gate_2p_miu_chunk_scene_texture_list;

NJS_TEXLIST *iron_gate_2p_miu_chunk_scene_texture_list_table[5] = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_scene_texture_list_table.inc"
    iron_gate_2p_miu_chunk_scene_texture_list_table_fields_0(&iron_gate_2p_miu_chunk_mesh_texture_list, &iron_gate_2p_vertex_models_texture_list_02, &iron_gate_2p_spring_particle_texture_names_texture_list, &iron_gate_2p_miu_chunk_scene_texture_list),
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO iron_gate_2p_miu_chunk_scene_collision_shapes[5] = {
ASSET_iron_gate_2p_miu_chunk_scene_collision_shapes
};
