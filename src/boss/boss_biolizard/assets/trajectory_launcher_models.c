#include "assets/boss_last1D/f004_models.inc"

#include "src/STAGE/shared/assets/platform/launchers/trajectory_launcher_model_bank.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/njmotion.h>

extern char egg_golem_sikake_02_128_label_6[];
extern char egg_golem_sikake_03_64_label_3[];

GJS_OBJECT family_object_01 = {
#include "assets/boss_last1D/family_object_01.inc"
    family_object_01_fields_0(&trajectoryLauncherRootGinjaModel, &trajectoryLauncherChildObject, NULL)
};

NJS_TEXNAME boss_last1_texture_names[2] = {
#include "assets/boss_last1D/boss_last1_family_f004_models_texture_names.inc"
    { boss_last1_family_f004_models_texture_names_fields_0(egg_golem_sikake_02_128_label_6) },
    { boss_last1_family_f004_models_texture_names_fields_1(egg_golem_sikake_03_64_label_3) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/boss_last1D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(boss_last1_texture_names)
};

NJS_MATERIAL boss_last1_model_materials[1] = {
ASSET_lbl_86_data_E1A2C
};

Sint16 boss_last1_family_f004_models_model_mesh_sets_polygon_indices[42] = {
ASSET_boss_last1_family_f004_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 boss_last1_model_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_family_f004_models_model_mesh_sets.inc"
    { boss_last1_family_f004_models_model_mesh_sets_fields_0(boss_last1_family_f004_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 boss_last1_points[17] = {
ASSET_boss_last1_points
};

NJS_VECTOR boss_last1_vectors[17] = {
ASSET_boss_last1_vectors
};

NJS_MODEL boss_last1_model = {
#include "assets/boss_last1D/boss_last1_family_f004_models_model.inc"
    boss_last1_family_f004_models_model_fields_0(boss_last1_points, boss_last1_vectors, (NJS_MESHSET*)&boss_last1_model_mesh_sets, boss_last1_model_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/boss_last1D/family_object_02.inc"
    family_object_02_fields_0(&boss_last1_model, NULL, NULL)
};

NJS_MKEY_F biolizard_trajectory_launcher_motion_01_node_01_vector_keys[6] = {
ASSET_lbl_86_data_E1CA4
};

NJS_MKEY_A biolizard_trajectory_launcher_motion_01_node_03_angle_keys[4] = {
ASSET_lbl_86_data_E1D04
};

NJS_MKEY_F biolizard_trajectory_launcher_motion_01_node_05_vector_keys[7] = {
ASSET_lbl_86_data_E1D44
};

NJS_MKEY_A biolizard_trajectory_launcher_motion_01_node_05_angle_keys[7] = {
ASSET_lbl_86_data_E1DB4
};

NJS_MKEY_F biolizard_trajectory_launcher_motion_01_node_06_vector_keys[7] = {
ASSET_lbl_86_data_E1E24
};

NJS_MKEY_A biolizard_trajectory_launcher_motion_01_node_06_angle_keys[7] = {
ASSET_lbl_86_data_E1E94
};

NJS_MKEY_F biolizard_trajectory_launcher_motion_01_node_07_vector_keys[7] = {
ASSET_lbl_86_data_E1F04
};

NJS_MKEY_A biolizard_trajectory_launcher_motion_01_node_07_angle_keys[7] = {
ASSET_lbl_86_data_E1F74
};

NJS_MKEY_F biolizard_trajectory_launcher_motion_01_node_08_vector_keys[7] = {
ASSET_lbl_86_data_E1FE4
};

NJS_MKEY_A biolizard_trajectory_launcher_motion_01_node_08_angle_keys[7] = {
ASSET_lbl_86_data_E2054
};

NJS_MDATA2 biolizardLauncherFirstMotionTracks[9] = {
#include "assets/boss_last1D/boss_last1_family_f004_models_motion_tracks_01.inc"
    { boss_last1_family_f004_models_motion_tracks_01_fields_0(NULL, NULL) },
    { boss_last1_family_f004_models_motion_tracks_01_fields_1(biolizard_trajectory_launcher_motion_01_node_01_vector_keys, NULL) },
    { boss_last1_family_f004_models_motion_tracks_01_fields_2(NULL, NULL) },
    { boss_last1_family_f004_models_motion_tracks_01_fields_3(NULL, biolizard_trajectory_launcher_motion_01_node_03_angle_keys) },
    { boss_last1_family_f004_models_motion_tracks_01_fields_4(NULL, NULL) },
    { boss_last1_family_f004_models_motion_tracks_01_fields_5(biolizard_trajectory_launcher_motion_01_node_05_vector_keys, biolizard_trajectory_launcher_motion_01_node_05_angle_keys) },
    { boss_last1_family_f004_models_motion_tracks_01_fields_6(biolizard_trajectory_launcher_motion_01_node_06_vector_keys, biolizard_trajectory_launcher_motion_01_node_06_angle_keys) },
    { boss_last1_family_f004_models_motion_tracks_01_fields_7(biolizard_trajectory_launcher_motion_01_node_07_vector_keys, biolizard_trajectory_launcher_motion_01_node_07_angle_keys) },
    { boss_last1_family_f004_models_motion_tracks_01_fields_8(biolizard_trajectory_launcher_motion_01_node_08_vector_keys, biolizard_trajectory_launcher_motion_01_node_08_angle_keys) },
};

NJS_MOTION family_motion_01 = {
#include "assets/boss_last1D/family_motion_01.inc"
    family_motion_01_fields_0(biolizardLauncherFirstMotionTracks)
};

NJS_MKEY_F biolizard_trajectory_launcher_motion_02_node_01_vector_keys[2] = {
ASSET_lbl_86_data_E2160
};

NJS_MKEY_F biolizard_trajectory_launcher_motion_02_node_02_vector_keys[2] = {
ASSET_lbl_86_data_E2180
};

NJS_MDATA2 biolizardLauncherSecondMotionTracks[3] = {
#include "assets/boss_last1D/boss_last1_family_f004_models_motion_tracks_02.inc"
    { boss_last1_family_f004_models_motion_tracks_02_fields_0(NULL, NULL) },
    { boss_last1_family_f004_models_motion_tracks_02_fields_1(biolizard_trajectory_launcher_motion_02_node_01_vector_keys, NULL) },
    { boss_last1_family_f004_models_motion_tracks_02_fields_2(biolizard_trajectory_launcher_motion_02_node_02_vector_keys, NULL) },
};
