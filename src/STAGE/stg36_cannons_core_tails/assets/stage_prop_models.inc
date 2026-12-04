#include "assets/stg36D/stage_prop_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

extern char cannons_core_tails_stage_prop_models_sikake_02_128_texture_name[14];
extern char cannons_core_tails_stage_prop_models_sikake_03_64_texture_name[13];

NJS_POINT3 cannons_core_tails_stage_prop_models_points_01[6] = {
ASSET_cannons_core_tails_stage_prop_models_points_01
};

NJS_VECTOR cannons_core_tails_stage_prop_models_vectors_01[6] = {
ASSET_cannons_core_tails_stage_prop_models_vectors_01
};

NJS_TEX cannons_core_tails_stage_prop_models_texcoords_01[8] = {
ASSET_cannons_core_tails_stage_prop_models_texcoords_01
};

GJS_ARRAY cannons_core_tails_stage_prop_models_01_vertex_arrays[4] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_01_vertex_arrays.inc"
    { cannons_core_tails_stage_prop_models_01_vertex_arrays_fields_0(cannons_core_tails_stage_prop_models_points_01) },
    { cannons_core_tails_stage_prop_models_01_vertex_arrays_fields_1(cannons_core_tails_stage_prop_models_vectors_01) },
    { cannons_core_tails_stage_prop_models_01_vertex_arrays_fields_2(cannons_core_tails_stage_prop_models_texcoords_01) },
    { cannons_core_tails_stage_prop_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_stage_prop_models_ginja_materials_01[10] = {
ASSET_cannons_core_tails_stage_prop_models_ginja_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cannons_core_tails_stage_prop_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_stage_prop_models_byte_stream_01
};

GJS_MESHSET cannons_core_tails_stage_prop_models_01_opaque_mesh_sets[1] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_01_opaque_mesh_sets.inc"
    { cannons_core_tails_stage_prop_models_01_opaque_mesh_sets_fields_0(cannons_core_tails_stage_prop_models_ginja_materials_01, cannons_core_tails_stage_prop_models_byte_stream_01) },
};

GJS_MODEL cannons_core_tails_stage_prop_models_01_model = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_01_model.inc"
    cannons_core_tails_stage_prop_models_01_model_fields_0(cannons_core_tails_stage_prop_models_01_vertex_arrays, NULL, cannons_core_tails_stage_prop_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT cannons_core_tails_stage_prop_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_object_01.inc"
    cannons_core_tails_stage_prop_models_object_01_fields_0(&cannons_core_tails_stage_prop_models_01_model, NULL, NULL)
};

NJS_POINT3 cannons_core_tails_stage_prop_models_points_02[6] = {
ASSET_cannons_core_tails_stage_prop_models_points_02
};

NJS_VECTOR cannons_core_tails_stage_prop_models_vectors_02[6] = {
ASSET_cannons_core_tails_stage_prop_models_vectors_02
};

NJS_TEX cannons_core_tails_stage_prop_models_texcoords_02[8] = {
ASSET_cannons_core_tails_stage_prop_models_texcoords_02
};

GJS_ARRAY cannons_core_tails_stage_prop_models_02_vertex_arrays[4] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_02_vertex_arrays.inc"
    { cannons_core_tails_stage_prop_models_02_vertex_arrays_fields_0(cannons_core_tails_stage_prop_models_points_02) },
    { cannons_core_tails_stage_prop_models_02_vertex_arrays_fields_1(cannons_core_tails_stage_prop_models_vectors_02) },
    { cannons_core_tails_stage_prop_models_02_vertex_arrays_fields_2(cannons_core_tails_stage_prop_models_texcoords_02) },
    { cannons_core_tails_stage_prop_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_stage_prop_models_materials_01[10] = {
ASSET_cannons_core_tails_stage_prop_models_materials_01
};

Uint8 cannons_core_tails_stage_prop_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_stage_prop_models_byte_stream_02
};

GJS_MESHSET cannons_core_tails_stage_prop_models_02_opaque_mesh_sets[1] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_02_opaque_mesh_sets.inc"
    { cannons_core_tails_stage_prop_models_02_opaque_mesh_sets_fields_0(cannons_core_tails_stage_prop_models_materials_01, cannons_core_tails_stage_prop_models_byte_stream_02) },
};

GJS_MODEL cannons_core_tails_stage_prop_models_02_model = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_02_model.inc"
    cannons_core_tails_stage_prop_models_02_model_fields_0(cannons_core_tails_stage_prop_models_02_vertex_arrays, NULL, cannons_core_tails_stage_prop_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT cannons_core_tails_stage_prop_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_object_02.inc"
    cannons_core_tails_stage_prop_models_object_02_fields_0(&cannons_core_tails_stage_prop_models_02_model, NULL, &cannons_core_tails_stage_prop_models_object_01)
};

NJS_POINT3 cannons_core_tails_stage_prop_models_points_03[36] = {
ASSET_cannons_core_tails_stage_prop_models_points_03
};

NJS_VECTOR cannons_core_tails_stage_prop_models_vectors_03[36] = {
ASSET_cannons_core_tails_stage_prop_models_vectors_03
};

