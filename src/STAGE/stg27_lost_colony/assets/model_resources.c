#include "assets/stg27D/model_resources_materials.inc"

#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"

#include "samt/ninja/njbasic.h"

extern char lost_colony_sikake_02_128_label_4[14];
extern char lost_colony_sikake_03_64_label_2[13];

GJS_OBJECT family_object_01 = {
#include "assets/stg27D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME lost_colony_model_resources_texture_names[2] = {
#include "assets/stg27D/lost_colony_model_resources_texture_names.inc"
    { lost_colony_model_resources_texture_names_fields_0(lost_colony_sikake_02_128_label_4) },
    { lost_colony_model_resources_texture_names_fields_1(lost_colony_sikake_03_64_label_2) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg27D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(lost_colony_model_resources_texture_names)
};

NJS_MATERIAL lost_colony_model_resources_materials[1] = {
ASSET_lost_colony_model_resources_materials
};

#include "assets/stg27D/f004_model_motion.inc"
#include "assets/stg27D/model_resources_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31, 756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33, 804);

extern NJS_MATERIAL lost_colony_model_resources_materials[1];
extern Sint16 lost_colony_stage_resource_signed_halfwords_bank[42];
extern NJS_MESHSET_GC24 lost_colony_stage_basic_mesh_sets[1];
extern NJS_POINT3 lost_colony_stage_points[17];
extern NJS_VECTOR lost_colony_stage_vectors[17];
extern NJS_MODEL lost_colony_stage_ninja_models;
extern NJS_OBJECT family_object_02;
extern NJS_MKEY_F lost_colony_stage_float_keys_1[6];
extern NJS_MKEY_A lost_colony_stage_angle_keys_1[4];
extern NJS_MKEY_F lost_colony_stage_float_keys_2[7];
extern NJS_MKEY_A lost_colony_stage_angle_keys_2[7];
extern NJS_MKEY_F lost_colony_stage_float_keys_3[7];
extern NJS_MKEY_A lost_colony_stage_angle_keys_3[7];
extern NJS_MKEY_F lost_colony_stage_float_keys_4[7];
extern NJS_MKEY_A lost_colony_stage_angle_keys_4[7];
extern NJS_MKEY_F lost_colony_stage_float_keys_5[7];
extern NJS_MKEY_A lost_colony_stage_angle_keys_5[7];
extern NJS_MDATA2 lost_colony_stage_motion_tracks_1[9];
extern NJS_MOTION family_motion_01;
extern NJS_MKEY_F lost_colony_stage_float_keys_6[2];
extern NJS_MKEY_F lost_colony_stage_float_keys_7[2];
extern NJS_MDATA2 lost_colony_stage_motion_tracks_2[3];
extern NJS_MOTION family_motion_02;

Sint16 lost_colony_stage_resource_signed_halfwords_bank[42] = {
ASSET_lost_colony_stage_resource_signed_halfwords_bank
};

NJS_MESHSET_GC24 lost_colony_stage_basic_mesh_sets[1] = {
#include "assets/stg27D/lost_colony_stage_basic_mesh_sets.inc"
    { lost_colony_stage_basic_mesh_sets_fields_0(lost_colony_stage_resource_signed_halfwords_bank, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_stage_points[17] = {
ASSET_lost_colony_stage_points
};

NJS_VECTOR lost_colony_stage_vectors[17] = {
ASSET_lost_colony_stage_vectors
};

NJS_MODEL lost_colony_stage_ninja_models = {
#include "assets/stg27D/lost_colony_stage_ninja_models.inc"
    lost_colony_stage_ninja_models_fields_0(lost_colony_stage_points, lost_colony_stage_vectors, (NJS_MESHSET*)&lost_colony_stage_basic_mesh_sets, lost_colony_model_resources_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg27D/family_object_02.inc"
    family_object_02_fields_0(&lost_colony_stage_ninja_models, NULL, NULL)
};

NJS_MKEY_F lost_colony_stage_float_keys_1[6] = {
ASSET_lost_colony_stage_float_keys_1
};

NJS_MKEY_A lost_colony_stage_angle_keys_1[4] = {
ASSET_lost_colony_stage_angle_keys_1
};

NJS_MKEY_F lost_colony_stage_float_keys_2[7] = {
ASSET_lost_colony_stage_float_keys_2
};

NJS_MKEY_A lost_colony_stage_angle_keys_2[7] = {
ASSET_lost_colony_stage_angle_keys_2
};

NJS_MKEY_F lost_colony_stage_float_keys_3[7] = {
ASSET_lost_colony_stage_float_keys_3
};

NJS_MKEY_A lost_colony_stage_angle_keys_3[7] = {
ASSET_lost_colony_stage_angle_keys_3
};

NJS_MKEY_F lost_colony_stage_float_keys_4[7] = {
ASSET_lost_colony_stage_float_keys_4
};

NJS_MKEY_A lost_colony_stage_angle_keys_4[7] = {
ASSET_lost_colony_stage_angle_keys_4
};

NJS_MKEY_F lost_colony_stage_float_keys_5[7] = {
ASSET_lost_colony_stage_float_keys_5
};

NJS_MKEY_A lost_colony_stage_angle_keys_5[7] = {
ASSET_lost_colony_stage_angle_keys_5
};

NJS_MDATA2 lost_colony_stage_motion_tracks_1[9] = {
#include "assets/stg27D/lost_colony_stage_motion_tracks_1.inc"
    { lost_colony_stage_motion_tracks_1_fields_0(NULL, NULL) },
    { lost_colony_stage_motion_tracks_1_fields_1(lost_colony_stage_float_keys_1, NULL) },
    { lost_colony_stage_motion_tracks_1_fields_2(NULL, NULL) },
    { lost_colony_stage_motion_tracks_1_fields_3(NULL, lost_colony_stage_angle_keys_1) },
    { lost_colony_stage_motion_tracks_1_fields_4(NULL, NULL) },
    { lost_colony_stage_motion_tracks_1_fields_5(lost_colony_stage_float_keys_2, lost_colony_stage_angle_keys_2) },
    { lost_colony_stage_motion_tracks_1_fields_6(lost_colony_stage_float_keys_3, lost_colony_stage_angle_keys_3) },
    { lost_colony_stage_motion_tracks_1_fields_7(lost_colony_stage_float_keys_4, lost_colony_stage_angle_keys_4) },
    { lost_colony_stage_motion_tracks_1_fields_8(lost_colony_stage_float_keys_5, lost_colony_stage_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg27D/family_motion_01.inc"
    family_motion_01_fields_0(lost_colony_stage_motion_tracks_1)
};

NJS_MKEY_F lost_colony_stage_float_keys_6[2] = {
ASSET_lost_colony_stage_float_keys_6
};

NJS_MKEY_F lost_colony_stage_float_keys_7[2] = {
ASSET_lost_colony_stage_float_keys_7
};

NJS_MDATA2 lost_colony_stage_motion_tracks_2[3] = {
#include "assets/stg27D/lost_colony_stage_motion_tracks_2.inc"
    { lost_colony_stage_motion_tracks_2_fields_0(NULL, NULL) },
    { lost_colony_stage_motion_tracks_2_fields_1(lost_colony_stage_float_keys_6, NULL) },
    { lost_colony_stage_motion_tracks_2_fields_2(lost_colony_stage_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg27D/family_motion_02.inc"
    family_motion_02_fields_0(lost_colony_stage_motion_tracks_2)
};

#include "samt/sonic/c_colli/ccl_info.h"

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

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_TEXLIST lost_colony_rocket_exhaust_textures_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *lost_colony_f004_model_motion_texture_lists[5] = {
#include "assets/stg27D/lost_colony_f004_model_motion_texture_lists.inc"
    lost_colony_f004_model_motion_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &lost_colony_rocket_exhaust_textures_texture_list, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
