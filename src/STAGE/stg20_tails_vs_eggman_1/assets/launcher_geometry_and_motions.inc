#include "assets/stg20D/launcher_geometry_and_motions.inc"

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
extern NJS_TEXLIST eggman_tails_flutter_particle_texture_list_2;
extern char eggman_tails_sikake_02_128_label_5[14];
extern char eggman_tails_sikake_03_64_label[13];
extern GJS_ARRAY eggman_tails_launcher_geometry_and_motions_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_launcher_controls_and_roots_geometry_materials[10];
#include <MAIN/particle_textures_api.h>

Uint8 eggman_tails_launcher_geometry_and_motions_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_launcher_geometry_and_motions_geometry_meshes_1_1_display_list
};

GJS_MESHSET eggman_tails_launcher_geometry_and_motions_geometry_meshes_1[1] = {
#include "assets/stg20D/eggman/tails_launcher_geometry_and_motions_geometry_meshes_1.inc"
    { tails_launcher_geometry_and_motions_geometry_meshes_1_fields_0(eggman_tails_launcher_controls_and_roots_geometry_materials, eggman_tails_launcher_geometry_and_motions_geometry_meshes_1_1_display_list) },
};

GJS_MODEL eggman_tails_launcher_geometry_and_motions_geometry_object_1_model = {
#include "assets/stg20D/eggman/tails_launcher_geometry_and_motions_geometry_object_1_model.inc"
    tails_launcher_geometry_and_motions_geometry_object_1_model_fields_0(eggman_tails_launcher_geometry_and_motions_geometry_object_1_model_vertex_arrays, eggman_tails_launcher_geometry_and_motions_geometry_meshes_1)
};

GJS_OBJECT eggman_tails_launcher_geometry_and_motions_geometry_object_1 = {
#include "assets/stg20D/eggman/tails_launcher_geometry_and_motions_geometry_object_1.inc"
    tails_launcher_geometry_and_motions_geometry_object_1_fields_0(&eggman_tails_launcher_geometry_and_motions_geometry_object_1_model)
};

NJS_POINT3 eggman_tails_launcher_geometry_and_motions_points_1[6] = {
ASSET_eggman_tails_launcher_geometry_and_motions_points_1
};

NJS_VECTOR eggman_tails_launcher_geometry_and_motions_vectors_1[6] = {
ASSET_eggman_tails_launcher_geometry_and_motions_vectors_1
};

NJS_TEX eggman_tails_launcher_geometry_and_motions_textures_1[8] = {
ASSET_eggman_tails_launcher_geometry_and_motions_textures_1
};

GJS_ARRAY eggman_tails_launcher_geometry_and_motions_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails_launcher/geometry_and_motions_geometry_object_2_model_vertex_arrays.inc"
    geometry_and_motions_geometry_object_2_model_vertex_arrays_fields_0(eggman_tails_launcher_geometry_and_motions_points_1, eggman_tails_launcher_geometry_and_motions_vectors_1, eggman_tails_launcher_geometry_and_motions_textures_1),
};

GJS_MATERIAL eggman_tails_launcher_geometry_and_motions_geometry_materials_1[10] = {
ASSET_eggman_tails_launcher_geometry_and_motions_geometry_materials_1
};

Uint8 eggman_tails_launcher_geometry_and_motions_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_launcher_geometry_and_motions_geometry_meshes_2_1_display_list
};

GJS_MESHSET eggman_tails_launcher_geometry_and_motions_geometry_meshes_2[1] = {
#include "assets/stg20D/eggman/tails_launcher_geometry_and_motions_geometry_meshes_2.inc"
    { tails_launcher_geometry_and_motions_geometry_meshes_2_fields_0(eggman_tails_launcher_geometry_and_motions_geometry_materials_1, eggman_tails_launcher_geometry_and_motions_geometry_meshes_2_1_display_list) },
};

