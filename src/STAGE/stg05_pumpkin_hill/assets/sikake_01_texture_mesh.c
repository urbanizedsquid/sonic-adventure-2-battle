#include "assets/stg05D/sikake_01_texture_mesh.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







char pumpkin_hill_sikake_01_128_label_6[14] __attribute__((aligned(32))) = "sikake_01_128";

char pumpkin_hill_sikake_02_128_label_4[14] __attribute__((aligned(4))) = "sikake_02_128";

char pumpkin_hill_sikake_03_64_label_2[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME pumpkin_hill_sikake_01_texture_mesh_texture_names[3] = {
#include "assets/stg05D/pumpkin_hill_sikake_01_texture_mesh_texture_names.inc"
    { pumpkin_hill_sikake_01_texture_mesh_texture_names_fields_0(pumpkin_hill_sikake_01_128_label_6) },
    { pumpkin_hill_sikake_01_texture_mesh_texture_names_fields_1(pumpkin_hill_sikake_02_128_label_4) },
    { pumpkin_hill_sikake_01_texture_mesh_texture_names_fields_2(pumpkin_hill_sikake_03_64_label_2) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg05D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(pumpkin_hill_sikake_01_texture_mesh_texture_names)
};

Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326] = {
ASSET_shared_sikake_01_texture_mesh_signed_halfwords
};

#include "assets/stg05D/trajectory_launcher_m.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26,636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31,756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33,804);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8,204);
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
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_models_copy_1.inc"
    shared_trajectory_launcher_model_chunk_models_copy_1_fields_0((Sint32*)&shared_trajectory_launcher_scene_child6_vertex_commands, shared_sikake_01_texture_mesh_signed_halfwords)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child6_object = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_objects_copy_1.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_1_fields_0(&shared_trajectory_launcher_scene_child6_model, NULL, NULL)
};

Sint16 shared_trajectory_launcher_scene_child5_polygon_list[318] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_1
};

CnkNormalStream31 shared_trajectory_launcher_scene_child5_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_2
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child5_model = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_models_copy_2.inc"
    shared_trajectory_launcher_model_chunk_models_copy_2_fields_0((Sint32*)&shared_trajectory_launcher_scene_child5_vertex_commands, shared_trajectory_launcher_scene_child5_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child5_object = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_objects_copy_2.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_2_fields_0(&shared_trajectory_launcher_scene_child5_model, NULL, &shared_trajectory_launcher_scene_child6_object)
};

Sint16 shared_trajectory_launcher_scene_child4_polygon_list[312] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_2
};

CnkNormalStream31 shared_trajectory_launcher_scene_child4_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_3
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child4_model = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_models_copy_3.inc"
    shared_trajectory_launcher_model_chunk_models_copy_3_fields_0((Sint32*)&shared_trajectory_launcher_scene_child4_vertex_commands, shared_trajectory_launcher_scene_child4_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child4_object = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_objects_copy_3.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_3_fields_0(&shared_trajectory_launcher_scene_child4_model, NULL, &shared_trajectory_launcher_scene_child5_object)
};

Sint16 shared_trajectory_launcher_scene_child3_polygon_list[314] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_3
};

CnkNormalStream31 shared_trajectory_launcher_scene_child3_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_4
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child3_model = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_models_copy_4.inc"
    shared_trajectory_launcher_model_chunk_models_copy_4_fields_0((Sint32*)&shared_trajectory_launcher_scene_child3_vertex_commands, shared_trajectory_launcher_scene_child3_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child3_object = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_objects_copy_4.inc"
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
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_models_copy_5.inc"
    shared_trajectory_launcher_model_chunk_models_copy_5_fields_0((Sint32*)&shared_trajectory_launcher_scene_child2_child1_vertex_commands, shared_trajectory_launcher_scene_child2_child1_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_object = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_objects_copy_6.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_6_fields_0(&shared_trajectory_launcher_scene_child2_child1_model, &shared_trajectory_launcher_scene_child2_child1_child1_object, NULL)
};

Sint16 shared_trajectory_launcher_scene_child2_polygon_list[80] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_5
};