NJS_TEX cannons_core_tails_stage_prop_models_texcoords_03[112] = {
ASSET_cannons_core_tails_stage_prop_models_texcoords_03
};

GJS_ARRAY cannons_core_tails_stage_prop_models_03_vertex_arrays[4] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_03_vertex_arrays.inc"
    { cannons_core_tails_stage_prop_models_03_vertex_arrays_fields_0(cannons_core_tails_stage_prop_models_points_03) },
    { cannons_core_tails_stage_prop_models_03_vertex_arrays_fields_1(cannons_core_tails_stage_prop_models_vectors_03) },
    { cannons_core_tails_stage_prop_models_03_vertex_arrays_fields_2(cannons_core_tails_stage_prop_models_texcoords_03) },
    { cannons_core_tails_stage_prop_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_stage_prop_models_ginja_materials_02[10] = {
ASSET_cannons_core_tails_stage_prop_models_ginja_materials_02
};

GJS_MATERIAL cannons_core_tails_stage_prop_models_ginja_materials_03[1] = {
ASSET_cannons_core_tails_stage_prop_models_ginja_materials_03
};

GJS_MATERIAL cannons_core_tails_stage_prop_models_materials_02[1] = {
ASSET_cannons_core_tails_stage_prop_models_materials_02
};

Uint8 cannons_core_tails_stage_prop_models_byte_stream_03[256] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_stage_prop_models_byte_stream_03
};

Uint8 cannons_core_tails_stage_prop_models_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_stage_prop_models_byte_stream_04
};

Uint8 cannons_core_tails_stage_prop_models_byte_stream_05[192] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_stage_prop_models_byte_stream_05
};

GJS_MESHSET cannons_core_tails_stage_prop_models_03_opaque_mesh_sets[3] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_03_opaque_mesh_sets.inc"
    { cannons_core_tails_stage_prop_models_03_opaque_mesh_sets_fields_0(cannons_core_tails_stage_prop_models_ginja_materials_02, cannons_core_tails_stage_prop_models_byte_stream_03) },
    { cannons_core_tails_stage_prop_models_03_opaque_mesh_sets_fields_1(cannons_core_tails_stage_prop_models_ginja_materials_03, cannons_core_tails_stage_prop_models_byte_stream_04) },
    { cannons_core_tails_stage_prop_models_03_opaque_mesh_sets_fields_2(cannons_core_tails_stage_prop_models_materials_02, cannons_core_tails_stage_prop_models_byte_stream_05) },
};

