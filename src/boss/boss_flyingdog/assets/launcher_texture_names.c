#include "assets/boss_fdogD/launcher_texture_names.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char flying_dog_sikake_01_128_label_2[] __attribute__((aligned(32))) = "sikake_01_128";
char flying_dog_sikake_02_128_label_2[] __attribute__((aligned(4))) = "sikake_02_128";
char flying_dog_sikake_03_64_label[] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME flying_dog_launcher_texture_names[3] = {
    { flying_dog_sikake_01_128_label_2, 0, 0 },
    { flying_dog_sikake_02_128_label_2, 0, 0 },
    { flying_dog_sikake_03_64_label, 0, 0 },
};

NJS_TEXLIST family_texture_list_01 = { flying_dog_launcher_texture_names, 3 };

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

Sint16 shared_chunk_scene_assets_chunk_models_1_polygon_commands[326] = {
ASSET_shared_chunk_scene_assets_chunk_models_1_polygon_commands
};

#ifndef PROXIMITY_REWARD_ROOT_MODELS_EXTERNAL
#include "src/OBJECT/shared/assets/scene/models/chunk_scene_assets.inc"
#endif

#include "OBJECT/chunk_geometry.h"

extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_8;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_8;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/boss_fdogD/family_chunk_object.inc"
    family_chunk_object_fields_0(&shared_chunk_scene_assets_chunk_models_8, &shared_chunk_scene_assets_chunk_objects_8, NULL)
};

#include "assets/boss_fdogD/f004_model.inc"

#include "src/STAGE/shared/assets/platform/launchers/trajectory_launcher_model_bank.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern char flying_dog_sikake_02_128_label_2[];
extern char flying_dog_sikake_03_64_label[];

GJS_OBJECT family_object_01 = {
#include "assets/boss_fdogD/family_object_01.inc"
    family_object_01_fields_0(&trajectoryLauncherRootGinjaModel, &trajectoryLauncherChildObject, NULL)
};