GJS_MODEL eggman_tails_launcher_geometry_and_motions_geometry_object_2_model = {
#include "assets/stg20D/eggman/tails_launcher_geometry_and_motions_geometry_object_2_model.inc"
    tails_launcher_geometry_and_motions_geometry_object_2_model_fields_0(eggman_tails_launcher_geometry_and_motions_geometry_object_2_model_vertex_arrays, eggman_tails_launcher_geometry_and_motions_geometry_meshes_2)
};

GJS_OBJECT eggman_tails_launcher_geometry_and_motions_geometry_object_2 = {
#include "assets/stg20D/eggman/tails_launcher_geometry_and_motions_geometry_object_2.inc"
    tails_launcher_geometry_and_motions_geometry_object_2_fields_0(&eggman_tails_launcher_geometry_and_motions_geometry_object_2_model, &eggman_tails_launcher_geometry_and_motions_geometry_object_1)
};

NJS_POINT3 eggman_tails_launcher_geometry_and_motions_points_2[36] = {
ASSET_eggman_tails_launcher_geometry_and_motions_points_2
};

NJS_VECTOR eggman_tails_launcher_geometry_and_motions_vectors_2[36] = {
ASSET_eggman_tails_launcher_geometry_and_motions_vectors_2
};

NJS_TEX eggman_tails_launcher_geometry_and_motions_textures_2[112] = {
ASSET_eggman_tails_launcher_geometry_and_motions_textures_2
};

GJS_ARRAY eggman_tails_launcher_geometry_and_motions_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails_launcher/geometry_and_motions_geometry_model_3_vertex_arrays.inc"
    geometry_and_motions_geometry_model_3_vertex_arrays_fields_0(eggman_tails_launcher_geometry_and_motions_points_2, eggman_tails_launcher_geometry_and_motions_vectors_2, eggman_tails_launcher_geometry_and_motions_textures_2),
};

GJS_MATERIAL eggman_tails_launcher_geometry_and_motions_geometry_materials_2[10] = {
ASSET_eggman_tails_launcher_geometry_and_motions_geometry_materials_2
};

GJS_MATERIAL eggman_tails_launcher_geometry_and_motions_geometry_materials_3[1] = {
ASSET_eggman_tails_launcher_geometry_and_motions_geometry_materials_3
};

GJS_MATERIAL eggman_tails_launcher_geometry_and_motions_geometry_materials_4[1] = {
ASSET_eggman_tails_launcher_geometry_and_motions_geometry_materials_4
};

Uint8 eggman_tails_launcher_geometry_and_motions_geometry_meshes_3_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_eggman_tails_launcher_geometry_and_motions_geometry_meshes_3_1_display_list
};

Uint8 eggman_tails_launcher_geometry_and_motions_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_launcher_geometry_and_motions_geometry_meshes_3_2_display_list
};

Uint8 eggman_tails_launcher_geometry_and_motions_geometry_meshes_3_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_eggman_tails_launcher_geometry_and_motions_geometry_meshes_3_3_display_list
};

GJS_MESHSET eggman_tails_launcher_geometry_and_motions_geometry_meshes_3[3] = {
#include "assets/stg20D/eggman/tails_launcher_geometry_and_motions_geometry_meshes_3.inc"
    { tails_launcher_geometry_and_motions_geometry_meshes_3_fields_0(eggman_tails_launcher_geometry_and_motions_geometry_materials_2, eggman_tails_launcher_geometry_and_motions_geometry_meshes_3_1_display_list) },
    { tails_launcher_geometry_and_motions_geometry_meshes_3_fields_1(eggman_tails_launcher_geometry_and_motions_geometry_materials_3, eggman_tails_launcher_geometry_and_motions_geometry_meshes_3_2_display_list) },
    { tails_launcher_geometry_and_motions_geometry_meshes_3_fields_2(eggman_tails_launcher_geometry_and_motions_geometry_materials_4, eggman_tails_launcher_geometry_and_motions_geometry_meshes_3_3_display_list) },
};

