/** Final Rush's switch-gated trajectory launcher and its stage-specific rocket and collision presets. */
#include "common/trajectory_launcher_types.h"
#include "assets/stg30D/f004_models.inc"

#include "src/OBJECT/shared/assets/platform/launchers/trajectory_launcher_models.inc"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36, 876);

extern char final_rush_ring_texture_chunk_model_sikake_02_128_name[13];
extern char final_rush_ring_texture_chunk_model_sikake_03_64_name[13];

GJS_OBJECT family_object_01 = {
#include "assets/stg30D/family_object_01.inc"
    family_object_01_fields_0(&dry_lagoon_family_object_01_model, &dry_lagoon_family_object_01_child, NULL)
};

NJS_TEXNAME final_rush_texture_names[2] = {
#include "assets/stg30D/final_rush_family_f004_models_texture_names.inc"
    { final_rush_family_f004_models_texture_names_fields_0(final_rush_ring_texture_chunk_model_sikake_02_128_name) },
    { final_rush_family_f004_models_texture_names_fields_1(final_rush_ring_texture_chunk_model_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg30D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(final_rush_texture_names)
};

Sint16 final_rush_family_f004_models_01_model_polygon_commands[42] = {
ASSET_final_rush_family_f004_models_01_model_polygon_commands
};

CnkNormalStream6 final_rush_launcher_with_collision_presets_data = {
ASSET_lbl_30_data_F6FE0
};

NJS_CNK_MODEL final_rush_launcher_with_collision_presets_chunk_model = {
#include "assets/stg30D/final_rush_family_f004_models_01_model.inc"
    final_rush_family_f004_models_01_model_fields_0((Sint32*)&final_rush_launcher_with_collision_presets_data, final_rush_family_f004_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_launcher_with_collision_presets_chunk_object = {
#include "assets/stg30D/final_rush_family_f004_models_object_01.inc"
    final_rush_family_f004_models_object_01_fields_0(&final_rush_launcher_with_collision_presets_chunk_model, NULL, NULL)
};

Sint16 final_rush_family_f004_models_02_model_polygon_commands[42] = {
ASSET_final_rush_family_f004_models_02_model_polygon_commands
};

CnkNormalStream6 final_rush_launcher_with_collision_presets_data_2 = {
ASSET_lbl_30_data_F7120
};

NJS_CNK_MODEL final_rush_launcher_with_collision_presets_chunk_model_2 = {
#include "assets/stg30D/final_rush_family_f004_models_02_model.inc"
    final_rush_family_f004_models_02_model_fields_0((Sint32*)&final_rush_launcher_with_collision_presets_data_2, final_rush_family_f004_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_launcher_with_collision_presets_chunk_object_2 = {
#include "assets/stg30D/final_rush_family_f004_models_object_02.inc"
    final_rush_family_f004_models_object_02_fields_0(&final_rush_launcher_with_collision_presets_chunk_model_2, NULL, &final_rush_launcher_with_collision_presets_chunk_object)
};

Sint16 final_rush_family_f004_models_03_model_polygon_commands[388] = {
ASSET_final_rush_family_f004_models_03_model_polygon_commands
};

CnkNormalStream36 final_rush_launcher_with_collision_presets_data_3 = {
ASSET_lbl_30_data_F7514
};

NJS_CNK_MODEL final_rush_launcher_with_collision_presets_chunk_model_3 = {
#include "assets/stg30D/final_rush_family_f004_models_03_model.inc"
    final_rush_family_f004_models_03_model_fields_0((Sint32*)&final_rush_launcher_with_collision_presets_data_3, final_rush_family_f004_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_launcher_with_collision_presets_chunk_object_3 = {
#include "assets/stg30D/final_rush_family_f004_models_object_03.inc"
    final_rush_family_f004_models_object_03_fields_0(&final_rush_launcher_with_collision_presets_chunk_model_3, &final_rush_launcher_with_collision_presets_chunk_object_2, NULL)
};

NJS_MATERIAL final_rush_launcher_with_collision_presets_data_4[1] = {
ASSET_lbl_30_data_F78D0
};

Sint16 final_rush_family_f004_models_model_mesh_sets_polygon_indices[42] = {
ASSET_final_rush_family_f004_models_model_mesh_sets_polygon_indices
};

RocketBasicMeshSet final_rush_launcher_with_collision_presets_data_5[1] = {
#include "assets/stg30D/final_rush_family_f004_models_model_mesh_sets.inc"
    { final_rush_family_f004_models_model_mesh_sets_fields_0(final_rush_family_f004_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_points[17] = {
ASSET_final_rush_points
};

NJS_VECTOR final_rush_vectors[17] = {
ASSET_final_rush_vectors
};

RocketBasicModel final_rush_launcher_with_collision_presets_data_6 = {
#include "assets/stg30D/final_rush_family_f004_models_model.inc"
    final_rush_family_f004_models_model_fields_0(final_rush_points, final_rush_vectors, final_rush_launcher_with_collision_presets_data_5, final_rush_launcher_with_collision_presets_data_4)
};

RocketBasicObject family_object_02 = {
#include "assets/stg30D/family_object_02.inc"
    family_object_02_fields_0(&final_rush_launcher_with_collision_presets_data_6, NULL, NULL)
};

NJS_MKEY_F final_rush_trajectory_launcher_motion_01_node_01_vector_keys[6] = {
ASSET_lbl_30_data_F7B48
};

NJS_MKEY_A final_rush_trajectory_launcher_motion_01_node_03_angle_keys[4] = {
ASSET_lbl_30_data_F7BA8
};

NJS_MKEY_F final_rush_trajectory_launcher_motion_01_node_05_vector_keys[7] = {
ASSET_lbl_30_data_F7BE8
};

NJS_MKEY_A final_rush_trajectory_launcher_motion_01_node_05_angle_keys[7] = {
ASSET_lbl_30_data_F7C58
};

NJS_MKEY_F final_rush_trajectory_launcher_motion_01_node_06_vector_keys[7] = {
ASSET_lbl_30_data_F7CC8
};

NJS_MKEY_A final_rush_trajectory_launcher_motion_01_node_06_angle_keys[7] = {
ASSET_lbl_30_data_F7D38
};

NJS_MKEY_F final_rush_trajectory_launcher_motion_01_node_07_vector_keys[7] = {
ASSET_lbl_30_data_F7DA8
};

NJS_MKEY_A final_rush_trajectory_launcher_motion_01_node_07_angle_keys[7] = {
ASSET_lbl_30_data_F7E18
};

NJS_MKEY_F final_rush_trajectory_launcher_motion_01_node_08_vector_keys[7] = {
ASSET_lbl_30_data_F7E88
};

NJS_MKEY_A final_rush_trajectory_launcher_motion_01_node_08_angle_keys[7] = {
ASSET_lbl_30_data_F7EF8
};

NJS_MDATA2 final_rush_launcher_with_collision_presets_motion_tracks[9] = {
#include "assets/stg30D/final_rush_family_f004_models_motion_tracks_01.inc"
    { final_rush_family_f004_models_motion_tracks_01_fields_0(NULL, NULL) },
    { final_rush_family_f004_models_motion_tracks_01_fields_1(final_rush_trajectory_launcher_motion_01_node_01_vector_keys, NULL) },
    { final_rush_family_f004_models_motion_tracks_01_fields_2(NULL, NULL) },
    { final_rush_family_f004_models_motion_tracks_01_fields_3(NULL, final_rush_trajectory_launcher_motion_01_node_03_angle_keys) },
    { final_rush_family_f004_models_motion_tracks_01_fields_4(NULL, NULL) },
    { final_rush_family_f004_models_motion_tracks_01_fields_5(final_rush_trajectory_launcher_motion_01_node_05_vector_keys, final_rush_trajectory_launcher_motion_01_node_05_angle_keys) },
    { final_rush_family_f004_models_motion_tracks_01_fields_6(final_rush_trajectory_launcher_motion_01_node_06_vector_keys, final_rush_trajectory_launcher_motion_01_node_06_angle_keys) },
    { final_rush_family_f004_models_motion_tracks_01_fields_7(final_rush_trajectory_launcher_motion_01_node_07_vector_keys, final_rush_trajectory_launcher_motion_01_node_07_angle_keys) },
    { final_rush_family_f004_models_motion_tracks_01_fields_8(final_rush_trajectory_launcher_motion_01_node_08_vector_keys, final_rush_trajectory_launcher_motion_01_node_08_angle_keys) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg30D/family_motion_01.inc"
    family_motion_01_fields_0(final_rush_launcher_with_collision_presets_motion_tracks)
};

NJS_MKEY_F final_rush_trajectory_launcher_motion_02_node_01_vector_keys[2] = {
ASSET_lbl_30_data_F8004
};

NJS_MKEY_F final_rush_trajectory_launcher_motion_02_node_02_vector_keys[2] = {
ASSET_lbl_30_data_F8024
};

NJS_MDATA2 final_rush_launcher_with_collision_presets_motion_tracks_2[3] = {
#include "assets/stg30D/final_rush_family_f004_models_motion_tracks_02.inc"
    { final_rush_family_f004_models_motion_tracks_02_fields_0(NULL, NULL) },
    { final_rush_family_f004_models_motion_tracks_02_fields_1(final_rush_trajectory_launcher_motion_02_node_01_vector_keys, NULL) },
    { final_rush_family_f004_models_motion_tracks_02_fields_2(final_rush_trajectory_launcher_motion_02_node_02_vector_keys, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg30D/family_motion_02.inc"
    family_motion_02_fields_0(final_rush_launcher_with_collision_presets_motion_tracks_2)
};

Float trajectory_launcher_child_travel_limit_y =
ASSET_trajectory_launcher_child_travel_limit_y
;
NJS_POINT3 family_points_01 = {
ASSET_family_points_01
};
NJS_POINT3 family_points_02 = {
ASSET_family_points_02
};
NJS_POINT3 family_vectors = {
ASSET_family_vectors
};
Float trajectory_launcher_drift_particle_velocity_jitter =
ASSET_trajectory_launcher_drift_particle_velocity_jitter
;
Float trajectory_launcher_drift_particle_floor_y_offset =
ASSET_trajectory_launcher_drift_particle_floor_y_offset
;
Float trajectory_launcher_drift_particle_base_size =
ASSET_trajectory_launcher_drift_particle_base_size
;
Float trajectory_launcher_drift_particle_size_variation =
ASSET_trajectory_launcher_drift_particle_size_variation
;

#include "assets/stg30D/launcher_with_collision_presets.inc"

#include "common/trajectory_launcher_types.h"

/* Original null-terminated launcher texture-list registry. */
extern NJS_TEXLIST FinalRushRocketThrustTexturesTextureList;
#include <MAIN/particle_textures_api.h>
NJS_TEXLIST *FinalRushLauncherWithCollisionPresetsTextureListPointers[] = {
#include "assets/stg30D/FinalRushLauncherWithCollisionPresetsTextureListPointers.inc"
    FinalRushLauncherWithCollisionPresetsTextureListPointers_fields_0(&family_texture_list_01, &family_texture_list_02, &FinalRushRocketThrustTexturesTextureList, &al_fast_animated_particle_textures),
};
CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
