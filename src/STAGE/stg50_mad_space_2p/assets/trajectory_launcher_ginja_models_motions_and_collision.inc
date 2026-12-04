#include "assets/stg50D/f004_launcher_ginja_and_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char green_forest_sikake_02_128_texture_name[14];
extern char green_forest_sikake_03_64_texture_name[13];
extern GJS_ARRAY mad_space_2p_f004_launcher_ginja_01_model_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets_materials[10];
extern Uint8 mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_f004_launcher_ginja_01_model;
extern GJS_OBJECT mad_space_2p_f004_launcher_ginja_object_01;
extern NJS_POINT3 mad_space_2p_f004_launcher_ginja_02_vertex_arrays_positions[6];
extern NJS_VECTOR mad_space_2p_f004_launcher_ginja_02_vertex_arrays_normals_01[6];
extern NJS_TEX mad_space_2p_f004_launcher_ginja_02_vertex_arrays_uvs_02[8];
extern GJS_ARRAY mad_space_2p_f004_launcher_ginja_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_f004_launcher_ginja_02_model;
extern GJS_OBJECT mad_space_2p_f004_launcher_ginja_object_02;
extern NJS_POINT3 mad_space_2p_f004_launcher_ginja_03_vertex_arrays_positions[36];
extern NJS_VECTOR mad_space_2p_f004_launcher_ginja_03_vertex_arrays_normals_01[36];
extern NJS_TEX mad_space_2p_f004_launcher_ginja_03_vertex_arrays_uvs_02[112];
extern GJS_ARRAY mad_space_2p_f004_launcher_ginja_03_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list[256];
extern Uint8 mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list_01[96];
extern Uint8 mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list_02[192];
extern GJS_MESHSET mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets[3];
extern GJS_MODEL mad_space_2p_launcher_ginja_model_01;
#include <common/trajectory_launcher_types.h>
extern NJS_TEXNAME mad_space_2p_f004_launcher_ginja_texture_names[2];

extern NJS_MATERIAL mad_space_2p_f004_launcher_ginja_04_materials[1];
extern Sint16 mad_space_2p_f004_launcher_ginja_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 mad_space_2p_f004_launcher_ginja_mesh_sets[1];
extern NJS_POINT3 mad_space_2p_f004_launcher_ginja_04_positions[17];
extern NJS_VECTOR mad_space_2p_f004_launcher_ginja_04_normals[17];
extern NJS_MODEL mad_space_2p_launcher_ginja_model_02;
extern NJS_OBJECT family_object_02;
extern NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_01[6];
extern NJS_MKEY_A mad_space_2p_f004_launcher_ginja_angle_keys_01[4];
extern NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_02[7];
extern NJS_MKEY_A mad_space_2p_f004_launcher_ginja_angle_keys_02[7];
extern NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_03[7];
extern NJS_MKEY_A mad_space_2p_f004_launcher_ginja_angle_keys_03[7];
extern NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_04[7];
extern NJS_MKEY_A mad_space_2p_f004_launcher_ginja_angle_keys_04[7];
extern NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_05[7];
extern NJS_MKEY_A mad_space_2p_f004_launcher_ginja_angle_keys_05[7];
extern NJS_MDATA2 mad_space_2p_f004_launcher_ginja_motion_tracks_01[9];

extern NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_06[2];
extern NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_07[2];
extern NJS_MDATA2 mad_space_2p_f004_launcher_ginja_motion_tracks_02[3];