CnkNormalStream8 shared_trajectory_launcher_scene_child2_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_6
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_model = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_models_copy_6.inc"
    shared_trajectory_launcher_model_chunk_models_copy_6_fields_0((Sint32*)&shared_trajectory_launcher_scene_child2_vertex_commands, shared_trajectory_launcher_scene_child2_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_object = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_objects_copy_7.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_7_fields_0(&shared_trajectory_launcher_scene_child2_model, &shared_trajectory_launcher_scene_child2_child1_object, &shared_trajectory_launcher_scene_child3_object)
};

Sint16 shared_trajectory_launcher_scene_child1_polygon_list[204] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_6
};

CnkNormalStream17 shared_trajectory_launcher_scene_child1_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_7
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child1_model = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_models_copy_7.inc"
    shared_trajectory_launcher_model_chunk_models_copy_7_fields_0((Sint32*)&shared_trajectory_launcher_scene_child1_vertex_commands, shared_trajectory_launcher_scene_child1_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_objects_copy_8.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_8_fields_0(&shared_trajectory_launcher_scene_child1_model, NULL, &shared_trajectory_launcher_scene_child2_object)
};

Sint16 shared_trajectory_launcher_scene_root_polygon_list[364] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_7
};

CnkNormalStream33 shared_trajectory_launcher_scene_root_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_8
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model = {
#include "assets/stg05D/shared_trajectory_launcher_model_chunk_models_copy_8.inc"
    shared_trajectory_launcher_model_chunk_models_copy_8_fields_0((Sint32*)&shared_trajectory_launcher_scene_root_vertex_commands, shared_trajectory_launcher_scene_root_polygon_list)
};
#undef CNK_COLOR32

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"





extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg05D/family_chunk_object.inc"
    family_chunk_object_fields_0(&shared_trajectory_launcher_scene_root_model, &shared_trajectory_launcher_scene_child1_object, NULL)
};

#include "assets/stg05D/f004_models.inc"

#include "src/STAGE/shared/assets/platform/launchers/trajectory_launcher_model_bank.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/njmotion.h>

extern char pumpkin_hill_sikake_02_128_label_4[];
extern char pumpkin_hill_sikake_03_64_label_2[];

GJS_OBJECT family_object_01 = {
#include "assets/stg05D/family_object_01.inc"
    family_object_01_fields_0(&trajectoryLauncherRootGinjaModel, &trajectoryLauncherChildObject, NULL)
};

