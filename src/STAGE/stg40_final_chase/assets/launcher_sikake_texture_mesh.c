#include "assets/stg40D/launcher_sikake_texture_mesh.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

char final_chase_launcher_sikake_texture_mesh_sikake_01_128_texture_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char final_chase_launcher_sikake_texture_mesh_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char final_chase_launcher_sikake_texture_mesh_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME FinalChaseLauncherSikakeTextureMeshTextureNames[3] = {
#include "assets/stg40D/FinalChaseLauncherSikakeTextureMeshTextureNames.inc"
    { FinalChaseLauncherSikakeTextureMeshTextureNames_fields_0(final_chase_launcher_sikake_texture_mesh_sikake_01_128_texture_name) },
    { FinalChaseLauncherSikakeTextureMeshTextureNames_fields_1(final_chase_launcher_sikake_texture_mesh_sikake_02_128_texture_name) },
    { FinalChaseLauncherSikakeTextureMeshTextureNames_fields_2(final_chase_launcher_sikake_texture_mesh_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg40D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(FinalChaseLauncherSikakeTextureMeshTextureNames)
};

Sint16 final_chase_object_meshes_polygons_01[326] = {
ASSET_final_chase_object_meshes_polygons_01
};

#include "assets/stg40D/launcher_sikake_texture_mesh_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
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
extern CnkNormalStream31 final_chase_object_meshes_vertices_01;
extern NJS_CNK_MODEL final_chase_object_meshes_01_model;
extern NJS_CNK_OBJECT final_chase_object_meshes_object_01;
extern Sint16 final_chase_object_meshes_polygons_02[317];
extern CnkNormalStream31 final_chase_object_meshes_vertices_02;
extern NJS_CNK_MODEL final_chase_object_meshes_02_model;
extern NJS_CNK_OBJECT final_chase_object_meshes_object_02;
extern Sint16 final_chase_object_meshes_polygons_03[311];
extern CnkNormalStream31 final_chase_object_meshes_vertices_03;
extern NJS_CNK_MODEL final_chase_object_meshes_03_model;
extern NJS_CNK_OBJECT final_chase_object_meshes_object_03;
extern Sint16 final_chase_object_meshes_polygons_04[313];
extern CnkNormalStream31 final_chase_object_meshes_vertices_04;
extern NJS_CNK_MODEL final_chase_object_meshes_04_model;
extern NJS_CNK_OBJECT final_chase_object_meshes_object_04;
extern NJS_CNK_OBJECT final_chase_object_meshes_object_05;
extern Sint16 final_chase_object_meshes_polygons_05[215];
extern CnkNormalStream26 final_chase_object_meshes_vertices_05;
extern NJS_CNK_MODEL final_chase_object_meshes_06_model;
extern NJS_CNK_OBJECT final_chase_object_meshes_object_06;
extern Sint16 final_chase_object_meshes_polygons_06[79];
extern CnkNormalStream8 final_chase_object_meshes_vertices_06;
extern NJS_CNK_MODEL final_chase_object_meshes_07_model;
extern NJS_CNK_OBJECT final_chase_object_meshes_object_07;
extern Sint16 final_chase_object_meshes_polygons_07[203];
extern CnkNormalStream17 final_chase_object_meshes_vertices_07;
extern NJS_CNK_MODEL final_chase_object_meshes_08_model;
extern NJS_CNK_OBJECT final_chase_object_meshes_object_08;
extern Sint16 final_chase_object_meshes_polygons_08[363];
extern CnkNormalStream33 final_chase_object_meshes_vertices_08;
extern NJS_CNK_MODEL final_chase_object_meshes_model_08;
extern Sint16 final_chase_object_meshes_polygons_01[326];

CnkNormalStream31 final_chase_object_meshes_vertices_01 = {
ASSET_final_chase_object_meshes_vertices_01
};

NJS_CNK_MODEL final_chase_object_meshes_01_model = {
#include "assets/stg40D/final_chase_object_meshes_01_model.inc"
    final_chase_object_meshes_01_model_fields_0((Sint32*)&final_chase_object_meshes_vertices_01, final_chase_object_meshes_polygons_01)
};

NJS_CNK_OBJECT final_chase_object_meshes_object_01 = {
#include "assets/stg40D/final_chase_object_meshes_object_01.inc"
    final_chase_object_meshes_object_01_fields_0(&final_chase_object_meshes_01_model, NULL, NULL)
};

Sint16 final_chase_object_meshes_polygons_02[317] = {
ASSET_final_chase_object_meshes_polygons_02
};

CnkNormalStream31 final_chase_object_meshes_vertices_02 = {
ASSET_final_chase_object_meshes_vertices_02
};

NJS_CNK_MODEL final_chase_object_meshes_02_model = {
#include "assets/stg40D/final_chase_object_meshes_02_model.inc"
    final_chase_object_meshes_02_model_fields_0((Sint32*)&final_chase_object_meshes_vertices_02, final_chase_object_meshes_polygons_02)
};

NJS_CNK_OBJECT final_chase_object_meshes_object_02 = {
#include "assets/stg40D/final_chase_object_meshes_object_02.inc"
    final_chase_object_meshes_object_02_fields_0(&final_chase_object_meshes_02_model, NULL, &final_chase_object_meshes_object_01)
};

Sint16 final_chase_object_meshes_polygons_03[311] = {
ASSET_final_chase_object_meshes_polygons_03
};

CnkNormalStream31 final_chase_object_meshes_vertices_03 = {
ASSET_final_chase_object_meshes_vertices_03
};

NJS_CNK_MODEL final_chase_object_meshes_03_model = {
#include "assets/stg40D/final_chase_object_meshes_03_model.inc"
    final_chase_object_meshes_03_model_fields_0((Sint32*)&final_chase_object_meshes_vertices_03, final_chase_object_meshes_polygons_03)
};

NJS_CNK_OBJECT final_chase_object_meshes_object_03 = {
#include "assets/stg40D/final_chase_object_meshes_object_03.inc"
    final_chase_object_meshes_object_03_fields_0(&final_chase_object_meshes_03_model, NULL, &final_chase_object_meshes_object_02)
};

Sint16 final_chase_object_meshes_polygons_04[313] = {
ASSET_final_chase_object_meshes_polygons_04
};

CnkNormalStream31 final_chase_object_meshes_vertices_04 = {
ASSET_final_chase_object_meshes_vertices_04
};

NJS_CNK_MODEL final_chase_object_meshes_04_model = {
#include "assets/stg40D/final_chase_object_meshes_04_model.inc"
    final_chase_object_meshes_04_model_fields_0((Sint32*)&final_chase_object_meshes_vertices_04, final_chase_object_meshes_polygons_04)
};

NJS_CNK_OBJECT final_chase_object_meshes_object_04 = {
#include "assets/stg40D/final_chase_object_meshes_object_04.inc"
    final_chase_object_meshes_object_04_fields_0(&final_chase_object_meshes_04_model, NULL, &final_chase_object_meshes_object_03)
};

NJS_CNK_OBJECT final_chase_object_meshes_object_05 = {
ASSET_final_chase_object_meshes_object_05
};

Sint16 final_chase_object_meshes_polygons_05[215] = {
ASSET_final_chase_object_meshes_polygons_05
};

CnkNormalStream26 final_chase_object_meshes_vertices_05 = {
ASSET_final_chase_object_meshes_vertices_05
};

NJS_CNK_MODEL final_chase_object_meshes_06_model = {
#include "assets/stg40D/final_chase_object_meshes_06_model.inc"
    final_chase_object_meshes_06_model_fields_0((Sint32*)&final_chase_object_meshes_vertices_05, final_chase_object_meshes_polygons_05)
};

NJS_CNK_OBJECT final_chase_object_meshes_object_06 = {
#include "assets/stg40D/final_chase_object_meshes_object_06.inc"
    final_chase_object_meshes_object_06_fields_0(&final_chase_object_meshes_06_model, &final_chase_object_meshes_object_05, NULL)
};

Sint16 final_chase_object_meshes_polygons_06[79] = {
ASSET_final_chase_object_meshes_polygons_06
};

CnkNormalStream8 final_chase_object_meshes_vertices_06 = {
ASSET_final_chase_object_meshes_vertices_06
};

NJS_CNK_MODEL final_chase_object_meshes_07_model = {
#include "assets/stg40D/final_chase_object_meshes_07_model.inc"
    final_chase_object_meshes_07_model_fields_0((Sint32*)&final_chase_object_meshes_vertices_06, final_chase_object_meshes_polygons_06)
};

NJS_CNK_OBJECT final_chase_object_meshes_object_07 = {
#include "assets/stg40D/final_chase_object_meshes_object_07.inc"
    final_chase_object_meshes_object_07_fields_0(&final_chase_object_meshes_07_model, &final_chase_object_meshes_object_06, &final_chase_object_meshes_object_04)
};

Sint16 final_chase_object_meshes_polygons_07[203] = {
ASSET_final_chase_object_meshes_polygons_07
};

CnkNormalStream17 final_chase_object_meshes_vertices_07 = {
ASSET_final_chase_object_meshes_vertices_07
};

NJS_CNK_MODEL final_chase_object_meshes_08_model = {
#include "assets/stg40D/final_chase_object_meshes_08_model.inc"
    final_chase_object_meshes_08_model_fields_0((Sint32*)&final_chase_object_meshes_vertices_07, final_chase_object_meshes_polygons_07)
};

NJS_CNK_OBJECT final_chase_object_meshes_object_08 = {
#include "assets/stg40D/final_chase_object_meshes_object_08.inc"
    final_chase_object_meshes_object_08_fields_0(&final_chase_object_meshes_08_model, NULL, &final_chase_object_meshes_object_07)
};

Sint16 final_chase_object_meshes_polygons_08[363] = {
ASSET_final_chase_object_meshes_polygons_08
};

CnkNormalStream33 final_chase_object_meshes_vertices_08 = {
ASSET_final_chase_object_meshes_vertices_08
};

NJS_CNK_MODEL final_chase_object_meshes_model_08 = {
#include "assets/stg40D/final_chase_object_meshes_model_08.inc"
    final_chase_object_meshes_model_08_fields_0((Sint32*)&final_chase_object_meshes_vertices_08, final_chase_object_meshes_polygons_08)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"

extern NJS_CNK_MODEL final_chase_object_meshes_model_08;
extern NJS_CNK_OBJECT final_chase_object_meshes_object_08;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg40D/family_chu/nk_object.inc"
    nk_object_fields_0(&final_chase_object_meshes_model_08, &final_chase_object_meshes_object_08)
};

#include "assets/stg40D/launcher_sikake_texture_mesh_motion_channels.inc"

#include "src/OBJECT/shared/assets/platform/launchers/trajectory_launcher_models.inc"

#include "samt/ninja/gjmodel.h"

#include "samt/ninja/njbasic.h"

extern NJS_TEXLIST family_texture_list_01;
extern GJS_OBJECT family_object_01;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_OBJECT family_object_02;
extern NJS_MOTION family_motion_01;
extern NJS_MOTION family_motion_02;
extern NJS_TEXLIST FinalChaseSceneTextureList_04;
extern char final_chase_launcher_sikake_texture_mesh_sikake_02_128_texture_name[14];
extern char final_chase_launcher_sikake_texture_mesh_sikake_03_64_texture_name[13];
extern GJS_OBJECT dry_lagoon_family_object_01_child;
extern GJS_MODEL dry_lagoon_family_object_01_model;
extern NJS_TEXNAME final_chase_texture_names[2];
extern NJS_MATERIAL final_chase_model_materials[1];
extern Sint16 final_chase_family_f004_models_model_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 final_chase_model_mesh_sets[1];
extern NJS_POINT3 final_chase_points[17];
extern NJS_VECTOR final_chase_vectors[17];
extern NJS_MODEL final_chase_model;
extern NJS_MKEY_F final_chase_trajectory_launcher_motion_01_node_01_vector_keys[6];
extern NJS_MKEY_A final_chase_trajectory_launcher_motion_01_node_03_angle_keys[4];
extern NJS_MKEY_F final_chase_trajectory_launcher_motion_01_node_05_vector_keys[7];
extern NJS_MKEY_A final_chase_trajectory_launcher_motion_01_node_05_angle_keys[7];
extern NJS_MKEY_F final_chase_trajectory_launcher_motion_01_node_06_vector_keys[7];
extern NJS_MKEY_A final_chase_trajectory_launcher_motion_01_node_06_angle_keys[7];
extern NJS_MKEY_F final_chase_trajectory_launcher_motion_01_node_07_vector_keys[7];
extern NJS_MKEY_A final_chase_trajectory_launcher_motion_01_node_07_angle_keys[7];
extern NJS_MKEY_F final_chase_trajectory_launcher_motion_01_node_08_vector_keys[7];
extern NJS_MKEY_A final_chase_trajectory_launcher_motion_01_node_08_angle_keys[7];
extern NJS_MDATA2 finalchase_launcher_sikake_texture_motion_tracks[9];
extern NJS_MKEY_F final_chase_trajectory_launcher_motion_02_node_01_vector_keys[2];
extern NJS_MKEY_F final_chase_trajectory_launcher_motion_02_node_02_vector_keys[2];
extern NJS_MDATA2 finalchase_launcher_sikake_texture_motion_tracks_2[3];
#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg40D/family_object_01.inc"
    family_object_01_fields_0(&dry_lagoon_family_object_01_model, &dry_lagoon_family_object_01_child, NULL)
};

NJS_TEXNAME final_chase_texture_names[2] = {
#include "assets/stg40D/final_chase_family_f004_models_texture_names.inc"
    { final_chase_family_f004_models_texture_names_fields_0(final_chase_launcher_sikake_texture_mesh_sikake_02_128_texture_name) },
    { final_chase_family_f004_models_texture_names_fields_1(final_chase_launcher_sikake_texture_mesh_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg40D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(final_chase_texture_names)
};

NJS_MATERIAL final_chase_model_materials[1] = {
ASSET_lbl_40_data_B2F0C
};

Sint16 final_chase_family_f004_models_model_mesh_sets_polygon_indices[42] = {
ASSET_final_chase_family_f004_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_family_f004_models_model_mesh_sets.inc"
    { final_chase_family_f004_models_model_mesh_sets_fields_0(final_chase_family_f004_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_points[17] = {
ASSET_final_chase_points
};

NJS_VECTOR final_chase_vectors[17] = {
ASSET_final_chase_vectors
};

NJS_MODEL final_chase_model = {
#include "assets/stg40D/final_chase_family_f004_models_model.inc"
    final_chase_family_f004_models_model_fields_0(final_chase_points, final_chase_vectors, (NJS_MESHSET*)&final_chase_model_mesh_sets, final_chase_model_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg40D/family_object_02.inc"
    family_object_02_fields_0(&final_chase_model, NULL, NULL)
};

NJS_MKEY_F final_chase_trajectory_launcher_motion_01_node_01_vector_keys[6] = {
ASSET_lbl_40_data_B3184
};

NJS_MKEY_A final_chase_trajectory_launcher_motion_01_node_03_angle_keys[4] = {
ASSET_lbl_40_data_B31E4
};

NJS_MKEY_F final_chase_trajectory_launcher_motion_01_node_05_vector_keys[7] = {
ASSET_lbl_40_data_B3224
};

NJS_MKEY_A final_chase_trajectory_launcher_motion_01_node_05_angle_keys[7] = {
ASSET_lbl_40_data_B3294
};

NJS_MKEY_F final_chase_trajectory_launcher_motion_01_node_06_vector_keys[7] = {
ASSET_lbl_40_data_B3304
};

NJS_MKEY_A final_chase_trajectory_launcher_motion_01_node_06_angle_keys[7] = {
ASSET_lbl_40_data_B3374
};

NJS_MKEY_F final_chase_trajectory_launcher_motion_01_node_07_vector_keys[7] = {
ASSET_lbl_40_data_B33E4
};

NJS_MKEY_A final_chase_trajectory_launcher_motion_01_node_07_angle_keys[7] = {
ASSET_lbl_40_data_B3454
};

NJS_MKEY_F final_chase_trajectory_launcher_motion_01_node_08_vector_keys[7] = {
ASSET_lbl_40_data_B34C4
};

NJS_MKEY_A final_chase_trajectory_launcher_motion_01_node_08_angle_keys[7] = {
ASSET_lbl_40_data_B3534
};

NJS_MDATA2 finalchase_launcher_sikake_texture_motion_tracks[9] = {
#include "assets/stg40D/final_chase_family_f004_models_motion_tracks_01.inc"
    { final_chase_family_f004_models_motion_tracks_01_fields_0(NULL, NULL) },
    { final_chase_family_f004_models_motion_tracks_01_fields_1(final_chase_trajectory_launcher_motion_01_node_01_vector_keys, NULL) },
    { final_chase_family_f004_models_motion_tracks_01_fields_2(NULL, NULL) },
    { final_chase_family_f004_models_motion_tracks_01_fields_3(NULL, final_chase_trajectory_launcher_motion_01_node_03_angle_keys) },
    { final_chase_family_f004_models_motion_tracks_01_fields_4(NULL, NULL) },
    { final_chase_family_f004_models_motion_tracks_01_fields_5(final_chase_trajectory_launcher_motion_01_node_05_vector_keys, final_chase_trajectory_launcher_motion_01_node_05_angle_keys) },
    { final_chase_family_f004_models_motion_tracks_01_fields_6(final_chase_trajectory_launcher_motion_01_node_06_vector_keys, final_chase_trajectory_launcher_motion_01_node_06_angle_keys) },
    { final_chase_family_f004_models_motion_tracks_01_fields_7(final_chase_trajectory_launcher_motion_01_node_07_vector_keys, final_chase_trajectory_launcher_motion_01_node_07_angle_keys) },
    { final_chase_family_f004_models_motion_tracks_01_fields_8(final_chase_trajectory_launcher_motion_01_node_08_vector_keys, final_chase_trajectory_launcher_motion_01_node_08_angle_keys) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg40D/family_motion_01.inc"
    family_motion_01_fields_0(finalchase_launcher_sikake_texture_motion_tracks)
};

NJS_MKEY_F final_chase_trajectory_launcher_motion_02_node_01_vector_keys[2] = {
ASSET_lbl_40_data_B3640
};

NJS_MKEY_F final_chase_trajectory_launcher_motion_02_node_02_vector_keys[2] = {
ASSET_lbl_40_data_B3660
};

NJS_MDATA2 finalchase_launcher_sikake_texture_motion_tracks_2[3] = {
#include "assets/stg40D/final_chase_family_f004_models_motion_tracks_02.inc"
    { final_chase_family_f004_models_motion_tracks_02_fields_0(NULL, NULL) },
    { final_chase_family_f004_models_motion_tracks_02_fields_1(final_chase_trajectory_launcher_motion_02_node_01_vector_keys, NULL) },
    { final_chase_family_f004_models_motion_tracks_02_fields_2(final_chase_trajectory_launcher_motion_02_node_02_vector_keys, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg40D/family_motion_02.inc"
    family_motion_02_fields_0(finalchase_launcher_sikake_texture_motion_tracks_2)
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

NJS_TEXLIST *final_chase_texture_list[5] = {
#include "assets/stg40D/final_chase_family_f004_models_texture_list_table.inc"
    final_chase_family_f004_models_texture_list_table_fields_0(&family_texture_list_01, &family_texture_list_02, &FinalChaseSceneTextureList_04, &al_fast_animated_particle_textures),
};