extern NJS_TEXLIST mad_space_2p_ring_and_thrust_particle_textures_texture_list;
#include <MAIN/particle_textures_api.h>

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets.inc"
    { mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets_fields_0(mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets_materials, mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_f004_launcher_ginja_01_model = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_01_model.inc"
    mad_space_2p_f004_launcher_ginja_01_model_fields_0(mad_space_2p_f004_launcher_ginja_01_model_vertex_arrays, NULL, mad_space_2p_f004_launcher_ginja_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_f004_launcher_ginja_object_01 = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_object_01.inc"
    mad_space_2p_f004_launcher_ginja_object_01_fields_0(&mad_space_2p_f004_launcher_ginja_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_f004_launcher_ginja_02_vertex_arrays_positions[6] = {
ASSET_mad_space_2p_f004_launcher_ginja_02_vertex_arrays_positions
};

NJS_VECTOR mad_space_2p_f004_launcher_ginja_02_vertex_arrays_normals_01[6] = {
ASSET_mad_space_2p_f004_launcher_ginja_02_vertex_arrays_normals_01
};

NJS_TEX mad_space_2p_f004_launcher_ginja_02_vertex_arrays_uvs_02[8] = {
ASSET_mad_space_2p_f004_launcher_ginja_02_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_f004_launcher_ginja_02_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_02_vertex_arrays.inc"
    { mad_space_2p_f004_launcher_ginja_02_vertex_arrays_fields_0(mad_space_2p_f004_launcher_ginja_02_vertex_arrays_positions) },
    { mad_space_2p_f004_launcher_ginja_02_vertex_arrays_fields_1(mad_space_2p_f004_launcher_ginja_02_vertex_arrays_normals_01) },
    { mad_space_2p_f004_launcher_ginja_02_vertex_arrays_fields_2(mad_space_2p_f004_launcher_ginja_02_vertex_arrays_uvs_02) },
    { mad_space_2p_f004_launcher_ginja_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets_mesh_materials
};

Uint8 mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets.inc"
    { mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets_fields_0(mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets_mesh_materials, mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_f004_launcher_ginja_02_model = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_02_model.inc"
    mad_space_2p_f004_launcher_ginja_02_model_fields_0(mad_space_2p_f004_launcher_ginja_02_vertex_arrays, NULL, mad_space_2p_f004_launcher_ginja_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_f004_launcher_ginja_object_02 = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_object_02.inc"
    mad_space_2p_f004_launcher_ginja_object_02_fields_0(&mad_space_2p_f004_launcher_ginja_02_model, NULL, &mad_space_2p_f004_launcher_ginja_object_01)
};

NJS_POINT3 mad_space_2p_f004_launcher_ginja_03_vertex_arrays_positions[36] = {
ASSET_mad_space_2p_f004_launcher_ginja_03_vertex_arrays_positions
};

NJS_VECTOR mad_space_2p_f004_launcher_ginja_03_vertex_arrays_normals_01[36] = {
ASSET_mad_space_2p_f004_launcher_ginja_03_vertex_arrays_normals_01
};

NJS_TEX mad_space_2p_f004_launcher_ginja_03_vertex_arrays_uvs_02[112] = {
ASSET_mad_space_2p_f004_launcher_ginja_03_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_f004_launcher_ginja_03_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_03_vertex_arrays.inc"
    { mad_space_2p_f004_launcher_ginja_03_vertex_arrays_fields_0(mad_space_2p_f004_launcher_ginja_03_vertex_arrays_positions) },
    { mad_space_2p_f004_launcher_ginja_03_vertex_arrays_fields_1(mad_space_2p_f004_launcher_ginja_03_vertex_arrays_normals_01) },
    { mad_space_2p_f004_launcher_ginja_03_vertex_arrays_fields_2(mad_space_2p_f004_launcher_ginja_03_vertex_arrays_uvs_02) },
    { mad_space_2p_f004_launcher_ginja_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials_02
};

Uint8 mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list_02[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list_02
};

GJS_MESHSET mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets[3] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets.inc"
    { mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_fields_0(mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials, mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list) },
    { mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_fields_1(mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials_01, mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_fields_2(mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_mesh_materials_02, mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL mad_space_2p_launcher_ginja_model_01 = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_model_01.inc"
    mad_space_2p_f004_launcher_ginja_model_01_fields_0(mad_space_2p_f004_launcher_ginja_03_vertex_arrays, NULL, mad_space_2p_f004_launcher_ginja_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT family_object_01 = {
#include "assets/stg50D/family_object_01.inc"
    family_object_01_fields_0(&mad_space_2p_launcher_ginja_model_01, &mad_space_2p_f004_launcher_ginja_object_02, NULL)
};

NJS_TEXNAME mad_space_2p_f004_launcher_ginja_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_texture_names.inc"
    { mad_space_2p_f004_launcher_ginja_texture_names_fields_0(green_forest_sikake_02_128_texture_name) },
    { mad_space_2p_f004_launcher_ginja_texture_names_fields_1(green_forest_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg50D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(mad_space_2p_f004_launcher_ginja_texture_names)
};

NJS_MATERIAL mad_space_2p_f004_launcher_ginja_04_materials[1] = {
ASSET_mad_space_2p_f004_launcher_ginja_04_materials
};

Sint16 mad_space_2p_f004_launcher_ginja_mesh_sets_polygon_indices[42] = {
ASSET_mad_space_2p_f004_launcher_ginja_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_2p_f004_launcher_ginja_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_mesh_sets.inc"
    { mad_space_2p_f004_launcher_ginja_mesh_sets_fields_0(mad_space_2p_f004_launcher_ginja_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_2p_f004_launcher_ginja_04_positions[17] = {
ASSET_mad_space_2p_f004_launcher_ginja_04_positions
};

NJS_VECTOR mad_space_2p_f004_launcher_ginja_04_normals[17] = {
ASSET_mad_space_2p_f004_launcher_ginja_04_normals
};

NJS_MODEL mad_space_2p_launcher_ginja_model_02 = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_model_02.inc"
    mad_space_2p_f004_launcher_ginja_model_02_fields_0(mad_space_2p_f004_launcher_ginja_04_positions, mad_space_2p_f004_launcher_ginja_04_normals, (NJS_MESHSET*)&mad_space_2p_f004_launcher_ginja_mesh_sets, mad_space_2p_f004_launcher_ginja_04_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg50D/family_object_02.inc"
    family_object_02_fields_0(&mad_space_2p_launcher_ginja_model_02, NULL, NULL)
};

NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_01[6] = {
ASSET_mad_space_2p_f004_launcher_ginja_vector_keys_01
};

NJS_MKEY_A mad_space_2p_f004_launcher_ginja_angle_keys_01[4] = {
ASSET_mad_space_2p_f004_launcher_ginja_angle_keys_01
};

NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_02[7] = {
ASSET_mad_space_2p_f004_launcher_ginja_vector_keys_02
};

NJS_MKEY_A mad_space_2p_f004_launcher_ginja_angle_keys_02[7] = {
ASSET_mad_space_2p_f004_launcher_ginja_angle_keys_02
};

NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_03[7] = {
ASSET_mad_space_2p_f004_launcher_ginja_vector_keys_03
};

NJS_MKEY_A mad_space_2p_f004_launcher_ginja_angle_keys_03[7] = {
ASSET_mad_space_2p_f004_launcher_ginja_angle_keys_03
};

NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_04[7] = {
ASSET_mad_space_2p_f004_launcher_ginja_vector_keys_04
};

NJS_MKEY_A mad_space_2p_f004_launcher_ginja_angle_keys_04[7] = {
ASSET_mad_space_2p_f004_launcher_ginja_angle_keys_04
};

NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_05[7] = {
ASSET_mad_space_2p_f004_launcher_ginja_vector_keys_05
};

NJS_MKEY_A mad_space_2p_f004_launcher_ginja_angle_keys_05[7] = {
ASSET_mad_space_2p_f004_launcher_ginja_angle_keys_05
};

NJS_MDATA2 mad_space_2p_f004_launcher_ginja_motion_tracks_01[9] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_motion_tracks_01.inc"
    { mad_space_2p_f004_launcher_ginja_motion_tracks_01_fields_0(NULL, NULL) },
    { mad_space_2p_f004_launcher_ginja_motion_tracks_01_fields_1(mad_space_2p_f004_launcher_ginja_vector_keys_01, NULL) },
    { mad_space_2p_f004_launcher_ginja_motion_tracks_01_fields_2(NULL, NULL) },
    { mad_space_2p_f004_launcher_ginja_motion_tracks_01_fields_3(NULL, mad_space_2p_f004_launcher_ginja_angle_keys_01) },
    { mad_space_2p_f004_launcher_ginja_motion_tracks_01_fields_4(NULL, NULL) },
    { mad_space_2p_f004_launcher_ginja_motion_tracks_01_fields_5(mad_space_2p_f004_launcher_ginja_vector_keys_02, mad_space_2p_f004_launcher_ginja_angle_keys_02) },
    { mad_space_2p_f004_launcher_ginja_motion_tracks_01_fields_6(mad_space_2p_f004_launcher_ginja_vector_keys_03, mad_space_2p_f004_launcher_ginja_angle_keys_03) },
    { mad_space_2p_f004_launcher_ginja_motion_tracks_01_fields_7(mad_space_2p_f004_launcher_ginja_vector_keys_04, mad_space_2p_f004_launcher_ginja_angle_keys_04) },
    { mad_space_2p_f004_launcher_ginja_motion_tracks_01_fields_8(mad_space_2p_f004_launcher_ginja_vector_keys_05, mad_space_2p_f004_launcher_ginja_angle_keys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg50D/family_motion_01.inc"
    family_motion_01_fields_0(mad_space_2p_f004_launcher_ginja_motion_tracks_01)
};

NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_06[2] = {
ASSET_mad_space_2p_f004_launcher_ginja_vector_keys_06
};

NJS_MKEY_F mad_space_2p_f004_launcher_ginja_vector_keys_07[2] = {
ASSET_mad_space_2p_f004_launcher_ginja_vector_keys_07
};

NJS_MDATA2 mad_space_2p_f004_launcher_ginja_motion_tracks_02[3] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_motion_tracks_02.inc"
    { mad_space_2p_f004_launcher_ginja_motion_tracks_02_fields_0(NULL, NULL) },
    { mad_space_2p_f004_launcher_ginja_motion_tracks_02_fields_1(mad_space_2p_f004_launcher_ginja_vector_keys_06, NULL) },
    { mad_space_2p_f004_launcher_ginja_motion_tracks_02_fields_2(mad_space_2p_f004_launcher_ginja_vector_keys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg50D/family_motion_02.inc"
    family_motion_02_fields_0(mad_space_2p_f004_launcher_ginja_motion_tracks_02)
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

NJS_TEXLIST *madspace_2p_trajectory_launcher_with_collision_presets_texture_list_pointers[5] = {
#include "assets/stg50D/mad_space_2p_f004_launcher_ginja_texture_list_table.inc"
    mad_space_2p_f004_launcher_ginja_texture_list_table_fields_0(&family_texture_list_01, &family_texture_list_02, &mad_space_2p_ring_and_thrust_particle_textures_texture_list, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
