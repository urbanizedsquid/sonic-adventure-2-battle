#include "assets/stg08D/ninja_vertex_assets.inc"
#include "assets/stg13D/ninja_vertex_assets.inc"
#include "assets/stg25D/ninja_vertex_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/chunk_normal_stream17.h"
#include "OBJECT/chunk_normal_stream26.h"
#include "OBJECT/chunk_normal_stream31.h"
#include "OBJECT/chunk_normal_stream33.h"
#include "OBJECT/chunk_normal_stream8.h"
extern CnkNormalStream31 shared_trajectory_launcher_scene_child6_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child6_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child6_object;
extern Sint16 shared_trajectory_launcher_scene_child5_polygon_list[318];
extern CnkNormalStream31 shared_trajectory_launcher_scene_child5_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child5_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child5_object;
extern Sint16 shared_trajectory_launcher_scene_child4_polygon_list[312];
extern CnkNormalStream31 shared_trajectory_launcher_scene_child4_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child4_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child4_object;
extern Sint16 shared_trajectory_launcher_scene_child3_polygon_list[314];
extern CnkNormalStream31 shared_trajectory_launcher_scene_child3_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child3_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child3_object;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_child1_object;
extern Sint16 shared_trajectory_launcher_scene_child2_child1_polygon_list[216];
extern CnkNormalStream26 shared_trajectory_launcher_scene_child2_child1_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_object;
extern Sint16 shared_trajectory_launcher_scene_child2_polygon_list[80];
extern CnkNormalStream8 shared_trajectory_launcher_scene_child2_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_object;
extern Sint16 shared_trajectory_launcher_scene_child1_polygon_list[204];
extern CnkNormalStream17 shared_trajectory_launcher_scene_child1_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object;
extern Sint16 shared_trajectory_launcher_scene_root_polygon_list[364];
extern CnkNormalStream33 shared_trajectory_launcher_scene_root_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model;
extern Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326];

CnkNormalStream31 shared_trajectory_launcher_scene_child6_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_1
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child6_model = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_models_copy_1.inc"
    shared_trajectory_launcher_model_chunk_models_copy_1_fields_0((Sint32*)&shared_trajectory_launcher_scene_child6_vertex_commands, shared_sikake_01_texture_mesh_signed_halfwords)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child6_object = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_objects_copy_1.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_1_fields_0(&shared_trajectory_launcher_scene_child6_model, NULL, NULL)
};

Sint16 shared_trajectory_launcher_scene_child5_polygon_list[318] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_1
};

CnkNormalStream31 shared_trajectory_launcher_scene_child5_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_2
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child5_model = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_models_copy_2.inc"
    shared_trajectory_launcher_model_chunk_models_copy_2_fields_0((Sint32*)&shared_trajectory_launcher_scene_child5_vertex_commands, shared_trajectory_launcher_scene_child5_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child5_object = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_objects_copy_2.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_2_fields_0(&shared_trajectory_launcher_scene_child5_model, NULL, &shared_trajectory_launcher_scene_child6_object)
};

Sint16 shared_trajectory_launcher_scene_child4_polygon_list[312] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_2
};

CnkNormalStream31 shared_trajectory_launcher_scene_child4_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_3
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child4_model = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_models_copy_3.inc"
    shared_trajectory_launcher_model_chunk_models_copy_3_fields_0((Sint32*)&shared_trajectory_launcher_scene_child4_vertex_commands, shared_trajectory_launcher_scene_child4_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child4_object = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_objects_copy_3.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_3_fields_0(&shared_trajectory_launcher_scene_child4_model, NULL, &shared_trajectory_launcher_scene_child5_object)
};

Sint16 shared_trajectory_launcher_scene_child3_polygon_list[314] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_3
};