GJS_MODEL eggman_tails_launcher_geometry_and_motions_geometry_model_3 = {
#include "assets/stg20D/eggman_tails_launcher_geometry_and_motions_geometry_model_3.inc"
    eggman_tails_launcher_geometry_and_motions_geometry_model_3_fields_0(eggman_tails_launcher_geometry_and_motions_geometry_model_3_vertex_arrays, NULL, eggman_tails_launcher_geometry_and_motions_geometry_meshes_3, NULL)
};

GJS_OBJECT family_object_01 = {
#include "assets/stg20D/family_object_01.inc"
    family_object_01_fields_0(&eggman_tails_launcher_geometry_and_motions_geometry_model_3, &eggman_tails_launcher_geometry_and_motions_geometry_object_2, NULL)
};

NJS_TEXNAME eggman_tails_launcher_geometry_and_motions_texture_names[2] = {
#include "assets/stg20D/eggman_tails_launcher_geometry_and_motions_texture_names.inc"
    { eggman_tails_launcher_geometry_and_motions_texture_names_fields_0(eggman_tails_sikake_02_128_label_5) },
    { eggman_tails_launcher_geometry_and_motions_texture_names_fields_1(eggman_tails_sikake_03_64_label) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg20D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(eggman_tails_launcher_geometry_and_motions_texture_names)
};

NJS_MATERIAL eggman_tails_launcher_geometry_and_motions_materials[1] = {
ASSET_eggman_tails_launcher_geometry_and_motions_materials
};

Sint16 eggman_tails_launcher_geometry_and_motions_model_meshes_1_indices[42] = {
ASSET_eggman_tails_launcher_geometry_and_motions_model_meshes_1_indices
};

NJS_MESHSET_GC24 eggman_tails_launcher_geometry_and_motions_model_meshes[1] = {
#include "assets/stg20D/eggman_tails_launcher_geometry_and_motions_model_meshes.inc"
    { eggman_tails_launcher_geometry_and_motions_model_meshes_fields_0(eggman_tails_launcher_geometry_and_motions_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eggman_tails_launcher_geometry_and_motions_points_3[17] = {
ASSET_eggman_tails_launcher_geometry_and_motions_points_3
};

NJS_VECTOR eggman_tails_launcher_geometry_and_motions_vectors_3[17] = {
ASSET_eggman_tails_launcher_geometry_and_motions_vectors_3
};

NJS_MODEL eggman_tails_launcher_geometry_and_motions_model = {
#include "assets/stg20D/eggman_tails_launcher_geometry_and_motions_model.inc"
    eggman_tails_launcher_geometry_and_motions_model_fields_0(eggman_tails_launcher_geometry_and_motions_points_3, eggman_tails_launcher_geometry_and_motions_vectors_3, (NJS_MESHSET*)&eggman_tails_launcher_geometry_and_motions_model_meshes, eggman_tails_launcher_geometry_and_motions_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg20D/family_object_02.inc"
    family_object_02_fields_0(&eggman_tails_launcher_geometry_and_motions_model, NULL, NULL)
};

NJS_MKEY_F eggman_tails_launcher_geometry_and_motions_float_keys_1[6] = {
ASSET_eggman_tails_launcher_geometry_and_motions_float_keys_1
};

NJS_MKEY_A eggman_tails_launcher_geometry_and_motions_angle_keys_1[4] = {
ASSET_eggman_tails_launcher_geometry_and_motions_angle_keys_1
};

NJS_MKEY_F eggman_tails_launcher_geometry_and_motions_float_keys_2[7] = {
ASSET_eggman_tails_launcher_geometry_and_motions_float_keys_2
};

NJS_MKEY_A eggman_tails_launcher_geometry_and_motions_angle_keys_2[7] = {
ASSET_eggman_tails_launcher_geometry_and_motions_angle_keys_2
};

NJS_MKEY_F eggman_tails_launcher_geometry_and_motions_float_keys_3[7] = {
ASSET_eggman_tails_launcher_geometry_and_motions_float_keys_3
};

NJS_MKEY_A eggman_tails_launcher_geometry_and_motions_angle_keys_3[7] = {
ASSET_eggman_tails_launcher_geometry_and_motions_angle_keys_3
};

NJS_MKEY_F eggman_tails_launcher_geometry_and_motions_float_keys_4[7] = {
ASSET_eggman_tails_launcher_geometry_and_motions_float_keys_4
};

NJS_MKEY_A eggman_tails_launcher_geometry_and_motions_angle_keys_4[7] = {
ASSET_eggman_tails_launcher_geometry_and_motions_angle_keys_4
};

NJS_MKEY_F eggman_tails_launcher_geometry_and_motions_float_keys_5[7] = {
ASSET_eggman_tails_launcher_geometry_and_motions_float_keys_5
};

NJS_MKEY_A eggman_tails_launcher_geometry_and_motions_angle_keys_5[7] = {
ASSET_eggman_tails_launcher_geometry_and_motions_angle_keys_5
};

NJS_MDATA2 eggman_tails_launcher_geometry_and_motions_motion_tracks_1[9] = {
#include "assets/stg20D/eggman_tails_launcher_geometry_and_motions_motion_tracks_1.inc"
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_1_fields_0(NULL, NULL) },
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_1_fields_1(eggman_tails_launcher_geometry_and_motions_float_keys_1, NULL) },
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_1_fields_2(NULL, NULL) },
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_1_fields_3(NULL, eggman_tails_launcher_geometry_and_motions_angle_keys_1) },
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_1_fields_4(NULL, NULL) },
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_1_fields_5(eggman_tails_launcher_geometry_and_motions_float_keys_2, eggman_tails_launcher_geometry_and_motions_angle_keys_2) },
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_1_fields_6(eggman_tails_launcher_geometry_and_motions_float_keys_3, eggman_tails_launcher_geometry_and_motions_angle_keys_3) },
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_1_fields_7(eggman_tails_launcher_geometry_and_motions_float_keys_4, eggman_tails_launcher_geometry_and_motions_angle_keys_4) },
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_1_fields_8(eggman_tails_launcher_geometry_and_motions_float_keys_5, eggman_tails_launcher_geometry_and_motions_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg20D/family_motion_01.inc"
    family_motion_01_fields_0(eggman_tails_launcher_geometry_and_motions_motion_tracks_1)
};