GJS_MODEL cannons_core_tails_stage_prop_models_model_03 = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_model_03.inc"
    cannons_core_tails_stage_prop_models_model_03_fields_0(cannons_core_tails_stage_prop_models_03_vertex_arrays, NULL, cannons_core_tails_stage_prop_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT family_object_01 = {
#include "assets/stg36D/family_object_01.inc"
    family_object_01_fields_0(&cannons_core_tails_stage_prop_models_model_03, &cannons_core_tails_stage_prop_models_object_02, NULL)
};

NJS_TEXNAME cannons_core_tails_stage_prop_models_texture_names[2] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_texture_names.inc"
    { cannons_core_tails_stage_prop_models_texture_names_fields_0(cannons_core_tails_stage_prop_models_sikake_02_128_texture_name) },
    { cannons_core_tails_stage_prop_models_texture_names_fields_1(cannons_core_tails_stage_prop_models_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg36D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(cannons_core_tails_stage_prop_models_texture_names)
};

NJS_MATERIAL cannons_core_tails_stage_prop_models_ninja_materials[1] = {
ASSET_cannons_core_tails_stage_prop_models_ninja_materials
};

Sint16 cannons_core_tails_stage_prop_models_model_04_mesh_sets_polygon_indices[42] = {
ASSET_cannons_core_tails_stage_prop_models_model_04_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_tails_stage_prop_models_model_04_mesh_sets[1] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_model_04_mesh_sets.inc"
    { cannons_core_tails_stage_prop_models_model_04_mesh_sets_fields_0(cannons_core_tails_stage_prop_models_model_04_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_tails_stage_prop_models_points_04[17] = {
ASSET_cannons_core_tails_stage_prop_models_points_04
};

NJS_VECTOR cannons_core_tails_stage_prop_models_vectors_04[17] = {
ASSET_cannons_core_tails_stage_prop_models_vectors_04
};

NJS_MODEL cannons_core_tails_stage_prop_models_model_04 = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_model_04.inc"
    cannons_core_tails_stage_prop_models_model_04_fields_0(cannons_core_tails_stage_prop_models_points_04, cannons_core_tails_stage_prop_models_vectors_04, (NJS_MESHSET*)&cannons_core_tails_stage_prop_models_model_04_mesh_sets, cannons_core_tails_stage_prop_models_ninja_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg36D/family_object_02.inc"
    family_object_02_fields_0(&cannons_core_tails_stage_prop_models_model_04, NULL, NULL)
};

NJS_MKEY_F cannons_core_tails_stage_prop_models_float_keys_01[6] = {
ASSET_cannons_core_tails_stage_prop_models_float_keys_01
};

NJS_MKEY_A cannons_core_tails_stage_prop_models_angle_keys_01[4] = {
ASSET_cannons_core_tails_stage_prop_models_angle_keys_01
};

NJS_MKEY_F cannons_core_tails_stage_prop_models_float_keys_02[7] = {
ASSET_cannons_core_tails_stage_prop_models_float_keys_02
};

NJS_MKEY_A cannons_core_tails_stage_prop_models_angle_keys_02[7] = {
ASSET_cannons_core_tails_stage_prop_models_angle_keys_02
};

NJS_MKEY_F cannons_core_tails_stage_prop_models_float_keys_03[7] = {
ASSET_cannons_core_tails_stage_prop_models_float_keys_03
};

NJS_MKEY_A cannons_core_tails_stage_prop_models_angle_keys_03[7] = {
ASSET_cannons_core_tails_stage_prop_models_angle_keys_03
};

NJS_MKEY_F cannons_core_tails_stage_prop_models_float_keys_04[7] = {
ASSET_cannons_core_tails_stage_prop_models_float_keys_04
};

NJS_MKEY_A cannons_core_tails_stage_prop_models_angle_keys_04[7] = {
ASSET_cannons_core_tails_stage_prop_models_angle_keys_04
};

NJS_MKEY_F cannons_core_tails_stage_prop_models_float_keys_05[7] = {
ASSET_cannons_core_tails_stage_prop_models_float_keys_05
};

NJS_MKEY_A cannons_core_tails_stage_prop_models_angle_keys_05[7] = {
ASSET_cannons_core_tails_stage_prop_models_angle_keys_05
};

NJS_MDATA2 cannons_core_tails_stage_prop_models_motion_tracks_01[9] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_motion_tracks_01.inc"
    { cannons_core_tails_stage_prop_models_motion_tracks_01_fields_0(NULL, NULL) },
    { cannons_core_tails_stage_prop_models_motion_tracks_01_fields_1(cannons_core_tails_stage_prop_models_float_keys_01, NULL) },
    { cannons_core_tails_stage_prop_models_motion_tracks_01_fields_2(NULL, NULL) },
    { cannons_core_tails_stage_prop_models_motion_tracks_01_fields_3(NULL, cannons_core_tails_stage_prop_models_angle_keys_01) },
    { cannons_core_tails_stage_prop_models_motion_tracks_01_fields_4(NULL, NULL) },
    { cannons_core_tails_stage_prop_models_motion_tracks_01_fields_5(cannons_core_tails_stage_prop_models_float_keys_02, cannons_core_tails_stage_prop_models_angle_keys_02) },
    { cannons_core_tails_stage_prop_models_motion_tracks_01_fields_6(cannons_core_tails_stage_prop_models_float_keys_03, cannons_core_tails_stage_prop_models_angle_keys_03) },
    { cannons_core_tails_stage_prop_models_motion_tracks_01_fields_7(cannons_core_tails_stage_prop_models_float_keys_04, cannons_core_tails_stage_prop_models_angle_keys_04) },
    { cannons_core_tails_stage_prop_models_motion_tracks_01_fields_8(cannons_core_tails_stage_prop_models_float_keys_05, cannons_core_tails_stage_prop_models_angle_keys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg36D/family_motion_01.inc"
    family_motion_01_fields_0(cannons_core_tails_stage_prop_models_motion_tracks_01)
};

NJS_MKEY_F cannons_core_tails_stage_prop_models_float_keys_06[2] = {
ASSET_cannons_core_tails_stage_prop_models_float_keys_06
};

NJS_MKEY_F cannons_core_tails_stage_prop_models_float_keys_07[2] = {
ASSET_cannons_core_tails_stage_prop_models_float_keys_07
};

NJS_MDATA2 cannons_core_tails_stage_prop_models_motion_tracks_02[3] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_motion_tracks_02.inc"
    { cannons_core_tails_stage_prop_models_motion_tracks_02_fields_0(NULL, NULL) },
    { cannons_core_tails_stage_prop_models_motion_tracks_02_fields_1(cannons_core_tails_stage_prop_models_float_keys_06, NULL) },
    { cannons_core_tails_stage_prop_models_motion_tracks_02_fields_2(cannons_core_tails_stage_prop_models_float_keys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg36D/family_motion_02.inc"
    family_motion_02_fields_0(cannons_core_tails_stage_prop_models_motion_tracks_02)
};

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST cannons_core_tails_rocket_thrust_textures_texture_list;
#include <MAIN/particle_textures_api.h>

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

NJS_TEXLIST *cannons_core_tails_stage_prop_models_texture_list_table[5] = {
#include "assets/stg36D/cannons_core_tails_stage_prop_models_texture_list_table.inc"
    cannons_core_tails_stage_prop_models_texture_list_table_fields_0(&family_texture_list_01, &family_texture_list_02, &cannons_core_tails_rocket_thrust_textures_texture_list, &al_fast_animated_particle_textures),
};