CnkNormalStream31 shared_trajectory_launcher_scene_child3_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_4
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child3_model = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_models_copy_4.inc"
    shared_trajectory_launcher_model_chunk_models_copy_4_fields_0((Sint32*)&shared_trajectory_launcher_scene_child3_vertex_commands, shared_trajectory_launcher_scene_child3_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child3_object = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_objects_copy_4.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_4_fields_0(&shared_trajectory_launcher_scene_child3_model, NULL, &shared_trajectory_launcher_scene_child4_object)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_child1_object = {
ASSET_shared_trajectory_launcher_model_chunk_objects_copy_5
};

Sint16 shared_trajectory_launcher_scene_child2_child1_polygon_list[216] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_4
};

CnkNormalStream26 shared_trajectory_launcher_scene_child2_child1_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_5
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_child1_model = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_models_copy_5.inc"
    shared_trajectory_launcher_model_chunk_models_copy_5_fields_0((Sint32*)&shared_trajectory_launcher_scene_child2_child1_vertex_commands, shared_trajectory_launcher_scene_child2_child1_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_object = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_objects_copy_6.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_6_fields_0(&shared_trajectory_launcher_scene_child2_child1_model, &shared_trajectory_launcher_scene_child2_child1_child1_object, NULL)
};

Sint16 shared_trajectory_launcher_scene_child2_polygon_list[80] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_5
};

CnkNormalStream8 shared_trajectory_launcher_scene_child2_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_6
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_model = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_models_copy_6.inc"
    shared_trajectory_launcher_model_chunk_models_copy_6_fields_0((Sint32*)&shared_trajectory_launcher_scene_child2_vertex_commands, shared_trajectory_launcher_scene_child2_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_object = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_objects_copy_7.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_7_fields_0(&shared_trajectory_launcher_scene_child2_model, &shared_trajectory_launcher_scene_child2_child1_object, &shared_trajectory_launcher_scene_child3_object)
};

Sint16 shared_trajectory_launcher_scene_child1_polygon_list[204] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_6
};

CnkNormalStream17 shared_trajectory_launcher_scene_child1_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_7
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child1_model = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_models_copy_7.inc"
    shared_trajectory_launcher_model_chunk_models_copy_7_fields_0((Sint32*)&shared_trajectory_launcher_scene_child1_vertex_commands, shared_trajectory_launcher_scene_child1_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_objects_copy_8.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_8_fields_0(&shared_trajectory_launcher_scene_child1_model, NULL, &shared_trajectory_launcher_scene_child2_object)
};

Sint16 shared_trajectory_launcher_scene_root_polygon_list[364] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_7
};

CnkNormalStream33 shared_trajectory_launcher_scene_root_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_8
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model = {
#include "assets/stg08D/shared_trajectory_launcher_model_chunk_models_copy_8.inc"
    shared_trajectory_launcher_model_chunk_models_copy_8_fields_0((Sint32*)&shared_trajectory_launcher_scene_root_vertex_commands, shared_trajectory_launcher_scene_root_polygon_list)
};

extern NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg04D/f/amily_chunk_object.inc"
    amily_chunk_object_fields_0(&shared_trajectory_launcher_scene_root_model, &shared_trajectory_launcher_scene_child1_object)
};

#include "assets/stg04D/ginja_scene_assets.inc"

#include "src/STAGE/shared/assets/scene/models/ginja/ginja_scene_model_bank.inc"

