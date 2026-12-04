#include "assets/stg18D/sikake_01_texture_mesh_texture_names.inc"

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
extern CnkNormalStream31 dry_lagoon_object_meshes_vertex_list_1;
extern NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_1;
extern Sint16 dry_lagoon_object_meshes_chunk_object_2_model_polygon_list[317];
extern CnkNormalStream31 dry_lagoon_object_meshes_vertex_list_2;
extern NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_2;
extern Sint16 dry_lagoon_object_meshes_chunk_object_3_model_polygon_list[311];
extern CnkNormalStream31 dry_lagoon_object_meshes_vertex_list_3;
extern NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_3;
extern Sint16 dry_lagoon_object_meshes_chunk_object_4_model_polygon_list[313];
extern CnkNormalStream31 dry_lagoon_object_meshes_vertex_list_4;
extern NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_4;
extern NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_5;
extern Sint16 dry_lagoon_object_meshes_chunk_object_6_model_polygon_list[215];
extern CnkNormalStream26 dry_lagoon_object_meshes_vertex_list_5;
extern NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_6;
extern Sint16 dry_lagoon_object_meshes_chunk_object_7_model_polygon_list[79];
extern CnkNormalStream8 dry_lagoon_object_meshes_vertex_list_6;
extern NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_7_model;
extern NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_7;
extern Sint16 dry_lagoon_object_meshes_chunk_object_8_model_polygon_list[203];
extern CnkNormalStream17 dry_lagoon_object_meshes_vertex_list_7;
extern NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_8_model;
extern NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_8;
extern Sint16 dry_lagoon_object_meshes_chunk_model_8_polygon_list[363];
extern CnkNormalStream33 dry_lagoon_object_meshes_vertex_list_8;
extern NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_model_8;
extern Sint16 dry_lagoon_object_meshes_chunk_object_1_model_polygon_list[326];