NJS_TEXNAME flying_dog_texture_names[2] = {
#include "assets/boss_fdogD/flying_dog_family_f004_models_texture_names.inc"
    { flying_dog_family_f004_models_texture_names_fields_0(flying_dog_sikake_02_128_label_2) },
    { flying_dog_family_f004_models_texture_names_fields_1(flying_dog_sikake_03_64_label) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/boss_fdogD/family_texture_list_02.inc"
    family_texture_list_02_fields_0(flying_dog_texture_names)
};

NJS_MATERIAL flying_dog_model_materials[1] = {
ASSET_lbl_84_data_48FAC
};

Sint16 flyingDogLauncherMeshIndices[42] = {
ASSET_lbl_84_data_48FC0
};

NJS_MESHSET_GC24 flying_dog_model_mesh_sets[1] = {
#include "assets/boss_fdogD/flying_dog_family_f004_models_model_meshes.inc"
    { flying_dog_family_f004_models_model_meshes_fields_0(flyingDogLauncherMeshIndices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 flying_dog_points[17] = {
ASSET_flying_dog_points
};

NJS_VECTOR flying_dog_vectors[17] = {
ASSET_flying_dog_vectors
};

NJS_MODEL flying_dog_model = {
#include "assets/boss_fdogD/flying_dog_family_f004_models_model.inc"
    flying_dog_family_f004_models_model_fields_0(flying_dog_points, flying_dog_vectors, (NJS_MESHSET*)&flying_dog_model_mesh_sets, flying_dog_model_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/boss_fdogD/family_object_02.inc"
    family_object_02_fields_0(&flying_dog_model, NULL, NULL)
};

NJS_MKEY_F flying_dog_trajectory_launcher_motion_1_node_01_vector_keys[6] = {
ASSET_lbl_84_data_49224
};

NJS_MKEY_A flying_dog_trajectory_launcher_motion_1_node_03_angle_keys[4] = {
ASSET_lbl_84_data_49284
};

NJS_MKEY_F flying_dog_trajectory_launcher_motion_1_node_05_vector_keys[7] = {
ASSET_lbl_84_data_492C4
};

NJS_MKEY_A flying_dog_trajectory_launcher_motion_1_node_05_angle_keys[7] = {
ASSET_lbl_84_data_49334
};

NJS_MKEY_F flying_dog_trajectory_launcher_motion_1_node_06_vector_keys[7] = {
ASSET_lbl_84_data_493A4
};

NJS_MKEY_A flying_dog_trajectory_launcher_motion_1_node_06_angle_keys[7] = {
ASSET_lbl_84_data_49414
};

NJS_MKEY_F flying_dog_trajectory_launcher_motion_1_node_07_vector_keys[7] = {
ASSET_lbl_84_data_49484
};

NJS_MKEY_A flying_dog_trajectory_launcher_motion_1_node_07_angle_keys[7] = {
ASSET_lbl_84_data_494F4
};

NJS_MKEY_F flying_dog_trajectory_launcher_motion_1_node_08_vector_keys[7] = {
ASSET_lbl_84_data_49564
};

NJS_MKEY_A flying_dog_trajectory_launcher_motion_1_node_08_angle_keys[7] = {
ASSET_lbl_84_data_495D4
};

NJS_MDATA2 flyingDogLauncherFirstMotionTracks[9] = {
#include "assets/boss_fdogD/flying_dog_family_f004_models_motion_tracks_1.inc"
    { flying_dog_family_f004_models_motion_tracks_1_fields_0(NULL, NULL) },
    { flying_dog_family_f004_models_motion_tracks_1_fields_1(flying_dog_trajectory_launcher_motion_1_node_01_vector_keys, NULL) },
    { flying_dog_family_f004_models_motion_tracks_1_fields_2(NULL, NULL) },
    { flying_dog_family_f004_models_motion_tracks_1_fields_3(NULL, flying_dog_trajectory_launcher_motion_1_node_03_angle_keys) },
    { flying_dog_family_f004_models_motion_tracks_1_fields_4(NULL, NULL) },
    { flying_dog_family_f004_models_motion_tracks_1_fields_5(flying_dog_trajectory_launcher_motion_1_node_05_vector_keys, flying_dog_trajectory_launcher_motion_1_node_05_angle_keys) },
    { flying_dog_family_f004_models_motion_tracks_1_fields_6(flying_dog_trajectory_launcher_motion_1_node_06_vector_keys, flying_dog_trajectory_launcher_motion_1_node_06_angle_keys) },
    { flying_dog_family_f004_models_motion_tracks_1_fields_7(flying_dog_trajectory_launcher_motion_1_node_07_vector_keys, flying_dog_trajectory_launcher_motion_1_node_07_angle_keys) },
    { flying_dog_family_f004_models_motion_tracks_1_fields_8(flying_dog_trajectory_launcher_motion_1_node_08_vector_keys, flying_dog_trajectory_launcher_motion_1_node_08_angle_keys) },
};

NJS_MOTION family_motion_01 = {
#include "assets/boss_fdogD/family_motion_01.inc"
    family_motion_01_fields_0(flyingDogLauncherFirstMotionTracks)
};

NJS_MKEY_F flying_dog_trajectory_launcher_motion_2_node_01_vector_keys[2] = {
ASSET_lbl_84_data_496E0
};

NJS_MKEY_F flying_dog_trajectory_launcher_motion_2_node_02_vector_keys[2] = {
ASSET_lbl_84_data_49700
};

NJS_MDATA2 flyingDogLauncherSecondMotionTracks[3] = {
#include "assets/boss_fdogD/flying_dog_family_f004_models_motion_tracks_2.inc"
    { flying_dog_family_f004_models_motion_tracks_2_fields_0(NULL, NULL) },
    { flying_dog_family_f004_models_motion_tracks_2_fields_1(flying_dog_trajectory_launcher_motion_2_node_01_vector_keys, NULL) },
    { flying_dog_family_f004_models_motion_tracks_2_fields_2(flying_dog_trajectory_launcher_motion_2_node_02_vector_keys, NULL) },
};
