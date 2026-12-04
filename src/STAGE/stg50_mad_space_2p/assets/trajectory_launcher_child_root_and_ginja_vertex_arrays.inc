#include "assets/stg50D/f004_launcher_graph.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model;
#include <common/trajectory_launcher_types.h>
extern NJS_POINT3 mad_space_2p_f004_launcher_ginja_01_model_vertex_attribute_0_points[6];
extern NJS_VECTOR mad_space_2p_f004_launcher_ginja_01_model_vertex_attribute_1_vectors[6];
extern NJS_TEX mad_space_2p_f004_launcher_ginja_01_model_vertex_attribute_2_texcoords[8];
extern GJS_ARRAY mad_space_2p_f004_launcher_ginja_01_model_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets_materials[10];

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg50D/family_chunk_object.inc"
    family_chunk_object_fields_0(&shared_trajectory_launcher_scene_root_model, &shared_trajectory_launcher_scene_child1_object, NULL)
};

NJS_POINT3 mad_space_2p_f004_launcher_ginja_01_model_vertex_attribute_0_points[6] = {
ASSET_lbl_50_data_65640
};

NJS_VECTOR mad_space_2p_f004_launcher_ginja_01_model_vertex_attribute_1_vectors[6] = {
ASSET_lbl_50_data_65688
};

NJS_TEX mad_space_2p_f004_launcher_ginja_01_model_vertex_attribute_2_texcoords[8] = {
ASSET_lbl_50_data_656D0
};

GJS_ARRAY mad_space_2p_f004_launcher_ginja_01_model_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_01_vertex_arrays.inc"
    { mad_space_2p_f004_launcher_ginja_01_vertex_arrays_fields_0(mad_space_2p_f004_launcher_ginja_01_model_vertex_attribute_0_points) },
    { mad_space_2p_f004_launcher_ginja_01_vertex_arrays_fields_1(mad_space_2p_f004_launcher_ginja_01_model_vertex_attribute_1_vectors) },
    { mad_space_2p_f004_launcher_ginja_01_vertex_arrays_fields_2(mad_space_2p_f004_launcher_ginja_01_model_vertex_attribute_2_texcoords) },
    { mad_space_2p_f004_launcher_ginja_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets_materials[10] = {
ASSET_lbl_50_data_65730
};
