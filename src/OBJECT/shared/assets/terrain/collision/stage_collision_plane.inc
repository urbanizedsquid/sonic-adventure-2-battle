#include "assets/stg15D/stage_collision_plane.inc"

#include "OBJECT/chunk_geometry.h"

NJS_MATERIAL weapons_bed_2p_stage_collision_plane_materials[1] = {
ASSET_weapons_bed_2p_stage_collision_plane_materials
};

Sint16 weapons_bed_2p_stage_collision_plane_object_model_meshes_1_indices[6] = {
ASSET_weapons_bed_2p_stage_collision_plane_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 weapons_bed_2p_stage_collision_plane_object_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_2p_stage_collision_plane_object_model_meshes.inc"
    { weapons_bed_2p_stage_collision_plane_object_model_meshes_fields_0(weapons_bed_2p_stage_collision_plane_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 weapons_bed_2p_stage_collision_plane_points[4] = {
ASSET_weapons_bed_2p_stage_collision_plane_points
};

NJS_VECTOR weapons_bed_2p_stage_collision_plane_vectors[4] = {
ASSET_weapons_bed_2p_stage_collision_plane_vectors
};

NJS_MODEL weapons_bed_2p_stage_collision_plane_object_model = {
#include "assets/stg15D/weapons_bed_2p_stage_collision_plane_object_model.inc"
    weapons_bed_2p_stage_collision_plane_object_model_fields_0(weapons_bed_2p_stage_collision_plane_points, weapons_bed_2p_stage_collision_plane_vectors, (NJS_MESHSET*)&weapons_bed_2p_stage_collision_plane_object_model_meshes, weapons_bed_2p_stage_collision_plane_materials)
};

NJS_OBJECT weapons_bed_2p_stage_collision_plane_object = {
#include "assets/stg15D/weapons_bed_2p_stage_collision_plane_object.inc"
    weapons_bed_2p_stage_collision_plane_object_fields_0(&weapons_bed_2p_stage_collision_plane_object_model, NULL, NULL)
};
