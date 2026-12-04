#include "assets/stg25D/f004_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern NJS_POINT3 drylagoon_sikake_01_texture_points[6];
extern NJS_VECTOR final_rush_launcher_with_collision_presets_vectors[6];
extern NJS_TEX drylagoon_sikake_01_texture_texture_coordinates[8];
extern GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays[4];
extern GJS_MATERIAL final_rush_launcher_with_collision_presets_materials[10];
extern Uint8 drylagoon_sikake_01_texture_bytes[64];
extern GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets[1];
extern GJS_MODEL drylagoon_sikake_01_texture_ginja_model;
extern GJS_OBJECT drylagoon_sikake_01_texture_ginja_object;
extern NJS_POINT3 drylagoon_sikake_01_texture_points_2[6];
extern NJS_VECTOR final_rush_launcher_with_collision_presets_vectors_2[6];
extern NJS_TEX drylagoon_sikake_01_texture_texture_coordinates_2[8];
extern GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays_2[4];
extern GJS_MATERIAL final_rush_launcher_with_collision_presets_materials_2[10];
extern Uint8 drylagoon_sikake_01_texture_bytes_2[64];
extern GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets_2[1];
extern GJS_MODEL drylagoon_sikake_01_texture_ginja_model_2;
extern GJS_OBJECT dry_lagoon_family_object_01_child;
extern NJS_POINT3 drylagoon_sikake_01_texture_points_3[36];
extern NJS_VECTOR drylagoon_sikake_01_texture_vectors[36];
extern NJS_TEX drylagoon_sikake_01_texture_texture_coordinates_3[112];
extern GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays_3[4];
extern GJS_MATERIAL drylagoon_sikake_01_texture_materials[10];
extern GJS_MATERIAL drylagoon_sikake_01_texture_materials_2[1];
extern GJS_MATERIAL drylagoon_sikake_01_texture_materials_3[1];
extern Uint8 drylagoon_sikake_01_texture_bytes_3[256];
extern Uint8 drylagoon_sikake_01_texture_bytes_4[96];
extern Uint8 drylagoon_sikake_01_texture_bytes_5[192];
extern GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets_3[3];
extern GJS_MODEL dry_lagoon_family_object_01_model;

NJS_POINT3 drylagoon_sikake_01_texture_points[6] = {
ASSET_shared_family_f004_models_points_copy_1
};

NJS_VECTOR final_rush_launcher_with_collision_presets_vectors[6] = {
ASSET_lbl_30_data_F6348
};

NJS_TEX drylagoon_sikake_01_texture_texture_coordinates[8] = {
ASSET_shared_family_f004_models_texcoords_copy_1
};

GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays[4] = {
#include "assets/stg25D/shared_family_f004_models_vertex_arrays_copy_1.inc"
    { shared_family_f004_models_vertex_arrays_copy_1_fields_0(drylagoon_sikake_01_texture_points) },
    { shared_family_f004_models_vertex_arrays_copy_1_fields_1(final_rush_launcher_with_collision_presets_vectors) },
    { shared_family_f004_models_vertex_arrays_copy_1_fields_2(drylagoon_sikake_01_texture_texture_coordinates) },
    { shared_family_f004_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL final_rush_launcher_with_collision_presets_materials[10] = {
ASSET_lbl_30_data_F63F0
};

Uint8 drylagoon_sikake_01_texture_bytes[64] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_6
};

GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets[1] = {
#include "assets/stg25D/shared_family_f004_models_mesh_sets_copy_1.inc"
    { shared_family_f004_models_mesh_sets_copy_1_fields_0(final_rush_launcher_with_collision_presets_materials, drylagoon_sikake_01_texture_bytes) },
};

GJS_MODEL drylagoon_sikake_01_texture_ginja_model = {
#include "assets/stg25D/shared_family_f004_models_ginja_models_copy_1.inc"
    shared_family_f004_models_ginja_models_copy_1_fields_0(drylagoon_sikake_01_texture_vertex_arrays, NULL, drylagoon_sikake_01_texture_mesh_sets, NULL)
};

GJS_OBJECT drylagoon_sikake_01_texture_ginja_object = {
#include "assets/stg25D/shared_family_f004_models_ginja_objects_copy_1.inc"
    shared_family_f004_models_ginja_objects_copy_1_fields_0(&drylagoon_sikake_01_texture_ginja_model, NULL, NULL)
};

NJS_POINT3 drylagoon_sikake_01_texture_points_2[6] = {
ASSET_shared_family_f004_models_points_copy_2
};

NJS_VECTOR final_rush_launcher_with_collision_presets_vectors_2[6] = {
ASSET_lbl_30_data_F6534
};

NJS_TEX drylagoon_sikake_01_texture_texture_coordinates_2[8] = {
ASSET_shared_family_f004_models_texcoords_copy_2
};

GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays_2[4] = {
#include "assets/stg25D/shared_family_f004_models_vertex_arrays_copy_2.inc"
    { shared_family_f004_models_vertex_arrays_copy_2_fields_0(drylagoon_sikake_01_texture_points_2) },
    { shared_family_f004_models_vertex_arrays_copy_2_fields_1(final_rush_launcher_with_collision_presets_vectors_2) },
    { shared_family_f004_models_vertex_arrays_copy_2_fields_2(drylagoon_sikake_01_texture_texture_coordinates_2) },
    { shared_family_f004_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL final_rush_launcher_with_collision_presets_materials_2[10] = {
ASSET_lbl_30_data_F65DC
};

Uint8 drylagoon_sikake_01_texture_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_7
};

GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets_2[1] = {
#include "assets/stg25D/shared_family_f004_models_mesh_sets_copy_2.inc"
    { shared_family_f004_models_mesh_sets_copy_2_fields_0(final_rush_launcher_with_collision_presets_materials_2, drylagoon_sikake_01_texture_bytes_2) },
};

GJS_MODEL drylagoon_sikake_01_texture_ginja_model_2 = {
#include "assets/stg25D/shared_family_f004_models_ginja_models_copy_2.inc"
    shared_family_f004_models_ginja_models_copy_2_fields_0(drylagoon_sikake_01_texture_vertex_arrays_2, NULL, drylagoon_sikake_01_texture_mesh_sets_2, NULL)
};

GJS_OBJECT dry_lagoon_family_object_01_child = {
#include "assets/stg25D/shared_family_f004_models_ginja_objects_copy_2.inc"
    shared_family_f004_models_ginja_objects_copy_2_fields_0(&drylagoon_sikake_01_texture_ginja_model_2, NULL, &drylagoon_sikake_01_texture_ginja_object)
};

NJS_POINT3 drylagoon_sikake_01_texture_points_3[36] = {
ASSET_shared_family_f004_models_points_copy_3
};

NJS_VECTOR drylagoon_sikake_01_texture_vectors[36] = {
ASSET_shared_family_f004_models_vectors_copy_3
};

NJS_TEX drylagoon_sikake_01_texture_texture_coordinates_3[112] = {
ASSET_shared_family_f004_models_texcoords_copy_3
};

GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays_3[4] = {
#include "assets/stg25D/shared_family_f004_models_vertex_arrays_copy_3.inc"
    { shared_family_f004_models_vertex_arrays_copy_3_fields_0(drylagoon_sikake_01_texture_points_3) },
    { shared_family_f004_models_vertex_arrays_copy_3_fields_1(drylagoon_sikake_01_texture_vectors) },
    { shared_family_f004_models_vertex_arrays_copy_3_fields_2(drylagoon_sikake_01_texture_texture_coordinates_3) },
    { shared_family_f004_models_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL drylagoon_sikake_01_texture_materials[10] = {
ASSET_shared_family_f004_models_ginja_materials_copy_3
};

GJS_MATERIAL drylagoon_sikake_01_texture_materials_2[1] = {
ASSET_shared_family_f004_models_ginja_materials_copy_4
};

GJS_MATERIAL drylagoon_sikake_01_texture_materials_3[1] = {
ASSET_shared_family_f004_models_ginja_materials_copy_5
};

Uint8 drylagoon_sikake_01_texture_bytes_3[256] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_8
};

Uint8 drylagoon_sikake_01_texture_bytes_4[96] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_9
};

Uint8 drylagoon_sikake_01_texture_bytes_5[192] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_10
};

GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets_3[3] = {
#include "assets/stg25D/shared_family_f004_models_mesh_sets_copy_3.inc"
    { shared_family_f004_models_mesh_sets_copy_3_fields_0(drylagoon_sikake_01_texture_materials, drylagoon_sikake_01_texture_bytes_3) },
    { shared_family_f004_models_mesh_sets_copy_3_fields_1(drylagoon_sikake_01_texture_materials_2, drylagoon_sikake_01_texture_bytes_4) },
    { shared_family_f004_models_mesh_sets_copy_3_fields_2(drylagoon_sikake_01_texture_materials_3, drylagoon_sikake_01_texture_bytes_5) },
};

GJS_MODEL dry_lagoon_family_object_01_model = {
#include "assets/stg25D/shared_family_f004_models_ginja_models_copy_3.inc"
    shared_family_f004_models_ginja_models_copy_3_fields_0(drylagoon_sikake_01_texture_vertex_arrays_3, NULL, drylagoon_sikake_01_texture_mesh_sets_3, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

extern char death_chamber_sikake_02_128_label[14];
extern char death_chamber_sikake_03_64_label[13];
#include <common/trajectory_launcher_types.h>
extern NJS_TEXLIST shared_rocket_thrust_textures_texture_lists;
#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg25D/family_object_01.inc"
    family_object_01_fields_0(&dry_lagoon_family_object_01_model, &dry_lagoon_family_object_01_child, NULL)
};

NJS_TEXNAME death_chamber_family_02_texture_names[2] = {
#include "assets/stg25D/death_chamber_family_f004_models_texture_names.inc"
    { death_chamber_family_f004_models_texture_names_fields_0(death_chamber_sikake_02_128_label) },
    { death_chamber_family_f004_models_texture_names_fields_1(death_chamber_sikake_03_64_label) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg25D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(death_chamber_family_02_texture_names)
};

NJS_MATERIAL death_chamber_model_materials[1] = {
ASSET_lbl_25_data_10A06C
};

Sint16 deathchamber_trajectory_launcher_with_collision_presets_halfwords[42] = {
ASSET_lbl_25_data_10A080
};

NJS_MESHSET_GC24 death_chamber_model_mesh_sets[1] = {
#include "assets/stg25D/death_chamber_family_f004_models_model_meshes.inc"
    { death_chamber_family_f004_models_model_meshes_fields_0(deathchamber_trajectory_launcher_with_collision_presets_halfwords, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 death_chamber_points[17] = {
ASSET_death_chamber_points
};

NJS_VECTOR death_chamber_vectors[17] = {
ASSET_death_chamber_vectors
};

NJS_MODEL death_chamber_model = {
#include "assets/stg25D/death_chamber_family_f004_models_model.inc"
    death_chamber_family_f004_models_model_fields_0(death_chamber_points, death_chamber_vectors, (NJS_MESHSET*)&death_chamber_model_mesh_sets, death_chamber_model_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg25D/family_object_02.inc"
    family_object_02_fields_0(&death_chamber_model, NULL, NULL)
};

NJS_MKEY_F death_chamber_trajectory_launcher_motion_1_node_01_vector_keys[6] = {
ASSET_lbl_25_data_10A2E4
};

NJS_MKEY_A death_chamber_trajectory_launcher_motion_1_node_03_angle_keys[4] = {
ASSET_lbl_25_data_10A344
};

NJS_MKEY_F death_chamber_trajectory_launcher_motion_1_node_05_vector_keys[7] = {
ASSET_lbl_25_data_10A384
};

NJS_MKEY_A death_chamber_trajectory_launcher_motion_1_node_05_angle_keys[7] = {
ASSET_lbl_25_data_10A3F4
};

NJS_MKEY_F death_chamber_trajectory_launcher_motion_1_node_06_vector_keys[7] = {
ASSET_lbl_25_data_10A464
};

NJS_MKEY_A death_chamber_trajectory_launcher_motion_1_node_06_angle_keys[7] = {
ASSET_lbl_25_data_10A4D4
};

NJS_MKEY_F death_chamber_trajectory_launcher_motion_1_node_07_vector_keys[7] = {
ASSET_lbl_25_data_10A544
};

NJS_MKEY_A death_chamber_trajectory_launcher_motion_1_node_07_angle_keys[7] = {
ASSET_lbl_25_data_10A5B4
};

NJS_MKEY_F death_chamber_trajectory_launcher_motion_1_node_08_vector_keys[7] = {
ASSET_lbl_25_data_10A624
};

NJS_MKEY_A death_chamber_trajectory_launcher_motion_1_node_08_angle_keys[7] = {
ASSET_lbl_25_data_10A694
};

NJS_MDATA2 death_chamber_family_motion_01_motion_tracks[9] = {
#include "assets/stg25D/death_chamber_family_f004_models_motion_tracks_1.inc"
    { death_chamber_family_f004_models_motion_tracks_1_fields_0(NULL, NULL) },
    { death_chamber_family_f004_models_motion_tracks_1_fields_1(death_chamber_trajectory_launcher_motion_1_node_01_vector_keys, NULL) },
    { death_chamber_family_f004_models_motion_tracks_1_fields_2(NULL, NULL) },
    { death_chamber_family_f004_models_motion_tracks_1_fields_3(NULL, death_chamber_trajectory_launcher_motion_1_node_03_angle_keys) },
    { death_chamber_family_f004_models_motion_tracks_1_fields_4(NULL, NULL) },
    { death_chamber_family_f004_models_motion_tracks_1_fields_5(death_chamber_trajectory_launcher_motion_1_node_05_vector_keys, death_chamber_trajectory_launcher_motion_1_node_05_angle_keys) },
    { death_chamber_family_f004_models_motion_tracks_1_fields_6(death_chamber_trajectory_launcher_motion_1_node_06_vector_keys, death_chamber_trajectory_launcher_motion_1_node_06_angle_keys) },
    { death_chamber_family_f004_models_motion_tracks_1_fields_7(death_chamber_trajectory_launcher_motion_1_node_07_vector_keys, death_chamber_trajectory_launcher_motion_1_node_07_angle_keys) },
    { death_chamber_family_f004_models_motion_tracks_1_fields_8(death_chamber_trajectory_launcher_motion_1_node_08_vector_keys, death_chamber_trajectory_launcher_motion_1_node_08_angle_keys) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg25D/family_motion_01.inc"
    family_motion_01_fields_0(death_chamber_family_motion_01_motion_tracks)
};

NJS_MKEY_F death_chamber_trajectory_launcher_motion_2_node_01_vector_keys[2] = {
ASSET_lbl_25_data_10A7A0
};

NJS_MKEY_F death_chamber_trajectory_launcher_motion_2_node_02_vector_keys[2] = {
ASSET_lbl_25_data_10A7C0
};

NJS_MDATA2 death_chamber_family_motion_02_motion_tracks[3] = {
#include "assets/stg25D/death_chamber_family_f004_models_motion_tracks_2.inc"
    { death_chamber_family_f004_models_motion_tracks_2_fields_0(NULL, NULL) },
    { death_chamber_family_f004_models_motion_tracks_2_fields_1(death_chamber_trajectory_launcher_motion_2_node_01_vector_keys, NULL) },
    { death_chamber_family_f004_models_motion_tracks_2_fields_2(death_chamber_trajectory_launcher_motion_2_node_02_vector_keys, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg25D/family_motion_02.inc"
    family_motion_02_fields_0(death_chamber_family_motion_02_motion_tracks)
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

NJS_TEXLIST *death_chamber_texture_list[5] = {
#include "assets/stg25D/death_chamber_family_f004_models_texture_lists.inc"
    death_chamber_family_f004_models_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &shared_rocket_thrust_textures_texture_lists, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
