#include "assets/stg39D/launcher_model_and_motion_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2



extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST mission_2p_mission_scene_texture_bank_texture_list;
extern char mission_2p_scene_texture_names_03_sikake_02_128_texture_name[14];
extern char mission_2p_sikake_03_64_name[13];
extern GJS_ARRAY mission_2p_launcher_model_and_motion_01_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_launcher_chunk_model_materials[10];
#include <MAIN/particle_textures_api.h>

Uint8 mission_2p_launcher_model_and_motion_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_launcher_model_and_motion_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mission_2p_launcher_model_and_motion_01_opaque_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_01_opaque_mesh_sets.inc"
    { mission_2p_launcher_model_and_motion_01_opaque_mesh_sets_fields_0(mission_2p_launcher_chunk_model_materials, mission_2p_launcher_model_and_motion_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_launcher_model_and_motion_01_model = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_01_model.inc"
    mission_2p_launcher_model_and_motion_01_model_fields_0(mission_2p_launcher_model_and_motion_01_vertex_arrays, NULL, mission_2p_launcher_model_and_motion_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT mission_2p_launcher_model_and_motion_object_01 = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_object_01.inc"
    mission_2p_launcher_model_and_motion_object_01_fields_0(&mission_2p_launcher_model_and_motion_01_model, NULL, NULL)
};

NJS_POINT3 mission_2p_launcher_model_and_motion_positions_01[6] = {
ASSET_mission_2p_launcher_model_and_motion_positions_01
};

NJS_VECTOR mission_2p_launcher_model_and_motion_vectors_01[6] = {
ASSET_mission_2p_launcher_model_and_motion_vectors_01
};

NJS_TEX mission_2p_launcher_model_and_motion_uvs_01[8] = {
ASSET_mission_2p_launcher_model_and_motion_uvs_01
};

GJS_ARRAY mission_2p_launcher_model_and_motion_02_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_02_vertex_arrays.inc"
    { mission_2p_launcher_model_and_motion_02_vertex_arrays_fields_0(mission_2p_launcher_model_and_motion_positions_01) },
    { mission_2p_launcher_model_and_motion_02_vertex_arrays_fields_1(mission_2p_launcher_model_and_motion_vectors_01) },
    { mission_2p_launcher_model_and_motion_02_vertex_arrays_fields_2(mission_2p_launcher_model_and_motion_uvs_01) },
    { mission_2p_launcher_model_and_motion_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_launcher_model_and_motion_materials_01[10] = {
ASSET_mission_2p_launcher_model_and_motion_materials_01
};

Uint8 mission_2p_launcher_model_and_motion_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_launcher_model_and_motion_02_opaque_mesh_sets_display_list
};

GJS_MESHSET mission_2p_launcher_model_and_motion_02_opaque_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_02_opaque_mesh_sets.inc"
    { mission_2p_launcher_model_and_motion_02_opaque_mesh_sets_fields_0(mission_2p_launcher_model_and_motion_materials_01, mission_2p_launcher_model_and_motion_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_launcher_model_and_motion_02_model = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_02_model.inc"
    mission_2p_launcher_model_and_motion_02_model_fields_0(mission_2p_launcher_model_and_motion_02_vertex_arrays, NULL, mission_2p_launcher_model_and_motion_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mission_2p_launcher_model_and_motion_object_02 = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_object_02.inc"
    mission_2p_launcher_model_and_motion_object_02_fields_0(&mission_2p_launcher_model_and_motion_02_model, NULL, &mission_2p_launcher_model_and_motion_object_01)
};

NJS_POINT3 mission_2p_launcher_model_and_motion_positions_02[36] = {
ASSET_mission_2p_launcher_model_and_motion_positions_02
};

NJS_VECTOR mission_2p_launcher_model_and_motion_vectors_02[36] = {
ASSET_mission_2p_launcher_model_and_motion_vectors_02
};

NJS_TEX mission_2p_launcher_model_and_motion_uvs_02[112] = {
ASSET_mission_2p_launcher_model_and_motion_uvs_02
};

GJS_ARRAY mission_2p_launcher_model_and_motion_03_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_03_vertex_arrays.inc"
    { mission_2p_launcher_model_and_motion_03_vertex_arrays_fields_0(mission_2p_launcher_model_and_motion_positions_02) },
    { mission_2p_launcher_model_and_motion_03_vertex_arrays_fields_1(mission_2p_launcher_model_and_motion_vectors_02) },
    { mission_2p_launcher_model_and_motion_03_vertex_arrays_fields_2(mission_2p_launcher_model_and_motion_uvs_02) },
    { mission_2p_launcher_model_and_motion_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_launcher_model_and_motion_materials_02[10] = {
ASSET_mission_2p_launcher_model_and_motion_materials_02
};

GJS_MATERIAL mission_2p_launcher_model_and_motion_materials_03[1] = {
ASSET_mission_2p_launcher_model_and_motion_materials_03
};

GJS_MATERIAL mission_2p_launcher_model_and_motion_materials_04[1] = {
ASSET_mission_2p_launcher_model_and_motion_materials_04
};

Uint8 mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_display_list
};

Uint8 mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_display_list_01
};

Uint8 mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_display_list_02[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_display_list_02
};

GJS_MESHSET mission_2p_launcher_model_and_motion_03_opaque_mesh_sets[3] = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_03_opaque_mesh_sets.inc"
    { mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_fields_0(mission_2p_launcher_model_and_motion_materials_02, mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_display_list) },
    { mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_fields_1(mission_2p_launcher_model_and_motion_materials_03, mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_display_list_01) },
    { mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_fields_2(mission_2p_launcher_model_and_motion_materials_04, mission_2p_launcher_model_and_motion_03_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL mission_2p_launcher_model_and_motion_model_01 = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_model_01.inc"
    mission_2p_launcher_model_and_motion_model_01_fields_0(mission_2p_launcher_model_and_motion_03_vertex_arrays, NULL, mission_2p_launcher_model_and_motion_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT family_object_01 = {
#include "assets/stg39D/family_object_01.inc"
    family_object_01_fields_0(&mission_2p_launcher_model_and_motion_model_01, &mission_2p_launcher_model_and_motion_object_02, NULL)
};

NJS_TEXNAME mission_2p_launcher_model_and_motion_texture_names[2] = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_texture_names.inc"
    { mission_2p_launcher_model_and_motion_texture_names_fields_0(mission_2p_scene_texture_names_03_sikake_02_128_texture_name) },
    { mission_2p_launcher_model_and_motion_texture_names_fields_1(mission_2p_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg39D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(mission_2p_launcher_model_and_motion_texture_names)
};

NJS_MATERIAL mission_2p_launcher_model_and_motion_04_materials[1] = {
ASSET_mission_2p_launcher_model_and_motion_04_materials
};

Sint16 mission_2p_launcher_model_and_motion_model_02_mesh_sets_polygon_indices[42] = {
ASSET_mission_2p_launcher_model_and_motion_model_02_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_launcher_model_and_motion_model_02_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_model_02_mesh_sets.inc"
    { mission_2p_launcher_model_and_motion_model_02_mesh_sets_fields_0(mission_2p_launcher_model_and_motion_model_02_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_launcher_model_and_motion_04_positions[17] = {
ASSET_mission_2p_launcher_model_and_motion_04_positions
};

NJS_VECTOR mission_2p_launcher_model_and_motion_04_normals[17] = {
ASSET_mission_2p_launcher_model_and_motion_04_normals
};

NJS_MODEL mission_2p_launcher_model_and_motion_model_02 = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_model_02.inc"
    mission_2p_launcher_model_and_motion_model_02_fields_0(mission_2p_launcher_model_and_motion_04_positions, mission_2p_launcher_model_and_motion_04_normals, (NJS_MESHSET*)&mission_2p_launcher_model_and_motion_model_02_mesh_sets, mission_2p_launcher_model_and_motion_04_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg39D/family_object_02.inc"
    family_object_02_fields_0(&mission_2p_launcher_model_and_motion_model_02, NULL, NULL)
};

NJS_MKEY_F mission_2p_launcher_model_and_motion_vector_keys_01[6] = {
ASSET_mission_2p_launcher_model_and_motion_vector_keys_01
};

NJS_MKEY_A mission_2p_launcher_model_and_motion_angle_keys_01[4] = {
ASSET_mission_2p_launcher_model_and_motion_angle_keys_01
};

NJS_MKEY_F mission_2p_launcher_model_and_motion_vector_keys_02[7] = {
ASSET_mission_2p_launcher_model_and_motion_vector_keys_02
};

NJS_MKEY_A mission_2p_launcher_model_and_motion_angle_keys_02[7] = {
ASSET_mission_2p_launcher_model_and_motion_angle_keys_02
};

NJS_MKEY_F mission_2p_launcher_model_and_motion_vector_keys_03[7] = {
ASSET_mission_2p_launcher_model_and_motion_vector_keys_03
};

NJS_MKEY_A mission_2p_launcher_model_and_motion_angle_keys_03[7] = {
ASSET_mission_2p_launcher_model_and_motion_angle_keys_03
};

NJS_MKEY_F mission_2p_launcher_model_and_motion_vector_keys_04[7] = {
ASSET_mission_2p_launcher_model_and_motion_vector_keys_04
};

NJS_MKEY_A mission_2p_launcher_model_and_motion_angle_keys_04[7] = {
ASSET_mission_2p_launcher_model_and_motion_angle_keys_04
};

NJS_MKEY_F mission_2p_launcher_model_and_motion_vector_keys_05[7] = {
ASSET_mission_2p_launcher_model_and_motion_vector_keys_05
};

NJS_MKEY_A mission_2p_launcher_model_and_motion_angle_keys_05[7] = {
ASSET_mission_2p_launcher_model_and_motion_angle_keys_05
};

NJS_MDATA2 mission_2p_launcher_model_and_motion_motion_tracks_01[9] = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_motion_tracks_01.inc"
    { mission_2p_launcher_model_and_motion_motion_tracks_01_fields_0(NULL, NULL) },
    { mission_2p_launcher_model_and_motion_motion_tracks_01_fields_1(mission_2p_launcher_model_and_motion_vector_keys_01, NULL) },
    { mission_2p_launcher_model_and_motion_motion_tracks_01_fields_2(NULL, NULL) },
    { mission_2p_launcher_model_and_motion_motion_tracks_01_fields_3(NULL, mission_2p_launcher_model_and_motion_angle_keys_01) },
    { mission_2p_launcher_model_and_motion_motion_tracks_01_fields_4(NULL, NULL) },
    { mission_2p_launcher_model_and_motion_motion_tracks_01_fields_5(mission_2p_launcher_model_and_motion_vector_keys_02, mission_2p_launcher_model_and_motion_angle_keys_02) },
    { mission_2p_launcher_model_and_motion_motion_tracks_01_fields_6(mission_2p_launcher_model_and_motion_vector_keys_03, mission_2p_launcher_model_and_motion_angle_keys_03) },
    { mission_2p_launcher_model_and_motion_motion_tracks_01_fields_7(mission_2p_launcher_model_and_motion_vector_keys_04, mission_2p_launcher_model_and_motion_angle_keys_04) },
    { mission_2p_launcher_model_and_motion_motion_tracks_01_fields_8(mission_2p_launcher_model_and_motion_vector_keys_05, mission_2p_launcher_model_and_motion_angle_keys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg39D/family_motion_01.inc"
    family_motion_01_fields_0(mission_2p_launcher_model_and_motion_motion_tracks_01)
};

NJS_MKEY_F mission_2p_launcher_model_and_motion_vector_keys_06[2] = {
ASSET_mission_2p_launcher_model_and_motion_vector_keys_06
};

NJS_MKEY_F mission_2p_launcher_model_and_motion_vector_keys_07[2] = {
ASSET_mission_2p_launcher_model_and_motion_vector_keys_07
};

NJS_MDATA2 mission_2p_launcher_model_and_motion_motion_tracks_02[3] = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_motion_tracks_02.inc"
    { mission_2p_launcher_model_and_motion_motion_tracks_02_fields_0(NULL, NULL) },
    { mission_2p_launcher_model_and_motion_motion_tracks_02_fields_1(mission_2p_launcher_model_and_motion_vector_keys_06, NULL) },
    { mission_2p_launcher_model_and_motion_motion_tracks_02_fields_2(mission_2p_launcher_model_and_motion_vector_keys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg39D/family_motion_02.inc"
    family_motion_02_fields_0(mission_2p_launcher_model_and_motion_motion_tracks_02)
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

NJS_TEXLIST *mission_2p_launcher_model_and_motion_texture_list_table[5] = {
#include "assets/stg39D/mission_2p_launcher_model_and_motion_texture_list_table.inc"
    mission_2p_launcher_model_and_motion_texture_list_table_fields_0(&family_texture_list_01, &family_texture_list_02, &mission_2p_mission_scene_texture_bank_texture_list, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