CnkNormalStream31 dry_lagoon_object_meshes_vertex_list_1 = {
ASSET_dry_lagoon_object_meshes_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_1_model = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_1_model.inc"
    dry_lagoon_object_meshes_chunk_object_1_model_fields_0((Sint32*)&dry_lagoon_object_meshes_vertex_list_1, dry_lagoon_object_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_1 = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_1.inc"
    dry_lagoon_object_meshes_chunk_object_1_fields_0(&dry_lagoon_object_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 dry_lagoon_object_meshes_chunk_object_2_model_polygon_list[317] = {
ASSET_dry_lagoon_object_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream31 dry_lagoon_object_meshes_vertex_list_2 = {
ASSET_dry_lagoon_object_meshes_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_2_model = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_2_model.inc"
    dry_lagoon_object_meshes_chunk_object_2_model_fields_0((Sint32*)&dry_lagoon_object_meshes_vertex_list_2, dry_lagoon_object_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_2 = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_2.inc"
    dry_lagoon_object_meshes_chunk_object_2_fields_0(&dry_lagoon_object_meshes_chunk_object_2_model, NULL, &dry_lagoon_object_meshes_chunk_object_1)
};

Sint16 dry_lagoon_object_meshes_chunk_object_3_model_polygon_list[311] = {
ASSET_dry_lagoon_object_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream31 dry_lagoon_object_meshes_vertex_list_3 = {
ASSET_dry_lagoon_object_meshes_vertex_list_3
};

NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_3_model = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_3_model.inc"
    dry_lagoon_object_meshes_chunk_object_3_model_fields_0((Sint32*)&dry_lagoon_object_meshes_vertex_list_3, dry_lagoon_object_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_3 = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_3.inc"
    dry_lagoon_object_meshes_chunk_object_3_fields_0(&dry_lagoon_object_meshes_chunk_object_3_model, NULL, &dry_lagoon_object_meshes_chunk_object_2)
};

Sint16 dry_lagoon_object_meshes_chunk_object_4_model_polygon_list[313] = {
ASSET_dry_lagoon_object_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream31 dry_lagoon_object_meshes_vertex_list_4 = {
ASSET_dry_lagoon_object_meshes_vertex_list_4
};

NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_4_model = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_4_model.inc"
    dry_lagoon_object_meshes_chunk_object_4_model_fields_0((Sint32*)&dry_lagoon_object_meshes_vertex_list_4, dry_lagoon_object_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_4 = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_4.inc"
    dry_lagoon_object_meshes_chunk_object_4_fields_0(&dry_lagoon_object_meshes_chunk_object_4_model, NULL, &dry_lagoon_object_meshes_chunk_object_3)
};

NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_5 = {
ASSET_dry_lagoon_object_meshes_chunk_object_5
};

Sint16 dry_lagoon_object_meshes_chunk_object_6_model_polygon_list[215] = {
ASSET_dry_lagoon_object_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream26 dry_lagoon_object_meshes_vertex_list_5 = {
ASSET_dry_lagoon_object_meshes_vertex_list_5
};

NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_6_model = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_6_model.inc"
    dry_lagoon_object_meshes_chunk_object_6_model_fields_0((Sint32*)&dry_lagoon_object_meshes_vertex_list_5, dry_lagoon_object_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_6 = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_6.inc"
    dry_lagoon_object_meshes_chunk_object_6_fields_0(&dry_lagoon_object_meshes_chunk_object_6_model, &dry_lagoon_object_meshes_chunk_object_5, NULL)
};

Sint16 dry_lagoon_object_meshes_chunk_object_7_model_polygon_list[79] = {
ASSET_dry_lagoon_object_meshes_chunk_object_7_model_polygon_list
};

CnkNormalStream8 dry_lagoon_object_meshes_vertex_list_6 = {
ASSET_dry_lagoon_object_meshes_vertex_list_6
};

NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_7_model = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_7_model.inc"
    dry_lagoon_object_meshes_chunk_object_7_model_fields_0((Sint32*)&dry_lagoon_object_meshes_vertex_list_6, dry_lagoon_object_meshes_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_7 = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_7.inc"
    dry_lagoon_object_meshes_chunk_object_7_fields_0(&dry_lagoon_object_meshes_chunk_object_7_model, &dry_lagoon_object_meshes_chunk_object_6, &dry_lagoon_object_meshes_chunk_object_4)
};

Sint16 dry_lagoon_object_meshes_chunk_object_8_model_polygon_list[203] = {
ASSET_dry_lagoon_object_meshes_chunk_object_8_model_polygon_list
};

CnkNormalStream17 dry_lagoon_object_meshes_vertex_list_7 = {
ASSET_dry_lagoon_object_meshes_vertex_list_7
};

NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_object_8_model = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_8_model.inc"
    dry_lagoon_object_meshes_chunk_object_8_model_fields_0((Sint32*)&dry_lagoon_object_meshes_vertex_list_7, dry_lagoon_object_meshes_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_object_meshes_chunk_object_8 = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_object_8.inc"
    dry_lagoon_object_meshes_chunk_object_8_fields_0(&dry_lagoon_object_meshes_chunk_object_8_model, NULL, &dry_lagoon_object_meshes_chunk_object_7)
};

Sint16 dry_lagoon_object_meshes_chunk_model_8_polygon_list[363] = {
ASSET_dry_lagoon_object_meshes_chunk_model_8_polygon_list
};

CnkNormalStream33 dry_lagoon_object_meshes_vertex_list_8 = {
ASSET_dry_lagoon_object_meshes_vertex_list_8
};

NJS_CNK_MODEL dry_lagoon_object_meshes_chunk_model_8 = {
#include "assets/stg18D/dry_lagoon_object_meshes_chunk_model_8.inc"
    dry_lagoon_object_meshes_chunk_model_8_fields_0((Sint32*)&dry_lagoon_object_meshes_vertex_list_8, dry_lagoon_object_meshes_chunk_model_8_polygon_list)
};

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg18D/famil/y_chunk_object.inc"
    y_chunk_object_fields_0(&dry_lagoon_object_meshes_chunk_model_8, &dry_lagoon_object_meshes_chunk_object_8)
};

#include "assets/stg18D/sikake_01_texture_mesh.inc"

#include "src/OBJECT/shared/assets/platform/launchers/trajectory_launcher_models.inc"

extern char dry_lagoon_sikake_02_128_label_3[14];
extern char dry_lagoon_sikake_03_64_label[13];

GJS_OBJECT family_object_01 = {
#include "assets/stg18D/fa/mily_object_01.inc"
    mily_object_01_fields_0(&dry_lagoon_family_object_01_model, &dry_lagoon_family_object_01_child)
};

NJS_TEXNAME dry_lagoon_family_02_texture_names[2] = {
#include "assets/stg18D/dry_lagoon_family_f004_models_texture_names.inc"
    { dry_lagoon_family_f004_models_texture_names_fields_0(dry_lagoon_sikake_02_128_label_3) },
    { dry_lagoon_family_f004_models_texture_names_fields_1(dry_lagoon_sikake_03_64_label) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg18D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(dry_lagoon_family_02_texture_names)
};

NJS_MATERIAL drylagoon_sikake_01_texture_data[1] = {
ASSET_lbl_18_data_10DCCC
};

#include "common/trajectory_launcher_types.h"

#include "assets/stg18D/f004_basic_model_and_motions.inc"


extern NJS_MATERIAL drylagoon_sikake_01_texture_data[1];

Sint16 dry_lagoon_basic_model_and_motions_model_meshes_1_indices[42] = {
ASSET_dry_lagoon_basic_model_and_motions_model_meshes_1_indices
};

RocketBasicMeshSet dry_lagoon_basic_model_and_motions_model_meshes[1] = {
#include "assets/stg18D/dry_lagoon_f004_basic_model_and_motions_model_meshes.inc"
    { dry_lagoon_f004_basic_model_and_motions_model_meshes_fields_0(dry_lagoon_basic_model_and_motions_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_basic_model_and_motions_points[17] = {
ASSET_dry_lagoon_basic_model_and_motions_points
};

NJS_VECTOR dry_lagoon_basic_model_and_motions_vectors[17] = {
ASSET_dry_lagoon_basic_model_and_motions_vectors
};

RocketBasicModel dry_lagoon_basic_model_and_motions_model = {
#include "assets/stg18D/dry_lagoon_f004_basic_model_and_motions_model.inc"
    dry_lagoon_f004_basic_model_and_motions_model_fields_0(dry_lagoon_basic_model_and_motions_points, dry_lagoon_basic_model_and_motions_vectors, dry_lagoon_basic_model_and_motions_model_meshes, drylagoon_sikake_01_texture_data)
};

RocketBasicObject family_object_02 = {
#include "assets/stg18D/family_object_02.inc"
    family_object_02_fields_0(&dry_lagoon_basic_model_and_motions_model, NULL, NULL)
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_1[6] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_1
};

NJS_MKEY_A dry_lagoon_basic_model_and_motions_angle_keys_1[4] = {
ASSET_dry_lagoon_basic_model_and_motions_angle_keys_1
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_2[7] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_2
};

NJS_MKEY_A dry_lagoon_basic_model_and_motions_angle_keys_2[7] = {
ASSET_dry_lagoon_basic_model_and_motions_angle_keys_2
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_3[7] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_3
};

NJS_MKEY_A dry_lagoon_basic_model_and_motions_angle_keys_3[7] = {
ASSET_dry_lagoon_basic_model_and_motions_angle_keys_3
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_4[7] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_4
};

NJS_MKEY_A dry_lagoon_basic_model_and_motions_angle_keys_4[7] = {
ASSET_dry_lagoon_basic_model_and_motions_angle_keys_4
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_5[7] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_5
};

NJS_MKEY_A dry_lagoon_basic_model_and_motions_angle_keys_5[7] = {
ASSET_dry_lagoon_basic_model_and_motions_angle_keys_5
};

NJS_MDATA2 dry_lagoon_basic_model_and_motions_motion_tracks_1[9] = {
#include "assets/stg18D/dry_lagoon_f004_basic_model_and_motions_motion_tracks_1.inc"
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_0(NULL, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_1(dry_lagoon_basic_model_and_motions_float_keys_1, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_2(NULL, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_3(NULL, dry_lagoon_basic_model_and_motions_angle_keys_1) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_4(NULL, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_5(dry_lagoon_basic_model_and_motions_float_keys_2, dry_lagoon_basic_model_and_motions_angle_keys_2) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_6(dry_lagoon_basic_model_and_motions_float_keys_3, dry_lagoon_basic_model_and_motions_angle_keys_3) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_7(dry_lagoon_basic_model_and_motions_float_keys_4, dry_lagoon_basic_model_and_motions_angle_keys_4) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_8(dry_lagoon_basic_model_and_motions_float_keys_5, dry_lagoon_basic_model_and_motions_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg18D/family_motion_01.inc"
    family_motion_01_fields_0(dry_lagoon_basic_model_and_motions_motion_tracks_1)
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_6[2] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_6
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_7[2] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_7
};

NJS_MDATA2 dry_lagoon_basic_model_and_motions_motion_tracks_2[3] = {
#include "assets/stg18D/dry_lagoon_f004_basic_model_and_motions_motion_tracks_2.inc"
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_2_fields_0(NULL, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_2_fields_1(dry_lagoon_basic_model_and_motions_float_keys_6, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_2_fields_2(dry_lagoon_basic_model_and_motions_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg18D/family_motion_02.inc"
    family_motion_02_fields_0(dry_lagoon_basic_model_and_motions_motion_tracks_2)
};

/* Weapons Bed and Green Hill include the model and motion data with renamed symbols. */
#ifndef drylagoon_sikake_01_texture_data
extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_TEXLIST dry_lagoon_rocket_thrust_textures_texture_lists;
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

NJS_TEXLIST *dry_lagoon_basic_model_and_motions_texture_lists[5] = {
#include "assets/stg18D/dry_lagoon_f004_basic_model_and_motions_texture_lists.inc"
    dry_lagoon_f004_basic_model_and_motions_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &dry_lagoon_rocket_thrust_textures_texture_lists, &al_fast_animated_particle_textures),
};
#endif
