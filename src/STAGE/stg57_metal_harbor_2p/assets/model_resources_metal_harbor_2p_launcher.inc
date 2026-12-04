#include "assets/stg57D/model_resources_metal_harbor_2p_launcher_continuation.inc"

#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"

/* The launcher uses the same linked Ginja meshes as Foggy Jungle. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern char metal_harbor_2p_sikake_texture_mesh_sikake_02_128_name[14];
extern char metal_harbor_2p_sikake_texture_mesh_sikake_03_64_name[13];
extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST metal_harbor_2p_stage_hud_texture_list;
#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg57D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME metal_harbor_2p_model_texture_names_06[2] = {
#include "assets/stg57D/metal_harbor_2p_model_texture_names_06.inc"
    { metal_harbor_2p_model_texture_names_06_fields_0(metal_harbor_2p_sikake_texture_mesh_sikake_02_128_name) },
    { metal_harbor_2p_model_texture_names_06_fields_1(metal_harbor_2p_sikake_texture_mesh_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg57D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(metal_harbor_2p_model_texture_names_06)
};

NJS_MATERIAL metal_harbor_2p_launcher_model_continuation_ninja_materials[1] = {
ASSET_metal_harbor_2p_launcher_model_continuation_ninja_materials
};

Sint16 metal_harbor_2p_model_model_07_mesh_sets_polygon_indices[42] = {
ASSET_metal_harbor_2p_model_model_07_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_model_model_07_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_model_model_07_mesh_sets.inc"
    { metal_harbor_2p_model_model_07_mesh_sets_fields_0(metal_harbor_2p_model_model_07_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_launcher_model_continuation_points[17] = {
ASSET_metal_harbor_2p_launcher_model_continuation_points
};

NJS_VECTOR metal_harbor_2p_launcher_model_continuation_vectors[17] = {
ASSET_metal_harbor_2p_launcher_model_continuation_vectors
};

NJS_MODEL metal_harbor_2p_model_model_07 = {
#include "assets/stg57D/metal_harbor_2p_model_model_07.inc"
    metal_harbor_2p_model_model_07_fields_0(metal_harbor_2p_launcher_model_continuation_points, metal_harbor_2p_launcher_model_continuation_vectors, (NJS_MESHSET*)&metal_harbor_2p_model_model_07_mesh_sets, metal_harbor_2p_launcher_model_continuation_ninja_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg57D/family_object_02.inc"
    family_object_02_fields_0(&metal_harbor_2p_model_model_07, NULL, NULL)
};

NJS_MKEY_F metal_harbor_2p_launcher_model_continuation_float_keys_01[6] = {
ASSET_metal_harbor_2p_launcher_model_continuation_float_keys_01
};

NJS_MKEY_A metal_harbor_2p_launcher_model_continuation_angle_keys_01[4] = {
ASSET_metal_harbor_2p_launcher_model_continuation_angle_keys_01
};

NJS_MKEY_F metal_harbor_2p_launcher_model_continuation_float_keys_02[7] = {
ASSET_metal_harbor_2p_launcher_model_continuation_float_keys_02
};

NJS_MKEY_A metal_harbor_2p_launcher_model_continuation_angle_keys_02[7] = {
ASSET_metal_harbor_2p_launcher_model_continuation_angle_keys_02
};

NJS_MKEY_F metal_harbor_2p_launcher_model_continuation_float_keys_03[7] = {
ASSET_metal_harbor_2p_launcher_model_continuation_float_keys_03
};

NJS_MKEY_A metal_harbor_2p_launcher_model_continuation_angle_keys_03[7] = {
ASSET_metal_harbor_2p_launcher_model_continuation_angle_keys_03
};

NJS_MKEY_F metal_harbor_2p_launcher_model_continuation_float_keys_04[7] = {
ASSET_metal_harbor_2p_launcher_model_continuation_float_keys_04
};

NJS_MKEY_A metal_harbor_2p_launcher_model_continuation_angle_keys_04[7] = {
ASSET_metal_harbor_2p_launcher_model_continuation_angle_keys_04
};

NJS_MKEY_F metal_harbor_2p_launcher_model_continuation_float_keys_05[7] = {
ASSET_metal_harbor_2p_launcher_model_continuation_float_keys_05
};

NJS_MKEY_A metal_harbor_2p_launcher_model_continuation_angle_keys_05[7] = {
ASSET_metal_harbor_2p_launcher_model_continuation_angle_keys_05
};

NJS_MDATA2 metal_harbor_2p_model_motion_tracks_01[9] = {
#include "assets/stg57D/metal_harbor_2p_model_motion_tracks_01.inc"
    { metal_harbor_2p_model_motion_tracks_01_fields_0(NULL, NULL) },
    { metal_harbor_2p_model_motion_tracks_01_fields_1(metal_harbor_2p_launcher_model_continuation_float_keys_01, NULL) },
    { metal_harbor_2p_model_motion_tracks_01_fields_2(NULL, NULL) },
    { metal_harbor_2p_model_motion_tracks_01_fields_3(NULL, metal_harbor_2p_launcher_model_continuation_angle_keys_01) },
    { metal_harbor_2p_model_motion_tracks_01_fields_4(NULL, NULL) },
    { metal_harbor_2p_model_motion_tracks_01_fields_5(metal_harbor_2p_launcher_model_continuation_float_keys_02, metal_harbor_2p_launcher_model_continuation_angle_keys_02) },
    { metal_harbor_2p_model_motion_tracks_01_fields_6(metal_harbor_2p_launcher_model_continuation_float_keys_03, metal_harbor_2p_launcher_model_continuation_angle_keys_03) },
    { metal_harbor_2p_model_motion_tracks_01_fields_7(metal_harbor_2p_launcher_model_continuation_float_keys_04, metal_harbor_2p_launcher_model_continuation_angle_keys_04) },
    { metal_harbor_2p_model_motion_tracks_01_fields_8(metal_harbor_2p_launcher_model_continuation_float_keys_05, metal_harbor_2p_launcher_model_continuation_angle_keys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg57D/family_motion_01.inc"
    family_motion_01_fields_0(metal_harbor_2p_model_motion_tracks_01)
};

NJS_MKEY_F metal_harbor_2p_launcher_model_continuation_float_keys_06[2] = {
ASSET_metal_harbor_2p_launcher_model_continuation_float_keys_06
};

NJS_MKEY_F metal_harbor_2p_launcher_model_continuation_float_keys_07[2] = {
ASSET_metal_harbor_2p_launcher_model_continuation_float_keys_07
};

NJS_MDATA2 metal_harbor_2p_model_motion_tracks_02[3] = {
#include "assets/stg57D/metal_harbor_2p_model_motion_tracks_02.inc"
    { metal_harbor_2p_model_motion_tracks_02_fields_0(NULL, NULL) },
    { metal_harbor_2p_model_motion_tracks_02_fields_1(metal_harbor_2p_launcher_model_continuation_float_keys_06, NULL) },
    { metal_harbor_2p_model_motion_tracks_02_fields_2(metal_harbor_2p_launcher_model_continuation_float_keys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg57D/family_motion_02.inc"
    family_motion_02_fields_0(metal_harbor_2p_model_motion_tracks_02)
};

f32 trajectory_launcher_child_travel_limit_y =
ASSET_trajectory_launcher_child_travel_limit_y
;
NJS_POINT3 family_points_01 = {
ASSET_family_points_01
};
NJS_POINT3 family_points_02 = {
ASSET_family_points_02
};
NJS_VECTOR family_vectors = {
ASSET_family_vectors
};
f32 trajectory_launcher_drift_particle_velocity_jitter =
ASSET_trajectory_launcher_drift_particle_velocity_jitter
;
f32 trajectory_launcher_drift_particle_floor_y_offset =
ASSET_trajectory_launcher_drift_particle_floor_y_offset
;
f32 trajectory_launcher_drift_particle_base_size =
ASSET_trajectory_launcher_drift_particle_base_size
;
f32 trajectory_launcher_drift_particle_size_variation =
ASSET_trajectory_launcher_drift_particle_size_variation
;

NJS_TEXLIST *metal_harbor_2p_model_texture_list_table_02[5] = {
#include "assets/stg57D/metal_harbor_2p_model_texture_list_table_02.inc"
    metal_harbor_2p_model_texture_list_table_02_fields_0(&family_texture_list_01, &family_texture_list_02, &metal_harbor_2p_stage_hud_texture_list, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