NJS_TEXNAME pumpkin_hill_texture_names[2] = {
#include "assets/stg05D/pumpkin_hill_family_f004_models_texture_names.inc"
    { pumpkin_hill_family_f004_models_texture_names_fields_0(pumpkin_hill_sikake_02_128_label_4) },
    { pumpkin_hill_family_f004_models_texture_names_fields_1(pumpkin_hill_sikake_03_64_label_2) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg05D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(pumpkin_hill_texture_names)
};

NJS_MATERIAL pumpkin_hill_model_materials[1] = {
ASSET_lbl_5_data_7FFAC
};

Sint16 pumpkin_sikake_01_texture_halfwords[42] = {
ASSET_lbl_5_data_7FFC0
};

NJS_MESHSET_GC24 pumpkin_hill_model_mesh_sets[1] = {
#include "assets/stg05D/pumpkin_hill_family_f004_models_model_meshes.inc"
    { pumpkin_hill_family_f004_models_model_meshes_fields_0(pumpkin_sikake_01_texture_halfwords, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pumpkin_hill_points[17] = {
ASSET_pumpkin_hill_points
};

NJS_VECTOR pumpkin_hill_vectors[17] = {
ASSET_pumpkin_hill_vectors
};

NJS_MODEL pumpkin_hill_model = {
#include "assets/stg05D/pumpkin_hill_family_f004_models_model.inc"
    pumpkin_hill_family_f004_models_model_fields_0(pumpkin_hill_points, pumpkin_hill_vectors, (NJS_MESHSET*)&pumpkin_hill_model_mesh_sets, pumpkin_hill_model_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg05D/family_object_02.inc"
    family_object_02_fields_0(&pumpkin_hill_model, NULL, NULL)
};

NJS_MKEY_F pumpkin_sikake_01_texture_motion_keys[6] = {
ASSET_lbl_5_data_80224
};

NJS_MKEY_A pumpkin_sikake_01_texture_motion_keys_2[4] = {
ASSET_lbl_5_data_80284
};

NJS_MKEY_F pumpkin_sikake_01_texture_motion_keys_3[7] = {
ASSET_lbl_5_data_802C4
};

NJS_MKEY_A pumpkin_sikake_01_texture_motion_keys_4[7] = {
ASSET_lbl_5_data_80334
};

NJS_MKEY_F pumpkin_sikake_01_texture_motion_keys_5[7] = {
ASSET_lbl_5_data_803A4
};

NJS_MKEY_A pumpkin_sikake_01_texture_motion_keys_6[7] = {
ASSET_lbl_5_data_80414
};

NJS_MKEY_F pumpkin_sikake_01_texture_motion_keys_7[7] = {
ASSET_lbl_5_data_80484
};

NJS_MKEY_A pumpkin_sikake_01_texture_motion_keys_8[7] = {
ASSET_lbl_5_data_804F4
};

NJS_MKEY_F pumpkin_sikake_01_texture_motion_keys_9[7] = {
ASSET_lbl_5_data_80564
};

NJS_MKEY_A pumpkin_sikake_01_texture_motion_keys_10[7] = {
ASSET_lbl_5_data_805D4
};

NJS_MDATA2 pumpkin_hill_family_motion_01_motion_tracks[9] = {
#include "assets/stg05D/pumpkin_hill_family_f004_models_motion_tracks_1.inc"
    { pumpkin_hill_family_f004_models_motion_tracks_1_fields_0(NULL, NULL) },
    { pumpkin_hill_family_f004_models_motion_tracks_1_fields_1(pumpkin_sikake_01_texture_motion_keys, NULL) },
    { pumpkin_hill_family_f004_models_motion_tracks_1_fields_2(NULL, NULL) },
    { pumpkin_hill_family_f004_models_motion_tracks_1_fields_3(NULL, pumpkin_sikake_01_texture_motion_keys_2) },
    { pumpkin_hill_family_f004_models_motion_tracks_1_fields_4(NULL, NULL) },
    { pumpkin_hill_family_f004_models_motion_tracks_1_fields_5(pumpkin_sikake_01_texture_motion_keys_3, pumpkin_sikake_01_texture_motion_keys_4) },
    { pumpkin_hill_family_f004_models_motion_tracks_1_fields_6(pumpkin_sikake_01_texture_motion_keys_5, pumpkin_sikake_01_texture_motion_keys_6) },
    { pumpkin_hill_family_f004_models_motion_tracks_1_fields_7(pumpkin_sikake_01_texture_motion_keys_7, pumpkin_sikake_01_texture_motion_keys_8) },
    { pumpkin_hill_family_f004_models_motion_tracks_1_fields_8(pumpkin_sikake_01_texture_motion_keys_9, pumpkin_sikake_01_texture_motion_keys_10) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg05D/family_motion_01.inc"
    family_motion_01_fields_0(pumpkin_hill_family_motion_01_motion_tracks)
};

NJS_MKEY_F pumpkin_sikake_01_texture_motion_keys_11[2] = {
ASSET_lbl_5_data_806E0
};

NJS_MKEY_F pumpkin_sikake_01_texture_motion_keys_12[2] = {
ASSET_lbl_5_data_80700
};

NJS_MDATA2 pumpkin_hill_family_motion_02_motion_tracks[3] = {
#include "assets/stg05D/pumpkin_hill_family_f004_models_motion_tracks_2.inc"
    { pumpkin_hill_family_f004_models_motion_tracks_2_fields_0(NULL, NULL) },
    { pumpkin_hill_family_f004_models_motion_tracks_2_fields_1(pumpkin_sikake_01_texture_motion_keys_11, NULL) },
    { pumpkin_hill_family_f004_models_motion_tracks_2_fields_2(pumpkin_sikake_01_texture_motion_keys_12, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg05D/family_motion_02.inc"
    family_motion_02_fields_0(pumpkin_hill_family_motion_02_motion_tracks)
};

#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST pumpkin_hill_snow_and_splash_particles_texture_list_1;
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

NJS_TEXLIST *pumpkin_hill_texture_list[] = {
#include "assets/stg05D/pumpkin_hill_family_f004_models_texture_lists.inc"
    pumpkin_hill_family_f004_models_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &pumpkin_hill_snow_and_splash_particles_texture_list_1, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