extern char white_jungle_sikake_02_128_label_5[14];
extern char white_jungle_sikake_03_64_label_3[13];
extern GJS_OBJECT family_object_01_child;
extern GJS_MODEL family_object_01_ginja_model;
extern GJS_OBJECT family_object_01;
extern NJS_TEXNAME white_jungle_ginja_scene_assets_texture_names[2];
extern NJS_TEXLIST family_texture_list_02;
extern NJS_MATERIAL white_jungle_ginja_scene_assets_materials[1];
extern Sint16 white_jungle_ginja_scene_assets_model_meshes_1_indices[42];
extern NJS_MESHSET_GC24 white_jungle_ginja_scene_assets_model_meshes[1];
extern NJS_POINT3 white_jungle_ginja_scene_assets_points[17];
extern NJS_VECTOR white_jungle_ginja_scene_assets_vectors[17];
extern NJS_MODEL white_jungle_ginja_scene_assets_model;
extern NJS_OBJECT family_object_02;
extern NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_1[6];
extern NJS_MKEY_A white_jungle_ginja_scene_assets_angle_keys_1[4];
extern NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_2[7];
extern NJS_MKEY_A white_jungle_ginja_scene_assets_angle_keys_2[7];
extern NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_3[7];
extern NJS_MKEY_A white_jungle_ginja_scene_assets_angle_keys_3[7];
extern NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_4[7];
extern NJS_MKEY_A white_jungle_ginja_scene_assets_angle_keys_4[7];
extern NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_5[7];
extern NJS_MKEY_A white_jungle_ginja_scene_assets_angle_keys_5[7];
extern NJS_MDATA2 white_jungle_ginja_scene_assets_motion_tracks_1[9];
extern NJS_MOTION family_motion_01;
extern NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_6[2];
extern NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_7[2];
extern NJS_MDATA2 white_jungle_ginja_scene_assets_motion_tracks_2[3];
extern NJS_MOTION family_motion_02;

GJS_OBJECT family_object_01 = {
#include "assets/stg04D/family_object_01.inc"
    family_object_01_fields_0(&family_object_01_ginja_model, &family_object_01_child, NULL)
};