NJS_MKEY_F eggman_tails_launcher_geometry_and_motions_float_keys_6[2] = {
ASSET_eggman_tails_launcher_geometry_and_motions_float_keys_6
};

NJS_MKEY_F eggman_tails_launcher_geometry_and_motions_float_keys_7[2] = {
ASSET_eggman_tails_launcher_geometry_and_motions_float_keys_7
};

NJS_MDATA2 eggman_tails_launcher_geometry_and_motions_motion_tracks_2[3] = {
#include "assets/stg20D/eggman_tails_launcher_geometry_and_motions_motion_tracks_2.inc"
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_2_fields_0(NULL, NULL) },
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_2_fields_1(eggman_tails_launcher_geometry_and_motions_float_keys_6, NULL) },
    { eggman_tails_launcher_geometry_and_motions_motion_tracks_2_fields_2(eggman_tails_launcher_geometry_and_motions_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg20D/family_motion_02.inc"
    family_motion_02_fields_0(eggman_tails_launcher_geometry_and_motions_motion_tracks_2)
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

NJS_TEXLIST *eggman_tails_launcher_geometry_and_motions_texture_lists[5] = {
#include "assets/stg20D/eggman_tails_launcher_geometry_and_motions_texture_lists.inc"
    eggman_tails_launcher_geometry_and_motions_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &eggman_tails_flutter_particle_texture_list_2, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
