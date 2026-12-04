#include "assets/stg44D/mad_space_scenery_collision.inc"

NJS_MATERIAL mad_space_mad_space_scenery_collision_materials[1] = {
ASSET_mad_space_mad_space_scenery_collision_materials
};

Sint16 mad_space_scenery_collision_model_mesh_sets_polygon_indices[22] = {
ASSET_mad_space_scenery_collision_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_mad_space_scenery_collision_model_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scenery_collision_model_mesh_sets.inc"
    { mad_space_scenery_collision_model_mesh_sets_fields_0(mad_space_scenery_collision_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_mad_space_scenery_collision_positions[8] = {
ASSET_mad_space_mad_space_scenery_collision_positions
};

NJS_VECTOR mad_space_mad_space_scenery_collision_normals[8] = {
ASSET_mad_space_mad_space_scenery_collision_normals
};

NJS_MODEL mad_space_mad_space_scenery_collision_model = {
#include "assets/stg44D/mad_space_mad_space_scenery_collision_model.inc"
    mad_space_mad_space_scenery_collision_model_fields_0(mad_space_mad_space_scenery_collision_positions, mad_space_mad_space_scenery_collision_normals, (NJS_MESHSET*)&mad_space_mad_space_scenery_collision_model_mesh_sets, mad_space_mad_space_scenery_collision_materials)
};

NJS_OBJECT mad_space_mad_space_scenery_collision_object = {
#include "assets/stg44D/mad_space_mad_space_scenery_collision_object.inc"
    mad_space_mad_space_scenery_collision_object_fields_0(&mad_space_mad_space_scenery_collision_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

NJS_TEXLIST *mad_space_mad_space_scenery_collision_texture_list_table[3] = { &mad_space_mad_space_scenery_models_texture_list_01, &mad_space_mad_space_scenery_models_texture_list_02, NULL };

u32 mad_space_object_ashiba_disp_blend_start_color = 0xFFFFFFFFu;

#include "samt/core.h"

u32 mad_space_object_ashiba_disp_blend_end_color = 0xFF101010u;