NJS_TEXNAME white_jungle_ginja_scene_assets_texture_names[2] = {
#include "assets/stg04D/white_jungle_ginja_scene_assets_texture_names.inc"
    { white_jungle_ginja_scene_assets_texture_names_fields_0(white_jungle_sikake_02_128_label_5) },
    { white_jungle_ginja_scene_assets_texture_names_fields_1(white_jungle_sikake_03_64_label_3) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg04D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(white_jungle_ginja_scene_assets_texture_names)
};

NJS_MATERIAL white_jungle_ginja_scene_assets_materials[1] = {
ASSET_white_jungle_ginja_scene_assets_materials
};

Sint16 white_jungle_ginja_scene_assets_model_meshes_1_indices[42] = {
ASSET_white_jungle_ginja_scene_assets_model_meshes_1_indices
};

NJS_MESHSET_GC24 white_jungle_ginja_scene_assets_model_meshes[1] = {
#include "assets/stg04D/white_jungle_ginja_scene_assets_model_meshes.inc"
    { white_jungle_ginja_scene_assets_model_meshes_fields_0(white_jungle_ginja_scene_assets_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 white_jungle_ginja_scene_assets_points[17] = {
ASSET_white_jungle_ginja_scene_assets_points
};

NJS_VECTOR white_jungle_ginja_scene_assets_vectors[17] = {
ASSET_white_jungle_ginja_scene_assets_vectors
};

NJS_MODEL white_jungle_ginja_scene_assets_model = {
#include "assets/stg04D/white_jungle_ginja_scene_assets_model.inc"
    white_jungle_ginja_scene_assets_model_fields_0(white_jungle_ginja_scene_assets_points, white_jungle_ginja_scene_assets_vectors, (NJS_MESHSET*)&white_jungle_ginja_scene_assets_model_meshes, white_jungle_ginja_scene_assets_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg04D/family_object_02.inc"
    family_object_02_fields_0(&white_jungle_ginja_scene_assets_model, NULL, NULL)
};

NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_1[6] = {
ASSET_white_jungle_ginja_scene_assets_float_keys_1
};

NJS_MKEY_A white_jungle_ginja_scene_assets_angle_keys_1[4] = {
ASSET_white_jungle_ginja_scene_assets_angle_keys_1
};

NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_2[7] = {
ASSET_white_jungle_ginja_scene_assets_float_keys_2
};

NJS_MKEY_A white_jungle_ginja_scene_assets_angle_keys_2[7] = {
ASSET_white_jungle_ginja_scene_assets_angle_keys_2
};

NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_3[7] = {
ASSET_white_jungle_ginja_scene_assets_float_keys_3
};

NJS_MKEY_A white_jungle_ginja_scene_assets_angle_keys_3[7] = {
ASSET_white_jungle_ginja_scene_assets_angle_keys_3
};

NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_4[7] = {
ASSET_white_jungle_ginja_scene_assets_float_keys_4
};

NJS_MKEY_A white_jungle_ginja_scene_assets_angle_keys_4[7] = {
ASSET_white_jungle_ginja_scene_assets_angle_keys_4
};

NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_5[7] = {
ASSET_white_jungle_ginja_scene_assets_float_keys_5
};

NJS_MKEY_A white_jungle_ginja_scene_assets_angle_keys_5[7] = {
ASSET_white_jungle_ginja_scene_assets_angle_keys_5
};

NJS_MDATA2 white_jungle_ginja_scene_assets_motion_tracks_1[9] = {
#include "assets/stg04D/white_jungle_ginja_scene_assets_motion_tracks_1.inc"
    { white_jungle_ginja_scene_assets_motion_tracks_1_fields_0(NULL, NULL) },
    { white_jungle_ginja_scene_assets_motion_tracks_1_fields_1(white_jungle_ginja_scene_assets_float_keys_1, NULL) },
    { white_jungle_ginja_scene_assets_motion_tracks_1_fields_2(NULL, NULL) },
    { white_jungle_ginja_scene_assets_motion_tracks_1_fields_3(NULL, white_jungle_ginja_scene_assets_angle_keys_1) },
    { white_jungle_ginja_scene_assets_motion_tracks_1_fields_4(NULL, NULL) },
    { white_jungle_ginja_scene_assets_motion_tracks_1_fields_5(white_jungle_ginja_scene_assets_float_keys_2, white_jungle_ginja_scene_assets_angle_keys_2) },
    { white_jungle_ginja_scene_assets_motion_tracks_1_fields_6(white_jungle_ginja_scene_assets_float_keys_3, white_jungle_ginja_scene_assets_angle_keys_3) },
    { white_jungle_ginja_scene_assets_motion_tracks_1_fields_7(white_jungle_ginja_scene_assets_float_keys_4, white_jungle_ginja_scene_assets_angle_keys_4) },
    { white_jungle_ginja_scene_assets_motion_tracks_1_fields_8(white_jungle_ginja_scene_assets_float_keys_5, white_jungle_ginja_scene_assets_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg04D/family_motion_01.inc"
    family_motion_01_fields_0(white_jungle_ginja_scene_assets_motion_tracks_1)
};

NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_6[2] = {
ASSET_white_jungle_ginja_scene_assets_float_keys_6
};

NJS_MKEY_F white_jungle_ginja_scene_assets_float_keys_7[2] = {
ASSET_white_jungle_ginja_scene_assets_float_keys_7
};

NJS_MDATA2 white_jungle_ginja_scene_assets_motion_tracks_2[3] = {
#include "assets/stg04D/white_jungle_ginja_scene_assets_motion_tracks_2.inc"
    { white_jungle_ginja_scene_assets_motion_tracks_2_fields_0(NULL, NULL) },
    { white_jungle_ginja_scene_assets_motion_tracks_2_fields_1(white_jungle_ginja_scene_assets_float_keys_6, NULL) },
    { white_jungle_ginja_scene_assets_motion_tracks_2_fields_2(white_jungle_ginja_scene_assets_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg04D/family_motion_02.inc"
    family_motion_02_fields_0(white_jungle_ginja_scene_assets_motion_tracks_2)
};

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST RocketThrustTextureList;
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

NJS_TEXLIST *white_jungle_ginja_scene_assets_texture_lists[5] = {
#include "assets/stg04D/white_jungle_ginja_scene_assets_texture_lists.inc"
    white_jungle_ginja_scene_assets_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &RocketThrustTextureList, &al_fast_animated_particle_textures),
};
